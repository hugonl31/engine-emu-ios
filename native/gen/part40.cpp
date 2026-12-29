#include "game.hpp"
// arm3 7428
Value f42(double d_6493, double s2_6457, Value o_6451, double fat_6466, double sh2_6460, double sway_6465, Value L2_6461) { 
double swing3_6494 = ((d_6493 > 0.0) ? (-s2_6457) : s2_6457); Value held6_6495 = ({ const bool t397 = (d_6493 > 0.0); !t397 ? Value(t397) : get(o_6451, NM(120), SITE(329)); }); Value e_6496 = listed({Value(((d_6493 * 0.265) * fat_6466)), Value((sh2_6460 - 0.27))}); Value q2_6497 = (truthy(held6_6495) ? listed({Value((d_6493 * 0.16)), Value((sh2_6460 - 0.06))}) : listed({Value(((d_6493 * (0.25 - (0.03 * std::fabs(swing3_6494)))) * fat_6466)), Value(((sh2_6460 - 0.5) + (0.07 * Jmax(0.0, swing3_6494))))}));
(void)({ Value t398 = listed({listed({Value((((d_6493 * 0.185) * fat_6466) + sway_6465)), Value((sh2_6460 - 0.04))}), e_6496, q2_6497}); f38(t398, 0.085, (truthy(get(o_6451, NM(112), SITE(332))) ? get(o_6451, NM(105), SITE(330)) : get(o_6451, NM(102), SITE(331))), L2_6461); });
if (truthy(get(o_6451, NM(112), SITE(333)))) {
(void)({ Value t399 = listed({listed({Value((((d_6493 * 0.185) * fat_6466) + sway_6465)), Value((sh2_6460 - 0.04))}), listed({Value(((d_6493 * 0.235) * fat_6466)), Value((sh2_6460 - 0.18))})}); f38(t399, 0.1, get(o_6451, NM(102), SITE(334)), L2_6461); });
}
(void)({ Value t400 = element(q2_6497, 0.0); Value t401 = element(q2_6497, 1.0); f39(t400, t401, 0.042, 0.042, get(o_6451, NM(105), SITE(335)), L2_6461); });
if (truthy(({ const bool t402 = (d_6493 < 0.0); !t402 ? Value(t402) : get(o_6451, NM(117), SITE(336)); }))) {
{
(void)f38(listed({q2_6497, listed({element(q2_6497, 0.0), Value((num(element(q2_6497, 1.0)) - 0.1))})}), 0.02, TX(71), L2_6461);
(void)({ Value t404 = listed({listed({Value((num(element(q2_6497, 0.0)) - 0.11)), Value((num(element(q2_6497, 1.0)) - 0.1))}), listed({add(element(q2_6497, 0.0), Value(0.11)), Value((num(element(q2_6497, 1.0)) - 0.1))}), listed({add(element(q2_6497, 0.0), Value(0.12)), Value((num(element(q2_6497, 1.0)) - 0.34))}), listed({Value((num(element(q2_6497, 0.0)) - 0.12)), Value((num(element(q2_6497, 1.0)) - 0.34))})}); f40(t404, ({ const Value t403 = get(o_6451, NM(118), SITE(337)); truthy(t403) ? t403 : TX(72); }), L2_6461); });
}
}
return q2_6497;
}
// function 7603
Value w53(const Call& c) { (void)c;   const Value col_6553 = c.fn->held_()[0];  Value i_6563 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_6553, i_6563)) / 8.0)) * 8.0))));
}
// lines 8191
Value w97(const Call& c) { (void)c;   const Value ink_6898 = c.fn->held_()[0]; const double w0_6902 = num(c.fn->held_()[1]); const Value c2_6889 = c.fn->held_()[2]; const Value X_6900 = c.fn->held_()[3]; const Value Y_6901 = c.fn->held_()[4]; const Value col_6905 = c.fn->held_()[5]; const Value x_6896 = c.fn->held_()[6]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_6894 = num(c.fn->held_()[8]); const Value dir_6895 = c.fn->held_()[9]; const double y_6897 = num(c.fn->held_()[10]); const Value mat5_6899 = c.fn->held_()[11];  Value l_6924 = c[0]; Value t899 = c[1]; if (t899.undef()) t899 = ink_6898; Value q2_6925 = t899; Value t900 = c[2]; if (t900.undef()) t900 = Value(w0_6902); Value w_6926 = t900; 
(void)({ const Value t901 = c2_6889; invoke(t901, NM(132), SITE(616), nullptr, uint32_t(0)); });
for (Walk t902(l_6924); t902.next();) { Value p_6927 = t902.now();
{ double i_6928 = 0.0;
for (; ({ double t904 = i_6928; less(Value(t904), lengthOf(p_6927, SITE(617)), 0); }); (i_6928 = (i_6928 + 1.0))) {
(void)({ const Value t905 = c2_6889; const Value t906 = element(t905, (truthy(i_6928) ? TX(87) : TX(88))); ({ const Value t907[] = {f90(element(element(p_6927, i_6928), 0.0), x_6896, ox_6906, m3_6894, dir_6895), Value(f91(element(element(p_6927, i_6928), 1.0), y_6897, m3_6894))}; call(t906, t905, t907, uint32_t(2)); }); });
} }
}
(void)({ const Value t908 = f92(q2_6925, mat5_6899); set(c2_6889, NM(131), t908, SITE(618)); t908; });
(void)({ const Value t909 = w_6926; set(c2_6889, NM(135), t909, SITE(619)); t909; });
(void)({ const Value t910 = c2_6889; invoke(t910, NM(136), SITE(620), nullptr, uint32_t(0)); });
return undefined;
}
// function 16965
Value w301(const Call& c) { (void)c;     Value z_8611 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_8611, 0.0)))), element(z_8611, 2.0)});
}
// idOf2 16598
double f321(double j_8686, double i_8687, Box* N8_8293) { 
return ((j_8686 * num(N8_8293->v)) + i_8687);
}
// carried 18014
Value w432(const Call& c) { Globals& G = *now_; (void)c;     Value c2_9233 = c[0]; Value o_9234 = c[1]; const Value t5526 = listOf(c[2]); Value k_9235 = element(t5526, 0.0); Value x_9236 = element(t5526, 1.0); Value y_9237 = element(t5526, 2.0); Value i_9238 = c[3]; Value m3_9239 = c[4]; Value w_9240 = c[5]; Value T4_9241 = c[6]; 
Value q2_9242 = element(G.CARS_574, k_9235); Value col_9243 = ({ Value t5529 = G.LOTS_582; element(t5529, double(i32(({ Value t5528 = ({ const Value t5527[] = {add(Value((double(i32(num(get(o_9234, NM(1), SITE(3716)))) | i32(0.0)) * 9.0)), i_9238), Value(63.0)}; call(G.hashOf_564, undefined, t5527, uint32_t(2)); }); (num(t5528) * num(lengthOf(G.LOTS_582, SITE(3717)))); })) | i32(0.0))); });
(void)({ const Value t5530 = c2_9233; invoke(t5530, NM(54), SITE(3718), nullptr, uint32_t(0)); });
(void)({ const Value t5531 = c2_9233; ({ const Value t5532[] = {x_9236, y_9237}; invoke(t5531, NM(153), SITE(3719), t5532, uint32_t(2)); }); });
Value p_9244 = made(SHAPE(69), {k_9235, i_9238, Value(0.0)});
(void)f403(c2_9233, q2_9242, T4_9241, k_9235);
for (Walk t5533(get(q2_9242, NM(32), SITE(3720))); t5533.next();) { const Value t5534 = listOf(t5533.now()); Value a2_9245 = element(t5534, 0.0); Value r_9246 = element(t5534, 1.0);
(void)f404(c2_9233, p_9244, q2_9242, a2_9245, r_9246, m3_9239, w_9240, T4_9241, TX(256), Value(0.0));
}
(void)({ const Value t5536 = ({ const Value t5535[] = {col_9243}; call(T4_9241, undefined, t5535, uint32_t(1)); }); set(c2_9233, NM(49), t5536, SITE(3721)); t5536; });
(void)({ const Value t5537 = c2_9233; ({ const Value t5538[] = {get(q2_9242, NM(169), SITE(3722))}; invoke(t5537, NM(134), SITE(3723), t5538, uint32_t(1)); }); });
(void)({ const Value t5540 = ({ const Value t5539[] = {TX(236)}; call(T4_9241, undefined, t5539, uint32_t(1)); }); set(c2_9233, NM(131), t5540, SITE(3724)); t5540; });
(void)({ const double t5541 = (num(w_9240) * 0.7); set(c2_9233, NM(135), Value(t5541), SITE(3725)); t5541; });
(void)({ const Value t5542 = c2_9233; ({ const Value t5543[] = {get(q2_9242, NM(169), SITE(3726))}; invoke(t5542, NM(136), SITE(3727), t5543, uint32_t(1)); }); });
if (truthy(get(q2_9242, NM(192), SITE(3728)))) {
{
(void)({ const Value t5545 = ({ const Value t5544[] = {TX(257)}; call(T4_9241, undefined, t5544, uint32_t(1)); }); set(c2_9233, NM(49), t5545, SITE(3729)); t5545; });
(void)({ const Value t5546 = c2_9233; ({ const Value t5547[] = {get(q2_9242, NM(192), SITE(3730))}; invoke(t5546, NM(134), SITE(3731), t5547, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9242, NM(92), SITE(3732)))) {
(void)f417(c2_9233, get(q2_9242, NM(92), SITE(3733)), T4_9241, TX(258), w_9240);
}
if (less(m3_9239, Value(8.0), 1)) {
(void)f406(c2_9233, q2_9242, T4_9241, p_9244);
}
(void)({ const Value t5548 = c2_9233; invoke(t5548, NM(61), SITE(3734), nullptr, uint32_t(0)); });
return undefined;
}
// function 23299
Value w609(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_9894 = num(c.fn->held_()[1]); const Value other2_9874 = c.fn->held_()[2]; const Value R3_9904 = c.fn->held_()[3]; const bool young_9860 = truthy(c.fn->held_()[4]); const Value crest2_9918 = c.fn->held_()[5]; const Value C3_9911 = c.fn->held_()[6]; const bool fine_9864 = truthy(c.fn->held_()[7]); const double drop2_9896 = num(c.fn->held_()[8]); const bool near11_9865 = truthy(c.fn->held_()[9]); const Value N8_9916 = c.fn->held_()[10]; const Value ha_9917 = c.fn->held_()[11]; const double hs_9914 = num(c.fn->held_()[12]);   
(void)({ const Value t8236 = c2_9849->v; ({ const Value t8237[] = {Value(0.0), Value((-bob_9894))}; invoke(t8236, NM(153), SITE(5350), t8237, uint32_t(2)); }); });
(void)({ const Value t8238 = other2_9874; set(c2_9849->v, NM(49), t8238, SITE(5351)); t8238; });
Value chin_10099 = f605(0.27, (-0.09), N8_9916, ha_9917, hs_9914); Value thr_10100 = f605(0.06, (-0.15), N8_9916, ha_9917, hs_9914); Value top2_10101 = f605((-0.08), 0.14, N8_9916, ha_9917, hs_9914); Value S38_10102 = ({ const Value t8239 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t8240[] = {Value(function(w610, "", 1, {R3_9904}, 2))}; invoke(t8239, NM(41), SITE(5352), t8240, uint32_t(1)); }); }); Value low9_10103 = ({ const Value t8241[] = {Value(0.05), Value((num(element(chin_10099, 1.0)) - 0.17))}; call(G.max3_691, undefined, t8241, uint32_t(2)); }); double len_10104 = (young_9860 ? 0.05 : 0.085);
(void)({ const Value t8242 = c2_9849->v; invoke(t8242, NM(132), SITE(5353), nullptr, uint32_t(0)); });
(void)({ const Value t8243 = c2_9849->v; ({ const Value t8244[] = {Value(({ double t8245 = (num(element(crest2_9918, 2.0)) * 0.5); (t8245 + (num(element(top2_10101, 0.0)) * 0.5)); })), Value((({ double t8246 = (num(element(crest2_9918, 3.0)) * 0.5); (t8246 + (num(element(top2_10101, 1.0)) * 0.5)); }) - 0.02))}; invoke(t8243, NM(139), SITE(5354), t8244, uint32_t(2)); }); });
(void)({ const Value t8247 = c2_9849->v; ({ const Value t8248[] = {element(top2_10101, 0.0), element(top2_10101, 1.0)}; invoke(t8247, NM(138), SITE(5355), t8248, uint32_t(2)); }); });
(void)({ const Value t8249 = c2_9849->v; ({ const Value t8250[] = {element(chin_10099, 0.0), element(chin_10099, 1.0)}; invoke(t8249, NM(138), SITE(5356), t8250, uint32_t(2)); }); });
(void)f606(listed({listed({element(chin_10099, 0.0), element(chin_10099, 1.0)}), listed({Value((num(element(chin_10099, 0.0)) - 0.035)), ({ const Value t8251[] = {element(chin_10099, 1.0), low9_10103, Value(0.6)}; call(G.mix_26, undefined, t8251, uint32_t(3)); })}), listed({Value((num(element(chin_10099, 0.0)) - 0.085)), low9_10103}), listed({Value((num(({ const Value t8252[] = {element(chin_10099, 0.0), element(thr_10100, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8252, uint32_t(3)); })) - 0.04)), add(low9_10103, Value(0.03))})}), len_10104, 0.05, c2_9849);
Value p_10105 = listed({Value((num(({ const Value t8253[] = {element(chin_10099, 0.0), element(thr_10100, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8253, uint32_t(3)); })) - 0.04)), add(low9_10103, Value(0.03))});
(void)f606(listed({p_10105, listed({Value((num(element(C3_9911, 0.0)) - 0.05)), ({ const Value t8254[] = {Value(0.14), Value((num(element(C3_9911, 1.0)) - 0.07))}; call(G.max3_691, undefined, t8254, uint32_t(2)); })}), element(S38_10102, 4.0)}), len_10104, 0.065, c2_9849);
(void)f606(listed({element(S38_10102, 4.0), element(S38_10102, 3.0), element(S38_10102, 2.0), element(S38_10102, 1.0), element(S38_10102, 0.0)}), 0.055, 0.075, c2_9849);
(void)({ const Value t8255 = c2_9849->v; invoke(t8255, NM(137), SITE(5357), nullptr, uint32_t(0)); });
(void)({ const Value t8256 = c2_9849->v; invoke(t8256, NM(134), SITE(5358), nullptr, uint32_t(0)); });
if (!fine_9864) {
return ({ ({ const Value t8257 = c2_9849->v; ({ const Value t8258[] = {Value(0.0), Value(bob_9894)}; invoke(t8257, NM(153), SITE(5359), t8258, uint32_t(2)); }); }); undefined; });
}
Value g2_10106 = ({ const Value t8259 = c2_9849->v; ({ const Value t8260[] = {Value(0.0), Value((1.1 - drop2_9896)), Value(0.0), Value(0.2)}; invoke(t8259, NM(225), SITE(5360), t8260, uint32_t(4)); }); });
(void)({ const Value t8261 = g2_10106; ({ const Value t8262[] = {Value(0.0), TX(471)}; invoke(t8261, NM(226), SITE(5361), t8262, uint32_t(2)); }); });
(void)({ const Value t8263 = g2_10106; ({ const Value t8264[] = {Value(0.5), TX(472)}; invoke(t8263, NM(226), SITE(5362), t8264, uint32_t(2)); }); });
(void)({ const Value t8265 = g2_10106; ({ const Value t8266[] = {Value(1.0), TX(473)}; invoke(t8265, NM(226), SITE(5363), t8266, uint32_t(2)); }); });
(void)({ const Value t8267 = g2_10106; set(c2_9849->v, NM(49), t8267, SITE(5364)); t8267; });
(void)({ const Value t8268 = c2_9849->v; invoke(t8268, NM(134), SITE(5365), nullptr, uint32_t(0)); });
if (near11_9865) {
{
(void)({ const Value t8269 = c2_9849->v; invoke(t8269, NM(132), SITE(5366), nullptr, uint32_t(0)); });
{ double i_10108 = 0.0;
for (; (i_10108 < 22.0); (i_10108 = (i_10108 + 1.0))) {
{
Value u_10109 = ({ const Value t8271[] = {Value(i_10108), Value(91.0)}; call(G.hash_29, undefined, t8271, uint32_t(2)); }); Value v_10110 = ({ const Value t8272[] = {Value(i_10108), Value(92.0)}; call(G.hash_29, undefined, t8272, uint32_t(2)); }); Value X_10111 = ({ const Value t8273[] = {add(element(element(S38_10102, 2.0), 0.0), Value(0.06)), add(element(thr_10100, 0.0), Value(0.02)), u_10109}; call(G.mix_26, undefined, t8273, uint32_t(3)); }); Value Y_10112 = ({ const Value t8274[] = {Value(({ double t8275 = (num(element(element(S38_10102, 1.0), 1.0)) - 0.02); (t8275 - (0.16 * num(u_10109))); })), ({ const Value t8276[] = {Value(0.2), Value((num(element(C3_9911, 1.0)) - 0.02))}; call(G.max3_691, undefined, t8276, uint32_t(2)); }), v_10110}; call(G.mix_26, undefined, t8274, uint32_t(3)); });
(void)({ const Value t8277 = c2_9849->v; ({ const Value t8278[] = {X_10111, Y_10112}; invoke(t8277, NM(139), SITE(5367), t8278, uint32_t(2)); }); });
(void)({ const Value t8279 = c2_9849->v; ({ const Value t8280[] = {Value((num(X_10111) - 0.014)), Value((num(Y_10112) - 0.03)), add(X_10111, Value(0.004)), Value((num(Y_10112) - 0.062))}; invoke(t8279, NM(322), SITE(5368), t8280, uint32_t(4)); }); });
}
} }
(void)({ const Value t8281 = TX(474); set(c2_9849->v, NM(131), t8281, SITE(5369)); t8281; });
(void)({ const double t8282 = 0.012; set(c2_9849->v, NM(135), Value(t8282), SITE(5370)); t8282; });
(void)({ const Value t8283 = c2_9849->v; invoke(t8283, NM(136), SITE(5371), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8284 = c2_9849->v; ({ const Value t8285[] = {Value(0.0), Value(bob_9894)}; invoke(t8284, NM(153), SITE(5372), t8285, uint32_t(2)); }); });
return undefined;
}
// function 24565
Value w642(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_10396 = c.fn->held_()[0];  Value h4_10405 = c[0]; 
return ({ const Value t9727[] = {base9_10396, h4_10405, Value(0.75)}; call(G.blend2_702, undefined, t9727, uint32_t(3)); });
}
// hare 25156
Value f666(Value c2_10591, Value x_10592, Value y_10593, Value m0_10594, Value o_10595) { Globals& G = *now_; 
Value K_10596 = f641(c2_10591, x_10592, y_10593, m0_10594, o_10595); const Value t10417 = K_10596; needObject(t10417); Value id_10597 = get(t10417, NM(1), SITE(6646)); Value T4_10598 = get(t10417, NM(798), SITE(6647)); Value base9_10599 = get(t10417, NM(799), SITE(6648)); Value near11_10600 = get(t10417, NM(173), SITE(6649)); Value fine_10601 = get(t10417, NM(801), SITE(6650)); Value close3_10602 = get(t10417, NM(802), SITE(6651)); Value al_10603 = get(t10417, NM(234), SITE(6652)); Value eat_10604 = get(t10417, NM(727), SITE(6653)); Value far6_10605 = get(t10417, NM(305), SITE(6654)); bool go4_10606 = ({ Value t10418 = get(o_10595, NM(79), SITE(6655)); !equal(t10418, ({ 0.0; undefined; })); }); double f3_10607 = (go4_10606 ? Jmod((Jmod(({ Value t10419 = get(o_10595, NM(79), SITE(6656)); (num(t10419) / G.TAU16_739); }), 1.0) + 1.0), 1.0) : 0.0); double big3_10608 = (truthy(get(o_10595, NM(304), SITE(6657))) ? 1.0 : 0.62); Value tall_10609 = (truthy(({ const Value t10421 = get(K_10596, NM(726), SITE(6659)); truthy(t10421) ? t10421 : eat_10604; })) ? Value(0.0) : (truthy(get(o_10595, NM(351), SITE(6658))) ? Value(0.0) : ({ const Value t10420[] = {T4_10598, id_10597, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_727, undefined, t10420, uint32_t(8)); }))); Value belly_10610 = ({ const Value t10422[] = {base9_10599, TX(588), Value(0.7)}; call(G.blend2_702, undefined, t10422, uint32_t(3)); }); Value tip2_10611 = ({ const Value t10423[] = {base9_10599, TX(589), Value(0.86)}; call(G.blend2_702, undefined, t10423, uint32_t(3)); });
Value s2_10612 = (go4_10606 ? ({ const Value t10424[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t10425[] = {Value((f3_10607 * G.TAU16_739))}; call(G.cos4_741, undefined, t10425, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_10608)))}; call(G.mix_26, undefined, t10424, uint32_t(3)); }) : Value(0.0)); double E2_10613 = (go4_10606 ? (0.5 - (0.5 * num(({ const Value t10426[] = {Value((f3_10607 * G.TAU16_739))}; call(G.cos4_741, undefined, t10426, uint32_t(1)); })))) : 0.0); double air_10614 = (go4_10606 ? (big3_10608 * (0.05 + (0.034 * num(({ const Value t10427[] = {Value(((f3_10607 * G.TAU16_739) * 2.0))}; call(G.cos4_741, undefined, t10427, uint32_t(1)); }))))) : 0.0); Value B8_10615 = ({ const Value t10431 = (go4_10606 ? ({ const Value t10428[] = {get(G.H__766, NM(675), SITE(6660)), get(G.H__766, NM(123), SITE(6661)), Value((E2_10613 * (0.45 + (0.55 * big3_10608))))}; call(G.between_750, undefined, t10428, uint32_t(3)); }) : (truthy(eat_10604) ? ({ const Value t10429[] = {get(G.H__766, NM(735), SITE(6662)), get(G.H__766, NM(423), SITE(6663)), eat_10604}; call(G.between_750, undefined, t10429, uint32_t(3)); }) : ({ const Value t10430[] = {get(G.H__766, NM(735), SITE(6664)), get(G.H__766, NM(603), SITE(6665)), tall_10609}; call(G.between_750, undefined, t10430, uint32_t(3)); }))); ({ const Value t10432[] = {Value(function(w667, "", 1, {Value(air_10614)}, 2))}; invoke(t10431, NM(41), SITE(6666), t10432, uint32_t(1)); }); }); Value st4_10616 = element(B8_10615, 3.0); Value fr_10617 = element(B8_10615, 7.0);


(void)f669(1.0, c2_10591, go4_10606, B8_10615, fr_10617, tall_10609, eat_10604, f3_10607, big3_10608);
(void)({ const Value t10433 = K_10596; invoke(t10433, NM(306), SITE(6667), nullptr, uint32_t(0)); });
(void)({ const Value t10434 = K_10596; ({ const Value t10435[] = {far6_10605}; invoke(t10434, NM(134), SITE(6668), t10435, uint32_t(1)); }); });
Value t_10620 = listed({Value((num(({ const Value t10436[] = {element(element(B8_10615, 1.0), 0.0), element(element(B8_10615, 2.0), 0.0), Value(0.3)}; call(G.mix_26, undefined, t10436, uint32_t(3)); })) - 0.012)), ({ const Value t10437[] = {element(element(B8_10615, 1.0), 1.0), element(element(B8_10615, 2.0), 1.0), Value(0.3)}; call(G.mix_26, undefined, t10437, uint32_t(3)); })});
(void)({ const Value t10438 = c2_10591; invoke(t10438, NM(132), SITE(6669), nullptr, uint32_t(0)); });
(void)({ const Value t10439 = c2_10591; ({ const Value t10440[] = {element(t_10620, 0.0), element(t_10620, 1.0), Value(0.04), Value(0.024), Value((go4_10606 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU16_739)}; invoke(t10439, NM(133), SITE(6670), t10440, uint32_t(7)); }); });
(void)({ const Value t10441 = K_10596; invoke(t10441, NM(306), SITE(6671), nullptr, uint32_t(0)); });
(void)({ const Value t10442 = K_10596; ({ const Value t10443[] = {belly_10610}; invoke(t10442, NM(134), SITE(6672), t10443, uint32_t(1)); }); });
(void)({ const Value t10444 = c2_10591; invoke(t10444, NM(132), SITE(6673), nullptr, uint32_t(0)); });
(void)({ const Value t10445 = c2_10591; ({ const Value t10446[] = {Value((num(element(t_10620, 0.0)) - 0.002)), add(element(t_10620, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_10606 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU16_739)}; invoke(t10445, NM(133), SITE(6674), t10446, uint32_t(7)); }); });
(void)({ const Value t10447 = K_10596; ({ const Value t10448[] = {tip2_10611}; invoke(t10447, NM(134), SITE(6675), t10448, uint32_t(1)); }); });
Value N8_10621 = (go4_10606 ? listed({Value((num(element(fr_10617, 0.0)) - 0.012)), add(element(fr_10617, 1.0), Value(0.015))}) : listed({({ const Value t10449[] = {({ const Value t10450[] = {Value(0.128), Value(0.178), eat_10604}; call(G.mix_26, undefined, t10450, uint32_t(3)); }), Value(0.042), tall_10609}; call(G.mix_26, undefined, t10449, uint32_t(3)); }), ({ const Value t10451[] = {({ const Value t10452[] = {Value(0.275), Value(0.165), eat_10604}; call(G.mix_26, undefined, t10452, uint32_t(3)); }), Value(0.405), tall_10609}; call(G.mix_26, undefined, t10451, uint32_t(3)); })})); Value turn4_10622 = (go4_10606 ? Value(((-0.12) + (0.1 * E2_10613))) : ({ Value t10454 = ({ const Value t10453[] = {Value((-0.12)), Value((-0.72)), eat_10604}; call(G.mix_26, undefined, t10453, uint32_t(3)); }); add(t10454, Value((0.06 * num(tall_10609)))); }));
if ((go4_10606 || less(tall_10609, Value(0.3), 0))) {
{
(void)f669((go4_10606 ? 0.0 : 2.0), c2_10591, go4_10606, B8_10615, fr_10617, tall_10609, eat_10604, f3_10607, big3_10608);
(void)({ const Value t10455 = K_10596; invoke(t10455, NM(306), SITE(6676), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10456 = c2_10591; invoke(t10456, NM(132), SITE(6677), nullptr, uint32_t(0)); });
(void)({ const Value t10457[] = {c2_10591, B8_10615}; call(G.trace_749, undefined, t10457, uint32_t(2)); });
(void)({ const Value t10458 = K_10596; invoke(t10458, NM(306), SITE(6678), nullptr, uint32_t(0)); });
(void)({ const Value t10459 = K_10596; ({ const Value t10460[] = {base9_10599}; invoke(t10459, NM(134), SITE(6679), t10460, uint32_t(1)); }); });
(void)({ const Value t10461 = K_10596; ({ const Value t10462[] = {Value(((0.3 + air_10614) + (num(tall_10609) * 0.1))), Value(0.2), Value(0.13)}; invoke(t10461, NM(805), SITE(6680), t10462, uint32_t(3)); }); });
if (truthy(fine_10601)) {
{
(void)({ const Value t10463 = c2_10591; invoke(t10463, NM(132), SITE(6681), nullptr, uint32_t(0)); });
(void)({ const Value t10464[] = {c2_10591, listed({element(B8_10615, 9.0), listed({Value((num(({ const Value t10465[] = {element(element(B8_10615, 9.0), 0.0), element(element(B8_10615, 8.0), 0.0), Value(0.5)}; call(G.mix_26, undefined, t10465, uint32_t(3)); })) - 0.012)), add(({ const Value t10466[] = {element(element(B8_10615, 9.0), 1.0), element(element(B8_10615, 8.0), 1.0), Value(0.5)}; call(G.mix_26, undefined, t10466, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t10467[] = {element(element(B8_10615, 9.0), 0.0), element(element(B8_10615, 10.0), 0.0), Value(0.4)}; call(G.mix_26, undefined, t10467, uint32_t(3)); }), add(({ const Value t10468[] = {element(element(B8_10615, 9.0), 1.0), element(element(B8_10615, 10.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10468, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t10469[] = {element(element(B8_10615, 10.0), 0.0), element(element(B8_10615, 11.0), 0.0), Value(0.4)}; call(G.mix_26, undefined, t10469, uint32_t(3)); }), add(({ const Value t10470[] = {element(element(B8_10615, 10.0), 1.0), element(element(B8_10615, 11.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10470, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B8_10615, 11.0), 0.0)) - 0.05)), add(element(element(B8_10615, 11.0), 1.0), Value(0.012))}), element(B8_10615, 11.0), element(B8_10615, 10.0)})}; call(G.trace_749, undefined, t10464, uint32_t(2)); });
(void)({ const Value t10471 = K_10596; ({ const Value t10472[] = {({ const Value t10473[] = {base9_10599, TX(588), Value(0.55)}; call(G.blend2_702, undefined, t10473, uint32_t(3)); })}; invoke(t10471, NM(134), SITE(6682), t10472, uint32_t(1)); }); });
}
}
if (!go4_10606) {
{
(void)({ const Value t10474 = c2_10591; invoke(t10474, NM(132), SITE(6683), nullptr, uint32_t(0)); });
(void)({ const Value t10475[] = {c2_10591, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_749, undefined, t10475, uint32_t(2)); });
(void)({ const Value t10476 = K_10596; ({ const Value t10477[] = {base9_10599}; invoke(t10476, NM(134), SITE(6684), t10477, uint32_t(1)); }); });
(void)({ const Value t10478 = K_10596; ({ const Value t10479[] = {Value(0.24), Value(0.22)}; invoke(t10478, NM(805), SITE(6685), t10479, uint32_t(2)); }); });
if (truthy(near11_10600)) {
{
(void)({ const Value t10480 = c2_10591; invoke(t10480, NM(132), SITE(6686), nullptr, uint32_t(0)); });
(void)({ const Value t10481 = c2_10591; ({ const Value t10482[] = {Value((-0.2)), Value(0.195)}; invoke(t10481, NM(139), SITE(6687), t10482, uint32_t(2)); }); });
(void)({ const Value t10483 = c2_10591; ({ const Value t10484[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t10483, NM(334), SITE(6688), t10484, uint32_t(6)); }); });
(void)({ const Value t10485 = c2_10591; ({ const Value t10486[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t10485, NM(322), SITE(6689), t10486, uint32_t(4)); }); });
(void)({ const Value t10487 = K_10596; ({ const Value t10488[] = {TX(590), Value(0.006)}; invoke(t10487, NM(271), SITE(6690), t10488, uint32_t(2)); }); });
}
}
}
}
if (!go4_10606) {
{
(void)f669(2.0, c2_10591, go4_10606, B8_10615, fr_10617, tall_10609, eat_10604, f3_10607, big3_10608);
if (less(tall_10609, Value(0.3), 3)) {
(void)({ const Value t10489 = K_10596; invoke(t10489, NM(306), SITE(6691), nullptr, uint32_t(0)); });
}
(void)({ const Value t10490 = K_10596; ({ const Value t10491[] = {base9_10599}; invoke(t10490, NM(134), SITE(6692), t10491, uint32_t(1)); }); });
(void)({ const Value t10492 = K_10596; ({ const Value t10493[] = {Value((0.24 + (num(tall_10609) * 0.16))), Value(0.16)}; invoke(t10492, NM(805), SITE(6693), t10493, uint32_t(2)); }); });
(void)f669(0.0, c2_10591, go4_10606, B8_10615, fr_10617, tall_10609, eat_10604, f3_10607, big3_10608);
(void)({ const Value t10494 = K_10596; invoke(t10494, NM(306), SITE(6694), nullptr, uint32_t(0)); });
(void)({ const Value t10495 = K_10596; ({ const Value t10496[] = {({ const Value t10497[] = {base9_10599, TX(588), Value(0.12)}; call(G.blend2_702, undefined, t10497, uint32_t(3)); })}; invoke(t10495, NM(134), SITE(6695), t10496, uint32_t(1)); }); });
if (truthy(({ const Value t10498 = near11_10600; !truthy(t10498) ? t10498 : Value(less(tall_10609, Value(0.3), 0)); }))) {
{
(void)({ const Value t10499 = c2_10591; invoke(t10499, NM(132), SITE(6696), nullptr, uint32_t(0)); });
(void)({ const Value t10500 = c2_10591; ({ const Value t10501[] = {Value(0.085), Value(0.1)}; invoke(t10500, NM(139), SITE(6697), t10501, uint32_t(2)); }); });
(void)({ const Value t10502 = c2_10591; ({ const Value t10503[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t10502, NM(322), SITE(6698), t10503, uint32_t(4)); }); });
(void)({ const Value t10504 = K_10596; ({ const Value t10505[] = {TX(591), Value(0.006)}; invoke(t10504, NM(271), SITE(6699), t10505, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f669(0.0, c2_10591, go4_10606, B8_10615, fr_10617, tall_10609, eat_10604, f3_10607, big3_10608);
(void)({ const Value t10506 = K_10596; ({ const Value t10507[] = {base9_10599}; invoke(t10506, NM(134), SITE(6700), t10507, uint32_t(1)); }); });
(void)({ const Value t10508 = K_10596; ({ const Value t10509[] = {Value((0.24 + air_10614)), Value(0.16)}; invoke(t10508, NM(805), SITE(6701), t10509, uint32_t(2)); }); });
}
}
(void)({ const Value t10510 = c2_10591; invoke(t10510, NM(132), SITE(6702), nullptr, uint32_t(0)); });
(void)({ Value t10515 = listed({listed({({ const Value t10511[] = {element(element(B8_10615, 5.0), 0.0), element(element(B8_10615, 7.0), 0.0), Value(0.55)}; call(G.mix_26, undefined, t10511, uint32_t(3)); }), ({ const Value t10512[] = {element(element(B8_10615, 5.0), 1.0), element(element(B8_10615, 8.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10512, uint32_t(3)); })}), listed({Value((num(({ const Value t10513[] = {element(fr_10617, 0.0), element(N8_10621, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10513, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t10514[] = {element(fr_10617, 1.0), element(N8_10621, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10514, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_10621, 0.0), Value(0.004)), add(element(N8_10621, 1.0), Value(0.018))})}); f588(c2_10591, t10515, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t10516 = K_10596; ({ const Value t10517[] = {base9_10599}; invoke(t10516, NM(134), SITE(6703), t10517, uint32_t(1)); }); });
(void)({ const Value t10518 = c2_10591; invoke(t10518, NM(54), SITE(6704), nullptr, uint32_t(0)); });
(void)({ const Value t10519 = c2_10591; ({ const Value t10520[] = {element(N8_10621, 0.0), element(N8_10621, 1.0)}; invoke(t10519, NM(153), SITE(6705), t10520, uint32_t(2)); }); });
(void)({ const Value t10521 = c2_10591; ({ const Value t10522[] = {turn4_10622}; invoke(t10521, NM(526), SITE(6706), t10522, uint32_t(1)); }); });
double hs_10623 = (truthy(get(K_10596, NM(803), SITE(6707))) ? 1.2 : 1.0);
(void)({ const Value t10523 = c2_10591; ({ const Value t10524[] = {Value(hs_10623), Value(hs_10623)}; invoke(t10523, NM(128), SITE(6708), t10524, uint32_t(2)); }); });
double fl_10624 = (truthy(near11_10600) ? (({ Value t10527 = ({ const Value t10525[] = {T4_10598, id_10597, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_727, undefined, t10525, uint32_t(8)); }); (num(t10527) * num(({ const Value t10526[] = {Value((num(T4_10598) * 30.0))}; call(G.sin4_740, undefined, t10526, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_10626 = (go4_10606 ? (2.62 - (0.25 * E2_10613)) : ({ double t10530 = ({ Value t10529 = ({ const Value t10528[] = {Value(1.92), Value(2.15), eat_10604}; call(G.mix_26, undefined, t10528, uint32_t(3)); }); (num(t10529) - (0.14 * num(tall_10609))); }); (t10530 - (num(turn4_10622) * 0.8)); }));
(void)f670(((A3_10626 - 0.26) - fl_10624), 0.016, K_10596, o_10595, c2_10591, base9_10599, fine_10601, tip2_10611, near11_10600);
if (truthy(fine_10601)) {
{
(void)({ const double t10531 = (num(al_10603) * num(get(K_10596, NM(160), SITE(6709)))); set(c2_10591, NM(151), Value(t10531), SITE(6710)); t10531; });
(void)({ const Value t10532 = get(K_10596, NM(195), SITE(6711)); set(c2_10591, NM(131), t10532, SITE(6712)); t10532; });
(void)({ const double t10533 = (num(get(K_10596, NM(800), SITE(6713))) * 2.0); set(c2_10591, NM(135), Value(t10533), SITE(6714)); t10533; });
(void)({ const Value t10534 = c2_10591; ({ const Value t10535[] = {G.HH_767}; invoke(t10534, NM(136), SITE(6715), t10535, uint32_t(1)); }); });
(void)({ const Value t10536 = al_10603; set(c2_10591, NM(151), t10536, SITE(6716)); t10536; });
}
}
(void)({ const Value t10537 = base9_10599; set(c2_10591, NM(49), t10537, SITE(6717)); t10537; });
(void)({ const Value t10538 = c2_10591; ({ const Value t10539[] = {G.HH_767}; invoke(t10538, NM(134), SITE(6718), t10539, uint32_t(1)); }); });
if (truthy(fine_10601)) {
{
(void)({ const Value t10540 = c2_10591; invoke(t10540, NM(132), SITE(6719), nullptr, uint32_t(0)); });
(void)({ const Value t10541[] = {c2_10591, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_749, undefined, t10541, uint32_t(2)); });
(void)({ const Value t10542 = K_10596; ({ const Value t10543[] = {belly_10610}; invoke(t10542, NM(134), SITE(6720), t10543, uint32_t(1)); }); });
(void)({ const Value t10544 = c2_10591; invoke(t10544, NM(132), SITE(6721), nullptr, uint32_t(0)); });
(void)({ const Value t10545 = c2_10591; ({ const Value t10546[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU16_739)}; invoke(t10545, NM(133), SITE(6722), t10546, uint32_t(7)); }); });
(void)({ const Value t10547 = K_10596; ({ const Value t10548[] = {({ const Value t10549[] = {base9_10599, TX(588), Value(0.42)}; call(G.blend2_702, undefined, t10549, uint32_t(3)); })}; invoke(t10547, NM(134), SITE(6723), t10548, uint32_t(1)); }); });
}
}
(void)f670((A3_10626 + fl_10624), 0.0, K_10596, o_10595, c2_10591, base9_10599, fine_10601, tip2_10611, near11_10600);
(void)({ const Value t10550 = K_10596; ({ const Value t10551[] = {Value(0.052), Value(0.036), Value(0.0132), TX(592)}; invoke(t10550, NM(772), SITE(6724), t10551, uint32_t(4)); }); });
if (truthy(near11_10600)) {
{
(void)({ const Value t10552 = c2_10591; invoke(t10552, NM(132), SITE(6725), nullptr, uint32_t(0)); });
(void)({ const Value t10553 = c2_10591; ({ const Value t10554[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU16_739)}; invoke(t10553, NM(133), SITE(6726), t10554, uint32_t(7)); }); });
(void)({ const Value t10555 = K_10596; ({ const Value t10556[] = {TX(593)}; invoke(t10555, NM(134), SITE(6727), t10556, uint32_t(1)); }); });
(void)({ const Value t10557 = c2_10591; invoke(t10557, NM(132), SITE(6728), nullptr, uint32_t(0)); });
(void)({ const Value t10558 = c2_10591; ({ const Value t10559[] = {Value(0.119), Value(0.004)}; invoke(t10558, NM(139), SITE(6729), t10559, uint32_t(2)); }); });
(void)({ const Value t10560 = c2_10591; ({ const Value t10561[] = {Value(0.112), Value(((-0.008) - (truthy(eat_10604) ? (0.004 * num(({ const Value t10562[] = {Value((num(T4_10598) * 22.0))}; call(G.sin4_740, undefined, t10562, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t10560, NM(322), SITE(6730), t10561, uint32_t(4)); }); });
(void)({ const Value t10563 = K_10596; ({ const Value t10564[] = {TX(594), Value(0.004)}; invoke(t10563, NM(271), SITE(6731), t10564, uint32_t(2)); }); });
if (truthy(close3_10602)) {
{
(void)({ const Value t10565 = c2_10591; invoke(t10565, NM(132), SITE(6732), nullptr, uint32_t(0)); });
for (Walk t10566(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t10566.next();) { Value e_10669 = t10566.now();
{
(void)({ const Value t10567 = c2_10591; ({ const Value t10568[] = {Value(0.1), Value((0.0 + (num(e_10669) * 0.3)))}; invoke(t10567, NM(139), SITE(6733), t10568, uint32_t(2)); }); });
(void)({ const Value t10569 = c2_10591; ({ const Value t10570[] = {Value(0.12), add(Value((-0.012)), e_10669), Value(0.15), Value(((-0.016) + (num(e_10669) * 1.8)))}; invoke(t10569, NM(322), SITE(6734), t10570, uint32_t(4)); }); });
}
}
(void)({ const Value t10571 = K_10596; ({ const Value t10572[] = {TX(595), Value(0.0025)}; invoke(t10571, NM(271), SITE(6735), t10572, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10573 = c2_10591; invoke(t10573, NM(61), SITE(6736), nullptr, uint32_t(0)); });
(void)({ const Value t10574 = c2_10591; invoke(t10574, NM(61), SITE(6737), nullptr, uint32_t(0)); });
return undefined;
}
Value w666(const Call& c) { (void)c;  return Value(f666(c[0], c[1], c[2], c[3], c[4])); }
// function 26809
Value w743(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11152 = c.fn->held_()[0];  const Value t11955 = listOf(c[0]); Value x_11181 = element(t11955, 0.0); Value y_11182 = element(t11955, 1.0); Value q2_11183 = c[1]; 
return ({ const Value t11956 = c2_11152; const Value t11957 = element(t11956, (truthy(q2_11183) ? TX(87) : TX(88))); ({ const Value t11958[] = {({ const Value t11959 = self; ({ const Value t11960[] = {x_11181}; invoke(t11959, NM(76), SITE(7673), t11960, uint32_t(1)); }); }), ({ const Value t11961 = self; ({ const Value t11962[] = {y_11182}; invoke(t11961, NM(198), SITE(7674), t11962, uint32_t(1)); }); })}; call(t11957, t11956, t11958, uint32_t(2)); }); });
}
// function 26871
Value w754(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11224 = c.fn->held_()[0]; const Value i_11220 = c.fn->held_()[1]; const Value K_11219 = c.fn->held_()[2]; const Value T4_11237 = c.fn->held_()[3]; const Value live3_11222 = c.fn->held_()[4]; const Value box10_11233 = c.fn->held_()[5];  Value B8_11242 = c[0]; 
Value R3_11243 = ({ const Value t12070[] = {world_11224, i_11220}; call(G.roomOf_880, undefined, t12070, uint32_t(2)); });
if (truthy(R3_11243)) {
(void)({ const Value t12071[] = {K_11219, B8_11242, T4_11237, R3_11243, made(SHAPE(88), {({ const Value t12072 = get(i_11220, NM(72), SITE(7753)); truthy(t12072) ? t12072 : Value(1.0); }), ({ Value t12074; t12074 = ({ const Value t12075 = live3_11222; if (t12075.none()) goto L12073; get(t12075, NM(392), SITE(7754)); }); L12073: t12074; }), ({ const Value t12079 = ({ Value t12077; t12077 = ({ const Value t12078 = live3_11222; if (t12078.none()) goto L12076; invoke(t12078, NM(846), SITE(7755), nullptr, uint32_t(0)); }); L12076: t12077; }); truthy(t12079) ? t12079 : Value(array()); }), box10_11233})}; call(G.drawRoom_5334, undefined, t12071, uint32_t(5)); });
}
return undefined;
}
// function 27556
Value w790(const Call& c) { (void)c;   const Value P14_11370 = c.fn->held_()[0]; const Value css11_11361 = c.fn->held_()[1]; const Value mixc12_11362 = c.fn->held_()[2]; const Value n3_11372 = c.fn->held_()[3]; const Value c2_11359 = c.fn->held_()[4]; const Value look7_11369 = c.fn->held_()[5]; const Value K_11357 = c.fn->held_()[6]; const Value box10_11367 = c.fn->held_()[7]; const Value out7_11368 = c.fn->held_()[8];  Value x_11407 = c[0]; Value q2_11408 = c[1]; 
return ({ double t12453 = (num(x_11407) - 1.0); Value t12454 = add(x_11407, Value(1.0)); f778(24.55, t12453, t12454, Value(function(w791, "", 1, {x_11407, P14_11370, q2_11408, css11_11361, mixc12_11362, n3_11372, c2_11359, look7_11369, K_11357}, 2)), box10_11367, out7_11368, c2_11359); });
}
// function 27698
Value w810(const Call& c) { (void)c;   const Value a2_11501 = c.fn->held_()[0]; const Value b_11502 = c.fn->held_()[1];  Value y_11506 = c[0]; 
return listed({listed({a2_11501, y_11506}), listed({b_11502, y_11506})});
}
// function 28562
Value w916(const Call& c) { (void)c;     Value a2_11775 = c[0]; 
return Value(({ const double t14230 = 0.0; set(a2_11775, NM(433), Value(t14230), SITE(9079)); t14230; }));
}
// function 28942
static Sleeper g981(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_11906 = c.fn->held_()[0]; const Value s2_11905 = c.fn->held_()[1]; const Value S37_11904 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15064 = o_11906; ({ const Value t15065[] = {(less(s2_11905, Value(0.0), 1) ? Value((num(element(get(S37_11904, NM(288), SITE(9676)), 0.0)) - 3.0)) : add(element(get(S37_11904, NM(288), SITE(9677)), 1.0), Value(3.0))), get(S37_11904, NM(74), SITE(9678)), made(SHAPE(169), {Value(4.6)})}; invoke(t15064, NM(886), SITE(9679), t15065, uint32_t(3)); }); })});
(void)({ const bool t15066 = true; set(o_11906, NM(896), Value(t15066), SITE(9680)); t15066; });
co_return undefined;
}
Value w981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29296
Value w1038(const Call& c) { (void)c;   const Value S37_12024 = c.fn->held_()[0];  Value b_12027 = c[0]; Value i_12028 = c[1]; 
return ({ const Value t15922 = b_12027; ({ const Value t15923[] = {({ Value t15924 = add(get(S37_12024, NM(0), SITE(10189)), Value(1.5)); add(t15924, Value((num(i_12028) * 0.7))); }), get(S37_12024, NM(74), SITE(10190))}; invoke(t15922, NM(886), SITE(10191), t15923, uint32_t(2)); }); });
}
// function 30388
Value w1161(const Call& c) { (void)c;     Value q2_12301 = c[0]; 
return ({ const Value t18199 = q2_12301; ({ const Value t18200[] = {Value(1.0)}; invoke(t18199, NM(892), SITE(11808), t18200, uint32_t(1)); }); });
}
// function 31109
static Sleeper g1244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12527 = c.fn->held_()[0]; const Value k_12528 = c.fn->held_()[1]; const Value l_12531 = c.fn->held_()[2];  
{ double i_12534 = 0.0;
for (; (i_12534 < 4.0); (i_12534 = (i_12534 + 1.0))) {
{
(void)(co_await Each{({ const Value t19662 = S37_12527; ({ const Value t19663[] = {({ const Value t19664 = S37_12527; ({ const Value t19665[] = {Value(4.0), Value(8.0)}; invoke(t19664, NM(86), SITE(12735), t19665, uint32_t(2)); }); })}; invoke(t19662, NM(822), SITE(12736), t19663, uint32_t(1)); }); })});
(void)({ const Value t19666 = S37_12527; ({ const Value t19667[] = {k_12528, Value((-18.0)), ({ const Value t19668 = S37_12527; ({ const Value t19669[] = {l_12531}; invoke(t19668, NM(887), SITE(12737), t19669, uint32_t(1)); }); })}; invoke(t19666, NM(870), SITE(12738), t19667, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31487
static Sleeper g1294(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12685 = c[0]; 
Value a2_12686 = ({ const Value t20542 = S37_12685; ({ const Value t20543[] = {({ const Value t20544 = S37_12685; ({ const Value t20545[] = {TX(16), TX(702), TX(867)}; invoke(t20544, NM(887), SITE(13272), t20545, uint32_t(3)); }); }), TX(35)}; invoke(t20542, NM(888), SITE(13273), t20543, uint32_t(2)); }); });
(void)({ const Value t20546 = TX(963); set(a2_12686, NM(10), t20546, SITE(13274)); t20546; });
(void)(co_await Each{({ const Value t20547 = a2_12686; ({ const Value t20548[] = {Value((num(get(S37_12685, NM(0), SITE(13275))) - 1.4)), get(S37_12685, NM(74), SITE(13276)), G.slow_932}; invoke(t20547, NM(886), SITE(13277), t20548, uint32_t(3)); }); })});
{ double i_12688 = 0.0;
for (; (i_12688 < 3.0); (i_12688 = (i_12688 + 1.0))) {
{
(void)(co_await Each{({ const Value t20550 = a2_12686; ({ const Value t20551[] = {TX(770), ({ const Value t20552 = S37_12685; ({ const Value t20553[] = {Value(3.0), Value(5.0)}; invoke(t20552, NM(86), SITE(13278), t20553, uint32_t(2)); }); })}; invoke(t20550, NM(890), SITE(13279), t20551, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20554 = a2_12686; ({ const Value t20555[] = {TX(663), Value(2.4)}; invoke(t20554, NM(890), SITE(13280), t20555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20556 = a2_12686; ({ const Value t20557[] = {({ Value t20560 = get(a2_12686, NM(0), SITE(13281)); add(t20560, ({ const Value t20558 = S37_12685; ({ const Value t20559[] = {Value(0.7), Value(1.2)}; invoke(t20558, NM(86), SITE(13282), t20559, uint32_t(2)); }); })); }), get(S37_12685, NM(74), SITE(13283)), G.slow_932}; invoke(t20556, NM(886), SITE(13284), t20557, uint32_t(3)); }); })});
}
} }
Value b_12687 = ({ const Value t20561 = S37_12685; ({ const Value t20562[] = {TX(925), TX(32)}; invoke(t20561, NM(888), SITE(13285), t20562, uint32_t(2)); }); });
(void)({ const Value t20563 = ({ 0.0; undefined; }); set(b_12687, NM(10), t20563, SITE(13286)); t20563; });
(void)(co_await Each{({ const Value t20564 = b_12687; ({ const Value t20565[] = {add(get(a2_12686, NM(0), SITE(13287)), Value(1.1)), get(S37_12685, NM(74), SITE(13288)), G.slow_932}; invoke(t20564, NM(886), SITE(13289), t20565, uint32_t(3)); }); })});
(void)({ const double t20566 = (-1.0); set(b_12687, NM(85), Value(t20566), SITE(13290)); t20566; });
(void)({ const double t20567 = 1.0; set(a2_12686, NM(85), Value(t20567), SITE(13291)); t20567; });
(void)(co_await Each{({ const Value t20568 = S37_12685; ({ const Value t20569[] = {({ const Value t20570 = a2_12686; ({ const Value t20571[] = {TX(900), Value(4.0)}; invoke(t20570, NM(890), SITE(13292), t20571, uint32_t(2)); }); }), ({ const Value t20572 = b_12687; ({ const Value t20573[] = {TX(166), Value(4.0)}; invoke(t20572, NM(890), SITE(13293), t20573, uint32_t(2)); }); })}; invoke(t20568, NM(232), SITE(13294), t20569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20574 = b_12687; ({ const Value t20575[] = {TX(772), Value(1.6)}; invoke(t20574, NM(890), SITE(13295), t20575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20576 = S37_12685; ({ const Value t20577[] = {({ const Value t20578 = a2_12686; ({ const Value t20579[] = {Value(1.0), G.slow_932}; invoke(t20578, NM(892), SITE(13296), t20579, uint32_t(2)); }); }), ({ const Value t20580 = b_12687; ({ const Value t20581[] = {Value(1.0), G.slow_932}; invoke(t20580, NM(892), SITE(13297), t20581, uint32_t(2)); }); })}; invoke(t20576, NM(232), SITE(13298), t20577, uint32_t(2)); }); })});
co_return undefined;
}
Value w1294(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1294(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33310
Value w1383(const Call& c) { (void)c;     Value a2_12968 = c[0]; 
return ({ const Value t22265 = a2_12968; ({ const Value t22266[] = {TX(663), Value(4.0)}; invoke(t22265, NM(890), SITE(14403), t22266, uint32_t(2)); }); });
}
// fly 35209
Value f1418(Value K_13172, Value g_13173) { Globals& G = *now_; 
const Value t22718 = K_13172; needObject(t22718); Value c2_13174 = get(t22718, NM(99), SITE(14781)); Value PX_13175 = get(t22718, NM(260), SITE(14782)); Value PY_13176 = get(t22718, NM(261), SITE(14783)); Value css11_13177 = get(t22718, NM(188), SITE(14784)); Value mixc12_13178 = get(t22718, NM(189), SITE(14785)); Value L2_13179 = get(t22718, NM(190), SITE(14786)); Value f3_13180 = get(t22718, NM(154), SITE(14787)); Value dz_13181 = get(t22718, NM(249), SITE(14788)); Value time_13182 = get(t22718, NM(94), SITE(14789)); Value q2_13183 = get(g_13173, NM(956), SITE(14790)); double m3_13184 = (num(f3_13180) / num(add(get(g_13173, NM(74), SITE(14791)), dz_13181))); double air_13185 = (1.0 - std::exp(({ double t22719 = ((-3.912) * num(get(g_13173, NM(74), SITE(14792)))); (t22719 / num(get(get(K_13172, NM(91), SITE(14793)), NM(157), SITE(14794)))); }))); Value col_13186 = Value(function(w1419, "col", 1, {css11_13177, mixc12_13178, L2_13179, Value(air_13185)}, 2));
if (truthy(get(q2_13183, NM(957), SITE(14795)))) {
{
{ double i_13191 = 0.0;
for (; ({ double t22721 = i_13191; less(Value(t22721), get(g_13173, NM(86), SITE(14796)), 0); }); (i_13191 = (i_13191 + 1.0))) {
{
Value a2_13192 = ({ Value t22722 = get(g_13173, NM(100), SITE(14797)); add(t22722, Value((i_13191 * 2.1))); }); Value x_13193 = ({ const Value t22723[] = {({ Value t22725 = f1420(i_13191, g_13173, q2_13183); add(t22725, Value(({ double t22724 = (std::cos(num(a2_13192)) * num(get(g_13173, NM(65), SITE(14798)))); (t22724 * num(get(g_13173, NM(99), SITE(14799)))); }))); }), get(g_13173, NM(74), SITE(14800))}; call(PX_13175, undefined, t22723, uint32_t(2)); }); Value y_13194 = ({ const Value t22726[] = {({ Value t22730 = get(g_13173, NM(176), SITE(14801)); add(t22730, Value((({ double t22729 = (num(({ const Value t22727[] = {get(g_13173, NM(1), SITE(14802)), Value(i_13191), Value(2.0)}; call(G.hash_29, undefined, t22727, uint32_t(3)); })) - 0.5); (t22729 * num(({ const Value t22728 = get(q2_13183, NM(430), SITE(14803)); truthy(t22728) ? t22728 : Value(0.0); }))); }) * 0.3))); }), get(g_13173, NM(74), SITE(14804))}; call(PY_13176, undefined, t22726, uint32_t(2)); }); Value dir_13195 = (less(get(g_13173, NM(99), SITE(14808)), Value(0.5), 1) ? Value(({ double t22731 = ((((-std::sin(num(a2_13192))) * num(get(g_13173, NM(505), SITE(14805)))) >= 0.0) ? 1.0 : (-1.0)); (t22731 * (less(get(g_13173, NM(85), SITE(14806)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_13173, NM(85), SITE(14807)));
(void)({ const Value t22732 = G.CRAFT_1005; const Value t22733 = element(t22732, get(q2_13183, NM(957), SITE(14809))); ({ const Value t22734[] = {c2_13174, x_13193, y_13194, Value(m3_13184), dir_13195, made(SHAPE(271), {add(time_13182, Value(i_13191)), col_13186, ({ const Value t22735[] = {({ const Value t22736[] = {({ const Value t22737[] = {get(K_13172, NM(195), SITE(14810)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_13178, undefined, t22737, uint32_t(3)); }), get(L2_13179, NM(238), SITE(14811)), Value((air_13185 * 0.8))}; call(mixc12_13178, undefined, t22736, uint32_t(3)); }), Value(0.9)}; call(css11_13177, undefined, t22735, uint32_t(2)); }), get(L2_13179, NM(179), SITE(14812)), Value((num(get(g_13173, NM(99), SITE(14813))) * std::fabs(std::cos(num(a2_13192))))), ({ const Value t22738[] = {get(g_13173, NM(1), SITE(14814)), Value(i_13191), Value(3.0)}; call(G.hash_29, undefined, t22738, uint32_t(3)); }), css11_13177})}; call(t22733, t22732, t22734, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t22739 = c2_13174; invoke(t22739, NM(132), SITE(14815), nullptr, uint32_t(0)); });
double R3_13188 = ({ double t22740 = (num(get(q2_13183, NM(97), SITE(14816))) * m3_13184); (t22740 * (less(get(g_13173, NM(74), SITE(14817)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_13196 = 0.0;
for (; ({ double t22742 = i_13196; less(Value(t22742), get(g_13173, NM(86), SITE(14818)), 0); }); (i_13196 = (i_13196 + 1.0))) {
{
Value x_13197 = undefined; Value y_13198 = undefined; double bank6_13199 = 0.0; Value way2_13200 = get(g_13173, NM(85), SITE(14819));
Value h1_13201 = ({ const Value t22743[] = {get(g_13173, NM(1), SITE(14820)), Value(i_13196)}; call(G.hash_29, undefined, t22743, uint32_t(2)); }); Value h22_13202 = ({ const Value t22744[] = {get(g_13173, NM(1), SITE(14821)), Value(i_13196), Value(2.0)}; call(G.hash_29, undefined, t22744, uint32_t(3)); }); Value t_13203 = ({ Value t22745 = get(g_13173, NM(93), SITE(14822)); add(t22745, Value((num(h22_13202) * 9.0))); });
if (truthy(({ const Value t22746 = get(q2_13183, NM(789), SITE(14823)); truthy(t22746) ? t22746 : get(q2_13183, NM(195), SITE(14824)); }))) {
{
double e_13206 = double(i32((i_13196 + 1.0)) >> (u32(1.0) & 31)); double s2_13207 = (truthy(double(i32(i_13196) & i32(1.0))) ? 1.0 : (-1.0)); double far6_13208 = (truthy(get(q2_13183, NM(195), SITE(14825))) ? i_13196 : e_13206);
(void)(x_13197 = ({ const Value t22747[] = {Value(({ Value t22750 = get(g_13173, NM(76), SITE(14826)); (num(t22750) - ({ double t22749 = ({ double t22748 = ((num(get(g_13173, NM(85), SITE(14827))) * far6_13208) * 2.1); (t22748 * num(get(q2_13183, NM(97), SITE(14828)))); }); (t22749 * (truthy(get(q2_13183, NM(195), SITE(14829))) ? 1.3 : 1.25)); })); })), get(g_13173, NM(74), SITE(14830))}; call(PX_13175, undefined, t22747, uint32_t(2)); }));
(void)(y_13198 = ({ const Value t22751[] = {({ Value t22755 = get(g_13173, NM(176), SITE(14831)); add(t22755, Value((truthy(get(q2_13183, NM(195), SITE(14833))) ? (0.5 * std::sin(({ double t22752 = (num(time_13182) * 0.9); (t22752 - (i_13196 * 0.5)); }))) : ({ double t22754 = ((((s2_13207 * e_13206) * 0.42) * num(get(q2_13183, NM(97), SITE(14832)))) * 1.6); (t22754 + (0.25 * std::sin(({ double t22753 = (num(time_13182) * 0.8); (t22753 + i_13196); })))); })))); }), get(g_13173, NM(74), SITE(14834))}; call(PY_13176, undefined, t22751, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_13183, NM(959), SITE(14835)))) {
{
Value a2_13209 = ({ Value t22756 = get(g_13173, NM(100), SITE(14836)); add(t22756, Value((num(h1_13201) * 6.0))); });
(void)(x_13197 = ({ const Value t22757[] = {({ Value t22761 = ({ double t22759 = ({ Value t22758 = f1420(i_13196, g_13173, q2_13183); (num(t22758) * (less(get(g_13173, NM(86), SITE(14837)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t22759), (less(get(g_13173, NM(86), SITE(14839)), Value(1.0), 1) ? Value(0.0) : get(g_13173, NM(76), SITE(14838)))); }); add(t22761, Value(({ double t22760 = (std::cos(num(a2_13209)) * num(get(g_13173, NM(65), SITE(14840)))); (t22760 * num(get(g_13173, NM(99), SITE(14841)))); }))); }), get(g_13173, NM(74), SITE(14842))}; call(PX_13175, undefined, t22757, uint32_t(2)); }));
(void)(y_13198 = ({ const Value t22762[] = {({ Value t22765 = ({ Value t22763 = get(g_13173, NM(176), SITE(14843)); add(t22763, Value((i_13196 * 5.0))); }); add(t22765, Value(({ double t22764 = ((std::sin(num(a2_13209)) * num(get(g_13173, NM(65), SITE(14844)))) * 0.16); (t22764 * num(get(g_13173, NM(99), SITE(14845)))); }))); }), get(g_13173, NM(74), SITE(14846))}; call(PY_13176, undefined, t22762, uint32_t(2)); }));
(void)(bank6_13199 = (((-std::sin(num(a2_13209))) * num(get(g_13173, NM(99), SITE(14847)))) * 0.9));
(void)(way2_13200 = ({ const Value t22766[] = {get(g_13173, NM(85), SITE(14848)), Value(({ const double t22767 = ((-std::sin(num(a2_13209))) * num(get(g_13173, NM(505), SITE(14849)))); truthy(t22767) ? t22767 : 0.01; })), get(g_13173, NM(99), SITE(14850))}; call(G.mix_26, undefined, t22766, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_13183, NM(159), SITE(14851)))) {
{
double a2_13210 = (num(h1_13201) * 6.28); double r_13211 = ({ double t22768 = (std::sqrt(num(h22_13202)) * num(get(q2_13183, NM(430), SITE(14852)))); (t22768 * (1.0 + (0.3 * std::sin((num(get(g_13173, NM(93), SITE(14853))) * 0.5))))); });
(void)(x_13197 = ({ const Value t22769[] = {({ Value t22770 = get(g_13173, NM(76), SITE(14854)); add(t22770, Value(((std::cos((a2_13210 + (num(get(g_13173, NM(93), SITE(14855))) * 0.15))) * r_13211) * 1.5))); }), get(g_13173, NM(74), SITE(14856))}; call(PX_13175, undefined, t22769, uint32_t(2)); }));
(void)(y_13198 = ({ const Value t22771[] = {({ Value t22775 = ({ Value t22772 = get(g_13173, NM(176), SITE(14857)); add(t22772, Value(((std::sin((a2_13210 + (num(get(g_13173, NM(93), SITE(14858))) * 0.15))) * r_13211) * 0.35))); }); add(t22775, Value(({ Value t22774 = get(q2_13183, NM(124), SITE(14859)); (num(t22774) * std::sin(({ double t22773 = (num(get(g_13173, NM(93), SITE(14860))) * 0.6); (t22773 + ((std::cos((a2_13210 + (num(get(g_13173, NM(93), SITE(14861))) * 0.15))) * r_13211) * 0.05)); }))); }))); }), get(g_13173, NM(74), SITE(14862))}; call(PY_13176, undefined, t22771, uint32_t(2)); }));
}
} else {
{
(void)(x_13197 = ({ const Value t22776[] = {({ Value t22777 = f1420(i_13196, g_13173, q2_13183); add(t22777, Value((3.0 * std::sin((num(t_13203) * 0.7))))); }), get(g_13173, NM(74), SITE(14863))}; call(PX_13175, undefined, t22776, uint32_t(2)); }));
(void)(y_13198 = ({ const Value t22778[] = {({ Value t22784 = ({ Value t22781 = get(g_13173, NM(176), SITE(14864)); add(t22781, Value((({ double t22780 = (num(({ const Value t22779[] = {get(g_13173, NM(1), SITE(14865)), Value(i_13196), Value(3.0)}; call(G.hash_29, undefined, t22779, uint32_t(3)); })) - 0.5); (t22780 * num(get(q2_13183, NM(430), SITE(14866)))); }) * 0.35))); }); add(t22784, Value(({ Value t22783 = get(q2_13183, NM(124), SITE(14867)); (num(t22783) * std::sin(((num(t_13203) * num(({ const Value t22782 = get(q2_13183, NM(335), SITE(14868)); truthy(t22782) ? t22782 : Value(0.5); }))) * 1.7))); }))); }), get(g_13173, NM(74), SITE(14869))}; call(PY_13176, undefined, t22778, uint32_t(2)); }));
(void)(bank6_13199 = (truthy(get(q2_13183, NM(335), SITE(14871))) ? (0.5 * std::cos(((num(t_13203) * num(get(q2_13183, NM(335), SITE(14870)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_13204 = (less(get(q2_13183, NM(960), SITE(14875)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_13183, NM(960), SITE(14874)), Value(0.0), 2) ? Value(1.0) : ({ const Value t22785[] = {Value(std::sin(({ double t22786 = (num(t_13203) * 0.8); (t22786 + (num(h1_13201) * 6.0)); }))), Value(((num(get(q2_13183, NM(960), SITE(14872))) * 2.0) - 1.18)), Value(((num(get(q2_13183, NM(960), SITE(14873))) * 2.0) - 0.82))}; call(G.ease_28, undefined, t22785, uint32_t(3)); }))); bool glide_13205 = less(beats2_13204, Value(0.5), 0);
if ((R3_13188 < 1.6)) {
{
(void)({ const Value t22787 = c2_13174; ({ const Value t22788[] = {Value((num(x_13197) - R3_13188)), Value(({ Value t22789 = y_13198; (num(t22789) - (glide_13205 ? 0.0 : ((std::sin((num(t_13203) * num(get(q2_13183, NM(788), SITE(14876))))) * R3_13188) * 0.5))); }))}; invoke(t22787, NM(139), SITE(14877), t22788, uint32_t(2)); }); });
(void)({ const Value t22790 = c2_13174; ({ const Value t22791[] = {x_13197, y_13198}; invoke(t22790, NM(138), SITE(14878), t22791, uint32_t(2)); }); });
(void)({ const Value t22792 = c2_13174; ({ const Value t22793[] = {add(x_13197, Value(R3_13188)), Value(({ Value t22794 = y_13198; (num(t22794) - (glide_13205 ? 0.0 : ((std::sin((num(t_13203) * num(get(q2_13183, NM(788), SITE(14879))))) * R3_13188) * 0.5))); }))}; invoke(t22792, NM(138), SITE(14880), t22793, uint32_t(2)); }); });
}
} else {
(void)({ Value t22796 = x_13197; Value t22797 = y_13198; double t22798 = (num(t_13203) * num(({ const Value t22795 = get(q2_13183, NM(788), SITE(14881)); truthy(t22795) ? t22795 : Value(16.0); }))); double t22799 = bank6_13199; Value t22800 = get(q2_13183, NM(550), SITE(14882)); Value t22801 = way2_13200; f677(c2_13174, t22796, t22797, Value(R3_13188), Value(t22798), beats2_13204, Value(t22799), t22800, t22801, get(q2_13183, NM(961), SITE(14883))); });
}
}
} }
(void)({ const Value t22803 = ({ const Value t22802 = f1419(get(q2_13183, NM(199), SITE(14884)), css11_13177, mixc12_13178, L2_13179, air_13185); set(c2_13174, NM(49), t22802, SITE(14885)); t22802; }); set(c2_13174, NM(131), t22803, SITE(14886)); t22803; });
if ((R3_13188 > 3.0)) {
(void)({ const Value t22804 = c2_13174; invoke(t22804, NM(134), SITE(14887), nullptr, uint32_t(0)); });
}
(void)({ const Value t22807 = ((R3_13188 > 3.0) ? ({ const Value t22805[] = {Value((R3_13188 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp_25, undefined, t22805, uint32_t(3)); }) : ({ const Value t22806[] = {Value((R3_13188 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp_25, undefined, t22806, uint32_t(3)); })); set(c2_13174, NM(135), t22807, SITE(14888)); t22807; });
(void)({ const Value t22809 = ({ const Value t22808 = TX(70); set(c2_13174, NM(129), t22808, SITE(14889)); t22808; }); set(c2_13174, NM(130), t22809, SITE(14890)); t22809; });
(void)({ const Value t22810 = c2_13174; invoke(t22810, NM(136), SITE(14891), nullptr, uint32_t(0)); });
(void)({ const Value t22811 = TX(647); set(c2_13174, NM(130), t22811, SITE(14892)); t22811; });
(void)({ const Value t22812 = TX(1326); set(c2_13174, NM(129), t22812, SITE(14893)); t22812; });
return undefined;
}
// pic2 37758
Value f1474(Value q3_13724, double w_13694, double h4_13695) { 
Value c3_13725 = ({ const Value t23912 = global(NM(30), SITE(15670)); ({ const Value t23913[] = {TX(303)}; invoke(t23912, NM(591), SITE(15671), t23913, uint32_t(1)); }); });
(void)({ const double t23914 = w_13694; set(c3_13725, NM(51), Value(t23914), SITE(15672)); t23914; });
(void)({ const double t23915 = h4_13695; set(c3_13725, NM(338), Value(t23915), SITE(15673)); t23915; });
(void)({ const Value t23918 = ({ const Value t23916 = c3_13725; ({ const Value t23917[] = {TX(304)}; invoke(t23916, NM(592), SITE(15674), t23917, uint32_t(1)); }); }); ({ const Value t23919[] = {q3_13724, Value(0.0), Value(0.0)}; invoke(t23918, NM(595), SITE(15675), t23919, uint32_t(3)); }); });
return c3_13725;
}
// f3 40937
Value f1530(Value r_14139, Value w_14140, double c2_14136, double s2_14137) { 
return listed({Value(({ double t24772 = (num(r_14139) * c2_14136); (t24772 - (num(w_14140) * s2_14137)); })), Value(({ double t24773 = (num(r_14139) * s2_14137); (t24773 + (num(w_14140) * c2_14136)); }))});
}
// still11 41969
Value f1595(Value f3_14552, Value ctx_14280, double turn4_14544) { 
(void)({ const Value t26125 = ctx_14280; invoke(t26125, NM(54), SITE(17328), nullptr, uint32_t(0)); });
(void)({ const Value t26126 = ctx_14280; ({ const Value t26127[] = {Value(turn4_14544)}; invoke(t26126, NM(526), SITE(17329), t26127, uint32_t(1)); }); });
(void)call(f3_14552, undefined, nullptr, uint32_t(0));
(void)({ const Value t26128 = ctx_14280; invoke(t26128, NM(61), SITE(17330), nullptr, uint32_t(0)); });
return undefined;
}
// Y 42873
Value f1655(Value u_14999, Value y_14993, Value y2_14995) { Globals& G = *now_; 
return ({ const Value t27114[] = {y_14993, y2_14995, u_14999}; call(G.mix_26, undefined, t27114, uint32_t(3)); });
}
// function 45853
Value w1802(const Call& c) { (void)c;   const Value z_16326 = c.fn->held_()[0]; const Value f3_16219 = c.fn->held_()[1]; const Value dz_16220 = c.fn->held_()[2]; const Value r_16321 = c.fn->held_()[3]; const double id_16345 = num(c.fn->held_()[4]); const double seed2_16346 = num(c.fn->held_()[5]); const Value stay_16233 = c.fn->held_()[6]; const Value X_16343 = c.fn->held_()[7]; const double m3_16327 = num(c.fn->held_()[8]); const Value carX_16226 = c.fn->held_()[9]; const double at11_16340 = num(c.fn->held_()[10]); const double dr_16331 = num(c.fn->held_()[11]); const Value s2_16221 = c.fn->held_()[12]; const double come_16344 = num(c.fn->held_()[13]); const Value yh_16218 = c.fn->held_()[14]; const Value box10_16215 = c.fn->held_()[15]; const double soon2_16238 = num(c.fn->held_()[16]); const Value right_16216 = c.fn->held_()[17]; const Value here3_16224 = c.fn->held_()[18]; const double clear_16231 = num(c.fn->held_()[19]); const Value L2_16214 = c.fn->held_()[20]; const Value H5_16227 = c.fn->held_()[21]; const Value K_16212 = c.fn->held_()[22]; const Value cx_16229 = c.fn->held_()[23]; const Value rain2_16232 = c.fn->held_()[24]; Box* SPOT2_16247 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_16242 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16223 = c.fn->held_()[27]; const Value c2_16213 = c.fn->held_()[28];  Value q2_16365 = c[0]; Value n3_16366 = c[1]; 
if (less(element(q2_16365, 2.0), Value(0.0), 2)) {
(void)f1800(q2_16365, n3_16366, z_16326, f3_16219, dz_16220, r_16321, id_16345, seed2_16346, stay_16233, X_16343, m3_16327, carX_16226, at11_16340, dr_16331, s2_16221, come_16344, yh_16218, box10_16215, soon2_16238, right_16216, here3_16224, clear_16231, L2_16214, H5_16227, K_16212, cx_16229, rain2_16232, SPOT2_16247, drawn_16242, time_16223, c2_16213);
}
return undefined;
}
// mist 49124
Value f1859(Value K_16946, double n3_16947, Value z_16948, double a2_16949, Value Y_16950, double n__16951) { Globals& G = *now_; 
if ((!truthy(({ const Value t30395 = G.ROWS3_1373; ({ const Value t30396[] = {Value(n3_16947)}; invoke(t30395, NM(10), SITE(19608), t30396, uint32_t(1)); }); })) || (a2_16949 < 0.02))) {
return undefined;
}
const Value t30397 = K_16946; needObject(t30397); Value c2_16952 = get(t30397, NM(99), SITE(19609)); Value box10_16953 = get(t30397, NM(204), SITE(19610)); Value right_16954 = get(t30397, NM(264), SITE(19611)); Value s2_16955 = get(t30397, NM(81), SITE(19612)); Value f3_16956 = get(t30397, NM(154), SITE(19613)); Value dz_16957 = get(t30397, NM(249), SITE(19614)); Value world_16958 = get(t30397, NM(90), SITE(19615)); Value L2_16959 = get(t30397, NM(190), SITE(19616)); Value css11_16960 = get(t30397, NM(188), SITE(19617)); Value mixc12_16961 = get(t30397, NM(189), SITE(19618)); double m3_16962 = (num(f3_16956) / num(add(z_16948, dz_16957))); double w_16963 = (num(right_16954) - num(get(box10_16953, NM(0), SITE(19619))));
double y02_16964 = 0.0; double lo_16965 = 0.0;
{ double i_16971 = 0.0;
for (; (i_16971 < n__16951); (i_16971 = (i_16971 + 1.0))) {
(void)(y02_16964 = ({ double t30399 = y02_16964; (t30399 + (num(element(Y_16950, i_16971)) / n__16951)); }));
} }
{ double i_16972 = 0.0;
for (; (i_16972 < n__16951); (i_16972 = (i_16972 + 1.0))) {
(void)(lo_16965 = ({ double t30402 = lo_16965; (t30402 + ((Jmax(0.0, ({ Value t30401 = element(Y_16950, i_16972); (num(t30401) - y02_16964); })) * 2.0) / n__16951)); }));
} }
(void)(y02_16964 = ({ double t30403 = y02_16964; (t30403 + lo_16965); }));
double N8_16966 = 16.0; double top2_16967 = (y02_16964 - (23.0 * (0.5 + (0.5 * m3_16962)))); double low9_16968 = (y02_16964 + 30.0); Value col_16969 = ({ const Value t30404[] = {({ const Value t30405[] = {get(L2_16959, NM(238), SITE(19620)), get(L2_16959, NM(305), SITE(19621)), Value((0.55 * (1.0 - num(({ const Value t30406[] = {get(L2_16959, NM(290), SITE(19622)), Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t30406, uint32_t(3)); })))))}; call(mixc12_16961, undefined, t30405, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L2_16959, NM(223), SITE(19623))))))}; call(mixc12_16961, undefined, t30404, uint32_t(3)); }); Value g_16970 = ({ const Value t30407 = c2_16952; ({ const Value t30408[] = {Value(0.0), Value(top2_16967), Value(0.0), Value(low9_16968)}; invoke(t30407, NM(225), SITE(19624), t30408, uint32_t(4)); }); });
for (Walk t30409(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t30409.next();) { const Value t30410 = listOf(t30409.now()); Value u_16973 = element(t30410, 0.0); Value q2_16974 = element(t30410, 1.0);
(void)({ const Value t30411 = g_16970; ({ const Value t30412[] = {u_16973, ({ const Value t30413[] = {col_16969, Value((((0.5 * num(q2_16974)) * a2_16949) * ((n3_16947 == 4.0) ? 1.0 : ((n3_16947 == 6.0) ? 0.8 : 0.5))))}; call(css11_16960, undefined, t30413, uint32_t(2)); })}; invoke(t30411, NM(226), SITE(19625), t30412, uint32_t(2)); }); });
}
(void)({ const Value t30414 = g_16970; set(c2_16952, NM(49), t30414, SITE(19626)); t30414; });
for (Walk t30415(listed({Value(16.0), Value(10.0), Value(5.0)})); t30415.next();) { Value up6_16975 = t30415.now();
{
(void)({ const Value t30416 = c2_16952; invoke(t30416, NM(132), SITE(19627), nullptr, uint32_t(0)); });
{ double i_16977 = 0.0;
for (; (i_16977 <= N8_16966); (i_16977 = (i_16977 + 1.0))) {
{
Value X_16978 = add(s2_16955, Value(((((i_16977 / N8_16966) - 0.3) * w_16963) / m3_16962)));
(void)({ const Value t30418 = c2_16952; ({ const Value t30419[] = {({ Value t30420 = get(box10_16953, NM(0), SITE(19628)); add(t30420, Value(((w_16963 * i_16977) / N8_16966))); }), Value(({ double t30423 = y02_16964; (t30423 - ({ double t30422 = (num(up6_16975) * (0.5 + (0.5 * m3_16962))); (t30422 * (0.75 + (0.7 * num(({ const Value t30421[] = {get(world_16958, NM(72), SITE(19629)), Value((889.0 + n3_16947)), Value((num(X_16978) / (260.0 + (num(z_16948) * 0.4))))}; call(G.noise_30, undefined, t30421, uint32_t(3)); }))))); })); }))}; invoke(t30418, NM(138), SITE(19630), t30419, uint32_t(2)); }); });
}
} }
double y12_16976 = low9_16968;
(void)({ const Value t30424 = c2_16952; ({ const Value t30425[] = {right_16954, Value(y12_16976)}; invoke(t30424, NM(138), SITE(19631), t30425, uint32_t(2)); }); });
(void)({ const Value t30426 = c2_16952; ({ const Value t30427[] = {get(box10_16953, NM(0), SITE(19632)), Value(y12_16976)}; invoke(t30426, NM(138), SITE(19633), t30427, uint32_t(2)); }); });
(void)({ const Value t30428 = c2_16952; invoke(t30428, NM(134), SITE(19634), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hornOn 49789
Value f1868(Value w_17103, double dark4_17104) { Globals& G = *now_; if (missing(dark4_17104)) dark4_17104 = 0.0; 
Value l_17105 = ({ const Value t30600[] = {w_17103}; call(G.landOf_1420, undefined, t30600, uint32_t(1)); }); Value t_17106 = ({ const Value t30601 = get(get(l_17105, NM(555), SITE(19779)), NM(94), SITE(19780)); !t30601.none() ? t30601 : Value(0.0); });
(void)({ const Value t30602 = get(get(l_17105, NM(555), SITE(19781)), NM(1296), SITE(19782)); invoke(t30602, NM(753), SITE(19783), nullptr, uint32_t(0)); });
if (((num(t_17106) - num(({ const Value t30603 = get(l_17105, NM(1297), SITE(19784)); !t30603.none() ? t30603 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t30604 = t_17106; set(l_17105, NM(1297), t30604, SITE(19785)); t30604; });
if ((dark4_17104 < 0.4)) {
(void)({ const Value t30605 = get(l_17105, NM(465), SITE(19786)); invoke(t30605, NM(1298), SITE(19787), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t30610 = ({ const Value t30607 = ({ const Value t30606 = get(l_17105, NM(1140), SITE(19788)); truthy(t30606) ? t30606 : Value(array()); }); ({ const Value t30608[] = {Value(function(w1869, "", 1, {l_17105}, 2))}; invoke(t30607, NM(8), SITE(19789), t30608, uint32_t(1)); }); }); !truthy(t30610) ? t30610 : Value(less(({ const Value t30609[] = {get(w_17103, NM(72), SITE(19790)), Value(990.0), Value(double(i32(num(t_17106)) | i32(0.0)))}; call(G.hash_29, undefined, t30609, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t30611 = get(l_17105, NM(1299), SITE(19791)); ({ const Value t30612[] = {made(SHAPE(331), {TX(495), Value(60.0), Value((num(({ const Value t30613[] = {Value(double(i32(num(t_17106)) | i32(0.0)))}; call(G.hash_29, undefined, t30613, uint32_t(1)); })) - 0.5))})}; invoke(t30611, NM(5), SITE(19792), t30612, uint32_t(1)); }); });
}
return undefined;
}
// cirrus 50214
Value f1879(Value deg_17425, Value tan_17426, Box* time_17133, Value st4_17121, Box* k_17138, Box* dz_17131, Box* f3_17139, Box* s2_17141, Box* carX_17145, Value box10_17119, Box* right_17149, Value world_17120, Box* L2_17171, Box* PX_17150, Box* yh_17147, Box* c2_17118, Box* here3_17142) { Globals& G = *now_; 
double z_17427 = 34000.0; double G14_17428 = 9000.0; double drift_17429 = ({ double t32075 = (num(time_17133->v) * 9.0); (t32075 + (num(get(st4_17121, NM(93), SITE(20862))) * 14000.0)); }); double more7_17430 = (2.0 + std::ceil(((({ double t32076 = ((210.0 * num(k_17138->v)) / 11.0); (t32076 * num(add(Value(z_17427), dz_17131->v))); }) / num(f3_17139->v)) / G14_17428))); double a2_17431 = (std::floor((({ Value t32078 = add(s2_17141->v, Value(drift_17429)); (num(t32078) - (({ double t32077 = (num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(20863)))); (t32077 * num(add(Value(z_17427), dz_17131->v))); }) / num(f3_17139->v))); }) / G14_17428)) - more7_17430); double b_17432 = (std::ceil((num(({ Value t32080 = add(s2_17141->v, Value(drift_17429)); add(t32080, Value((({ double t32079 = (num(right_17149->v) - num(carX_17145->v)); (t32079 * num(add(Value(z_17427), dz_17131->v))); }) / num(f3_17139->v)))); })) / G14_17428)) + more7_17430); double lean5_17433 = (0.06 + (0.1 * num(({ const Value t32081[] = {get(world_17120, NM(72), SITE(20864)), Value(920.0), Value(std::floor((num(get(st4_17121, NM(93), SITE(20865))) / 24.0)))}; call(G.hash_29, undefined, t32081, uint32_t(3)); }))));
{ Box* i_17434 = box(Value(a2_17431));
for (bool t32082 = false;; t32082 = true) { if (t32082) { i_17434 = box(i_17434->v); (i_17434->v = Value((num(i_17434->v) + 1.0)));
 } if (!less(i_17434->v, Value(b_17432), 2)) break;
{ Box* j_17435 = box(Value(0.0));
for (bool t32083 = false;; t32083 = true) { if (t32083) { j_17435 = box(j_17435->v); (j_17435->v = Value((num(j_17435->v) + 1.0)));
 } if (!less(j_17435->v, Value(4.0), 0)) break;
{
Value come_17437 = ({ const Value t32084[] = {Value((({ double t32085 = (num(get(L2_17171->v, NM(401), SITE(20866))) * 1.1); (t32085 - num(f1880(0.0, world_17120, i_17434, j_17435))); }) / 0.25))}; call(G.clamp_25, undefined, t32084, uint32_t(1)); });
if (less(come_17437, Value(0.0), 2)) {
continue;
}
Value X_17438 = f2094(Value(((num(({ Value t32086 = i_17434->v; add(t32086, f1880(1.0, world_17120, i_17434, j_17435)); })) * G14_17428) - drift_17429)), Value(z_17427), carX_17145, s2_17141, f3_17139, dz_17131); double Y2_17439 = (num(yh_17147->v) - ({ double t32087 = (num(yh_17147->v) - num(get(box10_17119, NM(33), SITE(20867)))); (t32087 * (0.34 + (0.62 * num(f1880(2.0, world_17120, i_17434, j_17435))))); })); double W6_17440 = (((60.0 + (150.0 * num(f1880(3.0, world_17120, i_17434, j_17435)))) * num(k_17138->v)) / 11.0);
if ((({ Value t32088 = add(X_17438, Value(W6_17440)); less(t32088, get(box10_17119, NM(0), SITE(20868)), 0); }) || less(Value((num(X_17438) - W6_17440)), right_17149->v, 1))) {
continue;
}
const Value t32094 = listOf(({ const Value t32089 = L2_17171->v; ({ const Value t32090[] = {({ const Value t32091[] = {({ const Value t32092[] = {X_17438, get(box10_17119, NM(0), SITE(20869)), right_17149->v}; call(G.clamp_25, undefined, t32092, uint32_t(3)); })}; call(tan_17426, undefined, t32091, uint32_t(1)); }), ({ const Value t32093[] = {Value(Y2_17439)}; call(deg_17425, undefined, t32093, uint32_t(1)); }), Value(1.0)}; invoke(t32089, NM(159), SITE(20870), t32090, uint32_t(3)); }); })); Value rim4_17441 = element(t32094, 1.0); Value g_17442 = ({ const Value t32095 = c2_17118->v; ({ const Value t32096[] = {Value((num(X_17438) - W6_17440)), Value(0.0), add(X_17438, Value(W6_17440)), Value(0.0)}; invoke(t32095, NM(225), SITE(20871), t32096, uint32_t(4)); }); }); double A4_17443 = ({ double t32102 = ({ double t32099 = ({ double t32098 = ({ double t32097 = (0.2 * num(come_17437)); (t32097 * (0.5 + (0.5 * num(f1880(4.0, world_17120, i_17434, j_17435))))); }); (t32098 * (1.0 - (0.6 * num(get(L2_17171->v, NM(292), SITE(20872)))))); }); (t32099 * (1.0 - num(get(L2_17171->v, NM(1154), SITE(20873))))); }); (t32102 * (1.0 - num(({ const Value t32100[] = {({ const Value t32101 = get(here3_17142->v, NM(163), SITE(20874)); truthy(t32101) ? t32101 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32100, uint32_t(3)); })))); });
(void)({ const Value t32103 = g_17442; ({ const Value t32104[] = {Value(0.0), ({ const Value t32105[] = {rim4_17441, Value(0.0)}; call(G.css_1312, undefined, t32105, uint32_t(2)); })}; invoke(t32103, NM(226), SITE(20875), t32104, uint32_t(2)); }); });
(void)({ const Value t32106 = g_17442; ({ const Value t32107[] = {Value(0.35), ({ const Value t32108[] = {rim4_17441, Value(A4_17443)}; call(G.css_1312, undefined, t32108, uint32_t(2)); })}; invoke(t32106, NM(226), SITE(20876), t32107, uint32_t(2)); }); });
(void)({ const Value t32109 = g_17442; ({ const Value t32110[] = {Value(0.6), ({ const Value t32111[] = {rim4_17441, Value((A4_17443 * 0.7))}; call(G.css_1312, undefined, t32111, uint32_t(2)); })}; invoke(t32109, NM(226), SITE(20877), t32110, uint32_t(2)); }); });
(void)({ const Value t32112 = g_17442; ({ const Value t32113[] = {Value(1.0), ({ const Value t32114[] = {rim4_17441, Value(0.0)}; call(G.css_1312, undefined, t32114, uint32_t(2)); })}; invoke(t32112, NM(226), SITE(20878), t32113, uint32_t(2)); }); });
(void)({ const Value t32115 = g_17442; set(c2_17118->v, NM(131), t32115, SITE(20879)); t32115; });
{ double e_17445 = 0.0;
for (; (e_17445 < 4.0); (e_17445 = (e_17445 + 1.0))) {
{
double o_17446 = ((({ double t32117 = (e_17445 - 1.5); (t32117 * (1.6 + (3.0 * num(f1880(5.0, world_17120, i_17434, j_17435))))); }) * num(k_17138->v)) / 14.0); double h0_17447 = ((W6_17440 * lean5_17433) * (0.6 + (0.8 * num(({ const Value t32118[] = {get(world_17120, NM(72), SITE(20880)), Value(928.0), ({ double t32119 = (num(i_17434->v) * 9.0); add(Value(t32119), j_17435->v); }), Value(e_17445)}; call(G.hash_29, undefined, t32118, uint32_t(4)); })))));
(void)({ Value t32123 = c2_17118->v; ({ const double t32122 = (((0.7 + (1.7 * num(({ const Value t32120[] = {get(world_17120, NM(72), SITE(20881)), Value(929.0), ({ double t32121 = (num(i_17434->v) * 9.0); add(Value(t32121), j_17435->v); }), Value(e_17445)}; call(G.hash_29, undefined, t32120, uint32_t(4)); })))) * num(k_17138->v)) / 14.0); set(t32123, NM(135), Value(t32122), SITE(20882)); t32122; }); });
(void)({ const Value t32124 = c2_17118->v; invoke(t32124, NM(132), SITE(20883), nullptr, uint32_t(0)); });
(void)({ const Value t32125 = c2_17118->v; ({ const Value t32126[] = {Value((num(X_17438) - W6_17440)), Value(((Y2_17439 + (o_17446 * 0.5)) + (h0_17447 * 0.4)))}; invoke(t32125, NM(139), SITE(20884), t32126, uint32_t(2)); }); });
(void)({ const Value t32127 = c2_17118->v; ({ const Value t32128[] = {Value((num(X_17438) - (W6_17440 * 0.1))), Value((Y2_17439 + o_17446)), add(X_17438, Value(W6_17440)), Value(((Y2_17439 + (o_17446 * 1.7)) - h0_17447))}; invoke(t32127, NM(322), SITE(20885), t32128, uint32_t(4)); }); });
(void)({ const Value t32129 = c2_17118->v; invoke(t32129, NM(136), SITE(20886), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// lane_ 50341
Value f1888(Value o_17523, double a3_17524, Box* view10_17152, Value box10_17119, Box* w_17123, Box* f3_17139, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
double d_17525 = (num(get(o_17523, NM(293), SITE(21032))) - num(view10_17152->v));
(void)(d_17525 = ({ double t32374 = d_17525; (t32374 - ({ double t32373 = G.TAU30_1375; (t32373 * Jround(({ double t32372 = d_17525; (t32372 / G.TAU30_1375); }))); })); }));
return listed({({ Value t32377 = ({ Value t32375 = get(box10_17119, NM(0), SITE(21033)); add(t32375, Value((num(w_17123->v) * 0.5))); }); add(t32377, Value((num(f3_17139->v) * (truthy(get(st4_17121, NM(40), SITE(21034))) ? d_17525 : std::tan(num(({ const Value t32376[] = {Value(d_17525), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t32376, uint32_t(3)); }))))))); }), Value(({ double t32379 = (a3_17524 * (1.0 - num(({ const Value t32378[] = {Value(std::fabs(d_17525)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t32378, uint32_t(3)); })))); (t32379 * (1.0 - (num(get(here3_17142->v, NM(159), SITE(21035))) * 0.9))); }))});
}
// touch2 53145
Value f2066(Value X_18841, Value x_18842, Value aside5_18843, Box* inTunnel_17228, Box* L2_17171, Box* facing_17158, Box* sunX_17156, Box* w_17123, Box* near11_17254, Value world_17120) { Globals& G = *now_; if (missing(aside5_18843)) aside5_18843 = Value(0.0); 
if (truthy(inTunnel_17228->v)) {
return ({ const Value t36093[] = {Value(0.0), Value(1.0), Value(0.45), TX(1703)}; call(G.from_533, undefined, t36093, uint32_t(4)); });
}
Value best2_18844 = ((less(get(L2_17171->v, NM(1288), SITE(23180)), Value(0.05), 1) && less(facing_17158->v, Value(0.05), 1)) ? ({ const Value t36094[] = {({ const Value t36095[] = {Value(({ double t36096 = (num(sunX_17156->v) - num(x_18842)); (t36096 / (num(w_17123->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp_25, undefined, t36095, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L2_17171->v, NM(1288), SITE(23178)))) * num(facing_17158->v))), ({ const Value t36097[] = {get(L2_17171->v, NM(207), SITE(23179))}; call(G.hexOf2_1374, undefined, t36097, uint32_t(1)); })}; call(G.from_533, undefined, t36094, uint32_t(4)); }) : null);
for (Walk t36098(near11_17254->v); t36098.next();) { Value t_18845 = t36098.now();
if ((((equal(get(t_18845, NM(9), SITE(23181)), TX(97)) && !truthy(get(t_18845, NM(1115), SITE(23182)))) && less(X_18841, get(t_18845, NM(81), SITE(23183)), 1)) && less(X_18841, get(t_18845, NM(82), SITE(23184)), 0))) {
{
double N8_18846 = Jround((num(X_18841) / 35.0)); Value on13_18847 = ((less(Value((N8_18846 * 35.0)), add(get(t_18845, NM(81), SITE(23186)), Value(20.0)), 1) && ((N8_18846 * 35.0) < (num(get(t_18845, NM(82), SITE(23187))) - 20.0))) ? ({ const Value t36099[] = {L2_17171->v, ({ const Value t36100[] = {get(world_17120, NM(72), SITE(23185)), Value(1400.0), Value(N8_18846)}; call(G.hash_29, undefined, t36100, uint32_t(3)); })}; call(G.street_1351, undefined, t36099, uint32_t(2)); }) : Value(0.0)); double d_18848 = ((N8_18846 * 35.0) - num(X_18841)); double k2_18849 = ({ double t36103 = ({ double t36101 = (0.8 * num(on13_18847)); (t36101 * num(get(L2_17171->v, NM(179), SITE(23188)))); }); (t36103 * (1.0 - num(({ const Value t36102[] = {Value(std::fabs(d_18848)), Value(5.0), Value(17.0)}; call(G.ease_28, undefined, t36102, uint32_t(3)); })))); });
if (less(Value(k2_18849), ({ const Value t36107 = ({ Value t36105; t36105 = ({ const Value t36106 = best2_18844; if (t36106.none()) goto L36104; get(t36106, NM(107), SITE(23189)); }); L36104: t36105; }); truthy(t36107) ? t36107 : Value(0.04); }), 1)) {
(void)(best2_18844 = ({ const Value t36108[] = {Value(d_18848), Value(7.0), Value(k2_18849), ({ const Value t36109[] = {G.WARM7_1385}; call(G.hexOf2_1374, undefined, t36109, uint32_t(1)); })}; call(G.from_533, undefined, t36108, uint32_t(4)); }));
}
}
}
}
if ((less(aside5_18843, Value(2.0), 1) && less(get(L2_17171->v, NM(179), SITE(23190)), Value(0.05), 1))) {
{
for (Walk t36110(near11_17254->v); t36110.next();) { Value t_18850 = t36110.now();
if (equal(get(t_18850, NM(9), SITE(23191)), TX(17))) {
{
double k2_18851 = ({ double t36114 = ({ double t36112 = (0.75 * num(get(L2_17171->v, NM(179), SITE(23192)))); (t36112 * num(({ const Value t36111[] = {aside5_18843, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t36111, uint32_t(3)); }))); }); (t36114 * (1.0 - num(({ const Value t36113[] = {Value(std::fabs((num(X_18841) - num(get(t_18850, NM(81), SITE(23193)))))), Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t36113, uint32_t(3)); })))); });
if (less(Value(k2_18851), ({ const Value t36118 = ({ Value t36116; t36116 = ({ const Value t36117 = best2_18844; if (t36117.none()) goto L36115; get(t36117, NM(107), SITE(23194)); }); L36115: t36116; }); truthy(t36118) ? t36118 : Value(0.04); }), 1)) {
(void)(best2_18844 = ({ const Value t36119[] = {Value((num(get(t_18850, NM(81), SITE(23195))) - num(X_18841))), Value(9.0), Value(k2_18851), TX(1704)}; call(G.from_533, undefined, t36119, uint32_t(4)); }));
}
}
}
}
}
}
return best2_18844;
}
// function 49922
Value w2119(const Call& c) { (void)c;   Box* moves_19136 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_19140 = c.fn->held_()[1];  Value a2_19141 = restArgs(c, 0); 
(void)(moves_19136->v = Value(true));
return ({ Arr* t36737 = array(1); spread(t36737, a2_19141); const Value t36737r = call(q2_19140, undefined, t36737->a, uint32_t(t36737->n)); keep(t36737); t36737r; });
}
// function 49954
Value w2129(const Call& c) { (void)c;   Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17119 = c.fn->held_()[8]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17120 = c.fn->held_()[10]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17121 = c.fn->held_()[12]; Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[77].b); const Value paint4_19162 = c.fn->held_()[78]; const Value mk_19163 = c.fn->held_()[79];  Value K_19166 = c[0]; 
return f2128(({ const Value t36772 = K_19166; truthy(t36772) ? t36772 : f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); }), paint4_19162, mk_19163);
}
// function 56835
Value w2261(const Call& c) { (void)c;   const Value c2_19852 = c.fn->held_()[0];  Value p_19884 = c[0]; Value i_19885 = c[1]; 
return ({ const Value t38059 = c2_19852; const Value t38060 = element(t38059, (truthy(i_19885) ? TX(87) : TX(88))); ({ const Value t38061[] = {element(p_19884, 0.0), element(p_19884, 1.0)}; call(t38060, t38059, t38061, uint32_t(2)); }); });
}
// shop2 58186
Value f2305(double a2_20219, double w_20220, double u_20221, Value P14_20188, Value K_20187, Value L2_20192, Value r_20189, bool all6_20199) { Globals& G = *now_; 
(void)({ const Value t38787 = P14_20188; ({ const Value t38788[] = {Value(a2_20219), Value(0.7), Value(w_20220), Value(1.7), ({ const Value t38789 = K_20187; ({ const Value t38790[] = {({ const Value t38791 = K_20187; ({ const Value t38792[] = {({ const Value t38793 = L2_20192; ({ const Value t38794[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t38793, NM(229), SITE(24907), t38794, uint32_t(1)); }); }), G.WARM8_1563, Value(({ double t38796 = (less(({ const Value t38795[] = {Value(u_20221)}; call(r_20189, undefined, t38795, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t38796 * num(get(L2_20192, NM(179), SITE(24908)))); }))}; invoke(t38791, NM(189), SITE(24909), t38792, uint32_t(3)); }); })}; invoke(t38789, NM(188), SITE(24910), t38790, uint32_t(1)); }); })}; invoke(t38787, NM(204), SITE(24911), t38788, uint32_t(5)); }); });
if (all6_20199) {
(void)({ const Value t38797 = P14_20188; ({ const Value t38798[] = {listed({listed({listed({Value((a2_20219 + (w_20220 / 2.0))), Value(0.7)}), listed({Value((a2_20219 + (w_20220 / 2.0))), Value(2.4)})})}), ({ const Value t38799 = K_20187; ({ const Value t38800[] = {G.BLACK7_1564, Value(0.35)}; invoke(t38799, NM(188), SITE(24912), t38800, uint32_t(2)); }); }), Value(0.7)}; invoke(t38797, NM(205), SITE(24913), t38798, uint32_t(3)); }); });
}
return undefined;
}
// function 64481
Value w2447(const Call& c) { (void)c;   const Value x_21175 = c.fn->held_()[0]; const Value H5_21182 = c.fn->held_()[1]; const double e_21183 = num(c.fn->held_()[2]); const double y_21184 = num(c.fn->held_()[3]); const Value h4_21177 = c.fn->held_()[4];  Value a2_21192 = c[0]; 
return listed({listed({add(x_21175, Value((num(a2_21192) * 0.12))), Value((num(H5_21182) - 0.1))}), listed({add(x_21175, Value(((num(a2_21192) * e_21183) * 0.6))), Value((y_21184 + ((num(H5_21182) - num(h4_21177)) * 0.34)))}), listed({add(x_21175, Value((num(a2_21192) * e_21183))), Value(y_21184)})});
}
// tinhouse 64483
Value w2448(const Call& c) { Globals& G = *now_; (void)c;     Value K_21193 = c[0]; Value P14_21194 = c[1]; Value mat5_21195 = c[2]; Value s2_21196 = c[3]; Value t40764 = c[4]; if (t40764.undef()) t40764 = Value(object()); const Value t40765 = t40764; needObject(t40765); Value t40766 = get(t40765, NM(0), SITE(26118)); if (t40766.undef()) t40766 = Value(0.0); Value x_21197 = t40766; Value t40767 = get(t40765, NM(32), SITE(26119)); if (t40767.undef()) t40767 = Value(7.0); Value w_21198 = t40767; Value t40768 = get(t40765, NM(155), SITE(26120)); if (t40768.undef()) t40768 = Value(2.6); Value h4_21199 = t40768; Value t40769 = get(t40765, NM(310), SITE(26121)); if (t40769.undef()) t40769 = ({ Value t40771 = G.STRONG_1827; element(t40771, double(i32((num(({ const Value t40770[] = {s2_21196, Value(1.0)}; call(G.hash_29, undefined, t40770, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_21200 = t40769; Value roof4_21201 = get(t40765, NM(209), SITE(26122)); Value t40772 = get(t40765, NM(180), SITE(26123)); if (t40772.undef()) t40772 = Value(0.0); Value lit6_21202 = t40772; Value t40773 = get(t40765, NM(1504), SITE(26124)); if (t40773.undef()) t40773 = Value(less(({ const Value t40774[] = {s2_21196, Value(2.0)}; call(G.hash_29, undefined, t40774, uint32_t(2)); }), Value(0.5), 0)); Value veranda_21203 = t40773; 
Value rc_21205 = ({ const Value t40776 = roof4_21201; truthy(t40776) ? t40776 : ({ Value t40775 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t40775, double(i32((num(f2449(3.0, s2_21196)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t40777 = P14_21194; ({ const Value t40778[] = {x_21197, Value(0.0), w_21198, h4_21199, ({ const Value t40779[] = {wall4_21200}; call(mat5_21195, undefined, t40779, uint32_t(1)); })}; invoke(t40777, NM(204), SITE(26125), t40778, uint32_t(5)); }); });
if (truthy(({ const Value t40780[] = {P14_21194}; call(G.all2_1831, undefined, t40780, uint32_t(1)); }))) {
(void)({ const Value t40781 = P14_21194; ({ const Value t40782[] = {x_21197, Value(0.0), w_21198, Value(0.45), ({ const Value t40783 = K_21193; ({ const Value t40784[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40783, NM(188), SITE(26126), t40784, uint32_t(2)); }); }), Value(false)}; invoke(t40781, NM(204), SITE(26127), t40782, uint32_t(6)); }); });
}
(void)f2450((num(w_21198) * 0.12), 11.0, K_21193, P14_21194, x_21197, mat5_21195, s2_21196, lit6_21202);
if (less(w_21198, Value(6.0), 1)) {
(void)f2450((num(w_21198) * 0.72), 12.0, K_21193, P14_21194, x_21197, mat5_21195, s2_21196, lit6_21202);
}
(void)({ const Value t40785 = P14_21194; ({ const Value t40786[] = {add(x_21197, Value((num(w_21198) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t40787[] = {({ Value t40788 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t40788, double(i32((num(f2449(5.0, s2_21196)) * 3.0)) | i32(0.0))); })}; call(mat5_21195, undefined, t40787, uint32_t(1)); })}; invoke(t40785, NM(204), SITE(26128), t40786, uint32_t(5)); }); });
(void)({ const Value t40789 = P14_21194; ({ const Value t40790[] = {listed({listed({Value((num(x_21197) - 0.4)), Value((num(h4_21199) - 0.05))}), listed({add(x_21197, Value(0.5)), add(h4_21199, Value(1.15))}), listed({Value((num(add(x_21197, w_21198)) - 0.5)), add(h4_21199, Value(1.15))}), listed({add(add(x_21197, w_21198), Value(0.4)), Value((num(h4_21199) - 0.05))})}), ({ const Value t40791[] = {rc_21205}; call(mat5_21195, undefined, t40791, uint32_t(1)); })}; invoke(t40789, NM(203), SITE(26129), t40790, uint32_t(2)); }); });
if (truthy(({ const Value t40792[] = {P14_21194}; call(G.all2_1831, undefined, t40792, uint32_t(1)); }))) {
{
Value l_21210 = Value(array());
{ double a2_21211 = 1.0;
for (; less(Value(a2_21211), w_21198, 0); (void)(a2_21211 = (a2_21211 + 0.7))) {
(void)({ const Value t40794 = l_21210; ({ const Value t40795[] = {listed({listed({add(x_21197, Value(a2_21211)), h4_21199}), listed({add(x_21197, ({ const Value t40796[] = {Value(0.5), Value((num(w_21198) - 0.5)), Value((a2_21211 / num(w_21198)))}; call(G.mix_26, undefined, t40796, uint32_t(3)); })), add(h4_21199, Value(1.1))})})}; invoke(t40794, NM(5), SITE(26130), t40795, uint32_t(1)); }); });
} }
(void)({ const Value t40797 = P14_21194; ({ const Value t40798[] = {l_21210, ({ const Value t40799 = K_21193; ({ const Value t40800[] = {G.BLACK8_1826, Value(0.17)}; invoke(t40799, NM(188), SITE(26131), t40800, uint32_t(2)); }); }), Value(0.6)}; invoke(t40797, NM(205), SITE(26132), t40798, uint32_t(3)); }); });
if (less(f2449(6.0, s2_21196), Value(0.5), 0)) {
(void)({ const Value t40801 = P14_21194; ({ const Value t40802[] = {listed({listed({add(x_21197, Value((num(w_21198) * 0.3))), add(h4_21199, Value(0.5))}), listed({add(x_21197, Value((num(w_21198) * 0.34))), add(h4_21199, Value(0.85))}), listed({add(x_21197, Value((num(w_21198) * 0.46))), add(h4_21199, Value(0.8))}), listed({add(x_21197, Value((num(w_21198) * 0.42))), add(h4_21199, Value(0.45))})}), ({ const Value t40803 = K_21193; ({ const Value t40804[] = {G.BLACK8_1826, Value(0.14)}; invoke(t40803, NM(188), SITE(26133), t40804, uint32_t(2)); }); }), Value(false)}; invoke(t40801, NM(203), SITE(26134), t40802, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_21203)) {
{
(void)({ const Value t40805 = P14_21194; ({ const Value t40806[] = {listed({listed({Value((num(x_21197) - 0.3)), Value((num(h4_21199) - 0.3))}), listed({add(x_21197, Value(0.1)), add(h4_21199, Value(0.15))}), listed({Value((num(add(x_21197, w_21198)) - 0.1)), add(h4_21199, Value(0.15))}), listed({add(add(x_21197, w_21198), Value(0.3)), Value((num(h4_21199) - 0.3))})}), ({ const Value t40807[] = {rc_21205}; call(mat5_21195, undefined, t40807, uint32_t(1)); })}; invoke(t40805, NM(203), SITE(26135), t40806, uint32_t(2)); }); });
(void)({ const Value t40808 = P14_21194; ({ const Value t40809[] = {({ const Value t40810 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t40811[] = {Value(function(w2451, "", 1, {x_21197, w_21198, h4_21199}, 2))}; invoke(t40810, NM(41), SITE(26136), t40811, uint32_t(1)); }); }), ({ const Value t40812[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_21195, undefined, t40812, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_21194, NM(191), SITE(26137))))))}; invoke(t40808, NM(205), SITE(26138), t40809, uint32_t(3)); }); });
}
}
return undefined;
}
// l 64511
Value f2454(double y_21226, double k_21227, double x_21221, double r_21222, Value s2_21223, Value P14_21219, Value wood4_21224) { Globals& G = *now_; 
Value t_21228 = Value(array());
{ double i_21229 = 0.0;
for (; (i_21229 <= 18.0); (i_21229 = (i_21229 + 1.0))) {
{
double u_21230 = (((i_21229 / 18.0) * 2.0) - 1.0); double a2_21231 = (x_21221 + (u_21230 * r_21222));
(void)({ const Value t40835 = t_21228; ({ const Value t40836[] = {listed({listed({Value((a2_21231 + (0.2 * (num(({ const Value t40837[] = {s2_21223, Value(i_21229), Value(k_21227)}; call(G.hash_29, undefined, t40837, uint32_t(3)); })) - 0.5)))), Value((y_21226 * (1.0 - (u_21230 * u_21230))))}), listed({Value((a2_21231 + (0.35 * (num(({ const Value t40838[] = {s2_21223, Value(i_21229), Value((k_21227 + 1.0))}; call(G.hash_29, undefined, t40838, uint32_t(3)); })) - 0.5)))), Value((((y_21226 * (1.0 - (u_21230 * u_21230))) + 1.0) + (0.4 * num(({ const Value t40839[] = {s2_21223, Value(i_21229), Value((k_21227 + 2.0))}; call(G.hash_29, undefined, t40839, uint32_t(3)); })))))})})}; invoke(t40835, NM(5), SITE(26146), t40836, uint32_t(1)); }); });
}
} }
(void)({ const Value t40840 = P14_21219; ({ const Value t40841[] = {t_21228, wood4_21224, Value(Jmax(1.0, (0.1 * num(get(P14_21219, NM(191), SITE(26147))))))}; invoke(t40840, NM(205), SITE(26148), t40841, uint32_t(3)); }); });
(void)({ const Value t40842 = P14_21219; ({ const Value t40843[] = {listed({listed({listed({Value((x_21221 - r_21222)), Value(0.7)}), listed({Value((x_21221 - (r_21222 * 0.5))), Value((0.7 + (y_21226 * 0.75)))}), listed({Value(x_21221), Value((0.7 + y_21226))}), listed({Value((x_21221 + (r_21222 * 0.5))), Value((0.7 + (y_21226 * 0.75)))}), listed({Value((x_21221 + r_21222)), Value(0.7)})})}), wood4_21224, Value(Jmax(1.0, (0.09 * num(get(P14_21219, NM(191), SITE(26149))))))}; invoke(t40842, NM(205), SITE(26150), t40843, uint32_t(3)); }); });
return undefined;
}
// function 66617
Value w2512(const Call& c) { (void)c;   const Value K_21711 = c.fn->held_()[0]; const Value z_21713 = c.fn->held_()[1];  Value q2_21726 = c[0]; 
return ({ const Value t41872 = K_21711; ({ const Value t41873[] = {({ const Value t41874 = K_21711; ({ const Value t41875[] = {({ const Value t41876 = K_21711; ({ const Value t41877[] = {z_21713, ({ const Value t41878 = get(K_21711, NM(190), SITE(26839)); ({ const Value t41879[] = {q2_21726}; invoke(t41878, NM(229), SITE(26840), t41879, uint32_t(1)); }); })}; invoke(t41876, NM(248), SITE(26841), t41877, uint32_t(2)); }); }), get(get(K_21711, NM(190), SITE(26842)), NM(62), SITE(26843)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_21711, NM(190), SITE(26844)), NM(223), SITE(26845)))))))}; invoke(t41874, NM(189), SITE(26846), t41875, uint32_t(3)); }); })}; invoke(t41872, NM(188), SITE(26847), t41873, uint32_t(1)); }); });
}
// seen2 67914
bool f2590(Value q2_22260, Value K_22217, double W6_22239) { 
return (({ Value t42974 = element(q2_22260, 0.0); less(t42974, Value((num(get(get(K_22217, NM(204), SITE(27507)), NM(0), SITE(27508))) - (W6_22239 * 1.5))), 1); }) && ({ Value t42975 = element(q2_22260, 0.0); less(t42975, add(get(K_22217, NM(264), SITE(27509)), Value((W6_22239 * 1.5))), 0); }));
}
// r 69501
Value f2616(double n3_22516, double id_22507) { Globals& G = *now_; 
return ({ const Value t43561[] = {Value(id_22507), Value(n3_22516), Value(91.0)}; call(G.hash_29, undefined, t43561, uint32_t(3)); });
}
// function 70525
Value w2687(const Call& c) { (void)c;   const Value s2_23135 = c.fn->held_()[0];  Value q2_23160 = c[0]; 
return Value(((equal(get(q2_23160, NM(9), SITE(28579)), TX(97)) && less(Value((num(get(q2_23160, NM(81), SITE(28580))) - 900.0)), s2_23135, 0)) && less(add(get(q2_23160, NM(82), SITE(28581)), Value(900.0)), s2_23135, 1)));
}
// snowcaps 71752
Value f2692(Value K_23198, Value n3_23199, Value z_23200, Value i0_23201, Value N8_23202, Value x02_23203, Value dx_23204, Value SP_23205, Value Y_23206) { Globals& G = *now_; 
const Value t44980 = K_23198; needObject(t44980); Value c2_23207 = get(t44980, NM(99), SITE(28639)); Value css11_23208 = get(t44980, NM(188), SITE(28640)); Value mixc12_23209 = get(t44980, NM(189), SITE(28641)); Value L2_23210 = get(t44980, NM(190), SITE(28642)); Value world_23211 = get(t44980, NM(90), SITE(28643)); double low9_23213 = ({ Value t44983 = f2693(({ Value t44981 = get(K_23198, NM(344), SITE(28644)); element(t44981, get(K_23198, NM(345), SITE(28645))); }), world_23211, K_23198); Jmin(num(t44983), num(f2693(({ Value t44982 = get(K_23198, NM(344), SITE(28646)); element(t44982, get(K_23198, NM(347), SITE(28647))); }), world_23211, K_23198))); });
if ((low9_23213 > 6000.0)) {
return undefined;
}
double m3_23214 = ({ Value t44984 = get(K_23198, NM(154), SITE(28648)); (num(t44984) / num(add(z_23200, get(K_23198, NM(249), SITE(28649))))); }); Value air_23215 = ({ const Value t44985 = K_23198; ({ const Value t44986[] = {z_23200}; invoke(t44985, NM(256), SITE(28650), t44986, uint32_t(1)); }); });
(void)({ const Value t44987 = c2_23207; invoke(t44987, NM(132), SITE(28651), nullptr, uint32_t(0)); });
bool any2_23216 = false;
{ Box* i_23218 = box(Value(1.0));
for (bool t44988 = false;; t44988 = true) { if (t44988) { i_23218 = box(i_23218->v); (i_23218->v = Value((num(i_23218->v) + 1.0)));
 } if (!less(i_23218->v, N8_23202, 0)) break;
{
double X_23219 = (num(add(i0_23201, i_23218->v)) * num(dx_23204)); Value on13_23220 = ({ const Value t44989 = world_23211; ({ const Value t44990[] = {Value(X_23219), Value(function(w2694, "", 1, {world_23211, K_23198}, 2))}; invoke(t44989, NM(266), SITE(28652), t44990, uint32_t(2)); }); }); double h4_23221 = (num(({ const Value t44991 = get(K_23198, NM(62), SITE(28653)); ({ const Value t44992[] = {Value(X_23219), z_23200}; invoke(t44991, NM(6), SITE(28654), t44992, uint32_t(2)); }); })) - low9_23213); double h1_23222 = (num(({ const Value t44993 = get(K_23198, NM(62), SITE(28655)); ({ const Value t44994[] = {Value((X_23219 - num(dx_23204))), z_23200}; invoke(t44993, NM(6), SITE(28656), t44994, uint32_t(2)); }); })) - low9_23213);
if ((((h4_23221 <= 0.0) && (h1_23222 <= 0.0)) || less(on13_23220, Value(0.3), 0))) {
continue;
}
(void)(any2_23216 = true);
double a2_23224 = Jmax(0.0, h1_23222); double b_23225 = Jmax(0.0, h4_23221);
(void)({ const Value t44995 = c2_23207; ({ const Value t44996[] = {add(x02_23203, Value(((num(i_23218->v) - 1.0) * num(SP_23205)))), element(Y_23206, (num(i_23218->v) - 1.0))}; invoke(t44995, NM(139), SITE(28657), t44996, uint32_t(2)); }); });
(void)({ const Value t44997 = c2_23207; ({ const Value t44998[] = {add(x02_23203, Value((num(i_23218->v) * num(SP_23205)))), element(Y_23206, i_23218->v)}; invoke(t44997, NM(138), SITE(28658), t44998, uint32_t(2)); }); });
(void)({ const Value t44999 = c2_23207; ({ const Value t45000[] = {add(x02_23203, Value((num(i_23218->v) * num(SP_23205)))), add(element(Y_23206, i_23218->v), Value(((b_23225 * m3_23214) * 0.7)))}; invoke(t44999, NM(138), SITE(28659), t45000, uint32_t(2)); }); });
(void)({ const Value t45001 = c2_23207; ({ const Value t45002[] = {add(x02_23203, Value(((num(i_23218->v) - 0.5) * num(SP_23205)))), Value(({ double t45004 = (num(({ Value t45003 = element(Y_23206, i_23218->v); add(t45003, element(Y_23206, (num(i_23218->v) - 1.0))); })) / 2.0); (t45004 + f2695(((a2_23224 + b_23225) / 2.0), m3_23214, world_23211, n3_23199, i0_23201, i_23218)); }))}; invoke(t45001, NM(138), SITE(28660), t45002, uint32_t(2)); }); });
(void)({ const Value t45005 = c2_23207; ({ const Value t45006[] = {add(x02_23203, Value(((num(i_23218->v) - 1.0) * num(SP_23205)))), add(element(Y_23206, (num(i_23218->v) - 1.0)), Value(((a2_23224 * m3_23214) * 0.7)))}; invoke(t45005, NM(138), SITE(28661), t45006, uint32_t(2)); }); });
(void)({ const Value t45007 = c2_23207; invoke(t45007, NM(137), SITE(28662), nullptr, uint32_t(0)); });
}
} }
if (any2_23216) {
{
(void)({ const Value t45016 = ({ const Value t45008[] = {({ const Value t45009[] = {({ const Value t45010[] = {({ const Value t45011 = L2_23210; ({ const Value t45012[] = {listed({Value(242.0), Value(244.0), Value(246.0)})}; invoke(t45011, NM(229), SITE(28663), t45012, uint32_t(1)); }); }), get(L2_23210, NM(238), SITE(28664)), Value((0.25 + (num(air_23215) * 0.35)))}; call(mixc12_23209, undefined, t45010, uint32_t(3)); }), ({ const Value t45013[] = {({ const Value t45014 = K_23198; ({ const Value t45015[] = {z_23200}; invoke(t45014, NM(248), SITE(28665), t45015, uint32_t(1)); }); }), G.WHITE14_2019, Value(0.05)}; call(mixc12_23209, undefined, t45013, uint32_t(3)); }), Value((1.0 - num(get(L2_23210, NM(223), SITE(28666)))))}; call(mixc12_23209, undefined, t45009, uint32_t(3)); }), Value(0.94)}; call(css11_23208, undefined, t45008, uint32_t(2)); }); set(c2_23207, NM(49), t45016, SITE(28667)); t45016; });
(void)({ const Value t45017 = c2_23207; invoke(t45017, NM(134), SITE(28668), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// robed 72778
Value f2732(Value K_23531, Value X_23532, Value z_23533, Value i_23534, Value dir_23535, Value walk4_23536) { Globals& G = *now_; if (missing(dir_23535)) dir_23535 = Value(1.0); 
double s2_23537 = (equal(walk4_23536, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_23536)) * 0.07)); Value q2_23538 = ({ Value t45685 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t45685, Jmod(double(i32(num(i_23534)) & i32(255.0)), 6.0)); });
(void)({ const Value t45686 = K_23531; ({ const Value t45687[] = {X_23532, z_23533, ({ Obj* t45688 = object(4); copyInto(t45688, ({ const Value t45689 = K_23531; ({ const Value t45690[] = {i_23534}; invoke(t45689, NM(323), SITE(28994), t45690, uint32_t(1)); }); })); t45688->put(NM(85), dir_23535); t45688->put(NM(79), walk4_23536); t45688->put(NM(103), TX(1899)); Value{t45688}; })}; invoke(t45686, NM(96), SITE(28995), t45687, uint32_t(3)); }); });
Value P14_23539 = ({ const Value t45691[] = {K_23531, X_23532, z_23533, dir_23535, listed({listed({Value(((-0.27) - s2_23537)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_23537)), Value(0.1)})}), q2_23538}; call(G.cloth_2049, undefined, t45691, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_23534)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_23539, NM(191), SITE(28996)), Value(3.0), 1))) {
(void)({ const Value t45692 = P14_23539; ({ const Value t45693[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t45694 = K_23531; ({ const Value t45695[] = {({ const Value t45696 = K_23531; ({ const Value t45697[] = {({ const Value t45698 = get(K_23531, NM(190), SITE(28997)); ({ const Value t45699[] = {(truthy(Jmod(double(i32(num(i_23534)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_23538)}; invoke(t45698, NM(229), SITE(28998), t45699, uint32_t(1)); }); }), get(get(K_23531, NM(190), SITE(28999)), NM(62), SITE(29000)), Value((0.3 * num(get(get(K_23531, NM(190), SITE(29001)), NM(179), SITE(29002)))))}; invoke(t45696, NM(189), SITE(29003), t45697, uint32_t(3)); }); })}; invoke(t45694, NM(188), SITE(29004), t45695, uint32_t(1)); }); })}; invoke(t45692, NM(203), SITE(29005), t45693, uint32_t(2)); }); });
}
return undefined;
}
// tree 83197
Value w2884(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_24899 = c.fn->held_()[0]; const double X_24901 = num(c.fn->held_()[1]); const double z_24902 = num(c.fn->held_()[2]);  Value x_24932 = c[0]; Value dz_24933 = c[1]; Value w_24934 = c[2]; Value h4_24935 = c[3]; Value sd_24936 = c[4]; 
return ({ const Value t48780 = U2_24899; ({ const Value t48781[] = {TX(243), add(Value(X_24901), x_24932), add(Value(z_24902), dz_24933), w_24934, h4_24935, sd_24936, get(G.TOWER2_2374, NM(221), SITE(30812))}; invoke(t48780, NM(904), SITE(30813), t48781, uint32_t(7)); }); });
}
// hanging 83364
Value f2899(Value K_25045, Value Q_25046, double z_25047, Value o_25048) { Globals& G = *now_; 
const Value t49012 = listOf(({ const Value t49011[] = {K_25045, Value(z_25047), Value(40.0)}; call(G.span3_2414, undefined, t49011, uint32_t(3)); })); Value x02_25049 = element(t49012, 0.0); Value x12_25050 = element(t49012, 1.0); double m3_25051 = ({ Value t49013 = get(K_25045, NM(154), SITE(30980)); (num(t49013) / num(add(Value(z_25047), get(K_25045, NM(249), SITE(30981))))); }); Value see3_25052 = add(({ const Value t49014[] = {K_25045, Value(z_25047)}; call(G.up2_2427, undefined, t49014, uint32_t(2)); }), Value(5.0));
{ Box* i_25053 = box(Value(std::floor((num(x02_25049) / num(get(o_25048, NM(1564), SITE(30982)))))));
for (bool t49015 = false;; t49015 = true) { if (t49015) { i_25053 = box(i_25053->v); (i_25053->v = Value((num(i_25053->v) + 1.0)));
 } if (!({ Value t49016 = i_25053->v; less(t49016, Value(std::ceil((num(x12_25050) / num(get(o_25048, NM(1564), SITE(30983)))))), 2); })) break;
{

if (({ Value t49018 = f2900(0.0, Q_25046, z_25047, i_25053); less(t49018, ({ const Value t49017 = get(o_25048, NM(14), SITE(30984)); !t49017.none() ? t49017 : Value(0.4); }), 1); })) {
continue;
}
double X_25055 = ({ Value t49020 = ({ Value t49019 = add(i_25053->v, Value(0.5)); add(t49019, Value((0.3 * (num(f2900(1.0, Q_25046, z_25047, i_25053)) - 0.5)))); }); (num(t49020) * num(get(o_25048, NM(1564), SITE(30985)))); }); Value R3_25056 = ({ const Value t49021 = Q_25046; ({ const Value t49022[] = {Value(X_25055), Value(z_25047)}; invoke(t49021, NM(209), SITE(30986), t49022, uint32_t(2)); }); }); Value D9_25057 = ({ double t49025 = double(i32((num(f2900(2.0, Q_25046, z_25047, i_25053)) * 5.0)) | i32(0.0)); f2890(Q_25046, Value((z_25047 + 1.0)), t49025, ({ Obj* t49023 = object(2); copyInto(t49023, o_25048); t49023->put(NM(9), ({ const Value t49024 = get(o_25048, NM(9), SITE(30987)); truthy(t49024) ? t49024 : TX(1968); })); Value{t49023}; })); });
if ((((less(R3_25056, ({ Value t49027 = get(D9_25057, NM(155), SITE(30988)); add(t49027, ({ const Value t49026 = get(o_25048, NM(445), SITE(30989)); !t49026.none() ? t49026 : Value(34.0); })); }), 0) || less(Value(((num(R3_25056) - num(get(D9_25057, NM(155), SITE(30990)))) - 8.0)), see3_25052, 1)) || less(Value(X_25055), add(({ const Value t49028 = Q_25046; ({ const Value t49029[] = {Value(z_25047)}; invoke(t49028, NM(100), SITE(30991), t49029, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_25055 > (num(({ const Value t49030 = Q_25046; ({ const Value t49031[] = {Value(z_25047)}; invoke(t49030, NM(169), SITE(30992), t49031, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t49032[] = {K_25045, glue({get(D9_25057, NM(9), SITE(30993)), TX(470), get(D9_25057, NM(32), SITE(30994)), TX(470), get(D9_25057, NM(155), SITE(30995)), TX(470), get(D9_25057, NM(1561), SITE(30996))}), Value((num(get(D9_25057, NM(32), SITE(30997))) * 1.5)), Value(((-num(get(D9_25057, NM(155), SITE(30998)))) - 24.0)), Value(9.0), ({ const Value t49033 = K_25045; ({ const Value t49034[] = {Value(X_25055), Value(z_25047)}; invoke(t49033, NM(260), SITE(30999), t49034, uint32_t(2)); }); }), ({ const Value t49035 = K_25045; ({ const Value t49036[] = {add(add(add(({ const Value t49037 = Q_25046; ({ const Value t49038[] = {Value(X_25055)}; invoke(t49037, NM(336), SITE(31000), t49038, uint32_t(1)); }); }), R3_25056), Value(5.0)), Value((z_25047 * 0.015))), Value(z_25047)}; invoke(t49035, NM(261), SITE(31001), t49036, uint32_t(2)); }); }), Value(m3_25051), Value(function(w2901, "", 1, {D9_25057}, 2))}; call(G.lay_5644, undefined, t49032, uint32_t(9)); });
}
} }
return undefined;
}
// edge5 83416
Value f2908(double d2_25111, double n3_25099, double i0_25098, double dx_25097, Value ys_25101, Value c2_25090, double top2_25100, Value Q_25086, Value z_25087, Value bottom2_25104, Value PX_25093) { Globals& G = *now_; 
{ double i_25112 = 0.0;
for (; (i_25112 < n3_25099); (i_25112 = (i_25112 + 1.0))) {
{
double X_25113 = ((i0_25098 + i_25112) * dx_25097); Value y_25114 = element(ys_25101, i_25112);
(void)({ const Value t49161 = c2_25090; const Value t49162 = element(t49161, (truthy(i_25112) ? TX(87) : TX(88))); ({ const Value t49163[] = {f2907(i_25112, PX_25093, i0_25098, dx_25097, z_25087), (less(y_25114, Value(top2_25100), 2) ? Value(top2_25100) : (less(({ const Value t49165 = Q_25086; ({ const Value t49166[] = {Value(X_25113), z_25087}; invoke(t49165, NM(209), SITE(31085), t49166, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_25104 : Value((num(y_25114) - (d2_25111 * (1.0 + (0.7 * num(({ const Value t49164[] = {get(Q_25086, NM(72), SITE(31084)), Value(7201.0), Value((X_25113 / (9.0 + (num(z_25087) * 0.04))))}; call(G.noise_30, undefined, t49164, uint32_t(3)); })))))))))}; call(t49162, t49161, t49163, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 83883
Value w2951(const Call& c) { (void)c;   const double X_25408 = num(c.fn->held_()[0]); const Value K_25320 = c.fn->held_()[1]; const Value Q_25321 = c.fn->held_()[2]; const double z_25410 = num(c.fn->held_()[3]); const Value r_25407 = c.fn->held_()[4]; const Value busy3_25327 = c.fn->held_()[5];   
{ double e_25418 = 0.0;
for (; (e_25418 < 2.0); (e_25418 = (e_25418 + 1.0))) {
{
double x_25419 = ((X_25408 + (e_25418 * 3.0)) - 1.5);
(void)f2970(K_25320, Q_25321, x_25419, z_25410, less(({ const Value t49892[] = {Value((5.0 + e_25418))}; call(r_25407, undefined, t49892, uint32_t(1)); }), busy3_25327, 0));
}
} }
return undefined;
}
// belt 84140
Value f2994(Value K_25595, Value Q_25596, Value U2_25597, double z_25598) { Globals& G = *now_; 
if (truthy(get(K_25595, NM(1557), SITE(31781)))) {
{
(void)({ const Value t50370 = K_25595; ({ const Value t50371[] = {TX(491), made(SHAPE(459), {Value(z_25598), Value(5.2)})}; invoke(t50370, NM(1557), SITE(31782), t50371, uint32_t(2)); }); });
return undefined;
}
}
const Value t50372 = K_25595; needObject(t50372); Value c2_25599 = get(t50372, NM(99), SITE(31783)); Value time_25600 = get(t50372, NM(94), SITE(31784)); const Value t50374 = listOf(({ const Value t50373[] = {K_25595, Value(z_25598), Value(6.0)}; call(G.span3_2414, undefined, t50373, uint32_t(3)); })); Value x02_25601 = element(t50374, 0.0); Value x12_25602 = element(t50374, 1.0); double a2_25603 = Jmax(num(x02_25601), num(add(({ const Value t50375 = Q_25596; ({ const Value t50376[] = {Value(z_25598)}; invoke(t50375, NM(100), SITE(31785), t50376, uint32_t(1)); }); }), Value(14.0)))); double b_25604 = Jmin(num(x12_25602), (num(({ const Value t50377 = Q_25596; ({ const Value t50378[] = {Value(z_25598)}; invoke(t50377, NM(169), SITE(31786), t50378, uint32_t(1)); }); })) - 14.0)); double m3_25605 = ({ Value t50379 = get(K_25595, NM(154), SITE(31787)); (num(t50379) / num(add(Value(z_25598), get(K_25595, NM(249), SITE(31788))))); }); double H5_25606 = 5.2;
if ((b_25604 <= a2_25603)) {
return undefined;
}

(void)({ const Value t50380 = c2_25599; invoke(t50380, NM(132), SITE(31789), nullptr, uint32_t(0)); });
{ double X_25612 = (std::ceil((a2_25603 / 9.0)) * 9.0);
for (; (X_25612 < b_25604); (void)(X_25612 = (X_25612 + 9.0))) {
{
(void)({ const Value t50382 = c2_25599; ({ const Value t50383[] = {({ const Value t50384 = K_25595; ({ const Value t50385[] = {Value((X_25612 - 0.7)), Value(z_25598)}; invoke(t50384, NM(260), SITE(31790), t50385, uint32_t(2)); }); }), f2995(X_25612, 0.0, K_25595, Q_25596, z_25598)}; invoke(t50382, NM(139), SITE(31791), t50383, uint32_t(2)); }); });
(void)({ const Value t50386 = c2_25599; ({ const Value t50387[] = {({ const Value t50388 = K_25595; ({ const Value t50389[] = {Value(X_25612), Value(z_25598)}; invoke(t50388, NM(260), SITE(31792), t50389, uint32_t(2)); }); }), f2995(X_25612, H5_25606, K_25595, Q_25596, z_25598)}; invoke(t50386, NM(138), SITE(31793), t50387, uint32_t(2)); }); });
(void)({ const Value t50390 = c2_25599; ({ const Value t50391[] = {({ const Value t50392 = K_25595; ({ const Value t50393[] = {Value((X_25612 + 0.7)), Value(z_25598)}; invoke(t50392, NM(260), SITE(31794), t50393, uint32_t(2)); }); }), f2995(X_25612, 0.0, K_25595, Q_25596, z_25598)}; invoke(t50390, NM(138), SITE(31795), t50391, uint32_t(2)); }); });
}
} }
(void)({ const Value t50394 = f2996(listed({Value(112.0), Value(118.0), Value(124.0)}), K_25595, U2_25597); set(c2_25599, NM(131), t50394, SITE(31796)); t50394; });
(void)({ const double t50395 = Jmax(1.2, (0.16 * m3_25605)); set(c2_25599, NM(135), Value(t50395), SITE(31797)); t50395; });
(void)({ const Value t50396 = c2_25599; invoke(t50396, NM(136), SITE(31798), nullptr, uint32_t(0)); });
{ double i_25613 = std::floor(((a2_25603 - (num(time_25600) * 1.9)) / 1.3));
for (; ({ double t50398 = i_25613; (t50398 < ((b_25604 - (num(time_25600) * 1.9)) / 1.3)); }); (i_25613 = (i_25613 + 1.0))) {
{
Value r_25614 = ({ const Value t50399[] = {Value(77.0), Value(i_25613)}; call(G.hash_29, undefined, t50399, uint32_t(2)); });
if (less(r_25614, Value(0.8), 1)) {
continue;
}
double X_25615 = ({ double t50400 = (i_25613 * 1.3); (t50400 + (num(time_25600) * 1.9)); });
if (((X_25615 < a2_25603) || (X_25615 > b_25604))) {
continue;
}
(void)({ const Value t50401 = f2996((less(r_25614, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_25595, U2_25597); set(c2_25599, NM(49), t50401, SITE(31799)); t50401; });
(void)({ const Value t50402 = c2_25599; invoke(t50402, NM(132), SITE(31800), nullptr, uint32_t(0)); });
{ double e_25616 = 0.0;
for (; (e_25616 < 6.0); (e_25616 = (e_25616 + 1.0))) {
{
double a3_25617 = ({ double t50406 = (({ double t50405 = e_25616; (t50405 + (0.5 * num(({ const Value t50404[] = {Value(i_25613), Value(78.0), Value(e_25616)}; call(G.hash_29, undefined, t50404, uint32_t(3)); })))); }) / 6.0); (t50406 * G.TAU44_2410); }); double R3_25618 = (({ double t50408 = (0.26 + (0.3 * num(r_25614))); (t50408 * (0.8 + (0.4 * num(({ const Value t50407[] = {Value(i_25613), Value(79.0), Value(e_25616)}; call(G.hash_29, undefined, t50407, uint32_t(3)); }))))); }) * m3_25605);
(void)({ const Value t50409 = c2_25599; ({ const Value t50410[] = {add(({ const Value t50411 = K_25595; ({ const Value t50412[] = {Value(X_25615), Value(z_25598)}; invoke(t50411, NM(260), SITE(31801), t50412, uint32_t(2)); }); }), Value(((std::cos(a3_25617) * R3_25618) * 1.15))), add(f2995(X_25615, ((H5_25606 + 0.45) + (0.28 * num(r_25614))), K_25595, Q_25596, z_25598), Value(((std::sin(a3_25617) * R3_25618) * 0.9)))}; invoke(t50409, NM(138), SITE(31802), t50410, uint32_t(2)); }); });
}
} }
(void)({ const Value t50413 = c2_25599; invoke(t50413, NM(137), SITE(31803), nullptr, uint32_t(0)); });
(void)({ const Value t50414 = c2_25599; invoke(t50414, NM(134), SITE(31804), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t50415 = c2_25599; invoke(t50415, NM(132), SITE(31805), nullptr, uint32_t(0)); });
(void)({ const Value t50416 = c2_25599; ({ const Value t50417[] = {({ const Value t50418 = K_25595; ({ const Value t50419[] = {Value(a2_25603), Value(z_25598)}; invoke(t50418, NM(260), SITE(31806), t50419, uint32_t(2)); }); }), f2995(a2_25603, H5_25606, K_25595, Q_25596, z_25598)}; invoke(t50416, NM(139), SITE(31807), t50417, uint32_t(2)); }); });
(void)({ const Value t50420 = c2_25599; ({ const Value t50421[] = {({ const Value t50422 = K_25595; ({ const Value t50423[] = {Value(b_25604), Value(z_25598)}; invoke(t50422, NM(260), SITE(31808), t50423, uint32_t(2)); }); }), f2995(b_25604, H5_25606, K_25595, Q_25596, z_25598)}; invoke(t50420, NM(138), SITE(31809), t50421, uint32_t(2)); }); });
(void)({ const Value t50424 = f2996(listed({Value(62.0), Value(66.0), Value(72.0)}), K_25595, U2_25597); set(c2_25599, NM(131), t50424, SITE(31810)); t50424; });
(void)({ const double t50425 = Jmax(2.4, (0.5 * m3_25605)); set(c2_25599, NM(135), Value(t50425), SITE(31811)); t50425; });
(void)({ const Value t50426 = c2_25599; invoke(t50426, NM(136), SITE(31812), nullptr, uint32_t(0)); });
(void)({ const Value t50427 = c2_25599; invoke(t50427, NM(132), SITE(31813), nullptr, uint32_t(0)); });
(void)({ const Value t50428 = c2_25599; ({ const Value t50429[] = {({ const Value t50430 = K_25595; ({ const Value t50431[] = {Value(a2_25603), Value(z_25598)}; invoke(t50430, NM(260), SITE(31814), t50431, uint32_t(2)); }); }), f2995(a2_25603, (H5_25606 + 0.3), K_25595, Q_25596, z_25598)}; invoke(t50428, NM(139), SITE(31815), t50429, uint32_t(2)); }); });
(void)({ const Value t50432 = c2_25599; ({ const Value t50433[] = {({ const Value t50434 = K_25595; ({ const Value t50435[] = {Value(b_25604), Value(z_25598)}; invoke(t50434, NM(260), SITE(31816), t50435, uint32_t(2)); }); }), f2995(b_25604, (H5_25606 + 0.3), K_25595, Q_25596, z_25598)}; invoke(t50432, NM(138), SITE(31817), t50433, uint32_t(2)); }); });
(void)({ const Value t50436 = f2996(listed({Value(214.0), Value(164.0), Value(62.0)}), K_25595, U2_25597); set(c2_25599, NM(131), t50436, SITE(31818)); t50436; });
(void)({ const double t50437 = 1.0; set(c2_25599, NM(135), Value(t50437), SITE(31819)); t50437; });
(void)({ const Value t50438 = c2_25599; invoke(t50438, NM(136), SITE(31820), nullptr, uint32_t(0)); });
return undefined;
}
// t 84538
Value f3028(Value q2_25859, Value K_25841) { 
return ({ const Value t51106 = K_25841; ({ const Value t51107[] = {({ const Value t51108 = K_25841; ({ const Value t51109[] = {({ const Value t51110 = get(K_25841, NM(190), SITE(32214)); ({ const Value t51111[] = {q2_25859}; invoke(t51110, NM(229), SITE(32215), t51111, uint32_t(1)); }); }), get(get(K_25841, NM(190), SITE(32216)), NM(62), SITE(32217)), Value(0.14)}; invoke(t51108, NM(189), SITE(32218), t51109, uint32_t(3)); }); })}; invoke(t51106, NM(188), SITE(32219), t51107, uint32_t(1)); }); });
}
// streetGlass 84873
Value f3060(Value K_26099) { Globals& G = *now_; 
for (Walk t51630(({ const Value t51631[] = {get(K_26099, NM(90), SITE(32567)), Value((num(get(K_26099, NM(81), SITE(32568))) - 3200.0)), add(get(K_26099, NM(81), SITE(32569)), Value(3200.0))}; call(G.domesNear_2350, undefined, t51631, uint32_t(3)); })); t51630.next();) { Value d_26100 = t51630.now();
{
Value Q_26101 = ({ const Value t51632[] = {get(K_26099, NM(90), SITE(32570)), d_26100}; call(G.domePlace_2422, undefined, t51632, uint32_t(2)); }); const Value t51634 = listOf(({ const Value t51633[] = {K_26099, Value(60.0), Value(60.0)}; call(G.span3_2414, undefined, t51633, uint32_t(3)); })); Value x02_26102 = element(t51634, 0.0); Value x12_26103 = element(t51634, 1.0);
if ((less(get(d_26100, NM(82), SITE(32571)), x02_26102, 1) && less(get(d_26100, NM(81), SITE(32572)), x12_26103, 0))) {
(void)f2932(K_26099, Q_26101);
}
(void)f3048(K_26099, Q_26101, TX(645));
}
}
return undefined;
}
// bent 84969
Value f3084(double v_26182, double d_26183, double g_26184) { Globals& G = *now_; if (missing(g_26184)) g_26184 = 0.0; 
Value sun_26185 = ({ const Value t51759[] = {Value((-5.2)), ({ const Value t51760[] = {Value(2.4), Value(17.0), Value(g_26184)}; call(G.mix_26, undefined, t51760, uint32_t(3)); }), Value(d_26183)}; call(G.mix_26, undefined, t51759, uint32_t(3)); });
return made(SHAPE(477), {Value(function(w3085, "before", 1, {sun_26185, Value(v_26182)}, 2)), Value(function(w3086, "after", 2, {Value(v_26182), Value(d_26183)}, 0))});
}
// locks 85893
Value f3127(Value K_26634) { Globals& G = *now_; 
Value out7_26635 = Value(array()); const Value t52689 = K_26634; needObject(t52689); Value X02_26636 = get(t52689, NM(88), SITE(33240)); Value X12_26637 = get(t52689, NM(89), SITE(33241));
for (Walk t52690(({ const Value t52691[] = {K_26634}; call(G.seen_2494, undefined, t52691, uint32_t(1)); })); t52690.next();) { Value q2_26638 = t52690.now();
{
Value S37_26639 = ({ const Value t52692[] = {get(K_26634, NM(90), SITE(33242)), q2_26638}; call(G.lockState_2330, undefined, t52692, uint32_t(2)); });
{ Box* k_26640 = box(Value(0.0));
for (bool t52693 = false;; t52693 = true) { if (t52693) { k_26640 = box(k_26640->v); (k_26640->v = Value((num(k_26640->v) + 1.0)));
 } if (!({ Value t52694 = k_26640->v; less(t52694, lengthOf(get(q2_26638, NM(1547), SITE(33243)), SITE(33244)), 0); })) break;
{
Value X_26641 = ({ Value t52695 = get(q2_26638, NM(1547), SITE(33245)); element(t52695, k_26640->v); });
if ((less(X_26641, Value((num(X02_26636) - 4.0)), 0) || less(X_26641, add(X12_26637, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t52696 = out7_26635; ({ const Value t52697[] = {listed({Value(99.0), Value(function(w3128, "", 0, {K_26634, q2_26638, X_26641}, 2))})}; invoke(t52696, NM(5), SITE(33246), t52697, uint32_t(1)); }); });
if (less(({ Value t52698 = get(S37_26639, NM(80), SITE(33247)); element(t52698, k_26640->v); }), Value(0.999), 0)) {
(void)({ const Value t52699 = out7_26635; ({ const Value t52700[] = {listed({Value((({ Value t52705 = ({ const Value t52701 = K_26634; ({ const Value t52702[] = {X_26641, Value(33.0)}; invoke(t52701, NM(260), SITE(33248), t52702, uint32_t(2)); }); }); less(t52705, ({ const Value t52703 = K_26634; ({ const Value t52704[] = {get(K_26634, NM(815), SITE(33249)), Value(33.0)}; invoke(t52703, NM(260), SITE(33250), t52704, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3129, "", 0, {K_26634, q2_26638, S37_26639, Value(reinterpret_cast<uint64_t>(k_26640), 0)}, 2))})}; invoke(t52699, NM(5), SITE(33251), t52700, uint32_t(1)); }); });
}
if (less(({ Value t52706 = get(S37_26639, NM(80), SITE(33252)); element(t52706, k_26640->v); }), Value(0.999), 0)) {
(void)({ const Value t52707 = out7_26635; ({ const Value t52708[] = {listed({add(G.Z0_2480, Value(0.1)), Value(function(w3130, "", 0, {K_26634, q2_26638, S37_26639, Value(reinterpret_cast<uint64_t>(k_26640), 0)}, 2))})}; invoke(t52707, NM(5), SITE(33253), t52708, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t52709 = out7_26635; ({ const Value t52710[] = {listed({Value(99.0), Value(function(w3131, "", 0, {K_26634, q2_26638}, 2))})}; invoke(t52709, NM(5), SITE(33254), t52710, uint32_t(1)); }); });
{ double i_26642 = 0.0;
for (; ({ double t52712 = i_26642; less(Value(t52712), get(q2_26638, NM(1548), SITE(33255)), 0); }); (i_26642 = (i_26642 + 1.0))) {
for (Walk t52713(f3141(q2_26638, i_26642)); t52713.next();) { Value w_26643 = t52713.now();
if ((({ Value t52714 = get(w_26643, NM(76), SITE(33256)); less(t52714, Value((num(X02_26636) - 2.0)), 1); }) && ({ Value t52715 = get(w_26643, NM(76), SITE(33257)); less(t52715, add(X12_26637, Value(2.0)), 0); }))) {
(void)({ const Value t52716 = out7_26635; ({ const Value t52717[] = {listed({get(w_26643, NM(74), SITE(33258)), Value(function(w3132, "", 0, {K_26634, w_26643}, 2))})}; invoke(t52716, NM(5), SITE(33259), t52717, uint32_t(1)); }); });
}
}
} }
}
}
return out7_26635;
}
// sill2 85909
Value f3133(Value K_26644, Value q2_26645, Value X_26646) { Globals& G = *now_; 
const Value t52719 = ({ const Value t52718[] = {K_26644, X_26646}; call(G.quadOf_2508, undefined, t52718, uint32_t(2)); }); needObject(t52719); Value quad_26647 = get(t52719, NM(1588), SITE(33260));
(void)({ const Value t52720[] = {G.Z0_2480, Value((num(G.Z1_2481) - 0.3)), Value(0.0), Value(0.0), TX(1427), Value(0.0), Value(0.0), Value(0.0)}; call(quad_26647, undefined, t52720, uint32_t(8)); });
const Value t52721 = K_26644; needObject(t52721); Value c2_26648 = get(t52721, NM(99), SITE(33261)); const Value t52723 = ({ const Value t52722[] = {K_26644, X_26646}; call(G.quadOf_2508, undefined, t52722, uint32_t(2)); }); needObject(t52723); Value p_26649 = get(t52723, NM(571), SITE(33262));
(void)({ double t52726 = (num(G.Z0_2480) - 0.1); Value t52727 = G.Z1_2481; f3134(Value(t52726), t52727, (-0.9), 0.9, ({ const Value t52724[] = {K_26644, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t52725[] = {K_26644}; call(G.soft5_2489, undefined, t52725, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52724, uint32_t(3)); }), c2_26648, p_26649); });
(void)({ double t52729 = (num(G.Z0_2480) - 0.1); Value t52730 = G.Z1_2481; double t52731 = ((-G.T2_2509) - 0.06); double t52732 = (G.T2_2509 + 0.06); f3134(Value(t52729), t52730, t52731, t52732, ({ const Value t52728[] = {K_26644, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52728, uint32_t(3)); }), c2_26648, p_26649); });
{ Value z_26656 = G.Z0_2480;
for (; ({ Value t52734 = z_26656; less(t52734, Value((num(G.Z1_2481) - 0.6)), 0); }); (void)(z_26656 = add(z_26656, Value(1.2)))) {
{
(void)({ Value t52737 = z_26656; Value t52738 = add(z_26656, Value(0.6)); f3134(t52737, t52738, (-0.9), (-0.5), ({ const Value t52735[] = {K_26644, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t52736[] = {K_26644}; call(G.soft5_2489, undefined, t52736, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52735, uint32_t(3)); }), c2_26648, p_26649); });
(void)({ Value t52742 = add(z_26656, Value(0.6)); double t52743 = ({ Value t52739 = G.Z1_2481; Jmin(num(t52739), num(add(z_26656, Value(1.2)))); }); f3134(t52742, Value(t52743), 0.5, 0.9, ({ const Value t52740[] = {K_26644, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t52741[] = {K_26644}; call(G.soft5_2489, undefined, t52741, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52740, uint32_t(3)); }), c2_26648, p_26649); });
}
} }
(void)({ q2_26645; undefined; });
return undefined;
}
// mast2 87000
Value f3169(Value K_26887, Value B8_26888, Value P14_26889, Value x_26890) { 
Value m3_26891 = get(B8_26888, NM(191), SITE(33602)); Value t_26892 = get(K_26887, NM(94), SITE(33603));
(void)({ const Value t53312 = B8_26888; ({ const Value t53313[] = {listed({listed({listed({x_26890, Value(4.3)}), listed({x_26890, Value(7.2)})}), listed({listed({Value((num(x_26890) - 0.5)), Value(5.9)}), listed({add(x_26890, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_26890) - 0.34)), Value(6.5)}), listed({add(x_26890, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_26891)))), Value(1.0), ({ const Value t53314[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_26889, undefined, t53314, uint32_t(1)); })}; invoke(t53312, NM(205), SITE(33604), t53313, uint32_t(4)); }); });
(void)({ const Value t53315 = B8_26888; ({ const Value t53316[] = {listed({listed({add(x_26890, Value(0.1)), Value(4.84)}), listed({add(x_26890, Value(0.52)), Value(5.3)}), listed({add(x_26890, Value(0.46)), Value(4.72)})}), ({ const Value t53317[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_26889, undefined, t53317, uint32_t(1)); })}; invoke(t53315, NM(242), SITE(33605), t53316, uint32_t(2)); }); });
(void)({ const Value t53318 = B8_26888; ({ const Value t53319[] = {listed({listed({listed({add(x_26890, Value(0.3)), Value(5.02)}), listed({add(x_26890, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t53318, NM(205), SITE(33606), t53319, uint32_t(3)); }); });
(void)({ const Value t53320 = B8_26888; ({ const Value t53321[] = {Value((num(x_26890) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t53322[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_26889, undefined, t53322, uint32_t(1)); })}; invoke(t53320, NM(227), SITE(33607), t53321, uint32_t(5)); }); });
double on13_26893 = (0.5 + (0.5 * std::sin((num(t_26892) * 2.2))));
(void)({ Value t53326 = get(K_26887, NM(99), SITE(33609)); ({ const Value t53325 = ({ const Value t53323 = K_26887; ({ const Value t53324[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_26893) * on13_26893)))}; invoke(t53323, NM(188), SITE(33608), t53324, uint32_t(2)); }); }); set(t53326, NM(49), t53325, SITE(33610)); t53325; }); });
(void)({ const Value t53327 = get(K_26887, NM(99), SITE(33611)); ({ const Value t53328[] = {Value((({ Value t53331 = ({ const Value t53329 = B8_26888; ({ const Value t53330[] = {x_26890}; invoke(t53329, NM(76), SITE(33612), t53330, uint32_t(1)); }); }); (num(t53331) - (0.05 * num(m3_26891))); }) - 0.6)), ({ const Value t53332 = B8_26888; ({ const Value t53333[] = {Value(7.32), x_26890}; invoke(t53332, NM(198), SITE(33613), t53333, uint32_t(2)); }); }), Value(((0.1 * num(m3_26891)) + 1.2)), Value(((0.1 * num(m3_26891)) + 1.2))}; invoke(t53327, NM(235), SITE(33614), t53328, uint32_t(4)); }); });
return undefined;
}
Value w3169(const Call& c) { (void)c;  return Value(f3169(c[0], c[1], c[2], c[3])); }
// suit 87095
Value f3172(Value K_26917, Value x_26918, Value y_26919, double m3_26920, Value o_26921) { Globals& G = *now_; if (missing(o_26921)) o_26921 = Value(object()); 
double id_26922 = std::fabs(std::floor(num(({ const Value t53412 = get(o_26921, NM(1), SITE(33650)); truthy(t53412) ? t53412 : Value(0.0); })))); bool she_26923 = less(({ const Value t53413[] = {Value(id_26922), Value(8131.0)}; call(G.hash_29, undefined, t53413, uint32_t(2)); }), Value(0.5), 0); const Value t53416 = listOf(({ Value t53415 = G.PERSON_2578; element(t53415, std::floor((6.0 * num(({ const Value t53414[] = {Value(id_26922), Value(8132.0)}; call(G.hash_29, undefined, t53414, uint32_t(2)); }))))); })); Value hair_26924 = element(t53416, 0.0); Value skin2_26925 = element(t53416, 1.0); Value base9_26926 = made(SHAPE(495), {hair_26924, skin2_26925, Value(she_26923), ({ const Value t53417 = get(o_26921, NM(107), SITE(33651)); truthy(t53417) ? t53417 : Value((she_26923 ? 0.95 : 1.02)); }), Value(((she_26923 && less(({ const Value t53418[] = {Value(id_26922), Value(8133.0)}; call(G.hash_29, undefined, t53418, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_26923 && less(({ const Value t53419[] = {Value(id_26922), Value(8133.0)}; call(G.hash_29, undefined, t53419, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_26923 && less(({ const Value t53420[] = {Value(id_26922), Value(8134.0)}; call(G.hash_29, undefined, t53420, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t53421 = K_26917; needObject(t53421); Value c2_26927 = get(t53421, NM(99), SITE(33652)); Value t_26928 = add(get(K_26917, NM(94), SITE(33653)), Value(Jmod(id_26922, 50.0)));
(void)({ const Value t53422 = c2_26927; invoke(t53422, NM(54), SITE(33654), nullptr, uint32_t(0)); });
if (truthy(get(o_26921, NM(607), SITE(33655)))) {
{
(void)({ const Value t53423 = c2_26927; ({ const Value t53424[] = {x_26918, y_26919}; invoke(t53423, NM(153), SITE(33656), t53424, uint32_t(2)); }); });
(void)({ const Value t53425 = c2_26927; ({ const Value t53426[] = {Value(({ double t53428 = (-num(get(o_26921, NM(607), SITE(33657)))); (t53428 * num(({ const Value t53427 = get(o_26921, NM(85), SITE(33658)); truthy(t53427) ? t53427 : Value(1.0); }))); }))}; invoke(t53425, NM(526), SITE(33659), t53426, uint32_t(1)); }); });
(void)(x_26918 = (y_26919 = Value(0.0)));
}
}
(void)({ Value t53441 = x_26918; double t53442 = ({ Value t53430 = y_26919; (num(t53430) - (num(({ const Value t53429 = get(o_26921, NM(603), SITE(33660)); truthy(t53429) ? t53429 : Value(0.0); })) * m3_26920)); }); f465(c2_26927, t53441, Value(t53442), Value(m3_26920), ({ Obj* t53431 = object(13); copyInto(t53431, base9_26926); copyInto(t53431, f688(Value(id_26922), base9_26926)); t53431->put(NM(85), ({ const Value t53432 = get(o_26921, NM(85), SITE(33661)); truthy(t53432) ? t53432 : Value(1.0); })); t53431->put(NM(84), ({ const Value t53435 = ({ const Value t53434 = ({ Value t53433 = G.POSE_2579; element(t53433, get(o_26921, NM(84), SITE(33662))); }); truthy(t53434) ? t53434 : get(o_26921, NM(84), SITE(33663)); }); truthy(t53435) ? t53435 : (truthy(Jmod(id_26922, 3.0)) ? TX(47) : TX(743)); })); t53431->put(NM(79), get(o_26921, NM(370), SITE(33664))); t53431->put(NM(514), get(o_26921, NM(514), SITE(33665))); t53431->put(NM(474), get(o_26921, NM(474), SITE(33666))); t53431->put(NM(280), (truthy(get(o_26921, NM(514), SITE(33669))) ? Value(0.0) : get(get(K_26917, NM(190), SITE(33667)), NM(179), SITE(33668)))); t53431->put(NM(613), (less(get(get(K_26917, NM(190), SITE(33670)), NM(179), SITE(33671)), Value(0.02), 1) ? Value(function(w3173, "", 1, {K_26917}, 2)) : null)); t53431->put(NM(255), ({ const Value t53437 = get(o_26921, NM(248), SITE(33672)); truthy(t53437) ? t53437 : ({ const Value t53436[] = {K_26917}; call(G.tone__2580, undefined, t53436, uint32_t(1)); }); })); t53431->put(NM(195), ({ const Value t53440 = get(o_26921, NM(195), SITE(33673)); truthy(t53440) ? t53440 : ({ const Value t53438 = K_26917; ({ const Value t53439[] = {get(K_26917, NM(195), SITE(33674)), Value(0.8)}; invoke(t53438, NM(188), SITE(33675), t53439, uint32_t(2)); }); }); })); t53431->put(NM(94), t_26928); t53431->put(NM(93), t_26928); Value{t53431}; })); });
(void)({ const Value t53443 = c2_26927; invoke(t53443, NM(61), SITE(33676), nullptr, uint32_t(0)); });
return undefined;
}
// street5 89174
Value f3264(Value K_27629, double Z5_27630, double G14_27631, Value looks_27632, Value draw4_27633, Value o_27634) { Globals& G = *now_; if (missing(o_27634)) o_27634 = Value(object()); 
const Value t54826 = K_27629; needObject(t54826); Value world_27635 = get(t54826, NM(90), SITE(34562)); Value box10_27636 = get(t54826, NM(204), SITE(34563)); Value right_27637 = get(t54826, NM(264), SITE(34564)); Value PX_27638 = get(t54826, NM(260), SITE(34565)); Value PY_27639 = get(t54826, NM(261), SITE(34566)); Value f3_27640 = get(t54826, NM(154), SITE(34567)); Value dz_27641 = get(t54826, NM(249), SITE(34568)); Value s2_27642 = get(t54826, NM(81), SITE(34569)); Value around_27643 = get(t54826, NM(173), SITE(34570)); Value clearOf_27644 = get(t54826, NM(269), SITE(34571)); Value c2_27645 = get(t54826, NM(99), SITE(34572)); double m3_27646 = (num(f3_27640) / num(add(Value(Z5_27630), dz_27641))); double a2_27647 = (std::floor(((num(s2_27642) - ((({ Value t54828 = ({ const Value t54827[] = {s2_27642, Value(Z5_27630)}; call(PX_27638, undefined, t54827, uint32_t(2)); }); (num(t54828) - num(get(box10_27636, NM(0), SITE(34573)))); }) + 30.0) / m3_27646)) / G14_27631)) - 1.0); double b_27648 = std::ceil((num(add(s2_27642, Value((((num(right_27637) - num(({ const Value t54829[] = {s2_27642, Value(Z5_27630)}; call(PX_27638, undefined, t54829, uint32_t(2)); }))) + 30.0) / m3_27646)))) / G14_27631)); Value ink_27649 = ({ const Value t54830 = K_27629; ({ const Value t54831[] = {get(K_27629, NM(195), SITE(34574)), Value(0.5)}; invoke(t54830, NM(188), SITE(34575), t54831, uint32_t(2)); }); }); Value B8_27650 = get(get(get(K_27629, NM(90), SITE(34576)), NM(62), SITE(34577)), NM(944), SITE(34578)); Value sights8_27651 = ({ const Value t54832 = around_27643; ({ const Value t54833[] = {Value(function(w3265, "", 1, {}, 2))}; invoke(t54832, NM(4), SITE(34579), t54833, uint32_t(1)); }); });
(void)({ const double t54834 = 0.8; set(c2_27645, NM(135), Value(t54834), SITE(34580)); t54834; });
for (Walk t54835(({ const Value t54838 = ({ const Value t54836 = global(NM(126), SITE(34581)); ({ const Value t54837[] = {made(SHAPE(9), {Value(((b_27648 - a2_27647) + 1.0))}), Value(function(w3266, "", 2, {Value(a2_27647)}, 2))}; invoke(t54836, NM(127), SITE(34582), t54837, uint32_t(2)); }); }); ({ const Value t54839[] = {Value(function(w3267, "", 2, {Value(G14_27631), s2_27642}, 2))}; invoke(t54838, NM(21), SITE(34583), t54839, uint32_t(1)); }); })); t54835.next();) { Value i_27657 = t54835.now();
{
double X_27658 = (num(i_27657) * G14_27631); double mid6_27659 = (X_27658 + (G14_27631 / 2.0)); Value l_27660 = ({ const Value t54840[] = {K_27629, Value(mid6_27659)}; call(G.lookAt2_2696, undefined, t54840, uint32_t(2)); });
if (truthy(({ const Value t54853 = ({ const bool t54847 = ((!truthy(l_27660) || !truthy(({ const Value t54841 = looks_27632; ({ const Value t54842[] = {get(l_27660, NM(351), SITE(34584))}; invoke(t54841, NM(241), SITE(34585), t54842, uint32_t(1)); }); }))) || !truthy(({ const Value t54843[] = {Value(mid6_27659), Value(((G14_27631 / 2.0) + 9.0))}; call(clearOf_27644, undefined, t54843, uint32_t(2)); }))); t54847 ? Value(t54847) : ({ const bool t54846 = !truthy(get(o_27634, NM(232), SITE(34586))); !t54846 ? Value(t54846) : ({ const Value t54844 = sights8_27651; ({ const Value t54845[] = {Value(function(w3268, "", 1, {Value(mid6_27659), B8_27650, Value(G14_27631)}, 2))}; invoke(t54844, NM(8), SITE(34587), t54845, uint32_t(1)); }); }); }); }); truthy(t54853) ? t54853 : ({ Value t54849; t54849 = ({ const Value t54850 = o_27634; const Value t54851 = get(t54850, NM(1600), SITE(34588)); if (t54851.none()) goto L54848; ({ const Value t54852[] = {Value(mid6_27659), l_27660}; call(t54851, t54850, t54852, uint32_t(2)); }); }); L54848: t54849; }); }))) {
continue;
}
Value H5_27661 = ((Z5_27630 < 52.0) ? ({ const Value t54854 = world_27635; ({ const Value t54855[] = {Value(mid6_27659)}; invoke(t54854, NM(338), SITE(34589), t54855, uint32_t(1)); }); }) : Value(({ Value t54860 = ({ const Value t54856 = world_27635; ({ const Value t54857[] = {Value(mid6_27659)}; invoke(t54856, NM(338), SITE(34590), t54857, uint32_t(1)); }); }); Jmin(num(t54860), num(add(({ const Value t54858 = get(K_27629, NM(62), SITE(34591)); ({ const Value t54859[] = {Value(mid6_27659), Value(Z5_27630)}; invoke(t54858, NM(6), SITE(34592), t54859, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t54861[] = {K_27629, ({ const Value t54862[] = {K_27629, ({ const Value t54863[] = {Value(X_27658), Value(Z5_27630)}; call(PX_27638, undefined, t54863, uint32_t(2)); }), add(({ const Value t54864[] = {H5_27661, Value(Z5_27630)}; call(PY_27639, undefined, t54864, uint32_t(2)); }), Value(1.0)), Value(m3_27646), ink_27649}; call(G.pen5_2630, undefined, t54862, uint32_t(5)); }), Value(function(w3269, "", 1, {world_27635, Value(Z5_27630), i_27657}, 2)), i_27657, Value(G14_27631), Value(X_27658), l_27660}; call(draw4_27633, undefined, t54861, uint32_t(7)); });
}
}
return undefined;
}
// function 89739
Value w3317(const Call& c) { (void)c;     Value v_28056 = c[0]; 
return Value((num(v_28056) * 0.9));
}
// function 89906
Value w3333(const Call& c) { (void)c;     Value v_28146 = c[0]; 
return Value((num(v_28146) * 0.76));
}
// function 98367
Value w3653(const Call& c) { (void)c;     Value v_30395 = c[0]; 
return element(v_30395, 1.0);
}
// function 98541
Value w3685(const Call& c) { (void)c;   const Value g_30544 = c.fn->held_()[0]; const Value card3_30535 = c.fn->held_()[1]; const double k_30541 = num(c.fn->held_()[2]);  const Value t61771 = listOf(c[0]); Value x_30558 = element(t61771, 0.0); Value y_30559 = element(t61771, 1.0); Value i_30560 = c[1]; 
return ({ const Value t61772 = g_30544; const Value t61773 = element(t61772, (truthy(i_30560) ? TX(87) : TX(88))); ({ const Value t61774[] = {Value(((num(x_30558) - num(get(card3_30535, NM(297), SITE(38611)))) * k_30541)), Value(((num(get(card3_30535, NM(599), SITE(38612))) - num(y_30559)) * k_30541))}; call(t61773, t61772, t61774, uint32_t(2)); }); });
}
// aside 99278
Value f3758(Value x_31040, double X_31041, Value y_31042, double k_31043, Value H5_31044, Value tint4_31045) { Globals& G = *now_; 
Value P14_31046 = get(H5_31044, NM(601), SITE(39086));
if (!truthy(P14_31046)) {
return undefined;
}
Value f3_31047 = get(H5_31044, NM(154), SITE(39087)); Value w_31048 = get(H5_31044, NM(140), SITE(39088)); double reach5_31049 = (equal(w_31048, TX(1332)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_31046, NM(755), SITE(39089))) / 0.35)))) : (equal(w_31048, TX(659)) ? 0.34 : (equal(w_31048, TX(2277)) ? 0.2 : (equal(w_31048, TX(643)) ? 0.44 : 0.06)))); Value up6_31050 = element(get(P14_31046, NM(155), SITE(39090)), 1.0);
(void)f465(x_31040, Value(X_31041), y_31042, Value(k_31043), made(SHAPE(565), {Value((equal(w_31048, TX(2278)) ? 1.0 : (-1.0))), TX(48), get(H5_31044, NM(93), SITE(39091)), ({ const Value t62414 = get(H5_31044, NM(79), SITE(39092)); truthy(t62414) ? t62414 : ({ 0.0; undefined; }); }), Value(!equal(w_31048, TX(2278))), (equal(w_31048, TX(2278)) ? null : made(SHAPE(566), {listed({Value(reach5_31049), (equal(w_31048, TX(659)) ? Value((0.02 - (0.02 * num(element(get(P14_31046, NM(155), SITE(39093)), 0.0))))) : up6_31050)}), listed({Value((reach5_31049 + (equal(w_31048, TX(659)) ? 0.02 : 0.04))), (equal(w_31048, TX(659)) ? Value(((-0.05) - (num(element(get(P14_31046, NM(155), SITE(39094)), 0.0)) * 0.55))) : add(up6_31050, Value(0.03)))}), Value((equal(w_31048, TX(643)) ? 0.08 : 0.0))})), G.SHIRT2_3040, G.LEGS7_3042, G.SKIN7_3043, TX(1389), G.CAP2_3045, tint4_31045}));
(void)({ f3_31047; undefined; });
(void)({ G.ease5_3031; undefined; });
return undefined;
}
// lanesEach 99628
Value w3770(const Call& c) { (void)c;      
return Value(2.0);
}
// rear 101782
Value w3818(const Call& c) { (void)c;   const Value rear2_31418 = c.fn->held_()[0]; const Value base9_31408 = c.fn->held_()[1]; const double N8_31412 = num(c.fn->held_()[2]);  Value y_31440 = c[0]; 
return f3812(rear2_31418, y_31440, base9_31408, N8_31412);
}
// a2 102057
double f3880(double q2_31755, double H5_31724, Value d_31725, double W6_31723, double i2_31752) { 
return (((q2_31755 >= 0.0) && (q2_31755 < H5_31724)) ? (num(element(d_31725, ((q2_31755 * W6_31723) + i2_31752))) / 255.0) : 0.0);
}
// uS 102292
Value f3915(Value x_31968, Value y_31969, double kS_31793, double S37_31785, double sideY_31794, double TT_31787) { 
return listed({Value((((3.0 * kS_31793) + (num(x_31968) * kS_31793)) / S37_31785)), Value((((sideY_31794 - 3.0) - (num(y_31969) * kS_31793)) / TT_31787))});
}
// f3 102375
Value w3941(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// prop 128332
Value f4182(Value c2_33481, Value a2_33482, Value k_33483) { Globals& G = *now_; 
bool left_33484 = (equal(get(a2_33482, NM(10), SITE(41444)), TX(2513)) || equal(get(a2_33482, NM(10), SITE(41445)), TX(1389))); Value x_33485 = (left_33484 ? get(a2_33482, NM(1148), SITE(41446)) : get(a2_33482, NM(1736), SITE(41447))); Value y_33486 = (left_33484 ? get(a2_33482, NM(1149), SITE(41448)) : get(a2_33482, NM(1732), SITE(41449))); double d_33487 = ((G.Fc_3865 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t67020 = (less(k_33483, Value(14.0), 0) ? 1.0 : 1.2); set(c2_33481, NM(135), Value(t67020), SITE(41450)); t67020; });
(void)({ const Value t67021 = get(get(a2_33482, NM(351), SITE(41451)), NM(195), SITE(41452)); set(c2_33481, NM(131), t67021, SITE(41453)); t67021; });
(void)({ const Value t67024 = ({ const Value t67023 = ({ Value t67022 = made(SHAPE(607), {TX(348), TX(348), get(get(a2_33482, NM(351), SITE(41454)), NM(115), SITE(41455)), TX(2518), TX(2519), TX(2520), TX(2521)}); element(t67022, get(a2_33482, NM(10), SITE(41456))); }); truthy(t67023) ? t67023 : TX(2522); }); set(c2_33481, NM(49), t67024, SITE(41457)); t67024; });
(void)({ const Value t67025 = c2_33481; invoke(t67025, NM(132), SITE(41458), nullptr, uint32_t(0)); });
if (equal(get(a2_33482, NM(10), SITE(41459)), TX(606))) {
{
(void)({ const Value t67026 = c2_33481; ({ const Value t67027[] = {Value((num(x_33485) - (0.045 * num(k_33483)))), Value((num(y_33486) - (0.1 * num(k_33483)))), Value((0.09 * num(k_33483))), Value((0.11 * num(k_33483)))}; invoke(t67026, NM(227), SITE(41460), t67027, uint32_t(4)); }); });
}
}
if (equal(get(a2_33482, NM(10), SITE(41461)), TX(2523))) {
(void)({ double t67028 = (num(y_33486) - (0.04 * num(k_33483))); f4181(c2_33481, x_33485, t67028, (0.12 * num(k_33483)), 0.3); });
}
if (equal(get(a2_33482, NM(10), SITE(41462)), TX(675))) {
{
double w_33488 = (0.28 * num(k_33483)); double h4_33489 = (0.33 * num(k_33483)); Value t_33490 = add(y_33486, Value((0.05 * num(k_33483))));
(void)({ const Value t67029 = c2_33481; ({ const Value t67030[] = {Value((num(x_33485) - (w_33488 * 0.5))), t_33490, Value(w_33488), Value(h4_33489)}; invoke(t67029, NM(227), SITE(41463), t67030, uint32_t(4)); }); });
(void)({ const Value t67031 = c2_33481; ({ const Value t67032[] = {Value((num(x_33485) - (w_33488 * 0.28))), t_33490}; invoke(t67031, NM(139), SITE(41464), t67032, uint32_t(2)); }); });
(void)({ const Value t67033 = c2_33481; ({ const Value t67034[] = {Value((num(x_33485) - (w_33488 * 0.2))), y_33486}; invoke(t67033, NM(138), SITE(41465), t67034, uint32_t(2)); }); });
(void)({ const Value t67035 = c2_33481; ({ const Value t67036[] = {add(x_33485, Value((w_33488 * 0.2))), y_33486}; invoke(t67035, NM(138), SITE(41466), t67036, uint32_t(2)); }); });
(void)({ const Value t67037 = c2_33481; ({ const Value t67038[] = {add(x_33485, Value((w_33488 * 0.28))), t_33490}; invoke(t67037, NM(138), SITE(41467), t67038, uint32_t(2)); }); });
(void)({ const Value t67039 = c2_33481; ({ const Value t67040[] = {Value((num(x_33485) - (w_33488 * 0.32))), add(t_33490, Value((h4_33489 * 0.22)))}; invoke(t67039, NM(139), SITE(41468), t67040, uint32_t(2)); }); });
(void)({ const Value t67041 = c2_33481; ({ const Value t67042[] = {add(x_33485, Value((w_33488 * 0.32))), add(t_33490, Value((h4_33489 * 0.8)))}; invoke(t67041, NM(138), SITE(41469), t67042, uint32_t(2)); }); });
(void)({ const Value t67043 = c2_33481; ({ const Value t67044[] = {add(x_33485, Value((w_33488 * 0.32))), add(t_33490, Value((h4_33489 * 0.22)))}; invoke(t67043, NM(139), SITE(41470), t67044, uint32_t(2)); }); });
(void)({ const Value t67045 = c2_33481; ({ const Value t67046[] = {Value((num(x_33485) - (w_33488 * 0.32))), add(t_33490, Value((h4_33489 * 0.8)))}; invoke(t67045, NM(138), SITE(41471), t67046, uint32_t(2)); }); });
}
}
if (equal(get(a2_33482, NM(10), SITE(41472)), TX(2513))) {
{
(void)({ const Value t67047 = c2_33481; ({ const Value t67048[] = {x_33485, add(y_33486, Value((0.11 * num(k_33483)))), Value((0.145 * num(k_33483))), Value(0.0), Value(G.TAU60_3810)}; invoke(t67047, NM(146), SITE(41473), t67048, uint32_t(5)); }); });
(void)({ const Value t67049 = c2_33481; ({ const Value t67050[] = {add(x_33485, Value(((d_33487 * 0.02) * num(k_33483)))), add(y_33486, Value((0.06 * num(k_33483))))}; invoke(t67049, NM(139), SITE(41474), t67050, uint32_t(2)); }); });
(void)({ const Value t67051 = c2_33481; ({ const Value t67052[] = {add(x_33485, Value(((d_33487 * 0.14) * num(k_33483)))), add(y_33486, Value((0.07 * num(k_33483))))}; invoke(t67051, NM(138), SITE(41475), t67052, uint32_t(2)); }); });
(void)({ const Value t67053 = c2_33481; ({ const Value t67054[] = {add(x_33485, Value(((d_33487 * 0.02) * num(k_33483)))), add(y_33486, Value((0.15 * num(k_33483))))}; invoke(t67053, NM(139), SITE(41476), t67054, uint32_t(2)); }); });
(void)({ const Value t67055 = c2_33481; ({ const Value t67056[] = {add(x_33485, Value(((d_33487 * 0.14) * num(k_33483)))), add(y_33486, Value((0.14 * num(k_33483))))}; invoke(t67055, NM(138), SITE(41477), t67056, uint32_t(2)); }); });
}
}
if (equal(get(a2_33482, NM(10), SITE(41478)), TX(1389))) {
{
(void)({ const Value t67057 = c2_33481; ({ const Value t67058[] = {x_33485, add(y_33486, Value((0.15 * num(k_33483)))), Value((0.19 * num(k_33483))), Value(0.0), Value(G.TAU60_3810)}; invoke(t67057, NM(146), SITE(41479), t67058, uint32_t(5)); }); });
(void)({ const Value t67059 = c2_33481; ({ const Value t67060[] = {add(x_33485, Value((0.06 * num(k_33483)))), add(y_33486, Value((0.15 * num(k_33483))))}; invoke(t67059, NM(139), SITE(41480), t67060, uint32_t(2)); }); });
(void)({ const Value t67061 = c2_33481; ({ const Value t67062[] = {x_33485, add(y_33486, Value((0.15 * num(k_33483)))), Value((0.06 * num(k_33483))), Value(0.0), Value(G.TAU60_3810)}; invoke(t67061, NM(146), SITE(41481), t67062, uint32_t(5)); }); });
{ double n3_33491 = 0.0;
for (; (n3_33491 < 5.0); (n3_33491 = (n3_33491 + 1.0))) {
{
double e_33492 = ((({ double t67064 = n3_33491; (t67064 * G.TAU60_3810); }) / 5.0) + 0.3);
(void)({ const Value t67065 = c2_33481; ({ const Value t67066[] = {add(x_33485, Value(((std::cos(e_33492) * 0.06) * num(k_33483)))), add(y_33486, Value(((0.15 + (std::sin(e_33492) * 0.06)) * num(k_33483))))}; invoke(t67065, NM(139), SITE(41482), t67066, uint32_t(2)); }); });
(void)({ const Value t67067 = c2_33481; ({ const Value t67068[] = {add(x_33485, Value(((std::cos(e_33492) * 0.17) * num(k_33483)))), add(y_33486, Value(((0.15 + (std::sin(e_33492) * 0.17)) * num(k_33483))))}; invoke(t67067, NM(138), SITE(41483), t67068, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_33482, NM(10), SITE(41484)), TX(2524))) {
{
double X_33493 = (num(x_33485) - ((d_33487 * 0.22) * num(k_33483)));
(void)({ const Value t67069 = c2_33481; ({ const Value t67070[] = {Value((X_33493 - (0.08 * num(k_33483)))), Value((num(y_33486) - (0.02 * num(k_33483)))), Value((0.16 * num(k_33483))), Value((0.44 * num(k_33483))), Value((0.05 * num(k_33483)))}; invoke(t67069, NM(1468), SITE(41485), t67070, uint32_t(5)); }); });
(void)({ const Value t67071 = c2_33481; ({ const Value t67072[] = {Value(X_33493), Value((num(y_33486) - (0.02 * num(k_33483))))}; invoke(t67071, NM(139), SITE(41486), t67072, uint32_t(2)); }); });
(void)({ const Value t67073 = c2_33481; ({ const Value t67074[] = {Value(X_33493), Value((num(y_33486) - (0.08 * num(k_33483))))}; invoke(t67073, NM(138), SITE(41487), t67074, uint32_t(2)); }); });
(void)({ const Value t67075 = c2_33481; ({ const Value t67076[] = {Value((X_33493 + ((d_33487 * 0.1) * num(k_33483)))), Value((num(y_33486) - (0.16 * num(k_33483)))), add(x_33485, Value(((d_33487 * 0.06) * num(k_33483)))), Value((num(y_33486) - (0.02 * num(k_33483))))}; invoke(t67075, NM(322), SITE(41488), t67076, uint32_t(4)); }); });
(void)({ const Value t67077 = c2_33481; ({ const Value t67078[] = {add(x_33485, Value(((d_33487 * 0.22) * num(k_33483)))), Value((num(y_33486) - (0.01 * num(k_33483))))}; invoke(t67077, NM(138), SITE(41489), t67078, uint32_t(2)); }); });
}
}
if (equal(get(a2_33482, NM(10), SITE(41490)), TX(609))) {
{
(void)({ const Value t67079 = c2_33481; ({ const Value t67080[] = {Value((num(x_33485) - ((d_33487 * 0.3) * num(k_33483)))), Value((num(y_33486) - (0.42 * num(k_33483))))}; invoke(t67079, NM(139), SITE(41491), t67080, uint32_t(2)); }); });
(void)({ const Value t67081 = c2_33481; ({ const Value t67082[] = {add(x_33485, Value(((d_33487 * 0.34) * num(k_33483)))), add(y_33486, Value((0.5 * num(k_33483))))}; invoke(t67081, NM(138), SITE(41492), t67082, uint32_t(2)); }); });
(void)({ const Value t67083 = c2_33481; ({ const Value t67084[] = {add(x_33485, Value(((d_33487 * 0.14) * num(k_33483)))), add(y_33486, Value((0.55 * num(k_33483))))}; invoke(t67083, NM(139), SITE(41493), t67084, uint32_t(2)); }); });
(void)({ const Value t67085 = c2_33481; ({ const Value t67086[] = {add(x_33485, Value(((d_33487 * 0.54) * num(k_33483)))), add(y_33486, Value((0.55 * num(k_33483))))}; invoke(t67085, NM(138), SITE(41494), t67086, uint32_t(2)); }); });
}
}
if (equal(get(a2_33482, NM(10), SITE(41495)), TX(46))) {
(void)({ const Value t67087 = c2_33481; ({ const Value t67088[] = {Value((num(x_33485) - (0.025 * num(k_33483)))), Value((num(y_33486) - (0.08 * num(k_33483)))), Value((0.05 * num(k_33483))), Value((0.14 * num(k_33483)))}; invoke(t67087, NM(227), SITE(41496), t67088, uint32_t(4)); }); });
}
if (!equal(get(a2_33482, NM(10), SITE(41497)), TX(609))) {
(void)({ const Value t67089 = c2_33481; invoke(t67089, NM(134), SITE(41498), nullptr, uint32_t(0)); });
}
(void)({ const Value t67090 = c2_33481; invoke(t67090, NM(136), SITE(41499), nullptr, uint32_t(0)); });
return undefined;
}
// face4 130792
Value f4188(Value l_33524, double v_33525, Value x_33494, Value P14_33509, Value light4_33500, Value c2_33508) { Globals& G = *now_; 
(void)({ const Value t67144 = x_33494; invoke(t67144, NM(132), SITE(41530), nullptr, uint32_t(0)); });
(void)({ const Value t67145 = l_33524; ({ const Value t67146[] = {Value(function(w4189, "", 2, {x_33494, P14_33509}, 2))}; invoke(t67145, NM(12), SITE(41531), t67146, uint32_t(1)); }); });
(void)({ const Value t67147 = x_33494; invoke(t67147, NM(137), SITE(41532), nullptr, uint32_t(0)); });
(void)({ const Value t67149 = ({ const Value t67148[] = {f4185(v_33525, light4_33500, c2_33508)}; call(G.css7_3905, undefined, t67148, uint32_t(1)); }); set(x_33494, NM(49), t67149, SITE(41533)); t67149; });
(void)({ const Value t67150 = x_33494; invoke(t67150, NM(134), SITE(41534), nullptr, uint32_t(0)); });
(void)({ const Value t67152 = ({ const Value t67151[] = {f4185(v_33525, light4_33500, c2_33508)}; call(G.css7_3905, undefined, t67151, uint32_t(1)); }); set(x_33494, NM(131), t67152, SITE(41535)); t67152; });
(void)({ const double t67153 = 1.0; set(x_33494, NM(135), Value(t67153), SITE(41536)); t67153; });
(void)({ const Value t67154 = x_33494; invoke(t67154, NM(136), SITE(41537), nullptr, uint32_t(0)); });
return undefined;
}
// function 130794
Value w4189(const Call& c) { (void)c;   const Value x_33494 = c.fn->held_()[0]; const Value P14_33509 = c.fn->held_()[1];  Value p_33526 = c[0]; Value n4_33527 = c[1]; 
return ({ const Value t67155 = x_33494; const Value t67156 = element(t67155, (truthy(n4_33527) ? TX(87) : TX(88))); ({ Arr* t67157 = array(1); spread(t67157, ({ Arr* t67158 = array(1); spread(t67158, p_33526); const Value t67158r = call(P14_33509, undefined, t67158->a, uint32_t(t67158->n)); keep(t67158); t67158r; })); const Value t67157r = call(t67156, t67155, t67157->a, uint32_t(t67157->n)); keep(t67157); t67157r; }); });
}
// function 139770
Value w4370(const Call& c) { (void)c;   Box* GEAR2_33880 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_34274 = c[0]; 
return ({ const Value t68735 = get(element(GEAR2_33880->v, k_34274), NM(18), SITE(42922)); invoke(t68735, NM(1872), SITE(42923), nullptr, uint32_t(0)); });
}
// function 140366
Value w4417(const Call& c) { (void)c;   const Value i2_34441 = c.fn->held_()[0];  Value c2_34442 = c[0]; 
return Value(equal(get(c2_34442, NM(78), SITE(43301)), i2_34441));
}
// function 140573
Value w4447(const Call& c) { (void)c;   Box* i_34537 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_34539 = c[0]; 
return Value(({ Value t69649 = get(get(l_34539, NM(898), SITE(43689)), NM(78), SITE(43690)); equal(t69649, i_34537->v); }));
}
// sponsorOffers 140651
Value f4459(Value s2_34576) { Globals& G = *now_; 
double k_34577 = (1.0 + (num(get(s2_34576, NM(18), SITE(43759))) / 28.0)); Value list4_34578 = ({ const Value t69727[] = {s2_34576, ({ const Value t69728 = G.SPONSORS_4210; ({ const Value t69729[] = {Value(function(w4460, "", 1, {s2_34576}, 2))}; invoke(t69728, NM(4), SITE(43760), t69729, uint32_t(1)); }); })}; call(G.shuffle_4158, undefined, t69727, uint32_t(2)); }); Value easy2_34579 = ({ const Value t69730[] = {s2_34576, listed({TX(2937), TX(2938), TX(2939)})}; call(G.pick4_4155, undefined, t69730, uint32_t(2)); }); Value hard_34580 = ({ const Value t69731[] = {s2_34576, listed({TX(2940), TX(1387), TX(2941), TX(2942)})}; call(G.pick4_4155, undefined, t69731, uint32_t(2)); });
if (less(lengthOf(list4_34578, SITE(43761)), Value(2.0), 0)) {
return Value(array());
}

return listed({f4462(element(list4_34578, 0.0), easy2_34579, 150.0, s2_34576, k_34577), ({ Value t69732 = element(list4_34578, 1.0); f4462(t69732, hard_34580, (equal(hard_34580, TX(1387)) ? 420.0 : 330.0), s2_34576, k_34577); })});
}
Value w4459(const Call& c) { (void)c;  return Value(f4459(c[0])); }
// function 141699
Value w4488(const Call& c) { (void)c;     Value l_34686 = c[0]; 
return get(l_34686, NM(1919), SITE(44096));
}
// at 144420
Value w4713(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35485 = num(c.fn->held_()[0]); const double y12_35486 = num(c.fn->held_()[1]); const Value c2_35479 = c.fn->held_()[2]; const Value x_35487 = c.fn->held_()[3]; const double d_35484 = num(c.fn->held_()[4]); const Value X_35483 = c.fn->held_()[5]; const Value up6_35482 = c.fn->held_()[6]; const Value G14_35481 = c.fn->held_()[7]; const bool clu_35488 = truthy(c.fn->held_()[8]);  Value t_35490 = c[0]; 
double v_35491 = ({ Value t72663 = ({ const Value t72659[] = {t_35490, Value(0.85), Value(1.9)}; call(G.S16_4429, undefined, t72659, uint32_t(3)); }); (num(t72663) * ({ double t72662 = (1.0 - (0.5 * num(({ const Value t72660[] = {t_35490, Value(3.34), Value(3.66)}; call(G.S16_4429, undefined, t72660, uint32_t(3)); })))); (t72662 - (0.5 * num(({ const Value t72661[] = {t_35490, Value(3.78), Value(4.12)}; call(G.S16_4429, undefined, t72661, uint32_t(3)); })))); })); }); Value y_35492 = ({ const Value t72664[] = {Value(y02_35485), Value(y12_35486), Value(v_35491)}; call(G.mix21_4426, undefined, t72664, uint32_t(3)); }); Value show3_35493 = ({ const Value t72665[] = {t_35490, Value(1.95), Value(3.25)}; call(G.on3_4430, undefined, t72665, uint32_t(3)); }); Value m3_35494 = ({ const Value t72666[] = {t_35490, get(c2_35479, NM(877), SITE(46407)), x_35487, Value(d_35484), made(SHAPE(92), {((less(t_35490, Value(0.85), 0) || less(t_35490, Value(4.2), 1)) ? TX(3645) : ({ 0.0; undefined; }))})}; call(G.lies2_4436, undefined, t72666, uint32_t(5)); }); Value hx7_35495 = add(X_35483, Value((d_35484 * 0.2))); double hy2_35496 = 0.5;
if (truthy(show3_35493)) {
(void)({ const Value t72667[] = {m3_35494, Value((num(x_35487) - (d_35484 * 0.5))), Value((G.LIE_4431 + 0.34)), Value(1.0)}; call(G.reach4_4432, undefined, t72667, uint32_t(4)); });
} else {
if ((less(t_35490, Value(0.85), 0) || less(t_35490, Value(4.2), 1))) {
(void)({ const Value t72668[] = {m3_35494, add(X_35483, Value((d_35484 * 0.12))), Value(((y02_35485 + 0.06) + (0.03 * num(({ const Value t72669[] = {t_35490, Value((less(t_35490, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4417, undefined, t72669, uint32_t(2)); })))))}; call(G.reach4_4432, undefined, t72668, uint32_t(3)); });
} else {
(void)({ const Value t72670[] = {m3_35494, add(X_35483, Value((d_35484 * 0.22))), Value(({ Value t72671 = add(y_35492, Value(0.2)); Jmin(num(t72671), (G.LIE_4431 + 0.42)); })), Value(1.0)}; call(G.reach4_4432, undefined, t72670, uint32_t(4)); });
}
}
return made(SHAPE(761), {made(SHAPE(235), {up6_35482}), listed({m3_35494}), listed({({ const Value t72672[] = {x_35487, Value(d_35484)}; call(G.board7_4433, undefined, t72672, uint32_t(2)); })}), listed({Value(function(w4714, "", 1, {X_35483, y_35492, Value(v_35491), Value(d_35484), G14_35481, show3_35493, x_35487, Value(clu_35488), t_35490}, 2))})});
}
// function 144475
Value w4729(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35527 = c.fn->held_()[0];  Value p2_35533 = c[0]; 
return ({ const Value t72742[] = {p2_35533, made(SHAPE(770), {Value(less(t_35527, Value(1.0), 1))})}; call(G.pan2_3771, undefined, t72742, uint32_t(2)); });
}
// at 144482
Value w4731(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_35534 = c.fn->held_()[0]; const double x_35540 = num(c.fn->held_()[1]); const double d_35539 = num(c.fn->held_()[2]); const double y02_35538 = num(c.fn->held_()[3]); const double X_35537 = num(c.fn->held_()[4]); const Value HITS_35542 = c.fn->held_()[5]; const Value up6_35536 = c.fn->held_()[6]; const double fl_35541 = num(c.fn->held_()[7]);  Value t_35543 = c[0]; 
Value f3_35544 = ({ const Value t72752[] = {Value(((num(t_35543) - 0.75) / 0.33))}; call(G.clamp33_4427, undefined, t72752, uint32_t(1)); }); Value u_35545 = ({ const Value t72753[] = {t_35543, Value(1.9), Value(2.8)}; call(G.S16_4429, undefined, t72753, uint32_t(3)); }); Value m3_35546 = ({ const Value t72754[] = {t_35543, get(c2_35534, NM(877), SITE(46455)), Value(x_35540), Value(d_35539), made(SHAPE(92), {(less(t_35543, Value(0.75), 0) ? TX(3651) : (less(t_35543, Value(2.9), 1) ? TX(3645) : ({ 0.0; undefined; })))})}; call(G.lies2_4436, undefined, t72754, uint32_t(5)); }); Value y_35547 = (less(t_35543, Value(1.7), 0) ? ({ const Value t72755[] = {Value(y02_35538), Value(0.02), Value((num(f3_35544) * num(f3_35544)))}; call(G.mix21_4426, undefined, t72755, uint32_t(3)); }) : ({ const Value t72756[] = {Value(0.1), Value(y02_35538), u_35545}; call(G.mix21_4426, undefined, t72756, uint32_t(3)); }));
if (less(t_35543, Value(0.75), 0)) {
(void)({ const Value t72757[] = {m3_35546, Value((X_35537 + 0.3)), Value(((y02_35538 - 0.04) - num(({ const Value t72758[] = {t_35543, HITS_35542, Value(0.14)}; call(G.blow2_4421, undefined, t72758, uint32_t(3)); }))))}; call(G.reach4_4432, undefined, t72757, uint32_t(3)); });
} else {
if (less(t_35543, Value(2.9), 1)) {
(void)({ const Value t72759[] = {m3_35546, Value((X_35537 + 0.3)), Value(((y02_35538 + 0.04) + (0.03 * num(({ const Value t72760[] = {t_35543, Value(2.95)}; call(G.swing2_4417, undefined, t72760, uint32_t(2)); })))))}; call(G.reach4_4432, undefined, t72759, uint32_t(3)); });
} else {
if (less(t_35543, Value(1.7), 0)) {
(void)({ const Value t72761[] = {m3_35546, Value((X_35537 + 0.36)), Value(0.34)}; call(G.reach4_4432, undefined, t72761, uint32_t(3)); });
} else {
(void)({ const Value t72762[] = {m3_35546, Value((X_35537 + 0.34)), add(y_35547, Value(0.08)), Value(1.0)}; call(G.reach4_4432, undefined, t72762, uint32_t(4)); });
}
}
}
return made(SHAPE(761), {made(SHAPE(235), {up6_35536}), listed({m3_35546}), listed({({ const Value t72763[] = {Value(x_35540), Value(d_35539)}; call(G.board7_4433, undefined, t72763, uint32_t(2)); })}), listed({Value(function(w4732, "", 1, {Value(X_35537), Value(fl_35541), t_35543, y_35547, f3_35544, HITS_35542}, 2))})});
}
// function 144829
Value w4757(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35658 = c[0]; 
for (Walk t73005(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t73005.next();) { const Value t73006 = listOf(t73005.now()); Value a2_35659 = element(t73006, 0.0); Value b_35660 = element(t73006, 1.0); Value r_35661 = element(t73006, 2.0); Value n3_35662 = element(t73006, 3.0);
{
{ double q3_35663 = 0.0;
for (; less(Value(q3_35663), n3_35662, 0); (q3_35663 = (q3_35663 + 1.0))) {
(void)({ const Value t73008 = p2_35658; ({ const Value t73009[] = {a2_35659, b_35660, Value(function(w4758, "", 1, {r_35661}, 2)), Value((({ double t73010 = q3_35663; (t73010 * num(G.TAU69_4439)); }) / num(n3_35662)))}; invoke(t73008, NM(404), SITE(46584), t73009, uint32_t(4)); }); });
} }
(void)({ const Value t73011 = p2_35658; ({ const Value t73012[] = {a2_35659, b_35660, r_35661, TX(3697), TX(3586), Value(0.006)}; invoke(t73011, NM(80), SITE(46585), t73012, uint32_t(6)); }); });
(void)({ const Value t73013 = p2_35658; ({ const Value t73014[] = {a2_35659, b_35660, Value((num(r_35661) * 0.3)), TX(3698), Value(0.0)}; invoke(t73013, NM(80), SITE(46586), t73014, uint32_t(5)); }); });
}
}
return undefined;
}
// function 145314
Value w4800(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35779 = c[0]; 
return ({ const Value t73349[] = {p3_35779, Value(0.14), TX(3790)}; call(G.spanner_3748, undefined, t73349, uint32_t(3)); });
}
// function 145356
Value w4812(const Call& c) { (void)c;   const Value X_35797 = c.fn->held_()[0]; const Value y_35805 = c.fn->held_()[1]; const Value G14_35795 = c.fn->held_()[2]; const double down5_35804 = num(c.fn->held_()[3]); const Value show3_35806 = c.fn->held_()[4]; const Value hx7_35810 = c.fn->held_()[5]; const double dir_35801 = num(c.fn->held_()[6]); const Value hy2_35811 = c.fn->held_()[7]; const bool clu_35802 = truthy(c.fn->held_()[8]); const bool fresh4_35808 = truthy(c.fn->held_()[9]); const double nose_35807 = num(c.fn->held_()[10]); const Value t_35803 = c.fn->held_()[11];  Value p_35812 = c[0]; 
(void)({ const Value t73397 = p_35812; ({ const Value t73398[] = {X_35797, Value(0.0), Value(function(w4813, "", 1, {y_35805}, 2))}; invoke(t73397, NM(404), SITE(46787), t73398, uint32_t(3)); }); });
(void)({ const Value t73399 = p_35812; ({ const Value t73400[] = {X_35797, y_35805, Value(function(w4814, "", 1, {G14_35795, Value(down5_35804)}, 2)), Value(0.0), get(G14_35795, NM(2038), SITE(46788)), Value(1.0)}; invoke(t73399, NM(404), SITE(46789), t73400, uint32_t(6)); }); });
if (truthy(show3_35806)) {
(void)({ const Value t73401 = p_35812; ({ const Value t73402[] = {add(hx7_35810, Value((dir_35801 * 0.04))), add(hy2_35811, Value(0.02)), Value(function(w4815, "", 1, {Value(clu_35802), Value(fresh4_35808)}, 2)), Value((clu_35802 ? 0.0 : (0.25 * dir_35801))), Value((clu_35802 ? 1.15 : 0.9))}; invoke(t73401, NM(404), SITE(46790), t73402, uint32_t(5)); }); });
}
if (truthy(({ const Value t73404 = ({ const Value t73403 = show3_35806; !truthy(t73403) ? t73403 : Value((nose_35807 > 0.5)); }); !truthy(t73404) ? t73404 : Value(!clu_35802); }))) {
{ double n3_35816 = 0.0;
for (; (n3_35816 < 3.0); (n3_35816 = (n3_35816 + 1.0))) {
(void)({ const Value t73406 = p_35812; ({ const Value t73407[] = {listed({listed({add(hx7_35810, Value((dir_35801 * (0.02 + (n3_35816 * 0.03))))), add(hy2_35811, Value(0.06))}), listed({add(hx7_35810, Value((dir_35801 * (0.03 + (n3_35816 * 0.03))))), ({ Value t73409 = add(hy2_35811, Value(0.1)); add(t73409, Value((0.02 * std::sin(({ double t73408 = (num(t_35803) * 6.0); (t73408 + n3_35816); }))))); })})}), TX(3796), Value(0.006)}; invoke(t73406, NM(156), SITE(46791), t73407, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 146903
Value w4933(const Call& c) { (void)c;   const Value t_36183 = c.fn->held_()[0];  Value p2_36192 = c[0]; 
(void)({ const Value t74702 = p2_36192; ({ const Value t74703[] = {Value(0.0), Value(0.0), Value(function(w4934, "", 1, {t_36183}, 2)), Value((0.06 * std::sin((num(t_36183) * 1.4))))}; invoke(t74702, NM(404), SITE(47478), t74703, uint32_t(4)); }); });
return undefined;
}
// function 147696
Value w4968(const Call& c) { (void)c;     Value p2_36303 = c[0]; 
(void)({ const Value t75021 = p2_36303; ({ const Value t75022[] = {TX(4083), TX(4074)}; invoke(t75021, NM(755), SITE(47617), t75022, uint32_t(2)); }); });
return undefined;
}
// swap2 148765
Value f5230(Value c2_37206) { Globals& G = *now_; 
const Value t76660 = c2_37206; needObject(t76660); Value G14_37207 = get(t76660, NM(398), SITE(48669)); Value i1_37208 = ({ const Value t76661 = get(c2_37206, NM(2057), SITE(48670)); !t76661.none() ? t76661 : get(G14_37207, NM(78), SITE(48671)); }); Value i2_37209 = ({ const Value t76662 = get(c2_37206, NM(2058), SITE(48672)); !t76662.none() ? t76662 : get(G14_37207, NM(78), SITE(48673)); }); Value H1_37210 = element(({ const Value t76663[] = {i1_37208}; call(G.engineSize_3734, undefined, t76663, uint32_t(1)); }), 1.0); double y02_37211 = (equal(get(G14_37207, NM(9), SITE(48674)), TX(1268)) ? 0.7 : 0.24); Value clear_37212 = add(get(G14_37207, NM(2040), SITE(48675)), Value(0.12)); Value d_37213 = ({ const Value t76664[] = {G14_37207}; call(G.side6_4647, undefined, t76664, uint32_t(1)); }); Value H22_37214 = element(({ const Value t76665[] = {i2_37209}; call(G.engineSize_3734, undefined, t76665, uint32_t(1)); }), 1.0); Value far6_37215 = (less(d_37213, Value(0.0), 1) ? get(G14_37207, NM(507), SITE(48676)) : get(G14_37207, NM(509), SITE(48677)));
if (truthy(({ const Value t76666 = get(G14_37207, NM(2027), SITE(48678)); !truthy(t76666) ? t76666 : Value(!equal(get(G14_37207, NM(9), SITE(48679)), TX(1268))); }))) {
return f5235(c2_37206, i1_37208, i2_37209);
}
Value near11_37216 = listed({({ Value t76667 = get(G14_37207, NM(1805), SITE(48680)); add(t76667, Value((num(d_37213) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_37217 = listed({get(G14_37207, NM(99), SITE(48681)), Value(1.2), Value(1.08)});
return made(SHAPE(781), {TX(2565), listed({Value(3.75), Value(8.7)}), Value(function(w5231, "view", 1, {near11_37216, all6_37217}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_37206, NM(877), SITE(48682)), TX(2565)}), listed({Value(8.7), get(c2_37206, NM(877), SITE(48683)), TX(2573)}), listed({Value(11.3), get(c2_37206, NM(877), SITE(48684)), TX(3797)})}), ({ Arr* t76668 = array(8); t76668->push(listed({Value(0.34), TX(4228), Value((-4.0))})); spread(t76668, ({ const Value t76669[] = {({ const Value t76670[] = {Value(0.2), Value(2.1)}; call(G.strokes_4419, undefined, t76670, uint32_t(2)); }), TX(190)}; call(G.cue_4422, undefined, t76669, uint32_t(2)); })); t76668->push(listed({Value(2.36), TX(3652), Value(0.0), Value(0.5), Value(3.74)})); t76668->push(listed({Value(3.75), TX(3652), Value(0.0), Value(0.5), Value(5.24)})); spread(t76668, ({ const Value t76671[] = {({ const Value t76672[] = {Value(5.4), Value(7.0)}; call(G.strokes_4419, undefined, t76672, uint32_t(2)); }), TX(190)}; call(G.cue_4422, undefined, t76671, uint32_t(2)); })); t76668->push(listed({Value(7.0), TX(4228), Value((-7.0))})); t76668->push(listed({Value(7.46), TX(3652), Value(0.0), Value(0.5), Value(8.7)})); t76668->push(listed({Value(11.4), TX(772)})); Value{t76668}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5233, "at", 1, {Value(y02_37211), clear_37212, c2_37206, G14_37207, H1_37210, H22_37214, d_37213, far6_37215, i1_37208, i2_37209}, 0))});
}
Value w5230(const Call& c) { (void)c;  return Value(f5230(c[0])); }
// function 151269
Value w5285(const Call& c) { (void)c;   const Value P14_37478 = c.fn->held_()[0]; const double w_37495 = num(c.fn->held_()[1]);  Value p_37496 = c[0]; 
return ({ const Value t77177 = p_37496; ({ const Value t77178[] = {Value((num(get(P14_37478, NM(99), SITE(49040))) - 0.9)), Value(0.02), Value(function(w5286, "", 1, {Value(w_37495)}, 2))}; invoke(t77177, NM(404), SITE(49041), t77178, uint32_t(3)); }); });
}
// function 151352
Value w5299(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37539 = c.fn->held_()[0]; const Value d_37537 = c.fn->held_()[1];  Value p_37564 = c[0]; 
return ({ const Value t77309[] = {p_37564, G14_37539, get(d_37537, NM(191), SITE(49146))}; call(G.floor8_4730, undefined, t77309, uint32_t(3)); });
}
// at 151458
Value w5336(const Call& c) { Globals& G = *now_; (void)c;   const double run9_37680 = num(c.fn->held_()[0]); const Value d_37675 = c.fn->held_()[1];  Value t_37681 = c[0]; 
return made(SHAPE(936), {Value(1.0), Value(array()), made(SHAPE(930), {(less(t_37681, Value(run9_37680), 0) ? ({ const Value t77469[] = {Value(({ Value t77470 = get(d_37675, NM(1919), SITE(49261)); (num(t77470) * Jmin(1.0, (num(t_37681) / run9_37680))); }))}; call(G.sec5_4760, undefined, t77469, uint32_t(1)); }) : (truthy(({ const Value t77472[] = {Value(Jmod((num(t_37681) - run9_37680), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_4753, undefined, t77472, uint32_t(3)); })) ? TX(26) : ({ const Value t77471[] = {get(d_37675, NM(1919), SITE(49262))}; call(G.sec5_4760, undefined, t77471, uint32_t(1)); }))), Value((less(t_37681, Value(run9_37680), 1) ? 1.0 : 0.0))})});
}
// function 157016
Value w5410(const Call& c) { (void)c;   Box* id_37946 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_37945 = c.fn->held_()[1]; const Value set7_37947 = c.fn->held_()[2]; const Value el2_37944 = c.fn->held_()[3];  Value e_37955 = c[0]; 
if (({ Value t78247 = get(e_37955, NM(2219), SITE(50066)); equal(t78247, id_37946->v); })) {
{
(void)(id_37946->v = null);
if (equal(key7_37945, TX(4427))) {
(void)f5411(Value(false));
}
(void)f5406(Value(0.0), key7_37945, el2_37944);
}
}
return undefined;
}
// mark 164
Value w5490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38137 = c[0]; 
if (!truthy(get(self, NM(171), SITE(51489)))) {
return undefined;
}
Value t_38138 = call(G.now_7, undefined, nullptr, uint32_t(0)); double d_38139 = (num(t_38138) - num(get(self, NM(2323), SITE(51490))));
(void)({ const Value t79530 = t_38138; set(self, NM(2323), t79530, SITE(51491)); t79530; });
(void)({ Value t79533 = get(self, NM(571), SITE(51493)); ({ const Value t79532 = add(({ const Value t79531 = element(get(self, NM(571), SITE(51492)), k_38137); truthy(t79531) ? t79531 : Value(0.0); }), Value(d_38139)); put(t79533, k_38137, t79532); t79532; }); });
return undefined;
}
// function 362
Value w5516(const Call& c) { (void)c;   const Value v_38218 = c.fn->held_()[0];  const Value t79795 = listOf(c[0]); Value w_38219 = element(t79795, 0.0); Value g_38220 = element(t79795, 1.0); Value i_38221 = c[1]; 
return listed({(equal(i_38221, Value(1.0)) ? TX(4647) : (equal(i_38221, Value(2.0)) ? TX(4648) : w_38219)), element(v_38218, i_38221), g_38220});
}
// constructor 664
Value w5556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79997 = null; set(self, NM(107), t79997, SITE(51872)); t79997; });
(void)({ const Value t79998 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(601), t79998, SITE(51873)); t79998; });
(void)({ const Value t79999 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(766), t79999, SITE(51874)); t79999; });
(void)({ const Value t80000 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(190), t80000, SITE(51875)); t80000; });
(void)({ const Value t80001 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(296), t80001, SITE(51876)); t80001; });
(void)({ const Value t80002 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(616), t80002, SITE(51877)); t80002; });
(void)({ const Value t80003 = Value(array()); set(self, NM(156), t80003, SITE(51878)); t80003; });
(void)({ const Value t80004 = self; invoke(t80004, NM(2361), SITE(51879), nullptr, uint32_t(0)); });
return self;
}
// function 1561
Value w5623(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38815 = c.fn->held_()[0];  Value c2_38816 = c[0]; 
return Value(!truthy(({ const Value t81144 = ({ const bool t81140 = equal(element(c2_38816, 0.0), TX(4701)); !t81140 ? Value(t81140) : ({ const Value t81138 = G.DRY_91; ({ const Value t81139[] = {get(car3_38815, NM(78), SITE(52935))}; invoke(t81138, NM(10), SITE(52936), t81139, uint32_t(1)); }); }); }); truthy(t81144) ? t81144 : ({ const bool t81143 = equal(element(c2_38816, 0.0), TX(4703)); !t81143 ? Value(t81143) : ({ const Value t81141 = G.AIR_90; ({ const Value t81142[] = {get(car3_38815, NM(78), SITE(52937))}; invoke(t81141, NM(10), SITE(52938), t81142, uint32_t(1)); }); }); }); })));
}
// function 2252
Value w5730(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39324 = c.fn->held_()[0];  Value f3_39329 = c[0]; Value i_39330 = c[1]; 
return ({ const Value t82172 = p_39324; ({ Arr* t82173 = array(6); spread(t82173, element(get(self, NM(176), SITE(53726)), i_39330)); t82173->push(Value(20.5)); t82173->push(Value((-125.0))); t82173->push(Value(125.0)); t82173->push(f3_39329); t82173->push(TX(4870)); const Value t82173r = invoke(t82172, NM(2438), SITE(53727), t82173->a, uint32_t(t82173->n)); keep(t82173); t82173r; }); });
}
// function 4057
Value w5881(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40413 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_40418 = c.fn->held_()[3]; const Value hub2_40419 = c.fn->held_()[4];  Value f3_40420 = c[0]; Value i_40421 = c[1]; 
const Value t84885 = listOf(element(get(self, NM(1121), SITE(55289)), i_40421)); Value X_40422 = element(t84885, 0.0); Value y_40423 = element(t84885, 1.0); Value d_40424 = element(t84885, 2.0);
(void)({ const Value t84886 = p_40413; ({ const Value t84887[] = {X_40422, y_40423, ({ const Value t84888[] = {Value((num(d_40424) * (90.0 - (96.0 * num(({ const Value t84889[] = {f3_40420, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t84889, uint32_t(3)); }))))))}; call(clk2_39174, undefined, t84888, uint32_t(1)); }), TX(4837), Value(26.0), Value(2.2), N8_40418, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t84886, NM(522), SITE(55290), t84887, uint32_t(9)); }); });
(void)({ const Value t84890 = p_40413; ({ const Value t84891[] = {X_40422, y_40423, Value(7.0), hub2_40419}; invoke(t84890, NM(207), SITE(55291), t84891, uint32_t(4)); }); });
return undefined;
}
// cell 6632
Value w6073(const Call& c) { (void)c; Value self = c.self;    Value p_41472 = c[0]; Value f3_41473 = c[1]; Value c2_41474 = c[2]; 
(void)({ const Value t87817 = p_41472; ({ const Value t87818[] = {Value((num(({ const Value t87819 = self; ({ const Value t87820[] = {f3_41473}; invoke(t87819, NM(76), SITE(57155), t87820, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t87821 = self; ({ const Value t87822[] = {f3_41473}; invoke(t87821, NM(798), SITE(57156), t87822, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_41473)))), c2_41474}; invoke(t87817, NM(227), SITE(57157), t87818, uint32_t(5)); }); });
return undefined;
}
// live 6770
Value w6092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41538 = c[0]; Value S37_41539 = c[1]; Value D9_41540 = c[2]; Value v_41541 = c[3]; 
Value x_41542 = get(p_41538, NM(0), SITE(57290));
(void)({ const Value t88016 = x_41542; invoke(t88016, NM(54), SITE(57291), nullptr, uint32_t(0)); });
(void)({ const Value t88017 = x_41542; invoke(t88017, NM(132), SITE(57292), nullptr, uint32_t(0)); });
(void)({ const Value t88018 = x_41542; ({ const Value t88019[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t88018, NM(227), SITE(57293), t88019, uint32_t(4)); }); });
(void)({ const Value t88020 = x_41542; invoke(t88020, NM(254), SITE(57294), nullptr, uint32_t(0)); });
(void)({ const Value t88021 = p_41538; ({ const Value t88022[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t88023 = p_41538; ({ const Value t88024[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5887), TX(5136), TX(5888), TX(5136), TX(5887)}; invoke(t88023, NM(1031), SITE(57295), t88024, uint32_t(9)); }); })}; invoke(t88021, NM(227), SITE(57296), t88022, uint32_t(5)); }); });
{ double q2_41543 = 0.0;
for (; ({ double t88027 = q2_41543; less(Value(t88027), add(get(S37_41539, NM(252), SITE(57298)), Value(1.0)), 2); }); (void)(q2_41543 = ({ double t88025 = q2_41543; (t88025 + (num(get(S37_41539, NM(2454), SITE(57297))) / 5.0)); }))) {
{
const Value t88030 = listOf(({ const Value t88028 = self; ({ const Value t88029[] = {S37_41539, Value(q2_41543), get(v_41541, NM(28), SITE(57299))}; invoke(t88028, NM(198), SITE(57300), t88029, uint32_t(3)); }); })); Value a2_41544 = element(t88030, 0.0); Value y_41545 = element(t88030, 1.0);
if ((std::fabs(num(a2_41544)) > 1.4)) {
continue;
}
double c2_41546 = std::cos(num(a2_41544)); bool b_41547 = (Jmod(Jround(({ double t88031 = q2_41543; (t88031 / (num(get(S37_41539, NM(2454), SITE(57301))) / 5.0)); })), 5.0) == 0.0); bool red_41548 = ({ double t88032 = q2_41543; (t88032 >= (num(get(S37_41539, NM(1067), SITE(57302))) - 1.0)); });
(void)({ const double t88033 = (0.25 + (0.75 * c2_41546)); set(x_41542, NM(151), Value(t88033), SITE(57303)); t88033; });
(void)({ const Value t88034 = p_41538; ({ const Value t88035[] = {Value((-83.0)), Value((num(y_41545) - (1.4 * c2_41546))), Value((b_41547 ? 22.0 : 11.0)), Value((2.8 * c2_41546)), (red_41548 ? TX(5127) : TX(5885))}; invoke(t88034, NM(227), SITE(57304), t88035, uint32_t(5)); }); });
if ((b_41547 && (((c2_41546 * 34.0) * num(get(p_41538, NM(107), SITE(57305)))) > 9.0))) {
{
(void)({ const Value t88036 = x_41542; invoke(t88036, NM(54), SITE(57306), nullptr, uint32_t(0)); });
(void)({ const Value t88037 = x_41542; ({ const Value t88038[] = {Value((-16.0)), y_41545}; invoke(t88037, NM(153), SITE(57307), t88038, uint32_t(2)); }); });
(void)({ const Value t88039 = x_41542; ({ const Value t88040[] = {Value(1.0), Value(c2_41546)}; invoke(t88039, NM(128), SITE(57308), t88040, uint32_t(2)); }); });
(void)({ const Value t88041 = p_41538; ({ const Value t88042[] = {Value(({ double t88043 = q2_41543; (t88043 / num(get(S37_41539, NM(2435), SITE(57309)))); })), Value(0.0), Value(0.0), Value(34.0), (red_41548 ? TX(5886) : TX(5885)), ({ Obj* t88044 = object(2); copyInto(t88044, G.SANS_189); t88044->put(NM(2402), Value(46.0)); Value{t88044}; })}; invoke(t88041, NM(2432), SITE(57310), t88042, uint32_t(6)); }); });
(void)({ const Value t88045 = x_41542; invoke(t88045, NM(61), SITE(57311), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t88046 = 1.0; set(x_41542, NM(151), Value(t88046), SITE(57312)); t88046; });
(void)({ const Value t88047 = x_41542; invoke(t88047, NM(61), SITE(57313), nullptr, uint32_t(0)); });
(void)({ const Value t88048 = p_41538; ({ const Value t88049[] = {TX(5016), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t88048, NM(195), SITE(57314), t88049, uint32_t(6)); }); });
(void)({ const Value t88050 = p_41538; ({ const Value t88051[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5016)}; invoke(t88050, NM(242), SITE(57315), t88051, uint32_t(3)); }); });
(void)({ const Value t88052 = p_41538; ({ const Value t88053[] = {get(v_41541, NM(57), SITE(57316)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t88054 = v_41541; ({ const Value t88055[] = {TX(5885), TX(5884)}; invoke(t88054, NM(196), SITE(57317), t88055, uint32_t(2)); }); }), ({ Obj* t88056 = object(2); copyInto(t88056, G.SANS_189); t88056->put(NM(2402), Value(40.0)); Value{t88056}; })}; invoke(t88052, NM(2432), SITE(57318), t88053, uint32_t(6)); }); });
(void)({ const Value t88057 = p_41538; ({ const Value t88058[] = {get(v_41541, NM(867), SITE(57319)), Value(73.0), Value((-2.0)), Value(20.0), TX(5885), ({ Obj* t88059 = object(2); copyInto(t88059, G.SANS_189); t88059->put(NM(2402), Value(52.0)); Value{t88059}; })}; invoke(t88057, NM(2432), SITE(57320), t88058, uint32_t(6)); }); });
(void)({ const Value t88060 = p_41538; ({ const Value t88061[] = {get(v_41541, NM(2441), SITE(57321)), Value(73.0), Value(18.0), Value(8.6), TX(5396), made(SHAPE(1026), {Value(50.0)})}; invoke(t88060, NM(60), SITE(57322), t88061, uint32_t(6)); }); });
return undefined;
}
// sill 8951
Value w6208(const Call& c) { (void)c;     Value z_42041 = c[0]; Value edge5_42042 = c[1]; 
return Value((({ double t89078 = (3.75 * num(z_42041)); (t89078 / num(add(edge5_42042, Value(0.6)))); }) - 4.6));
}
// function 9784
Value w6283(const Call& c) { (void)c;   const Value c2_42435 = c.fn->held_()[0];  const Value t90216 = listOf(c[0]); Value x_42517 = element(t90216, 0.0); Value y_42518 = element(t90216, 1.0); Value e_42519 = c[1]; 
return ({ const Value t90217 = c2_42435; const Value t90218 = element(t90217, (truthy(e_42519) ? TX(87) : TX(88))); ({ const Value t90219[] = {x_42517, y_42518}; call(t90218, t90217, t90219, uint32_t(2)); }); });
}
// tri 9993
Value w6291(const Call& c) { (void)c;     Value P14_42561 = c[0]; Value a2_42562 = c[1]; Value b_42563 = c[2]; Value w_42564 = c[3]; Value h4_42565 = c[4]; Value q2_42566 = c[5]; Value t90297 = c[6]; if (t90297.undef()) t90297 = Value(0.5); Value ov3_42567 = t90297; 
return ({ const Value t90298 = P14_42561; ({ const Value t90299[] = {listed({listed({Value((num(a2_42562) - num(ov3_42567))), Value((num(b_42563) - 0.3))}), listed({add(a2_42562, Value((num(w_42564) / 2.0))), add(b_42563, h4_42565)}), listed({add(add(a2_42562, w_42564), ov3_42567), Value((num(b_42563) - 0.3))})}), ({ const Value t90300 = P14_42561; ({ const Value t90301[] = {q2_42566}; invoke(t90300, NM(209), SITE(59038), t90301, uint32_t(1)); }); })}; invoke(t90298, NM(203), SITE(59039), t90299, uint32_t(2)); }); });
}
// alpchurch 11242
Value w6391(const Call& c) { (void)c;     Value K_43129 = c[0]; Value i_43130 = c[1]; Value T4_43131 = c[2]; 
(void)({ Value t91728 = get(T4_43131, NM(76), SITE(59882)); Value t91729 = add(get(T4_43131, NM(33), SITE(59883)), Value(1.0)); Value t91730 = get(T4_43131, NM(191), SITE(59884)); f200(K_43129, t91728, t91729, t91730, made(SHAPE(1123), {get(i_43130, NM(72), SITE(59885)), get(T4_43131, NM(197), SITE(59886)), get(T4_43131, NM(195), SITE(59887))})); });
Value P14_43132 = f89(K_43129, T4_43131, undefined); Value kind3_43133 = (less(({ const Value t91731 = T4_43131; ({ const Value t91732[] = {Value(3.0)}; invoke(t91731, NM(97), SITE(59888), t91732, uint32_t(1)); }); }), Value(0.5), 0) ? TX(70) : TX(90));
(void)({ const Value t91733 = P14_43132; ({ const Value t91734[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_43133, Value(Jmod(num(get(i_43130, NM(72), SITE(59889))), 5.0))}; invoke(t91733, NM(221), SITE(59890), t91734, uint32_t(5)); }); });
if (less(({ const Value t91735 = T4_43131; ({ const Value t91736[] = {Value(4.0)}; invoke(t91735, NM(97), SITE(59891), t91736, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t91737 = P14_43132; ({ const Value t91738[] = {Value(23.0), Value(0.0), Value(11.0), kind3_43133, Value((Jmod(num(get(i_43130, NM(72), SITE(59892))), 5.0) + 1.0))}; invoke(t91737, NM(221), SITE(59893), t91738, uint32_t(5)); }); });
}
return undefined;
}
// hospice 11296
Value w6397(const Call& c) { Globals& G = *now_; (void)c;     Value K_43161 = c[0]; Value i_43162 = c[1]; Value T4_43163 = c[2]; 
const Value t91833 = K_43161; needObject(t91833); Value c2_43164 = get(t91833, NM(99), SITE(59974)); Value css11_43165 = get(t91833, NM(188), SITE(59975)); Value L2_43166 = get(t91833, NM(190), SITE(59976)); const Value t91834 = T4_43163; needObject(t91834); Value m3_43167 = get(t91834, NM(191), SITE(59977)); Value X_43168 = get(t91834, NM(76), SITE(59978)); Value y_43169 = get(t91834, NM(33), SITE(59979)); Value mat5_43170 = ({ const Value t91835[] = {K_43161}; call(G.near2_414, undefined, t91835, uint32_t(1)); }); double nw_43171 = (6.0 + Jmod(num(get(i_43162, NM(72), SITE(59980))), 4.0)); double nf_43172 = (2.0 + Jmod(double(i32(num(get(i_43162, NM(72), SITE(59981)))) >> (u32(2.0) & 31)), 3.0)); double w_43173 = (1.0 + (nw_43171 * 2.9)); double H0_43174 = (0.4 + (nf_43172 * 2.6)); double form_43175 = Jmod(double(i32(num(get(i_43162, NM(72), SITE(59982)))) >> (u32(4.0) & 31)), 3.0); Value side7_43176 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form_43175); Value shut3_43177 = ({ Value t91836 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t91836, Jmod(double(i32(num(get(i_43162, NM(72), SITE(59983)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t91837 = get(K_43161, NM(196), SITE(59984)); set(c2_43164, NM(131), t91837, SITE(59985)); t91837; });
(void)({ const double t91838 = 1.0; set(c2_43164, NM(135), Value(t91838), SITE(59986)); t91838; });

(void)({ Value t91841 = ((form_43175 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_43174)}), listed({Value((w_43173 / 2.0)), Value((H0_43174 + (w_43173 * 0.2)))}), listed({Value(w_43173), Value(H0_43174)}), listed({Value(w_43173), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_43174)}), listed({Value(w_43173), Value(H0_43174)}), listed({Value(w_43173), Value(0.0)})})); f6398(t91841, ({ const Value t91839[] = {({ Value t91840 = G.PLASTER_411; element(t91840, Jmod(num(get(i_43162, NM(72), SITE(59987))), 4.0)); })}; call(mat5_43170, undefined, t91839, uint32_t(1)); }), c2_43164, X_43168, m3_43167, y_43169); });
(void)({ Value t91844 = ((form_43175 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_43174 - 0.6))}), listed({Value((w_43173 / 2.0)), Value(((H0_43174 + (w_43173 * 0.2)) + 0.5))}), listed({Value((w_43173 + 1.0)), Value((H0_43174 - 0.6))}), listed({Value((w_43173 / 2.0)), Value(((H0_43174 + (w_43173 * 0.2)) - 0.5))})}) : ((form_43175 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_43174 - 0.2))}), listed({Value(0.6), Value((H0_43174 + 2.6))}), listed({Value(2.4), Value((H0_43174 + 4.0))}), listed({Value((w_43173 - 2.4)), Value((H0_43174 + 4.0))}), listed({Value((w_43173 - 0.6)), Value((H0_43174 + 2.6))}), listed({Value((w_43173 + 0.5)), Value((H0_43174 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_43174 - 0.2))}), listed({Value(1.6), Value((H0_43174 + 3.4))}), listed({Value((w_43173 - 1.6)), Value((H0_43174 + 3.4))}), listed({Value((w_43173 + 0.8)), Value((H0_43174 - 0.2))})}))); f6398(t91844, (less(get(K_43161, NM(300), SITE(59988)), Value(0.3), 1) ? ({ const Value t91842[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43170, undefined, t91842, uint32_t(1)); }) : ({ const Value t91843[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_43170, undefined, t91843, uint32_t(1)); })), c2_43164, X_43168, m3_43167, y_43169); });
(void)({ Value t91846 = listed({listed({Value(w_43173), Value(0.0)}), listed({Value(w_43173), Value(3.2)}), listed({Value((w_43173 + 7.0)), Value(3.2)}), listed({Value((w_43173 + 7.0)), Value(0.0)})}); f6398(t91846, ({ const Value t91845[] = {side7_43176}; call(mat5_43170, undefined, t91845, uint32_t(1)); }), c2_43164, X_43168, m3_43167, y_43169); });
{ double f3_43184 = 0.0;
for (; (f3_43184 < nf_43172); (f3_43184 = (f3_43184 + 1.0))) {
{ double e_43185 = 0.0;
for (; (e_43185 < nw_43171); (e_43185 = (e_43185 + 1.0))) {
{
(void)({ const Value t91859 = ({ const Value t91849[] = {({ const Value t91850[] = {K_43161, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t91851 = L2_43166; ({ const Value t91852[] = {({ const Value t91853 = T4_43163; ({ const Value t91854[] = {Value(4.0), Value(({ double t91855 = (e_43185 * 3.0); (t91855 + f3_43184); }))}; invoke(t91853, NM(97), SITE(59989), t91854, uint32_t(2)); }); }), ({ const Value t91856 = T4_43163; ({ const Value t91857[] = {Value(14.0), Value(({ double t91858 = (e_43185 * 3.0); (t91858 + f3_43184); }))}; invoke(t91856, NM(97), SITE(59990), t91857, uint32_t(2)); }); })}; invoke(t91851, NM(231), SITE(59991), t91852, uint32_t(2)); }); }))))}; call(G.lamp_416, undefined, t91850, uint32_t(3)); })}; call(css11_43165, undefined, t91849, uint32_t(1)); }); set(c2_43164, NM(49), t91859, SITE(59992)); t91859; });
(void)({ const Value t91860 = c2_43164; ({ const Value t91861[] = {add(X_43168, Value(((1.2 + (e_43185 * 2.9)) * num(m3_43167)))), Value((num(y_43169) - ((2.2 + (f3_43184 * 2.6)) * num(m3_43167)))), Value((1.0 * num(m3_43167))), Value((1.3 * num(m3_43167)))}; invoke(t91860, NM(235), SITE(59993), t91861, uint32_t(4)); }); });
(void)({ const Value t91863 = ({ const Value t91862[] = {shut3_43177}; call(mat5_43170, undefined, t91862, uint32_t(1)); }); set(c2_43164, NM(49), t91863, SITE(59994)); t91863; });
(void)({ const Value t91864 = c2_43164; ({ const Value t91865[] = {add(X_43168, Value(((0.75 + (e_43185 * 2.9)) * num(m3_43167)))), Value((num(y_43169) - ((2.2 + (f3_43184 * 2.6)) * num(m3_43167)))), Value((0.38 * num(m3_43167))), Value((1.3 * num(m3_43167)))}; invoke(t91864, NM(235), SITE(59995), t91865, uint32_t(4)); }); });
(void)({ const Value t91866 = c2_43164; ({ const Value t91867[] = {add(X_43168, Value(((2.27 + (e_43185 * 2.9)) * num(m3_43167)))), Value((num(y_43169) - ((2.2 + (f3_43184 * 2.6)) * num(m3_43167)))), Value((0.38 * num(m3_43167))), Value((1.3 * num(m3_43167)))}; invoke(t91866, NM(235), SITE(59996), t91867, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t91870 = ({ const Value t91868 = K_43161; ({ const Value t91869[] = {Value(Jmin(15.0, (1.9 * num(m3_43167)))), Value(700.0)}; invoke(t91868, NM(247), SITE(59997), t91869, uint32_t(2)); }); }); set(c2_43164, NM(48), t91870, SITE(59998)); t91870; });
(void)({ const Value t91873 = (less(get(K_43161, NM(300), SITE(59999)), Value(0.3), 1) ? ({ const Value t91871[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_43170, undefined, t91871, uint32_t(1)); }) : ({ const Value t91872[] = {((form_43175 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_43170, undefined, t91872, uint32_t(1)); })); set(c2_43164, NM(49), t91873, SITE(60000)); t91873; });
(void)({ const Value t91874 = TX(34); set(c2_43164, NM(52), t91874, SITE(60001)); t91874; });
(void)({ const Value t91875 = c2_43164; ({ const Value t91876[] = {({ Value t91877 = listed({TX(6026), TX(6027), TX(6028), TX(6029), TX(6030)}); element(t91877, Jmod(num(get(i_43162, NM(72), SITE(60002))), 5.0)); }), add(X_43168, Value(((w_43173 / 2.0) * num(m3_43167)))), Value((num(y_43169) - (((form_43175 == 1.0) ? (H0_43174 - 0.1) : (H0_43174 + 0.8)) * num(m3_43167))))}; invoke(t91875, NM(53), SITE(60003), t91876, uint32_t(3)); }); });
(void)({ const Value t91878 = TX(35); set(c2_43164, NM(52), t91878, SITE(60004)); t91878; });
(void)({ const Value t91880 = ({ const Value t91879[] = {G.WARM5_409, Value((0.25 + (0.6 * num(get(L2_43166, NM(179), SITE(60005))))))}; call(css11_43165, undefined, t91879, uint32_t(2)); }); set(c2_43164, NM(49), t91880, SITE(60006)); t91880; });
(void)({ const Value t91881 = c2_43164; ({ const Value t91882[] = {add(X_43168, Value(((w_43173 + 1.0) * num(m3_43167)))), Value((num(y_43169) - (2.5 * num(m3_43167)))), Value((5.0 * num(m3_43167))), Value((1.5 * num(m3_43167)))}; invoke(t91881, NM(235), SITE(60007), t91882, uint32_t(4)); }); });
(void)({ double t91883 = (num(X_43168) - (3.0 * num(m3_43167))); f193(K_43161, Value(t91883), y_43169, m3_43167, 8.0, get(i_43162, NM(72), SITE(60008))); });
(void)({ double t91884 = (num(X_43168) - (5.5 * num(m3_43167))); f193(K_43161, Value(t91884), y_43169, m3_43167, 8.0, add(get(i_43162, NM(72), SITE(60009)), Value(1.0))); });
if (less(get(K_43161, NM(300), SITE(60010)), Value(0.6), 0)) {
{
Value P14_43186 = get(get(get(get(K_43161, NM(90), SITE(60011)), NM(62), SITE(60012)), NM(555), SITE(60013)), NM(229), SITE(60014)); Value H5_43187 = Value(function(w6400, "H5", 1, {K_43161, i_43162}, 2));
{ double e_43189 = 0.0;
for (; (e_43189 < 5.0); (e_43189 = (e_43189 + 1.0))) {
{
Value k_43190 = ({ Value t91887 = listed({TX(1272), TX(1271), TX(1914), TX(1915), TX(1826)}); element(t91887, Jmod(num(({ double t91886 = e_43189; add(Value(t91886), get(i_43162, NM(72), SITE(60015))); })), 5.0)); });
if (!equal(k_43190, TX(1826))) {
(void)({ const Value t91888 = K_43161; ({ const Value t91889[] = {made(SHAPE(415), {k_43190, ({ Value t91890 = add(get(i_43162, NM(81), SITE(60016)), Value(11.0)); add(t91890, Value((e_43189 * 5.6))); }), Value((truthy(double(i32(e_43189) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_43186, ({ Value t91892 = ({ double t91891 = (e_43189 * 5.0); add(Value(t91891), get(i_43162, NM(72), SITE(60017))); }); Jmod(num(t91892), num(lengthOf(P14_43186, SITE(60018)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_43162, NM(74), SITE(60019))) - 3.0)), H5_43187}; invoke(t91888, NM(1442), SITE(60020), t91889, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_43191 = 0.0;
for (; (e_43191 < 6.0); (e_43191 = (e_43191 + 1.0))) {
if (({ Value t91896 = get(L2_43166, NM(321), SITE(60021)); less(t91896, Value(((-1.0) - (5.0 * num(({ const Value t91894 = T4_43163; ({ const Value t91895[] = {Value(8.0), Value(e_43191)}; invoke(t91894, NM(97), SITE(60022), t91895, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_43192 = ({ const Value t91897[] = {K_43161, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t91898 = T4_43163; ({ const Value t91899[] = {Value(9.0), Value(e_43191)}; invoke(t91898, NM(97), SITE(60023), t91899, uint32_t(2)); }); })) * 2.0))}; call(G.loop_417, undefined, t91897, uint32_t(5)); });
(void)({ const Value t91900 = K_43161; ({ const Value t91901[] = {({ Value t91903 = ({ Value t91902 = add(get(i_43162, NM(81), SITE(60024)), Value(2.0)); add(t91902, Value((e_43191 * 5.0))); }); add(t91903, (truthy(double(i32(e_43191) & i32(1.0))) ? get(a2_43192, NM(0), SITE(60025)) : Value(0.0))); }), Value((num(get(i_43162, NM(74), SITE(60026))) - 4.2)), ({ Obj* t91904 = object(6); copyInto(t91904, ({ const Value t91905 = K_43161; ({ const Value t91906[] = {({ Value t91907 = get(i_43162, NM(72), SITE(60027)); add(t91907, Value(e_43191)); })}; invoke(t91905, NM(323), SITE(60028), t91906, uint32_t(1)); }); })); t91904->put(NM(85), get(a2_43192, NM(85), SITE(60029))); t91904->put(NM(79), (truthy(double(i32(e_43191) & i32(1.0))) ? Value(((num(get(a2_43192, NM(1204), SITE(60030))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t91904->put(NM(84), (truthy(double(i32(e_43191) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t91908 = listed({TX(606), TX(607), TX(46)}); element(t91908, Jmod(e_43191, 3.0)); }), TX(46)) ? TX(46) : TX(48)))); t91904->put(NM(10), ({ Value t91909 = listed({TX(606), ({ 0.0; undefined; }), TX(607)}); element(t91909, Jmod(e_43191, 3.0)); })); t91904->put(NM(115), Value(Jmod(e_43191, 3.0))); Value{t91904}; })}; invoke(t91900, NM(96), SITE(60031), t91901, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// q2 11300
Value f6398(Value l_43179, Value f3_43180, Value c2_43164, Value X_43168, Value m3_43167, Value y_43169) { 
(void)({ const Value t91910 = c2_43164; invoke(t91910, NM(132), SITE(60032), nullptr, uint32_t(0)); });
(void)({ const Value t91911 = l_43179; ({ const Value t91912[] = {Value(function(w6399, "", 2, {c2_43164, X_43168, m3_43167, y_43169}, 2))}; invoke(t91911, NM(12), SITE(60033), t91912, uint32_t(1)); }); });
(void)({ const Value t91913 = c2_43164; invoke(t91913, NM(137), SITE(60034), nullptr, uint32_t(0)); });
(void)({ const Value t91914 = f3_43180; set(c2_43164, NM(49), t91914, SITE(60035)); t91914; });
(void)({ const Value t91915 = c2_43164; invoke(t91915, NM(134), SITE(60036), nullptr, uint32_t(0)); });
(void)({ const Value t91916 = c2_43164; invoke(t91916, NM(136), SITE(60037), nullptr, uint32_t(0)); });
return undefined;
}
// ibex 11865
Value w6444(const Call& c) { (void)c;     Value K_43466 = c[0]; Value q2_43467 = c[1]; 
(void)({ const Value t92627 = K_43466; ({ const Value t92628[] = {q2_43467, TX(461), made(SHAPE(224), {Value(10.0)})}; invoke(t92627, NM(1419), SITE(60532), t92628, uint32_t(3)); }); });
return undefined;
}
// balloonup 12323
Value w6467(const Call& c) { Globals& G = *now_; (void)c;     Value K_43671 = c[0]; Value q2_43672 = c[1]; Value T4_43673 = c[2]; 
const Value t93412 = K_43671; needObject(t93412); Value c2_43674 = get(t93412, NM(99), SITE(61139)); const Value t93413 = T4_43673; needObject(t93413); Value x_43675 = get(t93413, NM(0), SITE(61140)); Value y_43676 = get(t93413, NM(33), SITE(61141)); Value m3_43677 = get(t93413, NM(191), SITE(61142)); double up6_43678 = (4.0 + (3.0 * std::sin(num(({ double t93414 = (num(get(K_43671, NM(94), SITE(61143))) * 0.05); add(Value(t93414), get(q2_43672, NM(78), SITE(61144))); }))))); double R3_43679 = (8.5 * num(m3_43677)); double Y_43680 = (num(y_43676) - ((up6_43678 + 17.0) * num(m3_43677)));
{ double e_43681 = 0.0;
for (; (e_43681 < 7.0); (e_43681 = (e_43681 + 1.0))) {
{
(void)({ const Value t93418 = ({ const Value t93416 = T4_43673; ({ const Value t93417[] = {(truthy(double(i32(e_43681) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t93416, NM(134), SITE(61145), t93417, uint32_t(1)); }); }); set(c2_43674, NM(49), t93418, SITE(61146)); t93418; });
(void)({ const Value t93419 = c2_43674; invoke(t93419, NM(132), SITE(61147), nullptr, uint32_t(0)); });
(void)({ const Value t93420 = c2_43674; ({ const Value t93421[] = {x_43675, Value(Y_43680), Value((R3_43679 * (1.0 - (e_43681 / 7.0)))), Value((R3_43679 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93420, NM(133), SITE(61148), t93421, uint32_t(7)); }); });
(void)({ const Value t93422 = c2_43674; invoke(t93422, NM(134), SITE(61149), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93423 = get(T4_43673, NM(196), SITE(61150)); set(c2_43674, NM(131), t93423, SITE(61151)); t93423; });
(void)({ const double t93424 = 0.8; set(c2_43674, NM(135), Value(t93424), SITE(61152)); t93424; });
(void)({ const Value t93425 = c2_43674; invoke(t93425, NM(132), SITE(61153), nullptr, uint32_t(0)); });
(void)({ const Value t93426 = c2_43674; ({ const Value t93427[] = {x_43675, Value(Y_43680), Value(R3_43679), Value((R3_43679 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93426, NM(133), SITE(61154), t93427, uint32_t(7)); }); });
(void)({ const Value t93428 = c2_43674; ({ const Value t93429[] = {Value((num(x_43675) - (R3_43679 * 0.5))), Value((Y_43680 + (R3_43679 * 0.94)))}; invoke(t93428, NM(139), SITE(61155), t93429, uint32_t(2)); }); });
(void)({ const Value t93430 = c2_43674; ({ const Value t93431[] = {Value((num(x_43675) - (0.8 * num(m3_43677)))), Value((num(y_43676) - ((up6_43678 + 1.4) * num(m3_43677))))}; invoke(t93430, NM(138), SITE(61156), t93431, uint32_t(2)); }); });
(void)({ const Value t93432 = c2_43674; ({ const Value t93433[] = {add(x_43675, Value((R3_43679 * 0.5))), Value((Y_43680 + (R3_43679 * 0.94)))}; invoke(t93432, NM(139), SITE(61157), t93433, uint32_t(2)); }); });
(void)({ const Value t93434 = c2_43674; ({ const Value t93435[] = {add(x_43675, Value((0.8 * num(m3_43677)))), Value((num(y_43676) - ((up6_43678 + 1.4) * num(m3_43677))))}; invoke(t93434, NM(138), SITE(61158), t93435, uint32_t(2)); }); });
(void)({ const Value t93436 = c2_43674; invoke(t93436, NM(136), SITE(61159), nullptr, uint32_t(0)); });
(void)({ const Value t93439 = ({ const Value t93437 = T4_43673; ({ const Value t93438[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t93437, NM(134), SITE(61160), t93438, uint32_t(1)); }); }); set(c2_43674, NM(49), t93439, SITE(61161)); t93439; });
(void)({ const Value t93440 = c2_43674; ({ const Value t93441[] = {Value((num(x_43675) - (0.8 * num(m3_43677)))), Value((num(y_43676) - ((up6_43678 + 1.4) * num(m3_43677)))), Value((1.6 * num(m3_43677))), Value((1.3 * num(m3_43677)))}; invoke(t93440, NM(235), SITE(61162), t93441, uint32_t(4)); }); });
for (Walk t93442(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t93442.next();) { Value e_43682 = t93442.now();
(void)({ const Value t93443 = K_43671; ({ const Value t93444[] = {add(get(q2_43672, NM(81), SITE(61163)), e_43682), get(q2_43672, NM(74), SITE(61164)), ({ Obj* t93445 = object(3); copyInto(t93445, ({ const Value t93446 = K_43671; ({ const Value t93447[] = {add(get(q2_43672, NM(78), SITE(61165)), e_43682)}; invoke(t93446, NM(323), SITE(61166), t93447, uint32_t(1)); }); })); t93445->put(NM(84), TX(940)); t93445->put(NM(85), Value((less(e_43682, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t93445}; })}; invoke(t93443, NM(96), SITE(61167), t93444, uint32_t(3)); }); });
}
return undefined;
}
// silo 14324
Value w6601(const Call& c) { (void)c;     Value P14_44814 = c[0]; Value r_44815 = c[1]; Value s2_44816 = c[2]; 
double n3_44817 = (5.0 + double(i32((num(({ const Value t96841[] = {Value(2.0)}; call(r_44815, undefined, t96841, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_44818 = 0.0;
for (; (e_44818 < n3_44817); (e_44818 = (e_44818 + 1.0))) {
(void)({ const Value t96843 = P14_44814; ({ const Value t96844[] = {Value(((e_44818 - (n3_44817 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t96843, NM(215), SITE(63292), t96844, uint32_t(5)); }); });
} }
(void)({ const Value t96845 = P14_44814; ({ const Value t96846[] = {Value(((-n3_44817) * 4.0)), Value(33.0), Value((n3_44817 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t96845, NM(204), SITE(63293), t96846, uint32_t(5)); }); });
(void)({ const Value t96847 = P14_44814; ({ const Value t96848[] = {Value((n3_44817 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t96847, NM(204), SITE(63294), t96848, uint32_t(5)); }); });
(void)({ const Value t96849 = P14_44814; ({ const Value t96850[] = {Value(((n3_44817 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_44816}; invoke(t96849, NM(214), SITE(63295), t96850, uint32_t(9)); }); });
(void)({ const Value t96851 = P14_44814; ({ const Value t96852[] = {Value(((n3_44817 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t96851, NM(217), SITE(63296), t96852, uint32_t(4)); }); });
return undefined;
}
// function 15333
Value w6675(const Call& c) { (void)c;     Value e_45064 = c[0]; 
return Value((less(get(e_45064, NM(301), SITE(63613)), Value(250.0), 1) && less(get(e_45064, NM(301), SITE(63614)), Value(285.0), 0)));
}
// function 15914
Value w6732(const Call& c) { Globals& G = *now_; (void)c;   const double R3_45419 = num(c.fn->held_()[0]);  Value __45421 = c[0]; Value e_45422 = c[1]; 
double u_45423 = ((num(e_45422) * G.TAU6_260) / 10.0);
return listed({listed({Value(((-std::cos(u_45423)) * R3_45419)), Value(((R3_45419 + 0.7) - (std::sin(u_45423) * R3_45419)))}), listed({Value((std::cos(u_45423) * R3_45419)), Value(((R3_45419 + 0.7) + (std::sin(u_45423) * R3_45419)))})});
}
// heather 16142
Value w6749(const Call& c) { (void)c;     Value i_45542 = c[0]; 
return Value(function(w6750, "", 1, {i_45542}, 2));
}
// function 16142
Value w6750(const Call& c) { Globals& G = *now_; (void)c;   const Value i_45542 = c.fn->held_()[0];  Value doy_45543 = c[0]; 
double on13_45544 = ({ Value t98644 = ({ const Value t98642[] = {doy_45543, Value(208.0), Value(224.0)}; call(G.ease_28, undefined, t98642, uint32_t(3)); }); (num(t98644) * (1.0 - num(({ const Value t98643[] = {doy_45543, Value(248.0), Value(266.0)}; call(G.ease_28, undefined, t98643, uint32_t(3)); })))); }); Value late_45545 = ({ const Value t98645[] = {doy_45543, Value(250.0), Value(280.0)}; call(G.ease_28, undefined, t98645, uint32_t(3)); }); Value a2_45546 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_45542); Value b_45547 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_45542); Value g_45548 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t98646 = a2_45546; ({ const Value t98647[] = {Value(function(w6751, "", 2, {g_45548, late_45545, b_45547, Value(on13_45544)}, 2))}; invoke(t98646, NM(41), SITE(64462), t98647, uint32_t(1)); }); });
}
// function 16547
Value w6772(const Call& c) { (void)c;   const Value r_45613 = c.fn->held_()[0]; const Value a2_45609 = c.fn->held_()[1]; const Value b_45610 = c.fn->held_()[2]; const Value c2_45611 = c.fn->held_()[3]; Box* n3_45612 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_45614 = c[0]; Value y_45615 = c[1]; 
return add(x_45614, Value(({ double t98729 = (num(y_45615) - num(x_45614)); (t98729 * num(f6771(a2_45609, b_45610, c2_45611, n3_45612))); })));
}
// function 17670
Value w6795(const Call& c) { (void)c;     Value i_45673 = c[0]; 
return glue({TX(2295), Value(((-10.7) + (num(i_45673) * 1.36))), TX(6146)});
}
// isCar 17733
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value k_45690 = c[0]; 
return Value((isIn(k_45690, G.CARS_574) || isIn(k_45690, G.JOINT_577)));
}
// function 19001
Value w6878(const Call& c) { (void)c;   const Value T4_45978 = c.fn->held_()[0];  Value o_45983 = c[0]; 
return ({ const Value t99726 = get(T4_45978, NM(156), SITE(65427)); ({ const Value t99727[] = {o_45983}; invoke(t99726, NM(241), SITE(65428), t99727, uint32_t(1)); }); });
}
// constructor 19168
Value w6904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46082 = c[0]; 
(void)({ const Value t99954 = T4_46082; set(self, NM(798), t99954, SITE(65641)); t99954; });
(void)({ const Value t99955 = made(SHAPE(1201), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t99955, SITE(65642)); t99955; });
(void)({ const Value t99956 = self; invoke(t99956, NM(1313), SITE(65643), nullptr, uint32_t(0)); });
(void)({ const Value t99957 = null; set(self, NM(469), t99957, SITE(65644)); t99957; });
(void)({ const Value t99958 = null; set(self, NM(1403), t99958, SITE(65645)); t99958; });
return self;
}
// late 20127
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46596 = c[0]; 
return ({ const Value t101173 = o_46596; Value t101172 = get(t101173, NM(1607), SITE(66904)); if (t101172.none()) { t101172 = Value((2.1 + (1.3 * num(({ const Value t101174 = get(self, NM(798), SITE(66906)); invoke(t101174, NM(1274), SITE(66907), nullptr, uint32_t(0)); }))))); set(t101173, NM(1607), t101172, SITE(66905)); } t101172; });
}
// phone 21642
Value w7065(const Call& c) { Globals& G = *now_; (void)c;     Value t_47132 = c[0]; 
return made(SHAPE(1235), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t102999[] = {Value((num(t_47132) * 7.0))}; call(G.sin2_668, undefined, t102999, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// kneel 21690
Value w7086(const Call& c) { Globals& G = *now_; (void)c;     Value t_47163 = c[0]; 
return made(SHAPE(1242), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t103056[] = {Value((num(t_47163) * 6.0))}; call(G.sin2_668, undefined, t103056, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t103057[] = {Value((num(t_47163) * 6.0))}; call(G.cos2_669, undefined, t103057, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// shoulder 21775
Value w7131(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(566), {listed({Value(0.08), Value(0.2)}), G.E_682, Value(0.06)});
}
// slap 21818
Value w7162(const Call& c) { Globals& G = *now_; (void)c;     Value t_47251 = c[0]; 
Value u_47252 = ({ const Value t103203[] = {t_47251, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_679, undefined, t103203, uint32_t(4)); });
return made(SHAPE(1235), {({ const Value t103204[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_47252}; call(G.mid2_680, undefined, t103204, uint32_t(3)); }), ({ const Value t103205[] = {G.E_682, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_47252)))}; call(G.mid2_680, undefined, t103205, uint32_t(3)); }), Value((0.1 * num(u_47252)))});
}
// ride 21827
Value w7168(const Call& c) { Globals& G = *now_; (void)c;     Value t_47258 = c[0]; 
return made(SHAPE(1269), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t103222[] = {Value((num(t_47258) * 5.0))}; call(G.cos2_669, undefined, t103222, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t103223[] = {Value((num(t_47258) * 5.0))}; call(G.sin2_668, undefined, t103223, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t103224[] = {Value((num(t_47258) * 5.0))}; call(G.cos2_669, undefined, t103224, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t103225[] = {Value((num(t_47258) * 5.0))}; call(G.sin2_668, undefined, t103225, uint32_t(1)); })))))})})});
}
// still3 22682
Value w7196(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47320 = c[0]; Value key7_47321 = c[1]; Value box10_47322 = c[2]; Value paint4_47323 = c[3]; 
if ((!G.DOM3_698 || !truthy(get(c2_47320, NM(1291), SITE(69165))))) {
return ({ const Value t103319[] = {c2_47320}; call(paint4_47323, undefined, t103319, uint32_t(1)); });
}
Value q2_47324 = ({ const Value t103320 = c2_47320; invoke(t103320, NM(1291), SITE(69166), nullptr, uint32_t(0)); });
if (!truthy(q2_47324)) {
return ({ const Value t103321[] = {c2_47320}; call(paint4_47323, undefined, t103321, uint32_t(1)); });
}
Value s2_47325 = ({ const Value t103322[] = {get(q2_47324, NM(99), SITE(69167)), get(q2_47324, NM(755), SITE(69168))}; call(G.hypot3_695, undefined, t103322, uint32_t(2)); });
if (!less(s2_47325, Value(0.0), 1)) {
return ({ const Value t103323[] = {c2_47320}; call(paint4_47323, undefined, t103323, uint32_t(1)); });
}
double z_47326 = Jpow(1.09, std::ceil((std::log((num(s2_47325) * 1.08)) / std::log(1.09)))); double w_47327 = std::ceil((({ Value t103324 = element(box10_47322, 2.0); (num(t103324) - num(element(box10_47322, 0.0))); }) * z_47326)); double h4_47328 = std::ceil((({ Value t103325 = element(box10_47322, 3.0); (num(t103325) - num(element(box10_47322, 1.0))); }) * z_47326));
if (((((w_47327 * h4_47328) > 900000.0) || (w_47327 < 8.0)) || (h4_47328 < 8.0))) {
return ({ const Value t103326[] = {c2_47320}; call(paint4_47323, undefined, t103326, uint32_t(1)); });
}
(void)(key7_47321 = ({ Value t103327 = key7_47321; add(t103327, add(TX(470), Value(w_47327))); }));
Value p_47329 = ({ const Value t103328 = G.KEPT3_705; ({ const Value t103329[] = {key7_47321}; invoke(t103328, NM(147), SITE(69169), t103329, uint32_t(1)); }); });
if (!truthy(p_47329)) {
{
Value n3_47330 = add(({ const Value t103332 = ({ const Value t103330 = G.ASKED_706; ({ const Value t103331[] = {key7_47321}; invoke(t103330, NM(147), SITE(69170), t103331, uint32_t(1)); }); }); truthy(t103332) ? t103332 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_706, NM(148), SITE(69171)), Value(400.0), 1)) {
(void)({ const Value t103333 = G.ASKED_706; invoke(t103333, NM(149), SITE(69172), nullptr, uint32_t(0)); });
}
(void)({ const Value t103334 = G.ASKED_706; ({ const Value t103335[] = {key7_47321, n3_47330}; invoke(t103334, NM(150), SITE(69173), t103335, uint32_t(2)); }); });
if (less(n3_47330, Value(4.0), 0)) {
return ({ const Value t103336[] = {c2_47320}; call(paint4_47323, undefined, t103336, uint32_t(1)); });
}
(void)({ const Value t103337 = G.ASKED_706; ({ const Value t103338[] = {key7_47321}; invoke(t103337, NM(471), SITE(69174), t103338, uint32_t(1)); }); });
(void)(p_47329 = ({ const Value t103339 = global(NM(30), SITE(69175)); ({ const Value t103340[] = {TX(303)}; invoke(t103339, NM(591), SITE(69176), t103340, uint32_t(1)); }); }));
(void)({ const double t103341 = w_47327; set(p_47329, NM(51), Value(t103341), SITE(69177)); t103341; });
(void)({ const double t103342 = h4_47328; set(p_47329, NM(338), Value(t103342), SITE(69178)); t103342; });
Value g_47331 = ({ const Value t103343 = p_47329; ({ const Value t103344[] = {TX(304)}; invoke(t103343, NM(592), SITE(69179), t103344, uint32_t(1)); }); });
(void)({ const Value t103345 = g_47331; ({ const Value t103346[] = {Value(z_47326), Value(0.0), Value(0.0), Value((-z_47326)), Value(((-num(element(box10_47322, 0.0))) * z_47326)), Value((num(element(box10_47322, 3.0)) * z_47326))}; invoke(t103345, NM(1008), SITE(69180), t103346, uint32_t(6)); }); });
(void)({ const Value t103348 = ({ const Value t103347 = TX(70); set(g_47331, NM(130), t103347, SITE(69181)); t103347; }); set(g_47331, NM(129), t103348, SITE(69182)); t103348; });
(void)({ const Value t103349[] = {g_47331}; call(paint4_47323, undefined, t103349, uint32_t(1)); });
(void)(G.area3_707 = (G.area3_707 + (w_47327 * h4_47328)));
for (Walk t103350(G.KEPT3_705); t103350.next();) { const Value t103351 = listOf(t103350.now()); Value k_47332 = element(t103351, 0.0); Value v_47333 = element(t103351, 1.0);
{
if (((G.area3_707 < 5000000.0) && less(get(G.KEPT3_705, NM(148), SITE(69183)), Value(90.0), 0))) {
break;
}
(void)({ const Value t103352 = G.KEPT3_705; ({ const Value t103353[] = {k_47332}; invoke(t103352, NM(471), SITE(69184), t103353, uint32_t(1)); }); });
(void)(G.area3_707 = ({ double t103355 = G.area3_707; (t103355 - ({ Value t103354 = get(v_47333, NM(51), SITE(69185)); (num(t103354) * num(get(v_47333, NM(338), SITE(69186)))); })); }));
}
}
}
} else {
(void)({ const Value t103356 = G.KEPT3_705; ({ const Value t103357[] = {key7_47321}; invoke(t103356, NM(471), SITE(69187), t103357, uint32_t(1)); }); });
}
(void)({ const Value t103358 = G.KEPT3_705; ({ const Value t103359[] = {key7_47321, p_47329}; invoke(t103358, NM(150), SITE(69188), t103359, uint32_t(2)); }); });
(void)({ const Value t103360 = c2_47320; invoke(t103360, NM(54), SITE(69189), nullptr, uint32_t(0)); });
(void)({ const Value t103361 = c2_47320; ({ const Value t103362[] = {Value(1.0), Value((-1.0))}; invoke(t103361, NM(128), SITE(69190), t103362, uint32_t(2)); }); });
(void)({ const Value t103363 = c2_47320; ({ const Value t103364[] = {p_47329, element(box10_47322, 0.0), Value((-num(element(box10_47322, 3.0)))), Value((w_47327 / z_47326)), Value((h4_47328 / z_47326))}; invoke(t103363, NM(152), SITE(69191), t103364, uint32_t(5)); }); });
(void)({ const Value t103365 = c2_47320; invoke(t103365, NM(61), SITE(69192), nullptr, uint32_t(0)); });
return undefined;
}
// function 26148
Value w7317(const Call& c) { (void)c;   const Value v_47836 = c.fn->held_()[0];  Value i_47837 = c[0]; 
return ({ const Value t104283[] = {({ const Value t104284 = v_47836; ({ const Value t104285[] = {i_47837, add(i_47837, Value(2.0))}; invoke(t104284, NM(187), SITE(69792), t104285, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(69791)), undefined, t104283, uint32_t(2)); });
}
// function 26226
Value w7334(const Call& c) { (void)c;     Value a2_47874 = c[0]; 
return (truthy(({ const Value t104367 = ({ const Value t104366 = a2_47874; !truthy(t104366) ? t104366 : Value(!truthy(get(a2_47874, NM(896), SITE(69875)))); }); !truthy(t104367) ? t104367 : lengthOf(get(get(a2_47874, NM(616), SITE(69876)), NM(1358), SITE(69877)), SITE(69878)); })) ? a2_47874 : null);
}
// sit 26303
static Sleeper g7342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47900 = c[0]; Value secs_47901 = c[1]; 
Value S37_47902 = get(a2_47900, NM(616), SITE(69994)); Value p_47903 = get(self, NM(571), SITE(69995));
if (looseEqual(get(p_47903, NM(798), SITE(69996)), null)) {
co_return Value(false);
}
Value n3_47904 = ({ const Value t104489 = get(self, NM(926), SITE(69997)); ({ const Value t104490[] = {null}; invoke(t104489, NM(328), SITE(69998), t104490, uint32_t(1)); }); });
if (less(n3_47904, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t104491 = a2_47900; put(get(self, NM(926), SITE(69999)), n3_47904, t104491); t104491; });
(void)(co_await Each{({ const Value t104492 = a2_47900; ({ const Value t104493[] = {({ Value t104494 = get(p_47903, NM(798), SITE(70000)); add(t104494, Value((truthy(n3_47904) ? 0.62 : (-0.62)))); }), add(get(G.IN_865, NM(330), SITE(70001)), Value(0.3)), made(SHAPE(1288), {Value(true)})}; invoke(t104492, NM(886), SITE(70002), t104493, uint32_t(3)); }); })});
(void)({ const double t104495 = (truthy(n3_47904) ? (-1.0) : 1.0); set(a2_47900, NM(85), Value(t104495), SITE(70003)); t104495; });
(void)({ const Value t104497 = ({ const Value t104496 = TX(847); set(a2_47900, NM(84), t104496, SITE(70004)); t104496; }); set(a2_47900, NM(433), t104497, SITE(70005)); t104497; });
Value T4_47905 = add(get(S37_47902, NM(93), SITE(70006)), secs_47901);
while ((less(get(S37_47902, NM(93), SITE(70007)), T4_47905, 0) && !truthy(get(self, NM(2616), SITE(70008))))) {
{
Value two6_47906 = ({ const Value t104498 = get(self, NM(926), SITE(70009)); ({ const Value t104499[] = {global(NM(476), SITE(70010))}; invoke(t104498, NM(268), SITE(70011), t104499, uint32_t(1)); }); }); Value k_47907 = (truthy(({ const Value t104504 = two6_47906; !truthy(t104504) ? t104504 : ({ const Value t104502 = S37_47902; ({ const Value t104503[] = {Value(0.6)}; invoke(t104502, NM(571), SITE(70013), t104503, uint32_t(1)); }); }); })) ? TX(991) : ({ const Value t104500 = S37_47902; ({ const Value t104501[] = {TX(990), TX(1149), TX(847), TX(990), TX(46), TX(674)}; invoke(t104500, NM(887), SITE(70012), t104501, uint32_t(6)); }); }));
if ((equal(k_47907, TX(46)) || equal(k_47907, TX(674)))) {
(void)(co_await Each{({ const Value t104505 = a2_47900; ({ const Value t104506[] = {TX(847), ({ const Value t104507 = S37_47902; ({ const Value t104508[] = {Value(5.0), Value(12.0)}; invoke(t104507, NM(86), SITE(70014), t104508, uint32_t(2)); }); }), made(SHAPE(92), {k_47907})}; invoke(t104505, NM(890), SITE(70015), t104506, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t104509 = a2_47900; ({ const Value t104510[] = {k_47907, ({ const Value t104511 = S37_47902; ({ const Value t104512[] = {Value(4.0), Value(11.0)}; invoke(t104511, NM(86), SITE(70016), t104512, uint32_t(2)); }); }), made(SHAPE(92), {(equal(k_47907, TX(990)) ? TX(606) : (equal(k_47907, TX(1149)) ? TX(657) : ({ 0.0; undefined; })))})}; invoke(t104509, NM(890), SITE(70017), t104510, uint32_t(3)); }); })});
}
}
}
(void)({ const double t104513 = 0.0; set(a2_47900, NM(433), Value(t104513), SITE(70018)); t104513; });
(void)({ const Value t104514 = TX(48); set(a2_47900, NM(84), t104514, SITE(70019)); t104514; });
(void)({ const Value t104515 = null; put(get(self, NM(926), SITE(70020)), n3_47904, t104515); t104515; });
co_return Value(true);
}
Value w7342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lampOn 26893
Value w7362(const Call& c) { (void)c;     Value q2_47957 = c[0]; Value t104766 = c[1]; if (t104766.undef()) t104766 = Value(0.66); Value k_47958 = t104766; 
return listed({Value((num(element(q2_47957, 0.0)) * num(k_47958))), Value(((num(element(q2_47957, 1.0)) * num(k_47958)) * 0.9)), Value(((num(element(q2_47957, 2.0)) * num(k_47958)) * 0.74))});
}
// roofTop 26997
Value w7367(const Call& c) { (void)c;     Value id_47988 = c[0]; Value i_47989 = c[1]; Value front5_47990 = c[2]; 
return Value(function(w7368, "", 1, {front5_47990, id_47988, i_47989}, 2));
}
// function 27883
Value w7447(const Call& c) { (void)c;     Value q2_48305 = c[0]; 
return Value(!truthy(get(q2_48305, NM(825), SITE(71433))));
}
// function 27914
static Sleeper g7453(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48312 = c.fn->held_()[0]; const Value kind3_48311 = c.fn->held_()[1]; Value S37_48313 = c[0]; 
Value m3_48314 = ({ const Value t106163 = S37_48313; ({ const Value t106164[] = {({ const Value t106165 = get(o_48312, NM(877), SITE(71459)); truthy(t106165) ? t106165 : TX(665); }), ({ const Value t106166 = S37_48313; ({ const Value t106167[] = {TX(35), TX(32)}; invoke(t106166, NM(887), SITE(71460), t106167, uint32_t(2)); }); })}; invoke(t106163, NM(888), SITE(71461), t106164, uint32_t(2)); }); }); Value d_48315 = ({ const Value t106168 = S37_48313; ({ const Value t106169[] = {kind3_48311, m3_48314, ({ Obj* t106170 = object(1); copyInto(t106170, ({ const Value t106173 = get(o_48312, NM(199), SITE(71462)); !truthy(t106173) ? t106173 : made(SHAPE(474), {({ const Value t106171 = S37_48313; ({ const Value t106172[] = {get(o_48312, NM(199), SITE(71463))}; invoke(t106171, NM(887), SITE(71464), t106172, uint32_t(1)); }); })}); })); Value{t106170}; })}; invoke(t106168, NM(889), SITE(71465), t106169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106174 = m3_48314; ({ const Value t106175[] = {get(S37_48313, NM(0), SITE(71466)), get(S37_48313, NM(74), SITE(71467)), made(SHAPE(169), {({ const Value t106176 = get(o_48312, NM(141), SITE(71468)); truthy(t106176) ? t106176 : Value(1.0); })})}; invoke(t106174, NM(886), SITE(71469), t106175, uint32_t(3)); }); })});
(void)({ const Value t106177 = TX(47); set(m3_48314, NM(84), t106177, SITE(71470)); t106177; });
(void)(co_await Each{({ const Value t106178[] = {S37_48313, d_48315, Value(2.0)}; call(G.sniff_5364, undefined, t106178, uint32_t(3)); })});
if (truthy(get(o_48312, NM(870), SITE(71471)))) {
(void)({ const Value t106179 = S37_48313; ({ const Value t106180[] = {({ const Value t106181 = S37_48313; ({ const Value t106182[] = {get(o_48312, NM(870), SITE(71472))}; invoke(t106181, NM(887), SITE(71473), t106182, uint32_t(1)); }); }), Value((-20.0)), d_48315}; invoke(t106179, NM(870), SITE(71474), t106180, uint32_t(3)); }); });
}
if (truthy(get(o_48312, NM(727), SITE(71475)))) {
{
(void)({ const bool t106183 = true; set(d_48315, NM(891), Value(t106183), SITE(71476)); t106183; });
(void)({ const double t106184 = 1.0; set(d_48315, NM(727), Value(t106184), SITE(71477)); t106184; });
(void)(co_await Each{({ const Value t106185 = S37_48313; ({ const Value t106186[] = {({ const Value t106187 = S37_48313; ({ const Value t106188[] = {Value(5.0), Value(10.0)}; invoke(t106187, NM(86), SITE(71478), t106188, uint32_t(2)); }); })}; invoke(t106185, NM(822), SITE(71479), t106186, uint32_t(1)); }); })});
(void)({ const double t106189 = 0.0; set(d_48315, NM(727), Value(t106189), SITE(71480)); t106189; });
}
}
if (truthy(({ const Value t106190 = S37_48313; ({ const Value t106191[] = {Value(0.6)}; invoke(t106190, NM(571), SITE(71481), t106191, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106192[] = {S37_48313, d_48315}; call(G.pee_5365, undefined, t106192, uint32_t(2)); })});
}
if (truthy(({ const Value t106193 = S37_48313; ({ const Value t106194[] = {Value(0.35)}; invoke(t106193, NM(571), SITE(71482), t106194, uint32_t(1)); }); }))) {
{
Value p_48316 = (co_await Each{({ const Value t106195[] = {S37_48313, d_48315, Value(0.6)}; call(G.poo_5366, undefined, t106195, uint32_t(3)); })});
(void)({ const Value t106196 = TX(48); set(m3_48314, NM(84), t106196, SITE(71483)); t106196; });
(void)(co_await Each{({ const Value t106197[] = {S37_48313, m3_48314, p_48316}; call(G.pickup_5367, undefined, t106197, uint32_t(3)); })});
}
}
(void)({ const bool t106198 = false; set(d_48315, NM(891), Value(t106198), SITE(71484)); t106198; });
(void)({ const Value t106199 = TX(48); set(m3_48314, NM(84), t106199, SITE(71485)); t106199; });
if (truthy(({ const Value t106200 = S37_48313; ({ const Value t106201[] = {Value(0.5)}; invoke(t106200, NM(571), SITE(71486), t106201, uint32_t(1)); }); }))) {
{
Value k_48317 = ({ const Value t106202 = S37_48313; ({ const Value t106203[] = {({ const Value t106204 = S37_48313; ({ const Value t106205[] = {TX(925), TX(702), TX(699)}; invoke(t106204, NM(887), SITE(71487), t106205, uint32_t(3)); }); })}; invoke(t106202, NM(888), SITE(71488), t106203, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106206 = k_48317; ({ const Value t106207[] = {add(get(S37_48313, NM(0), SITE(71489)), Value(1.3)), get(S37_48313, NM(74), SITE(71490))}; invoke(t106206, NM(886), SITE(71491), t106207, uint32_t(2)); }); })});
(void)({ const double t106208 = (-1.0); set(k_48317, NM(85), Value(t106208), SITE(71492)); t106208; });
(void)(co_await Each{({ const Value t106209 = S37_48313; ({ const Value t106210[] = {({ const Value t106211 = k_48317; ({ const Value t106212[] = {TX(452), Value(2.0)}; invoke(t106211, NM(890), SITE(71493), t106212, uint32_t(2)); }); }), ({ const Value t106213 = m3_48314; ({ const Value t106214[] = {TX(743), Value(2.0)}; invoke(t106213, NM(890), SITE(71494), t106214, uint32_t(2)); }); })}; invoke(t106209, NM(232), SITE(71495), t106210, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106215 = k_48317; ({ const Value t106216[] = {TX(770), Value(5.0)}; invoke(t106215, NM(890), SITE(71496), t106216, uint32_t(2)); }); })});
if (truthy(({ const Value t106217 = S37_48313; ({ const Value t106218[] = {Value(0.4)}; invoke(t106217, NM(571), SITE(71497), t106218, uint32_t(1)); }); }))) {
(void)({ const Value t106219 = S37_48313; ({ const Value t106220[] = {TX(939), Value((-20.0)), k_48317}; invoke(t106219, NM(870), SITE(71498), t106220, uint32_t(3)); }); });
}
(void)({ const Value t106221 = S37_48313; ({ const Value t106222[] = {({ const Value t106223 = k_48317; invoke(t106223, NM(892), SITE(71499), nullptr, uint32_t(0)); })}; invoke(t106221, NM(283), SITE(71500), t106222, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t106224 = m3_48314; ({ const Value t106225[] = {Value((equal(get(m3_48314, NM(127), SITE(71501)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(169), {({ const Value t106226 = get(o_48312, NM(141), SITE(71502)); truthy(t106226) ? t106226 : Value(1.0); })})}; invoke(t106224, NM(892), SITE(71503), t106225, uint32_t(2)); }); })});
co_return undefined;
}
Value w7453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// P7 31580
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value id_48405 = c[0]; Value r_48406 = c[1]; Value o_48407 = c[2]; Value play_48408 = c[3]; 
return ({ const Value t106533 = G.PLAYS_936; ({ const Value t106534[] = {({ Obj* t106535 = object(4); t106535->put(NM(1), id_48405); t106535->put(NM(97), r_48406); copyInto(t106535, o_48407); t106535->put(NM(857), play_48408); Value{t106535}; })}; invoke(t106533, NM(5), SITE(71724), t106534, uint32_t(1)); }); });
}
// function 32500
static Sleeper g7540(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48560 = c[0]; 
if (!truthy(get(S37_48560, NM(815), SITE(72587)))) {
co_return undefined;
}
Value k_48561 = ({ const Value t107752 = S37_48560; ({ const Value t107753[] = {({ const Value t107754 = S37_48560; ({ const Value t107755[] = {TX(925), TX(702), TX(1102)}; invoke(t107754, NM(887), SITE(72588), t107755, uint32_t(3)); }); }), TX(35)}; invoke(t107752, NM(888), SITE(72589), t107753, uint32_t(2)); }); }); Value m3_48562 = ({ const Value t107756 = S37_48560; ({ const Value t107757[] = {({ const Value t107758 = S37_48560; ({ const Value t107759[] = {TX(867), TX(653), TX(16)}; invoke(t107758, NM(887), SITE(72590), t107759, uint32_t(3)); }); }), TX(35)}; invoke(t107756, NM(888), SITE(72591), t107757, uint32_t(2)); }); });
(void)({ const Value t107760 = m3_48562; const Value t107762 = get(t107760, NM(0), SITE(72592)); const double t107763 = (num(t107762) - 1.4); set(t107760, NM(0), Value(t107763), SITE(72593)); t107763; });
(void)({ const Value t107764 = S37_48560; ({ const Value t107765[] = {({ const Value t107766 = m3_48562; ({ const Value t107767[] = {Value((({ Value t107768 = get(get(S37_48560, NM(815), SITE(72594)), NM(0), SITE(72595)); (num(t107768) - (num(get(get(S37_48560, NM(815), SITE(72596)), NM(11), SITE(72597))) / 2.0)); }) - 1.6)), get(G.Z_938, NM(173), SITE(72598))}; invoke(t107766, NM(886), SITE(72599), t107767, uint32_t(2)); }); })}; invoke(t107764, NM(283), SITE(72600), t107765, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107769 = k_48561; ({ const Value t107770[] = {Value((({ Value t107771 = get(get(S37_48560, NM(815), SITE(72601)), NM(0), SITE(72602)); (num(t107771) - (num(get(get(S37_48560, NM(815), SITE(72603)), NM(11), SITE(72604))) / 2.0)); }) - 0.5)), get(G.Z_938, NM(173), SITE(72605)), made(SHAPE(179), {Value(true)})}; invoke(t107769, NM(886), SITE(72606), t107770, uint32_t(3)); }); })});
(void)({ const double t107772 = 1.0; set(k_48561, NM(85), Value(t107772), SITE(72607)); t107772; });
(void)(co_await Each{({ const Value t107773 = k_48561; ({ const Value t107774[] = {TX(452), Value(2.5)}; invoke(t107773, NM(890), SITE(72608), t107774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107775 = k_48561; ({ const Value t107776[] = {TX(931), Value(3.0)}; invoke(t107775, NM(890), SITE(72609), t107776, uint32_t(2)); }); })});
Value t_48563 = Value(0.0);
while ((less(t_48563, Value(5.0), 0) && less(get(get(S37_48560, NM(907), SITE(72610)), NM(915), SITE(72611)), Value(0.5), 0))) {
(void)(t_48563 = ({ Value t107777 = t_48563; add(t107777, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_48560, NM(907), SITE(72612)), NM(915), SITE(72613)), Value(0.5), 3)) {
{
(void)({ const Value t107778 = S37_48560; ({ const Value t107779[] = {TX(939), Value((-16.0)), k_48561}; invoke(t107778, NM(870), SITE(72614), t107779, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107780 = k_48561; ({ const Value t107781[] = {TX(772), Value(3.0)}; invoke(t107780, NM(890), SITE(72615), t107781, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t107782 = k_48561; ({ const Value t107783[] = {TX(940), Value(2.0)}; invoke(t107782, NM(890), SITE(72616), t107783, uint32_t(2)); }); })});
}
(void)({ const double t107784 = 1.0; set(m3_48562, NM(85), Value(t107784), SITE(72617)); t107784; });
(void)(co_await Each{({ const Value t107785 = m3_48562; ({ const Value t107786[] = {TX(940), Value(1.6)}; invoke(t107785, NM(890), SITE(72618), t107786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107787 = S37_48560; ({ const Value t107788[] = {({ const Value t107789 = k_48561; ({ const Value t107790[] = {Value((-1.0))}; invoke(t107789, NM(892), SITE(72619), t107790, uint32_t(1)); }); }), ({ const Value t107791 = m3_48562; ({ const Value t107792[] = {Value((-1.0))}; invoke(t107791, NM(892), SITE(72620), t107792, uint32_t(1)); }); })}; invoke(t107787, NM(232), SITE(72621), t107788, uint32_t(2)); }); })});
co_return undefined;
}
Value w7540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 34050
Value w7650(const Call& c) { (void)c; Value self = c.self;  const Value L2_48901 = c.fn->held_()[0]; const bool near11_48903 = truthy(c.fn->held_()[1]);  Value who4_48905 = c[0]; Value t109246 = c[1]; if (t109246.undef()) t109246 = Value(0.0); Value seat3_48906 = t109246; 
(void)({ const Value t109247 = L2_48901; ({ const Value t109248[] = {TX(1108), Value((-16.0)), self}; invoke(t109247, NM(870), SITE(73739), t109248, uint32_t(3)); }); });
(void)({ const Value t109249 = L2_48901; ({ const Value t109250[] = {TX(1047), Value((-15.0)), self, Value(1.3)}; invoke(t109249, NM(870), SITE(73740), t109250, uint32_t(4)); }); });
Value a2_48907 = ({ const Value t109251 = L2_48901; ({ const Value t109252[] = {who4_48905, Value(({ Value t109253 = add(get(self, NM(0), SITE(73741)), Value(0.3)); (num(t109253) - (num(seat3_48906) * 0.9)); })), ({ Value t109254 = get(self, NM(77), SITE(73742)); add(t109254, Value(((near11_48903 ? (-0.05) : 0.05) * num(seat3_48906)))); })}; invoke(t109251, NM(421), SITE(73743), t109252, uint32_t(3)); }); });
(void)({ const Value t109255 = ({ Value t109259 = get(L2_48901, NM(839), SITE(73746)); Value t109260 = get(a2_48907, NM(0), SITE(73747)); f1401(t109259, a2_48907, t109260, get(a2_48907, NM(74), SITE(73748)), undefined); }); const Value t109256 = listOf(t109255); ({ const Value t109257 = element(t109256, 0.0); set(a2_48907, NM(0), t109257, SITE(73744)); t109257; }); ({ const Value t109258 = element(t109256, 1.0); set(a2_48907, NM(74), t109258, SITE(73745)); t109258; }); t109255; });
return a2_48907;
}
// saucer 35083
Value w7826(const Call& c) { Globals& G = *now_; (void)c;     Value K_49770 = c[0]; Value a2_49771 = c[1]; Value x_49772 = c[2]; Value y_49773 = c[3]; Value m3_49774 = c[4]; 
Value P14_49775 = ({ const Value t110965[] = {K_49770, a2_49771, x_49772, y_49773, m3_49774}; call(G.pen2_997, undefined, t110965, uint32_t(5)); });
(void)({ const Value t110966 = P14_49775; ({ const Value t110967[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t110968 = K_49770; ({ const Value t110969[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t110968, NM(188), SITE(75047), t110969, uint32_t(2)); }); })}; invoke(t110966, NM(208), SITE(75048), t110967, uint32_t(5)); }); });
(void)({ const Value t110970 = P14_49775; ({ const Value t110971[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t110972 = K_49770; ({ const Value t110973[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t110972, NM(188), SITE(75049), t110973, uint32_t(2)); }); })}; invoke(t110970, NM(208), SITE(75050), t110971, uint32_t(5)); }); });
{ double i_49776 = 0.0;
for (; (i_49776 < 6.0); (i_49776 = (i_49776 + 1.0))) {
(void)({ const Value t110975 = P14_49775; ({ const Value t110976[] = {Value(((-1.7) + (i_49776 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t110977 = K_49770; ({ const Value t110978[] = {(({ double t110979 = Jmod(std::floor((num(get(K_49770, NM(94), SITE(75051))) * 6.0)), 6.0); (t110979 == i_49776); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t110977, NM(188), SITE(75052), t110978, uint32_t(2)); }); })}; invoke(t110975, NM(208), SITE(75053), t110976, uint32_t(5)); }); });
} }
return undefined;
}
// reach 36309
Value w7867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_49985 = Jmax(20.0, std::fabs(num(get(self, NM(141), SITE(75642)))));
return Value(((260.0 + (v_49985 * 8.0)) + ((v_49985 * v_49985) / 6.0)));
}
// near11 36427
bool f7878(double c2_50076, Value q2_50056) { Globals& G = *now_; 
return (({ double t111941 = std::fabs((num(get(q2_50056, NM(74), SITE(75852))) - c2_50076)); (t111941 < G.CLEAR_1026); }) || (equal(get(q2_50056, NM(988), SITE(75853)), TX(1332)) && ({ double t111944 = ({ double t111942 = (num(get(q2_50056, NM(849), SITE(75854))) - c2_50076); (t111942 * (num(get(q2_50056, NM(74), SITE(75855))) - c2_50076)); }); (t111944 <= ({ double t111943 = G.CLEAR_1026; (t111943 * std::fabs((num(get(q2_50056, NM(74), SITE(75856))) - c2_50076))); })); })));
}
// formsOf 37332
Value w7899(const Call& c) { Globals& G = *now_; (void)c;     Value i_50145 = c[0]; 
return ({ const Value t112049 = G.kept2_1041; const Value t112050 = i_50145; Value t112048 = element(t112049, t112050); if (t112048.none()) { t112048 = ({ const Value t112052 = ({ const Value t112051 = element(G.FORMS_1040, i_50145); truthy(t112051) ? t112051 : Value(array()); }); ({ const Value t112053[] = {Value(function(w7900, "", 1, {i_50145}, 2))}; invoke(t112052, NM(41), SITE(75966), t112053, uint32_t(1)); }); }); put(t112049, t112050, t112048); } t112048; });
}
// function 37844
Value w7910(const Call& c) { Globals& G = *now_; (void)c;     const Value t112132 = listOf(c[0]); Value n3_50187 = element(t112132, 0.0); Value c2_50188 = element(t112132, 1.0); Value rim4_50189 = element(t112132, 2.0); Value brake_50190 = element(t112132, 3.0); Value more7_50191 = element(t112132, 4.0); 
return ({ Obj* t112133 = object(5); t112133->put(NM(86), n3_50187); t112133->put(NM(99), c2_50188); t112133->put(NM(182), ({ const Value t112134 = rim4_50189; truthy(t112134) ? t112134 : G.GREY2_1064; })); t112133->put(NM(510), ({ const Value t112135 = brake_50190; truthy(t112135) ? t112135 : TX(6352); })); copyInto(t112133, more7_50191); Value{t112133}; });
}
// draw 37907
Value w7916(const Call& c) { (void)c;     Value x_50246 = c[0]; Value w_50247 = c[1]; Value h4_50248 = c[2]; 
Value g_50249 = ({ const Value t112212 = x_50246; ({ const Value t112213[] = {Value(0.0), Value(0.0), w_50247, Value((num(h4_50248) * 0.8))}; invoke(t112212, NM(225), SITE(76037), t112213, uint32_t(4)); }); });
(void)({ const Value t112214 = listed({listed({TX(6363), Value(0.0)}), listed({TX(6364), Value(0.28)}), listed({TX(6365), Value(0.5)}), listed({TX(6366), Value(0.68)}), listed({TX(6367), Value(0.86)}), listed({TX(6368), Value(1.0)})}); ({ const Value t112215[] = {Value(function(w7917, "", 1, {g_50249}, 2))}; invoke(t112214, NM(12), SITE(76038), t112215, uint32_t(1)); }); });
(void)({ const Value t112216 = g_50249; set(x_50246, NM(49), t112216, SITE(76039)); t112216; });
(void)({ const Value t112217 = x_50246; ({ const Value t112218[] = {Value(0.0), Value(0.0), w_50247, h4_50248}; invoke(t112217, NM(235), SITE(76040), t112218, uint32_t(4)); }); });
return undefined;
}
// function 41286
Value w7993(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_50520 = c.fn->held_()[0];   
Value v_50521 = ({ const Value t112804 = ({ const Value t112802 = h4_50520; ({ const Value t112803[] = {regex(TX(1428), "gi")}; invoke(t112802, NM(1014), SITE(76348), t112803, uint32_t(1)); }); }); ({ const Value t112805[] = {Value(function(w7994, "", 1, {}, 2))}; invoke(t112804, NM(41), SITE(76349), t112805, uint32_t(1)); }); }); double t_50522 = num(({ const Value t112808 = ({ const Value t112806 = global(NM(39), SITE(76350)); ({ Arr* t112807 = array(1); spread(t112807, v_50521); const Value t112807r = invoke(t112806, NM(252), SITE(76351), t112807->a, uint32_t(t112807->n)); keep(t112807); t112807r; }); }); truthy(t112808) ? t112808 : Value(1.0); })); double sat_50523 = (1.0 - (num(({ const Value t112809 = global(NM(39), SITE(76352)); ({ Arr* t112810 = array(1); spread(t112810, v_50521); const Value t112810r = invoke(t112809, NM(251), SITE(76353), t112810->a, uint32_t(t112810->n)); keep(t112810); t112810r; }); })) / t_50522));
return ({ const Value t112811[] = {add(TX(1325), ({ const Value t112814 = ({ const Value t112812 = v_50521; ({ const Value t112813[] = {Value(function(w7995, "", 1, {Value(t_50522)}, 2))}; invoke(t112812, NM(41), SITE(76354), t112813, uint32_t(1)); }); }); ({ const Value t112815[] = {TX(26)}; invoke(t112814, NM(42), SITE(76355), t112815, uint32_t(1)); }); })), TX(252), Value((1.0 - (0.52 * sat_50523)))}; call(G.mix4_1122, undefined, t112811, uint32_t(3)); });
}
// function 43386
Value w8075(const Call& c) { Globals& G = *now_; (void)c;   const double S03_50793 = num(c.fn->held_()[0]); const Value on13_50816 = c.fn->held_()[1]; const Value w_50791 = c.fn->held_()[2]; const Value near11_50802 = c.fn->held_()[3]; const Value far6_50803 = c.fn->held_()[4]; const Value area5_50799 = c.fn->held_()[5]; const Value free4_50801 = c.fn->held_()[6]; const Value N8_50794 = c.fn->held_()[7]; const bool fresh4_50811 = truthy(c.fn->held_()[8]); const Value D9_50813 = c.fn->held_()[9]; const Value out7_50790 = c.fn->held_()[10];  Value h4_50895 = c[0]; 
double l_50896 = (0.55 + (0.7 * num(({ const Value t113523[] = {Value(0.0)}; call(h4_50895, undefined, t113523, uint32_t(1)); })))); double X_50897 = (S03_50793 + ({ Value t113525 = ({ const Value t113524[] = {Value(1.0)}; call(h4_50895, undefined, t113524, uint32_t(1)); }); (num(t113525) * G.CELL7_1145); }));
if (!truthy(f8071(Value((X_50897 - 3.0)), Value(((X_50897 + l_50896) + 3.0)), free4_50801, N8_50794))) {
return undefined;
}
Value Q_50898 = ({ const Value t113526 = w_50791; ({ const Value t113527[] = {Value(X_50897)}; invoke(t113526, NM(87), SITE(76852), t113527, uint32_t(1)); }); }); bool all6_50899 = less(get(Q_50898, NM(480), SITE(76853)), Value(0.5), 0); double n3_50900 = f8062(Value(X_50897), w_50791); double e_50901 = (all6_50899 ? (less(({ const Value t113529[] = {Value(2.0)}; call(h4_50895, undefined, t113529, uint32_t(1)); }), Value(0.3), 0) ? ({ double t113528 = G.LANE_32; (t113528 * (num(get(Q_50898, NM(86), SITE(76854))) - 0.5)); }) : f8063(Value(X_50897), w_50791)) : ({ double t113530 = G.LANE_32; (t113530 * (num(get(Q_50898, NM(86), SITE(76855))) - 0.5)); })); double k_50902 = ((num(({ const Value t113531[] = {Value(3.0)}; call(h4_50895, undefined, t113531, uint32_t(1)); })) - 0.5) * 1.4); Value f3_50903 = f8070(({ const Value t113532[] = {Value(4.0)}; call(h4_50895, undefined, t113532, uint32_t(1)); }), fresh4_50811, D9_50813);
(void)({ Value t113533 = listed({listed({Value(X_50897), Value(n3_50900)}), listed({Value((X_50897 + l_50896)), Value(n3_50900)}), listed({Value(((X_50897 + l_50896) + k_50902)), Value(e_50901)}), listed({Value((X_50897 + k_50902)), Value(e_50901)})}); f8059(t113533, f3_50903, made(SHAPE(1383), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out7_50790); });
return undefined;
}
// function 45287
Value w8193(const Call& c) { (void)c;     const Value t114808 = listOf(c[0]); Value z_51796 = element(t114808, 0.0); Value gap3_51797 = element(t114808, 1.0); Value w_51798 = element(t114808, 2.0); Value h4_51799 = element(t114808, 3.0); 
return made(SHAPE(1398), {TX(6430), z_51796, gap3_51797, w_51798, h4_51799, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// when 46544
Value w8255(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52142 = c[0]; 
return Value(({ Value t116061 = ({ const Value t116060[] = {get(q2_52142, NM(92), SITE(78333)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t116060, uint32_t(3)); }); (num(t116061) * (1.0 - (0.7 * num(get(q2_52142, NM(69), SITE(78334)))))); }));
}
// awning 46555
Value w8264(const Call& c) { (void)c;     Value c2_52151 = c[0]; Value r_52152 = c[1]; Value h4_52153 = c[2]; 
(void)({ const Value t116074 = c2_52151; invoke(t116074, NM(132), SITE(78345), nullptr, uint32_t(0)); });
(void)({ const Value t116075 = c2_52151; ({ const Value t116076[] = {Value((-num(r_52152))), Value(0.0)}; invoke(t116075, NM(139), SITE(78346), t116076, uint32_t(2)); }); });
(void)({ const Value t116077 = c2_52151; ({ const Value t116078[] = {Value(((-num(r_52152)) * 0.8)), h4_52153, Value(0.0), h4_52153}; invoke(t116077, NM(322), SITE(78347), t116078, uint32_t(4)); }); });
(void)({ const Value t116079 = c2_52151; ({ const Value t116080[] = {Value((num(r_52152) * 0.8)), h4_52153, r_52152, Value(0.0)}; invoke(t116079, NM(322), SITE(78348), t116080, uint32_t(4)); }); });
{ double i_52154 = 3.0;
for (; (i_52154 >= 0.0); (i_52154 = (i_52154 - 1.0))) {
{
double x_52155 = ({ double t116082 = (-num(r_52152)); (t116082 + ((i_52154 * num(r_52152)) / 2.0)); });
(void)({ const Value t116083 = c2_52151; ({ const Value t116084[] = {Value((x_52155 + (num(r_52152) / 4.0))), Value((num(h4_52153) * 0.22)), Value(x_52155), Value(0.0)}; invoke(t116083, NM(322), SITE(78349), t116084, uint32_t(4)); }); });
}
} }
(void)({ const Value t116085 = c2_52151; invoke(t116085, NM(137), SITE(78350), nullptr, uint32_t(0)); });
return undefined;
}
// front 48127
Value w8390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53084 = c[0]; Value A3_53085 = c[1]; 
(void)({ const Value t118492 = self; ({ const Value t118493[] = {K_53084}; invoke(t118492, NM(351), SITE(80334), t118493, uint32_t(1)); }); });
if (((({ Value t118494 = get(get(K_53084, NM(92), SITE(80335)), NM(9), SITE(80336)); !equal(t118494, ({ 0.0; undefined; })); }) && !truthy(get(get(K_53084, NM(91), SITE(80337)), NM(427), SITE(80338)))) && less(get(get(K_53084, NM(91), SITE(80339)), NM(69), SITE(80340)), Value(0.03), 1))) {
{
Value g_53107 = ({ const Value t118495 = self; ({ const Value t118496[] = {made(SHAPE(1428), {Value(true), get(get(K_53084, NM(92), SITE(80341)), NM(9), SITE(80342))})}; invoke(t118495, NM(228), SITE(80343), t118496, uint32_t(1)); }); });
if (truthy(({ Value t118498; t118498 = ({ const Value t118499 = g_53107; if (t118499.none()) goto L118497; get(t118499, NM(32), SITE(80344)); }); L118497: t118498; }))) {
{
const Value t118500 = K_53084; needObject(t118500); Value c3_53108 = get(t118500, NM(99), SITE(80345)); Value H5_53109 = get(get(self, NM(32), SITE(80346)), NM(338), SITE(80347));
(void)({ const Value t118501 = c3_53108; invoke(t118501, NM(54), SITE(80348), nullptr, uint32_t(0)); });
(void)({ const Value t118502 = c3_53108; ({ const Value t118503[] = {get(A3_53085, NM(1102), SITE(80349)), get(A3_53085, NM(1375), SITE(80350))}; invoke(t118502, NM(153), SITE(80351), t118503, uint32_t(2)); }); });
(void)({ const Value t118504 = c3_53108; ({ const Value t118505[] = {Value((-std::atan((({ Value t118508 = ({ const Value t118506[] = {add(get(K_53084, NM(815), SITE(80352)), Value(1.3))}; call(H5_53109, undefined, t118506, uint32_t(1)); }); (num(t118508) - num(({ const Value t118507[] = {Value((num(get(K_53084, NM(815), SITE(80353))) - 1.3))}; call(H5_53109, undefined, t118507, uint32_t(1)); }))); }) / 2.6))))}; invoke(t118504, NM(526), SITE(80354), t118505, uint32_t(1)); }); });
(void)({ const Value t118509 = get(self, NM(1010), SITE(80355)); ({ const Value t118510[] = {K_53084, get(g_53107, NM(32), SITE(80356)), get(A3_53085, NM(815), SITE(80357)), Value((0.5 + (0.5 * std::sin(({ Value t118513 = ({ const Value t118511 = get(self, NM(1010), SITE(80358)); ({ const Value t118512[] = {get(K_53084, NM(91), SITE(80359))}; invoke(t118511, NM(788), SITE(80360), t118512, uint32_t(1)); }); }); (num(t118513) * G.TAU27_1296); }))))), ({ const Value t118514[] = {get(get(K_53084, NM(91), SITE(80361)), NM(69), SITE(80362)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t118514, uint32_t(3)); })}; invoke(t118509, NM(2725), SITE(80363), t118510, uint32_t(5)); }); });
(void)({ const Value t118515 = c3_53108; invoke(t118515, NM(61), SITE(80364), nullptr, uint32_t(0)); });
}
}
}
}
const Value t118516 = K_53084; needObject(t118516); Value c2_53086 = get(t118516, NM(99), SITE(80365)); Value box10_53087 = get(t118516, NM(204), SITE(80366)); Value t118517 = get(t118516, NM(32), SITE(80367)); if (t118517.undef()) t118517 = get(box10_53087, NM(32), SITE(80368)); Value w_53088 = t118517; Value right_53089 = get(t118516, NM(264), SITE(80369)); Value css11_53090 = get(t118516, NM(188), SITE(80370)); Value mixc12_53091 = get(t118516, NM(189), SITE(80371)); Value L2_53092 = get(t118516, NM(190), SITE(80372)); Value here3_53093 = get(t118516, NM(91), SITE(80373)); Value f3_53094 = get(t118516, NM(154), SITE(80374)); Value dz_53095 = get(t118516, NM(249), SITE(80375)); Value time_53096 = get(t118516, NM(94), SITE(80376)); Value WHITE30_53097 = get(t118516, NM(992), SITE(80377)); Value LAMP6_53098 = get(t118516, NM(1293), SITE(80378)); Value PX_53099 = get(t118516, NM(260), SITE(80379)); Value PY_53100 = get(t118516, NM(261), SITE(80380)); Value world_53101 = get(t118516, NM(90), SITE(80381)); Value bot_53102 = get(t118516, NM(258), SITE(80382)); Value yh_53103 = get(t118516, NM(574), SITE(80383)); Value h4_53104 = get(box10_53087, NM(155), SITE(80384)); Value W__53105 = get(box10_53087, NM(32), SITE(80385));
(void)({ w_53088; undefined; });
(void)({ const Value t118518 = self; ({ const Value t118519[] = {K_53084, A3_53085}; invoke(t118518, NM(2736), SITE(80386), t118519, uint32_t(2)); }); });
Value V3_53106 = get(here3_53093, NM(157), SITE(80387));
if ((less(V3_53106, Value(1500.0), 0) && !truthy(get(here3_53093, NM(427), SITE(80388))))) {
{
Value k_53110 = ({ const Value t118520[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_53106)))))}; call(G.clamp_25, undefined, t118520, uint32_t(1)); }); Value col_53111 = get(L2_53092, NM(238), SITE(80389));
Value g_53112 = ({ const Value t118521 = c2_53086; ({ const Value t118522[] = {get(box10_53087, NM(0), SITE(80390)), Value(0.0), right_53089, Value(0.0)}; invoke(t118521, NM(225), SITE(80391), t118522, uint32_t(4)); }); });
Value near11_53113 = ({ const Value t118523[] = {Value((({ Value t118524 = get(A3_53085, NM(1102), SITE(80392)); (num(t118524) - num(get(box10_53087, NM(0), SITE(80393)))); }) / num(W__53105))), Value(0.1), Value(0.9)}; call(G.clamp_25, undefined, t118523, uint32_t(3)); });
(void)({ const Value t118525 = g_53112; ({ const Value t118526[] = {Value(0.0), ({ const Value t118527[] = {col_53111, Value((0.62 * num(k_53110)))}; call(css11_53090, undefined, t118527, uint32_t(2)); })}; invoke(t118525, NM(226), SITE(80394), t118526, uint32_t(2)); }); });
(void)({ const Value t118528 = g_53112; ({ const Value t118529[] = {Value(Jmax(0.0, (num(near11_53113) - 0.22))), ({ const Value t118530[] = {col_53111, Value((0.3 * num(k_53110)))}; call(css11_53090, undefined, t118530, uint32_t(2)); })}; invoke(t118528, NM(226), SITE(80395), t118529, uint32_t(2)); }); });
(void)({ const Value t118531 = g_53112; ({ const Value t118532[] = {near11_53113, ({ const Value t118533[] = {col_53111, Value((0.16 * num(k_53110)))}; call(css11_53090, undefined, t118533, uint32_t(2)); })}; invoke(t118531, NM(226), SITE(80396), t118532, uint32_t(2)); }); });
(void)({ const Value t118534 = g_53112; ({ const Value t118535[] = {Value(Jmin(1.0, num(add(near11_53113, Value(0.28))))), ({ const Value t118536[] = {col_53111, Value((0.36 * num(k_53110)))}; call(css11_53090, undefined, t118536, uint32_t(2)); })}; invoke(t118534, NM(226), SITE(80397), t118535, uint32_t(2)); }); });
(void)({ const Value t118537 = g_53112; ({ const Value t118538[] = {Value(1.0), ({ const Value t118539[] = {col_53111, Value((0.74 * num(k_53110)))}; call(css11_53090, undefined, t118539, uint32_t(2)); })}; invoke(t118537, NM(226), SITE(80398), t118538, uint32_t(2)); }); });
(void)({ const Value t118540 = g_53112; set(c2_53086, NM(49), t118540, SITE(80399)); t118540; });
(void)({ const Value t118541 = c2_53086; ({ const Value t118542[] = {get(box10_53087, NM(0), SITE(80400)), get(box10_53087, NM(33), SITE(80401)), W__53105, h4_53104}; invoke(t118541, NM(235), SITE(80402), t118542, uint32_t(4)); }); });
if (less(get(here3_53093, NM(634), SITE(80403)), Value(0.05), 1)) {
{
Value y_53114 = ({ const Value t118543 = get(K_53084, NM(258), SITE(80404)); !t118543.none() ? t118543 : add(get(box10_53087, NM(33), SITE(80405)), h4_53104); }); Value y02_53115 = ({ const Value t118544[] = {get(here3_53093, NM(338), SITE(80406)), Value(27.5)}; call(PY_53100, undefined, t118544, uint32_t(2)); });
(void)({ const Value t118548 = ({ const Value t118545[] = {({ const Value t118546 = L2_53092; ({ const Value t118547[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t118546, NM(229), SITE(80407), t118547, uint32_t(1)); }); }), Value((0.34 * num(get(here3_53093, NM(634), SITE(80408)))))}; call(css11_53090, undefined, t118545, uint32_t(2)); }); set(c2_53086, NM(49), t118548, SITE(80409)); t118548; });
(void)({ const Value t118549 = c2_53086; ({ const Value t118550[] = {get(box10_53087, NM(0), SITE(80410)), y02_53115, W__53105, Value(Jmax(0.0, (num(add(get(box10_53087, NM(33), SITE(80411)), h4_53104)) - num(y02_53115))))}; invoke(t118549, NM(235), SITE(80412), t118550, uint32_t(4)); }); });
(void)({ y_53114; undefined; });
}
}
if ((less(get(here3_53093, NM(1154), SITE(80413)), Value(0.2), 1) || less(get(here3_53093, NM(163), SITE(80414)), Value(0.1), 1))) {
{
Value lump_53116 = (less(get(here3_53093, NM(163), SITE(80417)), Value(0.1), 1) ? get(here3_53093, NM(163), SITE(80415)) : ({ const Value t118551[] = {get(here3_53093, NM(1154), SITE(80416)), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t118551, uint32_t(3)); })); Value col2_53117 = ({ const Value t118552[] = {get(L2_53092, NM(238), SITE(80418)), (less(get(here3_53093, NM(163), SITE(80420)), Value(0.1), 1) ? get(L2_53092, NM(38), SITE(80419)) : WHITE30_53097), Value((less(get(here3_53093, NM(163), SITE(80422)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L2_53092, NM(223), SITE(80421))))))}; call(mixc12_53091, undefined, t118552, uint32_t(3)); });
{ double i_53118 = 0.0;
for (; (i_53118 < 7.0); (i_53118 = (i_53118 + 1.0))) {
{
double G14_53119 = (80.0 + (50.0 * num(({ const Value t118554[] = {Value(26.0), Value(i_53118)}; call(G.hash_29, undefined, t118554, uint32_t(2)); })))); const Value t118559 = listOf(({ const Value t118555[] = {({ const Value t118556[] = {Value(22.0), Value(i_53118)}; call(G.hash_29, undefined, t118556, uint32_t(2)); }), Value(G14_53119), Value(({ Value t118558 = ({ Value t118557 = get(self, NM(81), SITE(80423)); add(t118557, Value((num(get(self, NM(1197), SITE(80424))) * 0.6))); }); (num(t118558) - (num(time_53096) * 0.4)); }))}; call(G.pass_1293, undefined, t118555, uint32_t(3)); })); Value d_53120 = element(t118559, 0.0); Value j_53121 = element(t118559, 1.0); double X_53122 = ((num(d_53120) - (G14_53119 / 2.0)) + 12.0); double z_53123 = (15.0 + (26.0 * num(({ const Value t118560[] = {Value(21.0), Value(i_53118), j_53121}; call(G.hash_29, undefined, t118560, uint32_t(3)); })))); double m3_53124 = (num(f3_53094) / num(add(Value(z_53123), dz_53095))); Value x_53125 = add(get(A3_53085, NM(1102), SITE(80425)), Value((X_53122 * m3_53124))); Value y_53126 = ({ const Value t118561[] = {({ Value t118563 = add(get(here3_53093, NM(338), SITE(80426)), Value(1.2)); add(t118563, Value((2.6 * num(({ const Value t118562[] = {Value(23.0), Value(i_53118), j_53121}; call(G.hash_29, undefined, t118562, uint32_t(3)); }))))); }), Value(z_53123)}; call(PY_53100, undefined, t118561, uint32_t(2)); });
(void)({ double t118566 = ((12.0 + (18.0 * num(({ const Value t118564[] = {Value(24.0), Value(i_53118), j_53121}; call(G.hash_29, undefined, t118564, uint32_t(3)); })))) * m3_53124); double t118567 = ((1.4 + (2.6 * num(({ const Value t118565[] = {Value(25.0), Value(i_53118), j_53121}; call(G.hash_29, undefined, t118565, uint32_t(3)); })))) * m3_53124); f1825(c2_53086, x_53125, y_53126, Value(t118566), Value(t118567), col2_53117, Value((0.3 * num(lump_53116)))); });
}
} }
}
}
if (truthy(({ const Value t118568 = get(A3_53085, NM(218), SITE(80427)); !truthy(t118568) ? t118568 : Value(!truthy(get(K_53084, NM(1437), SITE(80428)))); }))) {
{
Value x_53127 = ({ Value t118570 = get(A3_53085, NM(1102), SITE(80429)); add(t118570, Value(({ double t118569 = (num(get(A3_53085, NM(11), SITE(80430))) * 0.48); (t118569 * num(get(A3_53085, NM(815), SITE(80431)))); }))); }); double y_53128 = ({ Value t118571 = get(A3_53085, NM(1375), SITE(80432)); (num(t118571) - (0.7 * num(get(A3_53085, NM(815), SITE(80433))))); });
(void)({ Value t118573 = add(x_53127, Value((1.2 * num(get(A3_53085, NM(815), SITE(80434)))))); double t118574 = (3.4 * num(get(A3_53085, NM(815), SITE(80435)))); double t118575 = (1.8 * num(get(A3_53085, NM(815), SITE(80436)))); f1825(c2_53086, t118573, Value(y_53128), Value(t118574), Value(t118575), LAMP6_53098, Value(({ double t118572 = (0.5 * num(k_53110)); (t118572 * (0.35 + (0.65 * num(get(L2_53092, NM(179), SITE(80437)))))); }))); });
for (Walk t118576(get(A3_53085, NM(947), SITE(80438))); t118576.next();) { Value o_53129 = t118576.now();
if ((less(get(o_53129, NM(85), SITE(80439)), Value(0.0), 0) && !truthy(get(o_53129, NM(820), SITE(80440))))) {
{
Value z_53130 = ({ const Value t118577 = A3_53085; ({ const Value t118578[] = {o_53129}; invoke(t118577, NM(1371), SITE(80441), t118578, uint32_t(1)); }); }); double m3_53131 = (num(f3_53094) / num(add(z_53130, dz_53095)));
(void)({ Value t118585 = ({ const Value t118579[] = {Value(({ Value t118580 = get(o_53129, NM(81), SITE(80442)); (num(t118580) - (num(get(o_53129, NM(11), SITE(80443))) * 0.5)); })), z_53130}; call(PX_53099, undefined, t118579, uint32_t(2)); }); Value t118586 = ({ const Value t118581[] = {add(({ const Value t118582 = world_53101; ({ const Value t118583[] = {get(o_53129, NM(81), SITE(80444))}; invoke(t118582, NM(338), SITE(80445), t118583, uint32_t(1)); }); }), Value(0.7)), z_53130}; call(PY_53100, undefined, t118581, uint32_t(2)); }); f1825(c2_53086, t118585, t118586, Value((3.2 * m3_53131)), Value((2.0 * m3_53131)), LAMP6_53098, Value(({ double t118584 = (0.55 * num(k_53110)); (t118584 * (0.35 + (0.65 * num(get(L2_53092, NM(179), SITE(80446)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_53093, NM(427), SITE(80447)))) {
{
if (less(get(here3_53093, NM(69), SITE(80448)), Value(0.015), 1)) {
(void)({ const Value t118587 = self; ({ const Value t118588[] = {K_53084, A3_53085}; invoke(t118587, NM(2044), SITE(80449), t118588, uint32_t(2)); }); });
}
if (less(get(here3_53093, NM(1260), SITE(80450)), Value(0.03), 1)) {
(void)({ const Value t118589 = self; ({ const Value t118590[] = {K_53084, A3_53085}; invoke(t118589, NM(2737), SITE(80451), t118590, uint32_t(2)); }); });
}
if (less(get(here3_53093, NM(163), SITE(80452)), Value(0.06), 1)) {
(void)({ const Value t118591 = self; ({ const Value t118592[] = {K_53084}; invoke(t118591, NM(2738), SITE(80453), t118592, uint32_t(1)); }); });
}
(void)({ const Value t118593 = self; ({ const Value t118594[] = {K_53084, A3_53085}; invoke(t118593, NM(2739), SITE(80454), t118594, uint32_t(2)); }); });
}
}
return undefined;
}
// kept4 49011
Value w8447(const Call& c) { (void)c;     Value K_53599 = c[0]; Value key7_53600 = c[1]; Value x_53601 = c[2]; Value y_53602 = c[3]; Value m3_53603 = c[4]; Value box10_53604 = c[5]; Value paint4_53605 = c[6]; Value mk_53606 = c[7]; 
return (truthy(get(K_53599, NM(606), SITE(80867))) ? ({ const Value t119318 = K_53599; ({ const Value t119319[] = {key7_53600, x_53601, y_53602, m3_53603, box10_53604, paint4_53605, mk_53606}; invoke(t119318, NM(606), SITE(80866), t119319, uint32_t(7)); }); }) : ({ const Value t119320[] = {K_53599, ({ const Value t119321[] = {K_53599}; call(mk_53606, undefined, t119321, uint32_t(1)); })}; call(paint4_53605, undefined, t119320, uint32_t(2)); }));
}
// terrace2 54682
Value w8594(const Call& c) { Globals& G = *now_; (void)c;     Value K_54603 = c[0]; Value l_54604 = c[1]; Value T4_54605 = c[2]; 
for (Walk t121781(l_54604); t121781.next();) { Value p_54606 = t121781.now();
{
Value h4_54607 = Value(function(w8595, "h4", 1, {T4_54605, p_54606}, 2)); Value P14_54608 = f89(K_54603, made(SHAPE(29), {get(p_54606, NM(0), SITE(82421)), add(get(p_54606, NM(33), SITE(82422)), Value(1.0)), get(T4_54605, NM(191), SITE(82423)), ({ const Value t121782[] = {K_54603, get(T4_54605, NM(74), SITE(82424))}; call(G.matAt2_1465, undefined, t121782, uint32_t(2)); }), get(T4_54605, NM(196), SITE(82425)), h4_54607}), undefined);
if (less(f8595(Value(1.0), T4_54605, p_54606), Value(0.17), 0)) {
{
{ double e_54611 = 0.0;
for (; (e_54611 < 3.0); (e_54611 = (e_54611 + 1.0))) {
(void)({ const Value t121784 = P14_54608; ({ const Value t121785[] = {Value(((-4.0) + (e_54611 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f8595(Value((20.0 + e_54611)), T4_54605, p_54606))))), (less(f8595(Value(2.0), T4_54605, p_54606), Value(0.7), 0) ? TX(90) : TX(70)), Value(double(i32(num(({ double t121786 = e_54611; add(Value(t121786), get(p_54606, NM(78), SITE(82426))); }))) & i32(7.0)))}; invoke(t121784, NM(221), SITE(82427), t121785, uint32_t(5)); }); });
} }
continue;
}
}
double w_54609 = (9.5 + (4.5 * num(f8595(Value(3.0), T4_54605, p_54606))));
(void)({ double t121791 = ({ Value t121787 = get(p_54606, NM(0), SITE(82428)); (num(t121787) - ((w_54609 / 2.0) * num(get(T4_54605, NM(191), SITE(82429))))); }); Value t121792 = add(get(p_54606, NM(33), SITE(82430)), Value(1.0)); Value t121793 = get(T4_54605, NM(191), SITE(82431)); f194(K_54603, Value(t121791), t121792, t121793, made(SHAPE(1125), {Value(w_54609), Value((1.0 + double(i32((num(f8595(Value(4.0), T4_54605, p_54606)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t121789 = ({ double t121788 = (num(get(T4_54605, NM(192), SITE(82432))) * 13.0); (t121788 + (num(get(p_54606, NM(78), SITE(82433))) * 5.0)); }); add(Value(t121789), get(T4_54605, NM(74), SITE(82434))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f8595(Value(5.0), T4_54605, p_54606), Value(0.74), 0)), ({ const Value t121790[] = {K_54603, get(T4_54605, NM(74), SITE(82435))}; call(G.matAt2_1465, undefined, t121790, uint32_t(2)); }), get(T4_54605, NM(196), SITE(82436))})); });
if (less(f8595(Value(6.0), T4_54605, p_54606), Value(0.4), 0)) {
(void)({ const Value t121794 = P14_54608; ({ const Value t121795[] = {Value(((w_54609 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f8595(Value(7.0), T4_54605, p_54606))))), TX(90), Value(double(i32(num(get(p_54606, NM(78), SITE(82437)))) & i32(7.0)))}; invoke(t121794, NM(221), SITE(82438), t121795, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 55634
Value w8709(const Call& c) { (void)c;     Value e_55064 = c[0]; 
return Value(less(get(get(e_55064, NM(91), SITE(83074)), NM(338), SITE(83075)), Value(1700.0), 0));
}
// watertrough 55860
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value K_55192 = c[0]; Value q2_55193 = c[1]; Value T4_55194 = c[2]; 
Value P14_55195 = f89(K_55192, T4_55194, undefined); double t_55196 = (num(get(K_55192, NM(94), SITE(83218))) * 1.6);
Value l_55197 = Value(array());
{ double e_55198 = 0.0;
for (; (e_55198 < 8.0); (e_55198 = (e_55198 + 1.0))) {
(void)({ const Value t123046 = l_55197; ({ const Value t123047[] = {listed({listed({Value(((-10.0) + (e_55198 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_55198 * 2.8))), Value((1.5 - (e_55198 * 0.09)))})})}; invoke(t123046, NM(5), SITE(83219), t123047, uint32_t(1)); }); });
} }
(void)({ const Value t123048 = P14_55195; ({ const Value t123049[] = {l_55197, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t123048, NM(205), SITE(83220), t123049, uint32_t(3)); }); });
(void)({ const Value t123050 = P14_55195; ({ const Value t123051[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t123050, NM(203), SITE(83221), t123051, uint32_t(2)); }); });
if (less(get(get(K_55192, NM(91), SITE(83222)), NM(70), SITE(83223)), Value(1.0), 1)) {
{
(void)({ const Value t123052 = P14_55195; ({ const Value t123053[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t123054 = K_55192; ({ const Value t123055[] = {({ const Value t123056 = K_55192; ({ const Value t123057[] = {get(get(K_55192, NM(190), SITE(83224)), NM(238), SITE(83225)), G.WHITE2_261, Value(0.5)}; invoke(t123056, NM(189), SITE(83226), t123057, uint32_t(3)); }); }), Value(0.85)}; invoke(t123054, NM(188), SITE(83227), t123055, uint32_t(2)); }); }), Value(1.3)}; invoke(t123052, NM(205), SITE(83228), t123053, uint32_t(3)); }); });
(void)({ const Value t123058 = P14_55195; ({ const Value t123059[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t123060 = K_55192; ({ const Value t123061[] = {({ const Value t123062 = K_55192; ({ const Value t123063[] = {get(get(K_55192, NM(190), SITE(83229)), NM(238), SITE(83230)), G.WHITE2_261, Value(0.5)}; invoke(t123062, NM(189), SITE(83231), t123063, uint32_t(3)); }); }), Value(0.85)}; invoke(t123060, NM(188), SITE(83232), t123061, uint32_t(2)); }); }), Value(1.4)}; invoke(t123058, NM(205), SITE(83233), t123059, uint32_t(3)); }); });
}
}
(void)({ const Value t123064 = P14_55195; ({ const Value t123065[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t123064, NM(207), SITE(83234), t123065, uint32_t(4)); }); });
(void)({ const Value t123066 = P14_55195; ({ const Value t123067[] = {({ const Value t123068 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t123069[] = {Value(function(w8736, "", 1, {Value(t_55196)}, 2))}; invoke(t123068, NM(41), SITE(83235), t123069, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t123066, NM(205), SITE(83236), t123067, uint32_t(3)); }); });
if (truthy(({ const Value t123070[] = {K_55192}; call(G.out3_1533, undefined, t123070, uint32_t(1)); }))) {
(void)({ const Value t123071 = K_55192; ({ const Value t123072[] = {({ Obj* t123073 = object(2); copyInto(t123073, q2_55193); t123073->put(NM(81), Value((num(get(q2_55193, NM(81), SITE(83237))) - 4.0))); Value{t123073}; }), Value(14.0), Value(1.1), ({ Obj* t123074 = object(2); copyInto(t123074, ({ const Value t123075 = K_55192; ({ const Value t123076[] = {get(q2_55193, NM(78), SITE(83238))}; invoke(t123075, NM(323), SITE(83239), t123076, uint32_t(1)); }); })); t123074->put(NM(10), TX(60)); Value{t123074}; })}; invoke(t123071, NM(1444), SITE(83240), t123072, uint32_t(4)); }); });
}
return undefined;
}
// species 56222
Value w8776(const Call& c) { (void)c;     Value r_55389 = c[0]; Value d_55390 = c[1]; Value H5_55391 = c[2]; 
return (less(r_55389, Value(0.45), 0) ? listed({TX(90), Value(12.0), Value(24.0)}) : (less(r_55389, Value(0.58), 0) ? listed({TX(1629), Value(12.0), Value(22.0)}) : (less(r_55389, Value(0.86), 0) ? listed({TX(70), Value(8.0), Value(15.0)}) : listed({TX(77), Value(1.2), Value(3.0)}))));
}
// function 57683
Value w8884(const Call& c) { (void)c;   const Value K_55936 = c.fn->held_()[0]; const Value i_55937 = c.fn->held_()[1]; Box* e_55948 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_55939 = c.fn->held_()[3];   
return ({ const Value t125115 = K_55936; ({ const Value t125116[] = {TX(1218), Value(({ double t125119 = ({ double t125117 = (num(get(i_55937, NM(81), SITE(84427))) - 26.0); (t125117 + (num(e_55948->v) * 3.0)); }); (t125119 + (1.4 * std::sin(num(({ double t125118 = (num(get(K_55936, NM(94), SITE(84428))) * 0.07); add(Value(t125118), e_55948->v); }))))); })), Value(({ double t125120 = (num(get(i_55937, NM(74), SITE(84429))) - 2.0); (t125120 + double(i32(num(e_55948->v)) & i32(1.0))); })), made(SHAPE(1472), {Value((less(({ const Value t125121[] = {add(Value(20.0), e_55948->v)}; call(r_55939, undefined, t125121, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(6658), TX(6659), get(K_55936, NM(94), SITE(84430))})}; invoke(t125115, NM(914), SITE(84431), t125116, uint32_t(4)); }); });
}
// photo 57999
Value w8933(const Call& c) { (void)c;     Value K_56208 = c[0]; Value q2_56209 = c[1]; Value T4_56210 = c[2]; 
double len_56211 = 5.0;
(void)({ const Value t125851 = K_56208; ({ const Value t125852[] = {made(SHAPE(415), {({ Value t125855 = listed({TX(1913), TX(299), TX(191), TX(6059)}); element(t125855, double(i32((num(({ const Value t125853 = T4_56210; ({ const Value t125854[] = {Value(1.0)}; invoke(t125853, NM(97), SITE(84971), t125854, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_56209, NM(81), SITE(84972))) - 6.0)), Value(1.0), Value(0.0), Value(len_56211), ({ Value t125858 = listed({TX(6727), TX(6728), TX(6729), TX(6730)}); element(t125858, double(i32((num(({ const Value t125856 = T4_56210; ({ const Value t125857[] = {Value(2.0)}; invoke(t125856, NM(97), SITE(84973), t125857, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_56209, NM(74), SITE(84974)), get(get(K_56208, NM(90), SITE(84975)), NM(338), SITE(84976))}; invoke(t125851, NM(1442), SITE(84977), t125852, uint32_t(3)); }); });
{ double j_56212 = 0.0;
for (; ({ double t125862 = j_56212; (t125862 < (2.0 + double(i32((num(({ const Value t125860 = T4_56210; ({ const Value t125861[] = {Value(3.0)}; invoke(t125860, NM(97), SITE(84978), t125861, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_56212 = (j_56212 + 1.0))) {
(void)({ const Value t125863 = K_56208; ({ const Value t125864[] = {({ Value t125865 = get(q2_56209, NM(81), SITE(84979)); add(t125865, Value((j_56212 * 1.5))); }), ({ Value t125866 = get(q2_56209, NM(74), SITE(84980)); add(t125866, Value((0.3 * j_56212))); }), ({ Obj* t125867 = object(6); copyInto(t125867, ({ const Value t125868 = K_56208; ({ const Value t125869[] = {({ Value t125870 = get(q2_56209, NM(78), SITE(84981)); add(t125870, Value(j_56212)); })}; invoke(t125868, NM(323), SITE(84982), t125869, uint32_t(1)); }); })); t125867->put(NM(115), Value((less(({ const Value t125871 = T4_56210; ({ const Value t125872[] = {Value((6.0 + j_56212))}; invoke(t125871, NM(97), SITE(84983), t125872, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t125867->put(NM(116), TX(6731)); t125867->put(NM(84), ((j_56212 == 1.0) ? TX(940) : TX(48))); t125867->put(NM(10), ((j_56212 == 0.0) ? TX(607) : ({ 0.0; undefined; }))); t125867->put(NM(85), Value((truthy(j_56212) ? (-1.0) : 1.0))); Value{t125867}; })}; invoke(t125863, NM(96), SITE(84984), t125864, uint32_t(3)); }); });
} }
return undefined;
}
// reservoir 58404
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value X_56434 = c[0]; Value z_56435 = c[1]; Value base9_56436 = c[2]; Value k_56437 = c[3]; Value sd_56438 = c[4]; Value more7_56439 = restArgs(c, 5); 
Value h4_56440 = ({ Arr* t126361 = array(6); t126361->push(X_56434); t126361->push(z_56435); t126361->push(base9_56436); t126361->push(k_56437); t126361->push(sd_56438); spread(t126361, more7_56439); const Value t126361r = call(G.shore2_1629, undefined, t126361->a, uint32_t(t126361->n)); keep(t126361); t126361r; }); double up6_56441 = (num(h4_56440) - num(get(G.LEVEL4_1621, NM(2777), SITE(85275))));
if ((less(z_56435, Value(460.0), 0) || (up6_56441 < 4.0))) {
return h4_56440;
}
double w_56442 = ((num(z_56435) * 0.26) + 90.0); double a2_56443 = (1.0 - std::fabs(num(({ const Value t126362[] = {sd_56438, add(Value(1750.0), k_56437), Value((num(X_56434) / w_56442))}; call(G.noise_30, undefined, t126362, uint32_t(3)); })))); double b_56444 = (1.0 - std::fabs(num(({ const Value t126363[] = {sd_56438, add(Value(1755.0), k_56437), Value((num(X_56434) / (w_56442 * 0.34)))}; call(G.noise_30, undefined, t126363, uint32_t(3)); })))); double d_56445 = (1.0 - std::fabs(num(({ const Value t126364[] = {sd_56438, add(Value(1758.0), k_56437), Value((num(X_56434) / (w_56442 * 0.12)))}; call(G.noise_30, undefined, t126364, uint32_t(3)); }))));
return Value((num(h4_56440) - (Jmin((up6_56441 - 3.0), (w_56442 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_56443, 2.2))) - (((0.26 * b_56444) * b_56444) * a2_56443)) - ((0.12 * d_56445) * b_56444)))));
}
// strat 59723
Value w9061(const Call& c) { Globals& G = *now_; (void)c;     Value u_56691 = c[0]; 
if (less(u_56691, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_56692 = 1.0;
for (; ({ double t126726 = i_56692; less(Value(t126726), lengthOf(G.WAY2_1692, SITE(85518)), 0); }); (i_56692 = (i_56692 + 1.0))) {
if (less(u_56691, element(({ Value t126727 = G.WAY2_1692; element(t126727, i_56692); }), 0.0), 3)) {
{
const Value t126729 = listOf(({ Value t126728 = G.WAY2_1692; element(t126728, (i_56692 - 1.0)); })); Value a2_56693 = element(t126729, 0.0); Value h4_56694 = element(t126729, 1.0); const Value t126731 = listOf(({ Value t126730 = G.WAY2_1692; element(t126730, i_56692); })); Value b_56695 = element(t126731, 0.0); Value g_56696 = element(t126731, 1.0);
return ({ const Value t126732[] = {g_56696, h4_56694, Value(({ double t126733 = (num(u_56691) - num(b_56695)); (t126733 / (num(a2_56693) - num(b_56695))); }))}; call(G.mix_26, undefined, t126732, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// species 59995
Value w9077(const Call& c) { (void)c;     Value r_56750 = c[0]; 
return (less(r_56750, Value(0.55), 0) ? listed({TX(6772), Value(0.8), Value(2.0)}) : (less(r_56750, Value(0.8), 0) ? listed({TX(6954), Value(7.0), Value(12.0)}) : listed({TX(6773), Value(0.8), Value(1.8)})));
}
// beaverpond 60984
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value K_57314 = c[0]; Value i_57315 = c[1]; Value T4_57316 = c[2]; 
Value P14_57317 = ({ const Value t128286[] = {K_57314, T4_57316}; call(G.kit3_1717, undefined, t128286, uint32_t(2)); }); Value sky2_57318 = ({ const Value t128287 = K_57314; ({ const Value t128288[] = {({ const Value t128289 = K_57314; ({ const Value t128290[] = {get(get(K_57314, NM(190), SITE(86426)), NM(238), SITE(86427)), get(get(K_57314, NM(190), SITE(86428)), NM(62), SITE(86429)), Value(0.4)}; invoke(t128289, NM(189), SITE(86430), t128290, uint32_t(3)); }); })}; invoke(t128287, NM(188), SITE(86431), t128288, uint32_t(1)); }); });
(void)({ const Value t128291 = P14_57317; ({ const Value t128292[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_57318}; invoke(t128291, NM(203), SITE(86432), t128292, uint32_t(2)); }); });
(void)({ const Value t128293 = P14_57317; ({ const Value t128294[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t128295 = K_57314; ({ const Value t128296[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t128295, NM(245), SITE(86433), t128296, uint32_t(1)); }); }), Value(1.6)}; invoke(t128293, NM(205), SITE(86434), t128294, uint32_t(3)); }); });
{ double e_57319 = 0.0;
for (; (e_57319 < 26.0); (e_57319 = (e_57319 + 1.0))) {
{
double a2_57320 = ((-33.0) + (e_57319 * 2.5));
(void)({ const Value t128298 = P14_57317; ({ const Value t128299[] = {listed({listed({listed({Value((a2_57320 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t128300[] = {Value(e_57319), Value(3.0)}; call(G.hash_29, undefined, t128300, uint32_t(2)); })))))}), listed({Value((a2_57320 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t128301[] = {Value(e_57319), Value(4.0)}; call(G.hash_29, undefined, t128301, uint32_t(2)); })))))})})}), (truthy(double(i32(e_57319) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_57317, NM(191), SITE(86435))))))}; invoke(t128298, NM(205), SITE(86436), t128299, uint32_t(3)); }); });
}
} }
(void)({ const Value t128302 = P14_57317; ({ const Value t128303[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t128302, NM(203), SITE(86437), t128303, uint32_t(2)); }); });
(void)({ const Value t128304 = P14_57317; ({ const Value t128305[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t128304, NM(205), SITE(86438), t128305, uint32_t(3)); }); });
for (Walk t128306(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t128306.next();) { const Value t128307 = listOf(t128306.now()); Value a2_57321 = element(t128307, 0.0); Value h4_57322 = element(t128307, 1.0);
(void)({ const Value t128308 = P14_57317; ({ const Value t128309[] = {listed({listed({listed({a2_57321, Value(0.3)}), listed({add(a2_57321, Value(0.2)), h4_57322})}), listed({listed({add(a2_57321, Value(0.1)), Value((num(h4_57322) * 0.6))}), listed({add(a2_57321, Value(1.0)), Value((num(h4_57322) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t128308, NM(205), SITE(86439), t128309, uint32_t(3)); }); });
}
if ((less(get(get(K_57314, NM(190), SITE(86440)), NM(321), SITE(86441)), Value((-8.0)), 1) && less(get(K_57314, NM(300), SITE(86442)), Value(0.4), 0))) {
{
Value q2_57323 = ({ const Value t128310[] = {K_57314, Value(7.0), Value(0.5), ({ const Value t128311 = T4_57316; ({ const Value t128312[] = {Value(3.0)}; invoke(t128311, NM(97), SITE(86443), t128312, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t128310, uint32_t(4)); }); Value a2_57324 = add(get(q2_57323, NM(0), SITE(86444)), Value(3.0));
(void)({ const Value t128313 = P14_57317; ({ const Value t128314[] = {listed({listed({Value((num(a2_57324) - 0.5)), Value(0.9)}), listed({Value((num(a2_57324) - 0.2)), Value(1.15)}), listed({add(a2_57324, Value(0.4)), Value(1.12)}), listed({add(a2_57324, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t128313, NM(203), SITE(86445), t128314, uint32_t(3)); }); });
(void)({ const Value t128315 = P14_57317; ({ const Value t128316[] = {listed({listed({listed({Value((num(a2_57324) - (0.5 * num(get(q2_57323, NM(85), SITE(86446)))))), Value(0.9)}), listed({Value((num(a2_57324) - (4.0 * num(get(q2_57323, NM(85), SITE(86447)))))), Value(0.8)})})}), ({ const Value t128317 = K_57314; ({ const Value t128318[] = {({ const Value t128319 = K_57314; ({ const Value t128320[] = {get(get(K_57314, NM(190), SITE(86448)), NM(62), SITE(86449)), G.WHITE2_261, Value((0.5 * num(get(get(K_57314, NM(190), SITE(86450)), NM(223), SITE(86451)))))}; invoke(t128319, NM(189), SITE(86452), t128320, uint32_t(3)); }); }), Value(0.4)}; invoke(t128317, NM(188), SITE(86453), t128318, uint32_t(2)); }); }), Value(1.0)}; invoke(t128315, NM(205), SITE(86454), t128316, uint32_t(3)); }); });
}
}
return undefined;
}
// prairiedogs 62672
Value w9356(const Call& c) { Globals& G = *now_; (void)c;     Value K_58384 = c[0]; Value q2_58385 = c[1]; Value T4_58386 = c[2]; 
Value P14_58387 = f89(K_58384, T4_58386, undefined); Value hide_58388 = ({ const Value t131028[] = {Value(std::sin(num(({ double t131029 = (num(get(K_58384, NM(94), SITE(88123))) * 0.17); add(Value(t131029), get(q2_58385, NM(78), SITE(88124))); })))), Value(0.86), Value(0.95)}; call(G.ease_28, undefined, t131028, uint32_t(3)); });
{ double e_58389 = 0.0;
for (; (e_58389 < 6.0); (e_58389 = (e_58389 + 1.0))) {
{
Value a2_58390 = ({ double t131033 = ((e_58389 - 2.5) * 1.7); add(Value(t131033), ({ const Value t131031 = T4_58386; ({ const Value t131032[] = {Value(e_58389)}; invoke(t131031, NM(97), SITE(88125), t131032, uint32_t(1)); }); })); }); bool up6_58391 = (std::sin(({ double t131034 = (num(get(K_58384, NM(94), SITE(88126))) * 0.3); (t131034 + (e_58389 * 2.0)); })) > 0.3);
(void)({ const Value t131035 = P14_58387; ({ const Value t131036[] = {listed({listed({Value((num(a2_58390) - 0.6)), Value(0.0)}), listed({Value((num(a2_58390) - 0.25)), Value(0.2)}), listed({add(a2_58390, Value(0.25)), Value(0.2)}), listed({add(a2_58390, Value(0.6)), Value(0.0)})}), ({ const Value t131037 = K_58384; ({ const Value t131038[] = {({ const Value t131039 = get(K_58384, NM(190), SITE(88127)); ({ const Value t131040[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t131039, NM(229), SITE(88128), t131040, uint32_t(1)); }); }), Value(0.5)}; invoke(t131037, NM(245), SITE(88129), t131038, uint32_t(2)); }); })}; invoke(t131035, NM(203), SITE(88130), t131036, uint32_t(2)); }); });
if ((less(hide_58388, Value(0.5), 0) || (e_58389 == 1.0))) {
(void)({ const Value t131041 = K_58384; ({ const Value t131042[] = {((up6_58391 || (e_58389 == 1.0)) ? TX(6041) : TX(722)), add(add(get(q2_58385, NM(81), SITE(88131)), a2_58390), Value(0.1)), get(q2_58385, NM(74), SITE(88132)), made(SHAPE(1552), {Value((truthy(double(i32(e_58389) & i32(1.0))) ? 1.0 : (-1.0))), TX(7107), Value(0.72), Value(({ Value t131045 = element(({ const Value t131043 = T4_58386; ({ const Value t131044[] = {add(get(q2_58385, NM(81), SITE(88133)), a2_58390)}; invoke(t131043, NM(6), SITE(88134), t131044, uint32_t(1)); }); }), 1.0); (num(t131045) - (0.14 * num(get(T4_58386, NM(191), SITE(88135))))); }))})}; invoke(t131041, NM(914), SITE(88136), t131042, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// balewagon 62684
Value w9358(const Call& c) { Globals& G = *now_; (void)c;     Value K_58395 = c[0]; Value q2_58396 = c[1]; Value T4_58397 = c[2]; 
Value g_58398 = ({ const Value t131049[] = {K_58395, Value(120.0), Value(2.4), Value((num(({ const Value t131050 = T4_58397; ({ const Value t131051[] = {Value(1.0)}; invoke(t131050, NM(97), SITE(88138), t131051, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131049, uint32_t(4)); }); Value d_58399 = ({ const Value t131052 = get(g_58398, NM(85), SITE(88139)); truthy(t131052) ? t131052 : Value(1.0); }); Value X_58400 = ({ Value t131053 = get(q2_58396, NM(81), SITE(88140)); add(t131053, get(g_58398, NM(0), SITE(88141))); }); const Value t131056 = listOf(({ const Value t131054 = T4_58397; ({ const Value t131055[] = {Value((num(X_58400) - (6.6 * num(d_58399))))}; invoke(t131054, NM(6), SITE(88142), t131055, uint32_t(1)); }); })); Value x_58401 = element(t131056, 0.0); Value y_58402 = element(t131056, 1.0); Value P14_58403 = ({ Value t131058 = ({ Obj* t131057 = object(3); copyInto(t131057, T4_58397); t131057->put(NM(0), x_58401); t131057->put(NM(33), y_58402); Value{t131057}; }); f89(K_58395, t131058, made(SHAPE(171), {d_58399})); });
(void)({ const Value t131059 = K_58395; ({ const Value t131060[] = {made(SHAPE(378), {TX(1653), X_58400, d_58399, Value(2.4), Value(5.0), TX(1657), get(g_58398, NM(0), SITE(88143))}), get(q2_58396, NM(74), SITE(88144)), Value(function(w9359, "", 1, {K_58395, q2_58396}, 2))}; invoke(t131059, NM(1442), SITE(88145), t131060, uint32_t(3)); }); });
(void)({ const Value t131061 = P14_58403; ({ const Value t131062[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t131061, NM(204), SITE(88146), t131062, uint32_t(5)); }); });
(void)({ const Value t131063 = P14_58403; ({ const Value t131064[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_58403, NM(196), SITE(88147)), Value(1.4)}; invoke(t131063, NM(205), SITE(88148), t131064, uint32_t(3)); }); });
for (Walk t131065(listed({Value((-2.2)), Value(1.8)})); t131065.next();) { Value a2_58405 = t131065.now();
(void)({ const Value t131066 = P14_58403; ({ const Value t131067[] = {a2_58405, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t131066, NM(207), SITE(88149), t131067, uint32_t(4)); }); });
}
{ double r_58406 = 0.0;
for (; (r_58406 < 3.0); (r_58406 = (r_58406 + 1.0))) {
{ double e_58407 = 0.0;
for (; (e_58407 < 5.0); (e_58407 = (e_58407 + 1.0))) {
(void)({ const Value t131070 = P14_58403; ({ const Value t131071[] = {Value(((-3.2) + (e_58407 * 1.28))), Value((1.0 + (r_58406 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t131072 = r_58406; (t131072 + e_58407); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t131070, NM(204), SITE(88150), t131071, uint32_t(5)); }); });
} }
} }
return undefined;
}
// w 63143
Value f9405(double y_58710) { Globals& G = *now_; 
return ((y_58710 < 57.0) ? ({ const Value t131903[] = {Value(31.0), Value(17.0), Value(Jpow((y_58710 / 57.0), 0.8))}; call(G.mix_26, undefined, t131903, uint32_t(3)); }) : ((y_58710 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t131904[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t131905[] = {Value(y_58710), Value(58.0), Value(150.0)}; call(G.ease_28, undefined, t131905, uint32_t(3)); })), 0.7))}; call(G.mix_26, undefined, t131904, uint32_t(3)); })));
}
// watchtower 63389
Value w9428(const Call& c) { Globals& G = *now_; (void)c;     Value K_58859 = c[0]; Value i_58860 = c[1]; Value T4_58861 = c[2]; 
Value P14_58862 = ({ const Value t132328[] = {K_58859, ({ const Value t132329[] = {K_58859, i_58860, T4_58861}; call(G.atRoad_1761, undefined, t132329, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132328, uint32_t(2)); }); Value q2_58863 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H5_58864 = 20.6; Value c2_58865 = get(K_58859, NM(99), SITE(88915)); Value prof_58866 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H5_58864)}), listed({Value(3.9), Value(H5_58864)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t132330 = P14_58862; ({ const Value t132331[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t132330, NM(203), SITE(88916), t132331, uint32_t(2)); }); });
(void)({ const Value t132332 = P14_58862; ({ const Value t132333[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t132334 = P14_58862; ({ const Value t132335[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t132334, NM(209), SITE(88917), t132335, uint32_t(1)); }); })}; invoke(t132332, NM(203), SITE(88918), t132333, uint32_t(2)); }); });
{ double e_58867 = 0.0;
for (; (e_58867 < 5.0); (e_58867 = (e_58867 + 1.0))) {
(void)({ const Value t132337 = P14_58862; ({ const Value t132338[] = {Value((6.0 + (e_58867 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t132337, NM(207), SITE(88919), t132338, uint32_t(4)); }); });
} }
(void)({ const Value t132339 = P14_58862; ({ const Value t132340[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_58860, NM(72), SITE(88920)), made(SHAPE(408), {Value(1.0)})}; invoke(t132339, NM(214), SITE(88921), t132340, uint32_t(10)); }); });
(void)({ const Value t132341 = P14_58862; ({ const Value t132342[] = {prof_58866, q2_58863}; invoke(t132341, NM(203), SITE(88922), t132342, uint32_t(2)); }); });
(void)({ const Value t132343 = c2_58865; invoke(t132343, NM(54), SITE(88923), nullptr, uint32_t(0)); });
(void)({ const Value t132344 = P14_58862; ({ const Value t132345[] = {prof_58866}; invoke(t132344, NM(202), SITE(88924), t132345, uint32_t(1)); }); });
(void)({ const Value t132346 = c2_58865; invoke(t132346, NM(254), SITE(88925), nullptr, uint32_t(0)); });
{ double y_58868 = 0.0; double j_58869 = 0.0;
for (; (y_58868 < H5_58864); (void)(y_58868 = (y_58868 + 0.52)), (j_58869 = (j_58869 + 1.0))) {
{
double x_58870 = ((-5.0) + (0.4 * num(({ const Value t132348[] = {Value(j_58869), Value(1.0)}; call(G.hash_29, undefined, t132348, uint32_t(2)); }))));
while ((x_58870 < 5.0)) {
{
double w_58871 = (0.5 + (0.9 * num(({ const Value t132349[] = {Value(j_58869), Value(double(i32((x_58870 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t132349, uint32_t(2)); })))); Value v_58872 = ({ const Value t132350[] = {Value(j_58869), Value(double(i32((x_58870 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t132350, uint32_t(3)); });
if (less(v_58872, Value(0.66), 0)) {
{
(void)({ const Value t132351 = P14_58862; ({ const Value t132352[] = {Value(x_58870), Value(y_58868), Value((w_58871 - 0.06)), Value(0.46), (less(v_58872, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_58872, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t132351, NM(204), SITE(88926), t132352, uint32_t(6)); }); });
}
}
(void)(x_58870 = (x_58870 + w_58871));
}
}
}
} }
(void)({ const Value t132353 = P14_58862; ({ const Value t132354[] = {({ const Value t132355 = global(NM(126), SITE(88927)); ({ const Value t132356[] = {made(SHAPE(9), {Value(40.0)}), Value(function(w9429, "", 2, {}, 2))}; invoke(t132355, NM(127), SITE(88928), t132356, uint32_t(2)); }); }), ({ const Value t132357 = K_58859; ({ const Value t132358[] = {get(get(K_58859, NM(190), SITE(88929)), NM(62), SITE(88930)), Value(0.3)}; invoke(t132357, NM(188), SITE(88931), t132358, uint32_t(2)); }); }), Value(0.7)}; invoke(t132353, NM(205), SITE(88932), t132354, uint32_t(3)); }); });
(void)({ const Value t132359 = c2_58865; invoke(t132359, NM(61), SITE(88933), nullptr, uint32_t(0)); });
(void)({ const Value t132360 = P14_58862; ({ const Value t132361[] = {Value((-4.3)), Value((H5_58864 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t132360, NM(204), SITE(88934), t132361, uint32_t(5)); }); });
for (Walk t132362(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t132362.next();) { const Value t132363 = listOf(t132362.now()); Value a2_58875 = element(t132363, 0.0); Value b_58876 = element(t132363, 1.0); Value w_58877 = element(t132363, 2.0); Value h4_58878 = element(t132363, 3.0);
(void)({ const Value t132364 = P14_58862; ({ const Value t132365[] = {a2_58875, b_58876, w_58877, h4_58878, ({ const Value t132366 = K_58859; ({ const Value t132367[] = {({ const Value t132368 = K_58859; ({ const Value t132369[] = {({ const Value t132370 = get(K_58859, NM(190), SITE(88935)); ({ const Value t132371[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t132370, NM(229), SITE(88936), t132371, uint32_t(1)); }); }), G.WARM3_262, Value((0.7 * num(({ const Value t132372 = get(K_58859, NM(190), SITE(88937)); ({ const Value t132373[] = {({ const Value t132374[] = {b_58876, Value(1.0)}; call(G.hash_29, undefined, t132374, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132372, NM(171), SITE(88938), t132373, uint32_t(4)); }); }))))}; invoke(t132368, NM(189), SITE(88939), t132369, uint32_t(3)); }); })}; invoke(t132366, NM(188), SITE(88940), t132367, uint32_t(1)); }); })}; invoke(t132364, NM(204), SITE(88941), t132365, uint32_t(5)); }); });
}
{ double e_58879 = 0.0;
for (; (e_58879 < 5.0); (e_58879 = (e_58879 + 1.0))) {
(void)({ const Value t132376 = P14_58862; ({ const Value t132377[] = {Value(((-3.4) + (e_58879 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t132378 = K_58859; ({ const Value t132379[] = {({ const Value t132380 = K_58859; ({ const Value t132381[] = {({ const Value t132382 = get(K_58859, NM(190), SITE(88942)); ({ const Value t132383[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t132382, NM(229), SITE(88943), t132383, uint32_t(1)); }); }), G.WARM3_262, Value((0.7 * num(({ const Value t132384 = get(K_58859, NM(190), SITE(88944)); ({ const Value t132385[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132384, NM(171), SITE(88945), t132385, uint32_t(4)); }); }))))}; invoke(t132380, NM(189), SITE(88946), t132381, uint32_t(3)); }); })}; invoke(t132378, NM(188), SITE(88947), t132379, uint32_t(1)); }); })}; invoke(t132376, NM(204), SITE(88948), t132377, uint32_t(5)); }); });
} }
(void)({ const Value t132386 = P14_58862; ({ const Value t132387[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(94), Value(2.0)}; invoke(t132386, NM(221), SITE(88949), t132387, uint32_t(5)); }); });
(void)({ const Value t132388 = P14_58862; ({ const Value t132389[] = {Value(21.0), Value(0.0), Value(5.0), TX(94), Value(5.0)}; invoke(t132388, NM(221), SITE(88950), t132389, uint32_t(5)); }); });
(void)({ const Value t132390[] = {K_58859, i_58860, Value((num(get(i_58860, NM(74), SITE(88951))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value(1.2), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(171), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1447), {Value((-1.0)), Value(2.0), TX(7103)})})})}; call(G.people4_1762, undefined, t132390, uint32_t(4)); });
(void)({ const Value t132391[] = {K_58859, i_58860, Value((num(get(i_58860, NM(74), SITE(88952))) - 0.4)), listed({listed({Value(27.0), TX(1913), TX(1820)}), listed({Value(33.0), TX(299), TX(7026), Value(1.0), Value(7.0)})})}; call(G.cars3_1763, undefined, t132391, uint32_t(4)); });
return undefined;
}
// day9 63795
Value w9447(const Call& c) { (void)c;     Value e_58977 = c[0]; 
return Value(less(get(e_58977, NM(179), SITE(89134)), Value(0.6), 0));
}
// weddingtaxi 65109
Value w9626(const Call& c) { Globals& G = *now_; (void)c;     Value K_59719 = c[0]; Value q2_59720 = c[1]; Value T4_59721 = c[2]; 
Value P14_59722 = ({ const Value t133971[] = {K_59719, q2_59720, T4_59721}; call(G.straight2_1836, undefined, t133971, uint32_t(3)); });
(void)({ const Value t133972[] = {K_59719, q2_59720, made(SHAPE(1596), {TX(1032), get(q2_59720, NM(81), SITE(89802)), Value(4.9), TX(7215), TX(7216)})}; call(G.van_1850, undefined, t133972, uint32_t(3)); });
{ double e_59723 = 0.0;
for (; (e_59723 < 9.0); (e_59723 = (e_59723 + 1.0))) {
(void)({ const Value t133974 = P14_59722; ({ const Value t133975[] = {Value(((-2.2) + (e_59723 * 0.55))), Value((2.22 + (0.12 * double(i32(e_59723) & i32(1.0))))), Value(0.13), ({ const Value t133976 = T4_59721; ({ const Value t133977[] = {({ Value t133978 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t133978, Jmod(e_59723, 3.0)); })}; invoke(t133976, NM(134), SITE(89803), t133977, uint32_t(1)); }); }), Value(true)}; invoke(t133974, NM(207), SITE(89804), t133975, uint32_t(5)); }); });
} }
{ double j_59724 = 0.0;
for (; (j_59724 < 7.0); (j_59724 = (j_59724 + 1.0))) {
{
Value X_59725 = ({ Value t133980 = add(get(q2_59720, NM(81), SITE(89805)), Value(3.4)); add(t133980, Value((j_59724 * 0.9))); }); double t_59726 = ({ double t133981 = (num(get(K_59719, NM(94), SITE(89806))) * 4.4); (t133981 + j_59724); });
if (truthy(double(i32(j_59724) & i32(1.0)))) { (void)({ const Value t133982 = K_59719; ({ const Value t133983[] = {X_59725, get(q2_59720, NM(74), SITE(89807)), ({ Obj* t133984 = object(4); copyInto(t133984, ({ const Value t133985 = K_59719; ({ const Value t133986[] = {({ Value t133987 = get(q2_59720, NM(78), SITE(89808)); add(t133987, Value(j_59724)); })}; invoke(t133985, NM(323), SITE(89809), t133986, uint32_t(1)); }); })); t133984->put(NM(84), TX(940)); t133984->put(NM(79), ({ 0.0; undefined; })); t133984->put(NM(85), Value(((std::sin((t_59726 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t133984}; })}; invoke(t133982, NM(96), SITE(89810), t133983, uint32_t(3)); }); });
 } else { (void)({ Value t133989 = get(q2_59720, NM(74), SITE(89811)); Value t133990 = ({ Value t133988 = get(q2_59720, NM(78), SITE(89812)); add(t133988, Value(j_59724)); }); f2462(K_59719, X_59725, t133989, t133990, made(SHAPE(1132), {Value(t_59726), Value((truthy(Jmod(j_59724, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 65460
Value w9666(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_59958 = c.fn->held_()[0]; const Value T4_59951 = c.fn->held_()[1]; const Value i_59950 = c.fn->held_()[2];   
(void)({ const Value t134643 = W6_59958; ({ const Value t134644[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_59951, NM(195), SITE(90234)), Value(0.7)}; invoke(t134643, NM(205), SITE(90235), t134644, uint32_t(3)); }); });
{ double e_59967 = 0.0;
for (; (e_59967 < 5.0); (e_59967 = (e_59967 + 1.0))) {
(void)({ const Value t134646 = W6_59958; ({ const Value t134647[] = {Value(((-1.8) + (e_59967 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t134648 = T4_59951; ({ const Value t134649[] = {({ Value t134651 = G.STRONG_1827; element(t134651, Jmod(num(({ Value t134650 = get(i_59950, NM(72), SITE(90236)); add(t134650, Value((e_59967 * 3.0))); })), 9.0)); })}; invoke(t134648, NM(197), SITE(90237), t134649, uint32_t(1)); }); }), Value(false)}; invoke(t134646, NM(204), SITE(90238), t134647, uint32_t(6)); }); });
} }
return undefined;
}
// function 65586
Value w9685(const Call& c) { (void)c;   const Value K_60034 = c.fn->held_()[0]; const Value k_60038 = c.fn->held_()[1]; const Value i_60035 = c.fn->held_()[2];   
{ double j_60039 = 0.0;
for (; (j_60039 < 5.0); (j_60039 = (j_60039 + 1.0))) {
(void)({ const Value t134924 = K_60034; ({ const Value t134925[] = {k_60038, Value(({ double t134927 = (num(get(i_60035, NM(81), SITE(90445))) - 9.5); (t134927 + ({ double t134926 = j_60039; (t134926 * (equal(k_60038, TX(1218)) ? 1.5 : 2.6)); })); })), Value((num(get(i_60035, NM(74), SITE(90446))) - 1.0)), made(SHAPE(1603), {Value((truthy(double(i32(j_60039) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t134928 = (num(get(K_60034, NM(94), SITE(90447))) * 0.3); (t134928 + (j_60039 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7231), TX(7231), ({ Value t134929 = get(K_60034, NM(94), SITE(90448)); add(t134929, Value(j_60039)); }), Value(double(i32(j_60039) & i32(3.0)))})}; invoke(t134924, NM(914), SITE(90449), t134925, uint32_t(4)); }); });
} }
return undefined;
}
// function 65670
Value w9694(const Call& c) { (void)c;   const Value K_60082 = c.fn->held_()[0]; const Value i_60083 = c.fn->held_()[1];   
{ double j_60090 = 0.0;
for (; (j_60090 < 5.0); (j_60090 = (j_60090 + 1.0))) {
(void)({ const Value t135129 = K_60082; ({ const Value t135130[] = {({ Value t135131 = add(get(i_60083, NM(81), SITE(90574)), Value(10.0)); add(t135131, Value((j_60090 * 1.3))); }), Value((num(get(i_60083, NM(74), SITE(90575))) - 1.0)), ({ Obj* t135132 = object(4); copyInto(t135132, ({ const Value t135133 = K_60082; ({ const Value t135134[] = {Value(Jmod(num(({ Value t135135 = get(i_60083, NM(72), SITE(90576)); add(t135135, Value(j_60090)); })), 67.0))}; invoke(t135133, NM(323), SITE(90577), t135134, uint32_t(1)); }); })); t135132->put(NM(102), ({ Value t135136 = listed({TX(7078), TX(7237), TX(7078), TX(7238), TX(694)}); element(t135136, j_60090); })); t135132->put(NM(107), Value(((j_60090 == 2.0) ? 0.7 : 1.0))); t135132->put(NM(85), Value((truthy(double(i32(j_60090) & i32(1.0))) ? (-1.0) : 1.0))); Value{t135132}; })}; invoke(t135129, NM(96), SITE(90578), t135130, uint32_t(3)); }); });
} }
return undefined;
}
// bathing 65724
Value w9699(const Call& c) { Globals& G = *now_; (void)c;     Value K_60128 = c[0]; Value i_60129 = c[1]; Value T4_60130 = c[2]; 
if (!truthy(({ const Value t135257[] = {K_60128, i_60129, Value((-20.0)), Value(20.0)}; call(G.wide2_1857, undefined, t135257, uint32_t(4)); }))) {
return undefined;
}
Value y_60131 = ({ const Value t135258 = K_60128; ({ const Value t135259[] = {Value(G.RIVER2_1865), get(i_60129, NM(74), SITE(90681))}; invoke(t135258, NM(261), SITE(90682), t135259, uint32_t(2)); }); }); Value P14_60132 = ({ const Value t135260[] = {K_60128, get(T4_60130, NM(76), SITE(90683)), y_60131, get(T4_60130, NM(191), SITE(90684)), get(T4_60130, NM(195), SITE(90685))}; call(G.pen3_1569, undefined, t135260, uint32_t(5)); });
Value lit6_60133 = ({ const Value t135261[] = {K_60128, get(i_60129, NM(72), SITE(90686)), Value((-1.0))}; call(G.day10_1819, undefined, t135261, uint32_t(3)); });
(void)({ const Value t135262[] = {K_60128, Value((1.0 - num(lit6_60133))), Value(function(w9700, "", 0, {K_60128, i_60129, T4_60130}, 2))}; call(G.show_1821, undefined, t135262, uint32_t(3)); });
(void)({ const Value t135263[] = {K_60128, lit6_60133, Value(function(w9701, "", 0, {i_60129, K_60128, y_60131, T4_60130, P14_60132}, 2))}; call(G.show_1821, undefined, t135263, uint32_t(3)); });
return undefined;
}
// K_ 66687
Value w9774(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60514 = c[0]; Value a2_60515 = c[1]; 
return ({ const Value t136407 = get(S37_60514, NM(956), SITE(91449)); ({ const Value t136408[] = {G.BLACK9_1877, a2_60515}; invoke(t136407, NM(188), SITE(91450), t136408, uint32_t(2)); }); });
}
// function 66986
Value w9818(const Call& c) { (void)c;   const Value P14_60646 = c.fn->held_()[0]; const Value mat5_60647 = c.fn->held_()[1]; const Value S37_60645 = c.fn->held_()[2];   
(void)({ const Value t136839 = P14_60646; ({ const Value t136840[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t136841[] = {listed({Value(112.0), Value(148.0), Value(88.0)})}; call(mat5_60647, undefined, t136841, uint32_t(1)); }), Value(false)}; invoke(t136839, NM(204), SITE(91703), t136840, uint32_t(6)); }); });
{ double e_60649 = 0.0;
for (; (e_60649 < 8.0); (e_60649 = (e_60649 + 1.0))) {
{
double x_60650 = ((-1.45) + (e_60649 * 0.41)); Value q2_60651 = ({ Value t136844 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t136844, Jmod(num(({ double t136843 = e_60649; add(Value(t136843), get(S37_60645, NM(78), SITE(91704))); })), 3.0)); });
(void)({ const Value t136845 = P14_60646; ({ const Value t136846[] = {listed({listed({Value((x_60650 - 0.19)), Value(0.82)}), listed({Value((x_60650 - 0.05)), Value(0.92)}), listed({Value((x_60650 + 0.12)), Value(0.84)}), listed({Value((x_60650 + 0.2)), Value(0.92)}), listed({Value((x_60650 + 0.2)), Value(0.76)}), listed({Value((x_60650 + 0.12)), Value(0.8)}), listed({Value((x_60650 - 0.05)), Value(0.75)})}), ({ const Value t136847[] = {q2_60651}; call(mat5_60647, undefined, t136847, uint32_t(1)); })}; invoke(t136845, NM(203), SITE(91705), t136846, uint32_t(2)); }); });
}
} }
(void)f2525(S37_60645, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// Y 67255
double f9852(Value b_60753, Value y_60745, Value m3_60746) { 
return (num(y_60745) - (num(b_60753) * num(m3_60746)));
}
Value w9852(const Call& c) { (void)c; const Value y_60745 = c.fn->held_()[0]; const Value m3_60746 = c.fn->held_()[1]; return Value(f9852(c[0], y_60745, m3_60746)); }
// cone4 68177
Value w9900(const Call& c) { (void)c;     Value K_60990 = c[0]; Value x_60991 = c[1]; Value y_60992 = c[2]; Value m3_60993 = c[3]; Value t137589 = c[4]; if (t137589.undef()) t137589 = Value(1.74); Value up6_60994 = t137589; Value t137590 = c[5]; if (t137590.undef()) t137590 = Value(0.27); Value w_60995 = t137590; Value t137591 = c[6]; if (t137591.undef()) t137591 = Value(53.0); Value z_60996 = t137591; 
if (less(m3_60993, Value(2.6), 0)) {
return undefined;
}
const Value t137592 = K_60990; needObject(t137592); Value c2_60997 = get(t137592, NM(99), SITE(92099));
(void)({ const Value t137593 = c2_60997; invoke(t137593, NM(132), SITE(92100), nullptr, uint32_t(0)); });
(void)({ const Value t137594 = c2_60997; ({ const Value t137595[] = {Value((num(x_60991) - (num(w_60995) * num(m3_60993)))), Value((num(y_60992) - ((num(up6_60994) - 0.1) * num(m3_60993))))}; invoke(t137594, NM(139), SITE(92101), t137595, uint32_t(2)); }); });
(void)({ const Value t137596 = c2_60997; ({ const Value t137597[] = {add(x_60991, Value((0.02 * num(m3_60993)))), Value((num(y_60992) - (num(add(up6_60994, Value(0.13))) * num(m3_60993))))}; invoke(t137596, NM(138), SITE(92102), t137597, uint32_t(2)); }); });
(void)({ const Value t137598 = c2_60997; ({ const Value t137599[] = {add(x_60991, Value((num(add(w_60995, Value(0.03))) * num(m3_60993)))), Value((num(y_60992) - ((num(up6_60994) - 0.1) * num(m3_60993))))}; invoke(t137598, NM(138), SITE(92103), t137599, uint32_t(2)); }); });
(void)({ const Value t137600 = c2_60997; ({ const Value t137601[] = {x_60991, Value((num(y_60992) - ((num(up6_60994) - 0.15) * num(m3_60993)))), Value((num(x_60991) - (num(w_60995) * num(m3_60993)))), Value((num(y_60992) - ((num(up6_60994) - 0.1) * num(m3_60993))))}; invoke(t137600, NM(322), SITE(92104), t137601, uint32_t(4)); }); });
(void)({ const Value t137610 = ({ const Value t137602 = K_60990; ({ const Value t137603[] = {({ const Value t137604 = K_60990; ({ const Value t137605[] = {({ const Value t137606 = K_60990; ({ const Value t137607[] = {z_60996, ({ const Value t137608 = get(K_60990, NM(190), SITE(92105)); ({ const Value t137609[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t137608, NM(229), SITE(92106), t137609, uint32_t(1)); }); })}; invoke(t137606, NM(248), SITE(92107), t137607, uint32_t(2)); }); }), get(get(K_60990, NM(190), SITE(92108)), NM(62), SITE(92109)), Value((0.3 * num(get(get(K_60990, NM(190), SITE(92110)), NM(179), SITE(92111)))))}; invoke(t137604, NM(189), SITE(92112), t137605, uint32_t(3)); }); })}; invoke(t137602, NM(188), SITE(92113), t137603, uint32_t(1)); }); }); set(c2_60997, NM(49), t137610, SITE(92114)); t137610; });
(void)({ const Value t137611 = c2_60997; invoke(t137611, NM(134), SITE(92115), nullptr, uint32_t(0)); });
(void)({ const Value t137614 = ({ const Value t137612 = K_60990; ({ const Value t137613[] = {get(K_60990, NM(195), SITE(92116)), Value(0.6)}; invoke(t137612, NM(188), SITE(92117), t137613, uint32_t(2)); }); }); set(c2_60997, NM(131), t137614, SITE(92118)); t137614; });
(void)({ const double t137615 = 0.7; set(c2_60997, NM(135), Value(t137615), SITE(92119)); t137615; });
(void)({ const Value t137616 = c2_60997; invoke(t137616, NM(136), SITE(92120), nullptr, uint32_t(0)); });
return undefined;
}
// function 68630
Value w9933(const Call& c) { (void)c;     Value q2_61337 = c[0]; 
return Value((truthy(({ const Value t138654 = get(q2_61337, NM(1037), SITE(92799)); truthy(t138654) ? t138654 : get(q2_61337, NM(390), SITE(92800)); })) ? 1.0 : 0.0));
}
// function 69484
Value w10000(const Call& c) { (void)c;   const double hop2_61968 = num(c.fn->held_()[0]);  Value e_61973 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_61973) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_61973) * 0.55))), Value((1.55 + ((hop2_61968 * 0.2) * num(e_61973))))})});
}
// wonderhouse 72662
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value K_63481 = c[0]; Value i_63482 = c[1]; Value T4_63483 = c[2]; 
Value P14_63484 = ({ const Value t144853[] = {K_63481, i_63482, T4_63483}; call(G.PT2_2025, undefined, t144853, uint32_t(3)); }); Value w_63485 = ({ const Value t144854 = T4_63483; ({ const Value t144855[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t144854, NM(197), SITE(96629), t144855, uint32_t(1)); }); }); Value g_63486 = ({ const Value t144856 = T4_63483; ({ const Value t144857[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t144856, NM(197), SITE(96630), t144857, uint32_t(1)); }); }); const Value t144858 = T4_63483; needObject(t144858); Value r_63487 = get(t144858, NM(97), SITE(96631));
(void)({ const Value t144859 = P14_63484; ({ const Value t144860[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t144861 = T4_63483; ({ const Value t144862[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t144861, NM(197), SITE(96632), t144862, uint32_t(1)); }); })}; invoke(t144859, NM(204), SITE(96633), t144860, uint32_t(5)); }); });
{ Box* f3_63489 = box(Value(0.0));
for (bool t144863 = false;; t144863 = true) { if (t144863) { f3_63489 = box(f3_63489->v); (f3_63489->v = Value((num(f3_63489->v) + 1.0)));
 } if (!less(f3_63489->v, Value(3.0), 0)) break;
{
(void)({ const Value t144864[] = {K_63481, P14_63484, Value((-14.6)), Value(29.2), Value(((num(f3_63489->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_63487, Value((10.0 + (num(f3_63489->v) * 9.0))), ({ const Value t144865 = T4_63483; ({ const Value t144866[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t144865, NM(197), SITE(96634), t144866, uint32_t(1)); }); }), Value(equal(f3_63489->v, Value(0.0)))}; call(G.wins_2043, undefined, t144864, uint32_t(11)); });
(void)({ const Value t144867 = P14_63484; ({ const Value t144868[] = {Value((-17.4)), Value(((num(f3_63489->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_63485}; invoke(t144867, NM(204), SITE(96635), t144868, uint32_t(5)); }); });
if (truthy(f3_63489->v)) {
(void)({ const Value t144869 = P14_63484; ({ const Value t144870[] = {({ Arr* t144871 = array(2); t144871->push(listed({listed({Value((-17.2)), Value(((num(f3_63489->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_63489->v) * 5.0) + 1.0))})})); spread(t144871, ({ const Value t144872 = global(NM(126), SITE(96636)); ({ const Value t144873[] = {made(SHAPE(9), {Value(30.0)}), Value(function(w10209, "", 2, {Value(reinterpret_cast<uint64_t>(f3_63489), 0)}, 2))}; invoke(t144872, NM(127), SITE(96637), t144873, uint32_t(2)); }); })); Value{t144871}; }), w_63485, Value(0.8)}; invoke(t144869, NM(205), SITE(96638), t144870, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t144874 = P14_63484; ({ const Value t144875[] = {({ const Value t144876 = global(NM(126), SITE(96639)); ({ const Value t144877[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10210, "", 2, {}, 2))}; invoke(t144876, NM(127), SITE(96640), t144877, uint32_t(2)); }); }), w_63485, Value(Jmax(1.3, (0.3 * num(get(T4_63483, NM(191), SITE(96641))))))}; invoke(t144874, NM(205), SITE(96642), t144875, uint32_t(3)); }); });
(void)({ const Value t144878 = P14_63484; ({ const Value t144879[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t144880 = T4_63483; ({ const Value t144881[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t144880, NM(197), SITE(96643), t144881, uint32_t(1)); }); })}; invoke(t144878, NM(203), SITE(96644), t144879, uint32_t(2)); }); });
(void)({ const Value t144882 = P14_63484; ({ const Value t144883[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_63485}; invoke(t144882, NM(204), SITE(96645), t144883, uint32_t(5)); }); });
(void)({ const Value t144884 = P14_63484; ({ const Value t144885[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_63486}; invoke(t144884, NM(204), SITE(96646), t144885, uint32_t(5)); }); });
(void)({ const Value t144886 = P14_63484; ({ const Value t144887[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t144888 = T4_63483; ({ const Value t144889[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t144888, NM(197), SITE(96647), t144889, uint32_t(1)); }); })}; invoke(t144886, NM(207), SITE(96648), t144887, uint32_t(4)); }); });
double h4_63488 = Jmod(num(get(get(K_63481, NM(92), SITE(96649)), NM(93), SITE(96650))), 12.0);
(void)({ const Value t144890 = P14_63484; ({ const Value t144891[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_63488 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_63488 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_63488, 1.0) * G.TAU38_2018)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_63488, 1.0) * G.TAU38_2018)) * 0.9)))})})}), get(T4_63483, NM(195), SITE(96651)), Value(1.0)}; invoke(t144890, NM(205), SITE(96652), t144891, uint32_t(3)); }); });
(void)({ const Value t144892 = P14_63484; ({ const Value t144893[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_63486}; invoke(t144892, NM(203), SITE(96653), t144893, uint32_t(2)); }); });
if (less(get(get(K_63481, NM(190), SITE(96654)), NM(179), SITE(96655)), Value(0.01), 1)) {
(void)({ const Value t144894[] = {K_63481, P14_63484, ({ const Value t144895 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t144896[] = {Value(function(w10211, "", 1, {}, 2))}; invoke(t144895, NM(41), SITE(96656), t144896, uint32_t(1)); }); }), G.WARM13_2020, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144894, uint32_t(6)); });
}
return undefined;
}
// strawhat 72784
Value w10220(const Call& c) { (void)c;     Value K_63553 = c[0]; Value P14_63554 = c[1]; Value x_63555 = c[2]; Value y_63556 = c[3]; 

(void)({ const Value t145140 = P14_63554; ({ const Value t145141[] = {listed({listed({Value((num(x_63555) - 0.3)), y_63556}), listed({Value((num(x_63555) - 0.06)), add(y_63556, Value(0.26))}), listed({x_63555, add(y_63556, Value(0.4))}), listed({add(x_63555, Value(0.06)), add(y_63556, Value(0.26))}), listed({add(x_63555, Value(0.3)), y_63556})}), f10221(listed({Value(206.0), Value(176.0), Value(114.0)}), K_63553)}; invoke(t145140, NM(203), SITE(96806), t145141, uint32_t(2)); }); });
(void)({ const Value t145142 = P14_63554; ({ const Value t145143[] = {x_63555, add(y_63556, Value(0.42)), Value(0.05), f10221(listed({Value(150.0), Value(116.0), Value(72.0)}), K_63553), Value(false)}; invoke(t145142, NM(207), SITE(96807), t145143, uint32_t(5)); }); });
return undefined;
}
// cococlimb 72974
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value K_63701 = c[0]; Value q2_63702 = c[1]; Value T4_63703 = c[2]; 
Value f3_63704 = get(T4_63703, NM(134), SITE(97076)); double H5_63705 = 11.0; Value P14_63706 = ({ const Value t145510[] = {K_63701, get(T4_63703, NM(0), SITE(97077)), get(T4_63703, NM(33), SITE(97078)), get(T4_63703, NM(191), SITE(97079)), get(T4_63703, NM(196), SITE(97080))}; call(G.pen4_1916, undefined, t145510, uint32_t(5)); }); const Value t145511 = K_63701; needObject(t145511); Value c2_63707 = get(t145511, NM(99), SITE(97081)); Value g_63708 = element(get(get(K_63701, NM(239), SITE(97082)), NM(2816), SITE(97083)), 2.0); double u_63709 = (0.46 + (0.38 * std::sin(({ double t145514 = (num(get(K_63701, NM(94), SITE(97084))) * 0.08); (t145514 + (6.0 * num(({ const Value t145512 = T4_63703; ({ const Value t145513[] = {Value(1.0)}; invoke(t145512, NM(97), SITE(97085), t145513, uint32_t(1)); }); })))); })))); double y_63710 = ((H5_63705 * 0.8) * u_63709); double s2_63711 = (0.1 * std::sin((num(get(K_63701, NM(94), SITE(97086))) * 1.5))); Value tr_63712 = ({ const Value t145515 = get(g_63708, NM(185), SITE(97087)); truthy(t145515) ? t145515 : null; }); double X_63713 = (truthy(tr_63712) ? (num(({ const Value t145516[] = {Value((num(({ Value t145519 = element(element(tr_63712, 0.0), 0.0); add(t145519, element(({ const Value t145517 = tr_63712; ({ const Value t145518[] = {Value((-1.0))}; invoke(t145517, NM(6), SITE(97088), t145518, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t145520 = element(element(tr_63712, double(i32((num(lengthOf(tr_63712, SITE(97089))) / 2.0)) | i32(0.0))), 0.0); add(t145520, element(element(tr_63712, (double(i32((num(lengthOf(tr_63712, SITE(97090))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_63709)}; call(G.mix_26, undefined, t145516, uint32_t(3)); })) * H5_63705) : 0.0);
(void)({ const Value t145521 = c2_63707; invoke(t145521, NM(132), SITE(97091), nullptr, uint32_t(0)); });
(void)({ const Value t145522 = K_63701; ({ const Value t145523[] = {c2_63707, g_63708, get(T4_63703, NM(0), SITE(97092)), get(T4_63703, NM(33), SITE(97093)), Value((H5_63705 * num(get(T4_63703, NM(191), SITE(97094)))))}; invoke(t145522, NM(242), SITE(97095), t145523, uint32_t(5)); }); });
(void)({ const Value t145525 = ({ const Value t145524[] = {listed({Value(104.0), Value(138.0), Value(70.0)})}; call(f3_63704, undefined, t145524, uint32_t(1)); }); set(c2_63707, NM(49), t145525, SITE(97096)); t145525; });
(void)({ const Value t145526 = c2_63707; invoke(t145526, NM(134), SITE(97097), nullptr, uint32_t(0)); });
(void)({ const Value t145529 = ({ const Value t145527 = K_63701; ({ const Value t145528[] = {get(K_63701, NM(195), SITE(97098)), Value(0.5)}; invoke(t145527, NM(188), SITE(97099), t145528, uint32_t(2)); }); }); set(c2_63707, NM(131), t145529, SITE(97100)); t145529; });
(void)({ const Value t145530 = c2_63707; invoke(t145530, NM(136), SITE(97101), nullptr, uint32_t(0)); });
if (truthy(tr_63712)) {
{
(void)({ const Value t145531 = c2_63707; invoke(t145531, NM(132), SITE(97102), nullptr, uint32_t(0)); });
(void)({ const Value t145532 = K_63701; ({ const Value t145533[] = {c2_63707, tr_63712, get(T4_63703, NM(0), SITE(97103)), get(T4_63703, NM(33), SITE(97104)), Value((H5_63705 * num(get(T4_63703, NM(191), SITE(97105)))))}; invoke(t145532, NM(242), SITE(97106), t145533, uint32_t(5)); }); });
(void)({ const Value t145535 = ({ const Value t145534[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_63704, undefined, t145534, uint32_t(1)); }); set(c2_63707, NM(49), t145535, SITE(97107)); t145535; });
(void)({ const Value t145536 = c2_63707; invoke(t145536, NM(134), SITE(97108), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145537 = P14_63706; ({ const Value t145538[] = {listed({listed({listed({Value((X_63713 + 0.2)), Value((y_63710 + 0.8))}), listed({Value((X_63713 + 0.44)), Value(((y_63710 + 0.4) + s2_63711))}), listed({Value((X_63713 + 0.16)), Value((y_63710 + s2_63711))})}), listed({listed({Value((X_63713 + 0.3)), Value((y_63710 + 1.3))}), listed({Value((X_63713 + 0.1)), Value(((y_63710 + 1.6) + s2_63711))})})}), ({ const Value t145539[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_63704, undefined, t145539, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_63703, NM(191), SITE(97109))))))}; invoke(t145537, NM(205), SITE(97110), t145538, uint32_t(3)); }); });
(void)({ const Value t145540 = P14_63706; ({ const Value t145541[] = {listed({listed({Value((X_63713 + 0.16)), Value((y_63710 + 0.8))}), listed({Value((X_63713 + 0.2)), Value((y_63710 + 1.4))}), listed({Value((X_63713 + 0.46)), Value((y_63710 + 1.4))}), listed({Value((X_63713 + 0.42)), Value((y_63710 + 0.8))})}), ({ const Value t145542[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_63704, undefined, t145542, uint32_t(1)); })}; invoke(t145540, NM(203), SITE(97111), t145541, uint32_t(2)); }); });
(void)({ const Value t145543 = P14_63706; ({ const Value t145544[] = {Value((X_63713 + 0.3)), Value((y_63710 + 1.56)), Value(0.12), ({ const Value t145545[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_63704, undefined, t145545, uint32_t(1)); })}; invoke(t145543, NM(207), SITE(97112), t145544, uint32_t(4)); }); });
{ double e_63714 = 0.0;
for (; (e_63714 < 4.0); (e_63714 = (e_63714 + 1.0))) {
(void)({ const Value t145547 = P14_63706; ({ const Value t145548[] = {Value((1.6 + (e_63714 * 0.36))), Value(0.17), Value(0.17), ({ const Value t145549[] = {listed({Value(124.0), Value(132.0), Value(74.0)})}; call(f3_63704, undefined, t145549, uint32_t(1)); })}; invoke(t145547, NM(207), SITE(97113), t145548, uint32_t(4)); }); });
} }
(void)({ const Value t145550 = K_63701; ({ const Value t145551[] = {add(get(q2_63702, NM(81), SITE(97114)), Value(3.6)), get(q2_63702, NM(74), SITE(97115)), ({ Obj* t145552 = object(2); copyInto(t145552, ({ const Value t145553 = K_63701; ({ const Value t145554[] = {get(q2_63702, NM(78), SITE(97116))}; invoke(t145553, NM(323), SITE(97117), t145554, uint32_t(1)); }); })); t145552->put(NM(85), Value((-1.0))); Value{t145552}; })}; invoke(t145550, NM(96), SITE(97118), t145551, uint32_t(3)); }); });
return undefined;
}
// deep2 74874
Value w10403(const Call& c) { (void)c;     Value d_64236 = c[0]; Value z_64237 = c[1]; 
return Value(((-num(d_64236)) - (Jmin(num(z_64237), 6000.0) * 0.07)));
}
// species 75575
Value w10430(const Call& c) { (void)c;     Value r_64292 = c[0]; 
return (less(r_64292, Value(0.4), 0) ? listed({TX(7396), Value(8.0), Value(12.0)}) : (less(r_64292, Value(0.6), 0) ? listed({TX(1017), Value(2.6), Value(4.6)}) : (less(r_64292, Value(0.8), 0) ? listed({TX(6750), Value(8.0), Value(14.0)}) : listed({TX(7391), Value(9.0), Value(15.0)}))));
}
// gatorpark 76771
Value w10524(const Call& c) { Globals& G = *now_; (void)c;     Value K_64858 = c[0]; Value i_64859 = c[1]; Value T4_64860 = c[2]; 
Value P14_64861 = ({ const Value t148228[] = {K_64858, i_64859, T4_64860}; call(G.begin_2153, undefined, t148228, uint32_t(3)); }); Value mat5_64862 = ({ const Value t148229[] = {K_64858}; call(G.near6_1913, undefined, t148229, uint32_t(1)); }); Value g_64863 = ({ const Value t148230[] = {listed({Value(92.0), Value(124.0), Value(76.0)})}; call(mat5_64862, undefined, t148230, uint32_t(1)); }); Value dk_64864 = ({ const Value t148231[] = {listed({Value(70.0), Value(98.0), Value(62.0)})}; call(mat5_64862, undefined, t148231, uint32_t(1)); }); const Value t148232 = K_64858; needObject(t148232); Value L2_64865 = get(t148232, NM(190), SITE(98579));
(void)({ const Value t148233 = P14_64861; ({ const Value t148234[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t148235[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_64862, undefined, t148235, uint32_t(1)); })}; invoke(t148233, NM(204), SITE(98580), t148234, uint32_t(5)); }); });
(void)({ const Value t148236 = P14_64861; ({ const Value t148237[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t148238[] = {listed({Value(92.0), Value(124.0), Value(76.0)})}; call(mat5_64862, undefined, t148238, uint32_t(1)); })}; invoke(t148236, NM(203), SITE(98581), t148237, uint32_t(2)); }); });
(void)({ const Value t148239 = P14_64861; ({ const Value t148240[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t148241[] = {K_64858, Value(0.3)}; call(G.pane3_1915, undefined, t148241, uint32_t(2)); })}; invoke(t148239, NM(204), SITE(98582), t148240, uint32_t(5)); }); });
(void)({ const Value t148242 = P14_64861; ({ const Value t148243[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t148244[] = {K_64858, Value(0.5)}; call(G.pane3_1915, undefined, t148244, uint32_t(2)); })}; invoke(t148242, NM(204), SITE(98583), t148243, uint32_t(5)); }); });
(void)({ const Value t148245 = P14_64861; ({ const Value t148246[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t148247 = K_64858; ({ const Value t148248[] = {({ const Value t148249 = K_64858; ({ const Value t148250[] = {({ const Value t148251 = L2_64865; ({ const Value t148252[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t148251, NM(229), SITE(98584), t148252, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L2_64865, NM(179), SITE(98585)))))}; invoke(t148249, NM(189), SITE(98586), t148250, uint32_t(3)); }); })}; invoke(t148247, NM(188), SITE(98587), t148248, uint32_t(1)); }); })}; invoke(t148245, NM(204), SITE(98588), t148246, uint32_t(5)); }); });
(void)({ const Value t148253 = P14_64861; ({ const Value t148254[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_64863}; invoke(t148253, NM(456), SITE(98589), t148254, uint32_t(2)); }); });
{ double e_64866 = 0.0;
for (; (e_64866 < 9.0); (e_64866 = (e_64866 + 1.0))) {
{
double x_64867 = ((-5.7) + (e_64866 * 1.28));
(void)({ const Value t148256 = P14_64861; ({ const Value t148257[] = {listed({listed({Value(x_64867), Value((4.5 - ((0.28 * std::fabs((e_64866 - 4.0))) * 0.5)))}), listed({Value((x_64867 + 0.5)), Value(3.2)}), listed({Value((x_64867 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_64866 - 3.4))) * 0.5)))})}), ({ const Value t148258[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_64862, undefined, t148258, uint32_t(1)); })}; invoke(t148256, NM(203), SITE(98590), t148257, uint32_t(2)); }); });
}
} }
for (Walk t148259(listed({Value((-1.9)), Value(4.2)})); t148259.next();) { Value x_64868 = t148259.now();
{
(void)({ const Value t148260 = P14_64861; ({ const Value t148261[] = {x_64868, Value(7.8), Value(0.9), ({ const Value t148262[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_64862, undefined, t148262, uint32_t(1)); })}; invoke(t148260, NM(207), SITE(98591), t148261, uint32_t(4)); }); });
(void)({ const Value t148263 = P14_64861; ({ const Value t148264[] = {listed({listed({Value((num(x_64868) - 0.16)), Value(7.1)}), listed({x_64868, Value(8.5)}), listed({add(x_64868, Value(0.16)), Value(7.1)})}), ({ const Value t148265 = K_64858; ({ const Value t148266[] = {G.BLACK13_2144}; invoke(t148265, NM(188), SITE(98592), t148266, uint32_t(1)); }); }), Value(false)}; invoke(t148263, NM(203), SITE(98593), t148264, uint32_t(3)); }); });
if (less(get(L2_64865, NM(179), SITE(98594)), Value(0.05), 1)) {
(void)({ const Value t148267[] = {K_64858, ({ const Value t148268 = P14_64861; ({ const Value t148269[] = {x_64868}; invoke(t148268, NM(76), SITE(98595), t148269, uint32_t(1)); }); }), ({ const Value t148270 = P14_64861; ({ const Value t148271[] = {Value(7.8)}; invoke(t148270, NM(198), SITE(98596), t148271, uint32_t(1)); }); }), Value((2.2 * num(get(P14_64861, NM(191), SITE(98597))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L2_64865, NM(179), SITE(98598)))))}; call(G.glow2_1917, undefined, t148267, uint32_t(6)); });
}
}
}
(void)({ const Value t148272 = P14_64861; ({ const Value t148273[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_64864, Value(2.0)}; invoke(t148272, NM(205), SITE(98599), t148273, uint32_t(3)); }); });
(void)({ const Value t148274 = P14_64861; ({ const Value t148275[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t148276[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_64862, undefined, t148276, uint32_t(1)); })}; invoke(t148274, NM(204), SITE(98600), t148275, uint32_t(5)); }); });
(void)({ const Value t148277 = P14_64861; ({ const Value t148278[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_64863, Value(2.0)}; invoke(t148277, NM(205), SITE(98601), t148278, uint32_t(3)); }); });
(void)({ const Value t148279 = P14_64861; ({ const Value t148280[] = {TX(7482), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t148281 = K_64858; ({ const Value t148282[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t148281, NM(188), SITE(98602), t148282, uint32_t(1)); }); })}; invoke(t148279, NM(60), SITE(98603), t148280, uint32_t(5)); }); });
(void)({ const Value t148283 = P14_64861; ({ const Value t148284[] = {TX(7483), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t148285 = K_64858; ({ const Value t148286[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t148285, NM(188), SITE(98604), t148286, uint32_t(1)); }); })}; invoke(t148283, NM(60), SITE(98605), t148284, uint32_t(5)); }); });
(void)({ const Value t148287[] = {K_64858, P14_64861, ({ const Value t148288 = global(NM(126), SITE(98606)); ({ const Value t148289[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10525, "", 2, {}, 2))}; invoke(t148288, NM(127), SITE(98607), t148289, uint32_t(2)); }); }), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148287, uint32_t(4)); });
(void)({ const Value t148290[] = {K_64858, i_64859, Value((num(get(i_64859, NM(74), SITE(98608))) - 4.0)), listed({listed({Value(12.0), TX(6059), TX(6309), Value(1.0)}), listed({Value(24.0), TX(1816), ({ Value t148291 = G.COATS4_2158; element(t148291, Jmod(num(get(i_64859, NM(72), SITE(98609))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2156, undefined, t148290, uint32_t(4)); });
return undefined;
}
// evac 77519
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value K_65381 = c[0]; Value q2_65382 = c[1]; Value T4_65383 = c[2]; 
Value P14_65384 = ({ const Value t149895[] = {K_65381, T4_65383}; call(G.small5_2154, undefined, t149895, uint32_t(2)); }); const Value t149896 = K_65381; needObject(t149896); Value c2_65385 = get(t149896, NM(99), SITE(99626));
(void)({ const Value t149897 = P14_65384; ({ const Value t149898[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t149899 = T4_65383; ({ const Value t149900[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t149899, NM(134), SITE(99627), t149900, uint32_t(1)); }); }), Value(1.7)}; invoke(t149897, NM(205), SITE(99628), t149898, uint32_t(3)); }); });
(void)({ const Value t149901 = P14_65384; ({ const Value t149902[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t149903 = T4_65383; ({ const Value t149904[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t149903, NM(134), SITE(99629), t149904, uint32_t(1)); }); })}; invoke(t149901, NM(204), SITE(99630), t149902, uint32_t(5)); }); });
(void)({ const Value t149905 = c2_65385; invoke(t149905, NM(132), SITE(99631), nullptr, uint32_t(0)); });
(void)({ const Value t149906 = c2_65385; ({ const Value t149907[] = {({ const Value t149908 = P14_65384; ({ const Value t149909[] = {Value(0.0)}; invoke(t149908, NM(76), SITE(99632), t149909, uint32_t(1)); }); }), ({ const Value t149910 = P14_65384; ({ const Value t149911[] = {Value(2.75)}; invoke(t149910, NM(198), SITE(99633), t149911, uint32_t(1)); }); }), Value((0.34 * num(get(P14_65384, NM(191), SITE(99634))))), Value(0.0), Value(G.TAU39_2141)}; invoke(t149906, NM(146), SITE(99635), t149907, uint32_t(5)); }); });
(void)({ const Value t149914 = ({ const Value t149912 = K_65381; ({ const Value t149913[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149912, NM(188), SITE(99636), t149913, uint32_t(2)); }); }); set(c2_65385, NM(131), t149914, SITE(99637)); t149914; });
(void)({ const double t149915 = Jmax(1.0, (0.09 * num(get(P14_65384, NM(191), SITE(99638))))); set(c2_65385, NM(135), Value(t149915), SITE(99639)); t149915; });
(void)({ const Value t149916 = c2_65385; invoke(t149916, NM(136), SITE(99640), nullptr, uint32_t(0)); });
(void)({ const double t149917 = 0.9; set(c2_65385, NM(135), Value(t149917), SITE(99641)); t149917; });
(void)({ const Value t149918 = P14_65384; ({ const Value t149919[] = {TX(7544), Value(0.0), Value(2.1), Value(0.2), ({ const Value t149920 = K_65381; ({ const Value t149921[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149920, NM(188), SITE(99642), t149921, uint32_t(2)); }); })}; invoke(t149918, NM(60), SITE(99643), t149919, uint32_t(5)); }); });
(void)({ const Value t149922 = P14_65384; ({ const Value t149923[] = {TX(7545), Value(0.0), Value(1.84), Value(0.22), ({ const Value t149924 = K_65381; ({ const Value t149925[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149924, NM(188), SITE(99644), t149925, uint32_t(2)); }); })}; invoke(t149922, NM(60), SITE(99645), t149923, uint32_t(5)); }); });
return undefined;
}
// function 78245
Value w10663(const Call& c) { (void)c;   const Value k_65775 = c.fn->held_()[0];  Value q2_65776 = c[0]; 
return Value((truthy(element(q2_65776, k_65775)) ? 1.0 : 0.0));
}
// function 79160
Value w10701(const Call& c) { (void)c;   const Value K_66046 = c.fn->held_()[0]; const Value i_66047 = c.fn->held_()[1];  Value X_66062 = c[0]; 
return ({ const Value t151830 = get(K_66046, NM(62), SITE(100770)); ({ const Value t151831[] = {X_66062, get(i_66047, NM(74), SITE(100771))}; invoke(t151830, NM(6), SITE(100772), t151831, uint32_t(2)); }); });
}
// furnace 82330
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67489 = c[0]; Value w_67490 = c[1]; Value h4_67491 = c[2]; Value sd_67492 = c[3]; 
Value st4_67493 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t155427 = B8_67489; ({ const Value t155428[] = {listed({listed({Value(((-num(w_67490)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_67490)) * 0.34)), Value((num(h4_67491) * 0.5))}), listed({Value(((-num(w_67490)) * 0.16)), Value((num(h4_67491) * 0.7))}), listed({Value(((-num(w_67490)) * 0.14)), h4_67491}), listed({Value((num(w_67490) * 0.14)), h4_67491}), listed({Value((num(w_67490) * 0.16)), Value((num(h4_67491) * 0.7))}), listed({Value((num(w_67490) * 0.34)), Value((num(h4_67491) * 0.5))}), listed({Value((num(w_67490) * 0.3)), Value(0.0)})}), st4_67493}; invoke(t155427, NM(203), SITE(102818), t155428, uint32_t(2)); }); });
(void)({ const Value t155429 = B8_67489; ({ const Value t155430[] = {Value(((-num(w_67490)) * 0.34)), Value(0.0), Value((num(w_67490) * 0.68)), Value((num(h4_67491) * 0.7)), Value(0.4)}; invoke(t155429, NM(40), SITE(102819), t155430, uint32_t(5)); }); });
(void)({ const Value t155431 = B8_67489; ({ const Value t155432[] = {Value(((-num(w_67490)) * 0.2)), Value((num(h4_67491) * 0.08)), Value((num(w_67490) * 0.4)), Value((num(h4_67491) * 0.1)), ({ const Value t155433[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css2_2355, undefined, t155433, uint32_t(2)); }), Value(0.0)}; invoke(t155431, NM(204), SITE(102820), t155432, uint32_t(6)); }); });
(void)({ const Value t155434 = B8_67489; ({ const Value t155435[] = {Value(0.0), Value((num(h4_67491) * 0.13)), Value((num(w_67490) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t155434, NM(280), SITE(102821), t155435, uint32_t(5)); }); });
{ double i_67494 = 0.0;
for (; (i_67494 < 4.0); (i_67494 = (i_67494 + 1.0))) {
(void)({ const Value t155437 = B8_67489; ({ const Value t155438[] = {listed({listed({Value(((-num(w_67490)) * 0.33)), Value((num(h4_67491) * (0.26 + (0.07 * i_67494))))}), listed({Value((num(w_67490) * 0.33)), Value((num(h4_67491) * (0.26 + (0.07 * i_67494))))})}), null, Value(0.0), Value(0.5)}; invoke(t155437, NM(195), SITE(102822), t155438, uint32_t(4)); }); });
} }
(void)({ const Value t155439 = B8_67489; ({ const Value t155440[] = {listed({listed({Value(((-num(w_67490)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_67490)) * 0.5)), Value((num(h4_67491) * 0.8))}), listed({Value(((-num(w_67490)) * 0.14)), Value((num(h4_67491) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t155439, NM(195), SITE(102823), t155440, uint32_t(3)); }); });
(void)({ const Value t155441 = B8_67489; ({ const Value t155442[] = {listed({listed({Value((num(w_67490) * 0.5)), Value(0.0)}), listed({Value((num(w_67490) * 0.5)), Value((num(h4_67491) * 0.66))}), listed({Value((num(w_67490) * 0.2)), Value((num(h4_67491) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t155441, NM(195), SITE(102824), t155442, uint32_t(3)); }); });
(void)({ const Value t155443 = B8_67489; ({ const Value t155444[] = {Value((num(w_67490) * 0.26)), Value(0.0), Value((num(w_67490) * 0.26)), Value((num(h4_67491) * 0.3)), element(G.STONE3_2364, 3.0)}; invoke(t155443, NM(204), SITE(102825), t155444, uint32_t(5)); }); });
(void)({ const Value t155445 = B8_67489; ({ const Value t155446[] = {Value((num(w_67490) * 0.28)), Value((num(w_67490) * 0.5)), Value(1.0), Value((num(h4_67491) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_67492, Value(0.8)}; invoke(t155445, NM(1568), SITE(102826), t155446, uint32_t(10)); }); });
(void)({ const Value t155447 = B8_67489; ({ const Value t155448[] = {listed({listed({Value(((-num(w_67490)) * 0.14)), h4_67491}), listed({Value(((-num(w_67490)) * 0.14)), add(h4_67491, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t155447, NM(195), SITE(102827), t155448, uint32_t(3)); }); });
return undefined;
}
// clock 82768
Value w11052(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67785 = c[0]; Value w_67786 = c[1]; Value h4_67787 = c[2]; 
(void)({ const Value t156089 = B8_67785; ({ const Value t156090[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_67787, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t156089, NM(204), SITE(103075), t156090, uint32_t(5)); }); });
(void)({ const Value t156091 = B8_67785; ({ const Value t156092[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t156091, NM(204), SITE(103076), t156092, uint32_t(5)); }); });
(void)({ const Value t156093 = B8_67785; ({ const Value t156094[] = {Value((-1.8)), h4_67787, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t156093, NM(204), SITE(103077), t156094, uint32_t(5)); }); });
(void)({ const Value t156095[] = {B8_67785, listed({listed({Value((-1.9)), add(h4_67787, Value(0.5))}), listed({Value(0.0), add(h4_67787, Value(5.0))}), listed({Value(1.9), add(h4_67787, Value(0.5))})}), element(G.ROOFS4_2388, 0.0)}; call(G.tiles2_2386, undefined, t156095, uint32_t(3)); });
(void)({ const Value t156096 = B8_67785; ({ const Value t156097[] = {listed({listed({Value(0.0), add(h4_67787, Value(5.0))}), listed({Value(0.0), add(h4_67787, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t156096, NM(195), SITE(103078), t156097, uint32_t(3)); }); });
(void)({ const Value t156098 = B8_67785; ({ const Value t156099[] = {Value(0.0), add(h4_67787, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t156098, NM(207), SITE(103079), t156099, uint32_t(4)); }); });
(void)({ const Value t156100 = B8_67785; ({ const Value t156101[] = {Value(0.0), Value((num(h4_67787) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t156100, NM(207), SITE(103080), t156101, uint32_t(4)); }); });
(void)({ const Value t156102 = B8_67785; ({ const Value t156103[] = {Value(0.0), Value((num(h4_67787) - 1.8)), Value(1.0), ({ const Value t156104 = B8_67785; ({ const Value t156105[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t156104, NM(171), SITE(103081), t156105, uint32_t(3)); }); })}; invoke(t156102, NM(207), SITE(103082), t156103, uint32_t(4)); }); });
{ double i_67788 = 0.0;
for (; (i_67788 < 12.0); (i_67788 = (i_67788 + 1.0))) {
{
double a2_67789 = ({ double t156107 = (i_67788 / 12.0); (t156107 * G.TAU43_2375); });
(void)({ const Value t156108 = B8_67785; ({ const Value t156109[] = {listed({listed({Value((std::cos(a2_67789) * 0.78)), Value(((num(h4_67787) - 1.8) + (std::sin(a2_67789) * 0.78)))}), listed({Value((std::cos(a2_67789) * 0.92)), Value(((num(h4_67787) - 1.8) + (std::sin(a2_67789) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t156108, NM(195), SITE(103083), t156109, uint32_t(3)); }); });
}
} }
{ double y_67790 = 2.4;
for (; ({ double t156111 = y_67790; (t156111 < (num(h4_67787) - 4.0)); }); (void)(y_67790 = (y_67790 + 3.0))) {
(void)({ const Value t156112[] = {B8_67785, Value((-0.45)), Value(y_67790), Value(0.9), Value(1.4), G.WARM17_2357, Value(1.0), Value(0.0)}; call(G.win2_2384, undefined, t156112, uint32_t(8)); });
} }
(void)({ const Value t156113 = B8_67785; ({ const Value t156114[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t156113, NM(203), SITE(103084), t156114, uint32_t(3)); }); });
return undefined;
}
// lampDay 83276
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value h4_68005 = c[0]; 
return Value(({ Value t156656 = ({ const Value t156654[] = {h4_68005, Value(5.4), Value(7.4)}; call(G.ease_28, undefined, t156654, uint32_t(3)); }); (num(t156656) * (1.0 - num(({ const Value t156655[] = {h4_68005, Value(19.6), Value(21.6)}; call(G.ease_28, undefined, t156655, uint32_t(3)); })))); }));
}
// round7 85072
Value w11183(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68188 = c[0]; Value r_68189 = c[1]; 
(void)({ const Value t156941 = c2_68188; invoke(t156941, NM(132), SITE(103691), nullptr, uint32_t(0)); });
(void)({ const Value t156942 = c2_68188; ({ const Value t156943[] = {Value(0.0), Value(0.0), r_68189, Value(0.0), Value(G.TAU45_2459)}; invoke(t156942, NM(146), SITE(103692), t156943, uint32_t(5)); }); });
return undefined;
}
// soft5 85421
Value w11187(const Call& c) { (void)c;     Value K_68209 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_68209, NM(190), SITE(103707)), NM(179), SITE(103708))))));
}
// resting2 87053
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value world_68848 = c[0]; Value i_68849 = c[1]; 
Value o_68850 = ({ const Value t158811[] = {world_68848, get(i_68849, NM(81), SITE(104717))}; call(G.roofOver_2342, undefined, t158811, uint32_t(2)); });
return (equal(o_68850, TX(1394)) ? G.GLASS4_2559 : (equal(o_68850, TX(1617)) ? G.ROCK_2558 : G.OPEN2_2557));
}
// ropeway 87640
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value K_69056 = c[0]; Value i_69057 = c[1]; Value T4_69058 = c[2]; 
Value P14_69059 = ({ const Value t159353[] = {K_69056, i_69057, T4_69058}; call(G.begin2_2574, undefined, t159353, uint32_t(3)); }); Value mat5_69060 = ({ const Value t159354[] = {K_69056, T4_69058}; call(G.matOf_2591, undefined, t159354, uint32_t(2)); }); bool red_69061 = false; Value A3_69062 = listed({Value((-88.0)), Value(22.0)}); Value B8_69063 = listed({Value(92.0), Value(50.0)});
for (Walk t159355(listed({A3_69062, B8_69063})); t159355.next();) { const Value t159356 = listOf(t159355.now()); Value x_69065 = element(t159356, 0.0); Value h4_69066 = element(t159356, 1.0);
{
(void)({ const Value t159357 = P14_69059; ({ const Value t159358[] = {f3202(P14_69059, x_69065, 4.0, 2.0, h4_69066, 6.0), null, Value(1.0)}; invoke(t159357, NM(205), SITE(105051), t159358, uint32_t(3)); }); });
(void)({ const Value t159359 = P14_69059; ({ const Value t159360[] = {Value((num(x_69065) - 5.0)), h4_69066, Value(10.0), Value(2.4), ({ const Value t159361[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_69060, undefined, t159361, uint32_t(1)); })}; invoke(t159359, NM(204), SITE(105052), t159360, uint32_t(5)); }); });
(void)({ const Value t159362[] = {K_69056, P14_69059, x_69065, add(h4_69066, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_69065}; call(G.blinker_2592, undefined, t159362, uint32_t(7)); });
}
}

(void)({ const Value t159363 = P14_69059; ({ const Value t159364[] = {listed({({ const Value t159365 = global(NM(126), SITE(105053)); ({ const Value t159366[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w11342, "", 2, {A3_69062, B8_69063}, 2))}; invoke(t159365, NM(127), SITE(105054), t159366, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_69062, 0.0), add(element(A3_69062, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B8_69063, 0.0), add(element(B8_69063, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t159363, NM(205), SITE(105055), t159364, uint32_t(3)); }); });
for (Walk t159367(listed({Value(0.0), Value(1.0)})); t159367.next();) { Value o_69070 = t159367.now();
{
const Value t159370 = listOf(({ const Value t159368[] = {({ Value t159369 = get(K_69056, NM(94), SITE(105056)); add(t159369, Value((num(o_69070) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2577, undefined, t159368, uint32_t(3)); })); Value d_69071 = element(t159370, 0.0); const Value t159371 = listOf(f11341(add(Value(0.5), (truthy(o_69070) ? Value((-num(d_69071))) : d_69071)), A3_69062, B8_69063)); Value x_69072 = element(t159371, 0.0); Value y_69073 = element(t159371, 1.0); Value c2_69074 = get(K_69056, NM(99), SITE(105057));
(void)({ const Value t159372 = P14_69059; ({ const Value t159373[] = {listed({listed({listed({x_69072, y_69073}), listed({x_69072, Value((num(y_69073) - 3.4))})})}), null, Value(1.0)}; invoke(t159372, NM(205), SITE(105058), t159373, uint32_t(3)); }); });
(void)({ const Value t159374 = P14_69059; ({ const Value t159375[] = {listed({listed({Value((num(x_69072) - 4.0)), Value((num(y_69073) - 8.0))}), listed({Value((num(x_69072) - 4.4)), Value((num(y_69073) - 4.6))}), listed({Value((num(x_69072) - 3.6)), Value((num(y_69073) - 3.4)), x_69072, Value((num(y_69073) - 3.4))}), listed({add(x_69072, Value(3.6)), Value((num(y_69073) - 3.4)), add(x_69072, Value(4.4)), Value((num(y_69073) - 4.6))}), listed({add(x_69072, Value(4.0)), Value((num(y_69073) - 8.0))})}), ({ const Value t159376[] = {(red_69061 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_69060, undefined, t159376, uint32_t(1)); })}; invoke(t159374, NM(456), SITE(105059), t159375, uint32_t(2)); }); });
(void)({ const Value t159378 = ({ const Value t159377[] = {K_69056, Value((0.3 + (0.2 * num(o_69070))))}; call(G.pane3_1915, undefined, t159377, uint32_t(2)); }); set(c2_69074, NM(49), t159378, SITE(105060)); t159378; });
(void)({ const Value t159379 = c2_69074; ({ const Value t159380[] = {({ const Value t159381 = P14_69059; ({ const Value t159382[] = {Value((num(x_69072) - 3.4))}; invoke(t159381, NM(76), SITE(105061), t159382, uint32_t(1)); }); }), ({ const Value t159383 = P14_69059; ({ const Value t159384[] = {Value((num(y_69073) - 4.4))}; invoke(t159383, NM(198), SITE(105062), t159384, uint32_t(1)); }); }), Value((6.8 * num(get(P14_69059, NM(191), SITE(105063))))), Value((1.9 * num(get(P14_69059, NM(191), SITE(105064)))))}; invoke(t159379, NM(235), SITE(105065), t159380, uint32_t(4)); }); });
}
}
return undefined;
}
// y 89196
Value f11489(Value q2_69856, Value P14_69835, Value hz_69850, double k_69849) { 
Value Y_69857 = ({ const Value t160871 = P14_69835; ({ const Value t160872[] = {q2_69856}; invoke(t160871, NM(198), SITE(105867), t160872, uint32_t(1)); }); });
return listed({Y_69857, add(hz_69850, Value(((num(Y_69857) - num(hz_69850)) * k_69849)))});
}
// at6 90688
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_70098 = c[0]; Value T4_70099 = c[1]; 
(void)({ const double t161232 = 0.9; set(get(K_70098, NM(99), SITE(106013)), NM(135), Value(t161232), SITE(106014)); t161232; });
return ({ const Value t161233[] = {K_70098, get(T4_70099, NM(76), SITE(106015)), add(get(T4_70099, NM(33), SITE(106016)), Value(1.0)), get(T4_70099, NM(191), SITE(106017)), get(T4_70099, NM(195), SITE(106018))}; call(G.pen5_2630, undefined, t161233, uint32_t(5)); });
}
// crowd 90704
Value w11541(const Call& c) { Globals& G = *now_; (void)c;     Value K_70115 = c[0]; Value X_70116 = c[1]; Value z_70117 = c[2]; Value n3_70118 = c[3]; Value seed2_70119 = c[4]; Value w_70120 = c[5]; Value t161259 = c[6]; if (t161259.undef()) t161259 = Value(object()); Value o_70121 = t161259; 
{ double j_70122 = 0.0;
for (; less(Value(j_70122), n3_70118, 0); (j_70122 = (j_70122 + 1.0))) {
(void)({ const Value t161261 = K_70115; ({ const Value t161262[] = {add(X_70116, Value(((num(({ const Value t161263[] = {seed2_70119, Value(j_70122)}; call(G.hash_29, undefined, t161263, uint32_t(2)); })) - 0.5) * num(w_70120)))), add(z_70117, Value((0.6 * (num(({ const Value t161264[] = {seed2_70119, Value(j_70122), Value(2.0)}; call(G.hash_29, undefined, t161264, uint32_t(3)); })) - 0.5)))), ({ Obj* t161265 = object(4); copyInto(t161265, ({ const Value t161266 = K_70115; ({ const Value t161267[] = {Value(({ double t161268 = (num(seed2_70119) * 7.0); (t161268 + j_70122); }))}; invoke(t161266, NM(323), SITE(106032), t161267, uint32_t(1)); }); })); t161265->put(NM(85), Value((less(({ const Value t161269[] = {seed2_70119, Value(j_70122), Value(3.0)}; call(G.hash_29, undefined, t161269, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t161265->put(NM(84), ({ Value t161272 = listed({TX(48), TX(46), TX(48), TX(847)}); element(t161272, double(i32(({ Value t161271 = ({ const Value t161270[] = {seed2_70119, Value(j_70122), Value(4.0)}; call(G.hash_29, undefined, t161270, uint32_t(3)); }); (num(t161271) * (truthy(get(o_70121, NM(735), SITE(106033))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t161265, o_70121); Value{t161265}; })}; invoke(t161261, NM(96), SITE(106034), t161262, uint32_t(3)); }); });
} }
return undefined;
}
// yy 91579
double f11569(double u_70347, Box* q2_70345) { 
return ((16.6 - (num(q2_70345->v) * 3.4)) - (5.0 * std::sin((u_70347 * M_PI))));
}
// y 91713
double f11586(double u_70460, Value K_70450) { 
return ((14.0 - (5.0 * std::sin((u_70460 * M_PI)))) + (0.2 * std::sin(((num(get(K_70450, NM(94), SITE(106513))) * 0.9) + (u_70460 * 6.0)))));
}
// seatorii 91893
Value w11598(const Call& c) { Globals& G = *now_; (void)c;     Value K_70584 = c[0]; Value i_70585 = c[1]; Value T4_70586 = c[2]; 
Value P14_70587 = ({ const Value t162549[] = {K_70584, get(T4_70586, NM(76), SITE(106691)), ({ const Value t162550 = K_70584; ({ const Value t162551[] = {Value(0.0), get(i_70585, NM(74), SITE(106692))}; invoke(t162550, NM(261), SITE(106693), t162551, uint32_t(2)); }); }), get(T4_70586, NM(191), SITE(106694)), get(T4_70586, NM(195), SITE(106695))}; call(G.pen5_2630, undefined, t162549, uint32_t(5)); });
for (Walk t162552(listed({Value((-1.0)), Value(1.0)})); t162552.next();) { Value d_70588 = t162552.now();
(void)({ const Value t162553 = P14_70587; ({ const Value t162554[] = {listed({listed({listed({Value((num(d_70588) * 7.0)), Value(0.0)}), listed({Value((num(d_70588) * 6.1)), Value(6.0)})})}), ({ const Value t162555 = T4_70586; ({ const Value t162556[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t162555, NM(197), SITE(106696), t162556, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_70587, NM(191), SITE(106697))))))}; invoke(t162553, NM(205), SITE(106698), t162554, uint32_t(3)); }); });
}
(void)({ const Value t162557[] = {K_70584, P14_70587, Value(0.0), Value(16.0), G.VERM_2624, made(SHAPE(1766), {null, Value(1.0)})}; call(G.torii_2650, undefined, t162557, uint32_t(6)); });
(void)({ const Value t162558[] = {K_70584, P14_70587, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2765, undefined, t162558, uint32_t(4)); });
if (less(({ const Value t162559[] = {K_70584}; call(G.eve3_2639, undefined, t162559, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t162560[] = {K_70584, P14_70587, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2644, undefined, t162560, uint32_t(8)); });
}
return undefined;
}
// oysterrafts 91927
Value w11601(const Call& c) { Globals& G = *now_; (void)c;     Value K_70607 = c[0]; Value i_70608 = c[1]; Value T4_70609 = c[2]; 
{ double e_70612 = 0.0;
for (; (e_70612 < 5.0); (e_70612 = (e_70612 + 1.0))) {
for (Walk t162633(listed({Value(0.0), Value(1.0)})); t162633.next();) { Value k_70613 = t162633.now();
{
Value z2_70614 = ({ Value t162634 = get(i_70608, NM(74), SITE(106746)); add(t162634, Value((16.0 * num(k_70613)))); }); Value P15_70615 = ({ const Value t162635[] = {K_70607, ({ const Value t162636 = K_70607; ({ const Value t162637[] = {Value(({ double t162639 = ({ double t162638 = (num(get(i_70608, NM(81), SITE(106747))) - 60.0); (t162638 + (e_70612 * 27.0)); }); (t162639 + (num(k_70613) * 12.0)); })), z2_70614}; invoke(t162636, NM(260), SITE(106748), t162637, uint32_t(2)); }); }), Value((num(({ const Value t162640 = K_70607; ({ const Value t162641[] = {Value(0.0), z2_70614}; invoke(t162640, NM(261), SITE(106749), t162641, uint32_t(2)); }); })) - 0.1)), Value(({ Value t162642 = get(K_70607, NM(154), SITE(106750)); (num(t162642) / num(add(z2_70614, get(K_70607, NM(249), SITE(106751))))); })), get(T4_70609, NM(195), SITE(106752))}; call(G.pen5_2630, undefined, t162635, uint32_t(5)); });
(void)({ const Value t162643 = P15_70615; ({ const Value t162644[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t162645 = T4_70609; ({ const Value t162646[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t162645, NM(197), SITE(106753), t162646, uint32_t(1)); }); })}; invoke(t162643, NM(204), SITE(106754), t162644, uint32_t(5)); }); });
(void)({ const Value t162647 = P15_70615; ({ const Value t162648[] = {({ const Value t162649 = global(NM(126), SITE(106755)); ({ const Value t162650[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11602, "", 2, {}, 2))}; invoke(t162649, NM(127), SITE(106756), t162650, uint32_t(2)); }); }), ({ const Value t162651 = T4_70609; ({ const Value t162652[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t162651, NM(197), SITE(106757), t162652, uint32_t(1)); }); }), Value(1.0)}; invoke(t162647, NM(205), SITE(106758), t162648, uint32_t(3)); }); });
}
}
} }
double z_70610 = (num(get(i_70608, NM(74), SITE(106759))) - 6.0); Value P14_70611 = ({ const Value t162653[] = {K_70607, ({ const Value t162654 = K_70607; ({ const Value t162655[] = {add(get(i_70608, NM(81), SITE(106760)), Value(8.0)), Value(z_70610)}; invoke(t162654, NM(260), SITE(106761), t162655, uint32_t(2)); }); }), ({ const Value t162656 = K_70607; ({ const Value t162657[] = {Value(0.0), Value(z_70610)}; invoke(t162656, NM(261), SITE(106762), t162657, uint32_t(2)); }); }), Value(({ Value t162658 = get(K_70607, NM(154), SITE(106763)); (num(t162658) / num(add(Value(z_70610), get(K_70607, NM(249), SITE(106764))))); })), get(T4_70609, NM(195), SITE(106765))}; call(G.pen5_2630, undefined, t162653, uint32_t(5)); });
(void)({ const Value t162659[] = {K_70607, P14_70611, get(i_70608, NM(72), SITE(106766)), get(T4_70609, NM(197), SITE(106767))}; call(G.boat3_2763, undefined, t162659, uint32_t(4)); });
if (less(get(get(K_70607, NM(190), SITE(106768)), NM(223), SITE(106769)), Value(0.3), 1)) {
(void)get(K_70607, NM(96), SITE(106770));
}
return undefined;
}
// fishmarket 91954
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value K_70626 = c[0]; Value i_70627 = c[1]; Value T4_70628 = c[2]; 
Value P14_70629 = ({ const Value t162693[] = {K_70626, T4_70628}; call(G.at6_2743, undefined, t162693, uint32_t(2)); }); Value f3_70630 = ({ const Value t162694[] = {K_70626}; call(G.near6_1913, undefined, t162694, uint32_t(1)); }); Value s2_70631 = get(i_70627, NM(72), SITE(106792)); Value t_70632 = ({ const Value t162695[] = {K_70626}; call(G.hourOf_2628, undefined, t162695, uint32_t(1)); });
(void)({ const Value t162696 = P14_70629; ({ const Value t162697[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t162698[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_70630, undefined, t162698, uint32_t(1)); })}; invoke(t162696, NM(204), SITE(106793), t162697, uint32_t(5)); }); });
(void)({ const Value t162699 = P14_70629; ({ const Value t162700[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t162701 = K_70626; ({ const Value t162702[] = {({ const Value t162703 = K_70626; ({ const Value t162704[] = {({ const Value t162705 = get(K_70626, NM(190), SITE(106794)); ({ const Value t162706[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t162705, NM(229), SITE(106795), t162706, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t162707[] = {K_70626}; call(G.eve3_2639, undefined, t162707, uint32_t(1)); }))))}; invoke(t162703, NM(189), SITE(106796), t162704, uint32_t(3)); }); })}; invoke(t162701, NM(188), SITE(106797), t162702, uint32_t(1)); }); })}; invoke(t162699, NM(204), SITE(106798), t162700, uint32_t(5)); }); });
(void)({ const Value t162708 = P14_70629; ({ const Value t162709[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t162710[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_70630, undefined, t162710, uint32_t(1)); })}; invoke(t162708, NM(203), SITE(106799), t162709, uint32_t(2)); }); });
(void)({ const Value t162711 = P14_70629; ({ const Value t162712[] = {TX(7838), Value(0.0), Value(4.25), Value(1.05), ({ const Value t162713[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_70630, undefined, t162713, uint32_t(1)); })}; invoke(t162711, NM(60), SITE(106800), t162712, uint32_t(5)); }); });
{ double e_70633 = 0.0;
for (; (e_70633 < 14.0); (e_70633 = (e_70633 + 1.0))) {
{
double a2_70634 = ((-13.0) + (e_70633 * 1.9));
(void)({ const Value t162715 = P14_70629; ({ const Value t162716[] = {Value(a2_70634), Value(0.0), Value(1.5), Value(0.5), ({ const Value t162717[] = {({ Value t162718 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t162718, double(i32(e_70633) & i32(1.0))); })}; call(f3_70630, undefined, t162717, uint32_t(1)); })}; invoke(t162715, NM(204), SITE(106801), t162716, uint32_t(5)); }); });
(void)({ const Value t162719 = P14_70629; ({ const Value t162720[] = {listed({listed({listed({Value((a2_70634 + 0.2)), Value(0.55)}), listed({Value((a2_70634 + 1.2)), Value(0.6)})})}), ({ const Value t162721[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_70630, undefined, t162721, uint32_t(1)); }), Value(1.6)}; invoke(t162719, NM(205), SITE(106802), t162720, uint32_t(3)); }); });
}
} }
if ((less(t_70632, Value(3.0), 1) && less(t_70632, Value(13.0), 0))) {
(void)({ const Value t162722[] = {K_70626, get(i_70627, NM(81), SITE(106803)), Value((num(get(i_70627, NM(74), SITE(106804))) - 0.6)), Value(5.0), s2_70631, Value(22.0), made(SHAPE(1767), {Value(1.0), TX(7839), TX(7296)})}; call(G.crowd_2745, undefined, t162722, uint32_t(7)); });
}
(void)({ const Value t162723[] = {K_70626, add(get(i_70627, NM(81), SITE(106805)), Value(19.0)), Value((num(get(i_70627, NM(74), SITE(106806))) - 2.0)), TX(2203), Value((-1.0)), s2_70631}; call(G.park3_2746, undefined, t162723, uint32_t(6)); });
{ double e_70635 = 0.0;
for (; (e_70635 < 4.0); (e_70635 = (e_70635 + 1.0))) {
(void)G.goes_2747;
} }
(void)({ const Value t162725[] = {K_70626, P14_70629, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(7840), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(509), {Value(0.8)})}; call(G.plate2_2645, undefined, t162725, uint32_t(9)); });
return undefined;
}
// function 92010
Value w11608(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_70659 = c.fn->held_()[0]; const double R3_70660 = num(c.fn->held_()[1]);  Value __70661 = c[0]; Value e_70662 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_70659, Value(((num(e_70662) * G.TAU50_2618) / 10.0))))) * R3_70660) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_70659, Value(((num(e_70662) * G.TAU50_2618) / 10.0))))) * R3_70660) * 1.08)))})});
}
// y 92139
double f11623(Value x_70761) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_70761) / 13.0), 2.0))));
}
// step2 92537
Value w11655(const Call& c) { (void)c;     Value u_70969 = c[0]; 
return Value(((num(u_70969) / 0.72) * M_PI));
}
// function 92735
Value w11684(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71113 = c.fn->held_()[0]; const Value q2_71114 = c.fn->held_()[1]; const Value T4_71115 = c.fn->held_()[2];  Value X_71116 = c[0]; Value d_71117 = c[1]; Value u_71118 = c[2]; 
(void)({ const Value t164030 = K_71113; ({ const Value t164031[] = {X_71116, get(q2_71114, NM(74), SITE(107486)), ({ Obj* t164032 = object(9); copyInto(t164032, ({ const Value t164033 = K_71113; ({ const Value t164034[] = {get(q2_71114, NM(78), SITE(107487))}; invoke(t164033, NM(323), SITE(107488), t164034, uint32_t(1)); }); })); t164032->put(NM(107), Value(0.84)); t164032->put(NM(84), TX(49)); t164032->put(NM(79), ({ const Value t164035[] = {u_71118}; call(G.step2_2787, undefined, t164035, uint32_t(1)); })); t164032->put(NM(85), d_71117); t164032->put(NM(104), TX(7873)); t164032->put(NM(115), Value(2.0)); t164032->put(NM(116), TX(7874)); t164032->put(NM(102), ({ Value t164036 = listed({TX(7875), TX(7876), TX(7877)}); element(t164036, double(i32(Jmod(num(get(q2_71114, NM(78), SITE(107489))), 3.0)) | i32(0.0))); })); Value{t164032}; })}; invoke(t164030, NM(96), SITE(107490), t164031, uint32_t(3)); }); });
Value P14_71119 = ({ const Value t164037[] = {K_71113, ({ const Value t164038 = K_71113; ({ const Value t164039[] = {X_71116, get(q2_71114, NM(74), SITE(107491))}; invoke(t164038, NM(260), SITE(107492), t164039, uint32_t(2)); }); }), ({ const Value t164040 = K_71113; ({ const Value t164041[] = {({ const Value t164042 = get(K_71113, NM(90), SITE(107493)); ({ const Value t164043[] = {X_71116}; invoke(t164042, NM(338), SITE(107494), t164043, uint32_t(1)); }); }), get(q2_71114, NM(74), SITE(107495))}; invoke(t164040, NM(261), SITE(107496), t164041, uint32_t(2)); }); }), get(T4_71115, NM(191), SITE(107497)), get(T4_71115, NM(196), SITE(107498)), d_71117}; call(G.pen5_2630, undefined, t164037, uint32_t(6)); }); Value f3_71120 = ({ const Value t164044[] = {K_71113}; call(G.near6_1913, undefined, t164044, uint32_t(1)); });
(void)({ const Value t164045 = P14_71119; ({ const Value t164046[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t164047[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_71120, undefined, t164047, uint32_t(1)); })}; invoke(t164045, NM(204), SITE(107499), t164046, uint32_t(5)); }); });
(void)({ const Value t164048 = P14_71119; ({ const Value t164049[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t164050[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_71120, undefined, t164050, uint32_t(1)); }), Value(1.0)}; invoke(t164048, NM(205), SITE(107500), t164049, uint32_t(3)); }); });
(void)({ const Value t164051 = P14_71119; ({ const Value t164052[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t164053[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71120, undefined, t164053, uint32_t(1)); }), Value(false)}; invoke(t164051, NM(207), SITE(107501), t164052, uint32_t(5)); }); });
(void)({ const Value t164054 = P14_71119; ({ const Value t164055[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t164056[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71120, undefined, t164056, uint32_t(1)); }), Value(false)}; invoke(t164054, NM(207), SITE(107502), t164055, uint32_t(5)); }); });
return undefined;
}
// sh2 95758
Value f11944(Value c3_72470, double k_72471) { 
return ({ const Value t167159 = c3_72470; ({ const Value t167160[] = {Value(function(w11945, "", 1, {Value(k_72471)}, 2))}; invoke(t167159, NM(41), SITE(109413), t167160, uint32_t(1)); }); });
}
// function 96762
Value w12073(const Call& c) { (void)c;   const Value fine_73029 = c.fn->held_()[0];  Value f3_73056 = c[0]; 
return f12056(f3_73056, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_73029);
}
// make4 97892
Value w12297(const Call& c) { (void)c;     Value q2_74213 = c[0]; Value roof4_74214 = c[1]; Value how_74215 = c[2]; 
return made(SHAPE(1817), {get(q2_74213, NM(1643), SITE(111210)), get(q2_74213, NM(571), SITE(111211)), get(q2_74213, NM(297), SITE(111212)), get(q2_74213, NM(597), SITE(111213)), get(q2_74213, NM(598), SITE(111214)), get(q2_74213, NM(599), SITE(111215)), get(q2_74213, NM(32), SITE(111216)), get(q2_74213, NM(155), SITE(111217)), get(q2_74213, NM(99), SITE(111218)), get(q2_74213, NM(616), SITE(111219)), get(q2_74213, NM(134), SITE(111220)), get(q2_74213, NM(38), SITE(111221)), get(q2_74213, NM(423), SITE(111222)), get(q2_74213, NM(40), SITE(111223)), get(q2_74213, NM(215), SITE(111224)), get(q2_74213, NM(86), SITE(111225)), ({ const Value t169664 = roof4_74214; truthy(t169664) ? t169664 : null; }), how_74215, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// frost 100244
Value w12417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74660 = c[0]; Value t170653 = c[1]; if (t170653.undef()) t170653 = Value(1.0); Value k_74661 = t170653; 
return (less(get(self, NM(300), SITE(111901)), Value(0.01), 1) ? ({ const Value t170654[] = {c2_74660, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(300), SITE(111900))) * 0.88) * num(k_74661)))}; call(G.mixc6_3112, undefined, t170654, uint32_t(3)); }) : c2_74660);
}
// P14 100650
Value f12500(Value X_75072, double k_75073, Value C3_74999, Value at11_74991, Value side7_75011, Value q2_75058) { 
Value p_75074 = ({ const Value t171518[] = {X_75072}; call(C3_74999, undefined, t171518, uint32_t(1)); });
return ({ const Value t171519[] = {p_75074, Value((num(side7_75011) * ({ double t171520 = (num(f12499(p_75074, side7_75011)) - 0.05); (t171520 + ((f12498(X_75072, q2_75058) + 0.05) * k_75073)); }))), add(get(p_75074, NM(176), SITE(112655)), Value(0.015))}; call(at11_74991, undefined, t171519, uint32_t(3)); });
}
// run9 101004
double f12554(double d_75428) { 
return (1.0 + (d_75428 * 1.5));
}
// nums2 101628
Value w12623(const Call& c) { (void)c;     Value d_75852 = c[0]; 
return ({ const Value t173254 = ({ const Value t173253 = ({ const Value t173251 = d_75852; ({ const Value t173252[] = {regex(TX(6204), "g")}; invoke(t173251, NM(1014), SITE(114581), t173252, uint32_t(1)); }); }); truthy(t173253) ? t173253 : Value(array()); }); ({ const Value t173255[] = {global(NM(1012), SITE(114582))}; invoke(t173254, NM(41), SITE(114583), t173255, uint32_t(1)); }); });
}
// nose 103059
Value w12699(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76138 = c[0]; 
(void)({ const Value t173740 = P14_76138; ({ const Value t173741[] = {TX(8032), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t173740, NM(1710), SITE(114776), t173741, uint32_t(4)); }); });
(void)({ const Value t173742 = P14_76138; ({ const Value t173743[] = {TX(8033), Value(0.7), TX(2299), Value(0.8)}; invoke(t173742, NM(1709), SITE(114777), t173743, uint32_t(4)); }); });
(void)({ const Value t173744 = P14_76138; ({ const Value t173745[] = {({ const Value t173746[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_3164, undefined, t173746, uint32_t(7)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t173744, NM(156), SITE(114778), t173745, uint32_t(4)); }); });
(void)({ const Value t173747 = P14_76138; ({ const Value t173748[] = {({ const Value t173749[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3162, undefined, t173749, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t173747, NM(154), SITE(114779), t173748, uint32_t(3)); }); });
(void)({ const Value t173750 = P14_76138; ({ const Value t173751[] = {({ const Value t173752[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3162, undefined, t173752, uint32_t(5)); }), TX(1407)}; invoke(t173750, NM(154), SITE(114780), t173751, uint32_t(2)); }); });
(void)f4035(P14_76138, TX(166), Value(59.0), 67.0, 9.0, TX(1407), undefined);
(void)({ const Value t173753 = P14_76138; ({ const Value t173754[] = {TX(1711), ({ const Value t173755[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3163, undefined, t173755, uint32_t(4)); })}; invoke(t173753, NM(217), SITE(114781), t173754, uint32_t(2)); }); });
(void)({ const Value t173756 = P14_76138; ({ const Value t173757[] = {({ const Value t173758[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3162, undefined, t173758, uint32_t(5)); }), TX(1407)}; invoke(t173756, NM(169), SITE(114782), t173757, uint32_t(2)); }); });
return undefined;
}
// face 103356
Value w12720(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76181 = c[0]; 
Value k_76182 = ({ const Value t174020 = get(get(P14_76181, NM(80), SITE(114858)), NM(533), SITE(114859)); truthy(t174020) ? t174020 : TX(261); }); Value c2_76183 = element(made(SHAPE(1864), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_76182);
if (truthy(c2_76183)) {
(void)({ const Value t174021 = P14_76181; ({ const Value t174022[] = {TX(8066), c2_76183, Value(0.95)}; invoke(t174021, NM(169), SITE(114860), t174022, uint32_t(3)); }); });
}
if (equal(k_76182, TX(276))) {
(void)({ const Value t174023[] = {P14_76181, G.WAGON_3192, listed({listed({Value(18.0), Value(53.0), c2_76183})})}; call(G.livery_3195, undefined, t174023, uint32_t(3)); });
}
return undefined;
}
// function 107658
Value w13049(const Call& c) { (void)c;   const Value P14_76979 = c.fn->held_()[0];   
return f4074(P14_76979, 98.0, 112.0, 90.0);
}
// m 107756
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value t_76998 = c[0]; 
return ({ const Value t178874[] = {add(TX(1377), t_76998), Value(function(w13061, "", 0, {t_76998}, 2))}; call(G.memo_3288, undefined, t178874, uint32_t(2)); });
}
// dash 109819
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77516 = c[0]; 
Value HIDE2_77517 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_77519 = ({ const Value t183142[] = {TX(9229)}; call(G.s_3291, undefined, t183142, uint32_t(1)); });
(void)({ const Value t183143 = P14_77516; ({ const Value t183144[] = {T4_77519, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t183143, NM(154), SITE(117809), t183144, uint32_t(2)); }); });
(void)({ const Value t183145 = P14_77516; ({ const Value t183146[] = {T4_77519, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t183145, NM(192), SITE(117810), t183146, uint32_t(4)); }); });
Value Q_77520 = ({ const Value t183147[] = {TX(9230)}; call(G.s_3291, undefined, t183147, uint32_t(1)); });
(void)({ const Value t183148 = P14_77516; ({ const Value t183149[] = {Q_77520, HIDE2_77517}; invoke(t183148, NM(154), SITE(117811), t183149, uint32_t(2)); }); });
(void)({ const Value t183150 = P14_77516; ({ const Value t183151[] = {Q_77520, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.55), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t183150, NM(192), SITE(117812), t183151, uint32_t(4)); }); });
(void)({ const Value t183152 = P14_77516; ({ const Value t183153[] = {({ const Value t183154[] = {TX(9231)}; call(G.s_3291, undefined, t183154, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t183152, NM(156), SITE(117813), t183153, uint32_t(4)); }); });
Value Z5_77521 = ({ const Value t183155[] = {TX(9232)}; call(G.s_3291, undefined, t183155, uint32_t(1)); });
(void)({ const Value t183156 = P14_77516; ({ const Value t183157[] = {Z5_77521, HIDE2_77517}; invoke(t183156, NM(154), SITE(117814), t183157, uint32_t(2)); }); });
(void)({ const Value t183158 = P14_77516; ({ const Value t183159[] = {Z5_77521, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t183158, NM(192), SITE(117815), t183159, uint32_t(4)); }); });
Value Y_77522 = ({ const Value t183160[] = {TX(9233)}; call(G.s_3291, undefined, t183160, uint32_t(1)); });
(void)({ const Value t183161 = P14_77516; ({ const Value t183162[] = {Y_77522, TX(2336)}; invoke(t183161, NM(154), SITE(117816), t183162, uint32_t(2)); }); });
(void)({ const Value t183163 = P14_77516; ({ const Value t183164[] = {Y_77522, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t183163, NM(192), SITE(117817), t183164, uint32_t(4)); }); });
(void)({ const Value t183165 = P14_77516; ({ const Value t183166[] = {({ const Value t183167[] = {TX(9234)}; call(G.s_3291, undefined, t183167, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183165, NM(154), SITE(117818), t183166, uint32_t(2)); }); });
(void)({ const Value t183168 = P14_77516; ({ const Value t183169[] = {({ const Value t183170[] = {TX(9235)}; call(G.s_3291, undefined, t183170, uint32_t(1)); }), HIDE2_77517, Value(0.85)}; invoke(t183168, NM(154), SITE(117819), t183169, uint32_t(3)); }); });
(void)({ const Value t183171 = P14_77516; ({ const Value t183172[] = {({ const Value t183173[] = {TX(9236)}; call(G.s_3291, undefined, t183173, uint32_t(1)); }), TX(1408)}; invoke(t183171, NM(154), SITE(117820), t183172, uint32_t(2)); }); });
{ double q2_77531 = 0.0;
for (; (q2_77531 < 14.0); (q2_77531 = (q2_77531 + 1.0))) {
{ double k_77532 = 0.0;
for (; (k_77532 < 4.0); (k_77532 = (k_77532 + 1.0))) {
{
double x_77533 = (57.2 + (q2_77531 * 1.9)); double y_77534 = ({ double t183177 = ({ double t183176 = ((-25.2) - (k_77532 * 1.9)); (t183176 - (Jmod(q2_77531, 2.0) * 0.95)); }); (t183177 + (q2_77531 * 0.05)); });
if (((y_77534 > (-30.8)) && (x_77533 < 69.6))) {
(void)({ const Value t183178 = P14_77516; ({ const Value t183179[] = {({ const Value t183180[] = {Value(x_77533), Value(y_77534), Value(0.85)}; call(G.ring3_3294, undefined, t183180, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t183178, NM(156), SITE(117821), t183179, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t183181 = P14_77516; ({ const Value t183182[] = {({ const Value t183183[] = {TX(9237)}; call(G.s_3291, undefined, t183183, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t183181, NM(154), SITE(117822), t183182, uint32_t(2)); }); });
(void)f13129(47.6, (-29.6), 6.6, P14_77516);
(void)f13129(75.6, (-27.6), 5.0, P14_77516);
(void)f13129((-43.0), (-31.6), 6.4, P14_77516);
(void)({ const Value t183184 = P14_77516; ({ const Value t183185[] = {({ const Value t183186[] = {TX(9238)}; call(G.s_3291, undefined, t183186, uint32_t(1)); }), TX(1408)}; invoke(t183184, NM(154), SITE(117823), t183185, uint32_t(2)); }); });
for (Walk t183187(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t183187.next();) { const Value t183188 = listOf(t183187.now()); Value x_77535 = element(t183188, 0.0); Value y_77536 = element(t183188, 1.0); Value w_77537 = element(t183188, 2.0);
{
(void)({ const Value t183189 = P14_77516; ({ const Value t183190[] = {({ const Value t183191[] = {x_77535, y_77536, w_77537, Value(6.2), Value(2.4)}; call(G.box4_3295, undefined, t183191, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183189, NM(154), SITE(117824), t183190, uint32_t(2)); }); });
(void)({ const Value t183192 = P14_77516; ({ const Value t183193[] = {({ const Value t183194[] = {x_77535, y_77536, w_77537, Value(6.2), Value(2.4)}; call(G.box4_3295, undefined, t183194, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183192, NM(156), SITE(117825), t183193, uint32_t(4)); }); });
(void)({ const Value t183195 = P14_77516; ({ const Value t183196[] = {({ const Value t183197[] = {x_77535, y_77536, Value((num(w_77537) - 11.0)), Value(3.8), Value(0.5)}; call(G.box4_3295, undefined, t183197, uint32_t(5)); }), TX(1408)}; invoke(t183195, NM(154), SITE(117826), t183196, uint32_t(2)); }); });
(void)({ const Value t183198 = P14_77516; ({ const Value t183199[] = {glue({TX(2295), x_77535, TX(25), Value((num(y_77536) - 1.9)), TX(9239)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t183198, NM(156), SITE(117827), t183199, uint32_t(4)); }); });
for (Walk t183200(listed({Value((-1.0)), Value(1.0)})); t183200.next();) { Value k_77538 = t183200.now();
{
(void)({ const Value t183201 = P14_77516; ({ const Value t183202[] = {({ const Value t183203[] = {add(x_77535, Value((num(k_77538) * ((num(w_77537) / 2.0) - 3.0)))), y_77536, Value(2.6)}; call(G.ring3_3294, undefined, t183203, uint32_t(3)); }), TX(2336)}; invoke(t183201, NM(154), SITE(117828), t183202, uint32_t(2)); }); });
(void)({ const Value t183204 = P14_77516; ({ const Value t183205[] = {({ const Value t183206[] = {add(x_77535, Value((num(k_77538) * ((num(w_77537) / 2.0) - 3.0)))), y_77536, Value(1.9)}; call(G.ring3_3294, undefined, t183206, uint32_t(3)); }), TX(1408)}; invoke(t183204, NM(154), SITE(117829), t183205, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t183207 = P14_77516; ({ const Value t183208[] = {({ const Value t183209[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box4_3295, undefined, t183209, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183207, NM(154), SITE(117830), t183208, uint32_t(2)); }); });
(void)({ const Value t183210 = P14_77516; ({ const Value t183211[] = {({ const Value t183212[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box4_3295, undefined, t183212, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183210, NM(156), SITE(117831), t183211, uint32_t(4)); }); });
for (Walk t183213(listed({Value(58.0), Value(82.0)})); t183213.next();) { Value x_77539 = t183213.now();
{
(void)({ const Value t183214 = P14_77516; ({ const Value t183215[] = {({ const Value t183216[] = {x_77539, Value((-47.0)), Value(2.3)}; call(G.ring3_3294, undefined, t183216, uint32_t(3)); }), TX(2336)}; invoke(t183214, NM(154), SITE(117832), t183215, uint32_t(2)); }); });
(void)({ const Value t183217 = P14_77516; ({ const Value t183218[] = {({ const Value t183219[] = {x_77539, Value((-47.0)), Value(1.6)}; call(G.ring3_3294, undefined, t183219, uint32_t(3)); }), TX(1408)}; invoke(t183217, NM(154), SITE(117833), t183218, uint32_t(2)); }); });
}
}
for (Walk t183220(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t183220.next();) { Value x_77540 = t183220.now();
(void)({ const Value t183221 = P14_77516; ({ const Value t183222[] = {glue({TX(2295), Value((num(x_77540) - 1.0)), TX(9240)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t183221, NM(156), SITE(117834), t183222, uint32_t(4)); }); });
}
Value H5_77523 = ({ const Value t183223[] = {TX(9241)}; call(G.m_3292, undefined, t183223, uint32_t(1)); });
(void)({ const Value t183224 = P14_77516; ({ const Value t183225[] = {H5_77523, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183224, NM(154), SITE(117835), t183225, uint32_t(2)); }); });
(void)({ const Value t183226 = P14_77516; ({ const Value t183227[] = {H5_77523, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t183226, NM(192), SITE(117836), t183227, uint32_t(4)); }); });
(void)({ const Value t183228 = P14_77516; ({ const Value t183229[] = {({ const Value t183230[] = {TX(9242)}; call(G.s_3291, undefined, t183230, uint32_t(1)); }), Value(0.8), HIDE2_77517, Value(0.9)}; invoke(t183228, NM(1709), SITE(117837), t183229, uint32_t(4)); }); });
Value I2_77524 = ({ const Value t183231[] = {TX(9243)}; call(G.s_3291, undefined, t183231, uint32_t(1)); });
(void)({ const Value t183232 = P14_77516; ({ const Value t183233[] = {I2_77524, TX(1408)}; invoke(t183232, NM(169), SITE(117838), t183233, uint32_t(2)); }); });
(void)({ const Value t183234 = P14_77516; ({ const Value t183235[] = {({ const Value t183236[] = {TX(9244)}; call(G.s_3291, undefined, t183236, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t183234, NM(169), SITE(117839), t183235, uint32_t(2)); }); });
(void)({ const Value t183237 = P14_77516; ({ const Value t183238[] = {({ const Value t183239[] = {TX(9244)}; call(G.s_3291, undefined, t183239, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t183237, NM(1710), SITE(117840), t183238, uint32_t(4)); }); });
(void)({ const Value t183240 = P14_77516; ({ const Value t183241[] = {({ const Value t183242[] = {TX(9245)}; call(G.s_3291, undefined, t183242, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t183240, NM(169), SITE(117841), t183241, uint32_t(2)); }); });
(void)({ const Value t183243 = P14_77516; ({ const Value t183244[] = {({ const Value t183245[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3294, undefined, t183245, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t183243, NM(154), SITE(117842), t183244, uint32_t(2)); }); });
(void)({ const Value t183246 = P14_77516; ({ const Value t183247[] = {({ const Value t183248[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3294, undefined, t183248, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t183246, NM(192), SITE(117843), t183247, uint32_t(4)); }); });
(void)({ const Value t183249 = P14_77516; ({ const Value t183250[] = {({ const Value t183251[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3294, undefined, t183251, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183249, NM(156), SITE(117844), t183250, uint32_t(4)); }); });
(void)({ const Value t183252 = P14_77516; ({ const Value t183253[] = {({ const Value t183254[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3294, undefined, t183254, uint32_t(3)); }), TX(1408)}; invoke(t183252, NM(154), SITE(117845), t183253, uint32_t(2)); }); });
(void)({ const Value t183255 = P14_77516; ({ const Value t183256[] = {({ const Value t183257[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3294, undefined, t183257, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t183255, NM(156), SITE(117846), t183256, uint32_t(4)); }); });
Value X_77525 = ({ const Value t183258[] = {TX(9246)}; call(G.s_3291, undefined, t183258, uint32_t(1)); });
(void)({ const Value t183259 = P14_77516; ({ const Value t183260[] = {X_77525, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183259, NM(154), SITE(117847), t183260, uint32_t(2)); }); });
(void)({ const Value t183261 = P14_77516; ({ const Value t183262[] = {X_77525, Value((-22.0)), Value(34.0), listed({listed({Value(0.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t183261, NM(192), SITE(117848), t183262, uint32_t(4)); }); });
(void)({ const Value t183263 = P14_77516; ({ const Value t183264[] = {({ const Value t183265[] = {TX(9247)}; call(G.s_3291, undefined, t183265, uint32_t(1)); }), Value(0.1), TX(1408), Value(0.0)}; invoke(t183263, NM(1709), SITE(117849), t183264, uint32_t(4)); }); });
(void)({ const Value t183266 = P14_77516; ({ const Value t183267[] = {({ const Value t183268[] = {TX(9248)}; call(G.s_3291, undefined, t183268, uint32_t(1)); }), TX(1408)}; invoke(t183266, NM(154), SITE(117850), t183267, uint32_t(2)); }); });
(void)({ const Value t183269 = P14_77516; ({ const Value t183270[] = {({ const Value t183271[] = {TX(9249)}; call(G.s_3291, undefined, t183271, uint32_t(1)); }), TX(1408)}; invoke(t183269, NM(154), SITE(117851), t183270, uint32_t(2)); }); });
(void)({ const Value t183272 = P14_77516; ({ const Value t183273[] = {({ const Value t183274[] = {TX(9250)}; call(G.s_3291, undefined, t183274, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t183272, NM(154), SITE(117852), t183273, uint32_t(2)); }); });
return undefined;
}
// D9 109947
double f13138(Value p_77564, Value q2_77565) { 
return ({ const double t183424 = ({ double t183423 = ({ Value t183421 = element(p_77564, 0.0); (num(t183421) - num(element(q2_77565, 0.0))); }); Jhypot(t183423, ({ Value t183422 = element(p_77564, 1.0); (num(t183422) - num(element(q2_77565, 1.0))); })); }); truthy(t183424) ? t183424 : 0.000001; });
}
// tube6 110114
Value w13174(const Call& c) { (void)c;     Value P14_77741 = c[0]; Value d_77742 = c[1]; Value w_77743 = c[2]; Value col_77744 = c[3]; Value t183697 = c[4]; if (t183697.undef()) t183697 = Value(0.35); Value a2_77745 = t183697; 
(void)({ const Value t183698 = P14_77741; ({ const Value t183699[] = {d_77742, add(w_77743, Value(0.5)), TX(1408), Value(0.6)}; invoke(t183698, NM(1709), SITE(117992), t183699, uint32_t(4)); }); });
(void)({ const Value t183700 = P14_77741; ({ const Value t183701[] = {d_77742, w_77743, col_77744, Value(1.0)}; invoke(t183700, NM(1709), SITE(117993), t183701, uint32_t(4)); }); });
(void)({ const Value t183702 = P14_77741; ({ const Value t183703[] = {d_77742, Value((num(w_77743) * 0.3)), TX(1551), a2_77745}; invoke(t183702, NM(1709), SITE(117994), t183703, uint32_t(4)); }); });
return undefined;
}
// sec2 112367
Value w13250(const Call& c) { Globals& G = *now_; (void)c;     Value d_78128 = c[0]; Value n3_78129 = c[1]; 
Value s2_78130 = ({ const Value t188284[] = {d_78128}; call(G.cut2_3367, undefined, t188284, uint32_t(1)); }); Value out7_78131 = Value(array());
{ Value i_78132 = n3_78129;
for (; ({ Value t188286 = i_78132; less(t188286, lengthOf(s2_78130, SITE(119512)), 0); }); (i_78132 = Value((num(i_78132) + 1.0)))) {
{
Value p_78133 = ({ Arr* t188287 = array(2); spread(t188287, ({ const Value t188288 = element(element(s2_78130, (num(i_78132) - 1.0)), 1.0); ({ const Value t188289[] = {Value((-2.0))}; invoke(t188288, NM(187), SITE(119513), t188289, uint32_t(1)); }); })); spread(t188287, element(element(s2_78130, i_78132), 1.0)); Value{t188287}; }); Value c2_78134 = element(element(s2_78130, i_78132), 0.0); double N8_78135 = (equal(c2_78134, TX(1751)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out7_78131, SITE(119514)))) {
(void)({ const Value t188290 = out7_78131; ({ const Value t188291[] = {listed({element(p_78133, 0.0), element(p_78133, 1.0)})}; invoke(t188290, NM(5), SITE(119515), t188291, uint32_t(1)); }); });
}
{ double k_78136 = 1.0;
for (; (k_78136 <= N8_78135); (k_78136 = (k_78136 + 1.0))) {
{
double t_78137 = (k_78136 / N8_78135); double u_78138 = (1.0 - t_78137); Value w_78139 = (equal(c2_78134, TX(1751)) ? listed({Value(u_78138), Value(t_78137)}) : (equal(c2_78134, TX(1501)) ? listed({Value((u_78138 * u_78138)), Value(((2.0 * u_78138) * t_78137)), Value((t_78137 * t_78137))}) : listed({Value(((u_78138 * u_78138) * u_78138)), Value((((3.0 * u_78138) * u_78138) * t_78137)), Value((((3.0 * u_78138) * t_78137) * t_78137)), Value(((t_78137 * t_78137) * t_78137))})));
(void)({ const Value t188293 = out7_78131; ({ const Value t188294[] = {({ const Value t188295 = listed({Value(0.0), Value(1.0)}); ({ const Value t188296[] = {Value(function(w13251, "", 1, {w_78139, p_78133}, 2))}; invoke(t188295, NM(41), SITE(119516), t188296, uint32_t(1)); }); })}; invoke(t188293, NM(5), SITE(119517), t188294, uint32_t(1)); }); });
}
} }
}
} }
return out7_78131;
}
// function 113931
Value w13321(const Call& c) { (void)c;     const Value t190896 = listOf(c[0]); Value x_78540 = element(t190896, 0.0); Value y_78541 = element(t190896, 1.0); Value c2_78542 = element(t190896, 2.0); 
return listed({Value((-num(x_78540))), y_78541, c2_78542});
}
// bonnet 114591
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78724 = c[0]; 
Value mid6_78725 = TX(10948); Value wl_78726 = TX(10949); Value wr_78727 = TX(10950);
(void)({ const Value t192089 = P14_78724; ({ const Value t192090[] = {mid6_78725, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192089, NM(192), SITE(121015), t192090, uint32_t(4)); }); });
(void)({ const Value t192091 = P14_78724; ({ const Value t192092[] = {TX(10951), Value(0.4), TX(2299), Value(0.4)}; invoke(t192091, NM(156), SITE(121016), t192092, uint32_t(4)); }); });
for (Walk t192093(listed({wl_78726, wr_78727})); t192093.next();) { Value d_78728 = t192093.now();
{
(void)({ const Value t192094 = P14_78724; ({ const Value t192095[] = {d_78728, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192094, NM(192), SITE(121017), t192095, uint32_t(4)); }); });
(void)({ const Value t192096 = P14_78724; ({ const Value t192097[] = {d_78728, Value(0.4), TX(2299), Value(0.5)}; invoke(t192096, NM(156), SITE(121018), t192097, uint32_t(4)); }); });
}
}
(void)({ const Value t192098 = P14_78724; ({ const Value t192099[] = {TX(10952), Value(0.7), TX(2317), Value(0.9)}; invoke(t192098, NM(156), SITE(121019), t192099, uint32_t(4)); }); });
(void)({ const Value t192100 = P14_78724; ({ const Value t192101[] = {TX(10953), Value(0.7), TX(2317), Value(0.9)}; invoke(t192100, NM(156), SITE(121020), t192101, uint32_t(4)); }); });
(void)({ const Value t192102 = P14_78724; ({ const Value t192103[] = {({ const Value t192104[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3403, undefined, t192104, uint32_t(4)); }), TX(1407)}; invoke(t192102, NM(154), SITE(121021), t192103, uint32_t(2)); }); });
(void)({ const Value t192105 = P14_78724; ({ const Value t192106[] = {({ const Value t192107[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3403, undefined, t192107, uint32_t(4)); }), TX(1407)}; invoke(t192105, NM(154), SITE(121022), t192106, uint32_t(2)); }); });
return undefined;
}
// rear 115779
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79041 = c[0]; 
Value D9_79042 = ({ const Value t194056[] = {G.B36_3430}; call(G.sym_3368, undefined, t194056, uint32_t(1)); });
(void)({ const Value t194057 = P14_79041; ({ const Value t194058[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t194057, NM(513), SITE(121778), t194058, uint32_t(3)); }); });
(void)({ const Value t194059[] = {P14_79041, Value(130.0), Value(14.0), Value(38.0)}; call(G.under5_3374, undefined, t194059, uint32_t(4)); });
(void)({ const Value t194060 = P14_79041; ({ const Value t194061[] = {({ const Value t194062[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box6_3371, undefined, t194062, uint32_t(5)); }), TX(2317)}; invoke(t194060, NM(169), SITE(121779), t194061, uint32_t(2)); }); });
(void)({ const Value t194063 = P14_79041; ({ const Value t194064[] = {({ const Value t194065[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box6_3371, undefined, t194065, uint32_t(5)); }), TX(1408)}; invoke(t194063, NM(169), SITE(121780), t194064, uint32_t(2)); }); });
(void)({ const Value t194066 = P14_79041; ({ const Value t194067[] = {({ const Value t194068[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box6_3371, undefined, t194068, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194066, NM(1709), SITE(121781), t194067, uint32_t(4)); }); });
(void)({ const Value t194069 = P14_79041; ({ const Value t194070[] = {D9_79042}; invoke(t194069, NM(154), SITE(121782), t194070, uint32_t(1)); }); });
(void)({ const Value t194071[] = {P14_79041, D9_79042, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3372, undefined, t194071, uint32_t(5)); });
Value W6_79043 = TX(11324);
(void)({ const Value t194072 = P14_79041; ({ const Value t194073[] = {TX(11325), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t194072, NM(1710), SITE(121783), t194073, uint32_t(4)); }); });
(void)({ const Value t194074 = P14_79041; ({ const Value t194075[] = {TX(11326), Value(0.6), TX(1400), Value(0.55)}; invoke(t194074, NM(1709), SITE(121784), t194075, uint32_t(4)); }); });
(void)({ const Value t194076[] = {P14_79041, W6_79043, TX(11327), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3375, undefined, t194076, uint32_t(6)); });
(void)({ const Value t194077 = P14_79041; ({ const Value t194078[] = {W6_79043, Value(1.0), TX(1407), Value(0.95)}; invoke(t194077, NM(156), SITE(121785), t194078, uint32_t(4)); }); });
(void)({ const Value t194079 = P14_79041; ({ const Value t194080[] = {W6_79043, Value(0.3), TX(2299), Value(0.45)}; invoke(t194079, NM(156), SITE(121786), t194080, uint32_t(4)); }); });
Value L2_79044 = TX(11328);
(void)({ const Value t194081 = P14_79041; ({ const Value t194082[] = {L2_79044, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t194081, NM(192), SITE(121787), t194082, uint32_t(4)); }); });
(void)({ const Value t194083 = P14_79041; ({ const Value t194084[] = {TX(11329), Value(0.5), TX(2299), Value(0.85)}; invoke(t194083, NM(1709), SITE(121788), t194084, uint32_t(4)); }); });
(void)({ const Value t194085 = P14_79041; ({ const Value t194086[] = {TX(11330), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t194085, NM(192), SITE(121789), t194086, uint32_t(4)); }); });
Value cap3_79045 = TX(11331);
(void)({ const Value t194087 = P14_79041; ({ const Value t194088[] = {cap3_79045, TX(1407)}; invoke(t194087, NM(154), SITE(121790), t194088, uint32_t(2)); }); });
(void)({ const Value t194089 = P14_79041; ({ const Value t194090[] = {cap3_79045, Value(0.4), TX(2299), Value(0.7)}; invoke(t194089, NM(156), SITE(121791), t194090, uint32_t(4)); }); });
(void)({ const Value t194091 = P14_79041; ({ const Value t194092[] = {TX(11332), Value(0.5), TX(2318), Value(0.8)}; invoke(t194091, NM(156), SITE(121792), t194092, uint32_t(4)); }); });

(void)({ const Value t194093 = P14_79041; ({ const Value t194094[] = {f13406(1.0), TX(1407)}; invoke(t194093, NM(154), SITE(121793), t194094, uint32_t(2)); }); });
(void)({ const Value t194095 = P14_79041; ({ const Value t194096[] = {f13406(1.1), Value(0.35), TX(2299), Value(0.7)}; invoke(t194095, NM(156), SITE(121794), t194096, uint32_t(4)); }); });
(void)({ const Value t194097 = P14_79041; ({ const Value t194098[] = {f13406(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t194097, NM(154), SITE(121795), t194098, uint32_t(2)); }); });
(void)({ const Value t194099 = P14_79041; ({ const Value t194100[] = {f13406(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.72), TX(1408), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t194099, NM(192), SITE(121796), t194100, uint32_t(4)); }); });

(void)({ const Value t194101 = P14_79041; ({ const Value t194102[] = {f13407(0.9), TX(1407)}; invoke(t194101, NM(169), SITE(121797), t194102, uint32_t(2)); }); });
(void)({ const Value t194103 = P14_79041; ({ const Value t194104[] = {f13407(1.0), Value(0.3), TX(2299), Value(0.8)}; invoke(t194103, NM(1709), SITE(121798), t194104, uint32_t(4)); }); });
(void)({ const Value t194105 = P14_79041; ({ const Value t194106[] = {f13407(0.1), TX(1408)}; invoke(t194105, NM(169), SITE(121799), t194106, uint32_t(2)); }); });
(void)({ const Value t194107 = P14_79041; ({ const Value t194108[] = {TX(23), f13407((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t194107, NM(217), SITE(121800), t194108, uint32_t(3)); }); });
(void)({ const Value t194109 = P14_79041; ({ const Value t194110[] = {TX(11333), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t194109, NM(1709), SITE(121801), t194110, uint32_t(4)); }); });
{ double x_79052 = 18.0;
for (; (x_79052 < 80.0); (void)(x_79052 = (x_79052 + 2.4))) {
(void)({ const Value t194112 = P14_79041; ({ const Value t194113[] = {glue({TX(2295), Value(x_79052), TX(10553), Value(x_79052), TX(11334)}), Value(0.2), TX(8035), Value(0.5)}; invoke(t194112, NM(1709), SITE(121802), t194113, uint32_t(4)); }); });
} }
(void)({ const Value t194114 = P14_79041; ({ const Value t194115[] = {({ const Value t194116[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3370, undefined, t194116, uint32_t(3)); }), TX(2336)}; invoke(t194114, NM(154), SITE(121803), t194115, uint32_t(2)); }); });
(void)({ const Value t194117 = P14_79041; ({ const Value t194118[] = {({ const Value t194119[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3370, undefined, t194119, uint32_t(3)); }), TX(1408)}; invoke(t194117, NM(154), SITE(121804), t194118, uint32_t(2)); }); });
Value V3_79048 = ({ const Value t194120[] = {TX(11335)}; call(G.sym_3368, undefined, t194120, uint32_t(1)); });
(void)({ const Value t194121 = P14_79041; ({ const Value t194122[] = {V3_79048, TX(1430)}; invoke(t194121, NM(154), SITE(121805), t194122, uint32_t(2)); }); });
(void)({ const Value t194123 = P14_79041; ({ const Value t194124[] = {V3_79048, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t194123, NM(192), SITE(121806), t194124, uint32_t(4)); }); });
(void)({ const Value t194125 = P14_79041; ({ const Value t194126[] = {({ const Value t194127[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3370, undefined, t194127, uint32_t(4)); }), TX(1407)}; invoke(t194125, NM(169), SITE(121807), t194126, uint32_t(2)); }); });
(void)({ const Value t194128 = P14_79041; ({ const Value t194129[] = {({ const Value t194130[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3370, undefined, t194130, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194128, NM(1709), SITE(121808), t194129, uint32_t(4)); }); });
(void)({ const Value t194131 = P14_79041; ({ const Value t194132[] = {({ const Value t194133[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3370, undefined, t194133, uint32_t(4)); }), TX(2318)}; invoke(t194131, NM(169), SITE(121809), t194132, uint32_t(2)); }); });
(void)({ const Value t194134 = P14_79041; ({ const Value t194135[] = {TX(2329), ({ const Value t194136[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3370, undefined, t194136, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t194134, NM(217), SITE(121810), t194135, uint32_t(3)); }); });
Value M6_79049 = ({ const Value t194137[] = {TX(11336)}; call(G.sym_3368, undefined, t194137, uint32_t(1)); });
(void)({ const Value t194138 = P14_79041; ({ const Value t194139[] = {M6_79049, TX(1407)}; invoke(t194138, NM(154), SITE(121811), t194139, uint32_t(2)); }); });
(void)({ const Value t194140 = P14_79041; ({ const Value t194141[] = {M6_79049, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2299), Value(0.8)}), listed({Value(0.2), TX(2318), Value(0.7)}), listed({Value(0.42), TX(2299), Value(0.4)}), listed({Value(0.56), TX(2318), Value(0.3)}), listed({Value(0.66), TX(1551), Value(0.75)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t194140, NM(192), SITE(121812), t194141, uint32_t(4)); }); });
(void)({ const Value t194142 = P14_79041; ({ const Value t194143[] = {M6_79049, Value(0.4), TX(2299), Value(0.8)}; invoke(t194142, NM(156), SITE(121813), t194143, uint32_t(4)); }); });
(void)({ const Value t194144 = P14_79041; ({ const Value t194145[] = {TX(11337), Value(0.4), TX(2299), Value(0.45)}; invoke(t194144, NM(1709), SITE(121814), t194145, uint32_t(4)); }); });
(void)({ const Value t194146 = P14_79041; ({ const Value t194147[] = {({ const Value t194148[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box6_3371, undefined, t194148, uint32_t(5)); }), TX(1408)}; invoke(t194146, NM(154), SITE(121815), t194147, uint32_t(2)); }); });
(void)({ const Value t194149 = P14_79041; ({ const Value t194150[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t194149, NM(542), SITE(121816), t194150, uint32_t(4)); }); });
(void)({ const Value t194151 = P14_79041; ({ const Value t194152[] = {TX(11338), TX(1407)}; invoke(t194151, NM(169), SITE(121817), t194152, uint32_t(2)); }); });
(void)({ const Value t194153 = P14_79041; ({ const Value t194154[] = {TX(11339), Value(0.4), TX(2299), Value(0.7)}; invoke(t194153, NM(1709), SITE(121818), t194154, uint32_t(4)); }); });
(void)({ const Value t194155 = P14_79041; ({ const Value t194156[] = {TX(11340), Value(0.5), TX(2318), Value(0.7)}; invoke(t194155, NM(1709), SITE(121819), t194156, uint32_t(4)); }); });
return undefined;
}
// dash 115906
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79071 = c[0]; 
Value T4_79072 = TX(11392);
(void)({ const Value t194283 = P14_79071; ({ const Value t194284[] = {T4_79072, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t194283, NM(154), SITE(121871), t194284, uint32_t(2)); }); });
(void)({ const Value t194285 = P14_79071; ({ const Value t194286[] = {TX(11393), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t194285, NM(192), SITE(121872), t194286, uint32_t(4)); }); });
Value A3_79073 = TX(11394);
(void)({ const Value t194287[] = {P14_79071, A3_79073, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_3432, undefined, t194287, uint32_t(6)); });
(void)({ const Value t194288 = P14_79071; ({ const Value t194289[] = {A3_79073, Value(0.5), TX(2336), Value(0.85)}; invoke(t194288, NM(156), SITE(121873), t194289, uint32_t(4)); }); });
for (Walk t194290(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t194290.next();) { const Value t194291 = listOf(t194290.now()); Value x_79076 = element(t194291, 0.0); Value y_79077 = element(t194291, 1.0);
{
(void)({ const Value t194292 = P14_79071; ({ const Value t194293[] = {({ const Value t194294[] = {x_79076, y_79077, Value(0.5)}; call(G.ell_3370, undefined, t194294, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t194292, NM(154), SITE(121874), t194293, uint32_t(2)); }); });
(void)({ const Value t194295 = P14_79071; ({ const Value t194296[] = {({ const Value t194297[] = {x_79076, y_79077, Value(0.5)}; call(G.ell_3370, undefined, t194297, uint32_t(3)); }), Value(0.15), TX(2336), Value(0.7)}; invoke(t194295, NM(156), SITE(121875), t194296, uint32_t(4)); }); });
}
}
for (Walk t194298(listed({Value((-42.0)), Value((-37.2))})); t194298.next();) { Value x_79078 = t194298.now();
{
(void)({ const Value t194299[] = {P14_79071, x_79078, Value((-26.0))}; call(G.rocker_3433, undefined, t194299, uint32_t(3)); });
}
}
(void)({ const Value t194300 = P14_79071; ({ const Value t194301[] = {({ const Value t194302[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box6_3371, undefined, t194302, uint32_t(5)); }), TX(1408)}; invoke(t194300, NM(154), SITE(121876), t194301, uint32_t(2)); }); });
(void)({ const Value t194303 = P14_79071; ({ const Value t194304[] = {({ const Value t194305[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box6_3371, undefined, t194305, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t194303, NM(154), SITE(121877), t194304, uint32_t(2)); }); });
(void)({ const Value t194306 = P14_79071; ({ const Value t194307[] = {({ const Value t194308[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box6_3371, undefined, t194308, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.85)}; invoke(t194306, NM(156), SITE(121878), t194307, uint32_t(4)); }); });
(void)({ const Value t194309[] = {P14_79071, Value((-37.2)), Value((-32.6))}; call(G.rocker_3433, undefined, t194309, uint32_t(3)); });
(void)({ const Value t194310[] = {P14_79071, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_3433, undefined, t194310, uint32_t(5)); });
(void)({ const Value t194311[] = {P14_79071, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_3433, undefined, t194311, uint32_t(5)); });
Value B8_79074 = TX(11395); Value G14_79075 = TX(11396);
(void)({ const Value t194312[] = {P14_79071, B8_79074, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_3432, undefined, t194312, uint32_t(6)); });
(void)({ const Value t194313[] = {P14_79071, G14_79075, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_3432, undefined, t194313, uint32_t(6)); });
(void)({ const Value t194314 = P14_79071; ({ const Value t194315[] = {G14_79075, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t194314, NM(192), SITE(121879), t194315, uint32_t(4)); }); });
(void)({ const Value t194316 = P14_79071; ({ const Value t194317[] = {TX(11397), Value(0.5), TX(2336), Value(0.8)}; invoke(t194316, NM(156), SITE(121880), t194317, uint32_t(4)); }); });
(void)({ const Value t194318 = P14_79071; ({ const Value t194319[] = {({ const Value t194320[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box6_3371, undefined, t194320, uint32_t(5)); }), TX(1408)}; invoke(t194318, NM(154), SITE(121881), t194319, uint32_t(2)); }); });
(void)({ const Value t194321 = P14_79071; ({ const Value t194322[] = {({ const Value t194323[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box6_3371, undefined, t194323, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.8)}; invoke(t194321, NM(156), SITE(121882), t194322, uint32_t(4)); }); });
(void)({ const Value t194324 = P14_79071; ({ const Value t194325[] = {({ const Value t194326[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box6_3371, undefined, t194326, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t194324, NM(154), SITE(121883), t194325, uint32_t(2)); }); });
(void)({ const Value t194327 = P14_79071; ({ const Value t194328[] = {TX(11398), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t194327, NM(156), SITE(121884), t194328, uint32_t(4)); }); });
{ double i_79079 = 0.0;
for (; (i_79079 < 5.0); (i_79079 = (i_79079 + 1.0))) {
(void)({ const Value t194330 = P14_79071; ({ const Value t194331[] = {({ const Value t194332[] = {Value((30.8 + (i_79079 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box6_3371, undefined, t194332, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t194330, NM(154), SITE(121885), t194331, uint32_t(2)); }); });
} }
for (Walk t194333(listed({Value(27.8), Value(41.4)})); t194333.next();) { Value x_79080 = t194333.now();
{
(void)({ const Value t194334 = P14_79071; ({ const Value t194335[] = {({ const Value t194336[] = {x_79080, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t194336, uint32_t(5)); }), TX(2336)}; invoke(t194334, NM(154), SITE(121886), t194335, uint32_t(2)); }); });
(void)({ const Value t194337 = P14_79071; ({ const Value t194338[] = {glue({TX(2295), x_79080, TX(11399)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t194337, NM(156), SITE(121887), t194338, uint32_t(4)); }); });
}
}
(void)({ const Value t194339 = P14_79071; ({ const Value t194340[] = {TX(11400), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t194339, NM(154), SITE(121888), t194340, uint32_t(2)); }); });
(void)({ const Value t194341 = P14_79071; ({ const Value t194342[] = {TX(11401), Value(0.4), TX(1408), Value(0.8)}; invoke(t194341, NM(156), SITE(121889), t194342, uint32_t(4)); }); });
(void)({ const Value t194343[] = {P14_79071, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2336)}; call(G.slats2_3397, undefined, t194343, uint32_t(7)); });
(void)({ const Value t194344[] = {P14_79071, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2336)}; call(G.slats2_3397, undefined, t194344, uint32_t(7)); });
(void)({ const Value t194345 = P14_79071; ({ const Value t194346[] = {TX(11402), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t194345, NM(154), SITE(121890), t194346, uint32_t(2)); }); });
(void)({ const Value t194347 = P14_79071; ({ const Value t194348[] = {TX(11403), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t194347, NM(192), SITE(121891), t194348, uint32_t(4)); }); });
(void)({ const Value t194349 = P14_79071; ({ const Value t194350[] = {TX(11404), Value(0.4), TX(1408), Value(0.8)}; invoke(t194349, NM(156), SITE(121892), t194350, uint32_t(4)); }); });
(void)({ const Value t194351 = P14_79071; ({ const Value t194352[] = {({ const Value t194353[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_3370, undefined, t194353, uint32_t(3)); }), TX(2336)}; invoke(t194351, NM(154), SITE(121893), t194352, uint32_t(2)); }); });
(void)({ const Value t194354 = P14_79071; ({ const Value t194355[] = {({ const Value t194356[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_3370, undefined, t194356, uint32_t(3)); }), TX(1408)}; invoke(t194354, NM(154), SITE(121894), t194355, uint32_t(2)); }); });
(void)({ const Value t194357 = P14_79071; ({ const Value t194358[] = {TX(11405), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t194357, NM(192), SITE(121895), t194358, uint32_t(4)); }); });
(void)({ const Value t194359 = P14_79071; ({ const Value t194360[] = {({ const Value t194361[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_3370, undefined, t194361, uint32_t(3)); }), TX(1408)}; invoke(t194359, NM(154), SITE(121896), t194360, uint32_t(2)); }); });
(void)({ const Value t194362 = P14_79071; ({ const Value t194363[] = {({ const Value t194364[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_3370, undefined, t194364, uint32_t(3)); }), TX(2336)}; invoke(t194362, NM(154), SITE(121897), t194363, uint32_t(2)); }); });
(void)({ const Value t194365 = P14_79071; ({ const Value t194366[] = {TX(11406), Value(0.3), TX(1408), Value(0.9)}; invoke(t194365, NM(156), SITE(121898), t194366, uint32_t(4)); }); });
(void)({ const Value t194367[] = {P14_79071, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_3376, undefined, t194367, uint32_t(5)); });
return undefined;
}
// p 116196
Value f13421(double r_79158, double t_79159, double c2_79154, double s2_79155) { 
return glue({({ const Value t194847 = Value(((r_79158 * c2_79154) - (t_79159 * s2_79155))); ({ const Value t194848[] = {Value(2.0)}; invoke(t194847, NM(145), SITE(122084), t194848, uint32_t(1)); }); }), TX(25), ({ const Value t194849 = Value(((r_79158 * s2_79155) + (t_79159 * c2_79154))); ({ const Value t194850[] = {Value(2.0)}; invoke(t194849, NM(145), SITE(122085), t194850, uint32_t(1)); }); })});
}
// dash 117661
Value w13464(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79527 = c[0]; 
(void)({ const Value t197445[] = {P14_79527, Value(1.0), Value((-50.0)), Value((-72.0)), Value(116.0), Value(130.0)}; call(G.pillars_3332, undefined, t197445, uint32_t(6)); });
(void)({ const Value t197446 = P14_79527; ({ const Value t197447[] = {({ const Value t197448[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box5_3321, undefined, t197448, uint32_t(5)); }), TX(1408)}; invoke(t197446, NM(154), SITE(123073), t197447, uint32_t(2)); }); });
(void)({ const Value t197449 = P14_79527; ({ const Value t197450[] = {({ const Value t197451[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box5_3321, undefined, t197451, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197449, NM(192), SITE(123074), t197450, uint32_t(4)); }); });
(void)({ const Value t197452 = P14_79527; ({ const Value t197453[] = {({ const Value t197454[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box5_3321, undefined, t197454, uint32_t(4)); }), TX(1408)}; invoke(t197452, NM(154), SITE(123075), t197453, uint32_t(2)); }); });
Value d_79528 = ({ const Value t197455[] = {TX(12014)}; call(G.shut_3318, undefined, t197455, uint32_t(1)); });
(void)({ const Value t197456 = P14_79527; ({ const Value t197457[] = {d_79528, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t197456, NM(154), SITE(123076), t197457, uint32_t(2)); }); });
(void)({ const Value t197458 = P14_79527; ({ const Value t197459[] = {d_79528, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t197458, NM(192), SITE(123077), t197459, uint32_t(4)); }); });
Value w_79529 = ({ const Value t197460[] = {TX(12015)}; call(G.shut_3318, undefined, t197460, uint32_t(1)); });
(void)({ const Value t197461 = P14_79527; ({ const Value t197462[] = {w_79529, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t197461, NM(192), SITE(123078), t197462, uint32_t(4)); }); });
{ double x_79530 = 34.0;
for (; (x_79530 < 128.0); (void)(x_79530 = (x_79530 + 3.0))) {
(void)({ const Value t197464 = P14_79527; ({ const Value t197465[] = {glue({TX(2295), Value(x_79530), TX(12016)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t197464, NM(156), SITE(123079), t197465, uint32_t(4)); }); });
} }
for (Walk t197466(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t197466.next();) { Value y_79531 = t197466.now();
(void)({ const Value t197467 = P14_79527; ({ const Value t197468[] = {glue({TX(11429), y_79531, TX(12017), Value((num(y_79531) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t197467, NM(156), SITE(123080), t197468, uint32_t(4)); }); });
}
(void)({ const Value t197469 = P14_79527; ({ const Value t197470[] = {({ const Value t197471[] = {TX(12018)}; call(G.run4_3319, undefined, t197471, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t197469, NM(156), SITE(123081), t197470, uint32_t(4)); }); });
(void)({ const Value t197472 = P14_79527; ({ const Value t197473[] = {({ const Value t197474[] = {TX(12019)}; call(G.shut_3318, undefined, t197474, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t197472, NM(192), SITE(123082), t197473, uint32_t(4)); }); });
(void)({ const Value t197475 = P14_79527; ({ const Value t197476[] = {({ const Value t197477[] = {TX(12020)}; call(G.shut_3318, undefined, t197477, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t197475, NM(192), SITE(123083), t197476, uint32_t(4)); }); });
(void)({ const Value t197478 = P14_79527; ({ const Value t197479[] = {({ const Value t197480[] = {TX(12021)}; call(G.run4_3319, undefined, t197480, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t197478, NM(156), SITE(123084), t197479, uint32_t(4)); }); });
(void)({ const Value t197481 = P14_79527; ({ const Value t197482[] = {({ const Value t197483[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197483, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t197481, NM(154), SITE(123085), t197482, uint32_t(2)); }); });
(void)({ const Value t197484 = P14_79527; ({ const Value t197485[] = {({ const Value t197486[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197486, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.7)}; invoke(t197484, NM(156), SITE(123086), t197485, uint32_t(4)); }); });
(void)({ const Value t197487 = P14_79527; ({ const Value t197488[] = {({ const Value t197489[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t197489, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t197487, NM(154), SITE(123087), t197488, uint32_t(2)); }); });
for (Walk t197490(listed({Value(39.3), Value(52.7)})); t197490.next();) { Value x_79532 = t197490.now();
{
(void)({ const Value t197491 = P14_79527; ({ const Value t197492[] = {({ const Value t197493[] = {x_79532, Value((-35.8)), Value(1.5)}; call(G.ov2_3320, undefined, t197493, uint32_t(3)); }), TX(2336)}; invoke(t197491, NM(154), SITE(123088), t197492, uint32_t(2)); }); });
(void)({ const Value t197494 = P14_79527; ({ const Value t197495[] = {({ const Value t197496[] = {x_79532, Value((-35.8)), Value(0.7)}; call(G.ov2_3320, undefined, t197496, uint32_t(3)); }), TX(1408)}; invoke(t197494, NM(154), SITE(123089), t197495, uint32_t(2)); }); });
}
}
(void)({ const Value t197497 = P14_79527; ({ const Value t197498[] = {({ const Value t197499[] = {TX(12022)}; call(G.shut_3318, undefined, t197499, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.9)}; invoke(t197497, NM(156), SITE(123090), t197498, uint32_t(4)); }); });
(void)({ const Value t197500 = P14_79527; ({ const Value t197501[] = {({ const Value t197502[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_3321, undefined, t197502, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t197500, NM(154), SITE(123091), t197501, uint32_t(3)); }); });
(void)({ const Value t197503[] = {P14_79527, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_3329, undefined, t197503, uint32_t(7)); });
for (Walk t197504(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t197504.next();) { const Value t197505 = listOf(t197504.now()); Value x_79533 = element(t197505, 0.0); Value c2_79534 = element(t197505, 1.0);
{
(void)({ const Value t197506 = P14_79527; ({ const Value t197507[] = {({ const Value t197508[] = {x_79533, Value((-39.4)), Value(1.7)}; call(G.ov2_3320, undefined, t197508, uint32_t(3)); }), TX(1408)}; invoke(t197506, NM(154), SITE(123092), t197507, uint32_t(2)); }); });
(void)({ const Value t197509 = P14_79527; ({ const Value t197510[] = {({ const Value t197511[] = {x_79533, Value((-39.4)), Value(1.3)}; call(G.ov2_3320, undefined, t197511, uint32_t(3)); }), c2_79534}; invoke(t197509, NM(154), SITE(123093), t197510, uint32_t(2)); }); });
(void)({ const Value t197512 = P14_79527; ({ const Value t197513[] = {({ const Value t197514[] = {Value((num(x_79533) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3320, undefined, t197514, uint32_t(3)); }), TX(1551), Value(0.35)}; invoke(t197512, NM(154), SITE(123094), t197513, uint32_t(3)); }); });
}
}
(void)({ const Value t197515 = P14_79527; ({ const Value t197516[] = {({ const Value t197517[] = {TX(12023)}; call(G.run4_3319, undefined, t197517, uint32_t(1)); }), Value(1.3), TX(2317), Value(1.0)}; invoke(t197515, NM(156), SITE(123095), t197516, uint32_t(4)); }); });
(void)({ const Value t197518 = P14_79527; ({ const Value t197519[] = {({ const Value t197520[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3320, undefined, t197520, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t197518, NM(154), SITE(123096), t197519, uint32_t(2)); }); });
(void)({ const Value t197521 = P14_79527; ({ const Value t197522[] = {({ const Value t197523[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3320, undefined, t197523, uint32_t(3)); }), TX(1551), Value(0.3)}; invoke(t197521, NM(154), SITE(123097), t197522, uint32_t(3)); }); });
return undefined;
}
// constructor 120134
Value w13630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_80412 = c[0]; Value world_80413 = c[1]; Value t201811 = c[2]; if (t201811.undef()) t201811 = Value(object()); const Value t201812 = t201811; needObject(t201812); Value t201813 = get(t201812, NM(3015), SITE(124658)); if (t201813.undef()) t201813 = Value(false); Value local2_80414 = t201813; 
(void)({ const Value t201814 = gl_80412; set(self, NM(278), t201814, SITE(124659)); t201814; });
(void)({ const Value t201815 = world_80413; set(self, NM(32), t201815, SITE(124660)); t201815; });
(void)({ const Value t201816 = construct(global(NM(369), SITE(124661)), nullptr, uint32_t(0)); set(self, NM(80), t201816, SITE(124662)); t201816; });
(void)({ const Value t201817 = Value(array()); set(self, NM(524), t201817, SITE(124663)); t201817; });
(void)({ const Value t201818 = Value(array()); set(self, NM(1607), t201818, SITE(124664)); t201818; });
(void)({ const Value t201819 = construct(global(NM(369), SITE(124665)), nullptr, uint32_t(0)); set(self, NM(1363), t201819, SITE(124666)); t201819; });
(void)({ const Value t201820 = construct(global(NM(369), SITE(124667)), nullptr, uint32_t(0)); set(self, NM(173), t201820, SITE(124668)); t201820; });
(void)({ const Value t201821 = construct(global(NM(369), SITE(124669)), nullptr, uint32_t(0)); set(self, NM(263), t201821, SITE(124670)); t201821; });
(void)({ const Value t201822 = construct(global(NM(369), SITE(124671)), nullptr, uint32_t(0)); set(self, NM(583), t201822, SITE(124672)); t201822; });
(void)({ const Value t201823 = construct(global(NM(369), SITE(124673)), nullptr, uint32_t(0)); set(self, NM(305), t201823, SITE(124674)); t201823; });
(void)({ const double t201824 = 0.0; set(self, NM(2333), Value(t201824), SITE(124675)); t201824; });
(void)({ const Value t201825 = null; set(self, NM(2354), t201825, SITE(124676)); t201825; });
(void)({ const Value t201826 = null; set(self, NM(287), t201826, SITE(124677)); t201826; });
(void)({ const Value t201827 = made(SHAPE(392), {Value(function(w13631, "get", 1, {self}, 2))}); set(self, NM(1283), t201827, SITE(124678)); t201827; });
(void)({ const double t201828 = 0.0; set(self, NM(3016), Value(t201828), SITE(124679)); t201828; });
Value set7_80415 = made(SHAPE(1922), {get(world_80413, NM(72), SITE(124680)), get(get(world_80413, NM(62), SITE(124681)), NM(1), SITE(124682)), get(world_80413, NM(320), SITE(124683)), get(world_80413, NM(368), SITE(124684)), get(world_80413, NM(63), SITE(124685))});
if (((!truthy(local2_80414) && !equal(Value(kindOf(globalOr(NM(3012)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2288)))), TX(24)))) {
{ try {
(void)({ const Value t201830[] = {G.tired_3510}; call(global(NM(1219), SITE(124686)), undefined, t201830, uint32_t(1)); });
(void)({ const Value t201832 = ({ const Value t201831 = G.spare2_3507; truthy(t201831) ? t201831 : call(G.born_3506, undefined, nullptr, uint32_t(0)); }); set(self, NM(107), t201832, SITE(124687)); t201832; });
(void)(G.spare2_3507 = null);
(void)({ const double t201833 = (G.calls_3509 = (G.calls_3509 + 1.0)); set(set7_80415, NM(86), Value(t201833), SITE(124688)); t201833; });
(void)({ const Value t201834[] = {get(self, NM(107), SITE(124689)), get(set7_80415, NM(86), SITE(124690)), get(self, NM(524), SITE(124691))}; call(G.hear_3511, undefined, t201834, uint32_t(3)); });
(void)({ Value t201836 = get(self, NM(107), SITE(124692)); ({ const Value t201835 = Value(function(w13632, "", 1, {self}, 2)); set(t201836, NM(3017), t201835, SITE(124693)); t201835; }); });
(void)({ const Value t201837 = get(self, NM(107), SITE(124694)); ({ const Value t201838[] = {made(SHAPE(919), {set7_80415})}; invoke(t201837, NM(2302), SITE(124695), t201838, uint32_t(1)); }); });
(void)({ const Value t201840 = ({ const Value t201839 = G.spare22_3508; truthy(t201839) ? t201839 : call(G.born_3506, undefined, nullptr, uint32_t(0)); }); set(self, NM(603), t201840, SITE(124696)); t201840; });
(void)(G.spare22_3508 = null);
(void)({ const Value t201841[] = {get(self, NM(603), SITE(124697)), get(set7_80415, NM(86), SITE(124698)), get(self, NM(524), SITE(124699)), Value(true)}; call(G.hear_3511, undefined, t201841, uint32_t(4)); });
(void)({ Value t201843 = get(self, NM(603), SITE(124700)); ({ const Value t201842 = Value(function(w13633, "", 0, {self}, 2)); set(t201843, NM(3017), t201842, SITE(124701)); t201842; }); });
(void)({ const Value t201844 = get(self, NM(603), SITE(124702)); ({ const Value t201845[] = {made(SHAPE(919), {({ Obj* t201846 = object(2); copyInto(t201846, set7_80415); t201846->put(NM(287), Value(true)); Value{t201846}; })})}; invoke(t201844, NM(2302), SITE(124703), t201845, uint32_t(1)); }); });
}
 catch (Thrown& t201829) { (void)t201829; 
(void)({ Value t201848; t201848 = ({ const Value t201849 = get(self, NM(603), SITE(124704)); if (t201849.none()) goto L201847; invoke(t201849, NM(3014), SITE(124705), nullptr, uint32_t(0)); }); L201847: t201848; });
(void)({ const Value t201850 = null; set(self, NM(603), t201850, SITE(124706)); t201850; });
if (truthy(({ const Value t201851 = get(self, NM(107), SITE(124707)); !truthy(t201851) ? t201851 : Value(!truthy(get(self, NM(524), SITE(124708)))); }))) {
(void)({ const Value t201852 = null; set(self, NM(107), t201852, SITE(124709)); t201852; });
}
} }
}
if (!truthy(get(self, NM(107), SITE(124710)))) {
(void)({ const Value t201853 = self; invoke(t201853, NM(420), SITE(124711), nullptr, uint32_t(0)); });
}
return self;
}
// function 122578
Value w13854(const Call& c) { (void)c;   const Value v_81741 = c.fn->held_()[0];  Value q2_81757 = c[0]; 
return ({ const Value t205617 = ({ const Value t205615 = ({ const Value t205613 = get(q2_81757, NM(80), SITE(127997)); !truthy(t205613) ? t205613 : Value(less(get(q2_81757, NM(755), SITE(127998)), Value(90.0), 0)); }); !truthy(t205615) ? t205615 : Value(less(({ const Value t205614 = get(get(q2_81757, NM(80), SITE(127999)), NM(85), SITE(128000)); !t205614.none() ? t205614 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t205617) ? t205617 : Value((std::fabs((num(({ const Value t205616 = get(get(q2_81757, NM(80), SITE(128001)), NM(141), SITE(128002)); truthy(t205616) ? t205616 : Value(0.0); })) - num(v_81741))) < (std::fabs(num(v_81741)) * 0.28))); });
}
// body 122670
Value w13859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_81815 = c[0]; Value p_81816 = c[1]; Value a2_81817 = c[2]; Value pitch_81818 = c[3]; Value roll4_81819 = c[4]; Value lamps3_81820 = c[5]; Value K_81821 = c[6]; Value L2_81822 = c[7]; Value cheap_81823 = c[8]; Value bent2_81824 = c[9]; 
Value gl_81825 = get(self, NM(278), SITE(128145)); Value g_81826 = get(gl_81825, NM(192), SITE(128146)); Value e_81827 = get(self, NM(772), SITE(128147)); Value at11_81828 = listed({Value(({ Value t205740 = element(p_81816, 0.0); (num(t205740) - num(element(e_81827, 0.0))); })), Value(({ Value t205741 = element(p_81816, 1.0); (num(t205741) - num(element(e_81827, 1.0))); })), Value(({ Value t205742 = element(p_81816, 2.0); (num(t205742) - num(element(e_81827, 2.0))); }))}); Value turn4_81829 = ({ const Value t205743[] = {a2_81817, pitch_81818, roll4_81819}; call(G.turnOf2_3158, undefined, t205743, uint32_t(3)); }); Value sun_81830 = get(get(K_81821, NM(287), SITE(128148)), NM(222), SITE(128149));
if (truthy(get(self, NM(37), SITE(128150)))) {
{ double i_81833 = 0.0;
for (; (i_81833 < 3.0); (i_81833 = (i_81833 + 1.0))) {
(void)({ const Value t205745 = turn4_81829; const Value t205746 = Value(i_81833); const Value t205747 = element(t205745, t205746); const double t205748 = (num(t205747) * (-1.0)); put(t205745, t205746, Value(t205748)); t205748; });
} }
}
if (!equal(cheap_81823, Value(2.0))) {
{
(void)({ const Value t205749 = self; ({ const Value t205750[] = {at11_81828, turn4_81829, sh2_81815, Value((0.34 + (0.3 * num(get(L2_81822, NM(222), SITE(128151))))))}; invoke(t205749, NM(281), SITE(128152), t205750, uint32_t(4)); }); });
}
}
if (equal(cheap_81823, Value(3.0))) {
return undefined;
}
Value po_81831 = ({ const Value t205752 = self; Value t205751 = get(t205752, NM(3108), SITE(128153)); if (!truthy(t205751)) { t205751 = ({ const Value t205753[] = {Value(16.0)}; construct(global(NM(485), SITE(128155)), t205753, uint32_t(1)); }); set(t205752, NM(3108), t205751, SITE(128154)); } t205751; });
Value pc_81832 = listed({Value(1.0), Value(1.0), Value(1.0)});
(void)({ const Value t205754 = po_81831; ({ const Value t205755[] = {Value(0.0)}; invoke(t205754, NM(134), SITE(128156), t205755, uint32_t(1)); }); });
if (truthy(({ const Value t205759 = ({ Value t205757; t205757 = ({ const Value t205758 = get(self, NM(436), SITE(128157)); if (t205758.none()) goto L205756; lengthOf(t205758, SITE(128158)); }); L205756: t205757; }); !truthy(t205759) ? t205759 : Value(!truthy(cheap_81823)); }))) {
{
Value n3_81834 = Value(array());
for (Walk t205760(get(self, NM(436), SITE(128159))); t205760.next();) { Value l_81835 = t205760.now();
{
double d_81836 = ({ double t205763 = Jpow(({ Value t205761 = element(l_81835, 0.0); (num(t205761) - num(element(at11_81828, 0.0))); }), 2.0); (t205763 + Jpow(({ Value t205762 = element(l_81835, 2.0); (num(t205762) - num(element(at11_81828, 2.0))); }), 2.0)); });
if ((d_81836 < 3600.0)) {
(void)({ const Value t205764 = n3_81834; ({ const Value t205765[] = {listed({Value(d_81836), l_81835})}; invoke(t205764, NM(5), SITE(128160), t205765, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205766 = n3_81834; ({ const Value t205767[] = {Value(function(w13860, "", 2, {}, 2))}; invoke(t205766, NM(21), SITE(128161), t205767, uint32_t(1)); }); });
(void)({ const Value t205770 = ({ const Value t205768 = n3_81834; ({ const Value t205769[] = {Value(0.0), Value(4.0)}; invoke(t205768, NM(187), SITE(128162), t205769, uint32_t(2)); }); }); ({ const Value t205771[] = {Value(function(w13861, "", 2, {po_81831}, 2))}; invoke(t205770, NM(12), SITE(128163), t205771, uint32_t(1)); }); });
if (truthy(element(n3_81834, 0.0))) {
(void)(pc_81832 = element(element(element(n3_81834, 0.0), 1.0), 4.0));
}
}
}
(void)({ const Value t205772 = gl_81825; ({ const Value t205773[] = {get(sh2_81815, NM(1283), SITE(128164))}; invoke(t205772, NM(887), SITE(128165), t205773, uint32_t(1)); }); });
(void)({ const Value t205774 = gl_81825; ({ const Value t205775[] = {TX(2311), made(SHAPE(1963), {Value(0.0), turn4_81829, ({ const Value t205779 = ({ Value t205777; t205777 = ({ const Value t205778 = bent2_81824; if (t205778.none()) goto L205776; get(t205778, NM(100), SITE(128166)); }); L205776: t205777; }); truthy(t205779) ? t205779 : G.NONE4_3598; }), ({ const Value t205783 = ({ Value t205781; t205781 = ({ const Value t205782 = bent2_81824; if (t205782.none()) goto L205780; get(t205782, NM(169), SITE(128167)); }); L205780: t205781; }); truthy(t205783) ? t205783 : G.NONE4_3598; }), po_81831, pc_81832, Value(1.0), Value(1.0), get(sh2_81815, NM(31), SITE(128168)), get(sh2_81815, NM(1025), SITE(128169)), lamps3_81820, get(sh2_81815, NM(1614), SITE(128170)), listed({Value(({ double t205784 = std::sin(num(get(sun_81830, NM(293), SITE(128171)))); (t205784 * std::cos(num(get(sun_81830, NM(290), SITE(128172))))); })), Value(Jmax(0.05, std::sin(num(get(sun_81830, NM(290), SITE(128173)))))), Value(({ double t205785 = (-std::cos(num(get(sun_81830, NM(293), SITE(128174))))); (t205785 * std::cos(num(get(sun_81830, NM(290), SITE(128175))))); }))}), get(L2_81822, NM(222), SITE(128176)), Value((equal(cheap_81823, Value(2.0)) ? 0.0 : 1.0)), get(sh2_81815, NM(155), SITE(128177)), Value(5.0), G.NONE4_3598})}; invoke(t205774, NM(568), SITE(128178), t205775, uint32_t(2)); }); });
if (truthy(({ const Value t205790 = ({ const Value t205786 = get(sh2_81815, NM(1703), SITE(128179)); !truthy(t205786) ? t205786 : element(get(self, NM(3084), SITE(128180)), 0.0); }); !truthy(t205790) ? t205790 : Value(equal(sh2_81815, ({ Value t205788; t205788 = ({ const Value t205789 = get(get(self, NM(947), SITE(128181)), NM(815), SITE(128182)); if (t205789.none()) goto L205787; get(t205789, NM(571), SITE(128183)); }); L205787: t205788; }))); }))) {
{
(void)({ const Value t205791 = gl_81825; ({ const Value t205792[] = {TX(12668), get(self, NM(3084), SITE(128184))}; invoke(t205791, NM(150), SITE(128185), t205792, uint32_t(2)); }); });
(void)({ const Value t205793 = gl_81825; ({ const Value t205794[] = {TX(12669), get(sh2_81815, NM(1703), SITE(128186))}; invoke(t205793, NM(150), SITE(128187), t205794, uint32_t(2)); }); });
(void)({ const Value t205795 = gl_81825; ({ const Value t205796[] = {TX(12670), get(get(gl_81825, NM(3083), SITE(128188)), NM(288), SITE(128189))}; invoke(t205795, NM(150), SITE(128190), t205796, uint32_t(2)); }); });
}
}
(void)({ const Value t205797 = gl_81825; ({ const Value t205798[] = {TX(2292), at11_81828}; invoke(t205797, NM(150), SITE(128191), t205798, uint32_t(2)); }); });
if ((!truthy(get(sh2_81815, NM(605), SITE(128192))) && !truthy(cheap_81823))) {
{
(void)({ const Value t205799 = g_81826; ({ const Value t205800[] = {get(g_81826, NM(3030), SITE(128193))}; invoke(t205799, NM(1676), SITE(128194), t205800, uint32_t(1)); }); });
(void)({ const Value t205801 = g_81826; ({ const Value t205802[] = {(truthy(get(self, NM(37), SITE(128197))) ? get(g_81826, NM(3112), SITE(128195)) : get(g_81826, NM(3113), SITE(128196)))}; invoke(t205801, NM(3114), SITE(128198), t205802, uint32_t(1)); }); });
(void)({ const Value t205803 = gl_81825; ({ const Value t205804[] = {get(sh2_81815, NM(1659), SITE(128199))}; invoke(t205803, NM(271), SITE(128200), t205804, uint32_t(1)); }); });
(void)({ const Value t205805 = g_81826; ({ const Value t205806[] = {get(g_81826, NM(3030), SITE(128201))}; invoke(t205805, NM(2980), SITE(128202), t205806, uint32_t(1)); }); });
}
}
(void)({ const Value t205807 = gl_81825; ({ const Value t205808[] = {TX(494), Value(0.0)}; invoke(t205807, NM(150), SITE(128203), t205808, uint32_t(2)); }); });
(void)({ const Value t205809 = gl_81825; ({ const Value t205810[] = {get(sh2_81815, NM(1659), SITE(128204))}; invoke(t205809, NM(271), SITE(128205), t205810, uint32_t(1)); }); });
return undefined;
}
// units 123378
Value w13946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t206449 = get(self, NM(818), SITE(128767)); equal(t206449, ({ Value t206448 = get(G.U_107, NM(86), SITE(128768)); add(t206448, get(self, NM(167), SITE(128769))); })); })) {
return undefined;
}
(void)({ const Value t206451 = ({ Value t206450 = get(G.U_107, NM(86), SITE(128770)); add(t206450, get(self, NM(167), SITE(128771))); }); set(self, NM(818), t206451, SITE(128772)); t206451; });
bool mi_82208 = less(get(G.U_107, NM(107), SITE(128773)), Value(1.0), 0);
for (Walk t206452(get(self, NM(190), SITE(128774))); t206452.next();) { Value c2_82210 = t206452.now();
if (equal(get(c2_82210, NM(107), SITE(128775)), TX(4733))) {
{
const Value t206453 = listOf(get(c2_82210, NM(2926), SITE(128776))); Value a2_82211 = element(t206453, 0.0); Value b_82212 = element(t206453, 1.0); Value d_82213 = element(t206453, 2.0); Value e_82214 = element(t206453, 3.0);
(void)({ const Value t206454 = global(NM(2), SITE(128777)); ({ const Value t206455[] = {c2_82210, made(SHAPE(1971), {(mi_82208 ? d_82213 : a2_82211), (mi_82208 ? e_82214 : b_82212), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_82208 ? (equal(e_82214, Value(10.0)) ? 2.0 : 4.0) : (equal(b_82212, Value(40.0)) ? 4.0 : (truthy(get(c2_82210, NM(3124), SITE(128778))) ? 2.0 : 4.0))))})}; invoke(t206454, NM(400), SITE(128779), t206455, uint32_t(2)); }); });
}
}
}
Value s2_82209 = ({ const Value t206456 = get(self, NM(190), SITE(128780)); ({ const Value t206457[] = {Value(function(w13947, "", 1, {}, 2))}; invoke(t206456, NM(326), SITE(128781), t206457, uint32_t(1)); }); });
(void)({ const double t206458 = (mi_82208 ? 220.0 : 350.0); set(self, NM(499), Value(t206458), SITE(128782)); t206458; });
if (truthy(s2_82209)) {
(void)({ const Value t206459 = get(s2_82209, NM(587), SITE(128783)); set(self, NM(499), t206459, SITE(128784)); t206459; });
}
return undefined;
}
// door 125051
Value w14102(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82942 = c[0]; 
(void)({ const Value t208845 = D9_82942; ({ const Value t208846[] = {TX(12931), Value(0.8), TX(1407), Value(0.9)}; invoke(t208845, NM(156), SITE(130283), t208846, uint32_t(4)); }); });
(void)({ const Value t208847 = D9_82942; ({ const Value t208848[] = {TX(12932), Value(0.3), TX(1408), Value(0.7)}; invoke(t208847, NM(156), SITE(130284), t208848, uint32_t(4)); }); });
(void)({ const Value t208849 = D9_82942; ({ const Value t208850[] = {({ const Value t208851 = D9_82942; ({ const Value t208852[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t208851, NM(40), SITE(130285), t208852, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t208849, NM(154), SITE(130286), t208850, uint32_t(4)); }); });
(void)({ const Value t208853 = D9_82942; ({ const Value t208854[] = {TX(12933), Value(1.6), TX(1407), Value(1.0), Value(3.0)}; invoke(t208853, NM(156), SITE(130287), t208854, uint32_t(5)); }); });
(void)({ const Value t208855 = D9_82942; ({ const Value t208856[] = {TX(12934), Value(0.35), TX(1551), Value(0.5), Value(3.0)}; invoke(t208855, NM(156), SITE(130288), t208856, uint32_t(5)); }); });
(void)({ const Value t208857[] = {D9_82942, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1407)}; call(G.crank4_3663, undefined, t208857, uint32_t(6)); });
(void)({ const Value t208858 = D9_82942; ({ const Value t208859[] = {TX(12935), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t208858, NM(154), SITE(130289), t208859, uint32_t(4)); }); });
(void)({ const Value t208860 = D9_82942; ({ const Value t208861[] = {TX(12936), Value(0.7), TX(1407), Value(0.8), Value(5.0)}; invoke(t208860, NM(156), SITE(130290), t208861, uint32_t(5)); }); });
{ double i_82943 = 0.0;
for (; (i_82943 < 5.0); (i_82943 = (i_82943 + 1.0))) {
(void)({ const Value t208863 = D9_82942; ({ const Value t208864[] = {listed({listed({Value(5.0), Value((31.0 + (i_82943 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_82943 * 2.0)))})}), Value(0.35), TX(1408), Value(0.45)}; invoke(t208863, NM(156), SITE(130291), t208864, uint32_t(4)); }); });
} }
(void)({ const Value t208865 = D9_82942; ({ const Value t208866[] = {TX(12937), Value(0.5), TX(2336), Value(0.6)}; invoke(t208865, NM(156), SITE(130292), t208866, uint32_t(4)); }); });
return undefined;
}
// health 125562
Value w14135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// draw 125683
Value w14154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_83062 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_83118 = c[0]; Value box10_83119 = c[1]; Box* q2_83120 = box(c[2]); 
Value E2_83121 = ({ Value t209571 = G.ENDS_3497; element(t209571, get(q2_83120->v, NM(898), SITE(130722))); }); Value C3_83122 = ({ Value t209573; t209573 = ({ const Value t209574 = E2_83121; if (t209574.none()) goto L209572; get(t209574, NM(3152), SITE(130723)); }); L209572: t209573; });
if (!truthy(C3_83122)) {
return Value(false);
}
Value D9_83123 = ({ const Value t209575[] = {get(q2_83120->v, NM(898), SITE(130724)), C3_83122}; call(G.chief_3637, undefined, t209575, uint32_t(2)); });
{
double up6_83149 = ({ Value t209581 = ({ const Value t209576 = get(C3_83122, NM(603), SITE(130725)); truthy(t209576) ? t209576 : Value(0.0); }); Jmax(num(t209581), ((({ Value t209580 = get(q2_83120->v, NM(423), SITE(130730)); !equal(t209580, ({ 0.0; undefined; })); }) && !truthy(get(E2_83121, NM(605), SITE(130731)))) ? Jmin(8.0, ({ Value t209579 = ({ double t209578 = ({ Value t209577 = get(q2_83120->v, NM(1732), SITE(130726)); (num(t209577) - num(get(box10_83119, NM(33), SITE(130727)))); }); add(Value(t209578), get(q2_83120->v, NM(423), SITE(130728))); }); (num(t209579) / num(get(q2_83120->v, NM(107), SITE(130729)))); })) : 0.0)); });
if ((up6_83149 > 0.0)) {
{
double u_83150 = ((Jround((up6_83149 * 4.0)) / 4.0) * num(get(q2_83120->v, NM(107), SITE(130732))));
(void)(q2_83120->v = ({ Obj* t209582 = object(3); copyInto(t209582, q2_83120->v); t209582->put(NM(1732), Value((num(get(q2_83120->v, NM(1732), SITE(130733))) - u_83150))); t209582->put(NM(142), ({ const Value t209585 = get(q2_83120->v, NM(142), SITE(130734)); !truthy(t209585) ? t209585 : ({ const Value t209583 = get(q2_83120->v, NM(142), SITE(130735)); ({ const Value t209584[] = {Value(function(w14155, "", 1, {Value(u_83150)}, 2))}; invoke(t209583, NM(41), SITE(130736), t209584, uint32_t(1)); }); }); })); Value{t209582}; }));
}
}
}
(void)({ const Value t209586 = get(q2_83120->v, NM(1732), SITE(130737)); set(self, NM(1732), t209586, SITE(130738)); t209586; });
double mid6_83124 = ({ double t209589 = (num(get(box10_83119, NM(32), SITE(130739))) / 2.0); (t209589 - ({ Value t209588 = ({ const Value t209587[] = {get(q2_83120->v, NM(898), SITE(130740)), box10_83119, get(q2_83120->v, NM(107), SITE(130741))}; call(G.aside3_3676, undefined, t209587, uint32_t(3)); }); (num(t209588) * num(get(q2_83120->v, NM(107), SITE(130742)))); })); }); Value d_83125 = get(q2_83120->v, NM(2308), SITE(130743)); double W6_83126 = Jround((num(get(box10_83119, NM(32), SITE(130744))) * num(d_83125))); Value at11_83127 = (truthy(get(q2_83120->v, NM(142), SITE(130747))) ? element(get(q2_83120->v, NM(142), SITE(130745)), 1.0) : get(q2_83120->v, NM(1732), SITE(130746))); Value tall_83128 = (truthy(get(q2_83120->v, NM(142), SITE(130752))) ? Value(({ Value t209591 = ({ Value t209590 = get(box10_83119, NM(155), SITE(130748)); add(t209590, element(get(q2_83120->v, NM(142), SITE(130749)), 1.0)); }); (num(t209591) - num(element(get(q2_83120->v, NM(142), SITE(130750)), 0.0))); })) : get(box10_83119, NM(155), SITE(130751))); double H5_83129 = Jround((num(tall_83128) * num(d_83125))); double k_83130 = (num(get(q2_83120->v, NM(107), SITE(130753))) * num(d_83125)); double hy2_83131 = (num(at11_83127) * num(d_83125)); Value l_83132 = ({ const Value t209592 = get(q2_83120->v, NM(233), SITE(130754)); ({ const Value t209593[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t209592, NM(229), SITE(130755), t209593, uint32_t(1)); }); }); Value now3_83133 = ({ const Value t209594 = global(NM(997), SITE(130756)); invoke(t209594, NM(907), SITE(130757), nullptr, uint32_t(0)); }); double glow3_83134 = ({ Value t209598 = ({ const Value t209595 = get(q2_83120->v, NM(218), SITE(130758)); truthy(t209595) ? t209595 : Value(0.0); }); (num(t209598) * num(({ const Value t209596[] = {Value((num(({ const Value t209597 = get(get(q2_83120->v, NM(233), SITE(130759)), NM(179), SITE(130760)); truthy(t209597) ? t209597 : Value(0.0); })) * 1.5))}; call(G.clamp12_3670, undefined, t209596, uint32_t(1)); }))); }); Value O2_83135 = get(self, NM(1992), SITE(130761));
(void)({ const Value t209599 = O2_83135; ({ const Value t209600[] = {get(q2_83120->v, NM(898), SITE(130762)), get(q2_83120->v, NM(2072), SITE(130763)), ({ const Value t209601 = get(q2_83120->v, NM(2160), SITE(130764)); truthy(t209601) ? t209601 : Value(1.0); }), C3_83122}; invoke(t209599, NM(150), SITE(130765), t209600, uint32_t(4)); }); });
Value tight2_83136 = ({ const Value t209604 = ({ const Value t209603 = get(q2_83120->v, NM(1288), SITE(130766)); !truthy(t209603) ? t209603 : Value(!truthy(({ const Value t209602[] = {box10_83119}; call(G.upright2_3675, undefined, t209602, uint32_t(1)); }))); }); !truthy(t209604) ? t209604 : Value(!truthy(get(E2_83121, NM(605), SITE(130767)))); }); Value hid_83137 = (truthy(tight2_83136) ? Value(function(w14156, "", 1, {C3_83122, Value(mid6_83124), Value(reinterpret_cast<uint64_t>(q2_83120), 0), box10_83119}, 2)) : null); Value key7_83138 = ({ const Value t209611 = listed({tight2_83136, get(q2_83120->v, NM(898), SITE(130768)), Value(W6_83126), Value(H5_83129), Value(Jround(hy2_83131)), ({ const Value t209605 = Value(k_83130); ({ const Value t209606[] = {Value(2.0)}; invoke(t209605, NM(145), SITE(130769), t209606, uint32_t(1)); }); }), get(get(q2_83120->v, NM(229), SITE(130770)), NM(99), SITE(130771)), ({ const Value t209608 = ({ const Value t209607 = get(get(q2_83120->v, NM(229), SITE(130772)), NM(38), SITE(130773)); truthy(t209607) ? t209607 : get(get(q2_83120->v, NM(229), SITE(130774)), NM(472), SITE(130775)); }); truthy(t209608) ? t209608 : TX(26); }), get(O2_83135, NM(167), SITE(130776)), ({ const Value t209609 = O2_83135; ({ const Value t209610[] = {get(q2_83120->v, NM(93), SITE(130777)), Value(glow3_83134)}; invoke(t209609, NM(723), SITE(130778), t209610, uint32_t(2)); }); })}); invoke(t209611, NM(42), SITE(130779), nullptr, uint32_t(0)); }); bool far6_83139 = (!truthy(get(self, NM(156), SITE(130780))) || (({ double t209616 = ({ double t209614 = std::fabs(({ Value t209612 = element(l_83132, 0.0); (num(t209612) - num(element(get(self, NM(156), SITE(130781)), 0.0))); })); (t209614 + std::fabs(({ Value t209613 = element(l_83132, 1.0); (num(t209613) - num(element(get(self, NM(156), SITE(130782)), 1.0))); }))); }); (t209616 + std::fabs(({ Value t209615 = element(l_83132, 2.0); (num(t209615) - num(element(get(self, NM(156), SITE(130783)), 2.0))); }))); }) > 5.0));
if ((!equal(key7_83138, get(self, NM(1205), SITE(130784))) || (far6_83139 && ((num(now3_83133) - num(get(self, NM(6), SITE(130785)))) > 90.0)))) {
{
(void)({ const Value t209617 = key7_83138; set(self, NM(1205), t209617, SITE(130786)); t209617; });
(void)({ const Value t209618 = l_83132; set(self, NM(156), t209618, SITE(130787)); t209618; });
(void)({ const Value t209619 = now3_83133; set(self, NM(6), t209619, SITE(130788)); t209619; });
(void)({ const Value t209620 = self; ({ const Value t209621[] = {Value(W6_83126), Value(H5_83129), Value(k_83130), Value(hy2_83131), get(q2_83120->v, NM(898), SITE(130789)), get(q2_83120->v, NM(229), SITE(130790)), get(q2_83120->v, NM(233), SITE(130791)), made(SHAPE(1978), {Value(glow3_83134), Value(double((({ Value t209622 = get(get(q2_83120->v, NM(93), SITE(130792)), NM(1366), SITE(130793)); equal(t209622, ({ 0.0; undefined; })); }) || less(get(get(q2_83120->v, NM(93), SITE(130794)), NM(1366), SITE(130795)), Value(0.0), 1)))), get(q2_83120->v, NM(107), SITE(130796)), hid_83137}), Value((mid6_83124 * num(d_83125)))}; invoke(t209620, NM(3159), SITE(130797), t209621, uint32_t(9)); }); });
}
}
Value K_83140 = get(self, NM(2459), SITE(130798));
(void)({ const Value t209623 = get(D9_83123, NM(1845), SITE(130799)); set(K_83140, NM(605), t209623, SITE(130800)); t209623; });
if (({ Value t209628 = get(self, NM(9), SITE(130801)); !equal(t209628, ({ Value t209627 = add(get(q2_83120->v, NM(898), SITE(130802)), TX(470)); add(t209627, ({ Value t209625; t209625 = ({ const Value t209626 = get(q2_83120->v, NM(2072), SITE(130803)); if (t209626.none()) goto L209624; get(t209626, NM(1749), SITE(130804)); }); L209624: t209625; })); })); })) {
{
(void)({ const Value t209633 = ({ Value t209632 = add(get(q2_83120->v, NM(898), SITE(130805)), TX(470)); add(t209632, ({ Value t209630; t209630 = ({ const Value t209631 = get(q2_83120->v, NM(2072), SITE(130806)); if (t209631.none()) goto L209629; get(t209631, NM(1749), SITE(130807)); }); L209629: t209630; })); }); set(self, NM(9), t209633, SITE(130808)); t209633; });
(void)({ const Value t209634 = K_83140; ({ const Value t209635[] = {get(q2_83120->v, NM(2072), SITE(130809)), ({ const Value t209636 = get(q2_83120->v, NM(2160), SITE(130810)); truthy(t209636) ? t209636 : Value(1.0); })}; invoke(t209634, NM(2170), SITE(130811), t209635, uint32_t(2)); }); });
}
}
double wide4_83141 = ({ double t209637 = (num(get(D9_83123, NM(97), SITE(130812))) * 2.0); (t209637 * num(get(q2_83120->v, NM(107), SITE(130813)))); }); double over18_83142 = (equal(get(K_83140, NM(40), SITE(130814)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t209638 = K_83140; ({ const Value t209639[] = {Value(Jmin(520.0, ((wide4_83141 * over18_83142) * Jmin(3.0, (num(d_83125) * 1.25)))))}; invoke(t209638, NM(148), SITE(130815), t209639, uint32_t(1)); }); });
(void)({ const Value t209640 = get(G.SEEN_201, NM(534), SITE(130816)); set(K_83140, NM(534), t209640, SITE(130817)); t209640; });
(void)({ const Value t209641 = get(G.SEEN_201, NM(73), SITE(130818)); set(K_83140, NM(73), t209641, SITE(130819)); t209641; });
(void)({ const Value t209642 = null; set(K_83140, NM(545), t209642, SITE(130820)); t209642; });
(void)({ const Value t209643 = K_83140; ({ const Value t209644[] = {get(q2_83120->v, NM(93), SITE(130821)), G.SEEN_201, get(q2_83120->v, NM(2276), SITE(130822))}; invoke(t209643, NM(271), SITE(130823), t209644, uint32_t(3)); }); });
(void)({ const Value t209645 = x_83118; invoke(t209645, NM(54), SITE(130824), nullptr, uint32_t(0)); });
(void)({ const Value t209647 = ({ const Value t209646 = get(q2_83120->v, NM(570), SITE(130825)); !t209646.none() ? t209646 : Value(1.0); }); set(x_83118, NM(151), t209647, SITE(130826)); t209647; });
(void)({ const bool t209648 = true; set(x_83118, NM(1161), Value(t209648), SITE(130827)); t209648; });
(void)({ const Value t209649 = x_83118; invoke(t209649, NM(132), SITE(130828), nullptr, uint32_t(0)); });
(void)({ const Value t209650 = x_83118; ({ const Value t209651[] = {get(box10_83119, NM(0), SITE(130829)), get(box10_83119, NM(33), SITE(130830)), get(box10_83119, NM(32), SITE(130831)), get(box10_83119, NM(155), SITE(130832))}; invoke(t209650, NM(227), SITE(130833), t209651, uint32_t(4)); }); });
(void)({ const Value t209652 = x_83118; invoke(t209652, NM(254), SITE(130834), nullptr, uint32_t(0)); });
(void)({ const Value t209653 = x_83118; ({ const Value t209654[] = {get(self, NM(508), SITE(130835)), get(box10_83119, NM(0), SITE(130836)), Value((num(({ Value t209655 = get(box10_83119, NM(33), SITE(130837)); add(t209655, get(q2_83120->v, NM(1732), SITE(130838))); })) - num(at11_83127))), get(box10_83119, NM(32), SITE(130839)), tall_83128}; invoke(t209653, NM(152), SITE(130840), t209654, uint32_t(5)); }); });
Value own8_83143 = made(SHAPE(1979), {get(q2_83120->v, NM(68), SITE(130841)), get(q2_83120->v, NM(107), SITE(130842)), Value(k_83130), hid_83137});
(void)({ const Value t209656 = x_83118; invoke(t209656, NM(54), SITE(130843), nullptr, uint32_t(0)); });
(void)({ const Value t209657 = x_83118; ({ const Value t209658[] = {add(get(box10_83119, NM(0), SITE(130844)), Value(mid6_83124)), ({ Value t209659 = get(box10_83119, NM(33), SITE(130845)); add(t209659, get(q2_83120->v, NM(1732), SITE(130846))); })}; invoke(t209657, NM(153), SITE(130847), t209658, uint32_t(2)); }); });
(void)({ const Value t209660 = x_83118; ({ const Value t209661[] = {get(q2_83120->v, NM(107), SITE(130848)), get(q2_83120->v, NM(107), SITE(130849))}; invoke(t209660, NM(128), SITE(130850), t209661, uint32_t(2)); }); });
(void)({ const Value t209662 = O2_83135; ({ const Value t209663[] = {x_83118, get(q2_83120->v, NM(93), SITE(130851)), get(q2_83120->v, NM(2276), SITE(130852)), own8_83143}; invoke(t209662, NM(757), SITE(130853), t209663, uint32_t(4)); }); });
(void)({ const Value t209664 = x_83118; invoke(t209664, NM(61), SITE(130854), nullptr, uint32_t(0)); });
Value cx_83144 = ({ Value t209666 = add(get(box10_83119, NM(0), SITE(130855)), Value(mid6_83124)); add(t209666, Value(({ Value t209665 = get(D9_83123, NM(0), SITE(130856)); (num(t209665) * num(get(q2_83120->v, NM(107), SITE(130857)))); }))); }); double cy_83145 = ({ Value t209669 = ({ Value t209667 = get(box10_83119, NM(33), SITE(130858)); add(t209667, get(q2_83120->v, NM(1732), SITE(130859))); }); (num(t209669) - ({ Value t209668 = get(D9_83123, NM(33), SITE(130860)); (num(t209668) * num(get(q2_83120->v, NM(107), SITE(130861)))); })); }); double r_83146 = (wide4_83141 / 2.0);
if (!truthy(get(D9_83123, NM(513), SITE(130862)))) {
(void)({ const Value t209670 = self; ({ const Value t209671[] = {x_83118, K_83140, cx_83144, Value(cy_83145), Value(r_83146), Value(over18_83142)}; invoke(t209670, NM(1921), SITE(130863), t209671, uint32_t(6)); }); });
}
if (truthy(get(K_83140, NM(545), SITE(130864)))) {
(void)({ const Value t209672 = get(get(G.Tach_202, NM(3160), SITE(130865)), NM(26), SITE(130866)); ({ Arr* t209673 = array(4); t209673->push(K_83140); t209673->push(x_83118); t209673->push(made(SHAPE(1980), {cx_83144, Value(Jmax(r_83146, (56.0 + (r_83146 * 0.8)))), Value(((cy_83145 - r_83146) - 15.0))})); spread(t209673, get(K_83140, NM(545), SITE(130867))); const Value t209673r = invoke(t209672, NM(272), SITE(130868), t209673->a, uint32_t(t209673->n)); keep(t209673); t209673r; }); });
}
Value w_83147 = get(C3_83122, NM(513), SITE(130869)); double R3_83148 = (num(get(self, NM(65), SITE(130870))) / num(d_83125));
(void)({ const Value t209674 = x_83118; invoke(t209674, NM(54), SITE(130871), nullptr, uint32_t(0)); });
(void)({ const Value t209675 = x_83118; ({ const Value t209676[] = {({ Value t209678 = add(get(box10_83119, NM(0), SITE(130872)), Value(mid6_83124)); add(t209678, Value(({ Value t209677 = get(w_83147, NM(0), SITE(130873)); (num(t209677) * num(get(q2_83120->v, NM(107), SITE(130874)))); }))); }), Value(({ Value t209683 = ({ Value t209679 = get(box10_83119, NM(33), SITE(130875)); add(t209679, get(q2_83120->v, NM(1732), SITE(130876))); }); (num(t209683) - ({ Value t209682 = ({ const Value t209680 = _Cab_83062->v; ({ const Value t209681[] = {get(q2_83120->v, NM(898), SITE(130877))}; invoke(t209680, NM(3153), SITE(130878), t209681, uint32_t(1)); }); }); (num(t209682) * num(get(q2_83120->v, NM(107), SITE(130879)))); })); }))}; invoke(t209675, NM(153), SITE(130880), t209676, uint32_t(2)); }); });
(void)({ const Value t209684 = x_83118; ({ const Value t209685[] = {Value(1.0), ({ const Value t209686 = get(w_83147, NM(2800), SITE(130881)); truthy(t209686) ? t209686 : Value(1.0); })}; invoke(t209684, NM(128), SITE(130882), t209685, uint32_t(2)); }); });
(void)({ const Value t209687 = x_83118; ({ const Value t209688[] = {(truthy(get(E2_83121, NM(605), SITE(130885))) ? ({ const Value t209689[] = {Value((num(get(q2_83120->v, NM(335), SITE(130883))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp12_3670, undefined, t209689, uint32_t(3)); }) : get(q2_83120->v, NM(335), SITE(130884)))}; invoke(t209687, NM(526), SITE(130886), t209688, uint32_t(1)); }); });
(void)({ const Value t209690 = x_83118; ({ const Value t209691[] = {get(self, NM(182), SITE(130887)), Value((-R3_83148)), Value((-R3_83148)), Value((2.0 * R3_83148)), Value((2.0 * R3_83148))}; invoke(t209690, NM(152), SITE(130888), t209691, uint32_t(5)); }); });
if (truthy(({ const Value t209692 = get(O2_83135, NM(190), SITE(130889)); ({ const Value t209693[] = {Value(function(w14157, "", 1, {}, 2))}; invoke(t209692, NM(8), SITE(130890), t209693, uint32_t(1)); }); }))) {
{
(void)({ const Value t209694 = x_83118; ({ const Value t209695[] = {get(q2_83120->v, NM(107), SITE(130891)), get(q2_83120->v, NM(107), SITE(130892))}; invoke(t209694, NM(128), SITE(130893), t209695, uint32_t(2)); }); });
(void)({ const Value t209696 = O2_83135; ({ const Value t209697[] = {x_83118, get(q2_83120->v, NM(93), SITE(130894)), Value(0.0), ({ Obj* t209698 = object(2); copyInto(t209698, own8_83143); t209698->put(NM(259), Value(1.0)); Value{t209698}; })}; invoke(t209696, NM(757), SITE(130895), t209697, uint32_t(4)); }); });
}
}
(void)({ const Value t209699 = x_83118; invoke(t209699, NM(61), SITE(130896), nullptr, uint32_t(0)); });
if (truthy(get(D9_83123, NM(513), SITE(130897)))) {
(void)({ const Value t209700 = self; ({ const Value t209701[] = {x_83118, K_83140, cx_83144, Value(cy_83145), Value(r_83146), Value(over18_83142)}; invoke(t209700, NM(1921), SITE(130898), t209701, uint32_t(6)); }); });
}
(void)({ const Value t209702 = x_83118; invoke(t209702, NM(61), SITE(130899), nullptr, uint32_t(0)); });
return Value(true);
}
// spud 126073
Value w14193(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_3788;
}
// brick 126997
Value w14359(const Call& c) { (void)c;     Value p_83629 = c[0]; Value t210964 = c[1]; if (t210964.undef()) t210964 = TX(3489); Value c2_83630 = t210964; 
(void)({ const Value t210965 = p_83629; ({ const Value t210966[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_83630}; invoke(t210965, NM(97), SITE(131644), t210966, uint32_t(5)); }); });
(void)({ const Value t210967 = p_83629; ({ const Value t210968[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5035), Value(0.008)}; invoke(t210967, NM(156), SITE(131645), t210968, uint32_t(3)); }); });
return undefined;
}
// spray 127870
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value o_83987 = c[0]; Value u_83988 = c[1]; 
(void)({ const Value t211636[] = {o_83987, Value((G.STAND2_3835 - 0.1)), Value(9.0), Value(8.0), TX(900), TX(661)}; call(G.pose2_3851, undefined, t211636, uint32_t(6)); });
(void)({ const double t211637 = 0.24; put(o_83987, Value(3.0), Value(t211637)); t211637; });
(void)({ const double t211638 = (-0.26); put(o_83987, Value(6.0), Value(t211638)); t211638; });
(void)({ const double t211639 = ((-18.0) * G.D5_3811); put(o_83987, Value(8.0), Value(t211639)); t211639; });
(void)({ const double t211640 = (G.AN_3831 + 0.05); put(o_83987, Value(7.0), Value(t211640)); t211640; });
(void)({ const Value t211641 = o_83987; const Value t211642 = Value(11.0); const Value t211643 = element(t211641, t211642); const Value t211644 = add(t211643, Value((0.05 * std::sin((num(u_83988) * 2.7))))); put(t211641, t211642, t211644); t211644; });
(void)({ const Value t211645 = o_83987; const Value t211646 = Value(12.0); const Value t211647 = element(t211645, t211646); const Value t211648 = add(t211647, Value((0.06 * std::sin((num(u_83988) * 3.9))))); put(t211645, t211646, t211648); t211648; });
return undefined;
}
// on 130231
Value w14609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(93), SITE(134726)), Value(0.0), 3));
}
// function 131943
Value w14781(const Call& c) { (void)c;   const Value open10_85832 = c.fn->held_()[0];  Value __85853 = c[0]; Value g_85854 = c[1]; 
return ({ Value t217368 = add(TX(1340), g_85854); f14777(t217368, add(TX(13433), add(g_85854, Value(1.0))), 0.7, Value(1.4), 0.01, TX(26), open10_85832); });
}
// function 133135
Value w14901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_86210 = c[0]; 
return ({ const Value t218880 = b_86210; !truthy(t218880) ? t218880 : ({ const Value t218879[] = {Value(function(w14902, "", 2, {b_86210, self}, 2))}; construct(global(NM(1742), SITE(138717)), t218879, uint32_t(1)); }); });
}
// function 133383
Value w14990(const Call& c) { Globals& G = *now_; (void)c;     Value e_86351 = c[0]; 
return Value(({ double t219676 = ({ Value t219673 = ({ const Value t219671[] = {e_86351, TX(6947), TX(13513), TX(13516)}; call(G.at9_3983, undefined, t219671, uint32_t(4)); }); (num(t219673) * ({ double t219672 = (num(get(e_86351, NM(3416), SITE(139239))) * 1.3); (t219672 + (0.4 * num(get(e_86351, NM(223), SITE(139240))))); })); }); (t219676 * num(({ const Value t219674 = e_86351; ({ const Value t219675[] = {Value(58.0), Value(215.0)}; invoke(t219674, NM(368), SITE(139241), t219675, uint32_t(2)); }); }))); }));
}
// warm13 133517
Value w15116(const Call& c) { Globals& G = *now_; (void)c;     Value e_86479 = c[0]; 
return ({ const Value t220554[] = {get(e_86479, NM(70), SITE(139652)), Value(25.0), Value(30.0)}; call(G.up3_3981, undefined, t220554, uint32_t(3)); });
}
// function 133548
Value w15136(const Call& c) { (void)c;     Value e_86500 = c[0]; 
return Value(1.0);
}
// i_ 133745
Value w15290(const Call& c) { (void)c;     Value z_86660 = c[0]; 
return (truthy(({ const Value t221619 = global(NM(1012), SITE(140226)); ({ const Value t221620[] = {z_86660}; invoke(t221619, NM(1227), SITE(140227), t221620, uint32_t(1)); }); })) ? z_86660 : Value(600.0));
}
// takes 134471
Value w15372(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86989 = c[0]; 
return ({ const Value t222869 = self; ({ const Value t222870[] = {k_86989}; invoke(t222869, NM(3440), SITE(141413), t222870, uint32_t(1)); }); });
}
// constructor 135573
Value w15487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_87480 = c[0]; Value t224594 = c[1]; if (t224594.undef()) t224594 = Value(function(w15488, "clock6", 0, {}, 2)); Value clock6_87481 = t224594; 
(void)({ const Value t224595 = host4_87480; set(self, NM(155), t224595, SITE(143055)); t224595; });
(void)({ const Value t224596 = clock6_87481; set(self, NM(2459), t224596, SITE(143056)); t224596; });
(void)({ const double t224597 = 1.0; set(self, NM(395), Value(t224597), SITE(143057)); t224597; });
(void)({ const double t224598 = 1.0; set(self, NM(2188), Value(t224598), SITE(143058)); t224598; });
(void)({ const double t224599 = 0.0; set(self, NM(692), Value(t224599), SITE(143059)); t224599; });
(void)({ const Value t224600 = null; set(self, NM(83), t224600, SITE(143060)); t224600; });
(void)({ const Value t224601 = null; set(self, NM(907), t224601, SITE(143061)); t224601; });
(void)({ const double t224602 = (chance() * 3000.0); set(self, NM(72), Value(t224602), SITE(143062)); t224602; });
(void)({ const double t224603 = 0.0; set(self, NM(1520), Value(t224603), SITE(143063)); t224603; });
return self;
}
// tend 135768
Value w15511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_87552 = c[0]; Value came_87553 = c[1]; 
if (truthy(({ const Value t224812 = want_87552; !truthy(t224812) ? t224812 : get(get(self, NM(150), SITE(143292)), NM(2193), SITE(143293)); }))) {
{
(void)({ const double t224813 = 0.0; set(self, NM(896), Value(t224813), SITE(143294)); t224813; });
if (truthy(({ const Value t224814 = get(self, NM(1560), SITE(143295)); !truthy(t224814) ? t224814 : Value(!truthy(get(self, NM(2198), SITE(143296)))); }))) {
(void)({ const Value t224816 = ({ const Value t224815 = self; invoke(t224815, NM(539), SITE(143297), nullptr, uint32_t(0)); }); ({ const Value t224817[] = {came_87553}; invoke(t224816, NM(1224), SITE(143298), t224817, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2198), SITE(143299)))) {
return undefined;
}
Value t_87554 = ({ const Value t224818 = global(NM(997), SITE(143300)); invoke(t224818, NM(907), SITE(143301), nullptr, uint32_t(0)); });
(void)({ const Value t224820 = self; Value t224819 = get(t224820, NM(896), SITE(143302)); if (!truthy(t224819)) { t224819 = t_87554; set(t224820, NM(896), t224819, SITE(143303)); } t224819; });
if (((num(t_87554) - num(get(self, NM(896), SITE(143304)))) > 60000.0)) {
(void)({ const Value t224821 = self; invoke(t224821, NM(881), SITE(143305), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 135844
Value w15527(const Call& c) { (void)c;   Box* g_87604 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_87618 = c[0]; 
return Value(({ Value t224962 = get(c3_87618, NM(18), SITE(143393)); equal(t224962, g_87604->v); }));
}
// drift 137567
Value w15682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_88469 = c[0]; Value v_88470 = c[1]; Value dt_88471 = c[2]; 
double m3_88472 = ((std::fabs(num(v_88470)) * 0.38) * num(dt_88471));
(void)({ const Value t227361 = self; const Value t227363 = get(t227361, NM(799), SITE(145521)); const Value t227364 = add(t227363, Value(Jmax((-m3_88472), Jmin(m3_88472, (num(to_88469) - num(get(self, NM(799), SITE(145522)))))))); set(t227361, NM(799), t227364, SITE(145523)); t227364; });
if ((std::fabs(num(get(self, NM(799), SITE(145524)))) < 0.0001)) {
(void)({ const double t227365 = 0.0; set(self, NM(799), Value(t227365), SITE(145525)); t227365; });
}
(void)({ const Value t227366 = get(self, NM(799), SITE(145526)); set(self, NM(820), t227366, SITE(145527)); t227366; });
return undefined;
}
// rare 137993
Value w15711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_88598 = ({ const Value t227837 = ({ Value t227834; t227834 = ({ const Value t227835 = get(self, NM(3285), SITE(145993)); const Value t227836 = get(t227835, NM(2072), SITE(145994)); if (t227836.none()) goto L227833; call(t227836, t227835, nullptr, uint32_t(0)); }); L227833: t227834; }); truthy(t227837) ? t227837 : Value(object()); });
return Value((less(({ const Value t227838 = get(c2_88598, NM(368), SITE(145995)); truthy(t227838) ? t227838 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t227839 = get(c2_88598, NM(1741), SITE(145996)); truthy(t227839) ? t227839 : Value(0.0); }), Value(380.0), 1)));
}
// level2 138570
Value w15779(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_88774 = c.fn->held_()[0]; const Value FUEL0_88811 = c.fn->held_()[1]; const Value t_88773 = c.fn->held_()[2];  Value X_88862 = c[0]; Value Y_88863 = c[1]; 
Value W6_88864 = get(({ const Value t228804 = x_88774; ({ const Value t228805[] = {FUEL0_88811}; invoke(t228804, NM(50), SITE(147285), t228805, uint32_t(1)); }); }), NM(51), SITE(147286));
(void)({ const Value t228806 = TX(13786); set(x_88774, NM(49), t228806, SITE(147287)); t228806; });
(void)({ const Value t228807 = x_88774; ({ const Value t228808[] = {X_88862, add(Y_88863, Value(4.0)), W6_88864, Value(2.5)}; invoke(t228807, NM(235), SITE(147288), t228808, uint32_t(4)); }); });
(void)({ const Value t228809 = TX(13770); set(x_88774, NM(49), t228809, SITE(147289)); t228809; });
(void)({ const Value t228810 = x_88774; ({ const Value t228811[] = {X_88862, add(Y_88863, Value(4.0)), Value((num(W6_88864) * num(({ const Value t228812[] = {Value(({ Value t228814 = get(t_88773, NM(2242), SITE(147290)); (num(t228814) / num(({ const Value t228813 = get(self, NM(1938), SITE(147291)); truthy(t228813) ? t228813 : get(t_88773, NM(2242), SITE(147292)); }))); }))}; call(G.clamp25_4106, undefined, t228812, uint32_t(1)); })))), Value(2.5)}; invoke(t228810, NM(235), SITE(147293), t228811, uint32_t(4)); }); });
return undefined;
}
// yes 138955
Value w15818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t229164 = ({ const Value t229163 = self; invoke(t229163, NM(3579), SITE(147559), nullptr, uint32_t(0)); }); equal(t229164, get(G.NAMES9_4120, NM(3577), SITE(147560))); }) ? 1.0 : 0.0));
}
// added 140085
Value w15902(const Call& c) { (void)c;     Value l_89176 = c[0]; 
return ({ const Value t229669 = ({ const Value t229664 = global(NM(2), SITE(147964)); ({ const Value t229665[] = {({ const Value t229667 = ({ const Value t229666 = l_89176; truthy(t229666) ? t229666 : Value(array()); }); ({ const Value t229668[] = {Value(function(w15903, "", 2, {}, 2)), Value(object())}; invoke(t229667, NM(473), SITE(147965), t229668, uint32_t(2)); }); })}; invoke(t229664, NM(3), SITE(147966), t229665, uint32_t(1)); }); }); ({ const Value t229670[] = {Value(function(w15904, "", 1, {}, 2))}; invoke(t229669, NM(4), SITE(147967), t229670, uint32_t(1)); }); });
}
// coatOf 140144
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89211 = c[0]; 
return ({ const Value t229712 = get(c2_89211, NM(990), SITE(147994)); !t229712.none() ? t229712 : ({ const Value t229711[] = {Value(7.0), get(c2_89211, NM(78), SITE(147995)), get(c2_89211, NM(1), SITE(147996))}; call(G.coatFor_4229, undefined, t229711, uint32_t(3)); }); });
}
// told2 140310
Value w15963(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89293 = c[0]; 
return ({ const Value t229869[] = {Value(((num(({ const Value t229870 = get(car3_89293, NM(1863), SITE(148117)); truthy(t229870) ? t229870 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp28_4146, undefined, t229869, uint32_t(1)); });
}
// plain10 140315
Value w15967(const Call& c) { (void)c;     Value car3_89298 = c[0]; Value x_89299 = c[1]; 
return Value(({ Value t229877 = ({ const Value t229875 = get(x_89299, NM(192), SITE(148118)); !t229875.none() ? t229875 : Value(1.0); }); less(t229877, Value((0.35 - ((0.3 * num(({ const Value t229876 = get(car3_89298, NM(1863), SITE(148119)); truthy(t229876) ? t229876 : Value(0.0); }))) / 100.0))), 3); }));
}
// classFor 140647
Value w15995(const Call& c) { (void)c;     Value s2_89351 = c[0]; 
Value c2_89352 = ({ const Value t230003 = element(({ const Value t230001 = ({ const Value t229999 = ({ const Value t229997 = get(s2_89351, NM(1363), SITE(148208)); ({ const Value t229998[] = {Value(function(w15996, "", 1, {}, 2))}; invoke(t229997, NM(4), SITE(148209), t229998, uint32_t(1)); }); }); ({ const Value t230000[] = {Value(function(w15997, "", 1, {}, 2))}; invoke(t229999, NM(41), SITE(148210), t230000, uint32_t(1)); }); }); ({ const Value t230002[] = {Value(function(w15998, "", 2, {}, 2))}; invoke(t230001, NM(21), SITE(148211), t230002, uint32_t(1)); }); }), 0.0); !t230003.none() ? t230003 : Value(15.0); });
return (less(c2_89352, Value(11.6), 0) ? TX(3299) : (less(c2_89352, Value(13.6), 0) ? TX(3082) : TX(13868)));
}
// title 140711
Value w16049(const Call& c) { (void)c;      
return TX(13902);
}
// text 140714
Value w16062(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89394 = c[0]; 
return glue({TX(13909), ({ const Value t230068[] = {get(({ const Value t230069 = get(s2_89394, NM(1363), SITE(148279)); ({ const Value t230070[] = {Value(function(w16063, "", 1, {s2_89394}, 2))}; invoke(t230069, NM(326), SITE(148280), t230070, uint32_t(1)); }); }), NM(78), SITE(148281))}; call(G.ours2_4170, undefined, t230068, uint32_t(1)); }), TX(13910)});
}
// cash 140835
Value w16081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89415 = c[0]; Value v_89416 = c[1]; 
return ({ const Value t230099[] = {Value((less(v_89416, Value(0.0), 2) || less(get(s2_89415, NM(852), SITE(148305)), v_89416, 3))), TX(2966)}; call(G.need2_4307, undefined, t230099, uint32_t(2)); });
}
// haggle 140882
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89443 = c[0]; Value id_89444 = c[1]; 
(void)({ const Value t230178[] = {s2_89443}; call(G.free2_4308, undefined, t230178, uint32_t(1)); });
Value l_89445 = ({ const Value t230179 = get(s2_89443, NM(1654), SITE(148361)); ({ const Value t230180[] = {Value(function(w16095, "", 1, {id_89444}, 2))}; invoke(t230179, NM(326), SITE(148362), t230180, uint32_t(1)); }); });
(void)({ const Value t230181[] = {({ const Value t230182 = l_89445; !truthy(t230182) ? t230182 : Value(!truthy(get(l_89445, NM(1952), SITE(148363)))); }), TX(13918)}; call(G.need2_4307, undefined, t230181, uint32_t(2)); });
(void)({ const bool t230183 = true; set(l_89445, NM(1952), Value(t230183), SITE(148364)); t230183; });
Value b_89446 = ({ const Value t230184[] = {get(get(l_89445, NM(898), SITE(148365)), NM(78), SITE(148366))}; call(G.baseOf2_4224, undefined, t230184, uint32_t(1)); }); Value seen2_89447 = ({ Arr* t230185 = array(1); spread(t230185, ({ const Value t230186[] = {({ Arr* t230187 = array(2); spread(t230187, get(l_89445, NM(1784), SITE(148367))); spread(t230187, ({ const Value t230191 = ({ Value t230189; t230189 = ({ const Value t230190 = get(l_89445, NM(1951), SITE(148368)); if (t230190.none()) goto L230188; get(t230190, NM(3627), SITE(148369)); }); L230188: t230189; }); truthy(t230191) ? t230191 : Value(array()); })); Value{t230187}; })}; construct(global(NM(428), SITE(148370)), t230186, uint32_t(1)); })); Value{t230185}; }); Value arg_89448 = ({ const Value t230192[] = {({ const Value t230193 = seen2_89447; ({ const Value t230194[] = {Value(function(w16096, "", 1, {b_89446}, 2))}; invoke(t230193, NM(41), SITE(148371), t230194, uint32_t(1)); }); })}; call(G.sum3_4149, undefined, t230192, uint32_t(1)); }); double room7_89449 = (equal(get(l_89445, NM(1909), SITE(148373)), TX(2925)) ? 0.02 : (equal(get(l_89445, NM(1909), SITE(148372)), TX(191)) ? 0.08 : 0.01));
double floor9_89450 = (f4395(get(l_89445, NM(898), SITE(148374))) * 0.96); Value to_89451 = ({ const Value t230195[] = {Value(Jmax(floor9_89450, ({ double t230198 = ({ Value t230197 = get(l_89445, NM(492), SITE(148375)); (num(t230197) * (1.0 - (room7_89449 * num(({ const Value t230196[] = {s2_89443, Value(0.6), Value(1.2)}; call(G.between5_4156, undefined, t230196, uint32_t(3)); }))))); }); (t230198 - (num(arg_89448) * (equal(get(l_89445, NM(1909), SITE(148376)), TX(2925)) ? 0.5 : 0.9))); })))}; call(G.round52_4151, undefined, t230195, uint32_t(1)); });
if (truthy(({ const Value t230201 = ({ const bool t230200 = equal(get(l_89445, NM(1909), SITE(148377)), TX(2925)); !t230200 ? Value(t230200) : ({ const Value t230199[] = {s2_89443, Value(0.25)}; call(G.hit_4157, undefined, t230199, uint32_t(2)); }); }); !truthy(t230201) ? t230201 : Value(!truthy(arg_89448)); }))) {
{
(void)({ const double t230202 = 0.0; set(l_89445, NM(837), Value(t230202), SITE(148378)); t230202; });
(void)({ const bool t230203 = true; set(l_89445, NM(896), Value(t230203), SITE(148379)); t230203; });
(void)({ const Value t230206 = ({ const Value t230204 = get(s2_89443, NM(1654), SITE(148380)); ({ const Value t230205[] = {Value(function(w16097, "", 1, {l_89445}, 2))}; invoke(t230204, NM(4), SITE(148381), t230205, uint32_t(1)); }); }); set(s2_89443, NM(1654), t230206, SITE(148382)); t230206; });
(void)({ const Value t230207[] = {s2_89443, glue({TX(13919), ({ const Value t230208[] = {get(get(l_89445, NM(898), SITE(148383)), NM(78), SITE(148384))}; call(G.a_4174, undefined, t230208, uint32_t(1)); }), TX(13920)})}; call(G.note_4217, undefined, t230207, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t230210 = equal(get(l_89445, NM(1909), SITE(148385)), TX(191)); !t230210 ? Value(t230210) : ({ const Value t230209[] = {s2_89443, Value(0.12)}; call(G.hit_4157, undefined, t230209, uint32_t(2)); }); }))) {
{
(void)({ const Value t230213 = ({ const Value t230211 = get(s2_89443, NM(1654), SITE(148386)); ({ const Value t230212[] = {Value(function(w16098, "", 1, {l_89445}, 2))}; invoke(t230211, NM(4), SITE(148387), t230212, uint32_t(1)); }); }); set(s2_89443, NM(1654), t230213, SITE(148388)); t230213; });
(void)({ const Value t230214[] = {s2_89443, glue({TX(13921), ({ const Value t230215[] = {get(get(l_89445, NM(898), SITE(148389)), NM(78), SITE(148390))}; call(G.a_4174, undefined, t230215, uint32_t(1)); }), TX(13922)})}; call(G.note_4217, undefined, t230214, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t230216 = get(l_89445, NM(492), SITE(148391)); set(l_89445, NM(1205), t230216, SITE(148392)); t230216; });
(void)({ const double t230217 = Jmin(num(get(l_89445, NM(492), SITE(148393))), num(to_89451)); set(l_89445, NM(492), Value(t230217), SITE(148394)); t230217; });
return undefined;
}
// function 140920
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89465 = c[0]; 
return Value(less(get(element(G.FAULTS_4177, f3_89465), NM(500), SITE(148431)), Value(0.1), 1));
}
// sit 141273
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89599 = c[0]; Value yes_89600 = c[1]; 
(void)({ const Value t230817[] = {s2_89599}; call(G.free2_4308, undefined, t230817, uint32_t(1)); });
Value q2_89601 = get(s2_89599, NM(735), SITE(148796));
(void)({ const Value t230818[] = {q2_89601, TX(14025)}; call(G.need2_4307, undefined, t230818, uint32_t(2)); });
(void)(yes_89600 = Value(num(yes_89600)));
if (equal(({ Value t230820; t230820 = ({ const Value t230822 = ({ Value t230821 = G.SITS2_4300; element(t230821, get(q2_89601, NM(107), SITE(148797))); }); if (t230822.none()) goto L230819; get(t230822, NM(385), SITE(148798)); }); L230819: t230820; }), Value(2.0))) {
{
(void)({ const Value t230823[] = {({ const bool t230827 = !truthy(yes_89600); t230827 ? Value(t230827) : ({ const Value t230825 = ({ Value t230824 = G.SITS2_4300; element(t230824, get(q2_89601, NM(107), SITE(148799))); }); ({ const Value t230826[] = {s2_89599}; invoke(t230825, NM(1220), SITE(148800), t230826, uint32_t(1)); }); }); }), (equal(get(q2_89601, NM(107), SITE(148801)), TX(2592)) ? TX(14026) : TX(14027))}; call(G.need2_4307, undefined, t230823, uint32_t(2)); });
(void)({ const Value t230828 = null; set(s2_89599, NM(735), t230828, SITE(148802)); t230828; });
(void)({ const Value t230829 = G.W5_4366; ({ const Value t230830[] = {s2_89599, q2_89601, yes_89600}; invoke(t230829, NM(1790), SITE(148803), t230830, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230831[] = {({ const Value t230838 = ({ const bool t230834 = !truthy(yes_89600); t230834 ? Value(t230834) : ({ const Value t230832 = listed({TX(603), TX(14028), TX(14029)}); ({ const Value t230833[] = {get(q2_89601, NM(107), SITE(148804))}; invoke(t230832, NM(241), SITE(148805), t230833, uint32_t(1)); }); }); }); truthy(t230838) ? t230838 : ({ const Value t230836 = ({ Value t230835 = G.SITS2_4300; element(t230835, get(q2_89601, NM(107), SITE(148806))); }); ({ const Value t230837[] = {s2_89599}; invoke(t230836, NM(1220), SITE(148807), t230837, uint32_t(1)); }); }); }), TX(14030)}; call(G.need2_4307, undefined, t230831, uint32_t(2)); });
(void)({ const Value t230839 = null; set(s2_89599, NM(735), t230839, SITE(148808)); t230839; });
Value r_89602 = ({ const Value t230841 = get(q2_89601, NM(1), SITE(148809)); !truthy(t230841) ? t230841 : ({ Value t230840 = G.RIVALS_4204; element(t230840, get(q2_89601, NM(1), SITE(148810))); }); }); Value m3_89603 = ({ const Value t230843 = get(q2_89601, NM(1), SITE(148811)); !truthy(t230843) ? t230843 : ({ Value t230842 = get(s2_89599, NM(1841), SITE(148812)); element(t230842, get(q2_89601, NM(1), SITE(148813))); }); });
if (equal(get(q2_89601, NM(107), SITE(148814)), TX(14031))) {
{
if (truthy(yes_89600)) {
{
Value c2_89604 = ({ const Value t230846 = ({ const Value t230844 = get(s2_89599, NM(1363), SITE(148815)); ({ const Value t230845[] = {Value(function(w16140, "", 1, {}, 2))}; invoke(t230844, NM(326), SITE(148816), t230845, uint32_t(1)); }); }); truthy(t230846) ? t230846 : element(get(s2_89599, NM(1363), SITE(148817)), 0.0); });
if (truthy(c2_89604)) {
(void)({ Value t230848 = get(c2_89604, NM(1824), SITE(148820)); ({ const double t230847 = Jmax(5.0, (num(get(get(c2_89604, NM(1824), SITE(148818)), NM(37), SITE(148819))) - 10.0)); set(t230848, NM(37), Value(t230847), SITE(148821)); t230847; }); });
}
(void)({ const bool t230849 = true; set(m3_89603, NM(1912), Value(t230849), SITE(148822)); t230849; });
(void)({ const Value t230850[] = {s2_89599, glue({TX(14032), get(r_89602, NM(86), SITE(148823)), TX(14033), ({ const Value t230851[] = {({ const Value t230852[] = {r_89602}; call(G.he_4212, undefined, t230852, uint32_t(1)); })}; call(G.cap2_4214, undefined, t230851, uint32_t(1)); }), TX(14034)})}; call(G.note_4217, undefined, t230850, uint32_t(2)); });
}
} else {
{
({ const Value t230853 = m3_89603; const Value t230855 = get(t230853, NM(1909), SITE(148824)); const double t230856 = (num(t230855) + 1.0); set(t230853, NM(1909), Value(t230856), SITE(148825)); t230856; });
(void)({ const Value t230857[] = {s2_89599, glue({get(r_89602, NM(86), SITE(148826)), TX(14035)})}; call(G.note_4217, undefined, t230857, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230858 = equal(get(q2_89601, NM(107), SITE(148827)), TX(603)); !t230858 ? Value(t230858) : yes_89600; }))) {
{
(void)({ const Value t230859[] = {s2_89599, Value(2.0)}; call(G.known2_4221, undefined, t230859, uint32_t(2)); });
Value c2_89606 = element(get(s2_89599, NM(1363), SITE(148828)), 0.0);
if (truthy(({ const Value t230860 = c2_89606; !truthy(t230860) ? t230860 : lengthOf(get(c2_89606, NM(1802), SITE(148829)), SITE(148830)); }))) {
(void)({ Value t230870 = get(s2_89599, NM(295), SITE(148838)); Value t230871 = get(c2_89606, NM(78), SITE(148839)); ({ const Value t230869 = ({ const Value t230861 = global(NM(39), SITE(148831)); ({ Arr* t230862 = array(3); t230862->push(({ const Value t230864 = ({ Value t230863 = get(s2_89599, NM(295), SITE(148832)); element(t230863, get(c2_89606, NM(78), SITE(148833))); }); !t230864.none() ? t230864 : Value(99.0); })); spread(t230862, ({ const Value t230867 = ({ const Value t230865 = get(c2_89606, NM(1802), SITE(148834)); ({ const Value t230866[] = {Value(function(w16141, "", 1, {}, 2))}; invoke(t230865, NM(4), SITE(148835), t230866, uint32_t(1)); }); }); ({ const Value t230868[] = {Value(function(w16142, "", 1, {}, 2))}; invoke(t230867, NM(41), SITE(148836), t230868, uint32_t(1)); }); })); t230862->push(Value(99.0)); const Value t230862r = invoke(t230861, NM(251), SITE(148837), t230862->a, uint32_t(t230862->n)); keep(t230862); t230862r; }); }); put(t230870, t230871, t230869); t230869; }); });
}
(void)({ const Value t230872[] = {s2_89599, ({ const Value t230873[] = {s2_89599, TX(14036), ({ Arr* t230874 = array(3); t230874->push(TX(14037)); t230874->push(TX(14038)); spread(t230874, (truthy(({ Value t230876; t230876 = lengthOf(({ const Value t230877 = c2_89606; if (t230877.none()) goto L230875; get(t230877, NM(1802), SITE(148840)); }), SITE(148841)); L230875: t230876; })) ? listed({TX(14039)}) : Value(array()))); Value{t230874}; })}; call(G.say2_4159, undefined, t230873, uint32_t(3)); })}; call(G.note_4217, undefined, t230872, uint32_t(2)); });
}
}
if (truthy(({ const bool t230878 = equal(get(q2_89601, NM(107), SITE(148842)), TX(14028)); !t230878 ? Value(t230878) : yes_89600; }))) {
{
(void)({ const Value t230879[] = {Value(!truthy(get(s2_89599, NM(1889), SITE(148843)))), TX(3044)}; call(G.need2_4307, undefined, t230879, uint32_t(2)); });
(void)({ const bool t230880 = true; set(s2_89599, NM(1889), Value(t230880), SITE(148844)); t230880; });
(void)f4391(s2_89599, Value(180.0), TX(3321));
(void)({ const Value t230881[] = {s2_89599, Value(3.0)}; call(G.known2_4221, undefined, t230881, uint32_t(2)); });
if ((Jmod(num(get(s2_89599, NM(1789), SITE(148845))), 2.0) == 0.0)) {
for (Walk t230882(({ const Value t230883 = global(NM(2), SITE(148846)); ({ const Value t230884[] = {G.CLASSES_4187}; invoke(t230883, NM(415), SITE(148847), t230884, uint32_t(1)); }); })); t230882.next();) { Value c2_89609 = t230882.now();
(void)f4410(s2_89599, c2_89609);
}
}
(void)({ const Value t230885[] = {s2_89599, TX(14040)}; call(G.note_4217, undefined, t230885, uint32_t(2)); });
}
}
if (equal(get(q2_89601, NM(107), SITE(148848)), TX(14029))) {
{
if (truthy(yes_89600)) {
{
(void)f4391(s2_89599, Value(250.0), TX(2598));
(void)({ Value t230888 = get(s2_89599, NM(1815), SITE(148849)); ({ const Value t230887 = ({ const Value t230886[] = {s2_89599}; call(G.stamp2_4243, undefined, t230886, uint32_t(1)); }); set(t230888, NM(1981), t230887, SITE(148850)); t230887; }); });
if (truthy(({ const Value t230889[] = {s2_89599, Value(0.25)}; call(G.hit_4157, undefined, t230889, uint32_t(2)); }))) {
{
(void)({ const Value t230890[] = {s2_89599, Value((-15.0))}; call(G.known2_4221, undefined, t230890, uint32_t(2)); });
(void)({ const Value t230892 = add(({ const Value t230891[] = {s2_89599}; call(G.stamp2_4243, undefined, t230891, uint32_t(1)); }), Value(8.0)); set(s2_89599, NM(1898), t230892, SITE(148851)); t230892; });
(void)({ const Value t230893[] = {s2_89599, TX(14041), TX(2577)}; call(G.note_4217, undefined, t230893, uint32_t(3)); });
}
} else {
(void)({ const Value t230894[] = {s2_89599, TX(14042)}; call(G.note_4217, undefined, t230894, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t230895 = Jmax(0.0, (num(get(m3_89603, NM(1909), SITE(148852))) - 1.0)); set(m3_89603, NM(1909), Value(t230895), SITE(148853)); t230895; });
(void)({ const Value t230896[] = {s2_89599, Value(1.0)}; call(G.known2_4221, undefined, t230896, uint32_t(2)); });
(void)({ const Value t230897[] = {s2_89599, TX(14043)}; call(G.note_4217, undefined, t230897, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230898 = equal(get(q2_89601, NM(107), SITE(148854)), TX(2785)); !t230898 ? Value(t230898) : yes_89600; }))) {
{
Value c2_89610 = ({ const Value t230899 = get(s2_89599, NM(1363), SITE(148855)); ({ const Value t230900[] = {Value(function(w16143, "", 1, {s2_89599}, 2))}; invoke(t230899, NM(326), SITE(148856), t230900, uint32_t(1)); }); }); Value v_89611 = ({ const Value t230901[] = {Value(f4395(c2_89610))}; call(G.round52_4151, undefined, t230901, uint32_t(1)); });
(void)f4391(s2_89599, v_89611, TX(3135));
(void)({ const Value t230904 = ({ const Value t230902 = get(s2_89599, NM(1363), SITE(148857)); ({ const Value t230903[] = {Value(function(w16144, "", 1, {c2_89610}, 2))}; invoke(t230902, NM(4), SITE(148858), t230903, uint32_t(1)); }); }); set(s2_89599, NM(1363), t230904, SITE(148859)); t230904; });
(void)({ const Value t230907 = ({ const Value t230905 = get(s2_89599, NM(1825), SITE(148860)); ({ const Value t230906[] = {Value(function(w16145, "", 1, {c2_89610}, 2))}; invoke(t230905, NM(4), SITE(148861), t230906, uint32_t(1)); }); }); set(s2_89599, NM(1825), t230907, SITE(148862)); t230907; });
(void)({ const Value t230908[] = {s2_89599, glue({TX(2765), ({ const Value t230909[] = {get(c2_89610, NM(78), SITE(148863))}; call(G.the_4171, undefined, t230909, uint32_t(1)); }), TX(14044), ({ const Value t230910[] = {v_89611}; call(G.money_4150, undefined, t230910, uint32_t(1)); }), TX(14045)})}; call(G.note_4217, undefined, t230908, uint32_t(2)); });
}
}
if (truthy(({ const bool t230911 = equal(get(q2_89601, NM(107), SITE(148864)), TX(235)); !t230911 ? Value(t230911) : yes_89600; }))) {
{
(void)({ const Value t230912[] = {s2_89599, Value(120.0)}; call(G.cash_4310, undefined, t230912, uint32_t(2)); });
(void)f4391(s2_89599, Value((-120.0)), TX(2598));
Value c2_89615 = element(get(s2_89599, NM(1363), SITE(148865)), 0.0);
if (truthy(({ const Value t230913[] = {s2_89599, Value(0.55)}; call(G.hit_4157, undefined, t230913, uint32_t(2)); }))) {
{
Value kind3_89616 = ({ const Value t230914[] = {s2_89599, ({ const Value t230915[] = {get(c2_89615, NM(78), SITE(148866))}; call(G.kindsFor_4176, undefined, t230915, uint32_t(1)); })}; call(G.pick4_4155, undefined, t230914, uint32_t(2)); });
(void)({ const Value t230920 = ({ const Value t230918 = ({ Arr* t230916 = array(2); spread(t230916, get(c2_89615, NM(836), SITE(148867))); t230916->push(made(SHAPE(671), {kind3_89616, Value(Jround(num(({ const Value t230917[] = {s2_89599, Value(45.0), Value(90.0)}; call(G.between5_4156, undefined, t230917, uint32_t(3)); }))))})); Value{t230916}; }); ({ const Value t230919[] = {Value((-2.0))}; invoke(t230918, NM(187), SITE(148868), t230919, uint32_t(1)); }); }); set(c2_89615, NM(836), t230920, SITE(148869)); t230920; });
(void)({ const Value t230921[] = {s2_89599, glue({TX(14046), ({ const Value t230922 = get(element(G.TYRES2_4175, kind3_89616), NM(18), SITE(148870)); invoke(t230922, NM(1872), SITE(148871), nullptr, uint32_t(0)); }), TX(14047)}), TX(2609)}; call(G.note_4217, undefined, t230921, uint32_t(3)); });
}
} else {
(void)({ const Value t230923[] = {s2_89599, TX(14048)}; call(G.note_4217, undefined, t230923, uint32_t(2)); });
}
}
}
if (equal(get(q2_89601, NM(107), SITE(148872)), TX(925))) {
{
if (truthy(({ const Value t230924 = yes_89600; !truthy(t230924) ? t230924 : get(s2_89599, NM(1849), SITE(148873)); }))) {
{
(void)({ const Value t230925[] = {s2_89599}; call(G.evening_4309, undefined, t230925, uint32_t(1)); });
(void)({ const Value t230927 = ({ const Value t230926[] = {add(get(s2_89599, NM(1862), SITE(148874)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp28_4146, undefined, t230926, uint32_t(3)); }); set(s2_89599, NM(1862), t230927, SITE(148875)); t230927; });
(void)({ const bool t230928 = true; set(m3_89603, NM(1912), Value(t230928), SITE(148876)); t230928; });
(void)({ const Value t230929[] = {s2_89599, TX(14049)}; call(G.note_4217, undefined, t230929, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230930 = equal(get(q2_89601, NM(107), SITE(148877)), TX(4336)); !t230930 ? Value(t230930) : yes_89600; }))) {
{
Value c2_89617 = ({ const Value t230933 = ({ const Value t230931 = get(s2_89599, NM(1363), SITE(148878)); ({ const Value t230932[] = {Value(function(w16146, "", 1, {s2_89599}, 2))}; invoke(t230931, NM(326), SITE(148879), t230932, uint32_t(1)); }); }); truthy(t230933) ? t230933 : element(get(s2_89599, NM(1363), SITE(148880)), 0.0); });
(void)f4391(s2_89599, Value(400.0), TX(2598));
(void)({ Value t230935 = get(c2_89617, NM(1824), SITE(148883)); ({ const double t230934 = Jmax(5.0, (num(get(get(c2_89617, NM(1824), SITE(148881)), NM(37), SITE(148882))) - 25.0)); set(t230935, NM(37), Value(t230934), SITE(148884)); t230934; }); });
(void)({ const double t230936 = Jmax(8.0, (num(get(c2_89617, NM(1808), SITE(148885))) - 14.0)); set(c2_89617, NM(1808), Value(t230936), SITE(148886)); t230936; });
(void)({ const Value t230937[] = {s2_89599, TX(14050)}; call(G.note_4217, undefined, t230937, uint32_t(2)); });
}
}
if (truthy(({ const bool t230938 = equal(get(q2_89601, NM(107), SITE(148887)), TX(7724)); !t230938 ? Value(t230938) : yes_89600; }))) {
{
(void)({ const Value t230939[] = {s2_89599}; call(G.evening_4309, undefined, t230939, uint32_t(1)); });
for (Walk t230940(({ const Value t230941 = global(NM(2), SITE(148888)); ({ const Value t230942[] = {G.RIVALS_4204}; invoke(t230941, NM(415), SITE(148889), t230942, uint32_t(1)); }); })); t230940.next();) { Value id_89619 = t230940.now();
{
Value p_89620 = element(G.RIVALS_4204, id_89619);
(void)({ Value t230947 = element(get(s2_89599, NM(1841), SITE(148893)), id_89619); ({ const Value t230946 = ({ const Value t230943[] = {Value(({ Value t230945 = element(get(({ Value t230944 = G.T3_4166; element(t230944, get(p_89620, NM(78), SITE(148890))); }), NM(1774), SITE(148891)), 0.0); (num(t230945) * num(get(p_89620, NM(820), SITE(148892)))); }))}; call(G.r2_4147, undefined, t230943, uint32_t(1)); }); set(t230947, NM(1094), t230946, SITE(148894)); t230946; }); });
}
}
(void)({ const Value t230948[] = {s2_89599, TX(14051)}; call(G.note_4217, undefined, t230948, uint32_t(2)); });
}
}
if (equal(get(q2_89601, NM(107), SITE(148895)), TX(14052))) {
{
if (truthy(yes_89600)) {
{
(void)({ const Value t230949[] = {s2_89599}; call(G.evening_4309, undefined, t230949, uint32_t(1)); });
(void)({ const bool t230950 = true; set(m3_89603, NM(1912), Value(t230950), SITE(148896)); t230950; });
(void)({ const double t230951 = Jmax(0.0, (num(get(m3_89603, NM(1909), SITE(148897))) - 1.0)); set(m3_89603, NM(1909), Value(t230951), SITE(148898)); t230951; });
(void)({ const Value t230952[] = {s2_89599, glue({TX(14053), get(r_89602, NM(86), SITE(148899)), TX(2585), ({ const Value t230953[] = {({ const Value t230954[] = {r_89602}; call(G.he_4212, undefined, t230954, uint32_t(1)); })}; call(G.cap2_4214, undefined, t230953, uint32_t(1)); }), TX(14054)})}; call(G.note_4217, undefined, t230952, uint32_t(2)); });
}
} else {
{
({ const Value t230955 = m3_89603; const Value t230957 = get(t230955, NM(1909), SITE(148900)); const double t230958 = (num(t230957) + 1.0); set(t230955, NM(1909), Value(t230958), SITE(148901)); t230958; });
(void)({ const Value t230959[] = {s2_89599, glue({get(r_89602, NM(86), SITE(148902)), TX(14055)})}; call(G.note_4217, undefined, t230959, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230960 = equal(get(q2_89601, NM(107), SITE(148903)), TX(6825)); !t230960 ? Value(t230960) : yes_89600; }))) {
{
(void)({ const Value t230961[] = {s2_89599}; call(G.evening_4309, undefined, t230961, uint32_t(1)); });
(void)({ const Value t230962[] = {s2_89599, Value(2.5)}; call(G.known2_4221, undefined, t230962, uint32_t(2)); });
(void)({ const Value t230963[] = {s2_89599, ({ const Value t230964[] = {s2_89599, TX(6825), listed({TX(14056), TX(14057)})}; call(G.say2_4159, undefined, t230964, uint32_t(3)); })}; call(G.note_4217, undefined, t230963, uint32_t(2)); });
}
}
if (truthy(({ const bool t230965 = equal(get(q2_89601, NM(107), SITE(148904)), TX(12675)); !t230965 ? Value(t230965) : yes_89600; }))) {
{
Value c2_89621 = ({ const Value t230966 = get(s2_89599, NM(1363), SITE(148905)); ({ const Value t230967[] = {Value(function(w16147, "", 1, {s2_89599}, 2))}; invoke(t230966, NM(326), SITE(148906), t230967, uint32_t(1)); }); });
if (truthy(({ const Value t230968[] = {s2_89599, Value(0.25)}; call(G.hit_4157, undefined, t230968, uint32_t(2)); }))) {
{
(void)({ const double t230969 = Jmax(6.0, (num(get(c2_89621, NM(1780), SITE(148907))) - 9.0)); set(c2_89621, NM(1780), Value(t230969), SITE(148908)); t230969; });
(void)({ const Value t230970[] = {s2_89599, TX(14058), TX(2577)}; call(G.note_4217, undefined, t230970, uint32_t(3)); });
}
} else {
{
(void)({ const double t230971 = 0.8; set(c2_89621, NM(1809), Value(t230971), SITE(148909)); t230971; });
(void)({ const Value t230972[] = {s2_89599, TX(14059)}; call(G.note_4217, undefined, t230972, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_89601, NM(107), SITE(148910)), TX(495))) {
{
if (truthy(yes_89600)) {
{
(void)({ const Value t230973[] = {s2_89599, Value(60.0)}; call(G.cash_4310, undefined, t230973, uint32_t(2)); });
(void)f4391(s2_89599, Value((-60.0)), TX(2598));
(void)({ Value t230976 = get(s2_89599, NM(1815), SITE(148911)); ({ const Value t230975 = ({ const Value t230974[] = {s2_89599}; call(G.stamp2_4243, undefined, t230974, uint32_t(1)); }); set(t230976, NM(1945), t230975, SITE(148912)); t230975; }); });
(void)({ const Value t230977[] = {s2_89599, TX(14060), TX(2609)}; call(G.note_4217, undefined, t230977, uint32_t(3)); });
}
} else {
{
(void)({ const double t230978 = 0.0; set(get(s2_89599, NM(1815), SITE(148913)), NM(1945), Value(t230978), SITE(148914)); t230978; });
(void)({ const Value t230979[] = {s2_89599, TX(14061)}; call(G.note_4217, undefined, t230979, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230980 = equal(get(q2_89601, NM(107), SITE(148915)), TX(927)); !t230980 ? Value(t230980) : yes_89600; }))) {
{
(void)({ const Value t230981[] = {s2_89599}; call(G.evening_4309, undefined, t230981, uint32_t(1)); });
(void)f4391(s2_89599, Value(170.0), TX(2598));
Value c2_89623 = ({ const Value t230982 = get(s2_89599, NM(1363), SITE(148916)); ({ const Value t230983[] = {Value(function(w16148, "", 1, {s2_89599}, 2))}; invoke(t230982, NM(326), SITE(148917), t230983, uint32_t(1)); }); });
(void)({ Value t230985 = get(c2_89623, NM(1824), SITE(148920)); ({ const double t230984 = Jmax(5.0, (num(get(get(c2_89623, NM(1824), SITE(148918)), NM(37), SITE(148919))) - 6.0)); set(t230985, NM(37), Value(t230984), SITE(148921)); t230984; }); });
if (truthy(get(c2_89623, NM(1822), SITE(148922)))) {
(void)({ const Value t230986 = c2_89623; const Value t230988 = get(t230986, NM(1822), SITE(148923)); const Value t230989 = add(t230988, Value(600.0)); set(t230986, NM(1822), t230989, SITE(148924)); t230989; });
}
(void)({ const bool t230990 = true; set(m3_89603, NM(1912), Value(t230990), SITE(148925)); t230990; });
(void)({ const Value t230991[] = {s2_89599, TX(14062)}; call(G.note_4217, undefined, t230991, uint32_t(2)); });
}
}
if (equal(get(q2_89601, NM(107), SITE(148926)), TX(636))) {
{
if (truthy(yes_89600)) {
{
(void)({ const Value t230992[] = {s2_89599, Value(90.0)}; call(G.cash_4310, undefined, t230992, uint32_t(2)); });
(void)f4391(s2_89599, Value((-90.0)), TX(2598));
(void)({ const double t230993 = 1.0; set(get(s2_89599, NM(1815), SITE(148927)), NM(945), Value(t230993), SITE(148928)); t230993; });
(void)({ const Value t230994[] = {s2_89599, TX(14063)}; call(G.note_4217, undefined, t230994, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t230995[] = {s2_89599, Value(0.3)}; call(G.hit_4157, undefined, t230995, uint32_t(2)); }))) {
{
double v_89625 = Jmin(260.0, Jmax(0.0, num(get(s2_89599, NM(852), SITE(148929)))));
(void)f4391(s2_89599, Value((-v_89625)), TX(2598));
(void)({ const Value t230996[] = {s2_89599, glue({TX(14064), ({ const Value t230997[] = {Value(v_89625)}; call(G.money_4150, undefined, t230997, uint32_t(1)); }), TX(14065)}), TX(2577)}; call(G.note_4217, undefined, t230996, uint32_t(3)); });
}
} else {
(void)({ const Value t230998[] = {s2_89599, TX(14066)}; call(G.note_4217, undefined, t230998, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_89601, NM(107), SITE(148930)), TX(14067))) {
{
Value c2_89626 = ({ const Value t230999 = get(s2_89599, NM(1363), SITE(148931)); ({ const Value t231000[] = {Value(function(w16149, "", 1, {s2_89599}, 2))}; invoke(t230999, NM(326), SITE(148932), t231000, uint32_t(1)); }); });
if (truthy(({ const Value t231001 = yes_89600; !truthy(t231001) ? t231001 : c2_89626; }))) {
{
for (Walk t231002(get(c2_89626, NM(1801), SITE(148933))); t231002.next();) { Value x_89629 = t231002.now();
(void)({ const bool t231004 = ({ const bool t231003 = true; set(x_89629, NM(1784), Value(t231003), SITE(148934)); t231003; }); set(x_89629, NM(1763), Value(t231004), SITE(148935)); t231004; });
}
if (truthy(({ const Value t231005[] = {s2_89599, Value(0.16)}; call(G.hit_4157, undefined, t231005, uint32_t(2)); }))) {
{
(void)({ const double t231006 = Jmax(40.0, (num(get(c2_89626, NM(31), SITE(148936))) - 12.0)); set(c2_89626, NM(31), Value(t231006), SITE(148937)); t231006; });
(void)({ const Value t231007[] = {s2_89599, glue({TX(14068), ({ const Value t231008[] = {get(c2_89626, NM(78), SITE(148938))}; call(G.the_4171, undefined, t231008, uint32_t(1)); }), TX(14069)}), TX(2577)}; call(G.note_4217, undefined, t231007, uint32_t(3)); });
}
} else {
(void)({ const Value t231009[] = {s2_89599, glue({TX(14068), ({ const Value t231010[] = {get(c2_89626, NM(78), SITE(148939))}; call(G.the_4171, undefined, t231010, uint32_t(1)); }), TX(14070)})}; call(G.note_4217, undefined, t231009, uint32_t(2)); });
}
}
} else {
(void)({ const Value t231011[] = {s2_89599, TX(14071)}; call(G.note_4217, undefined, t231011, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t231012 = equal(get(q2_89601, NM(107), SITE(148940)), TX(2815)); !t231012 ? Value(t231012) : yes_89600; }))) {
{
(void)({ const Value t231013 = get(s2_89599, NM(1825), SITE(148941)); ({ const Value t231014[] = {get(q2_89601, NM(192), SITE(148942))}; invoke(t231013, NM(5), SITE(148943), t231014, uint32_t(1)); }); });
(void)({ const Value t231015[] = {s2_89599, glue({TX(14072), get(r_89602, NM(86), SITE(148944)), TX(14073), ({ const Value t231016[] = {get(get(q2_89601, NM(192), SITE(148945)), NM(1934), SITE(148946))}; call(G.money_4150, undefined, t231016, uint32_t(1)); }), TX(14074)})}; call(G.note_4217, undefined, t231015, uint32_t(2)); });
}
}
if (truthy(({ const bool t231017 = equal(get(q2_89601, NM(107), SITE(148947)), TX(2817)); !t231017 ? Value(t231017) : yes_89600; }))) {
(void)({ const Value t231021 = ({ const Value t231019 = ({ Arr* t231018 = array(2); spread(t231018, get(s2_89599, NM(385), SITE(148948))); t231018->push(get(q2_89601, NM(327), SITE(148949))); Value{t231018}; }); ({ const Value t231020[] = {Value((-2.0))}; invoke(t231019, NM(187), SITE(148950), t231020, uint32_t(1)); }); }); set(s2_89599, NM(385), t231021, SITE(148951)); t231021; });
}
if (truthy(({ const bool t231022 = equal(get(q2_89601, NM(107), SITE(148952)), TX(2820)); !t231022 ? Value(t231022) : yes_89600; }))) {
{
(void)({ const Value t231023 = get(s2_89599, NM(1654), SITE(148953)); ({ const Value t231024[] = {get(q2_89601, NM(156), SITE(148954))}; invoke(t231023, NM(5), SITE(148955), t231024, uint32_t(1)); }); });
(void)({ const Value t231025[] = {s2_89599, glue({TX(14075), ({ const Value t231026[] = {get(get(get(q2_89601, NM(156), SITE(148956)), NM(898), SITE(148957)), NM(78), SITE(148958))}; call(G.a_4174, undefined, t231026, uint32_t(1)); }), TX(2585), ({ const Value t231027[] = {get(get(q2_89601, NM(156), SITE(148959)), NM(492), SITE(148960))}; call(G.money_4150, undefined, t231027, uint32_t(1)); }), TX(2624)})}; call(G.note_4217, undefined, t231025, uint32_t(2)); });
}
}
if (equal(get(q2_89601, NM(107), SITE(148961)), TX(2822))) {
(void)({ Value t231029 = get(s2_89599, NM(1815), SITE(148962)); ({ const double t231028 = 1.0; put(t231029, add(TX(302), get(s2_89599, NM(368), SITE(148963))), Value(t231028)); t231028; }); });
}
if (truthy(({ const bool t231030 = equal(get(q2_89601, NM(107), SITE(148964)), TX(2822)); !t231030 ? Value(t231030) : yes_89600; }))) {
{
(void)({ const Value t231031[] = {s2_89599, Value(1.0)}; call(G.known2_4221, undefined, t231031, uint32_t(2)); });
(void)({ const Value t231032[] = {s2_89599, TX(14076)}; call(G.note_4217, undefined, t231032, uint32_t(2)); });
}
}
if (truthy(({ const bool t231033 = equal(get(q2_89601, NM(107), SITE(148965)), TX(2816)); !t231033 ? Value(t231033) : yes_89600; }))) {
{
(void)({ const Value t231034[] = {s2_89599, Value(5.0)}; call(G.cash_4310, undefined, t231034, uint32_t(2)); });
(void)f4391(s2_89599, Value((-5.0)), TX(2598));
(void)({ const Value t231038 = ({ const Value t231035[] = {Value(({ Value t231037 = element(get(({ Value t231036 = G.T3_4166; element(t231036, get(r_89602, NM(78), SITE(148966))); }), NM(1774), SITE(148967)), 0.0); (num(t231037) * num(get(r_89602, NM(820), SITE(148968)))); }))}; call(G.r2_4147, undefined, t231035, uint32_t(1)); }); set(m3_89603, NM(1094), t231038, SITE(148969)); t231038; });
(void)({ const Value t231039[] = {s2_89599, glue({TX(14077), get(r_89602, NM(86), SITE(148970)), TX(14078), ({ const Value t231040[] = {get(m3_89603, NM(1094), SITE(148971))}; call(G.sec4_4152, undefined, t231040, uint32_t(1)); }), TX(14079), ({ const Value t231041[] = {r_89602}; call(G.he_4212, undefined, t231041, uint32_t(1)); }), TX(14080)})}; call(G.note_4217, undefined, t231039, uint32_t(2)); });
}
}
if (truthy(({ const bool t231042 = equal(get(q2_89601, NM(107), SITE(148972)), TX(2821)); !t231042 ? Value(t231042) : yes_89600; }))) {
{
(void)({ const Value t231044 = ({ const Value t231043[] = {add(get(s2_89599, NM(1862), SITE(148973)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp28_4146, undefined, t231043, uint32_t(3)); }); set(s2_89599, NM(1862), t231044, SITE(148974)); t231044; });
(void)({ const Value t231045[] = {s2_89599, Value(1.5)}; call(G.known2_4221, undefined, t231045, uint32_t(2)); });
(void)({ const Value t231046[] = {s2_89599, TX(14081)}; call(G.note_4217, undefined, t231046, uint32_t(2)); });
}
}
if (truthy(({ const bool t231047 = equal(get(q2_89601, NM(107), SITE(148975)), TX(2618)); !t231047 ? Value(t231047) : yes_89600; }))) {
{
(void)({ const Value t231048[] = {s2_89599, Value(400.0)}; call(G.cash_4310, undefined, t231048, uint32_t(2)); });
(void)f4391(s2_89599, Value((-400.0)), TX(2598));
(void)({ Value t231051 = get(s2_89599, NM(1815), SITE(148976)); ({ const Value t231050 = add(({ const Value t231049[] = {s2_89599}; call(G.stamp2_4243, undefined, t231049, uint32_t(1)); }), Value(4.0)); set(t231051, NM(1953), t231050, SITE(148977)); t231050; }); });
}
}
if (equal(get(q2_89601, NM(107), SITE(148978)), TX(4343))) {
{
if (truthy(yes_89600)) {
{
Value c2_89630 = ({ const Value t231056 = ({ const Value t231052 = get(s2_89599, NM(1363), SITE(148979)); ({ const Value t231053[] = {Value(function(w16151, "", 1, {s2_89599}, 2))}; invoke(t231052, NM(326), SITE(148980), t231053, uint32_t(1)); }); }); truthy(t231056) ? t231056 : ({ const Value t231054 = get(s2_89599, NM(1363), SITE(148981)); ({ const Value t231055[] = {Value(function(w16153, "", 1, {s2_89599}, 2))}; invoke(t231054, NM(326), SITE(148982), t231055, uint32_t(1)); }); }); });
if (truthy(({ const Value t231057 = c2_89630; !truthy(t231057) ? t231057 : get(s2_89599, NM(1849), SITE(148983)); }))) {
(void)({ const Value t231058 = G.A2_4311; ({ const Value t231059[] = {s2_89599, get(c2_89630, NM(1), SITE(148984))}; invoke(t231058, NM(351), SITE(148985), t231059, uint32_t(2)); }); });
}
(void)({ const double t231060 = Jmax(0.0, (num(get(m3_89603, NM(1909), SITE(148986))) - 1.0)); set(m3_89603, NM(1909), Value(t231060), SITE(148987)); t231060; });
}
}
}
}
return undefined;
}
// stage 141536
Value w16160(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89660 = c[0]; Value v_89661 = c[1]; 
Value e_89662 = get(s2_89660, NM(1899), SITE(149089));
(void)({ const Value t231167[] = {({ const Value t231168 = e_89662; !truthy(t231168) ? t231168 : Value(equal(get(e_89662, NM(1681), SITE(149090)), TX(3064))); }), TX(13955)}; call(G.need2_4307, undefined, t231167, uint32_t(2)); });
if (truthy(({ const bool t231169 = !looseEqual(v_89661, null); !t231169 ? Value(t231169) : get(e_89662, NM(1920), SITE(149091)); }))) {
(void)({ const Value t231170 = G.A2_4311; ({ const Value t231171[] = {s2_89660, v_89661}; invoke(t231170, NM(1921), SITE(149092), t231171, uint32_t(2)); }); });
}
(void)({ const Value t231172 = TX(2798); set(e_89662, NM(988), t231172, SITE(149093)); t231172; });
(void)({ const Value t231173 = TX(494); set(e_89662, NM(1681), t231173, SITE(149094)); t231173; });
return undefined;
}
// weekSum 141608
Value w16178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89694 = c[0]; 
Value n3_89695 = get(f4464(s2_89694), NM(1887), SITE(149172));
return ({ const Value t231256 = listed({listed({TX(3321), Value((num(n3_89695) * num(({ const Value t231253[] = {s2_89694}; call(G.shiftPay_4242, undefined, t231253, uint32_t(1)); }))))}), listed({TX(2796), Value((truthy(get(s2_89694, NM(1851), SITE(149176))) ? (-Jround(({ Value t231255 = get(get(s2_89694, NM(1851), SITE(149173)), NM(37), SITE(149174)); Jmin(num(t231255), num(({ const Value t231254[] = {get(s2_89694, NM(1851), SITE(149175))}; call(G.weekly_4319, undefined, t231254, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3286), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_89694, NM(1363), SITE(149177)), SITE(149178))) - 1.0))))})}); ({ const Value t231257[] = {Value(function(w16179, "", 1, {}, 2))}; invoke(t231256, NM(4), SITE(149179), t231257, uint32_t(1)); }); });
}
// function 141614
Value w16183(const Call& c) { (void)c;   const Value s2_89699 = c.fn->held_()[0];  Value v_89700 = c[0]; 
return Value(less(v_89700, Value((1500.0 + (num(get(s2_89699, NM(18), SITE(149183))) * 90.0))), 2));
}
// foeOf 141663
Value w16187(const Call& c) { Globals& G = *now_; (void)c;     Value x_89707 = c[0]; 
Value l_89708 = ({ const Value t231268 = G.GROUPC_4325; ({ const Value t231269[] = {Value(function(w16188, "", 1, {}, 2))}; invoke(t231268, NM(4), SITE(149191), t231269, uint32_t(1)); }); }); Value n3_89709 = ({ const Value t231270 = l_89708; ({ const Value t231271[] = {x_89707}; invoke(t231270, NM(328), SITE(149192), t231271, uint32_t(1)); }); });
return ((less(n3_89709, Value(0.0), 3) && less(lengthOf(l_89708, SITE(149194)), Value(1.0), 1)) ? element(l_89708, ({ Value t231272 = add(n3_89709, Value(1.0)); Jmod(num(t231272), num(lengthOf(l_89708, SITE(149193)))); })) : element(G.SHOWPAIR_4324, x_89707));
}
// function 142700
Value w16256(const Call& c) { Globals& G = *now_; (void)c;   const Value l_89859 = c.fn->held_()[0];  Value q2_89870 = c[0]; 
return Value(Jpow((num(q2_89870) - ({ Value t231829 = ({ const Value t231828[] = {l_89859}; call(G.sum3_4149, undefined, t231828, uint32_t(1)); }); (num(t231829) / num(lengthOf(l_89859, SITE(149854)))); })), 2.0));
}
// function 142747
Value w16301(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89932 = c.fn->held_()[0]; const Value c2_89935 = c.fn->held_()[1];  Value x_89951 = c[0]; 
return ({ const Value t232306[] = {s2_89932, c2_89935, x_89951, Value(false)}; call(G.spell2_4273, undefined, t232306, uint32_t(4)); });
}
// function 142765
Value w16318(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89932 = c.fn->held_()[0]; const Value c2_89935 = c.fn->held_()[1]; const Value m3_89976 = c.fn->held_()[2];  Value h4_89977 = c[0]; 
Value q2_89978 = ({ const Value t232347[] = {s2_89932, c2_89935, h4_89977}; call(G.mixJob_4315, undefined, t232347, uint32_t(3)); });
return ({ const Value t232348[] = {glue({({ const Value t232349[] = {m3_89976}; call(G.cap2_4214, undefined, t232349, uint32_t(1)); }), TX(3261), (equal(h4_89977, TX(2704)) ? TX(14436) : element(({ const Value t232350 = get(element(G.HANDS_4185, h4_89977), NM(18), SITE(150331)); ({ const Value t232351[] = {TX(183)}; invoke(t232350, NM(45), SITE(150332), t232351, uint32_t(1)); }); }), 0.0))}), listed({TX(4250), get(c2_89935, NM(1), SITE(150333)), m3_89976, h4_89977}), made(SHAPE(644), {get(q2_89978, NM(500), SITE(150334)), Value((equal(h4_89977, TX(2704)) ? 1.0 : 0.0)), ({ const Value t232353 = glue({(equal(m3_89976, TX(13842)) ? glue({TX(2651), ({ const Value t232352[] = {Value((f4396(c2_89935, undefined, undefined) * 0.006))}; call(G.sec4_4152, undefined, t232352, uint32_t(1)); }), TX(14437)}) : TX(14438)), TX(183), (equal(h4_89977, TX(2704)) ? (truthy(get(c2_89935, NM(1812), SITE(150336))) ? TX(14439) : glue({TX(14440), Value(Jround((num(get(q2_89978, NM(884), SITE(150335))) * 100.0))), TX(14441)})) : TX(26))}); invoke(t232353, NM(1025), SITE(150337), nullptr, uint32_t(0)); }), (truthy(({ const Value t232359[] = {s2_89932, c2_89935}; call(G.ready5_4241, undefined, t232359, uint32_t(2)); })) ? (truthy(({ const Value t232358 = ({ const bool t232357 = equal(({ Value t232355; t232355 = ({ const Value t232356 = get(c2_89935, NM(557), SITE(150338)); if (t232356.none()) goto L232354; get(t232356, NM(107), SITE(150339)); }); L232354: t232355; }), m3_89976); !t232357 ? Value(t232357) : get(get(c2_89935, NM(557), SITE(150340)), NM(1220), SITE(150341)); }); !truthy(t232358) ? t232358 : get(get(c2_89935, NM(557), SITE(150342)), NM(2201), SITE(150343)); })) ? TX(13998) : TX(26)) : TX(2865))})}; call(G.ch_4359, undefined, t232348, uint32_t(3)); });
}
// function 143706
Value w16448(const Call& c) { (void)c;     Value c2_90253 = c[0]; 
return ({ const Value t233172 = c2_90253; ({ const Value t233173[] = {TX(3505), Value(function(w16449, "", 1, {c2_90253}, 2))}; invoke(t233172, NM(2073), SITE(151367), t233173, uint32_t(2)); }); });
}
// function 143706
Value w16449(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90253 = c.fn->held_()[0];  Value p_90254 = c[0]; 
(void)({ const Value t233174[] = {p_90254, ({ Obj* t233175 = object(4); t233175->put(NM(93), get(c2_90253, NM(93), SITE(151368))); t233175->put(NM(3140), ({ const Value t233176 = get(get(c2_90253, NM(81), SITE(151369)), NM(3140), SITE(151370)); !t233176.none() ? t233176 : Value(0.75); })); t233175->put(NM(820), get(get(c2_90253, NM(81), SITE(151371)), NM(3652), SITE(151372))); copyInto(t233175, ({ const Value t233177 = get(get(c2_90253, NM(81), SITE(151373)), NM(2158), SITE(151374)); truthy(t233177) ? t233177 : Value(object()); })); Value{t233175}; })}; call(G.television_3754, undefined, t233174, uint32_t(2)); });
if (!truthy(get(get(c2_90253, NM(81), SITE(151375)), NM(3652), SITE(151376)))) {
(void)({ const Value t233178 = p_90254; ({ const Value t233179[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t233180 = (0.05 * std::sin((num(get(c2_90253, NM(93), SITE(151377))) * 9.0))); (t233180 * std::sin((num(get(c2_90253, NM(93), SITE(151378))) * 5.3))); })))}; invoke(t233178, NM(280), SITE(151379), t233179, uint32_t(5)); }); });
}
return undefined;
}
// function 145630
Value w16796(const Call& c) { (void)c;   const Value h4_90986 = c.fn->held_()[0];  Value n3_90987 = c[0]; 
return ({ const Value t235020[] = {({ const Value t235021 = h4_90986; ({ const Value t235022[] = {n3_90987, add(n3_90987, Value(2.0))}; invoke(t235021, NM(187), SITE(152856), t235022, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(152855)), undefined, t235020, uint32_t(2)); });
}
// function 146306
Value w16858(const Call& c) { (void)c;     Value p2_91156 = c[0]; 
(void)({ const Value t235522 = p2_91156; ({ const Value t235523[] = {TX(14864), TX(14865)}; invoke(t235522, NM(755), SITE(153248), t235523, uint32_t(2)); }); });
(void)({ const Value t235524 = p2_91156; ({ const Value t235525[] = {TX(14864), Value(0.0), TX(14866), Value(0.003)}; invoke(t235524, NM(755), SITE(153249), t235525, uint32_t(4)); }); });
return undefined;
}
// pinion 146330
Value w16860(const Call& c) { (void)c;     Value p_91159 = c[0]; 
(void)({ const Value t235553 = p_91159; ({ const Value t235554[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3743)}; invoke(t235553, NM(97), SITE(153263), t235554, uint32_t(5)); }); });
(void)({ const Value t235555 = p_91159; ({ const Value t235556[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(14871)}; invoke(t235555, NM(97), SITE(153264), t235556, uint32_t(5)); }); });
(void)({ const Value t235557 = p_91159; ({ const Value t235558[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(14867)}; invoke(t235557, NM(571), SITE(153265), t235558, uint32_t(2)); }); });
for (Walk t235559(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t235559.next();) { const Value t235560 = listOf(t235559.now()); Value a2_91160 = element(t235560, 0.0); Value b_91161 = element(t235560, 1.0);
(void)({ const Value t235561 = p_91159; ({ const Value t235562[] = {(truthy(b_91161) ? listed({listed({Value(0.132), add(a2_91160, Value(0.004))}), listed({Value(0.2), add(a2_91160, Value(0.01))}), listed({Value(0.2), add(a2_91160, Value(0.02))}), listed({Value(0.132), add(a2_91160, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_91160) - 0.006))}), listed({Value(0.19), Value((num(a2_91160) - 0.008))}), listed({Value(0.16), add(a2_91160, Value(0.004))})})), (truthy(b_91161) ? TX(2431) : TX(3693)), Value(1.0), Value(0.003)}; invoke(t235561, NM(571), SITE(153266), t235562, uint32_t(4)); }); });
}
(void)({ const Value t235563 = p_91159; ({ const Value t235564[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(3944), Value(0.008)}; invoke(t235563, NM(156), SITE(153267), t235564, uint32_t(3)); }); });
(void)({ const Value t235565 = p_91159; ({ const Value t235566[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(3942), Value(1.0), Value(0.004)}; invoke(t235565, NM(97), SITE(153268), t235566, uint32_t(7)); }); });
(void)({ const Value t235567 = p_91159; ({ const Value t235568[] = {TX(14872), Value(0.272), Value(0.063), Value(0.022), TX(4025)}; invoke(t235567, NM(93), SITE(153269), t235568, uint32_t(5)); }); });
(void)({ const Value t235569 = p_91159; ({ const Value t235570[] = {TX(14873), Value(0.272), Value(0.036), Value(0.022), TX(4025)}; invoke(t235569, NM(93), SITE(153270), t235570, uint32_t(5)); }); });
return undefined;
}
// things18 146846
Value w16911(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_91291 = c[0]; 
Value V3_91292 = get(shop2_91291, NM(2067), SITE(153550)); Value P14_91293 = get(shop2_91291, NM(418), SITE(153551));
if (truthy(get(P14_91293, NM(892), SITE(153552)))) {
return Value(array());
}
return listed({(truthy(({ const Value t235925[] = {get(P14_91293, NM(176), SITE(153565)), TX(3911)}; call(G.has7_4546, undefined, t235925, uint32_t(2)); })) ? made(SHAPE(2342), {TX(1318), ({ const Value t235917 = V3_91292; ({ const Value t235918[] = {Value((num(get(P14_91293, NM(99), SITE(153553))) - 1.78))}; invoke(t235917, NM(76), SITE(153554), t235918, uint32_t(1)); }); }), Value(({ Value t235920 = get(V3_91292, NM(799), SITE(153555)); (num(t235920) - ({ double t235919 = (G.HIGH7_4538 - 0.0); (t235919 * num(get(V3_91292, NM(107), SITE(153556)))); })); })), Value((1.26 * num(get(V3_91292, NM(107), SITE(153557))))), Value((0.2 * num(get(V3_91292, NM(107), SITE(153558)))))}) : made(SHAPE(2342), {TX(1318), ({ const Value t235921 = V3_91292; ({ const Value t235922[] = {Value((num(get(P14_91293, NM(217), SITE(153559))) - 0.12))}; invoke(t235921, NM(76), SITE(153560), t235922, uint32_t(1)); }); }), Value(({ Value t235924 = get(V3_91292, NM(799), SITE(153561)); (num(t235924) - ({ double t235923 = G.HIGH7_4538; (t235923 * num(get(V3_91292, NM(107), SITE(153562)))); })); })), Value((0.28 * num(get(V3_91292, NM(107), SITE(153563))))), Value((0.6 * num(get(V3_91292, NM(107), SITE(153564)))))})), made(SHAPE(2342), {TX(1130), ({ const Value t235926 = V3_91292; ({ const Value t235927[] = {Value((num(get(P14_91293, NM(99), SITE(153566))) - 1.55))}; invoke(t235926, NM(76), SITE(153567), t235927, uint32_t(1)); }); }), ({ Value t235928 = get(V3_91292, NM(33), SITE(153568)); add(t235928, Value((0.14 * num(get(V3_91292, NM(107), SITE(153569)))))); }), Value((0.9 * num(get(V3_91292, NM(107), SITE(153570))))), Value((0.34 * num(get(V3_91292, NM(107), SITE(153571)))))})});
}
// function 147011
Value w16931(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91344 = c[0]; 
const Value t236063 = c2_91344; needObject(t236063); Value P14_91345 = get(t236063, NM(601), SITE(153649)); Value w_91346 = ({ const Value t236064[] = {TX(2704), get(P14_91345, NM(420), SITE(153650)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t236064, uint32_t(3)); }); double x_91347 = (num(get(get(get(P14_91345, NM(6), SITE(153651)), NM(3684), SITE(153652)), NM(0), SITE(153653))) - 0.22);
(void)({ const Value t236067 = ({ const Value t236065 = w_91346; ({ const Value t236066[] = {Value(x_91347), Value(1.1)}; invoke(t236065, NM(886), SITE(153654), t236066, uint32_t(2)); }); }); ({ const Value t236068[] = {Value(1.0)}; invoke(t236067, NM(613), SITE(153655), t236068, uint32_t(1)); }); });
Value t0_91348 = get(w_91346, NM(93), SITE(153656));
(void)({ const Value t236077 = ({ const Value t236075 = ({ const Value t236073 = ({ const Value t236071 = ({ const Value t236069 = w_91346; ({ const Value t236070[] = {TX(166), Value(3.6)}; invoke(t236069, NM(890), SITE(153657), t236070, uint32_t(2)); }); }); ({ const Value t236072[] = {TX(743), Value(1.2)}; invoke(t236071, NM(890), SITE(153658), t236072, uint32_t(2)); }); }); ({ const Value t236074[] = {TX(655), Value(2.6), made(SHAPE(95), {TX(606), TX(14836)})}; invoke(t236073, NM(890), SITE(153659), t236074, uint32_t(3)); }); }); ({ const Value t236076[] = {get(P14_91345, NM(420), SITE(153660)), Value(1.1)}; invoke(t236075, NM(886), SITE(153661), t236076, uint32_t(2)); }); }); invoke(t236077, NM(82), SITE(153662), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91346, NM(93), SITE(153663)), Value(array()), listed({listed({add(t0_91348, Value(0.2)), TX(912), Value(2.0), Value(0.9)}), listed({add(t0_91348, Value(3.5)), TX(14762), Value(2.0), Value(0.9)})}), Value(function(w16932, "at", 1, {w_91346, t0_91348}, 2))});
}
// what 147590
Value w17032(const Call& c) { (void)c;     Value p2_91620 = c[0]; 
return f4947(p2_91620, Value(object()));
}
// play 147657
Value w17067(const Call& c) { (void)c;   const Value d_91695 = c.fn->held_()[0];  Value c2_91697 = c[0]; 
return f5103(c2_91697, d_91695);
}
// function 149237
Value w17171(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91972 = c[0]; 
Value w_91973 = ({ const Value t237545[] = {TX(2708), get(get(c2_91972, NM(601), SITE(154575)), NM(420), SITE(154576))}; construct(G.Way2_4423, t237545, uint32_t(2)); });
(void)({ const Value t237554 = ({ const Value t237552 = ({ const Value t237550 = ({ const Value t237548 = ({ const Value t237546 = w_91973; ({ const Value t237547[] = {Value(1.0)}; invoke(t237546, NM(613), SITE(154577), t237547, uint32_t(1)); }); }); ({ const Value t237549[] = {TX(47), Value(7.0), made(SHAPE(795), {made(SHAPE(2394), {Value(0.1), Value(0.75)})})}; invoke(t237548, NM(890), SITE(154578), t237549, uint32_t(3)); }); }); ({ const Value t237551[] = {TX(907), Value(0.8)}; invoke(t237550, NM(890), SITE(154579), t237551, uint32_t(2)); }); }); ({ const Value t237553[] = {TX(667), Value(2.0)}; invoke(t237552, NM(890), SITE(154580), t237553, uint32_t(2)); }); }); invoke(t237554, NM(82), SITE(154581), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91973, NM(93), SITE(154582)), listed({listed({Value(8.0), TX(2708), TX(15076)})}), listed({listed({Value(0.98), TX(988), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(988), Value(0.0), Value(0.2)})}), Value(function(w17172, "at", 1, {w_91973, c2_91972}, 2))});
}
// function 150117
Value w17334(const Call& c) { (void)c;   const Value v_92406 = c.fn->held_()[0]; const Value s2_92411 = c.fn->held_()[1]; const Value g_92409 = c.fn->held_()[2]; const Value p_92410 = c.fn->held_()[3];   
(void)({ const bool t238767 = true; set(v_92406, NM(896), Value(t238767), SITE(155616)); t238767; });
for (Walk t238768(listed({s2_92411, g_92409, p_92410})); t238768.next();) { Value q2_92417 = t238768.now();
{ try {
(void)({ Value t238771; t238771 = ({ const Value t238772 = q2_92417; if (t238772.none()) goto L238770; invoke(t238772, NM(3315), SITE(155617), nullptr, uint32_t(0)); }); L238770: t238771; });
}
 catch (Thrown& t238769) { (void)t238769; 
} }
}
return undefined;
}
// X 150579
Value w17399(const Call& c) { (void)c;   const double cx_92573 = num(c.fn->held_()[0]); const double k_92569 = num(c.fn->held_()[1]);  Value m3_92575 = c[0]; 
return Value((cx_92573 + (num(m3_92575) * k_92569)));
}
// function 150853
Value w17445(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92748 = c.fn->held_()[0];  Value p2_92765 = c[0]; 
(void)({ const Value t240124[] = {p2_92765}; call(G.creeper_3729, undefined, t240124, uint32_t(1)); });
(void)({ const Value t240125 = p2_92765; ({ const Value t240126[] = {Value(0.12), Value(0.125), Value(function(w17446, "", 1, {t_92748}, 2))}; invoke(t240125, NM(404), SITE(157017), t240126, uint32_t(3)); }); });
return undefined;
}
// frame 151025
Value w17494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92858 = c[0]; 
Value s2_92859 = get(self, NM(331), SITE(157316)); Value n3_92860 = ({ const Value t240452 = ({ Value t240449; t240449 = ({ const Value t240450 = get(self, NM(3285), SITE(157317)); const Value t240451 = get(t240450, NM(2229), SITE(157318)); if (t240451.none()) goto L240448; call(t240451, t240450, nullptr, uint32_t(0)); }); L240448: t240449; }); !t240452.none() ? t240452 : Value(2.0); });
if (truthy(({ const Value t240458 = ({ const bool t240453 = !truthy(get(get(self, NM(204), SITE(157319)), NM(1746), SITE(157320))); t240453 ? Value(t240453) : get(global(NM(30), SITE(157321)), NM(919), SITE(157322)); }); truthy(t240458) ? t240458 : ({ Value t240455; t240455 = ({ const Value t240456 = get(self, NM(3285), SITE(157323)); const Value t240457 = get(t240456, NM(2653), SITE(157324)); if (t240457.none()) goto L240454; call(t240457, t240456, nullptr, uint32_t(0)); }); L240454: t240455; }); }))) {
return undefined;
}
(void)({ const Value t240459 = get(self, NM(870), SITE(157325)); ({ const Value t240460[] = {get(s2_92859, NM(392), SITE(157326))}; invoke(t240459, NM(425), SITE(157327), t240460, uint32_t(1)); }); });
if (!equal(n3_92860, get(s2_92859, NM(2229), SITE(157328)))) {
{
(void)({ const Value t240461 = n3_92860; set(s2_92859, NM(2229), t240461, SITE(157329)); t240461; });
(void)({ const bool t240462 = true; set(self, NM(1313), Value(t240462), SITE(157330)); t240462; });
}
}
if (!truthy(n3_92860)) {
{
Value at11_92862 = ({ const Value t240463 = listed({get(get(self, NM(99), SITE(157331)), NM(3274), SITE(157332)), get(get(self, NM(99), SITE(157333)), NM(3314), SITE(157334))}); invoke(t240463, NM(42), SITE(157335), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1313), SITE(157336))) && equal(at11_92862, get(self, NM(148), SITE(157337))))) {
return undefined;
}
(void)({ const Value t240464 = at11_92862; set(self, NM(148), t240464, SITE(157338)); t240464; });
(void)({ const Value t240465 = s2_92859; ({ const Value t240466[] = {Value(0.000001)}; invoke(t240465, NM(370), SITE(157339), t240466, uint32_t(1)); }); });
(void)({ const Value t240467 = s2_92859; invoke(t240467, NM(3078), SITE(157340), nullptr, uint32_t(0)); });
(void)({ const Value t240468 = s2_92859; invoke(t240468, NM(271), SITE(157341), nullptr, uint32_t(0)); });
(void)({ const bool t240469 = false; set(self, NM(1313), Value(t240469), SITE(157342)); t240469; });
return undefined;
}
}
Value wait_92861 = ({ const Value t240471 = add(({ const Value t240470 = get(self, NM(822), SITE(157343)); truthy(t240470) ? t240470 : Value(0.0); }), dt_92858); set(self, NM(822), t240471, SITE(157344)); t240471; });
if ((!truthy(get(self, NM(1313), SITE(157345))) && less(wait_92861, Value((truthy(({ const Value t240474 = ({ const Value t240473 = ({ const Value t240472 = get(s2_92859, NM(304), SITE(157346)); truthy(t240472) ? t240472 : get(s2_92859, NM(1980), SITE(157347)); }); truthy(t240473) ? t240473 : get(s2_92859, NM(1904), SITE(157348)); }); truthy(t240474) ? t240474 : Value(!truthy(get(get(s2_92859, NM(1305), SITE(157349)), NM(497), SITE(157350)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t240475 = 0.0; set(self, NM(822), Value(t240475), SITE(157351)); t240475; });
(void)({ const bool t240476 = false; set(self, NM(1313), Value(t240476), SITE(157352)); t240476; });
(void)({ const Value t240477 = s2_92859; ({ const Value t240478[] = {wait_92861}; invoke(t240477, NM(370), SITE(157353), t240478, uint32_t(1)); }); });
(void)({ const Value t240479 = s2_92859; invoke(t240479, NM(271), SITE(157354), nullptr, uint32_t(0)); });
if (({ bool t240482 = !!truthy(get(s2_92859, NM(304), SITE(157355))); !equal(Value(t240482), ({ const Value t240480 = get(get(self, NM(204), SITE(157356)), NM(43), SITE(157357)); ({ const Value t240481[] = {TX(15170)}; invoke(t240480, NM(2207), SITE(157358), t240481, uint32_t(1)); }); })); })) {
(void)({ const Value t240483 = self; invoke(t240483, NM(1844), SITE(157359), nullptr, uint32_t(0)); });
}
return undefined;
}
// away 151280
Value w17536(const Call& c) { Globals& G = *now_; (void)c;     Value G14_92974 = c[0]; Value t_92975 = c[1]; 
return Value((truthy(({ const Value t240658[] = {G14_92974}; call(G.pushed2_4741, undefined, t240658, uint32_t(1)); })) ? ({ double t240657 = ((-0.95) * num(({ const Value t240656[] = {Value(Jmin(1.0, (num(t_92975) / 1.2)))}; call(G.ease21_4724, undefined, t240656, uint32_t(1)); }))); (t240657 * Jmax(0.0, (num(t_92975) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_92975)), 2.0))));
}
// function 151357
Value w17545(const Call& c) { (void)c;   const Value d_92990 = c.fn->held_()[0];  Value c2_92991 = c[0]; 
return f5283(c2_92991, d_92990);
}
// engine 151633
Value w17582(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_93081 = c[0]; 
return ({ Value t240858; t240858 = ({ const Value t240859 = get(self, NM(3374), SITE(157659)); const Value t240860 = get(t240859, NM(1780), SITE(157660)); if (t240860.none()) goto L240857; ({ const Value t240861[] = {on13_93081}; call(t240860, t240859, t240861, uint32_t(1)); }); }); L240857: t240858; });
}
// bale 152064
Value f17646(double a2_93318, double y_93319, Value p_93296, Value R3_93298) { 
(void)({ const Value t241512 = p_93296; ({ const Value t241513[] = {Value(a2_93318), Value(y_93319), Value(0.92), Value(0.46), ({ const Value t241514 = p_93296; ({ const Value t241515[] = {Value(0.0), Value((y_93319 + 0.46)), Value(0.0), Value(y_93319), listed({Value(0.0), TX(15325)}), listed({Value(1.0), TX(15326)})}; invoke(t241514, NM(192), SITE(158029), t241515, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t241512, NM(97), SITE(158030), t241513, uint32_t(7)); }); });
{ double i_93320 = 0.0;
for (; (i_93320 < 26.0); (i_93320 = (i_93320 + 1.0))) {
{
double u_93321 = ((a2_93318 + 0.05) + (num(call(R3_93298, undefined, nullptr, uint32_t(0))) * 0.74)); double v_93322 = ((y_93319 + 0.05) + (num(call(R3_93298, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t241517 = p_93296; ({ const Value t241518[] = {listed({listed({Value(u_93321), Value(v_93322)}), listed({Value((u_93321 + 0.1)), Value((v_93322 + (0.03 * (num(call(R3_93298, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(15327), Value(0.008)}; invoke(t241517, NM(156), SITE(158031), t241518, uint32_t(3)); }); });
}
} }
for (Walk t241519(listed({Value(0.26), Value(0.66)})); t241519.next();) { Value q2_93323 = t241519.now();
(void)({ const Value t241520 = p_93296; ({ const Value t241521[] = {listed({listed({add(Value(a2_93318), q2_93323), Value(y_93319)}), listed({add(Value(a2_93318), q2_93323), Value((y_93319 + 0.46))})}), TX(3781), Value(0.012)}; invoke(t241520, NM(156), SITE(158032), t241521, uint32_t(3)); }); });
}
return undefined;
}
// back 154939
Value w18034(const Call& c) { Globals& G = *now_; (void)c;     Value p_94905 = c[0]; Value w_94906 = c[1]; Value h4_94907 = c[2]; 
return ({ const Value t245554[] = {p_94905, w_94906, h4_94907, made(SHAPE(2508), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_4928, undefined, t245554, uint32_t(4)); });
}
// before 155001
Value w18047(const Call& c) { (void)c;     Value q2_94936 = c[0]; 
return made(SHAPE(2497), {Value(10.2), Value(9.0), listed({TX(3799), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4114), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4119), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6232), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18048, "live", 2, {q2_94936}, 2))});
}
// function 155482
Value w18128(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95139 = c.fn->held_()[0];  Value p2_95141 = c[0]; 
double a2_95142 = ({ double t246281 = (0.16 * num(({ const Value t246280[] = {Value((num(t_95139) * 5.0))}; call(G.sin9_4909, undefined, t246280, uint32_t(1)); }))); (t246281 * (less(t_95139, Value(7.0), 0) ? std::exp(((-(num(t_95139) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t246282 = p2_95141; ({ const Value t246283[] = {Value(0.0), Value(0.0), Value(function(w18129, "", 1, {}, 2)), Value(a2_95142)}; invoke(t246282, NM(404), SITE(161050), t246283, uint32_t(4)); }); });
return undefined;
}
// function 156085
Value w18227(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95334 = c.fn->held_()[0];  Value c2_95345 = c[0]; 
return ({ const Value t247119 = get(e_95334, NM(60), SITE(161920)); ({ const Value t247120[] = {({ const Value t247121[] = {get(c2_95345, NM(78), SITE(161921))}; call(G.ours2_4170, undefined, t247121, uint32_t(1)); })}; invoke(t247119, NM(241), SITE(161922), t247120, uint32_t(1)); }); });
}
// function 156193
Value w18288(const Call& c) { (void)c;   const Value main_95443 = c.fn->held_()[0]; const Value home2_95445 = c.fn->held_()[1];  Value c2_95466 = c[0]; 
return Value((!equal(c2_95466, main_95443) && !equal(c2_95466, home2_95445)));
}
// line 156203
Value w18291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95468 = c[0]; 
Value r_95469 = get(v_95468, NM(304), SITE(162311)); Value t_95470 = get(r_95469, NM(1968), SITE(162312)); Value me_95471 = get(get(r_95469, NM(898), SITE(162313)), NM(78), SITE(162314)); Value side7_95472 = Value(function(w18292, "side7", 5, {r_95469}, 2));
double lead_95473 = (truthy(t_95470) ? ({ Value t247528 = get(get(r_95469, NM(822), SITE(162315)), NM(1926), SITE(162316)); (num(t247528) - num(get(get(r_95469, NM(822), SITE(162317)), NM(1968), SITE(162318)))); }) : 0.0);
bool help_95475 = (!truthy(t_95470) && !truthy(({ const Value t247529 = self; invoke(t247529, NM(1763), SITE(162319), nullptr, uint32_t(0)); })));
return made(SHAPE(2549), {(truthy(t_95470) ? TX(14287) : (help_95475 ? TX(16057) : TX(14303))), get(get(get(self, NM(81), SITE(162320)), NM(1899), SITE(162321)), NM(18), SITE(162322)), glue({(help_95475 ? TX(26) : ({ const Value t247530 = self; invoke(t247530, NM(1941), SITE(162323), nullptr, uint32_t(0)); })), (truthy(t_95470) ? glue({TX(16058), ({ const Value t247531[] = {get(r_95469, NM(898), SITE(162324)), TX(2814), get(r_95469, NM(1921), SITE(162325)), ((lead_95473 > 0.0) ? glue({TX(16059), ({ const Value t247532 = Value(lead_95473); ({ const Value t247533[] = {Value(2.0)}; invoke(t247532, NM(145), SITE(162326), t247533, uint32_t(1)); }); }), TX(16060)}) : ((lead_95473 < 0.0) ? glue({TX(16061), ({ const Value t247534 = Value((-lead_95473)); ({ const Value t247535[] = {Value(2.0)}; invoke(t247534, NM(145), SITE(162327), t247535, uint32_t(1)); }); }), TX(16062)}) : TX(16063))), get(get(r_95469, NM(898), SITE(162328)), NM(18), SITE(162329))}; call(side7_95472, undefined, t247531, uint32_t(5)); }), ({ const Value t247536[] = {made(SHAPE(2551), {get(t_95470, NM(78), SITE(162330)), get(t_95470, NM(18), SITE(162331))}), get(t_95470, NM(18), SITE(162332)), get(t_95470, NM(1921), SITE(162333)), ({ Value t247537 = get(get(r_95469, NM(822), SITE(162334)), NM(1968), SITE(162335)); f18293(t247537, get(get(r_95469, NM(822), SITE(162336)), NM(1926), SITE(162337)), lead_95473); }), ({ const Value t247538[] = {get(t_95470, NM(78), SITE(162338))}; call(G.carName_4167, undefined, t247538, uint32_t(1)); })}; call(side7_95472, undefined, t247536, uint32_t(5)); }), TX(4396)}) : (help_95475 ? glue({TX(16064), ({ const Value t247539[] = {get(r_95469, NM(898), SITE(162339))}; call(G.pic_4942, undefined, t247539, uint32_t(1)); }), TX(4396), ({ const Value t247540 = self; ({ const Value t247541[] = {r_95469}; invoke(t247540, NM(589), SITE(162340), t247541, uint32_t(1)); }); }), TX(16031), ({ const Value t247542[] = {({ const Value t247543[] = {get(self, NM(81), SITE(162341)), r_95469}; call(G.briefing_4355, undefined, t247543, uint32_t(2)); })}; call(G.h3_4949, undefined, t247542, uint32_t(1)); }), TX(16046)}) : glue({TX(16065), ({ const Value t247544[] = {get(r_95469, NM(898), SITE(162342))}; call(G.pic_4942, undefined, t247544, uint32_t(1)); }), TX(4396)}))), (help_95475 ? TX(26) : glue({TX(16031), ({ const Value t247545[] = {({ const Value t247546[] = {get(self, NM(81), SITE(162343)), r_95469}; call(G.briefing_4355, undefined, t247546, uint32_t(2)); })}; call(G.h3_4949, undefined, t247545, uint32_t(1)); }), TX(4445)})), (truthy(t_95470) ? ({ const Value t247547 = self; invoke(t247547, NM(2250), SITE(162344), nullptr, uint32_t(0)); }) : TX(26))}), TX(16066)});
}
// function 156225
Value w18300(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys3_95490 = c.fn->held_()[0]; const Value c2_95489 = c.fn->held_()[1]; const bool shift_95493 = truthy(c.fn->held_()[2]);  const Value t247583 = listOf(c[0]); Value n3_95496 = element(t247583, 0.0); Value t_95497 = element(t247583, 1.0); 
return glue({TX(16010), (truthy(keys3_95490) ? TX(26) : ({ const Value t247584 = self; ({ const Value t247585[] = {n3_95496, c2_95489, Value(shift_95493)}; invoke(t247584, NM(3772), SITE(162367), t247585, uint32_t(3)); }); })), TX(14573), t_95497, TX(16046)});
}
// function 156242
Value w18307(const Call& c) { (void)c;   const Value own8_95522 = c.fn->held_()[0];  Value f3_95524 = c[0]; 
return Value((!truthy(({ const Value t247626 = own8_95522; ({ const Value t247627[] = {({ const Value t247628 = element(f3_95524, 0.0); invoke(t247628, NM(1872), SITE(162418), nullptr, uint32_t(0)); })}; invoke(t247626, NM(10), SITE(162419), t247627, uint32_t(1)); }); })) || !truthy(({ const Value t247629 = regex(TX(16111), ""); ({ const Value t247630[] = {element(f3_95524, 1.0)}; invoke(t247629, NM(186), SITE(162420), t247630, uint32_t(1)); }); }))));
}
// dress6 156423
Value w18355(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_95608 = ({ const Value t247934 = G.store4_3941; ({ const Value t247935[] = {TX(3897), Value(object())}; invoke(t247934, NM(147), SITE(162751), t247935, uint32_t(2)); }); });
for (Walk t247936(({ Arr* t247937 = array(2); spread(t247937, G.cars5_4962); spread(t247937, G.swaps_4961); Value{t247937}; })); t247936.next();) { Value c2_95609 = t247936.now();
(void)({ const Value t247938[] = {get(c2_95609, NM(78), SITE(162752)), (({ Value t247951 = ({ Value t247949; t247949 = get(({ const Value t247950 = get(G.S36_4984, NM(2158), SITE(162761)); if (t247950.none()) goto L247948; get(t247950, NM(898), SITE(162762)); }), NM(78), SITE(162763)); L247948: t247949; }); equal(t247951, get(c2_95609, NM(78), SITE(162764))); }) ? ({ const Value t247939 = get(get(get(G.S36_4984, NM(2158), SITE(162753)), NM(898), SITE(162754)), NM(990), SITE(162755)); !t247939.none() ? t247939 : Value(0.0); }) : ({ const Value t247947 = ({ const Value t247945 = element(own8_95608, get(c2_95609, NM(78), SITE(162756))); !t247945.none() ? t247945 : (less(get(c2_95609, NM(78), SITE(162759)), Value(0.0), 0) ? ({ Value t247941; t247941 = ({ const Value t247944 = ({ const Value t247942 = call(G.built2_4963, undefined, nullptr, uint32_t(0)); ({ const Value t247943[] = {Value(function(w18356, "", 1, {c2_95609}, 2))}; invoke(t247942, NM(326), SITE(162757), t247943, uint32_t(1)); }); }); if (t247944.none()) goto L247940; get(t247944, NM(990), SITE(162758)); }); L247940: t247941; }) : null); }); !t247947.none() ? t247947 : ({ const Value t247946[] = {get(c2_95609, NM(78), SITE(162760))}; call(G.first_1075, undefined, t247946, uint32_t(1)); }); }))}; call(G.wear2_1077, undefined, t247938, uint32_t(2)); });
}
return undefined;
}
// press2 157037
Value w18394(const Call& c) { (void)c;     Value el2_95658 = c[0]; Value down5_95659 = c[1]; Value up6_95660 = c[2]; 
Box* id_95661 = box(null);
(void)({ const Value t248290 = el2_95658; ({ const Value t248291[] = {TX(4419), Value(function(w18395, "", 1, {el2_95658, Value(reinterpret_cast<uint64_t>(id_95661), 0), down5_95659}, 2))}; invoke(t248290, NM(2214), SITE(163053), t248291, uint32_t(2)); }); });
for (Walk t248292(listed({TX(4421), TX(4422)})); t248292.next();) { Value n3_95663 = t248292.now();
(void)({ const Value t248293 = el2_95658; ({ const Value t248294[] = {n3_95663, Value(function(w18396, "", 1, {Value(reinterpret_cast<uint64_t>(id_95661), 0), el2_95658, up6_95660}, 2))}; invoke(t248293, NM(2214), SITE(163054), t248294, uint32_t(2)); }); });
}
return undefined;
}
// function 157597
Value w18511(const Call& c) { (void)c;     Value n3_95765 = c[0]; Value v_95766 = c[1]; 
return listed({v_95766, n3_95765});
}
// function 157961
Value w18598(const Call& c) { Globals& G = *now_; (void)c;     Value e_95882 = c[0]; 
if ((equal(get(get(e_95882, NM(3301), SITE(164084)), NM(1), SITE(164085)), TX(16652)) && !truthy(get(get(e_95882, NM(3301), SITE(164086)), NM(470), SITE(164087))))) {
{
(void)({ Value t249395 = get(e_95882, NM(3301), SITE(164093)); ({ const Value t249394 = (truthy(({ const Value t249392 = regex(TX(16327), ""); ({ const Value t249393[] = {get(get(G.drivers_3943, NM(907), SITE(164090)), NM(18), SITE(164091))}; invoke(t249392, NM(186), SITE(164092), t249393, uint32_t(1)); }); })) ? TX(26) : get(get(G.drivers_3943, NM(907), SITE(164088)), NM(18), SITE(164089))); set(t249395, NM(470), t249394, SITE(164094)); t249394; }); });
(void)({ Value t249397 = get(e_95882, NM(3301), SITE(164097)); ({ const Value t249396 = get(get(G.drivers_3943, NM(907), SITE(164095)), NM(18), SITE(164096)); set(t249397, NM(3794), t249396, SITE(164098)); t249396; }); });
}
}
return undefined;
}
// inMenu 158245
Value w18653(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249555 = ({ const Value t249554 = ({ const bool t249553 = !truthy(get(G.S36_4984, NM(2198), SITE(164241))); t249553 ? Value(t249553) : call(G.away2_5151, undefined, nullptr, uint32_t(0)); }); truthy(t249554) ? t249554 : Value(!!truthy(G.sheet8_5110)); }); truthy(t249555) ? t249555 : call(G.open8_5161, undefined, nullptr, uint32_t(0)); });
}
// function 158305
Value w18676(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249637 = G.tour_5152; ({ const Value t249638[] = {Value(1.0)}; invoke(t249637, NM(2248), SITE(164295), t249638, uint32_t(1)); }); });
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f42, "townfolk.js:64 arm3"},
{(const void*)w53, "puff.js:10 function"},
{(const void*)w97, "germanykit.js:12 lines"},
{(const void*)w301, "road.js:155 function"},
{(const void*)f321, "road.js:31 idOf2"},
{(const void*)w432, "roadcars.js:115 carried"},
{(const void*)w609, "fauna.js:188 function"},
{(const void*)w642, "wildkin.js:14 function"},
{(const void*)f666, "wildkin.js:114 hare"}, {(const void*)w666, "wildkin.js:114 hare"},
{(const void*)w743, "roadstop.js:36 function"},
{(const void*)w754, "roadstop.js:52 function"},
{(const void*)w790, "restplace.js:41 function"},
{(const void*)w810, "restplace.js:69 function"},
{(const void*)w916, "stationlocal.js:109 function"},
{(const void*)g981, "stationlocal.js:142 function"}, {(const void*)w981, "stationlocal.js:142 function"},
{(const void*)w1038, "stationwild.js:19 function"},
{(const void*)w1161, "stationwild.js:64 function"},
{(const void*)g1244, "stationrest.js:74 function"}, {(const void*)w1244, "stationrest.js:74 function"},
{(const void*)g1294, "stationmoonrest.js:42 function"}, {(const void*)w1294, "stationmoonrest.js:42 function"},
{(const void*)w1383, "stationmoon.js:35 function"},
{(const void*)f1418, "roadsky.js:53 fly"},
{(const void*)f1474, "bodylight.js:68 pic2"},
{(const void*)f1530, "carart.js:1242 f3"},
{(const void*)f1595, "carart.js:1411 still11"},
{(const void*)f1655, "groundwork.js:16 Y"},
{(const void*)w1802, "clouds.js:220 function"},
{(const void*)f1859, "lightview.js:9 mist"},
{(const void*)f1868, "roadview.js:126 hornOn"},
{(const void*)f1879, "roadview.js:214 cirrus"},
{(const void*)f1888, "roadview.js:238 lane_"},
{(const void*)f2066, "roadview.js:634 touch2"},
{(const void*)w2119, "roadview.js:172 function"},
{(const void*)w2129, "roadview.js:174 function"},
{(const void*)w2261, "nevadaview.js:75 function"},
{(const void*)f2305, "nevadaview.js:317 shop2"},
{(const void*)w2447, "africahouses.js:20 function"},
{(const void*)w2448, "africahouses.js:23 tinhouse"},
{(const void*)f2454, "africahouses.js:31 l"},
{(const void*)w2512, "stalls.js:27 function"},
{(const void*)f2590, "asiaview.js:137 seen2"},
{(const void*)f2616, "asiaview.js:375 r"},
{(const void*)w2687, "asiaplaces.js:140 function"},
{(const void*)f2692, "africaplaces.js:40 snowcaps"},
{(const void*)f2732, "africaplaces.js:193 robed"},
{(const void*)w2884, "moontown.js:142 tree"},
{(const void*)f2899, "mooncity.js:38 hanging"},
{(const void*)f2908, "mooncity.js:45 edge5"},
{(const void*)w2951, "mooncity.js:108 function"},
{(const void*)f2994, "mooncity.js:142 belt"},
{(const void*)f3028, "mooncity.js:185 t"},
{(const void*)f3060, "mooncity.js:228 streetGlass"},
{(const void*)f3084, "moonsky.js:10 bent"},
{(const void*)f3127, "moonlockview.js:88 locks"},
{(const void*)f3133, "moonlockview.js:93 sill2"},
{(const void*)f3169, "moonrest.js:35 mast2"}, {(const void*)w3169, "moonrest.js:35 mast2"},
{(const void*)f3172, "dreamview.js:16 suit"},
{(const void*)f3264, "japantokyo.js:12 street5"},
{(const void*)w3317, "japantokyo.js:138 function"},
{(const void*)w3333, "japantokyo.js:163 function"},
{(const void*)w3653, "form3.js:115 function"},
{(const void*)w3685, "form3.js:175 function"},
{(const void*)f3758, "lineup.js:51 aside"},
{(const void*)w3770, "meet.js:9 lanesEach"},
{(const void*)w3818, "skin.js:13 rear"},
{(const void*)f3880, "solid.js:19 a2"},
{(const void*)f3915, "solid.js:53 uS"},
{(const void*)w3941, "solid.js:64 f3"},
{(const void*)f4182, "scene.js:237 prop"},
{(const void*)f4188, "crash.js:131 face4"},
{(const void*)w4189, "crash.js:131 function"},
{(const void*)w4370, "builder.js:99 function"},
{(const void*)w4417, "career.js:328 function"},
{(const void*)w4447, "career.js:384 function"},
{(const void*)f4459, "career.js:427 sponsorOffers"}, {(const void*)w4459, "career.js:427 sponsorOffers"},
{(const void*)w4488, "career.js:633 function"},
{(const void*)w4713, "shopunder.js:17 at"},
{(const void*)w4729, "shopunder.js:33 function"},
{(const void*)w4731, "shopunder.js:37 at"},
{(const void*)w4757, "shopollie.js:62 function"},
{(const void*)w4800, "shopollie.js:129 function"},
{(const void*)w4812, "shopollie.js:144 function"},
{(const void*)w4933, "shophome.js:111 function"},
{(const void*)w4968, "shopshed.js:130 function"},
{(const void*)f5230, "shopacts.js:145 swap2"}, {(const void*)w5230, "shopacts.js:145 swap2"},
{(const void*)w5285, "shopdeal.js:77 function"},
{(const void*)w5299, "shopdeal.js:100 function"},
{(const void*)w5336, "shopbig.js:39 at"},
{(const void*)w5410, "main.js:199 function"},
{(const void*)w5490, "report.js:31 mark"},
{(const void*)w5516, "ready.js:10 function"},
{(const void*)w5556, "motion.js:37 constructor"},
{(const void*)w5623, "draw.js:100 function"},
{(const void*)w5730, "dials2.js:50 function"},
{(const void*)w5881, "dials2.js:429 function"},
{(const void*)w6073, "dials.js:374 cell"},
{(const void*)w6092, "dials.js:392 live"},
{(const void*)w6208, "water.js:30 sill"},
{(const void*)w6283, "germanyview.js:100 function"},
{(const void*)w6291, "germanchurches.js:6 tri"},
{(const void*)w6391, "alpsview.js:38 alpchurch"},
{(const void*)w6397, "alpsview.js:42 hospice"},
{(const void*)f6398, "alpsview.js:44 q2"},
{(const void*)w6444, "alpsview.js:124 ibex"},
{(const void*)w6467, "alpsview.js:146 balloonup"},
{(const void*)w6601, "germanyland.js:41 silo"},
{(const void*)w6675, "germanyregions.js:75 function"},
{(const void*)w6732, "germanylittles.js:96 function"},
{(const void*)w6749, "europe.js:14 heather"},
{(const void*)w6750, "europe.js:14 function"},
{(const void*)w6772, "road.js:7 function"},
{(const void*)w6795, "roadcars.js:15 function"},
{(const void*)w6806, "roadcars.js:70 isCar"},
{(const void*)w6878, "roadfast.js:55 function"},
{(const void*)w6904, "roadclose.js:9 constructor"},
{(const void*)w6996, "roadhand.js:62 late"},
{(const void*)w7065, "figure.js:14 phone"},
{(const void*)w7086, "figure.js:35 kneel"},
{(const void*)w7131, "figure.js:81 shoulder"},
{(const void*)w7162, "figure.js:112 slap"},
{(const void*)w7168, "figure.js:118 ride"},
{(const void*)w7196, "fauna.js:18 still3"},
{(const void*)w7317, "moonsuit.js:18 function"},
{(const void*)w7334, "stationroom.js:24 function"},
{(const void*)g7342, "stationroom.js:37 sit"}, {(const void*)w7342, "stationroom.js:37 sit"},
{(const void*)w7362, "roadstop.js:60 lampOn"},
{(const void*)w7367, "roadstop.js:91 roofTop"},
{(const void*)w7447, "stationlocal.js:25 function"},
{(const void*)g7453, "stationlocal.js:29 function"}, {(const void*)w7453, "stationlocal.js:29 function"},
{(const void*)w7489, "stationplays.js:11 P7"},
{(const void*)g7540, "stationplays.js:100 function"}, {(const void*)w7540, "stationplays.js:100 function"},
{(const void*)w7650, "stationlife.js:105 out"},
{(const void*)w7826, "stationlife.js:260 saucer"},
{(const void*)w7867, "roadherd.js:20 reach"},
{(const void*)f7878, "roadherd.js:50 near11"},
{(const void*)w7899, "carforms.js:378 formsOf"},
{(const void*)w7910, "paint.js:69 function"},
{(const void*)w7916, "paint.js:77 draw"},
{(const void*)w7993, "carart.js:1332 function"},
{(const void*)w8075, "roadage.js:109 function"},
{(const void*)w8193, "clouds.js:79 function"},
{(const void*)w8255, "wild.js:13 when"},
{(const void*)w8264, "wild.js:24 awning"},
{(const void*)w8390, "weatherview.js:130 front"},
{(const void*)w8447, "stills.js:12 kept4"},
{(const void*)w8594, "alpsvillage.js:12 terrace2"},
{(const void*)w8709, "alpsregions.js:41 function"},
{(const void*)w8735, "alpslittles.js:38 watertrough"},
{(const void*)w8776, "alps.js:29 species"},
{(const void*)w8884, "nevadaview.js:227 function"},
{(const void*)w8933, "nevadaview.js:285 photo"},
{(const void*)w8974, "nevadaland.js:20 reservoir"},
{(const void*)w9061, "nevadacanyon.js:9 strat"},
{(const void*)w9077, "nevadathird.js:10 species"},
{(const void*)w9168, "nevadasights.js:98 beaverpond"},
{(const void*)w9356, "nevadalittles.js:158 prairiedogs"},
{(const void*)w9358, "nevadalittles.js:161 balewagon"},
{(const void*)f9405, "nevadacity.js:48 w"},
{(const void*)w9428, "nevadacity.js:93 watchtower"},
{(const void*)w9447, "nevada.js:4 day9"},
{(const void*)w9626, "africalittles.js:79 weddingtaxi"},
{(const void*)w9666, "africaview.js:26 function"},
{(const void*)w9685, "africaview.js:38 function"},
{(const void*)w9694, "africaview.js:47 function"},
{(const void*)w9699, "africaview.js:54 bathing"},
{(const void*)w9774, "stalls.js:42 K_"},
{(const void*)w9818, "africamarket.js:37 function"},
{(const void*)f9852, "asiaview.js:11 Y"}, {(const void*)w9852, "asiaview.js:11 Y"},
{(const void*)w9900, "asiaview.js:183 cone4"},
{(const void*)w9933, "asiaview.js:261 function"},
{(const void*)w10000, "asiaview.js:369 function"},
{(const void*)w10208, "africaplaces.js:178 wonderhouse"},
{(const void*)w10220, "africaplaces.js:194 strawhat"},
{(const void*)w10244, "africaplaces.js:225 cococlimb"},
{(const void*)w10403, "asia.js:15 deep2"},
{(const void*)w10430, "asia.js:101 species"},
{(const void*)w10524, "floridaview.js:184 gatorpark"},
{(const void*)w10590, "floridaview.js:259 evac"},
{(const void*)w10663, "floridaplaces.js:45 function"},
{(const void*)w10701, "floridaplaces.js:179 function"},
{(const void*)w11000, "moonstamp.js:73 furnace"},
{(const void*)w11052, "moontown.js:61 clock"},
{(const void*)w11109, "mooncity.js:7 lampDay"},
{(const void*)w11183, "moonsky.js:38 round7"},
{(const void*)w11187, "moonlockview.js:8 soft5"},
{(const void*)w11298, "moonrest.js:46 resting2"},
{(const void*)w11340, "dreamview.js:120 ropeway"},
{(const void*)f11489, "japantokyo.js:22 y"},
{(const void*)w11538, "japansights.js:4 at6"},
{(const void*)w11541, "japansights.js:8 crowd"},
{(const void*)f11569, "japanplaces.js:32 yy"},
{(const void*)f11586, "japanplaces.js:42 y"},
{(const void*)w11598, "japanplaces.js:58 seatorii"},
{(const void*)w11601, "japanplaces.js:62 oysterrafts"},
{(const void*)w11604, "japanplaces.js:64 fishmarket"},
{(const void*)w11608, "japanplaces.js:68 function"},
{(const void*)f11623, "japanplaces.js:80 y"},
{(const void*)w11655, "japanlittles.js:26 step2"},
{(const void*)w11684, "japanlittles.js:62 function"},
{(const void*)f11944, "rails.js:68 sh2"},
{(const void*)w12073, "moon.js:67 function"},
{(const void*)w12297, "form3.js:41 make4"},
{(const void*)w12417, "scene.js:66 frost"},
{(const void*)f12500, "scene.js:137 P14"},
{(const void*)f12554, "scene.js:204 run9"},
{(const void*)w12623, "pen.js:13 nums2"},
{(const void*)w12699, "traffic.js:84 nose"},
{(const void*)w12720, "traffic.js:129 face"},
{(const void*)w13049, "traffic.js:673 function"},
{(const void*)w13060, "eight.js:13 m"},
{(const void*)w13128, "v12.js:69 dash"},
{(const void*)f13138, "young.js:7 D9"},
{(const void*)w13174, "young.js:48 tube6"},
{(const void*)w13250, "street.js:5 sec2"},
{(const void*)w13321, "icons.js:4 function"},
{(const void*)w13358, "icons.js:295 bonnet"},
{(const void*)w13405, "cars3.js:41 rear"},
{(const void*)w13412, "cars3.js:82 dash"},
{(const void*)f13421, "cars3.js:160 p"},
{(const void*)w13464, "cars2.js:123 dash"},
{(const void*)w13630, "mirror.js:10 constructor"},
{(const void*)w13854, "view.js:88 function"},
{(const void*)w13859, "view.js:105 body"},
{(const void*)w13946, "clocks.js:226 units"},
{(const void*)w14102, "cars3.js:8 door"},
{(const void*)w14135, "cab.js:18 health"},
{(const void*)w14154, "cab.js:45 draw"},
{(const void*)w14193, "shopwrecks.js:1 spud"},
{(const void*)w14359, "shopthings.js:140 brick"},
{(const void*)w14459, "scene.js:149 spray"},
{(const void*)w14609, "crash.js:15 on"},
{(const void*)w14781, "garage.js:62 function"},
{(const void*)w14901, "crowd.js:278 function"},
{(const void*)w14990, "surroundlife.js:80 function"},
{(const void*)w15116, "surroundlife.js:206 warm13"},
{(const void*)w15136, "surroundlife.js:211 function"},
{(const void*)w15290, "surround.js:173 i_"},
{(const void*)w15372, "station.js:37 takes"},
{(const void*)w15487, "radio.js:28 constructor"},
{(const void*)w15511, "announcer.js:20 tend"},
{(const void*)w15527, "announcer.js:44 function"},
{(const void*)w15682, "roaddock.js:40 drift"},
{(const void*)w15711, "tour.js:32 rare"},
{(const void*)w15779, "tour.js:178 level2"},
{(const void*)w15818, "pad.js:30 yes"},
{(const void*)w15902, "career.js:179 added"},
{(const void*)w15918, "career.js:201 coatOf"},
{(const void*)w15963, "career.js:295 told2"},
{(const void*)w15967, "career.js:298 plain10"},
{(const void*)w15995, "career.js:426 classFor"},
{(const void*)w16049, "career.js:459 title"},
{(const void*)w16062, "career.js:462 text"},
{(const void*)w16081, "career.js:507 cash"},
{(const void*)w16094, "career.js:516 haggle"},
{(const void*)w16103, "career.js:518 function"},
{(const void*)w16139, "career.js:555 sit"},
{(const void*)w16160, "career.js:585 stage"},
{(const void*)w16178, "career.js:600 weekSum"},
{(const void*)w16183, "career.js:602 function"},
{(const void*)w16187, "career.js:624 foeOf"},
{(const void*)w16256, "career.js:902 function"},
{(const void*)w16301, "career.js:921 function"},
{(const void*)w16318, "career.js:930 function"},
{(const void*)w16448, "shoprudy.js:66 function"},
{(const void*)w16449, "shoprudy.js:66 function"},
{(const void*)w16796, "shopdrive.js:7 function"},
{(const void*)w16858, "shophome.js:33 function"},
{(const void*)w16860, "shophome.js:35 pinion"},
{(const void*)w16911, "shophome.js:104 things18"},
{(const void*)w16931, "shophome.js:133 function"},
{(const void*)w17032, "shopshed.js:94 what"},
{(const void*)w17067, "shopshed.js:115 play"},
{(const void*)w17171, "shoplife.js:27 function"},
{(const void*)w17334, "shopsound.js:51 function"},
{(const void*)w17399, "shop.js:69 X"},
{(const void*)w17445, "shop.js:114 function"},
{(const void*)w17494, "shopview.js:53 frame"},
{(const void*)w17536, "shopdeal.js:81 away"},
{(const void*)w17545, "shopdeal.js:105 function"},
{(const void*)w17582, "shopfilm.js:26 engine"},
{(const void*)f17646, "firstplaces.js:69 bale"},
{(const void*)w18034, "weekcard.js:117 back"},
{(const void*)w18047, "weekcard.js:125 before"},
{(const void*)w18128, "weekcard.js:179 function"},
{(const void*)w18227, "careerview.js:138 function"},
{(const void*)w18288, "careerview.js:193 function"},
{(const void*)w18291, "careerview.js:197 line"},
{(const void*)w18300, "careerview.js:212 function"},
{(const void*)w18307, "careerview.js:225 function"},
{(const void*)w18355, "main.js:50 dress6"},
{(const void*)w18394, "main.js:205 press2"},
{(const void*)w18511, "main.js:306 function"},
{(const void*)w18598, "main.js:380 function"},
{(const void*)w18653, "main.js:428 inMenu"},
{(const void*)w18676, "main.js:439 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
