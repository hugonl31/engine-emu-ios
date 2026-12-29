#include "game.hpp"
// function 8101
Value w87(const Call& c) { (void)c;   const Value o_6838 = c.fn->held_()[0]; const double w_6836 = num(c.fn->held_()[1]);  Value p_6839 = c[0]; 
return listed({({ Value t866 = element(p_6839, 0.0); add(t866, Value((((truthy(o_6838) ? 1.0 : (-1.0)) * w_6836) * 2.2))); }), element(p_6839, 1.0)});
}
// function 9294
Value w152(const Call& c) { (void)c;   const Value c2_7350 = c.fn->held_()[0];  Value p_7435 = c[0]; Value i_7436 = c[1]; 
return ({ const Value t1964 = c2_7350; const Value t1965 = element(t1964, (truthy(i_7436) ? TX(87) : TX(88))); ({ const Value t1966[] = {element(p_7435, 2.0), element(p_7435, 3.0)}; call(t1965, t1964, t1966, uint32_t(2)); }); });
}
// function 10232
Value w180(const Call& c) { (void)c;   const Value z_7644 = c.fn->held_()[0]; const Value G14_7646 = c.fn->held_()[1]; const Value g_7645 = c.fn->held_()[2];  Value q2_7668 = c[0]; 
return Value((equal(get(q2_7668, NM(74), SITE(1545)), z_7644) && equal(Value(std::floor((num(get(q2_7668, NM(81), SITE(1546))) / num(G14_7646)))), g_7645)));
}
// chapter2 16988
Value f352(double id_8725, Box* chapters_8262, Box* build7_8286) { 
return f311(chapters_8262->v, Value(id_8725), build7_8286->v, 40.0);
}
// pouch 22286
Value w499(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3]; const Value S37_9747 = c.fn->held_()[4]; const Value tint4_9742 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7]; const Value line8_9743 = c.fn->held_()[8];   
(void)({ const Value t6967[] = {listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.07))}), listed({add(x_9750, Value(0.07)), Value((num(y_9751) - 0.07))}), listed({add(x_9750, Value(0.055)), add(y_9751, Value(0.07))}), listed({add(x_9750, Value(0.025)), add(y_9751, Value(0.1))}), listed({Value((num(x_9750) - 0.005)), add(y_9751, Value(0.1))}), listed({Value((num(x_9750) - 0.035)), add(y_9751, Value(0.07))})}), it_9752}; call(area5_9745, undefined, t6967, uint32_t(2)); });
(void)({ Value t6968 = add(x_9750, Value(0.01)); f497(t6968, add(y_9751, Value(0.1)), S37_9747, tint4_9742, c2_9739, w_9740, line8_9743); });
return undefined;
}
// function 23295
Value w609(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_9869 = num(c.fn->held_()[1]); const Value other2_9849 = c.fn->held_()[2]; const Value R3_9879 = c.fn->held_()[3]; const bool young_9835 = truthy(c.fn->held_()[4]); const Value crest2_9893 = c.fn->held_()[5]; const Value C3_9886 = c.fn->held_()[6]; const bool fine_9839 = truthy(c.fn->held_()[7]); const double drop2_9871 = num(c.fn->held_()[8]); const bool near11_9840 = truthy(c.fn->held_()[9]); const Value N8_9891 = c.fn->held_()[10]; const Value ha_9892 = c.fn->held_()[11]; const double hs_9889 = num(c.fn->held_()[12]);   
(void)({ const Value t8236 = c2_9824->v; ({ const Value t8237[] = {Value(0.0), Value((-bob_9869))}; invoke(t8236, NM(153), SITE(5350), t8237, uint32_t(2)); }); });
(void)({ const Value t8238 = other2_9849; set(c2_9824->v, NM(49), t8238, SITE(5351)); t8238; });
Value chin_10074 = f605(0.27, (-0.09), N8_9891, ha_9892, hs_9889); Value thr_10075 = f605(0.06, (-0.15), N8_9891, ha_9892, hs_9889); Value top2_10076 = f605((-0.08), 0.14, N8_9891, ha_9892, hs_9889); Value S38_10077 = ({ const Value t8239 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t8240[] = {Value(function(w610, "", 1, {R3_9879}, 2))}; invoke(t8239, NM(41), SITE(5352), t8240, uint32_t(1)); }); }); Value low9_10078 = ({ const Value t8241[] = {Value(0.05), Value((num(element(chin_10074, 1.0)) - 0.17))}; call(G.max3_691, undefined, t8241, uint32_t(2)); }); double len_10079 = (young_9835 ? 0.05 : 0.085);
(void)({ const Value t8242 = c2_9824->v; invoke(t8242, NM(132), SITE(5353), nullptr, uint32_t(0)); });
(void)({ const Value t8243 = c2_9824->v; ({ const Value t8244[] = {Value(({ double t8245 = (num(element(crest2_9893, 2.0)) * 0.5); (t8245 + (num(element(top2_10076, 0.0)) * 0.5)); })), Value((({ double t8246 = (num(element(crest2_9893, 3.0)) * 0.5); (t8246 + (num(element(top2_10076, 1.0)) * 0.5)); }) - 0.02))}; invoke(t8243, NM(139), SITE(5354), t8244, uint32_t(2)); }); });
(void)({ const Value t8247 = c2_9824->v; ({ const Value t8248[] = {element(top2_10076, 0.0), element(top2_10076, 1.0)}; invoke(t8247, NM(138), SITE(5355), t8248, uint32_t(2)); }); });
(void)({ const Value t8249 = c2_9824->v; ({ const Value t8250[] = {element(chin_10074, 0.0), element(chin_10074, 1.0)}; invoke(t8249, NM(138), SITE(5356), t8250, uint32_t(2)); }); });
(void)f606(listed({listed({element(chin_10074, 0.0), element(chin_10074, 1.0)}), listed({Value((num(element(chin_10074, 0.0)) - 0.035)), ({ const Value t8251[] = {element(chin_10074, 1.0), low9_10078, Value(0.6)}; call(G.mix_26, undefined, t8251, uint32_t(3)); })}), listed({Value((num(element(chin_10074, 0.0)) - 0.085)), low9_10078}), listed({Value((num(({ const Value t8252[] = {element(chin_10074, 0.0), element(thr_10075, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8252, uint32_t(3)); })) - 0.04)), add(low9_10078, Value(0.03))})}), len_10079, 0.05, c2_9824);
Value p_10080 = listed({Value((num(({ const Value t8253[] = {element(chin_10074, 0.0), element(thr_10075, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8253, uint32_t(3)); })) - 0.04)), add(low9_10078, Value(0.03))});
(void)f606(listed({p_10080, listed({Value((num(element(C3_9886, 0.0)) - 0.05)), ({ const Value t8254[] = {Value(0.14), Value((num(element(C3_9886, 1.0)) - 0.07))}; call(G.max3_691, undefined, t8254, uint32_t(2)); })}), element(S38_10077, 4.0)}), len_10079, 0.065, c2_9824);
(void)f606(listed({element(S38_10077, 4.0), element(S38_10077, 3.0), element(S38_10077, 2.0), element(S38_10077, 1.0), element(S38_10077, 0.0)}), 0.055, 0.075, c2_9824);
(void)({ const Value t8255 = c2_9824->v; invoke(t8255, NM(137), SITE(5357), nullptr, uint32_t(0)); });
(void)({ const Value t8256 = c2_9824->v; invoke(t8256, NM(134), SITE(5358), nullptr, uint32_t(0)); });
if (!fine_9839) {
return ({ ({ const Value t8257 = c2_9824->v; ({ const Value t8258[] = {Value(0.0), Value(bob_9869)}; invoke(t8257, NM(153), SITE(5359), t8258, uint32_t(2)); }); }); undefined; });
}
Value g2_10081 = ({ const Value t8259 = c2_9824->v; ({ const Value t8260[] = {Value(0.0), Value((1.1 - drop2_9871)), Value(0.0), Value(0.2)}; invoke(t8259, NM(225), SITE(5360), t8260, uint32_t(4)); }); });
(void)({ const Value t8261 = g2_10081; ({ const Value t8262[] = {Value(0.0), TX(471)}; invoke(t8261, NM(226), SITE(5361), t8262, uint32_t(2)); }); });
(void)({ const Value t8263 = g2_10081; ({ const Value t8264[] = {Value(0.5), TX(472)}; invoke(t8263, NM(226), SITE(5362), t8264, uint32_t(2)); }); });
(void)({ const Value t8265 = g2_10081; ({ const Value t8266[] = {Value(1.0), TX(473)}; invoke(t8265, NM(226), SITE(5363), t8266, uint32_t(2)); }); });
(void)({ const Value t8267 = g2_10081; set(c2_9824->v, NM(49), t8267, SITE(5364)); t8267; });
(void)({ const Value t8268 = c2_9824->v; invoke(t8268, NM(134), SITE(5365), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ const Value t8269 = c2_9824->v; invoke(t8269, NM(132), SITE(5366), nullptr, uint32_t(0)); });
{ double i_10083 = 0.0;
for (; (i_10083 < 22.0); (i_10083 = (i_10083 + 1.0))) {
{
Value u_10084 = ({ const Value t8271[] = {Value(i_10083), Value(91.0)}; call(G.hash_29, undefined, t8271, uint32_t(2)); }); Value v_10085 = ({ const Value t8272[] = {Value(i_10083), Value(92.0)}; call(G.hash_29, undefined, t8272, uint32_t(2)); }); Value X_10086 = ({ const Value t8273[] = {add(element(element(S38_10077, 2.0), 0.0), Value(0.06)), add(element(thr_10075, 0.0), Value(0.02)), u_10084}; call(G.mix_26, undefined, t8273, uint32_t(3)); }); Value Y_10087 = ({ const Value t8274[] = {Value(({ double t8275 = (num(element(element(S38_10077, 1.0), 1.0)) - 0.02); (t8275 - (0.16 * num(u_10084))); })), ({ const Value t8276[] = {Value(0.2), Value((num(element(C3_9886, 1.0)) - 0.02))}; call(G.max3_691, undefined, t8276, uint32_t(2)); }), v_10085}; call(G.mix_26, undefined, t8274, uint32_t(3)); });
(void)({ const Value t8277 = c2_9824->v; ({ const Value t8278[] = {X_10086, Y_10087}; invoke(t8277, NM(139), SITE(5367), t8278, uint32_t(2)); }); });
(void)({ const Value t8279 = c2_9824->v; ({ const Value t8280[] = {Value((num(X_10086) - 0.014)), Value((num(Y_10087) - 0.03)), add(X_10086, Value(0.004)), Value((num(Y_10087) - 0.062))}; invoke(t8279, NM(322), SITE(5368), t8280, uint32_t(4)); }); });
}
} }
(void)({ const Value t8281 = TX(474); set(c2_9824->v, NM(131), t8281, SITE(5369)); t8281; });
(void)({ const double t8282 = 0.012; set(c2_9824->v, NM(135), Value(t8282), SITE(5370)); t8282; });
(void)({ const Value t8283 = c2_9824->v; invoke(t8283, NM(136), SITE(5371), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8284 = c2_9824->v; ({ const Value t8285[] = {Value(0.0), Value(bob_9869)}; invoke(t8284, NM(153), SITE(5372), t8285, uint32_t(2)); }); });
return undefined;
}
// edge5 24093
Value f634(double k_10279, bool fine_10197, Value al_10240, Value c2_10184, Value line8_10201, double lw_10200) { 
if (!fine_10197) {
return undefined;
}
(void)({ const double t9380 = (num(al_10240) * 0.7); set(c2_10184, NM(151), Value(t9380), SITE(6144)); t9380; });
(void)({ const Value t9381 = line8_10201; set(c2_10184, NM(131), t9381, SITE(6145)); t9381; });
(void)({ const double t9382 = (lw_10200 * k_10279); set(c2_10184, NM(135), Value(t9382), SITE(6146)); t9382; });
(void)({ const Value t9383 = c2_10184; invoke(t9383, NM(136), SITE(6147), nullptr, uint32_t(0)); });
(void)({ const Value t9384 = al_10240; set(c2_10184, NM(151), t9384, SITE(6148)); t9384; });
return undefined;
}
// function 26193
Value w694(const Call& c) { (void)c;   const Value k_10865 = c.fn->held_()[0];  Value u_10866 = c[0]; 
return Value(equal(get(u_10866, NM(107), SITE(7239)), k_10865));
}
// function 26774
Value w734(const Call& c) { (void)c;   const Value c2_11105 = c.fn->held_()[0]; const Value PX_11108 = c.fn->held_()[1]; const Value X_11117 = c.fn->held_()[2]; const Value z_11115 = c.fn->held_()[3]; const Value PY_11109 = c.fn->held_()[4]; const Value world_11106 = c.fn->held_()[5];  const Value t11913 = listOf(c[0]); Value a2_11121 = element(t11913, 0.0); Value b_11122 = element(t11913, 1.0); Value q2_11123 = c[1]; 
return ({ const Value t11914 = c2_11105; const Value t11915 = element(t11914, (truthy(q2_11123) ? TX(87) : TX(88))); ({ Arr* t11916 = array(1); spread(t11916, f733(a2_11121, b_11122, PX_11108, X_11117, z_11115, PY_11109, world_11106)); const Value t11916r = call(t11915, t11914, t11916->a, uint32_t(t11916->n)); keep(t11916); t11916r; }); });
}
// at11 27464
Value f769(Value X_11306, Value z_11307, Value PX_11283, Value PY_11284, Value world_11279) { 
return listed({({ const Value t12341[] = {X_11306, z_11307}; call(PX_11283, undefined, t12341, uint32_t(2)); }), ({ const Value t12342[] = {({ const Value t12343 = world_11279; ({ const Value t12344[] = {X_11306}; invoke(t12343, NM(338), SITE(7961), t12344, uint32_t(1)); }); }), z_11307}; call(PY_11284, undefined, t12342, uint32_t(2)); })});
}
// function 27547
Value w786(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value r_11346 = c.fn->held_()[2]; const Value box10_11342 = c.fn->held_()[3]; const Value out7_11343 = c.fn->held_()[4]; const Value c2_11334 = c.fn->held_()[5]; const Value K_11332 = c.fn->held_()[6]; const Value i_11333 = c.fn->held_()[7]; const Value ink_11341 = c.fn->held_()[8];  Value x_11374 = c[0]; Value q2_11375 = c[1]; 
if (truthy(get(look7_11344, NM(281), SITE(8021)))) {
(void)({ Value t12437 = add(TX(643), q2_11375); double t12438 = (G.TZ_897 + 0.9); double t12439 = (num(x_11374) - 2.4); Value t12440 = add(x_11374, Value(2.4)); f780(t12437, Value(t12438), t12439, t12440, 6.0, Value(function(w787, "", 2, {look7_11344, P14_11345, x_11374}, 2)), MISSING, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
}
(void)({ Value t12441 = add(TX(644), q2_11375); double t12442 = (G.TZ_897 - 0.02); double t12443 = (num(x_11374) - 1.6); Value t12444 = add(x_11374, Value(1.6)); f780(t12441, Value(t12442), t12443, t12444, 2.0, Value(function(w788, "", 2, {look7_11344, P14_11345, x_11374, r_11346, q2_11375, i_11333}, 2)), MISSING, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
if (truthy(get(look7_11344, NM(281), SITE(8022)))) {
(void)({ Value t12445 = add(TX(645), q2_11375); double t12446 = (G.TZ_897 - 0.8); double t12447 = (num(x_11374) - 2.4); Value t12448 = add(x_11374, Value(2.4)); f780(t12445, Value(t12446), t12447, t12448, 6.0, Value(function(w789, "", 2, {look7_11344, P14_11345, x_11374}, 2)), MISSING, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
}
return undefined;
}
// function 27552
Value w791(const Call& c) { (void)c;   const Value x_11382 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value q2_11383 = c.fn->held_()[2]; const Value css11_11336 = c.fn->held_()[3]; const Value mixc12_11337 = c.fn->held_()[4]; const Value n3_11347 = c.fn->held_()[5]; const Value c2_11334 = c.fn->held_()[6]; const Value look7_11344 = c.fn->held_()[7]; const Value K_11332 = c.fn->held_()[8];  Value B8_11384 = c[0]; 
Value m3_11385 = get(B8_11384, NM(191), SITE(8027));
(void)({ const Value t12455 = B8_11384; ({ const Value t12456[] = {Value((num(x_11382) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t12457[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_11345, undefined, t12457, uint32_t(1)); })}; invoke(t12455, NM(227), SITE(8028), t12456, uint32_t(5)); }); });
(void)({ const Value t12458 = B8_11384; ({ const Value t12459[] = {listed({listed({listed({x_11382, Value(4.3)}), listed({add(x_11382, Value((truthy(q2_11383) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_11385)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t12458, NM(205), SITE(8029), t12459, uint32_t(4)); }); });
Value xl_11386 = add(x_11382, Value((truthy(q2_11383) ? 0.75 : (-0.75)))); Value X_11387 = ({ const Value t12460 = B8_11384; ({ const Value t12461[] = {xl_11386}; invoke(t12460, NM(76), SITE(8030), t12461, uint32_t(1)); }); }); Value Y_11388 = ({ const Value t12462 = B8_11384; ({ const Value t12463[] = {Value(4.42), xl_11386}; invoke(t12462, NM(198), SITE(8031), t12463, uint32_t(2)); }); });
(void)({ const Value t12467 = ({ const Value t12464[] = {({ const Value t12465[] = {({ const Value t12466[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_11345, undefined, t12466, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_11347}; call(mixc12_11337, undefined, t12465, uint32_t(3)); })}; call(css11_11336, undefined, t12464, uint32_t(1)); }); set(c2_11334, NM(49), t12467, SITE(8032)); t12467; });
(void)({ const Value t12468 = c2_11334; ({ const Value t12469[] = {Value((num(X_11387) - (0.24 * num(m3_11385)))), Y_11388, Value((0.48 * num(m3_11385))), Value((0.1 * num(m3_11385)))}; invoke(t12468, NM(235), SITE(8033), t12469, uint32_t(4)); }); });
if (less(n3_11347, Value(0.01), 1)) {
{
Value g_11389 = ({ const Value t12470 = c2_11334; ({ const Value t12471[] = {X_11387, Y_11388, Value(0.0), X_11387, Y_11388, Value((3.0 * num(m3_11385)))}; invoke(t12470, NM(236), SITE(8034), t12471, uint32_t(6)); }); });
(void)({ const Value t12472 = g_11389; ({ const Value t12473[] = {Value(0.0), ({ const Value t12474[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_11347)))}; call(css11_11336, undefined, t12474, uint32_t(2)); })}; invoke(t12472, NM(226), SITE(8035), t12473, uint32_t(2)); }); });
(void)({ const Value t12475 = g_11389; ({ const Value t12476[] = {Value(1.0), ({ const Value t12477[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11336, undefined, t12477, uint32_t(2)); })}; invoke(t12475, NM(226), SITE(8036), t12476, uint32_t(2)); }); });
(void)({ const Value t12478 = g_11389; set(c2_11334, NM(49), t12478, SITE(8037)); t12478; });
(void)({ const Value t12479 = c2_11334; ({ const Value t12480[] = {Value((num(X_11387) - (3.0 * num(m3_11385)))), Value((num(Y_11388) - (3.0 * num(m3_11385)))), Value((6.0 * num(m3_11385))), Value((6.0 * num(m3_11385)))}; invoke(t12479, NM(235), SITE(8038), t12480, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t12481 = q2_11383; !truthy(t12481) ? t12481 : get(look7_11344, NM(862), SITE(8039)); }))) {
(void)({ const Value t12482 = look7_11344; ({ const Value t12483[] = {K_11332, B8_11384, P14_11345, x_11382}; invoke(t12482, NM(862), SITE(8040), t12483, uint32_t(4)); }); });
} else {
if (truthy(q2_11383)) {
{
(void)({ const Value t12484 = B8_11384; ({ const Value t12485[] = {listed({listed({Value((num(x_11382) - 0.06)), Value(3.2)}), listed({Value((num(x_11382) - 0.62)), Value(3.44)}), listed({Value((num(x_11382) - 0.62)), Value(2.94)})}), ({ const Value t12486[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11345, undefined, t12486, uint32_t(1)); })}; invoke(t12484, NM(242), SITE(8041), t12485, uint32_t(2)); }); });
(void)({ const Value t12487 = B8_11384; ({ const Value t12488[] = {Value((num(x_11382) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t12489[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_11345, undefined, t12489, uint32_t(1)); })}; invoke(t12487, NM(227), SITE(8042), t12488, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 28156
Value w842(const Call& c) { (void)c;   const Value l_11598 = c.fn->held_()[0];  Value a2_11601 = c[0]; Value i_11602 = c[1]; 
return Value(({ const double t13397 = (less(i_11602, Value((num(lengthOf(l_11598, SITE(8513))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_11601, NM(85), Value(t13397), SITE(8514)); t13397; }));
}
// function 28171
Value w846(const Call& c) { (void)c;   const Value S37_11607 = c.fn->held_()[0];  Value a2_11611 = c[0]; Value i_11612 = c[1]; 
return ({ const Value t13448 = a2_11611; ({ const Value t13449[] = {Value(({ double t13450 = (num(get(S37_11607, NM(0), SITE(8548))) - 3.0); (t13450 + (num(i_11612) * 3.0)); })), get(S37_11607, NM(74), SITE(8549))}; invoke(t13448, NM(886), SITE(8550), t13449, uint32_t(2)); }); });
}
// function 28403
Value w894(const Call& c) { (void)c;     Value b_11703 = c[0]; 
return ({ const Value t13917 = b_11703; ({ const Value t13918[] = {Value(1.0)}; invoke(t13917, NM(892), SITE(8858), t13918, uint32_t(1)); }); });
}
// wild 29217
Value f1026(Value P14_11977) { Globals& G = *now_; 
(void)({ const Value t15644[] = {TX(1049), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1027, "", 1, {}, 0))}; call(P14_11977, undefined, t15644, uint32_t(4)); });
(void)({ const Value t15645[] = {TX(1050), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(5.0)}), Value(function(w1028, "", 1, {}, 0))}; call(P14_11977, undefined, t15645, uint32_t(4)); });
(void)({ const Value t15646[] = {TX(1051), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(4.0)}), Value(function(w1035, "", 1, {}, 0))}; call(P14_11977, undefined, t15646, uint32_t(4)); });
(void)({ const Value t15647[] = {TX(1052), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659), TX(650)}), Value(4.0)}), Value(function(w1037, "", 1, {}, 0))}; call(P14_11977, undefined, t15647, uint32_t(4)); });
(void)({ const Value t15648[] = {TX(1053), Value(2.0), made(SHAPE(207), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(5.0), Value(function(w1045, "when", 1, {}, 2))}), Value(function(w1046, "", 1, {}, 0))}; call(P14_11977, undefined, t15648, uint32_t(4)); });
(void)({ const Value t15649[] = {TX(1054), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(659), TX(49), TX(650)}), Value(6.0)}), Value(function(w1047, "", 1, {}, 0))}; call(P14_11977, undefined, t15649, uint32_t(4)); });
(void)({ const Value t15650[] = {TX(1055), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650)}), Value(4.0)}), Value(function(w1049, "", 1, {}, 0))}; call(P14_11977, undefined, t15650, uint32_t(4)); });
(void)({ const Value t15651[] = {TX(1056), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659)}), Value(3.0)}), Value(function(w1050, "", 1, {}, 0))}; call(P14_11977, undefined, t15651, uint32_t(4)); });
(void)({ const Value t15652[] = {TX(1057), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659), TX(650)}), Value(7.0)}), Value(function(w1051, "", 1, {}, 0))}; call(P14_11977, undefined, t15652, uint32_t(4)); });
(void)({ const Value t15653[] = {TX(1058), Value(2.0), made(SHAPE(208), {G.NM_921, TX(1059), Value(4.0), TX(17)}), Value(function(w1055, "", 1, {}, 0))}; call(P14_11977, undefined, t15653, uint32_t(4)); });
(void)({ const Value t15654[] = {TX(1060), Value(2.0), made(SHAPE(209), {G.NM_921, listed({TX(659), TX(650), TX(49)}), Value(6.0), Value(false)}), Value(function(w1056, "", 1, {}, 0))}; call(P14_11977, undefined, t15654, uint32_t(4)); });
(void)({ const Value t15655[] = {TX(1061), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1057, "", 1, {}, 0))}; call(P14_11977, undefined, t15655, uint32_t(4)); });
(void)({ const Value t15656[] = {TX(1062), Value(2.0), made(SHAPE(210), {G.NM_921, TX(659), Value(1.0), TX(17), Value(true)}), Value(function(w1058, "", 1, {}, 0))}; call(P14_11977, undefined, t15656, uint32_t(4)); });
(void)({ const Value t15657[] = {TX(1063), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1060, "", 1, {}, 0))}; call(P14_11977, undefined, t15657, uint32_t(4)); });
(void)({ const Value t15658[] = {TX(1064), Value(2.0), made(SHAPE(162), {listed({TX(11), TX(10)}), listed({TX(650), TX(659), TX(49)}), Value(5.0), Value(true)}), Value(function(w1061, "", 1, {}, 0))}; call(P14_11977, undefined, t15658, uint32_t(4)); });
(void)({ const Value t15659[] = {TX(1065), Value(2.0), made(SHAPE(211), {G.NM_921, listed({TX(643), TX(49), TX(650)}), Value(4.0), Value(true)}), Value(function(w1067, "", 1, {}, 0))}; call(P14_11977, undefined, t15659, uint32_t(4)); });
(void)({ const Value t15660[] = {TX(1066), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(659), TX(49)}), Value(4.0)}), Value(function(w1070, "", 1, {}, 0))}; call(P14_11977, undefined, t15660, uint32_t(4)); });
(void)({ const Value t15661[] = {TX(1067), Value(2.0), made(SHAPE(212), {listed({TX(10), TX(12)}), listed({TX(49), TX(643), TX(650)}), Value(4.0), Value(true), Value(true)}), Value(function(w1071, "", 1, {}, 0))}; call(P14_11977, undefined, t15661, uint32_t(4)); });
(void)({ const Value t15662[] = {TX(1068), Value(3.0), made(SHAPE(213), {G.NM_921, TX(49), Value(1.0), TX(17), TX(1069), Value(true)}), Value(function(w1079, "", 1, {}, 0))}; call(P14_11977, undefined, t15662, uint32_t(4)); });
(void)({ const Value t15663[] = {TX(1070), Value(3.0), made(SHAPE(213), {G.NM_921, TX(659), Value(1.0), TX(17), TX(1069), Value(true)}), Value(function(w1099, "", 1, {}, 0))}; call(P14_11977, undefined, t15663, uint32_t(4)); });
(void)({ const Value t15664[] = {TX(1071), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(650), TX(659), TX(49)}), Value(6.0), TX(1072)}), Value(function(w1102, "", 1, {}, 0))}; call(P14_11977, undefined, t15664, uint32_t(4)); });
(void)({ const Value t15665[] = {TX(1073), Value(3.0), made(SHAPE(215), {G.NM_921, TX(659), Value(1.0), TX(17), TX(1069)}), Value(function(w1103, "", 1, {}, 0))}; call(P14_11977, undefined, t15665, uint32_t(4)); });
(void)({ const Value t15666[] = {TX(1074), Value(3.0), made(SHAPE(215), {G.NM_921, TX(49), Value(1.0), TX(17), TX(1069)}), Value(function(w1104, "", 1, {}, 0))}; call(P14_11977, undefined, t15666, uint32_t(4)); });
(void)({ const Value t15667[] = {TX(1075), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(659), TX(49), TX(650)}), Value(5.0), TX(1069)}), Value(function(w1106, "", 1, {}, 0))}; call(P14_11977, undefined, t15667, uint32_t(4)); });
(void)({ const Value t15668[] = {TX(1076), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(49), TX(659)}), Value(5.0), TX(1069)}), Value(function(w1107, "", 1, {}, 0))}; call(P14_11977, undefined, t15668, uint32_t(4)); });
(void)({ const Value t15669[] = {TX(1077), Value(3.0), made(SHAPE(215), {G.NM_921, TX(680), Value(1.0), TX(17), TX(1069)}), Value(function(w1108, "", 1, {}, 0))}; call(P14_11977, undefined, t15669, uint32_t(4)); });
(void)({ const Value t15670[] = {TX(1078), Value(3.0), made(SHAPE(90), {listed({TX(57)}), listed({TX(49), TX(659)}), Value(6.0)}), Value(function(w1110, "", 1, {}, 0))}; call(P14_11977, undefined, t15670, uint32_t(4)); });
(void)({ const Value t15671[] = {TX(1079), Value(3.0), made(SHAPE(162), {listed({TX(57)}), listed({TX(659), TX(49)}), Value(7.0), Value(false)}), Value(function(w1115, "", 1, {}, 0))}; call(P14_11977, undefined, t15671, uint32_t(4)); });
(void)({ const Value t15672[] = {TX(1080), Value(3.0), made(SHAPE(110), {listed({TX(57)}), TX(680), Value(1.0)}), Value(function(w1123, "", 1, {}, 0))}; call(P14_11977, undefined, t15672, uint32_t(4)); });
(void)({ const Value t15673[] = {TX(1081), Value(3.0), made(SHAPE(216), {listed({TX(10)}), TX(49), Value(1.0), TX(17), Value(12.0)}), Value(function(w1130, "", 1, {}, 0))}; call(P14_11977, undefined, t15673, uint32_t(4)); });
(void)({ const Value t15674[] = {TX(1082), Value(3.0), made(SHAPE(90), {listed({TX(10)}), listed({TX(659), TX(49)}), Value(6.0)}), Value(function(w1134, "", 1, {}, 0))}; call(P14_11977, undefined, t15674, uint32_t(4)); });
(void)({ const Value t15675[] = {TX(1083), Value(3.0), made(SHAPE(90), {listed({TX(19), TX(11)}), listed({TX(643), TX(49), TX(650)}), Value(6.0)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_11977, undefined, t15675, uint32_t(4)); });
(void)({ const Value t15676[] = {TX(1084), Value(3.0), made(SHAPE(90), {listed({TX(11), TX(12), TX(19), TX(57)}), listed({TX(659), TX(49)}), Value(7.0)}), Value(function(w1139, "", 1, {}, 0))}; call(P14_11977, undefined, t15676, uint32_t(4)); });
(void)({ const Value t15677[] = {TX(1085), Value(3.0), made(SHAPE(162), {listed({TX(58), TX(634)}), listed({TX(49), TX(659)}), Value(7.0), Value(false)}), Value(function(w1142, "", 1, {}, 0))}; call(P14_11977, undefined, t15677, uint32_t(4)); });
(void)({ const Value t15678[] = {TX(1086), Value(3.0), made(SHAPE(136), {listed({TX(58)}), TX(659), Value(1.0), TX(17)}), Value(function(w1148, "", 1, {}, 0))}; call(P14_11977, undefined, t15678, uint32_t(4)); });
(void)({ const Value t15679[] = {TX(1087), Value(3.0), made(SHAPE(110), {listed({TX(58)}), listed({TX(659), TX(643), TX(650)}), Value(1.0)}), Value(function(w1153, "", 1, {}, 0))}; call(P14_11977, undefined, t15679, uint32_t(4)); });
(void)({ const Value t15680[] = {TX(298), Value(3.0), made(SHAPE(217), {G.NM_921, TX(659), Value(1.0), TX(1069), Value(true)}), Value(function(w1156, "", 1, {}, 0))}; call(P14_11977, undefined, t15680, uint32_t(4)); });
(void)({ const Value t15681[] = {TX(1088), Value(3.0), made(SHAPE(167), {listed({TX(40)}), listed({TX(659), TX(49)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1162, "", 1, {}, 0))}; call(P14_11977, undefined, t15681, uint32_t(4)); });
return undefined;
}
// function 29668
static Sleeper g1090(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12101 = c.fn->held_()[0]; const Value i_12126 = c.fn->held_()[1]; const Value a2_12125 = c.fn->held_()[2]; const Value D9_12103 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16837 = S37_12101; ({ const Value t16838[] = {Value((num(i_12126) * 0.5))}; invoke(t16837, NM(822), SITE(10836), t16838, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16839 = a2_12125; ({ const Value t16840[] = {Value((num(D9_12103) - (num(i_12126) * 0.6))), get(G.Z_938, NM(79), SITE(10837)), made(SHAPE(179), {Value(true)})}; invoke(t16839, NM(886), SITE(10838), t16840, uint32_t(3)); }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30687
Value w1192(const Call& c) { (void)c;   const Value S37_12364 = c.fn->held_()[0];  Value __12366 = c[0]; Value i_12367 = c[1]; 
return ({ const Value t18717 = S37_12364; ({ const Value t18718[] = {({ const Value t18719 = S37_12364; ({ const Value t18720[] = {TX(653), TX(867), TX(16), TX(699)}; invoke(t18719, NM(887), SITE(12108), t18720, uint32_t(4)); }); }), TX(35)}; invoke(t18717, NM(888), SITE(12109), t18718, uint32_t(2)); }); });
}
// function 31057
Value w1237(const Call& c) { (void)c;     Value a2_12494 = c[0]; 
return ({ const Value t19548 = a2_12494; ({ const Value t19549[] = {TX(889), Value(3.0)}; invoke(t19548, NM(890), SITE(12662), t19549, uint32_t(2)); }); });
}
// function 31229
static Sleeper g1257(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12568 = c[0]; 
Value o_12569 = ({ const Value t19901 = S37_12568; ({ const Value t19902[] = {({ const Value t19903 = S37_12568; ({ const Value t19904[] = {TX(652), TX(702), TX(867)}; invoke(t19903, NM(887), SITE(12886), t19904, uint32_t(3)); }); }), TX(35)}; invoke(t19901, NM(888), SITE(12887), t19902, uint32_t(2)); }); }); Value c2_12570 = ({ const Value t19905 = S37_12568; ({ const Value t19906[] = {TX(891), o_12569}; invoke(t19905, NM(889), SITE(12888), t19906, uint32_t(2)); }); });
(void)({ const Value t19907 = ({ 0.0; undefined; }); set(o_12569, NM(10), t19907, SITE(12889)); t19907; });
(void)(co_await Each{({ const Value t19908 = o_12569; ({ const Value t19909[] = {get(S37_12568, NM(0), SITE(12890)), get(S37_12568, NM(74), SITE(12891)), G.slow_932}; invoke(t19908, NM(886), SITE(12892), t19909, uint32_t(3)); }); })});
(void)({ const bool t19910 = true; set(c2_12570, NM(891), Value(t19910), SITE(12893)); t19910; });
(void)({ const Value t19911 = TX(1253); set(c2_12570, NM(914), t19911, SITE(12894)); t19911; });
(void)(co_await Each{({ const Value t19912 = o_12569; ({ const Value t19913[] = {TX(47), Value(4.0)}; invoke(t19912, NM(890), SITE(12895), t19913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19914 = o_12569; ({ const Value t19915[] = {TX(45), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t19914, NM(890), SITE(12896), t19915, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19916 = o_12569; ({ const Value t19917[] = {TX(743), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t19916, NM(890), SITE(12897), t19917, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19918 = o_12569; ({ const Value t19919[] = {TX(46), ({ const Value t19920 = S37_12568; ({ const Value t19921[] = {Value(6.0), Value(12.0)}; invoke(t19920, NM(86), SITE(12898), t19921, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t19918, NM(890), SITE(12899), t19919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19922 = o_12569; ({ const Value t19923[] = {TX(770), Value(2.4), made(SHAPE(171), {Value((-1.0))})}; invoke(t19922, NM(890), SITE(12900), t19923, uint32_t(3)); }); })});
(void)({ const Value t19924 = TX(891); set(c2_12570, NM(914), t19924, SITE(12901)); t19924; });
(void)({ const bool t19925 = false; set(c2_12570, NM(891), Value(t19925), SITE(12902)); t19925; });
(void)(co_await Each{({ const Value t19926 = o_12569; ({ const Value t19927[] = {Value(1.0), G.slow_932}; invoke(t19926, NM(892), SITE(12903), t19927, uint32_t(2)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33125
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12865 = c[0]; 
Value a2_12866 = ({ const Value t21809 = S37_12865; ({ const Value t21810[] = {TX(888), TX(35)}; invoke(t21809, NM(888), SITE(14095), t21810, uint32_t(2)); }); }); Value b_12867 = ({ const Value t21811 = S37_12865; ({ const Value t21812[] = {TX(1094), add(get(S37_12865, NM(0), SITE(14096)), Value(0.5)), get(S37_12865, NM(74), SITE(14097)), made(SHAPE(177), {({ const Value t21813 = S37_12865; ({ const Value t21814[] = {TX(1309), TX(818), TX(1310)}; invoke(t21813, NM(887), SITE(14098), t21814, uint32_t(3)); }); })})}; invoke(t21811, NM(895), SITE(14099), t21812, uint32_t(4)); }); }); Value k_12868 = ({ const Value t21815 = S37_12865; ({ const Value t21816[] = {TX(963), Value((num(get(S37_12865, NM(0), SITE(14100))) - 0.5)), add(get(S37_12865, NM(74), SITE(14101)), Value(0.03))}; invoke(t21815, NM(895), SITE(14102), t21816, uint32_t(3)); }); });
(void)({ const Value t21817 = TX(1311); set(a2_12866, NM(624), t21817, SITE(14103)); t21817; });
(void)(co_await Each{({ const Value t21818 = a2_12866; ({ const Value t21819[] = {get(S37_12865, NM(0), SITE(14104)), get(S37_12865, NM(74), SITE(14105))}; invoke(t21818, NM(886), SITE(14106), t21819, uint32_t(2)); }); })});
(void)({ const double t21820 = 1.0; set(a2_12866, NM(85), Value(t21820), SITE(14107)); t21820; });
(void)(co_await Each{({ const Value t21821 = a2_12866; ({ const Value t21822[] = {TX(328), ({ const Value t21823 = S37_12865; ({ const Value t21824[] = {Value(4.0), Value(7.0)}; invoke(t21823, NM(86), SITE(14108), t21824, uint32_t(2)); }); })}; invoke(t21821, NM(890), SITE(14109), t21822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21825 = a2_12866; ({ const Value t21826[] = {TX(770), ({ const Value t21827 = S37_12865; ({ const Value t21828[] = {Value(5.0), Value(9.0)}; invoke(t21827, NM(86), SITE(14110), t21828, uint32_t(2)); }); })}; invoke(t21825, NM(890), SITE(14111), t21826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21829 = a2_12866; ({ const Value t21830[] = {TX(166), ({ const Value t21831 = S37_12865; ({ const Value t21832[] = {Value(3.0), Value(6.0)}; invoke(t21831, NM(86), SITE(14112), t21832, uint32_t(2)); }); })}; invoke(t21829, NM(890), SITE(14113), t21830, uint32_t(2)); }); })});
if (truthy(({ const Value t21833 = S37_12865; ({ const Value t21834[] = {Value(0.6)}; invoke(t21833, NM(571), SITE(14114), t21834, uint32_t(1)); }); }))) {
{
Value c2_12869 = ({ const Value t21835 = S37_12865; ({ const Value t21836[] = {TX(925), TX(32)}; invoke(t21835, NM(888), SITE(14115), t21836, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21837 = c2_12869; ({ const Value t21838[] = {add(get(S37_12865, NM(0), SITE(14116)), Value(1.3)), get(S37_12865, NM(74), SITE(14117))}; invoke(t21837, NM(886), SITE(14118), t21838, uint32_t(2)); }); })});
(void)({ const double t21839 = (-1.0); set(c2_12869, NM(85), Value(t21839), SITE(14119)); t21839; });
(void)(co_await Each{({ const Value t21840 = S37_12865; ({ const Value t21841[] = {({ const Value t21842 = c2_12869; ({ const Value t21843[] = {TX(452), Value(2.0)}; invoke(t21842, NM(890), SITE(14120), t21843, uint32_t(2)); }); }), ({ const Value t21844 = a2_12866; ({ const Value t21845[] = {TX(45), Value(3.0)}; invoke(t21844, NM(890), SITE(14121), t21845, uint32_t(2)); }); })}; invoke(t21840, NM(232), SITE(14122), t21841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21846 = S37_12865; ({ const Value t21847[] = {({ const Value t21848 = c2_12869; ({ const Value t21849[] = {TX(166), Value(4.0)}; invoke(t21848, NM(890), SITE(14123), t21849, uint32_t(2)); }); }), ({ const Value t21850 = a2_12866; ({ const Value t21851[] = {TX(743), Value(4.0)}; invoke(t21850, NM(890), SITE(14124), t21851, uint32_t(2)); }); })}; invoke(t21846, NM(232), SITE(14125), t21847, uint32_t(2)); }); })});
(void)({ const Value t21852 = S37_12865; ({ const Value t21853[] = {({ const Value t21854 = c2_12869; ({ const Value t21855[] = {Value(1.0)}; invoke(t21854, NM(892), SITE(14126), t21855, uint32_t(1)); }); })}; invoke(t21852, NM(283), SITE(14127), t21853, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21856 = a2_12866; ({ const Value t21857[] = {TX(663), Value(2.0)}; invoke(t21856, NM(890), SITE(14128), t21857, uint32_t(2)); }); })});
(void)({ const bool t21858 = true; set(k_12868, NM(896), Value(t21858), SITE(14129)); t21858; });
(void)({ const double t21859 = 1.0; set(b_12867, NM(903), Value(t21859), SITE(14130)); t21859; });
(void)({ const bool t21860 = true; set(b_12867, NM(896), Value(t21860), SITE(14131)); t21860; });
(void)(co_await Each{({ const Value t21861 = a2_12866; ({ const Value t21862[] = {Value((-1.0))}; invoke(t21861, NM(892), SITE(14132), t21862, uint32_t(1)); }); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37561
Value w1468(const Call& c) { (void)c;     Value a2_13587 = c[0]; Value b_13588 = c[1]; 
return (({ double t23807 = ({ Value t23805 = element(b_13588, 1.0); (num(t23805) - num(element(b_13588, 0.0))); }); (t23807 > ({ Value t23806 = element(a2_13587, 1.0); (num(t23806) - num(element(a2_13587, 0.0))); })); }) ? b_13588 : a2_13587);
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
// function 41977
Value w1598(const Call& c) { (void)c;   const Value g_14532 = c.fn->held_()[0]; const Value S37_14530 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value h4_14533 = c[0]; Value n3_14534 = c[1]; 
return ({ const Value t26140 = g_14532; ({ const Value t26141[] = {Value((num(n3_14534) / (num(lengthOf(S37_14530, SITE(17337))) - 1.0))), ({ const Value t26142[] = {h4_14533}; call(tone3_14273, undefined, t26142, uint32_t(1)); })}; invoke(t26140, NM(226), SITE(17338), t26141, uint32_t(2)); }); });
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
// midOf 43875
Value f1709(Value q2_15324, Value S37_15269) { Globals& G = *now_; 
return (truthy(({ const Value t27695 = get(S37_15269, NM(1124), SITE(18330)); !truthy(t27695) ? t27695 : ({ const Value t27693 = G.TOWN2_1182; ({ const Value t27694[] = {get(q2_15324, NM(1), SITE(18331))}; invoke(t27693, NM(10), SITE(18332), t27694, uint32_t(1)); }); }); })) ? get(S37_15269, NM(1124), SITE(18328)) : get(S37_15269, NM(523), SITE(18329)));
}
// function 44032
Value w1754(const Call& c) { (void)c;   const Value c2_15446 = c.fn->held_()[0]; const Value PX_15447 = c.fn->held_()[1]; const double X_15455 = num(c.fn->held_()[2]); const double z_15456 = num(c.fn->held_()[3]); const Value PY_15448 = c.fn->held_()[4]; const Value H5_15452 = c.fn->held_()[5];  const Value t27809 = listOf(c[0]); Value a2_15458 = element(t27809, 0.0); Value b_15459 = element(t27809, 1.0); Value k_15460 = c[1]; 
return ({ const Value t27810 = c2_15446; const Value t27811 = element(t27810, (truthy(k_15460) ? TX(87) : TX(88))); ({ const Value t27812[] = {({ const Value t27813[] = {add(Value(X_15455), a2_15458), add(Value(z_15456), b_15459)}; call(PX_15447, undefined, t27813, uint32_t(2)); }), ({ const Value t27814[] = {({ const Value t27815[] = {add(Value(X_15455), a2_15458)}; call(H5_15452, undefined, t27815, uint32_t(1)); }), add(Value(z_15456), b_15459)}; call(PY_15448, undefined, t27814, uint32_t(2)); })}; call(t27811, t27810, t27812, uint32_t(2)); }); });
}
// recipe 45222
Value f1785(Value o_16105, Value q2_16106, Value out7_16107) { Globals& G = *now_; if (missing(out7_16107)) out7_16107 = Value(object()); 
const Value t28883 = q2_16106; needObject(t28883); Value land_16108 = get(t28883, NM(62), SITE(18857)); Value seed2_16109 = get(t28883, NM(72), SITE(18858)); Value s2_16110 = get(t28883, NM(81), SITE(18859)); Value t_16111 = get(t28883, NM(93), SITE(18860)); Value t28884 = get(t28883, NM(223), SITE(18861)); if (t28884.undef()) t28884 = Value(200.0); Value day17_16112 = t28884; Value t28885 = get(t28883, NM(367), SITE(18862)); if (t28885.undef()) t28885 = Value(0.87); Value lat2_16113 = t28885; Value t28886 = get(t28883, NM(290), SITE(18863)); if (t28886.undef()) t28886 = Value(30.0); Value el2_16114 = t28886; Value c2_16115 = ({ const Value t28887[] = {({ const Value t28888 = get(o_16105, NM(159), SITE(18864)); !t28888.none() ? t28888 : Value(0.0); })}; call(G.clamp_25, undefined, t28887, uint32_t(1)); }); Value R3_16116 = ({ const Value t28889 = get(q2_16106, NM(348), SITE(18865)); truthy(t28889) ? t28889 : Value(object()); }); Value sere_16118 = f1786(TX(1589), R3_16116); double h4_16119 = Jmod((Jmod(num(t_16111), 24.0) + 24.0), 24.0); double doy_16120 = ({ double t28892 = ({ double t28891 = ({ Value t28890 = add(day17_16112, Value((num(t_16111) / 24.0))); Jmod(num(t28890), G.YEAR_1234); }); (t28891 + G.YEAR_1234); }); Jmod(t28892, G.YEAR_1234); }); bool south_16121 = less(lat2_16113, Value(0.0), 0); Value T4_16122 = add(Value((num(day17_16112) * 24.0)), t_16111); Value temp_16123 = ({ const Value t28893 = get(o_16105, NM(70), SITE(18866)); !t28893.none() ? t28893 : Value(15.0); }); Value rain2_16124 = ({ const Value t28894[] = {({ const Value t28896 = ({ const Value t28895 = get(o_16105, NM(799), SITE(18867)); !t28895.none() ? t28895 : get(o_16105, NM(69), SITE(18868)); }); !t28896.none() ? t28896 : Value(0.0); })}; call(G.clamp_25, undefined, t28894, uint32_t(1)); }); Value fit3_16125 = ({ const Value t28897 = element(G.FIT_1238, land_16108); truthy(t28897) ? t28897 : get(G.FIT_1238, NM(511), SITE(18869)); });
double summer3_16126 = (0.5 - (0.5 * std::cos(({ double t28898 = ((doy_16120 - (south_16121 ? 202.0 : 20.0)) / G.YEAR_1234); (t28898 * G.TAU25_1232); })))); Value warm14_16127 = ({ const Value t28899[] = {temp_16123, Value(5.0), Value(21.0)}; call(G.ease_28, undefined, t28899, uint32_t(3)); }); double grow3_16128 = ({ double t28901 = (num(({ const Value t28900[] = {Value(h4_16119)}; call(G.day__1240, undefined, t28900, uint32_t(1)); })) * num(warm14_16127)); (t28901 * (1.0 - (0.2 * num(sere_16118)))); }); double late_16129 = ({ double t28906 = ({ Value t28904 = ({ const Value t28902[] = {Value(h4_16119), Value(11.8), Value(15.0)}; call(G.ease_28, undefined, t28902, uint32_t(3)); }); (num(t28904) * (1.0 - num(({ const Value t28903[] = {Value(h4_16119), Value(20.5), Value(23.6)}; call(G.ease_28, undefined, t28903, uint32_t(3)); })))); }); (t28906 * num(({ const Value t28905[] = {temp_16123, Value(12.0), Value(24.0)}; call(G.ease_28, undefined, t28905, uint32_t(3)); }))); }); Value sea_16130 = f1786(TX(185), R3_16116); double low__16131 = (equal(land_16108, TX(19)) ? 0.7 : (equal(land_16108, TX(11)) ? (0.7 - (0.45 * num(sere_16118))) : 0.0)); Value crag2_16132 = ({ const Value t28907[] = {Value(low__16131), Value(0.7), f1786(TX(1590), R3_16116)}; call(G.mix_26, undefined, t28907, uint32_t(3)); }); Value hills4_16133 = ({ const Value t28908[] = {crag2_16132, Value(1.0), f1786(TX(162), R3_16116)}; call(G.mix_26, undefined, t28908, uint32_t(3)); }); Value wind_16134 = ({ const Value t28909[] = {Value((num(({ const Value t28910 = get(o_16105, NM(285), SITE(18870)); !t28910.none() ? t28910 : Value(3.0); })) / 12.0))}; call(G.clamp_25, undefined, t28909, uint32_t(1)); }); double frost_16135 = (1.0 - num(({ const Value t28911[] = {temp_16123, Value((-3.0)), Value(8.0)}; call(G.ease_28, undefined, t28911, uint32_t(3)); })));
Value own8_16136 = made(SHAPE(310), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_16128))), Value(((0.22 + (1.5 * grow3_16128)) + (0.5 * num(sea_16130)))), Value((0.2 + (1.2 * grow3_16128))), Value((0.05 + ((1.3 * grow3_16128) * (0.4 + (0.6 * summer3_16126))))), Value((0.15 + ((0.8 * num(warm14_16127)) * (0.4 + (0.6 * summer3_16126))))), Value(((1.9 * late_16129) * (((equal(land_16108, TX(10)) || equal(land_16108, TX(57))) || equal(land_16108, TX(58))) ? (0.25 + (0.75 * summer3_16126)) : (summer3_16126 * summer3_16126)))), Value((1.1 - (0.3 * grow3_16128))), Value(1.0), Value((((1.1 - (0.4 * grow3_16128)) + (0.5 * num(sea_16130))) + (0.3 * frost_16135))), Value((({ double t28912 = (1.05 + (0.4 * num(sea_16130))); (t28912 + (0.3 * num(wind_16134))); }) - (0.25 * grow3_16128))), Value(({ double t28918 = (0.55 + (0.7 * ({ double t28917 = ({ Value t28915 = ({ const Value t28913[] = {Value(h4_16119), Value(4.0), Value(5.5)}; call(G.ease_28, undefined, t28913, uint32_t(3)); }); (num(t28915) * (1.0 - num(({ const Value t28914[] = {Value(h4_16119), Value(8.0), Value(10.0)}; call(G.ease_28, undefined, t28914, uint32_t(3)); })))); }); Jmax(t28917, num(({ const Value t28916[] = {Value(h4_16119), Value(16.0), Value(18.5)}; call(G.ease_28, undefined, t28916, uint32_t(3)); }))); }))); (t28918 + (0.3 * num(sea_16130))); })), Value(((0.3 + (0.75 * grow3_16128)) + (0.25 * num(wind_16134)))), Value((0.1 + ((((0.9 * late_16129) + (0.3 * num(wind_16134))) * (0.35 + (0.65 * summer3_16126))) * num(warm14_16127)))), Value((0.7 + (0.6 * frost_16135))), Value(({ double t28919 = (0.25 + (0.9 * num(hills4_16133))); (t28919 * (0.55 + (0.8 * num(wind_16134)))); })), Value((0.4 + (0.4 * num(wind_16134)))), Value((((({ double t28922 = (1.5 * num(({ const Value t28920[] = {Value(h4_16119), Value(4.5), Value(7.0)}; call(G.ease_28, undefined, t28920, uint32_t(3)); }))); (t28922 * (1.0 - num(({ const Value t28921[] = {Value(h4_16119), Value(11.0), Value(14.5)}; call(G.ease_28, undefined, t28921, uint32_t(3)); })))); }) * summer3_16126) * num(warm14_16127)) + 0.12)), Value((((0.1 + ({ double t28925 = (1.25 * num(({ const Value t28923[] = {Value(h4_16119), Value(15.5), Value(18.5)}; call(G.ease_28, undefined, t28923, uint32_t(3)); }))); (t28925 * (1.0 - num(({ const Value t28924[] = {Value(h4_16119), Value(21.5), Value(23.5)}; call(G.ease_28, undefined, t28924, uint32_t(3)); })))); })) * summer3_16126) * num(warm14_16127)))});
(void)({ const Value t28926 = own8_16136; const Value t28928 = get(t28926, NM(1177), SITE(18871)); const double t28929 = (num(t28928) * (1.0 - (0.6 * num(sere_16118)))); set(t28926, NM(1177), Value(t28929), SITE(18872)); t28929; });
(void)({ const Value t28930 = own8_16136; const Value t28932 = get(t28930, NM(1173), SITE(18873)); const double t28933 = (num(t28932) * (1.0 - (0.5 * num(sere_16118)))); set(t28930, NM(1173), Value(t28933), SITE(18874)); t28933; });
if (equal(land_16108, TX(57))) {
{
(void)({ const Value t28934 = own8_16136; const Value t28936 = get(t28934, NM(1177), SITE(18875)); const double t28937 = (num(t28936) * (1.0 + (3.0 * num(sea_16130)))); set(t28934, NM(1177), Value(t28937), SITE(18876)); t28937; });
(void)({ const Value t28938 = own8_16136; const Value t28940 = get(t28938, NM(1173), SITE(18877)); const double t28941 = (num(t28940) * (1.0 + (1.5 * num(sea_16130)))); set(t28938, NM(1173), Value(t28941), SITE(18878)); t28941; });
(void)({ const Value t28942 = own8_16136; const Value t28944 = get(t28942, NM(1170), SITE(18879)); const double t28945 = (num(t28944) * (1.0 - (0.9 * num(sea_16130)))); set(t28942, NM(1170), Value(t28945), SITE(18880)); t28945; });
(void)({ const Value t28946 = own8_16136; const Value t28948 = get(t28946, NM(1168), SITE(18881)); const double t28949 = (num(t28948) * (1.0 - (0.85 * num(sea_16130)))); set(t28946, NM(1168), Value(t28949), SITE(18882)); t28949; });
}
}
Value w_16137 = ({ const Value t28951 = out7_16107; Value t28950 = get(t28951, NM(32), SITE(18883)); if (!truthy(t28950)) { t28950 = Value(object()); set(t28951, NM(32), t28950, SITE(18884)); } t28950; });
double sum5_16138 = 0.0;
{ double i_16151 = 0.0;
for (; ({ double t28953 = i_16151; less(Value(t28953), lengthOf(G.NAMES3_1236, SITE(18885)), 0); }); (i_16151 = (i_16151 + 1.0))) {
{
Value k_16152 = ({ Value t28954 = G.NAMES3_1236; element(t28954, i_16151); }); double n3_16153 = ({ double t28959 = (0.68 * num(({ const Value t28955[] = {seed2_16109, Value((3000.0 + i_16151)), Value(({ double t28956 = (num(s2_16110) / G.WAY_1242); (t28956 + (num(T4_16122) * G.HOURS_1243)); }))}; call(G.noise_30, undefined, t28955, uint32_t(3)); }))); (t28959 + (0.42 * num(({ const Value t28957[] = {seed2_16109, Value((3040.0 + i_16151)), Value(({ double t28958 = (num(s2_16110) / (G.WAY_1242 * 0.43)); (t28958 - ((num(T4_16122) * G.HOURS_1243) * 1.3)); }))}; call(G.noise_30, undefined, t28957, uint32_t(3)); })))); }); double v_16154 = ({ double t28964 = (({ double t28963 = ({ Value t28961 = ({ const Value t28960 = element(fit3_16125, k_16152); !t28960.none() ? t28960 : Value(1.0); }); (num(t28961) * num(element(own8_16136, k_16152))); }); (t28963 * num(add(Value(0.004), ({ const Value t28962[] = {c2_16115, get(element(G.SKIES_1235, k_16152), NM(99), SITE(18886))}; call(G.bell2_1239, undefined, t28962, uint32_t(2)); })))); }) * std::exp((1.75 * n3_16153))); Jpow(t28964, G.SHARP2_1241); });
(void)({ const double t28965 = v_16154; put(w_16137, k_16152, Value(t28965)); t28965; });
(void)(sum5_16138 = (sum5_16138 + v_16154));
}
} }
Value a2_16139 = ({ const Value t28967 = out7_16107; Value t28966 = get(t28967, NM(100), SITE(18887)); if (!truthy(t28966)) { t28966 = Value(object()); set(t28967, NM(100), t28966, SITE(18888)); } t28966; });
for (Walk t28968(G.OF_1237); t28968.next();) { Value k_16155 = t28968.now();
(void)({ const double t28969 = 0.0; put(a2_16139, k_16155, Value(t28969)); t28969; });
}
Value top2_16140 = TX(1591); double most_16141 = 0.0;
for (Walk t28970(G.NAMES3_1236); t28970.next();) { Value k_16156 = t28970.now();
{
double v_16157 = ({ const Value t28971 = w_16137; const Value t28972 = k_16156; const Value t28973 = element(t28971, t28972); const double t28974 = (num(t28973) / sum5_16138); put(t28971, t28972, Value(t28974)); t28974; });
if ((v_16157 > most_16141)) {
{
(void)(most_16141 = v_16157);
(void)(top2_16140 = k_16156);
}
}
Value e_16158 = element(G.SKIES_1235, k_16156);
for (Keys t28975(e_16158); t28975.next();) { Value m3_16159 = t28975.now();
if (!equal(m3_16159, TX(1592))) {
(void)({ const Value t28976 = a2_16139; const Value t28977 = m3_16159; const Value t28978 = element(t28976, t28977); const Value t28979 = add(t28978, Value((v_16157 * num(element(e_16158, m3_16159))))); put(t28976, t28977, t28979); t28979; });
}
}
}
}
Value wet6_16142 = ({ const Value t28980[] = {rain2_16124, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t28980, uint32_t(3)); }); double dry6_16143 = (1.0 - num(wet6_16142));
for (Walk t28981(G.OF_1237); t28981.next();) { Value k_16160 = t28981.now();
(void)({ const Value t28982 = a2_16139; const Value t28983 = k_16160; const Value t28984 = element(t28982, t28983); const double t28985 = (num(t28984) * num((((equal(k_16160, TX(1594)) || equal(k_16160, TX(1595))) || equal(k_16160, TX(1596))) ? Value(1.0) : ((equal(k_16160, TX(1593)) || equal(k_16160, TX(1587))) ? ({ const Value t28986[] = {Value(1.0), Value(0.35), wet6_16142}; call(G.mix_26, undefined, t28986, uint32_t(3)); }) : Value((dry6_16143 * num(({ const Value t28987[] = {Value(1.0), Value(0.6), wet6_16142}; call(G.mix_26, undefined, t28987, uint32_t(3)); })))))))); put(t28982, t28983, Value(t28985)); t28985; });
}
(void)({ const double t28989 = ({ Value t28988 = get(a2_16139, NM(92), SITE(18889)); Jmax(num(t28988), (0.9 * num(wet6_16142))); }); set(a2_16139, NM(92), Value(t28989), SITE(18890)); t28989; });
(void)({ const double t28992 = ({ double t28991 = ({ Value t28990 = get(a2_16139, NM(1152), SITE(18891)); (num(t28990) * (1.0 - (0.3 * num(wet6_16142)))); }); Jmax(t28991, (0.55 * num(wet6_16142))); }); set(a2_16139, NM(1152), Value(t28992), SITE(18892)); t28992; });
(void)({ const double t28996 = ({ Value t28995 = get(a2_16139, NM(1153), SITE(18893)); Jmax(num(t28995), ({ double t28994 = (0.7 * num(wet6_16142)); (t28994 * (1.0 - num(({ const Value t28993[] = {rain2_16124, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t28993, uint32_t(3)); })))); })); }); set(a2_16139, NM(1153), Value(t28996), SITE(18894)); t28996; });
if (less(get(o_16105, NM(1170), SITE(18895)), Value(0.02), 1)) {
(void)({ const double t29001 = ({ Value t29000 = get(a2_16139, NM(1181), SITE(18896)); Jmax(num(t29000), ({ double t28999 = (0.8 * num(({ const Value t28997[] = {get(o_16105, NM(1170), SITE(18897))}; call(G.clamp_25, undefined, t28997, uint32_t(1)); }))); (t28999 * (1.0 - num(({ const Value t28998[] = {c2_16115, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t28998, uint32_t(3)); })))); })); }); set(a2_16139, NM(1181), Value(t29001), SITE(18898)); t29001; });
}
(void)({ const double t29015 = ({ double t29014 = ({ Value t29009 = get(a2_16139, NM(1182), SITE(18899)); double t29010 = (0.95 * num(({ const Value t29002[] = {rain2_16124, Value(0.08), Value(0.45)}; call(G.ease_28, undefined, t29002, uint32_t(3)); }))); double t29011 = (0.8 * num(({ const Value t29003[] = {({ const Value t29004 = get(o_16105, NM(1170), SITE(18900)); !t29004.none() ? t29004 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t29003, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t29009), t29010), t29011), ({ double t29008 = (0.7 * num(({ const Value t29005[] = {({ const Value t29006 = get(o_16105, NM(285), SITE(18901)); !t29006.none() ? t29006 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_28, undefined, t29005, uint32_t(3)); }))); (t29008 * num(({ const Value t29007[] = {c2_16115, Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t29007, uint32_t(3)); }))); })); }); (t29014 * (1.0 - num(({ const Value t29012[] = {({ const Value t29013 = get(o_16105, NM(163), SITE(18902)); !t29013.none() ? t29013 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t29012, uint32_t(3)); })))); }); set(a2_16139, NM(1182), Value(t29015), SITE(18903)); t29015; });
Value heap5_16144 = ({ const Value t29016[] = {Value(0.35), Value(1.0), Value(({ double t29018 = (0.6 * num(sea_16130)); Jmax(Jmax(grow3_16128, t29018), (0.55 * num(({ const Value t29017[] = {c2_16115, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t29017, uint32_t(3)); })))); }))}; call(G.mix_26, undefined, t29016, uint32_t(3)); });
(void)({ const Value t29019 = a2_16139; const Value t29021 = get(t29019, NM(1183), SITE(18904)); const double t29022 = (num(t29021) * num(heap5_16144)); set(t29019, NM(1183), Value(t29022), SITE(18905)); t29022; });
(void)({ const Value t29023 = a2_16139; const Value t29025 = get(t29023, NM(1184), SITE(18906)); const double t29026 = (num(t29025) * num(heap5_16144)); set(t29023, NM(1184), Value(t29026), SITE(18907)); t29026; });
(void)({ const Value t29027 = a2_16139; const Value t29029 = get(t29027, NM(1185), SITE(18908)); const double t29030 = (num(t29029) * ({ Value t29032 = ({ const Value t29031[] = {el2_16114, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t29031, uint32_t(3)); }); (num(t29032) * ((equal(land_16108, TX(57)) || equal(land_16108, TX(58))) ? 0.4 : 1.0)); })); set(t29027, NM(1185), Value(t29030), SITE(18909)); t29030; });
double calm2_16145 = (1.0 - num(({ const Value t29033[] = {({ const Value t29035 = ({ const Value t29034 = get(o_16105, NM(726), SITE(18910)); !t29034.none() ? t29034 : get(o_16105, NM(285), SITE(18911)); }); !t29035.none() ? t29035 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t29033, uint32_t(3)); }))); double dawn_16146 = ({ Value t29038 = ({ const Value t29036[] = {Value(h4_16119), Value(2.5), Value(5.5)}; call(G.ease_28, undefined, t29036, uint32_t(3)); }); (num(t29038) * (1.0 - num(({ const Value t29037[] = {Value(h4_16119), Value((8.4 + (2.0 * frost_16135))), Value((10.4 + (2.2 * frost_16135)))}; call(G.ease_28, undefined, t29037, uint32_t(3)); })))); }); double eve6_16147 = ({ double t29041 = (num(({ const Value t29039[] = {Value(h4_16119), Value(20.0), Value(22.5)}; call(G.ease_28, undefined, t29039, uint32_t(3)); })) * 0.4); (t29041 + ((h4_16119 < 3.0) ? (0.4 * (1.0 - num(({ const Value t29040[] = {Value(h4_16119), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t29040, uint32_t(3)); })))) : 0.0)); }); Value chance_16148 = ({ const Value t29042[] = {({ Value t29046 = ({ const Value t29043[] = {seed2_16109, Value(3090.0), Value(({ double t29044 = (num(s2_16110) / 26000.0); (t29044 + (num(T4_16122) * 0.11)); }))}; call(G.noise_30, undefined, t29043, uint32_t(3)); }); add(t29046, Value((0.25 * (1.0 - num(({ const Value t29045[] = {temp_16123, Value(4.0), Value(16.0)}; call(G.ease_28, undefined, t29045, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_28, undefined, t29042, uint32_t(3)); }); Value damp_16149 = ({ const Value t29047[] = {Value((equal(land_16108, TX(11)) ? 0.45 : 1.0)), Value(0.06), sere_16118}; call(G.mix_26, undefined, t29047, uint32_t(3)); });
(void)({ const Value t29069 = ({ const Value t29048[] = {Value(({ double t29068 = ({ double t29064 = ({ double t29051 = (((num(({ const Value t29049[] = {Value((dawn_16146 + eve6_16147))}; call(G.clamp_25, undefined, t29049, uint32_t(1)); })) * calm2_16145) * num(chance_16148)) * num(damp_16149)); (t29051 * (1.0 - num(({ const Value t29050[] = {c2_16115, Value(0.4), Value(0.9)}; call(G.ease_28, undefined, t29050, uint32_t(3)); })))); }); double t29065 = (({ double t29058 = (({ double t29055 = (0.8 * num(({ const Value t29052[] = {({ const Value t29053 = get(o_16105, NM(463), SITE(18912)); !t29053.none() ? t29053 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t29052, uint32_t(3)); }))); (t29055 * (1.0 - num(({ const Value t29054[] = {rain2_16124, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t29054, uint32_t(3)); })))); }) * calm2_16145); (t29058 * num(({ const Value t29056[] = {({ const Value t29057[] = {seed2_16109, Value(3091.0), Value((num(s2_16110) / 15000.0))}; call(G.noise_30, undefined, t29057, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_28, undefined, t29056, uint32_t(3)); }))); }) * num(damp_16149)); Jmax(Jmax(t29064, t29065), ({ double t29063 = (0.75 * num(({ const Value t29059[] = {({ const Value t29060 = get(o_16105, NM(1186), SITE(18913)); !t29060.none() ? t29060 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_28, undefined, t29059, uint32_t(3)); }))); (t29063 * (1.0 - num(({ const Value t29061[] = {({ const Value t29062 = get(o_16105, NM(1186), SITE(18914)); !t29062.none() ? t29062 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t29061, uint32_t(3)); })))); })); }); (t29068 * (1.0 - num(({ const Value t29066[] = {({ const Value t29067 = get(o_16105, NM(1187), SITE(18915)); !t29067.none() ? t29067 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t29066, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t29048, uint32_t(1)); }); set(out7_16107, NM(1154), t29069, SITE(18916)); t29069; });
(void)({ const Value t29081 = ({ const Value t29070[] = {Value(({ double t29080 = ({ double t29076 = ({ double t29074 = ({ double t29072 = ((equal(land_16108, TX(19)) ? 1.0 : (0.5 * num(({ const Value t29071[] = {Value((num(hills4_16133) * 4.0))}; call(G.clamp_25, undefined, t29071, uint32_t(1)); })))) * calm2_16145); (t29072 * (1.0 - num(wet6_16142))); }); (t29074 * (1.0 - num(({ const Value t29073[] = {c2_16115, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t29073, uint32_t(3)); })))); }); (t29076 * num(({ const Value t29075[] = {Value(dawn_16146), Value((1.0 - (0.45 * grow3_16128))), Value(frost_16135)}; call(G.mix_26, undefined, t29075, uint32_t(3)); }))); }); (t29080 * num(({ const Value t29077[] = {add(({ const Value t29078[] = {seed2_16109, Value(3092.0), Value(({ double t29079 = (num(s2_16110) / 40000.0); (t29079 + (num(T4_16122) * 0.05)); }))}; call(G.noise_30, undefined, t29078, uint32_t(3)); }), Value((0.5 * frost_16135))), Value((-0.05)), Value(0.45)}; call(G.ease_28, undefined, t29077, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t29070, uint32_t(1)); }); set(out7_16107, NM(270), t29081, SITE(18917)); t29081; });
{
double ln_16161 = (std::fabs(num(lat2_16113)) / G.RAD4_1233); double week2_16162 = (south_16121 ? std::fabs((Jmod(((doy_16120 - 355.0) + 547.0), G.YEAR_1234) - 182.0)) : std::fabs((doy_16120 - 178.0)));
(void)({ Value t29095 = get(out7_16107, NM(100), SITE(18918)); ({ const double t29094 = ({ double t29093 = ({ double t29090 = ({ double t29088 = ({ double t29086 = ({ Value t29084 = ({ const Value t29082[] = {Value(ln_16161), Value(44.0), Value(49.0)}; call(G.ease_28, undefined, t29082, uint32_t(3)); }); (num(t29084) * (1.0 - num(({ const Value t29083[] = {Value(week2_16162), Value(28.0), Value(46.0)}; call(G.ease_28, undefined, t29083, uint32_t(3)); })))); }); (t29086 * num(({ const Value t29085[] = {Value((-num(el2_16114))), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t29085, uint32_t(3)); }))); }); (t29088 * (1.0 - num(({ const Value t29087[] = {Value((-num(el2_16114))), Value(14.0), Value(17.0)}; call(G.ease_28, undefined, t29087, uint32_t(3)); })))); }); (t29090 * (1.0 - num(({ const Value t29089[] = {c2_16115, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t29089, uint32_t(3)); })))); }); (t29093 * num(({ const Value t29091[] = {({ const Value t29092[] = {seed2_16109, Value(3093.0), Value(((std::floor(((num(T4_16122) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_30, undefined, t29092, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_28, undefined, t29091, uint32_t(3)); }))); }); set(t29095, NM(1188), Value(t29094), SITE(18919)); t29094; }); });
}
(void)({ const double t29101 = ({ Value t29100 = ({ const Value t29096[] = {get(a2_16139, NM(1189), SITE(18920)), Value(0.35), Value(0.7)}; call(G.ease_28, undefined, t29096, uint32_t(3)); }); (num(t29100) * num(({ const Value t29097[] = {({ const Value t29098[] = {seed2_16109, Value(3094.0), Value(({ double t29099 = (num(s2_16110) / 30000.0); (t29099 + (num(T4_16122) * 0.3)); }))}; call(G.noise_30, undefined, t29098, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_28, undefined, t29097, uint32_t(3)); }))); }); set(out7_16107, NM(1190), Value(t29101), SITE(18921)); t29101; });
(void)({ const Value t29102 = top2_16140; set(out7_16107, NM(38), t29102, SITE(18922)); t29102; });
(void)({ const double t29103 = most_16141; set(out7_16107, NM(929), Value(t29103), SITE(18923)); t29103; });
(void)({ const Value t29104 = c2_16115; set(out7_16107, NM(816), t29104, SITE(18924)); t29104; });
return out7_16107;
}
// soft3 47512
Value f1825(Value c2_16548, Value x_16549, Value y_16550, Value rx_16551, Value ry_16552, Value col_16553, Value a2_16554) { Globals& G = *now_; 
if ((less(a2_16554, Value(0.006), 0) || !G.DOM9_1297)) {
return undefined;
}
Value q2_16555 = listed({Value(double(i32(num(element(col_16553, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16553, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16553, 2.0))) >> (u32(3.0) & 31)))}); double id_16556 = ({ double t29619 = ({ double t29618 = double(int32_t(u32(num(element(q2_16555, 0.0))) << (u32(10.0) & 31))); double(i32(t29618) | i32(double(int32_t(u32(num(element(q2_16555, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t29619) | i32(num(element(q2_16555, 2.0)))); });
Value p_16557 = ({ const Value t29620 = G.puffs_1298; ({ const Value t29621[] = {Value(id_16556)}; invoke(t29620, NM(147), SITE(19382), t29621, uint32_t(1)); }); });
if (!truthy(p_16557)) {
{
if (less(get(G.puffs_1298, NM(148), SITE(19383)), Value(40.0), 1)) {
(void)({ const Value t29622 = G.puffs_1298; invoke(t29622, NM(149), SITE(19384), nullptr, uint32_t(0)); });
}
(void)(p_16557 = ({ const Value t29623 = global(NM(30), SITE(19385)); ({ const Value t29624[] = {TX(303)}; invoke(t29623, NM(591), SITE(19386), t29624, uint32_t(1)); }); }));
(void)({ Value t29627 = p_16557; ({ const double t29626 = ({ const double t29625 = 48.0; set(p_16557, NM(338), Value(t29625), SITE(19387)); t29625; }); set(t29627, NM(51), Value(t29626), SITE(19388)); t29626; }); });
Value g_16559 = ({ const Value t29628 = p_16557; ({ const Value t29629[] = {TX(304)}; invoke(t29628, NM(592), SITE(19389), t29629, uint32_t(1)); }); }); Value r_16560 = ({ const Value t29630 = g_16559; ({ const Value t29631[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t29630, NM(236), SITE(19390), t29631, uint32_t(6)); }); }); Value t_16561 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16555, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16555, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16555, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t29632 = r_16560; ({ const Value t29633[] = {Value(0.0), glue({TX(73), t_16561, TX(1613)})}; invoke(t29632, NM(226), SITE(19391), t29633, uint32_t(2)); }); });
(void)({ const Value t29634 = r_16560; ({ const Value t29635[] = {Value(0.35), glue({TX(73), t_16561, TX(1614)})}; invoke(t29634, NM(226), SITE(19392), t29635, uint32_t(2)); }); });
(void)({ const Value t29636 = r_16560; ({ const Value t29637[] = {Value(0.7), glue({TX(73), t_16561, TX(1615)})}; invoke(t29636, NM(226), SITE(19393), t29637, uint32_t(2)); }); });
(void)({ const Value t29638 = r_16560; ({ const Value t29639[] = {Value(1.0), glue({TX(73), t_16561, TX(241)})}; invoke(t29638, NM(226), SITE(19394), t29639, uint32_t(2)); }); });
(void)({ const Value t29640 = r_16560; set(g_16559, NM(49), t29640, SITE(19395)); t29640; });
(void)({ const Value t29641 = g_16559; ({ const Value t29642[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t29641, NM(235), SITE(19396), t29642, uint32_t(4)); }); });
(void)({ const Value t29643 = G.puffs_1298; ({ const Value t29644[] = {Value(id_16556), p_16557}; invoke(t29643, NM(150), SITE(19397), t29644, uint32_t(2)); }); });
}
}
Value was_16558 = get(c2_16548, NM(151), SITE(19398));
(void)({ const double t29645 = (num(was_16558) * Jmin(1.0, num(a2_16554))); set(c2_16548, NM(151), Value(t29645), SITE(19399)); t29645; });
(void)({ const Value t29646 = c2_16548; ({ const Value t29647[] = {p_16557, Value((num(x_16549) - num(rx_16551))), Value((num(y_16550) - num(ry_16552))), Value((num(rx_16551) * 2.0)), Value((num(ry_16552) * 2.0))}; invoke(t29646, NM(152), SITE(19400), t29647, uint32_t(5)); }); });
(void)({ const Value t29648 = was_16558; set(c2_16548, NM(151), t29648, SITE(19401)); t29648; });
return undefined;
}
Value w1825(const Call& c) { (void)c;  return Value(f1825(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// cirrus 50199
Value f1879(Value deg_17400, Value tan_17401, Box* time_17108, Value st4_17096, Box* k_17113, Box* dz_17106, Box* f3_17114, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* right_17124, Value world_17095, Box* L2_17146, Box* PX_17125, Box* yh_17122, Box* c2_17093, Box* here3_17117) { Globals& G = *now_; 
double z_17402 = 34000.0; double G14_17403 = 9000.0; double drift_17404 = ({ double t32075 = (num(time_17108->v) * 9.0); (t32075 + (num(get(st4_17096, NM(93), SITE(20862))) * 14000.0)); }); double more7_17405 = (2.0 + std::ceil(((({ double t32076 = ((210.0 * num(k_17113->v)) / 11.0); (t32076 * num(add(Value(z_17402), dz_17106->v))); }) / num(f3_17114->v)) / G14_17403))); double a2_17406 = (std::floor((({ Value t32078 = add(s2_17116->v, Value(drift_17404)); (num(t32078) - (({ double t32077 = (num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(20863)))); (t32077 * num(add(Value(z_17402), dz_17106->v))); }) / num(f3_17114->v))); }) / G14_17403)) - more7_17405); double b_17407 = (std::ceil((num(({ Value t32080 = add(s2_17116->v, Value(drift_17404)); add(t32080, Value((({ double t32079 = (num(right_17124->v) - num(carX_17120->v)); (t32079 * num(add(Value(z_17402), dz_17106->v))); }) / num(f3_17114->v)))); })) / G14_17403)) + more7_17405); double lean5_17408 = (0.06 + (0.1 * num(({ const Value t32081[] = {get(world_17095, NM(72), SITE(20864)), Value(920.0), Value(std::floor((num(get(st4_17096, NM(93), SITE(20865))) / 24.0)))}; call(G.hash_29, undefined, t32081, uint32_t(3)); }))));
{ Box* i_17409 = box(Value(a2_17406));
for (bool t32082 = false;; t32082 = true) { if (t32082) { i_17409 = box(i_17409->v); (i_17409->v = Value((num(i_17409->v) + 1.0)));
 } if (!less(i_17409->v, Value(b_17407), 2)) break;
{ Box* j_17410 = box(Value(0.0));
for (bool t32083 = false;; t32083 = true) { if (t32083) { j_17410 = box(j_17410->v); (j_17410->v = Value((num(j_17410->v) + 1.0)));
 } if (!less(j_17410->v, Value(4.0), 0)) break;
{
Value come_17412 = ({ const Value t32084[] = {Value((({ double t32085 = (num(get(L2_17146->v, NM(401), SITE(20866))) * 1.1); (t32085 - num(f1880(0.0, world_17095, i_17409, j_17410))); }) / 0.25))}; call(G.clamp_25, undefined, t32084, uint32_t(1)); });
if (less(come_17412, Value(0.0), 2)) {
continue;
}
Value X_17413 = f2094(Value(((num(({ Value t32086 = i_17409->v; add(t32086, f1880(1.0, world_17095, i_17409, j_17410)); })) * G14_17403) - drift_17404)), Value(z_17402), carX_17120, s2_17116, f3_17114, dz_17106); double Y2_17414 = (num(yh_17122->v) - ({ double t32087 = (num(yh_17122->v) - num(get(box10_17094, NM(33), SITE(20867)))); (t32087 * (0.34 + (0.62 * num(f1880(2.0, world_17095, i_17409, j_17410))))); })); double W6_17415 = (((60.0 + (150.0 * num(f1880(3.0, world_17095, i_17409, j_17410)))) * num(k_17113->v)) / 11.0);
if ((({ Value t32088 = add(X_17413, Value(W6_17415)); less(t32088, get(box10_17094, NM(0), SITE(20868)), 0); }) || less(Value((num(X_17413) - W6_17415)), right_17124->v, 1))) {
continue;
}
const Value t32094 = listOf(({ const Value t32089 = L2_17146->v; ({ const Value t32090[] = {({ const Value t32091[] = {({ const Value t32092[] = {X_17413, get(box10_17094, NM(0), SITE(20869)), right_17124->v}; call(G.clamp_25, undefined, t32092, uint32_t(3)); })}; call(tan_17401, undefined, t32091, uint32_t(1)); }), ({ const Value t32093[] = {Value(Y2_17414)}; call(deg_17400, undefined, t32093, uint32_t(1)); }), Value(1.0)}; invoke(t32089, NM(159), SITE(20870), t32090, uint32_t(3)); }); })); Value rim4_17416 = element(t32094, 1.0); Value g_17417 = ({ const Value t32095 = c2_17093->v; ({ const Value t32096[] = {Value((num(X_17413) - W6_17415)), Value(0.0), add(X_17413, Value(W6_17415)), Value(0.0)}; invoke(t32095, NM(225), SITE(20871), t32096, uint32_t(4)); }); }); double A4_17418 = ({ double t32102 = ({ double t32099 = ({ double t32098 = ({ double t32097 = (0.2 * num(come_17412)); (t32097 * (0.5 + (0.5 * num(f1880(4.0, world_17095, i_17409, j_17410))))); }); (t32098 * (1.0 - (0.6 * num(get(L2_17146->v, NM(292), SITE(20872)))))); }); (t32099 * (1.0 - num(get(L2_17146->v, NM(1154), SITE(20873))))); }); (t32102 * (1.0 - num(({ const Value t32100[] = {({ const Value t32101 = get(here3_17117->v, NM(163), SITE(20874)); truthy(t32101) ? t32101 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32100, uint32_t(3)); })))); });
(void)({ const Value t32103 = g_17417; ({ const Value t32104[] = {Value(0.0), ({ const Value t32105[] = {rim4_17416, Value(0.0)}; call(G.css_1312, undefined, t32105, uint32_t(2)); })}; invoke(t32103, NM(226), SITE(20875), t32104, uint32_t(2)); }); });
(void)({ const Value t32106 = g_17417; ({ const Value t32107[] = {Value(0.35), ({ const Value t32108[] = {rim4_17416, Value(A4_17418)}; call(G.css_1312, undefined, t32108, uint32_t(2)); })}; invoke(t32106, NM(226), SITE(20876), t32107, uint32_t(2)); }); });
(void)({ const Value t32109 = g_17417; ({ const Value t32110[] = {Value(0.6), ({ const Value t32111[] = {rim4_17416, Value((A4_17418 * 0.7))}; call(G.css_1312, undefined, t32111, uint32_t(2)); })}; invoke(t32109, NM(226), SITE(20877), t32110, uint32_t(2)); }); });
(void)({ const Value t32112 = g_17417; ({ const Value t32113[] = {Value(1.0), ({ const Value t32114[] = {rim4_17416, Value(0.0)}; call(G.css_1312, undefined, t32114, uint32_t(2)); })}; invoke(t32112, NM(226), SITE(20878), t32113, uint32_t(2)); }); });
(void)({ const Value t32115 = g_17417; set(c2_17093->v, NM(131), t32115, SITE(20879)); t32115; });
{ double e_17420 = 0.0;
for (; (e_17420 < 4.0); (e_17420 = (e_17420 + 1.0))) {
{
double o_17421 = ((({ double t32117 = (e_17420 - 1.5); (t32117 * (1.6 + (3.0 * num(f1880(5.0, world_17095, i_17409, j_17410))))); }) * num(k_17113->v)) / 14.0); double h0_17422 = ((W6_17415 * lean5_17408) * (0.6 + (0.8 * num(({ const Value t32118[] = {get(world_17095, NM(72), SITE(20880)), Value(928.0), ({ double t32119 = (num(i_17409->v) * 9.0); add(Value(t32119), j_17410->v); }), Value(e_17420)}; call(G.hash_29, undefined, t32118, uint32_t(4)); })))));
(void)({ Value t32123 = c2_17093->v; ({ const double t32122 = (((0.7 + (1.7 * num(({ const Value t32120[] = {get(world_17095, NM(72), SITE(20881)), Value(929.0), ({ double t32121 = (num(i_17409->v) * 9.0); add(Value(t32121), j_17410->v); }), Value(e_17420)}; call(G.hash_29, undefined, t32120, uint32_t(4)); })))) * num(k_17113->v)) / 14.0); set(t32123, NM(135), Value(t32122), SITE(20882)); t32122; }); });
(void)({ const Value t32124 = c2_17093->v; invoke(t32124, NM(132), SITE(20883), nullptr, uint32_t(0)); });
(void)({ const Value t32125 = c2_17093->v; ({ const Value t32126[] = {Value((num(X_17413) - W6_17415)), Value(((Y2_17414 + (o_17421 * 0.5)) + (h0_17422 * 0.4)))}; invoke(t32125, NM(139), SITE(20884), t32126, uint32_t(2)); }); });
(void)({ const Value t32127 = c2_17093->v; ({ const Value t32128[] = {Value((num(X_17413) - (W6_17415 * 0.1))), Value((Y2_17414 + o_17421)), add(X_17413, Value(W6_17415)), Value(((Y2_17414 + (o_17421 * 1.7)) - h0_17422))}; invoke(t32127, NM(322), SITE(20885), t32128, uint32_t(4)); }); });
(void)({ const Value t32129 = c2_17093->v; invoke(t32129, NM(136), SITE(20886), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// H5 50721
Value f1895(double q2_17562, Box* PY_17126, Box* land_17111, Value z_17547, Value z2_17549, double u_17555, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106) { Globals& G = *now_; 
return ({ const Value t32476[] = {Value(f2095(({ const Value t32477 = land_17111->v; ({ const Value t32478[] = {Value(q2_17562), z_17547}; invoke(t32477, NM(6), SITE(21110), t32478, uint32_t(2)); }); }), z_17547, yh_17122, H0_17119, f3_17114, dz_17106)), Value(f2095(({ const Value t32479 = land_17111->v; ({ const Value t32480[] = {Value(q2_17562), z2_17549}; invoke(t32479, NM(6), SITE(21111), t32480, uint32_t(2)); }); }), z2_17549, yh_17122, H0_17119, f3_17114, dz_17106)), Value(u_17555)}; call(G.mix_26, undefined, t32476, uint32_t(3)); });
}
// function 51411
Value w1958(const Call& c) { (void)c;   const bool pole2_18010 = truthy(c.fn->held_()[0]);  Value q2_18022 = c[0]; 
return ({ const Value t33655 = q2_18022; !truthy(t33655) ? t33655 : Value(equal(get(q2_18022, NM(435), SITE(21760)), Value(pole2_18010))); });
}
// zf 52601
Value f2021(Value X_18513, Value world_17095) { Globals& G = *now_; 
Value q2_18514 = ({ const Value t35215 = world_17095; ({ const Value t35216[] = {X_18513}; invoke(t35215, NM(87), SITE(22672), t35216, uint32_t(1)); }); });
return ({ Value t35219 = ({ const Value t35217[] = {q2_18514}; call(G.farOf_43, undefined, t35217, uint32_t(1)); }); add(t35219, ({ const Value t35218[] = {q2_18514, Value((-1.0))}; call(G.railOff_797, undefined, t35218, uint32_t(2)); })); });
}
Value w2021(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; return Value(f2021(c[0], world_17095)); }
// tone3 49886
Value f2114(Value z_19100, Value q2_19101, Box* ground4_17179, Box* L2_17146, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(q2_19101)) q2_19101 = ground4_17179->v; 
return ({ const Value t36718[] = {q2_19101, get(L2_17146->v, NM(305), SITE(23530)), Value(f2113(z_19100, airy2_17184, L2_17146, st4_17096, here3_17117))}; call(G.mixc_1313, undefined, t36718, uint32_t(3)); });
}
Value w2114(const Call& c) { (void)c; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_17096 = c.fn->held_()[3]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2114(c[0], c[1], ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117)); }
// laneSign 50437
Value w2161(const Call& c) { (void)c;   Box* board9_17316 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_17317 = c.fn->held_()[1]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17094 = c.fn->held_()[10]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17095 = c.fn->held_()[12]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17096 = c.fn->held_()[14]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value e_19273 = c[0]; 
return ({ Value t36986 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f1762(t36986, e_19273, board9_17316->v, laneTxt_17317, f2139(get(e_19273, NM(81), SITE(23707)), world_17095, land_17111)); });
}
// function 56820
Value w2261(const Call& c) { (void)c;   const Value c2_19827 = c.fn->held_()[0];  Value p_19859 = c[0]; Value i_19860 = c[1]; 
return ({ const Value t38059 = c2_19827; const Value t38060 = element(t38059, (truthy(i_19860) ? TX(87) : TX(88))); ({ const Value t38061[] = {element(p_19859, 0.0), element(p_19859, 1.0)}; call(t38060, t38059, t38061, uint32_t(2)); }); });
}
// at11 57074
Value f2279(double e_20036, Value Y_20024, Value K_20016, Value i0_20019, Value dx_20022, Value z_20018, Value n3_20017) { 
return ({ const Value t38324 = element(Y_20024, e_20036); !t38324.none() ? t38324 : ({ const Value t38320 = K_20016; ({ const Value t38321[] = {element(({ const Value t38322 = get(K_20016, NM(62), SITE(24654)); ({ const Value t38323[] = {Value((num(add(i0_20019, Value(e_20036))) * num(dx_20022))), z_20018, add(Value(700.0), n3_20017)}; invoke(t38322, NM(338), SITE(24655), t38323, uint32_t(3)); }); }), 0.0), z_20018}; invoke(t38320, NM(261), SITE(24656), t38321, uint32_t(2)); }); }); });
}
// r 58562
Value f2323(double q3_20361, Value sd_20344, Box* j_20351, Value n3_20333) { Globals& G = *now_; 
return ({ const Value t38992[] = {sd_20344, Value((1795.0 + q3_20361)), j_20351->v, n3_20333}; call(G.hash_29, undefined, t38992, uint32_t(4)); });
}
// r 58654
Value f2334(double q3_20476, Value sd_20463, Box* g_20467, Value n3_20453) { Globals& G = *now_; 
return ({ const Value t39184[] = {sd_20463, Value((1830.0 + q3_20476)), g_20467->v, n3_20453}; call(G.hash_29, undefined, t39184, uint32_t(4)); });
}
// function 63734
Value w2430(const Call& c) { Globals& G = *now_; (void)c;   Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H5_21066 = num(c.fn->held_()[1]); const double W6_21064 = num(c.fn->held_()[2]);  Value K3_21083 = c[0]; Value P15_21084 = c[1]; 
return f2429(K3_21083, P15_21084, ({ const Value t40577[] = {K3_21083, Value(double(i32(num(g_21061->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1652, undefined, t40577, uint32_t(3)); }), H5_21066, W6_21064);
}
// G14 66296
double f2504(double n3_21575, double a2_21576, Value world_21551) { Globals& G = *now_; 
return (60.0 * num(({ const Value t41701[] = {get(world_21551, NM(72), SITE(26696)), Value((1821.0 + n3_21575)), Value((a2_21576 * 1.7))}; call(G.noise_30, undefined, t41701, uint32_t(3)); })));
}
// y 66342
Value f2507(Value X_21612, Value z_21613, Value PY_21599, Value world_21600) { 
return ({ const Value t41759[] = {({ const Value t41760 = world_21600; ({ const Value t41761[] = {X_21612}; invoke(t41760, NM(338), SITE(26757), t41761, uint32_t(1)); }); }), z_21613}; call(PY_21599, undefined, t41759, uint32_t(2)); });
}
// windows3 70317
Value f2668(double a2_22963, double b_22964, double w_22965, double h4_22966, double cols_22967, double rows2_22968, Value dark4_22969, double k0_22970, double i_22954, Value c2_22958, Value P14_22951, Value K_22950, Value L2_22957) { Globals& G = *now_; 
Value q2_22971 = Value(object());
{ double e_22974 = 0.0;
for (; (e_22974 < rows2_22968); (e_22974 = (e_22974 + 1.0))) {
{ double k_22975 = 0.0;
for (; (k_22975 < cols_22967); (k_22975 = (k_22975 + 1.0))) {
{
Value v_22976 = ({ const Value t44632[] = {Value(i_22954), Value(((e_22974 * 17.0) + k0_22970)), Value(k_22975)}; call(G.hash_29, undefined, t44632, uint32_t(3)); }); double key7_22977 = std::floor((num(v_22976) * 6.0));
(void)({ const Value t44636 = ({ const Value t44634 = q2_22971; const Value t44635 = Value(key7_22977); Value t44633 = element(t44634, t44635); if (!truthy(t44633)) { t44633 = Value(array()); put(t44634, t44635, t44633); } t44633; }); ({ const Value t44637[] = {listed({Value((a2_22963 + (((k_22975 + 0.16) * w_22965) / cols_22967))), Value((b_22964 + (((e_22974 + 0.24) * h4_22966) / rows2_22968)))})}; invoke(t44636, NM(5), SITE(28412), t44637, uint32_t(1)); }); });
}
} }
} }
double ww_22972 = ((w_22965 / cols_22967) * 0.68); double hh_22973 = ((h4_22966 / rows2_22968) * 0.56);
for (Keys t44638(q2_22971); t44638.next();) { Value key7_22978 = t44638.now();
{
(void)({ const Value t44639 = c2_22958; invoke(t44639, NM(132), SITE(28413), nullptr, uint32_t(0)); });
for (Walk t44640(element(q2_22971, key7_22978)); t44640.next();) { const Value t44641 = listOf(t44640.now()); Value x_22979 = element(t44641, 0.0); Value y_22980 = element(t44641, 1.0);
(void)({ const Value t44642 = c2_22958; ({ const Value t44643[] = {({ const Value t44644 = P14_22951; ({ const Value t44645[] = {x_22979}; invoke(t44644, NM(76), SITE(28414), t44645, uint32_t(1)); }); }), ({ const Value t44646 = P14_22951; ({ const Value t44647[] = {add(y_22980, Value(hh_22973))}; invoke(t44646, NM(198), SITE(28415), t44647, uint32_t(1)); }); }), Value((ww_22972 * num(get(P14_22951, NM(191), SITE(28416))))), Value((hh_22973 * num(get(P14_22951, NM(191), SITE(28417)))))}; invoke(t44642, NM(227), SITE(28418), t44643, uint32_t(4)); }); });
}
(void)({ const Value t44658 = ({ const Value t44648 = K_22950; ({ const Value t44649[] = {({ const Value t44650 = K_22950; ({ const Value t44651[] = {({ const Value t44652 = K_22950; ({ const Value t44653[] = {({ const Value t44654 = L2_22957; ({ const Value t44655[] = {dark4_22969}; invoke(t44654, NM(229), SITE(28419), t44655, uint32_t(1)); }); }), get(L2_22957, NM(238), SITE(28420)), Value((0.18 + (0.05 * num(key7_22978))))}; invoke(t44652, NM(189), SITE(28421), t44653, uint32_t(3)); }); }), ((Jmod(num(key7_22978), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM12_1983), Value((0.9 * num(({ const Value t44656 = L2_22957; ({ const Value t44657[] = {Value(((num(key7_22978) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_22978))))}; invoke(t44656, NM(231), SITE(28422), t44657, uint32_t(2)); }); }))))}; invoke(t44650, NM(189), SITE(28423), t44651, uint32_t(3)); }); })}; invoke(t44648, NM(188), SITE(28424), t44649, uint32_t(1)); }); }); set(c2_22958, NM(49), t44658, SITE(28425)); t44658; });
(void)({ const Value t44659 = c2_22958; invoke(t44659, NM(134), SITE(28426), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 71961
Value w2714(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23385 = c.fn->held_()[0];  Value j_23401 = c[0]; 
return ({ const Value t45514[] = {get(get(K_23385, NM(90), SITE(28896)), NM(72), SITE(28897)), Value(2551.0), j_23401}; call(G.hash_29, undefined, t45514, uint32_t(3)); });
}
// street3 72031
Value f2719(Value K_23443, double G14_23444, Value draw4_23445, double free4_23446, Value rooms2_23447) { Globals& G = *now_; 
const Value t45570 = K_23443; needObject(t45570); Value world_23448 = get(t45570, NM(90), SITE(28923)); Value right_23449 = get(t45570, NM(264), SITE(28924)); Value box10_23450 = get(t45570, NM(204), SITE(28925)); Value PX_23451 = get(t45570, NM(260), SITE(28926)); Value PY_23452 = get(t45570, NM(261), SITE(28927)); Value f3_23453 = get(t45570, NM(154), SITE(28928)); Value dz_23454 = get(t45570, NM(249), SITE(28929)); Value s2_23455 = get(t45570, NM(81), SITE(28930)); Value around_23456 = get(t45570, NM(173), SITE(28931)); Value clearOf_23457 = get(t45570, NM(269), SITE(28932)); Value c2_23458 = get(t45570, NM(99), SITE(28933)); double z_23459 = 60.0; double m3_23460 = (num(f3_23453) / num(add(Value(z_23459), dz_23454))); double a2_23461 = (std::floor(((num(s2_23455) - ((({ Value t45572 = ({ const Value t45571[] = {s2_23455, Value(z_23459)}; call(PX_23451, undefined, t45571, uint32_t(2)); }); (num(t45572) - num(get(box10_23450, NM(0), SITE(28934)))); }) + 60.0) / m3_23460)) / G14_23444)) - 1.0); double b_23462 = std::ceil((num(add(s2_23455, Value((((num(right_23449) - num(({ const Value t45573[] = {s2_23455, Value(z_23459)}; call(PX_23451, undefined, t45573, uint32_t(2)); }))) + 40.0) / m3_23460)))) / G14_23444)); Value mat5_23463 = ({ const Value t45574[] = {K_23443}; call(G.near6_1913, undefined, t45574, uint32_t(1)); }); Value ink_23464 = ({ const Value t45575 = K_23443; ({ const Value t45576[] = {get(K_23443, NM(195), SITE(28935)), Value(0.7)}; invoke(t45575, NM(188), SITE(28936), t45576, uint32_t(2)); }); });
(void)({ const double t45577 = 0.9; set(c2_23458, NM(135), Value(t45577), SITE(28937)); t45577; });
(void)({ const Value t45578 = ink_23464; set(c2_23458, NM(131), t45578, SITE(28938)); t45578; });
{ Box* i_23465 = box(Value(a2_23461));
for (bool t45579 = false;; t45579 = true) { if (t45579) { i_23465 = box(i_23465->v); (i_23465->v = Value((num(i_23465->v) + 1.0)));
 } if (!less(i_23465->v, Value(b_23462), 2)) break;
{
double X_23466 = (num(i_23465->v) * G14_23444); Value r_23467 = Value(function(w2720, "r", 1, {world_23448, Value(reinterpret_cast<uint64_t>(i_23465), 0)}, 2)); Value t_23468 = ({ const Value t45580 = around_23456; ({ const Value t45581[] = {Value(function(w2721, "", 1, {Value(X_23466), Value(G14_23444)}, 2))}; invoke(t45580, NM(326), SITE(28939), t45581, uint32_t(1)); }); });
if (truthy(({ const bool t45585 = ((!truthy(t_23468) || less(f2720(Value(0.0), world_23448, i_23465), Value(free4_23446), 1)) || !truthy(({ const Value t45582[] = {Value((X_23466 + (G14_23444 / 2.0))), Value(((G14_23444 / 2.0) + 18.0))}; call(clearOf_23457, undefined, t45582, uint32_t(2)); }))); t45585 ? Value(t45585) : ({ const Value t45583 = around_23456; ({ const Value t45584[] = {Value(function(w2722, "", 1, {Value(X_23466), Value(G14_23444), rooms2_23447}, 2))}; invoke(t45583, NM(8), SITE(28940), t45584, uint32_t(1)); }); }); }))) {
continue;
}
Value x_23469 = ({ const Value t45586[] = {Value(X_23466), Value(z_23459)}; call(PX_23451, undefined, t45586, uint32_t(2)); }); Value y_23470 = add(({ const Value t45587[] = {({ const Value t45588 = world_23448; ({ const Value t45589[] = {Value((X_23466 + (G14_23444 / 2.0)))}; invoke(t45588, NM(338), SITE(28941), t45589, uint32_t(1)); }); }), Value(z_23459)}; call(PY_23452, undefined, t45587, uint32_t(2)); }), Value(2.0));
(void)({ const Value t45590[] = {K_23443, ({ Value t45591 = get(draw4_23445, NM(18), SITE(28942)); add(t45591, i_23465->v); }), x_23469, y_23470, Value(m3_23460), listed({Value((-6.0)), Value(130.0), Value((G14_23444 + 8.0)), Value(2.0)}), Value(function(w2723, "", 2, {ink_23464, draw4_23445, r_23467, Value(reinterpret_cast<uint64_t>(i_23465), 0), Value(G14_23444), Value(X_23466)}, 2)), Value(function(w2724, "", 1, {x_23469, y_23470, Value(m3_23460), ink_23464}, 2))}; call(G.kept4_1368, undefined, t45590, uint32_t(8)); });
}
} }
return undefined;
}
// function 72043
Value w2724(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23469 = c.fn->held_()[0]; const Value y_23470 = c.fn->held_()[1]; const double m3_23460 = num(c.fn->held_()[2]); const Value ink_23464 = c.fn->held_()[3];  Value K2_23476 = c[0]; 
return ({ const Value t45599[] = {K2_23476, x_23469, y_23470, Value(m3_23460), ink_23464}; call(G.pen4_1916, undefined, t45599, uint32_t(5)); });
}
// dress2 77757
Value f2766(Value K_23931, Value o_23932, Value z_23933, Value H5_23934) { Globals& G = *now_; 
if ((f2252(K_23931, o_23932, z_23933, H5_23934) || !truthy(({ const Value t46515 = G.DRESSED2_2201; ({ const Value t46516[] = {get(o_23932, NM(107), SITE(29534))}; invoke(t46515, NM(10), SITE(29535), t46516, uint32_t(1)); }); })))) {
return undefined;
}
const Value t46517 = K_23931; needObject(t46517); Value L2_23935 = get(t46517, NM(190), SITE(29536)); double id_23936 = std::fabs(num(({ const Value t46518 = get(o_23932, NM(1), SITE(29537)); truthy(t46518) ? t46518 : Value(0.0); })));
if (equal(get(o_23932, NM(107), SITE(29538)), TX(1908))) {
(void)f2767(1.0, Value(function(w2770, "", 3, {Value(id_23936)}, 2)), K_23931, o_23932, z_23933, H5_23934);
} else {
if (equal(get(o_23932, NM(107), SITE(29539)), TX(1909))) {
(void)f2767(1.0, Value(function(w2771, "", 3, {}, 2)), K_23931, o_23932, z_23933, H5_23934);
} else {
(void)f2767(0.0, Value(function(w2772, "", 3, {o_23932, Value(id_23936), L2_23935, z_23933, K_23931}, 2)), K_23931, o_23932, z_23933, H5_23934);
}
}
return undefined;
}
Value w2766(const Call& c) { (void)c;  return Value(f2766(c[0], c[1], c[2], c[3])); }
// ground4 78428
Value f2813(double X_24306, Value PY_24298, Value K_24280, Value z_24282) { 
return add(({ const Value t47242[] = {({ const Value t47243 = get(K_24280, NM(62), SITE(29951)); ({ const Value t47244[] = {Value(X_24306), z_24282}; invoke(t47243, NM(6), SITE(29952), t47244, uint32_t(2)); }); }), z_24282}; call(PY_24298, undefined, t47242, uint32_t(2)); }), Value(1.0));
}
// tower4 80343
Value f2839(Value K_24560, Value P14_24561, double i_24562, double w_24563, double fl_24564) { Globals& G = *now_; 
const Value t47909 = K_24560; needObject(t47909); Value c2_24565 = get(t47909, NM(99), SITE(30218)); Value L2_24566 = get(t47909, NM(190), SITE(30219)); Value mat5_24568 = ({ const Value t47910[] = {K_24560}; call(G.near6_1913, undefined, t47910, uint32_t(1)); }); double F6_24569 = 3.25; double form_24570 = double(i32((num(f2840(1.0, i_24562)) * 4.0)) | i32(0.0)); double y02_24571 = 8.0; double H5_24572 = (y02_24571 + (fl_24564 * F6_24569)); Value wall4_24573 = ({ const Value t47911[] = {((form_24570 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t47912 = G.PASTEL_2146; element(t47912, double(i32((num(f2840(2.0, i_24562)) * 8.0)) | i32(0.0))); }))}; call(mat5_24568, undefined, t47911, uint32_t(1)); }); Value pale2_24574 = ({ const Value t47913[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_24568, undefined, t47913, uint32_t(1)); }); Value glassy_24575 = ({ const Value t47914 = K_24560; ({ const Value t47915[] = {({ const Value t47916 = K_24560; ({ const Value t47917[] = {({ const Value t47918 = K_24560; ({ const Value t47919[] = {({ const Value t47920 = L2_24566; ({ const Value t47921[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t47920, NM(229), SITE(30220), t47921, uint32_t(1)); }); }), get(L2_24566, NM(238), SITE(30221)), Value(0.28)}; invoke(t47918, NM(189), SITE(30222), t47919, uint32_t(3)); }); }), get(L2_24566, NM(62), SITE(30223)), Value(0.1)}; invoke(t47916, NM(189), SITE(30224), t47917, uint32_t(3)); }); })}; invoke(t47914, NM(188), SITE(30225), t47915, uint32_t(1)); }); }); Value col_24576 = ({ Value t47923 = G.NEON3_1911; element(t47923, ({ Value t47922 = listed({TX(1922), TX(1924), TX(1923), TX(1925)}); element(t47922, double(i32((num(f2840(3.0, i_24562)) * 4.0)) | i32(0.0))); })); }); bool big3_24577 = less(get(P14_24561, NM(191), SITE(30226)), Value(2.4), 1);
(void)({ const Value t47924 = P14_24561; ({ const Value t47925[] = {Value((-1.6)), Value((-1.5)), Value((w_24563 + 3.2)), Value((y02_24571 + 1.5)), ({ const Value t47926[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_24568, undefined, t47926, uint32_t(1)); })}; invoke(t47924, NM(204), SITE(30227), t47925, uint32_t(5)); }); });
(void)({ const Value t47927 = P14_24561; ({ const Value t47928[] = {Value(0.6), Value(0.4), Value((w_24563 - 1.2)), Value(4.0), ({ const Value t47929 = K_24560; ({ const Value t47930[] = {({ const Value t47931 = K_24560; ({ const Value t47932[] = {({ const Value t47933 = L2_24566; ({ const Value t47934[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t47933, NM(229), SITE(30228), t47934, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t47935 = L2_24566; ({ const Value t47936[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t47935, NM(171), SITE(30229), t47936, uint32_t(4)); }); }))))}; invoke(t47931, NM(189), SITE(30230), t47932, uint32_t(3)); }); })}; invoke(t47929, NM(188), SITE(30231), t47930, uint32_t(1)); }); })}; invoke(t47927, NM(204), SITE(30232), t47928, uint32_t(5)); }); });
(void)({ const Value t47937 = P14_24561; ({ const Value t47938[] = {Value((-2.0)), Value((y02_24571 - 0.7)), Value((w_24563 + 4.0)), Value(0.9), pale2_24574}; invoke(t47937, NM(204), SITE(30233), t47938, uint32_t(5)); }); });
for (Walk t47939(listed({Value(0.06), Value(0.5), Value(0.94)})); t47939.next();) { Value e_24579 = t47939.now();
(void)({ Value t47946 = ({ const Value t47940[] = {K_24560, ({ const Value t47941 = P14_24561; ({ const Value t47942[] = {Value(0.0)}; invoke(t47941, NM(76), SITE(30234), t47942, uint32_t(1)); }); }), ({ const Value t47943 = P14_24561; ({ const Value t47944[] = {Value(y02_24571)}; invoke(t47943, NM(198), SITE(30235), t47944, uint32_t(1)); }); }), get(P14_24561, NM(191), SITE(30236)), get(P14_24561, NM(196), SITE(30237))}; call(G.pen4_1916, undefined, t47940, uint32_t(5)); }); double t47947 = (w_24563 * num(e_24579)); double t47948 = double(i32((i_24562 + (num(e_24579) * 9.0))) | i32(0.0)); f2761(K_24560, t47946, Value(t47947), Value(5.4), Value(t47948), ({ const Value t47945[] = {G.LEAF3_2269}; call(mat5_24568, undefined, t47945, uint32_t(1)); }), undefined); });
}
(void)({ const Value t47949 = P14_24561; ({ const Value t47950[] = {Value(0.0), Value(y02_24571), Value(w_24563), Value((H5_24572 - y02_24571)), wall4_24573}; invoke(t47949, NM(204), SITE(30238), t47950, uint32_t(5)); }); });
(void)({ const Value t47951 = P14_24561; ({ const Value t47952[] = {Value((w_24563 * 0.04)), Value(y02_24571), Value((w_24563 * 0.92)), Value((H5_24572 - y02_24571)), glassy_24575, Value(false)}; invoke(t47951, NM(204), SITE(30239), t47952, uint32_t(6)); }); });
if (less(get(L2_24566, NM(179), SITE(30240)), Value(0.01), 1)) {
{ double g_24580 = 0.0;
for (; (g_24580 < 7.0); (g_24580 = (g_24580 + 1.0))) {
{
Value on13_24581 = ({ const Value t47954 = L2_24566; ({ const Value t47955[] = {({ const Value t47956[] = {Value(i_24562), Value(g_24580), Value(5.0)}; call(G.hash_29, undefined, t47956, uint32_t(3)); }), ({ const Value t47957[] = {Value(i_24562), Value(g_24580), Value(6.0)}; call(G.hash_29, undefined, t47957, uint32_t(3)); })}; invoke(t47954, NM(231), SITE(30241), t47955, uint32_t(2)); }); });
if (less(on13_24581, Value(0.03), 0)) {
continue;
}
(void)({ const Value t47958 = c2_24565; invoke(t47958, NM(132), SITE(30242), nullptr, uint32_t(0)); });
double n3_24582 = 6.0;
{ double f3_24583 = 0.0;
for (; (f3_24583 < fl_24564); (f3_24583 = (f3_24583 + 1.0))) {
{ double e_24584 = 0.0;
for (; (e_24584 < n3_24582); (e_24584 = (e_24584 + 1.0))) {
if (({ double t47962 = double(i32((num(({ const Value t47961[] = {Value(i_24562), Value(f3_24583), Value(e_24584)}; call(G.hash_29, undefined, t47961, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t47962 == g_24580); })) {
(void)({ const Value t47963 = c2_24565; ({ const Value t47964[] = {({ const Value t47965 = P14_24561; ({ const Value t47966[] = {Value((w_24563 * (0.06 + ((e_24584 * 0.9) / n3_24582))))}; invoke(t47965, NM(76), SITE(30243), t47966, uint32_t(1)); }); }), ({ const Value t47967 = P14_24561; ({ const Value t47968[] = {Value(((y02_24571 + (f3_24583 * F6_24569)) + 2.7))}; invoke(t47967, NM(198), SITE(30244), t47968, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_24563 * 0.11) * num(get(P14_24561, NM(191), SITE(30245)))))), Value(Jmax(1.1, (2.0 * num(get(P14_24561, NM(191), SITE(30246))))))}; invoke(t47963, NM(227), SITE(30247), t47964, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t47971 = ({ const Value t47969 = K_24560; ({ const Value t47970[] = {((g_24580 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM16_2268), Value((0.84 * num(on13_24581)))}; invoke(t47969, NM(188), SITE(30248), t47970, uint32_t(2)); }); }); set(c2_24565, NM(49), t47971, SITE(30249)); t47971; });
(void)({ const Value t47972 = c2_24565; invoke(t47972, NM(134), SITE(30250), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t47973 = c2_24565; invoke(t47973, NM(132), SITE(30251), nullptr, uint32_t(0)); });
{ double f3_24585 = 0.0;
for (; (f3_24585 <= fl_24564); (f3_24585 = (f3_24585 + 1.0))) {
{
Value y_24586 = ({ const Value t47975 = P14_24561; ({ const Value t47976[] = {Value((y02_24571 + (f3_24585 * F6_24569)))}; invoke(t47975, NM(198), SITE(30252), t47976, uint32_t(1)); }); }); double q2_24587 = ({ double t47977 = (f3_24585 * 0.42); (t47977 + (num(f2840(4.0, i_24562)) * 6.0)); }); double a2_24588 = ((form_24570 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_24587))))) : ((form_24570 == 1.0) ? (-0.3) : ((form_24570 == 2.0) ? (truthy(Jmod(double(i32(f3_24585) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_24589 = ((form_24570 == 0.0) ? ((w_24563 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_24587 + 2.4)))))) : ((form_24570 == 1.0) ? (w_24563 + 0.3) : ((form_24570 == 2.0) ? (truthy(Jmod(double(i32(f3_24585) >> (u32(2.0) & 31)), 2.0)) ? (w_24563 + 0.2) : (w_24563 + 1.6)) : (w_24563 + 1.2))));
(void)({ const Value t47978 = c2_24565; ({ const Value t47979[] = {({ const Value t47980 = P14_24561; ({ const Value t47981[] = {Value(a2_24588)}; invoke(t47980, NM(76), SITE(30253), t47981, uint32_t(1)); }); }), y_24586}; invoke(t47978, NM(139), SITE(30254), t47979, uint32_t(2)); }); });
(void)({ const Value t47982 = c2_24565; ({ const Value t47983[] = {({ const Value t47984 = P14_24561; ({ const Value t47985[] = {Value(b_24589)}; invoke(t47984, NM(76), SITE(30255), t47985, uint32_t(1)); }); }), y_24586}; invoke(t47982, NM(138), SITE(30256), t47983, uint32_t(2)); }); });
}
} }
(void)({ const Value t47986 = pale2_24574; set(c2_24565, NM(131), t47986, SITE(30257)); t47986; });
(void)({ const double t47987 = Jmax(1.1, (0.5 * num(get(P14_24561, NM(191), SITE(30258))))); set(c2_24565, NM(135), Value(t47987), SITE(30259)); t47987; });
(void)({ const Value t47988 = c2_24565; invoke(t47988, NM(136), SITE(30260), nullptr, uint32_t(0)); });
if (big3_24577) {
{
(void)({ const double t47989 = 0.7; set(c2_24565, NM(135), Value(t47989), SITE(30261)); t47989; });
(void)({ const Value t47992 = ({ const Value t47990 = K_24560; ({ const Value t47991[] = {get(K_24560, NM(195), SITE(30262)), Value(0.3)}; invoke(t47990, NM(188), SITE(30263), t47991, uint32_t(2)); }); }); set(c2_24565, NM(131), t47992, SITE(30264)); t47992; });
(void)({ const Value t47993 = c2_24565; invoke(t47993, NM(132), SITE(30265), nullptr, uint32_t(0)); });
{ double f3_24590 = 0.0;
for (; (f3_24590 < fl_24564); (f3_24590 = (f3_24590 + 1.0))) {
{
Value y_24591 = ({ const Value t47995 = P14_24561; ({ const Value t47996[] = {Value(((y02_24571 + (f3_24590 * F6_24569)) + 1.15))}; invoke(t47995, NM(198), SITE(30266), t47996, uint32_t(1)); }); });
(void)({ const Value t47997 = c2_24565; ({ const Value t47998[] = {({ const Value t47999 = P14_24561; ({ const Value t48000[] = {Value((-0.2))}; invoke(t47999, NM(76), SITE(30267), t48000, uint32_t(1)); }); }), y_24591}; invoke(t47997, NM(139), SITE(30268), t47998, uint32_t(2)); }); });
(void)({ const Value t48001 = c2_24565; ({ const Value t48002[] = {({ const Value t48003 = P14_24561; ({ const Value t48004[] = {Value((w_24563 * 0.3))}; invoke(t48003, NM(76), SITE(30269), t48004, uint32_t(1)); }); }), y_24591}; invoke(t48001, NM(138), SITE(30270), t48002, uint32_t(2)); }); });
(void)({ const Value t48005 = c2_24565; ({ const Value t48006[] = {({ const Value t48007 = P14_24561; ({ const Value t48008[] = {Value((w_24563 * 0.68))}; invoke(t48007, NM(76), SITE(30271), t48008, uint32_t(1)); }); }), y_24591}; invoke(t48005, NM(139), SITE(30272), t48006, uint32_t(2)); }); });
(void)({ const Value t48009 = c2_24565; ({ const Value t48010[] = {({ const Value t48011 = P14_24561; ({ const Value t48012[] = {Value((w_24563 + 0.2))}; invoke(t48011, NM(76), SITE(30273), t48012, uint32_t(1)); }); }), y_24591}; invoke(t48009, NM(138), SITE(30274), t48010, uint32_t(2)); }); });
}
} }
(void)({ const Value t48013 = c2_24565; invoke(t48013, NM(136), SITE(30275), nullptr, uint32_t(0)); });
}
}
if (!(form_24570 == 1.0)) {
(void)({ const Value t48014 = P14_24561; ({ const Value t48015[] = {Value((w_24563 * 0.44)), Value(y02_24571), Value((w_24563 * 0.1)), Value(((H5_24572 - y02_24571) + 2.0)), wall4_24573}; invoke(t48014, NM(204), SITE(30276), t48015, uint32_t(5)); }); });
}
if ((form_24570 == 1.0)) {
{
(void)({ const Value t48016 = P14_24561; ({ const Value t48017[] = {listed({listed({Value(0.0), Value(H5_24572)}), listed({Value((w_24563 * 0.2)), Value((H5_24572 + 3.4))}), listed({Value(w_24563), Value((H5_24572 + 6.4))}), listed({Value(w_24563), Value(H5_24572)})}), wall4_24573}; invoke(t48016, NM(203), SITE(30277), t48017, uint32_t(2)); }); });
(void)({ const Value t48018 = P14_24561; ({ const Value t48019[] = {listed({listed({Value((w_24563 * 0.08)), Value((H5_24572 + 0.5))}), listed({Value((w_24563 * 0.22)), Value((H5_24572 + 2.8))}), listed({Value((w_24563 * 0.94)), Value((H5_24572 + 5.4))}), listed({Value((w_24563 * 0.94)), Value((H5_24572 + 0.5))})}), glassy_24575}; invoke(t48018, NM(203), SITE(30278), t48019, uint32_t(2)); }); });
}
} else {
if ((form_24570 == 3.0)) {
{ double e_24592 = 0.0;
for (; (e_24592 < 3.0); (e_24592 = (e_24592 + 1.0))) {
(void)({ const Value t48021 = P14_24561; ({ const Value t48022[] = {Value((w_24563 * (0.12 + (0.1 * e_24592)))), Value((H5_24572 + (e_24592 * 3.0))), Value((w_24563 * (0.76 - (0.2 * e_24592)))), Value(3.0), (truthy(double(i32(e_24592) & i32(1.0))) ? pale2_24574 : wall4_24573)}; invoke(t48021, NM(204), SITE(30279), t48022, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t48023 = P14_24561; ({ const Value t48024[] = {Value((w_24563 * 0.2)), Value(H5_24572), Value((w_24563 * 0.6)), Value(4.4), pale2_24574}; invoke(t48023, NM(204), SITE(30280), t48024, uint32_t(5)); }); });
}
}
if (less(get(L2_24566, NM(179), SITE(30281)), Value(0.01), 1)) {
{
(void)({ const Value t48025[] = {K_24560, P14_24561, ((form_24570 == 1.0) ? listed({listed({listed({Value(0.0), Value((H5_24572 + 0.3))}), listed({Value((w_24563 * 0.2)), Value((H5_24572 + 3.7))}), listed({Value(w_24563), Value((H5_24572 + 6.7))})})}) : listed({listed({listed({Value((w_24563 * 0.1)), Value((H5_24572 + 0.4))}), listed({Value((w_24563 * 0.9)), Value((H5_24572 + 0.4))})}), listed({listed({Value((w_24563 * 0.44)), Value(y02_24571)}), listed({Value((w_24563 * 0.44)), Value(H5_24572)})})})), col_24576, Value(1.3), ({ const Value t48026 = L2_24566; ({ const Value t48027[] = {f2840(7.0, i_24562), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t48026, NM(171), SITE(30282), t48027, uint32_t(4)); }); })}; call(G.tube4_1918, undefined, t48025, uint32_t(6)); });
(void)({ const Value t48028 = P14_24561; ({ const Value t48029[] = {Value((w_24563 * 0.5)), Value((H5_24572 + ((form_24570 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t48030 = K_24560; ({ const Value t48031[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_24566, NM(179), SITE(30283))}; invoke(t48030, NM(188), SITE(30284), t48031, uint32_t(2)); }); }), Value(false)}; invoke(t48028, NM(207), SITE(30285), t48029, uint32_t(5)); }); });
}
}
return undefined;
}
// has 81625
Value w2856(const Call& c) { (void)c;   const Value free4_24726 = c.fn->held_()[0]; Box* S37_24693 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_24724 = c.fn->held_()[2]; const Value under9_24700 = c.fn->held_()[3];  Value o_24727 = c[0]; 
return ({ const bool t48589 = !!truthy(({ Value t48583; t48583 = ({ const Value t48584 = free4_24726; if (t48584.none()) goto L48582; ({ const Value t48585[] = {o_24727}; invoke(t48584, NM(10), SITE(30674), t48585, uint32_t(1)); }); }); L48582: t48583; })); t48589 ? Value(t48589) : ({ const bool t48588 = less(element(get(S37_24693->v, NM(80), SITE(30675)), k_24724), Value(0.97), 3); !t48588 ? Value(t48588) : ({ const Value t48586 = element(under9_24700, k_24724); ({ const Value t48587[] = {o_24727}; invoke(t48586, NM(10), SITE(30676), t48587, uint32_t(1)); }); }); }); });
}
// lanterns 83187
Value f2886(Value K_24913, Value Q_24914, double z_24915) { Globals& G = *now_; 
const Value t48784 = K_24913; needObject(t48784); Value c2_24916 = get(t48784, NM(99), SITE(30815)); double G__24917 = 11.0; double q2_24918 = ({ Value t48785 = add(Value(z_24915), get(K_24913, NM(249), SITE(30816))); (num(t48785) / num(get(K_24913, NM(154), SITE(30817)))); }); double x02_24919 = ({ Value t48789 = get(K_24913, NM(81), SITE(30818)); (num(t48789) - (({ Value t48788 = ({ const Value t48786 = K_24913; ({ const Value t48787[] = {get(K_24913, NM(81), SITE(30819)), Value(z_24915)}; invoke(t48786, NM(260), SITE(30820), t48787, uint32_t(2)); }); }); (num(t48788) - num(get(get(K_24913, NM(204), SITE(30821)), NM(0), SITE(30822)))); }) * q2_24918)); }); Value x12_24920 = ({ Value t48793 = get(K_24913, NM(81), SITE(30823)); add(t48793, Value((({ Value t48792 = get(K_24913, NM(264), SITE(30824)); (num(t48792) - num(({ const Value t48790 = K_24913; ({ const Value t48791[] = {get(K_24913, NM(81), SITE(30825)), Value(z_24915)}; invoke(t48790, NM(260), SITE(30826), t48791, uint32_t(2)); }); }))); }) * q2_24918))); }); double m3_24921 = (1.0 / q2_24918); Value C3_24922 = listed({G.WARM17_2357, G.ROSE_2359, G.AMBER_2361, G.TEAL_2360, G.WARM17_2357});
{ double i_24923 = std::floor((x02_24919 / G__24917));
for (; ({ double t48795 = i_24923; (t48795 <= std::ceil((num(x12_24920) / G__24917))); }); (i_24923 = (i_24923 + 1.0))) {
{
double a2_24924 = (i_24923 * G__24917); double b_24925 = (a2_24924 + G__24917);
if ((less(Value(a2_24924), add(({ const Value t48796 = Q_24914; ({ const Value t48797[] = {Value(z_24915)}; invoke(t48796, NM(100), SITE(30827), t48797, uint32_t(1)); }); }), Value(14.0)), 0) || (b_24925 > (num(({ const Value t48798 = Q_24914; ({ const Value t48799[] = {Value(z_24915)}; invoke(t48798, NM(169), SITE(30828), t48799, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_24926 = add(({ const Value t48800 = Q_24914; ({ const Value t48801[] = {Value(a2_24924)}; invoke(t48800, NM(336), SITE(30829), t48801, uint32_t(1)); }); }), Value(0.3)); Value y_24927 = ({ const Value t48802 = K_24913; ({ const Value t48803[] = {add(g_24926, Value(5.2)), Value(z_24915)}; invoke(t48802, NM(261), SITE(30830), t48803, uint32_t(2)); }); }); Value xa_24928 = ({ const Value t48804 = K_24913; ({ const Value t48805[] = {Value(a2_24924), Value(z_24915)}; invoke(t48804, NM(260), SITE(30831), t48805, uint32_t(2)); }); }); Value xb_24929 = ({ const Value t48806 = K_24913; ({ const Value t48807[] = {Value(b_24925), Value(z_24915)}; invoke(t48806, NM(260), SITE(30832), t48807, uint32_t(2)); }); });
(void)({ const Value t48812 = ({ const Value t48808 = K_24913; ({ const Value t48809[] = {({ const Value t48810 = get(K_24913, NM(190), SITE(30833)); ({ const Value t48811[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t48810, NM(229), SITE(30834), t48811, uint32_t(1)); }); }), Value(0.9)}; invoke(t48808, NM(188), SITE(30835), t48809, uint32_t(2)); }); }); set(c2_24916, NM(131), t48812, SITE(30836)); t48812; });
(void)({ const double t48813 = Jmax(1.0, (0.09 * m3_24921)); set(c2_24916, NM(135), Value(t48813), SITE(30837)); t48813; });
(void)({ const Value t48814 = c2_24916; invoke(t48814, NM(132), SITE(30838), nullptr, uint32_t(0)); });
(void)({ const Value t48815 = c2_24916; ({ const Value t48816[] = {xa_24928, ({ const Value t48817 = K_24913; ({ const Value t48818[] = {g_24926, Value(z_24915)}; invoke(t48817, NM(261), SITE(30839), t48818, uint32_t(2)); }); })}; invoke(t48815, NM(139), SITE(30840), t48816, uint32_t(2)); }); });
(void)({ const Value t48819 = c2_24916; ({ const Value t48820[] = {xa_24928, Value((num(y_24927) - (0.1 * m3_24921)))}; invoke(t48819, NM(138), SITE(30841), t48820, uint32_t(2)); }); });
(void)({ const Value t48821 = c2_24916; invoke(t48821, NM(136), SITE(30842), nullptr, uint32_t(0)); });
(void)({ const double t48822 = 0.8; set(c2_24916, NM(135), Value(t48822), SITE(30843)); t48822; });
(void)({ const Value t48823 = c2_24916; invoke(t48823, NM(132), SITE(30844), nullptr, uint32_t(0)); });
(void)({ const Value t48824 = c2_24916; ({ const Value t48825[] = {xa_24928, y_24927}; invoke(t48824, NM(139), SITE(30845), t48825, uint32_t(2)); }); });
(void)({ const Value t48826 = c2_24916; ({ const Value t48827[] = {Value((num(add(xa_24928, xb_24929)) / 2.0)), add(y_24927, Value((2.0 * m3_24921))), xb_24929, y_24927}; invoke(t48826, NM(322), SITE(30846), t48827, uint32_t(4)); }); });
(void)({ const Value t48828 = c2_24916; invoke(t48828, NM(136), SITE(30847), nullptr, uint32_t(0)); });
{ double k_24930 = 1.0;
for (; (k_24930 < 9.0); (k_24930 = (k_24930 + 1.0))) {
{
double u_24931 = (k_24930 / 9.0); Value x_24932 = ({ const Value t48830[] = {xa_24928, xb_24929, Value(u_24931)}; call(G.mix_26, undefined, t48830, uint32_t(3)); }); Value Y_24933 = add(add(y_24927, Value(((((((4.0 * m3_24921) * u_24931) * (1.0 - u_24931)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_24921))); Value l_24934 = element(C3_24922, ((Jmod(({ double t48832 = k_24930; (t48832 + (i_24923 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t48831 = k_24930; (t48831 + (i_24923 * 3.0)); })), 5.0)));
(void)({ const Value t48839 = ({ const Value t48833 = K_24913; ({ const Value t48834[] = {({ const Value t48835 = K_24913; ({ const Value t48836[] = {({ const Value t48837 = get(K_24913, NM(190), SITE(30848)); ({ const Value t48838[] = {l_24934}; invoke(t48837, NM(229), SITE(30849), t48838, uint32_t(1)); }); }), l_24934, get(get(K_24913, NM(190), SITE(30850)), NM(179), SITE(30851))}; invoke(t48835, NM(189), SITE(30852), t48836, uint32_t(3)); }); })}; invoke(t48833, NM(188), SITE(30853), t48834, uint32_t(1)); }); }); set(c2_24916, NM(49), t48839, SITE(30854)); t48839; });
(void)({ const Value t48840 = c2_24916; invoke(t48840, NM(132), SITE(30855), nullptr, uint32_t(0)); });
(void)({ const Value t48841 = c2_24916; ({ const Value t48842[] = {x_24932, Y_24933, Value(Jmax(1.0, (0.13 * m3_24921))), Value(0.0), Value(G.TAU43_2375)}; invoke(t48841, NM(146), SITE(30856), t48842, uint32_t(5)); }); });
(void)({ const Value t48843 = c2_24916; invoke(t48843, NM(134), SITE(30857), nullptr, uint32_t(0)); });
if (truthy(({ const bool t48844 = less(get(get(K_24913, NM(190), SITE(30858)), NM(179), SITE(30859)), Value(0.1), 1); !t48844 ? Value(t48844) : Value(Jmod(k_24930, 2.0)); }))) {
(void)({ const Value t48845[] = {K_24913, x_24932, Y_24933, Value((1.1 * m3_24921)), l_24934, Value((0.5 * num(get(get(K_24913, NM(190), SITE(30860)), NM(179), SITE(30861)))))}; call(G.glow2_1917, undefined, t48845, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// person3 83579
Value f2919(Value K_25204, Value X_25205, Value z_25206, Value o_25207, double up__25208) { Globals& G = *now_; if (missing(up__25208)) up__25208 = 0.0; 
if (truthy(get(K_25204, NM(1557), SITE(31256)))) {
return undefined;
}
Value x_25209 = ({ const Value t49434 = K_25204; ({ const Value t49435[] = {X_25205, z_25206}; invoke(t49434, NM(260), SITE(31257), t49435, uint32_t(2)); }); });
if ((less(x_25209, Value((num(get(get(K_25204, NM(204), SITE(31258)), NM(0), SITE(31259))) - 20.0)), 0) || less(x_25209, add(get(K_25204, NM(264), SITE(31260)), Value(20.0)), 1))) {
return undefined;
}
double m3_25210 = ({ Value t49436 = get(K_25204, NM(154), SITE(31261)); (num(t49436) / num(add(z_25206, get(K_25204, NM(249), SITE(31262))))); }); Value y_25211 = ({ const Value t49437 = K_25204; ({ const Value t49438[] = {add(({ const Value t49439 = get(K_25204, NM(90), SITE(31263)); ({ const Value t49440[] = {X_25205}; invoke(t49439, NM(338), SITE(31264), t49440, uint32_t(1)); }); }), Value(up__25208)), z_25206}; invoke(t49437, NM(261), SITE(31265), t49438, uint32_t(2)); }); }); Value n3_25212 = ({ const Value t49441 = get(o_25207, NM(1024), SITE(31266)); !t49441.none() ? t49441 : Value((0.74 * num(get(get(K_25204, NM(190), SITE(31267)), NM(179), SITE(31268))))); }); Value t_25213 = Value(function(w2920, "t", 1, {K_25204, n3_25212}, 2));
if ((less(get(get(K_25204, NM(190), SITE(31269)), NM(222), SITE(31270)), Value(0.05), 1) && !truthy(up__25208))) {
{
(void)({ Value t49445 = get(K_25204, NM(99), SITE(31274)); ({ const Value t49444 = ({ const Value t49442 = K_25204; ({ const Value t49443[] = {G.BLACK15_2412, Value((0.34 * num(get(get(K_25204, NM(190), SITE(31271)), NM(222), SITE(31272)))))}; invoke(t49442, NM(188), SITE(31273), t49443, uint32_t(2)); }); }); set(t49445, NM(49), t49444, SITE(31275)); t49444; }); });
(void)({ const Value t49446 = get(K_25204, NM(99), SITE(31276)); invoke(t49446, NM(132), SITE(31277), nullptr, uint32_t(0)); });
(void)({ const Value t49447 = get(K_25204, NM(99), SITE(31278)); ({ const Value t49448[] = {x_25209, y_25211, Value((0.4 * m3_25210)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t49447, NM(133), SITE(31279), t49448, uint32_t(7)); }); });
(void)({ const Value t49449 = get(K_25204, NM(99), SITE(31280)); invoke(t49449, NM(134), SITE(31281), nullptr, uint32_t(0)); });
}
}
(void)({ Value t49459 = get(K_25204, NM(99), SITE(31282)); f465(t49459, x_25209, y_25211, Value(m3_25210), ({ Obj* t49450 = object(5); copyInto(t49450, o_25207); t49450->put(NM(255), t_25213); t49450->put(NM(195), ({ const Value t49451 = K_25204; ({ const Value t49452[] = {({ const Value t49453 = K_25204; ({ const Value t49454[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_25204, NM(190), SITE(31283)), NM(179), SITE(31284))}; invoke(t49453, NM(189), SITE(31285), t49454, uint32_t(3)); }); }), Value(0.62)}; invoke(t49451, NM(188), SITE(31286), t49452, uint32_t(2)); }); })); t49450->put(NM(94), ({ Value t49456 = get(K_25204, NM(94), SITE(31287)); add(t49456, ({ const Value t49455 = get(o_25207, NM(1), SITE(31288)); truthy(t49455) ? t49455 : Value(0.0); })); })); t49450->put(NM(93), ({ Value t49458 = get(K_25204, NM(94), SITE(31289)); add(t49458, ({ const Value t49457 = get(o_25207, NM(1), SITE(31290)); truthy(t49457) ? t49457 : Value(0.0); })); })); Value{t49450}; })); });
return undefined;
}
// function 84021
Value w2986(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1];   
return f2997(K_25474, Q_25475, 48.0, 1.0, 4.2, 74.0);
}
// function 84980
Value w3088(const Call& c) { Globals& G = *now_; (void)c;     Value x_26173 = c[0]; Value e_26174 = c[1]; 
return ({ const Value t51816[] = {Value(std::tan(({ Value t51818 = ({ const Value t51817[] = {e_26174, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t51817, uint32_t(3)); }); (num(t51818) * G.RAD8_2460); })))}; call(G.space_2464, undefined, t51816, uint32_t(1)); });
}
// lockAir 86017
Value f3146(Value K_26709) { Globals& G = *now_; 
for (Walk t52949(({ const Value t52950[] = {K_26709}; call(G.seen_2494, undefined, t52950, uint32_t(1)); })); t52949.next();) { Value q2_26710 = t52949.now();
{
Value S37_26711 = ({ const Value t52951[] = {get(K_26709, NM(90), SITE(33383)), q2_26710}; call(G.lockState_2330, undefined, t52951, uint32_t(2)); }); const Value t52952 = K_26709; needObject(t52952); Value f3_26712 = get(t52952, NM(154), SITE(33384)); Value dz_26713 = get(t52952, NM(249), SITE(33385)); Value time_26714 = get(t52952, NM(94), SITE(33386)); Value PX_26715 = get(t52952, NM(260), SITE(33387)); Value PY_26716 = get(t52952, NM(261), SITE(33388)); Value c2_26717 = get(t52952, NM(99), SITE(33389));
{ double i_26720 = 0.0;
for (; ({ double t52954 = i_26720; less(Value(t52954), get(q2_26710, NM(1548), SITE(33390)), 0); }); (i_26720 = (i_26720 + 1.0))) {
{
double d_26721 = std::fabs(num(({ Value t52955 = get(S37_26711, NM(755), SITE(33391)); element(t52955, i_26720); }))); Value p_26722 = ({ Value t52956 = get(S37_26711, NM(571), SITE(33392)); element(t52956, i_26720); }); double a2_26723 = ({ Value t52959 = ({ const Value t52957[] = {Value((d_26721 / 0.12))}; call(G.clamp_25, undefined, t52957, uint32_t(1)); }); (num(t52959) * num(({ const Value t52958[] = {p_26722, Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t52958, uint32_t(3)); }))); }); Value w_26724 = (truthy(get(q2_26710, NM(77), SITE(33394))) ? Value(0.0) : ({ Value t52960 = get(S37_26711, NM(1554), SITE(33393)); element(t52960, i_26720); }));
if (((a2_26723 < 0.03) && less(w_26724, Value(0.03), 0))) {
continue;
}
{ double X_26725 = (std::ceil(((({ Value t52963 = ({ Value t52962 = get(q2_26710, NM(1547), SITE(33395)); element(t52962, i_26720); }); Jmax(num(t52963), num(get(K_26709, NM(88), SITE(33396)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t52966 = X_26725; (t52966 < (({ Value t52965 = ({ Value t52964 = get(q2_26710, NM(1547), SITE(33397)); element(t52964, (i_26720 + 1.0)); }); Jmin(num(t52965), num(get(K_26709, NM(89), SITE(33398)))); }) + 2.0)); }); (void)(X_26725 = (X_26725 + 6.0))) {
{
if ((({ double t52968 = X_26725; less(Value(t52968), add(({ Value t52967 = get(q2_26710, NM(1547), SITE(33399)); element(t52967, i_26720); }), Value(2.0)), 0); }) || ({ double t52970 = X_26725; (t52970 > (num(({ Value t52969 = get(q2_26710, NM(1547), SITE(33400)); element(t52969, (i_26720 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_26726 = 0.0;
for (; (e_26726 < 3.0); (e_26726 = (e_26726 + 1.0))) {
{
Value u_26727 = ({ double t52973 = (truthy(get(q2_26710, NM(77), SITE(33401))) ? 0.42 : 1.3); double t52974 = e_26726; f45(time_26714, t52973, t52974, Value(3.0), ({ const Value t52972[] = {Value(X_26725), Value(3.0)}; call(G.hash_29, undefined, t52972, uint32_t(2)); })); }); double z_26728 = (36.5 - (6.0 * Jmod(num(({ double t52976 = e_26726; add(Value(t52976), ({ const Value t52975[] = {Value(X_26725), Value(5.0)}; call(G.hash_29, undefined, t52975, uint32_t(2)); })); })), 1.0))); double m3_26729 = (num(f3_26712) / num(add(Value(z_26728), dz_26713))); bool top2_26730 = (double(i32((X_26725 / 6.0)) & i32(1.0)) == 0.0); double h4_26731 = (top2_26730 ? ({ double t52977 = (G.H3_2482 - 0.3); (t52977 - (2.6 * num(u_26727))); }) : (0.2 + (1.8 * num(u_26727))));
(void)({ const Value t52978[] = {K_26709, ({ const Value t52979[] = {Value(({ double t52981 = X_26725; (t52981 + (((num(({ const Value t52980[] = {Value(X_26725), Value(e_26726)}; call(G.hash_29, undefined, t52980, uint32_t(2)); })) - 0.5) * 3.0) * num(u_26727))); })), Value(z_26728)}; call(PX_26715, undefined, t52979, uint32_t(2)); }), ({ const Value t52982[] = {add(f3147(Value(X_26725), K_26709), Value(h4_26731)), Value(z_26728)}; call(PY_26716, undefined, t52982, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_26727))) * m3_26729)), (truthy(get(q2_26710, NM(77), SITE(33402))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t52983 = (truthy(get(q2_26710, NM(77), SITE(33403))) ? (0.34 * a2_26723) : (0.42 * num(w_26724))); (t52983 * std::sin((M_PI * Jmin(1.0, ((num(u_26727) * 1.1) + 0.08))))); }))}; call(G.glow2_1917, undefined, t52978, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_26710, NM(77), SITE(33404)))) {
{ double k_26732 = 0.0;
for (; ({ double t52985 = k_26732; less(Value(t52985), lengthOf(get(q2_26710, NM(1547), SITE(33405)), SITE(33406)), 0); }); (k_26732 = (k_26732 + 1.0))) {
{
Value l_26733 = (truthy(k_26732) ? ({ Value t52986 = get(S37_26711, NM(571), SITE(33407)); element(t52986, (k_26732 - 1.0)); }) : Value((less(get(q2_26710, NM(77), SITE(33408)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_26734 = (({ double t52988 = k_26732; less(Value(t52988), get(q2_26710, NM(1548), SITE(33411)), 0); }) ? ({ Value t52987 = get(S37_26711, NM(571), SITE(33409)); element(t52987, k_26732); }) : Value((less(get(q2_26710, NM(77), SITE(33410)), Value(0.0), 1) ? 1.0 : 0.0))); double g_26735 = ({ double t52992 = ({ double t52990 = (num(l_26733) - num(r_26734)); (t52990 * Jmin(1.0, (num(({ Value t52989 = get(S37_26711, NM(80), SITE(33412)); element(t52989, k_26732); })) * 4.0))); }); (t52992 * (less(({ Value t52991 = get(S37_26711, NM(80), SITE(33413)); element(t52991, k_26732); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_26735) < 0.03)) {
continue;
}
Value X_26736 = ({ Value t52993 = get(q2_26710, NM(1547), SITE(33414)); element(t52993, k_26732); }); double dir_26737 = Jsign(g_26735);
if ((less(X_26736, Value((num(get(K_26709, NM(88), SITE(33415))) - 12.0)), 0) || less(X_26736, add(get(K_26709, NM(89), SITE(33416)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t52994 = c2_26717; invoke(t52994, NM(132), SITE(33417), nullptr, uint32_t(0)); });
{ double e_26738 = 0.0;
for (; (e_26738 < 14.0); (e_26738 = (e_26738 + 1.0))) {
{
const Value t52996 = listOf(f46(time_26714, Value(2.2), Value(e_26738), Value(29.0))); Value u_26739 = element(t52996, 0.0); Value r4_26740 = element(t52996, 1.0); double z_26741 = (29.0 + (8.0 * num(({ const Value t52997[] = {Value(e_26738), Value(7.0)}; call(G.hash_29, undefined, t52997, uint32_t(2)); })))); double h4_26742 = (0.3 + (4.0 * num(({ const Value t52998[] = {Value(1.0)}; call(r4_26740, undefined, t52998, uint32_t(1)); })))); Value x_26743 = add(X_26736, Value((dir_26737 * ((12.0 * num(u_26739)) - 3.0)))); double L2_26744 = (1.6 + (2.0 * num(({ const Value t52999[] = {Value(2.0)}; call(r4_26740, undefined, t52999, uint32_t(1)); }))));
(void)({ const Value t53000 = c2_26717; ({ const Value t53001[] = {({ const Value t53002[] = {x_26743, Value(z_26741)}; call(PX_26715, undefined, t53002, uint32_t(2)); }), ({ const Value t53003[] = {add(f3147(X_26736, K_26709), Value(h4_26742)), Value(z_26741)}; call(PY_26716, undefined, t53003, uint32_t(2)); })}; invoke(t53000, NM(139), SITE(33418), t53001, uint32_t(2)); }); });
(void)({ const Value t53004 = c2_26717; ({ const Value t53005[] = {({ const Value t53006[] = {add(x_26743, Value((dir_26737 * L2_26744))), Value(z_26741)}; call(PX_26715, undefined, t53006, uint32_t(2)); }), ({ const Value t53007[] = {add(f3147(X_26736, K_26709), Value(h4_26742)), Value(z_26741)}; call(PY_26716, undefined, t53007, uint32_t(2)); })}; invoke(t53004, NM(138), SITE(33419), t53005, uint32_t(2)); }); });
}
} }
(void)({ const Value t53011 = ({ const Value t53008 = K_26709; ({ const Value t53009[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t53010[] = {Value((std::fabs(g_26735) * 3.0))}; call(G.clamp_25, undefined, t53010, uint32_t(1)); }))))}; invoke(t53008, NM(188), SITE(33420), t53009, uint32_t(2)); }); }); set(c2_26717, NM(131), t53011, SITE(33421)); t53011; });
(void)({ const double t53012 = 1.2; set(c2_26717, NM(135), Value(t53012), SITE(33422)); t53012; });
(void)({ const Value t53013 = c2_26717; invoke(t53013, NM(136), SITE(33423), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// h4 89027
Value f3260(double e_27555, Value sd_27485, Value n3_27467, Box* i_27544, Box* q2_27542, Value H_2_27546) { Globals& G = *now_; 
return ({ const Value t54778 = H_2_27546; const Value t54779 = Value(((num(q2_27542->v) * 8.0) + e_27555)); Value t54777 = element(t54778, t54779); if (t54777.none()) { t54777 = ({ const Value t54780[] = {sd_27485, Value(((3590.0 + e_27555) + (num(n3_27467) * 7.0))), ({ double t54781 = (num(i_27544->v) * 5.0); add(Value(t54781), q2_27542->v); })}; call(G.hash_29, undefined, t54780, uint32_t(3)); }); put(t54778, t54779, t54777); } t54777; });
}
// function 89872
Value w3328(const Call& c) { (void)c;     Value v_28100 = c[0]; 
return Value((num(v_28100) * 0.82));
}
// fill 94920
Value w3502(const Call& c) { (void)c; Value self = c.self;  const Value own8_29342 = c.fn->held_()[0]; Box* told4_29346 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_29338 = c.fn->held_()[3]; const Value Y_29339 = c.fn->held_()[4]; const Value out7_29341 = c.fn->held_()[5]; Box* n3_29347 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_29423 = c[0]; Value r_29424 = c[1]; 
(void)({ const Value t59645 = get(own8_29342, NM(134), SITE(36949)); ({ const Value t59646[] = {self, argumentsOf(c)}; invoke(t59645, NM(1624), SITE(36950), t59646, uint32_t(2)); }); });
if (truthy(({ const Value t59647 = q2_29423; !truthy(t59647) ? t59647 : Value(equal(Value(kindOf(q2_29423)), TX(193))); }))) {
return undefined;
}
if (truthy(told4_29346->v)) {
return undefined;
}
(void)(told4_29346->v = Value(true));
for (Walk t59648(subs_29344->v); t59648.next();) { Value l_29425 = t59648.now();
(void)f3490(l_29425, self, X_29338, Y_29339, out7_29341, n3_29347);
}
return undefined;
}
// bank4 95473
Value f3515(Value w_29526, Value X_29527, Value z_29528, Value h4_29529) { Globals& G = *now_; 
for (Walk t59779(({ const Value t59780[] = {w_29526, X_29527}; call(G.near8_2890, undefined, t59780, uint32_t(2)); })); t59779.next();) { Value g_29530 = t59779.now();
{
if ((less(X_29527, Value(({ Value t59781 = get(g_29530, NM(81), SITE(36992)); (num(t59781) - G.REACH3_2882); })), 0) || less(X_29527, ({ Value t59782 = get(g_29530, NM(82), SITE(36993)); add(t59782, Value(G.REACH3_2882)); }), 1))) {
continue;
}
double d_29531 = (num(z_29528) - num(({ const Value t59783[] = {({ const Value t59784 = w_29526; ({ const Value t59785[] = {X_29527}; invoke(t59784, NM(87), SITE(36994), t59785, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t59783, uint32_t(1)); })));
if (((d_29531 <= 0.6) || (d_29531 > 170.0))) {
continue;
}
bool inn_29532 = (less(X_29527, get(g_29530, NM(81), SITE(36995)), 3) && less(X_29527, get(g_29530, NM(82), SITE(36996)), 2)); Value H5_29533 = ({ const Value t59786 = w_29526; ({ const Value t59787[] = {X_29527}; invoke(t59786, NM(338), SITE(36997), t59787, uint32_t(1)); }); }); double n3_29534 = ({ double t59790 = (1.6 * num(({ const Value t59788[] = {get(w_29526, NM(72), SITE(36998)), Value(850.0), Value((num(X_29527) / 60.0))}; call(G.noise_30, undefined, t59788, uint32_t(3)); }))); (t59790 + (0.7 * num(({ const Value t59789[] = {get(w_29526, NM(72), SITE(36999)), Value(851.0), Value((num(X_29527) / 13.0))}; call(G.noise_30, undefined, t59789, uint32_t(3)); })))); }); double up6_29535 = ((17.0 * (1.0 - std::exp(((-d_29531) / 24.0)))) + (n3_29534 * num(({ const Value t59791[] = {Value(d_29531), Value(3.0), Value(14.0)}; call(G.ease_28, undefined, t59791, uint32_t(3)); }))));
Value y_29536 = undefined;
if (inn_29532) {
(void)(y_29536 = Value(((num(add(H5_29533, Value(G.TOP4_2884))) - 0.1) + up6_29535)));
} else {
{
Value k_29537 = (less(X_29527, get(g_29530, NM(81), SITE(37004)), 0) ? ({ const Value t59792[] = {X_29527, Value(({ Value t59793 = get(g_29530, NM(81), SITE(37000)); (num(t59793) - G.REACH3_2882); })), get(g_29530, NM(81), SITE(37001))}; call(G.ease_28, undefined, t59792, uint32_t(3)); }) : Value((1.0 - num(({ const Value t59794[] = {X_29527, get(g_29530, NM(82), SITE(37002)), ({ Value t59795 = get(g_29530, NM(82), SITE(37003)); add(t59795, Value(G.REACH3_2882)); })}; call(G.ease_28, undefined, t59794, uint32_t(3)); })))));
(void)(y_29536 = add(H5_29533, Value((num(k_29537) * (({ double t59797 = G.TOP4_2884; (t59797 * num(({ const Value t59796[] = {Value(d_29531), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_29537)))))}; call(G.ease_28, undefined, t59796, uint32_t(3)); }))); }) + up6_29535)))));
if (less(k_29537, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_29529 = Value(({ Value t59801 = h4_29529; Jmax(num(t59801), num(({ const Value t59798[] = {y_29536, Value(({ Value t59799 = y_29536; Jmin(num(t59799), num(h4_29529)); })), ({ const Value t59800[] = {Value(d_29531), Value(55.0), Value(160.0)}; call(G.ease_28, undefined, t59800, uint32_t(3)); })}; call(G.mix_26, undefined, t59798, uint32_t(3)); }))); })));
}
}
return h4_29529;
}
// function 95508
Value w3525(const Call& c) { (void)c;   const Value ro_29554 = c.fn->held_()[0];  Value p2_29579 = c[0]; 
return add(f3520(p2_29579), Value(0.4));
}
// function 98209
Value w3609(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_30133 = c.fn->held_()[0]; const Value ys_30150 = c.fn->held_()[1];  Value y_30164 = c[0]; Value i_30165 = c[1]; 
return listed({y_30164, ({ const Value t61291 = ({ const Value t61290[] = {get(r4_30133, NM(571), SITE(38233)), (equal(i_30165, Value(0.0)) ? add(get(r4_30133, NM(598), SITE(38234)), Value(0.02)) : (equal(i_30165, Value((num(lengthOf(ys_30150, SITE(38236))) - 1.0))) ? Value((num(get(r4_30133, NM(599), SITE(38235))) - 0.02)) : y_30164))}; call(G.span5_2980, undefined, t61290, uint32_t(2)); }); truthy(t61291) ? t61291 : listed({get(r4_30133, NM(297), SITE(38237)), get(r4_30133, NM(597), SITE(38238))}); })});
}
// function 98671
Value w3696(const Call& c) { (void)c;     Value s2_30609 = c[0]; Value i_30610 = c[1]; 
(void)({ const Value t61822 = i_30610; set(s2_30609, NM(1654), t61822, SITE(38660)); t61822; });
return undefined;
}
// afar 98754
Value f3709(Value i_30706, Value a2_30707, Value what_30708) { Globals& G = *now_; 
Value f3_30709 = get(i_30706, NM(355), SITE(38772)); Value H5_30710 = ({ const Value t61953[] = {what_30708}; call(G.hintOf_3015, undefined, t61953, uint32_t(1)); });
(void)f3694(f3_30709);
Value phi_30711 = ({ const Value t61954 = get(H5_30710, NM(335), SITE(38773)); !t61954.none() ? t61954 : Value(0.62); }); double cs2_30712 = std::cos(num(phi_30711)); double sn_30713 = std::sin(num(phi_30711)); double fx2_30714 = std::sin(num(a2_30707)); double fz_30715 = (-std::cos(num(a2_30707))); double rx_30716 = std::cos(num(a2_30707)); double rz_30717 = std::sin(num(a2_30707)); Value ex_30718 = listed({Value(((cs2_30712 * fx2_30714) + (sn_30713 * rx_30716))), Value(((cs2_30712 * fz_30715) + (sn_30713 * rz_30717)))}); Value eb_30719 = listed({Value((((-cs2_30712) * rx_30716) + (sn_30713 * fx2_30714))), Value((((-cs2_30712) * rz_30717) + (sn_30713 * fz_30715)))}); Value at11_30720 = Value(function(w3710, "at11", 3, {ex_30718, eb_30719}, 2));
return made(SHAPE(562), {ex_30718, eb_30719, listed({Value(rx_30716), Value(rz_30717)}), Value(function(w3711, "body", 1, {at11_30720, ex_30718, eb_30719, H5_30710}, 2)), Value(function(w3712, "sheet", 2, {at11_30720, ex_30718, eb_30719}, 2))});
}
// slab2 99645
Value f3786(double X02_31145, Value X12_31146, double o0_31147, Value o1_31148, double y_31149, Value c2_31150, double k_31151, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { if (missing(k_31151)) k_31151 = 3.0; 
return ({ const Value t62718 = L2_31085; ({ const Value t62719[] = {f3781(Value(X02_31145), Value(o0_31147), Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(Value(X02_31145), o1_31148, Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31146, o1_31148, Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31146, Value(o0_31147), Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), c2_31150, Value(k_31151)}; invoke(t62718, NM(1588), SITE(39185), t62719, uint32_t(6)); }); });
}
// px3 101787
double f3828(Value x_31469, double y_31470, Value high4_31439, Value S37_31438) { Globals& G = *now_; 
return (num(({ double t63279 = (num(({ const Value t63277[] = {Value(Jround(y_31470)), Value(0.0), Value((num(high4_31439) - 1.0))}; call(G.clamp_25, undefined, t63277, uint32_t(3)); })) * num(S37_31438)); add(Value(t63279), ({ const Value t63278[] = {Value(Jround(num(x_31469))), Value(0.0), Value((num(S37_31438) - 1.0))}; call(G.clamp_25, undefined, t63278, uint32_t(3)); })); })) * 4.0);
}
// f3 102041
Value f3879(double i2_31727, double H5_31699, Value top2_31702, double k_31697, Value d_31700, double W6_31698) { 
double y_31728 = Jround(((H5_31699 - 2.0) - (num(element(top2_31702, i2_31727)) * k_31697)));
return ({ Value t63455 = element(top2_31702, i2_31727); add(t63455, Value((({ double t63454 = (f3880(y_31728, H5_31699, d_31700, W6_31698, i2_31727) - 1.0); (t63454 + f3880((y_31728 - 1.0), H5_31699, d_31700, W6_31698, i2_31727)); }) / k_31697))); });
}
// patch4 102399
Value f3947(Value poly2_32116, Value what_32117, Value sx_32118, Value E2_31755, Box* trim_31757, Value bay4_31974, Value Hd_31783, double zH_31785, Value uH_31790, Value V3_31802, Value len_31766, double kS_31768, double S37_31760, double sideY_31769, double TT_31762, double tw_31770, double kE_31772, double th_31771) { 
if (!truthy(poly2_32116)) {
return undefined;
}
double s2_32119 = Jsign(num(sx_32118));
double k_32120 = 0.0; Value f3_32121 = undefined; double mode_32122 = 0.0;
if (equal(what_32117, Value(3.0))) {
(void)(f3_32121 = Value(function(w3948, "f3", 1, {Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2)));
} else {
if (equal(what_32117, Value(1.0))) {
{
(void)(f3_32121 = Value(function(w3949, "f3", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)));
(void)(mode_32122 = 1.0);
}
} else {
if (equal(what_32117, Value(2.0))) {
{
(void)(f3_32121 = Value(function(w3950, "f3", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)));
(void)(mode_32122 = 2.0);
}
} else {
{
Value z_32126 = ({ const Value t64394 = poly2_32116; ({ const Value t64395[] = {Value(function(w3951, "", 1, {}, 2))}; invoke(t64394, NM(41), SITE(40142), t64395, uint32_t(1)); }); }); double zm_32127 = (num(({ Value t64400 = ({ const Value t64396 = global(NM(39), SITE(40143)); ({ Arr* t64397 = array(1); spread(t64397, z_32126); const Value t64397r = invoke(t64396, NM(251), SITE(40144), t64397->a, uint32_t(t64397->n)); keep(t64397); t64397r; }); }); add(t64400, ({ const Value t64398 = global(NM(39), SITE(40145)); ({ Arr* t64399 = array(1); spread(t64399, z_32126); const Value t64399r = invoke(t64398, NM(252), SITE(40146), t64399->a, uint32_t(t64399->n)); keep(t64399); t64399r; }); })); })) / 2.0); double y_32128 = ({ Value t64403 = ({ const Value t64401 = poly2_32116; ({ const Value t64402[] = {Value(function(w3952, "", 2, {}, 2)), Value(0.0)}; invoke(t64401, NM(473), SITE(40147), t64402, uint32_t(2)); }); }); (num(t64403) / num(lengthOf(poly2_32116, SITE(40148)))); });
(void)(k_32120 = (less(Value(y_32128), ({ const Value t64407 = get(E2_31755, NM(230), SITE(40151)); truthy(t64407) ? t64407 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t64406 = trim_31757->v; !truthy(t64406) ? t64406 : Value(less(Value(y_32128), ({ const Value t64405 = ({ const Value t64404 = get(E2_31755, NM(472), SITE(40149)); truthy(t64404) ? t64404 : get(E2_31755, NM(625), SITE(40150)); }); truthy(t64405) ? t64405 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_32121 = Value(function(w3953, "f3", 0, {}, 2)));
if (truthy(({ const Value t64409 = ({ const Value t64408 = bay4_31974; !truthy(t64408) ? t64408 : Value((zm_32127 > (num(element(bay4_31974, 0.0)) - 2.0))); }); !truthy(t64409) ? t64409 : Value(less(Value(zm_32127), element(bay4_31974, 1.0), 0)); }))) {
(void)(k_32120 = 4.0);
}
if (truthy(({ const Value t64413 = ({ const Value t64410 = Hd_31783; !truthy(t64410) ? t64410 : Value((k_32120 < 3.0)); }); !truthy(t64413) ? t64413 : Value(less(({ const Value t64411 = global(NM(39), SITE(40152)); ({ Arr* t64412 = array(1); spread(t64412, z_32126); const Value t64412r = invoke(t64411, NM(251), SITE(40153), t64412->a, uint32_t(t64412->n)); keep(t64412); t64412r; }); }), Value((zH_31785 - 4.0)), 1)); }))) {
{
(void)(k_32120 = (truthy(({ const Value t64415 = trim_31757->v; !truthy(t64415) ? t64415 : Value(less(Value(y_32128), ({ const Value t64414 = get(E2_31755, NM(472), SITE(40154)); truthy(t64414) ? t64414 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_32121 = uH_31790);
}
}
}
}
}
}
{ double i_32132 = 1.0;
for (; ({ double t64417 = i_32132; (t64417 < (num(lengthOf(poly2_32116, SITE(40155))) - 1.0)); }); (i_32132 = (i_32132 + 1.0))) {
for (Walk t64418(((s2_32119 > 0.0) ? listed({element(poly2_32116, 0.0), element(poly2_32116, i_32132), element(poly2_32116, (i_32132 + 1.0))}) : listed({element(poly2_32116, (i_32132 + 1.0)), element(poly2_32116, i_32132), element(poly2_32116, 0.0)}))); t64418.next();) { Value q2_32133 = t64418.now();
(void)({ Value t64420 = get(q2_32133, NM(571), SITE(40156)); Value t64421 = ({ const Value t64419[] = {get(q2_32133, NM(571), SITE(40157))}; call(f3_32121, undefined, t64419, uint32_t(1)); }); double t64422 = k_32120; double t64423 = mode_32122; f3917(t64420, t64421, Value(t64422), t64423, get(q2_32133, NM(86), SITE(40158)), V3_31802, len_31766); });
}
} }
return undefined;
}
// function 102511
Value w3982(const Call& c) { (void)c;   const Value p_32243 = c.fn->held_()[0]; const double X_32245 = num(c.fn->held_()[1]); const Value w1_32247 = c.fn->held_()[2]; const double kS_31768 = num(c.fn->held_()[3]); const double S37_31760 = num(c.fn->held_()[4]); const double sideY_31769 = num(c.fn->held_()[5]); const double TT_31762 = num(c.fn->held_()[6]);  Value v_32269 = c[0]; 
return (truthy(get(p_32243, NM(603), SITE(40193))) ? ({ Value t64515 = element(v_32269, 2.0); f3915(t64515, ({ Value t64514 = get(p_32243, NM(603), SITE(40191)); add(t64514, Value(({ double t64513 = ((num(element(v_32269, 0.0)) - X_32245) / num(w1_32247)); (t64513 * num(({ const Value t64512 = get(p_32243, NM(755), SITE(40192)); truthy(t64512) ? t64512 : Value(0.0); }))); }))); }), kS_31768, S37_31760, sideY_31769, TT_31762); }) : listed({Value(0.0), Value(0.0)}));
}
// see3 102662
double f4015(double a3_32495, double m3_32490, double y02_32491, Box* hood_31782, Value len_31766, Value Ol_31774) { 
double q2_32496 = 9.0;
{ double d_32497 = 0.15;
for (; (d_32497 < (m3_32490 - 0.02)); (void)(d_32497 = (d_32497 + 0.05))) {
(void)(q2_32496 = ({ double t64585 = q2_32496; Jmin(t64585, ({ double t64584 = ((y02_32491 + a3_32495) - f4014(Value(({ Value t64583 = get(hood_31782->v, NM(191), SITE(40218)); (num(t64583) - (d_32497 * 100.0)); })), len_31766, Ol_31774)); (t64584 / d_32497); })); }));
} }
return q2_32496;
}
// function 102780
Value w4027(const Call& c) { (void)c;   const Value r_32530 = c.fn->held_()[0];  Value q2_32536 = c[0]; 
return ({ Arr* t64669 = array(2); spread(t64669, q2_32536); t64669->push(add(r_32530, Value(1.5))); Value{t64669}; });
}
// function 127013
Value w4145(const Call& c) { (void)c;     Value p2_33215 = c[0]; 
(void)({ const Value t66473 = p2_33215; ({ const Value t66474[] = {Value(0.0), Value(0.0), Value(0.06), TX(2424)}; invoke(t66473, NM(80), SITE(41162), t66474, uint32_t(4)); }); });
(void)({ const Value t66475 = p2_33215; ({ const Value t66476[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(2428)}; invoke(t66475, NM(571), SITE(41163), t66476, uint32_t(2)); }); });
{ double e_33216 = 0.0;
for (; (e_33216 < 4.0); (e_33216 = (e_33216 + 1.0))) {
(void)({ const Value t66478 = p2_33215; ({ const Value t66479[] = {listed({listed({Value(((-0.01) + (e_33216 * 0.014))), Value(0.02)}), listed({Value((e_33216 * 0.014)), Value(0.1)})}), TX(2445), Value(0.004)}; invoke(t66478, NM(156), SITE(41164), t66479, uint32_t(3)); }); });
} }
return undefined;
}
// shred 128196
Value f4167(Value x_33389, double a2_33390, double b_33391, Value turn4_33392, double seed2_33393, Value k_33394, Value T4_33395, Value indoor_33396) { 
Value body3_33398 = ({ const Value t66911[] = {TX(2513)}; call(T4_33395, undefined, t66911, uint32_t(1)); }); Value edge5_33399 = (truthy(indoor_33396) ? TX(1474) : ({ const Value t66912[] = {TX(1474)}; call(T4_33395, undefined, t66912, uint32_t(1)); })); Value light4_33400 = ({ const Value t66913[] = {TX(1526)}; call(T4_33395, undefined, t66913, uint32_t(1)); });
(void)({ const Value t66914 = TX(70); set(x_33389, NM(129), t66914, SITE(41383)); t66914; });
(void)({ const Value t66915 = body3_33398; set(x_33389, NM(49), t66915, SITE(41384)); t66915; });
(void)({ const Value t66916 = edge5_33399; set(x_33389, NM(131), t66916, SITE(41385)); t66916; });
(void)({ const double t66917 = 0.6; set(x_33389, NM(135), Value(t66917), SITE(41386)); t66917; });
if ((a2_33390 < (0.15 * num(k_33394)))) {
{
double c2_33407 = Jmax(1.6, (a2_33390 * 0.5)); double d2_33408 = Jmax(1.1, (b_33391 * 0.55));
(void)({ const Value t66918 = x_33389; invoke(t66918, NM(132), SITE(41387), nullptr, uint32_t(0)); });
(void)({ const Value t66919 = x_33389; ({ const Value t66920[] = {Value((-c2_33407)), Value((d2_33408 * 0.6))}; invoke(t66919, NM(139), SITE(41388), t66920, uint32_t(2)); }); });
(void)({ const Value t66921 = x_33389; ({ const Value t66922[] = {Value(((-c2_33407) * 0.7)), Value(((-d2_33408) * (0.5 + (0.5 * f4168(1.0, seed2_33393)))))}; invoke(t66921, NM(138), SITE(41389), t66922, uint32_t(2)); }); });
(void)({ const Value t66923 = x_33389; ({ const Value t66924[] = {Value((c2_33407 * 0.2)), Value((-d2_33408))}; invoke(t66923, NM(138), SITE(41390), t66924, uint32_t(2)); }); });
(void)({ const Value t66925 = x_33389; ({ const Value t66926[] = {Value(c2_33407), Value((((-d2_33408) * 0.2) * f4168(2.0, seed2_33393)))}; invoke(t66925, NM(138), SITE(41391), t66926, uint32_t(2)); }); });
(void)({ const Value t66927 = x_33389; ({ const Value t66928[] = {Value((c2_33407 * (0.5 + (0.4 * f4168(3.0, seed2_33393))))), Value((d2_33408 * 0.6))}; invoke(t66927, NM(138), SITE(41392), t66928, uint32_t(2)); }); });
(void)({ const Value t66929 = x_33389; invoke(t66929, NM(137), SITE(41393), nullptr, uint32_t(0)); });
(void)({ const Value t66930 = x_33389; invoke(t66930, NM(134), SITE(41394), nullptr, uint32_t(0)); });
(void)({ const Value t66931 = x_33389; invoke(t66931, NM(136), SITE(41395), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_33401 = Jmax(1.5, (b_33391 * 0.5)); double bow4_33402 = Jmin((a2_33390 * 0.2), ((a2_33390 * a2_33390) / (2.6 * num(k_33394)))); double N8_33404 = Jmax(4.0, Jmin(12.0, Jround((a2_33390 / Jmax(3.2, (0.05 * num(k_33394)))))));
{
double l_33410 = ((bow4_33402 * (1.0 - std::cos(num(turn4_33392)))) * 0.5);
(void)({ const Value t66932 = x_33389; ({ const Value t66933[] = {Value((l_33410 * std::sin(num(turn4_33392)))), Value(((-l_33410) * std::cos(num(turn4_33392))))}; invoke(t66932, NM(153), SITE(41396), t66933, uint32_t(2)); }); });
}
(void)({ const Value t66935 = ({ const Value t66934[] = {TX(2514)}; call(T4_33395, undefined, t66934, uint32_t(1)); }); set(x_33389, NM(131), t66935, SITE(41397)); t66935; });
(void)({ const double t66936 = 0.6; set(x_33389, NM(135), Value(t66936), SITE(41398)); t66936; });
(void)({ const Value t66937 = x_33389; invoke(t66937, NM(132), SITE(41399), nullptr, uint32_t(0)); });
for (Walk t66938(listed({Value((-1.0)), Value(1.0)})); t66938.next();) { Value e_33411 = t66938.now();
{ double n3_33412 = 0.0;
for (; (n3_33412 < 3.0); (n3_33412 = (n3_33412 + 1.0))) {
{
double u_33413 = (num(e_33411) * 0.48); double l_33414 = ((0.04 + (0.05 * f4168(({ double t66940 = n3_33412; (t66940 + (num(e_33411) * 5.0)); }), seed2_33393))) * num(k_33394));
(void)({ const Value t66941 = x_33389; ({ const Value t66942[] = {Value((u_33413 * a2_33390)), Value(({ double t66943 = f4169(u_33413, bow4_33402); (t66943 + (((n3_33412 - 1.0) * d_33401) * 0.5)); }))}; invoke(t66941, NM(139), SITE(41400), t66942, uint32_t(2)); }); });
(void)({ const Value t66944 = x_33389; ({ const Value t66945[] = {Value(((u_33413 * a2_33390) + (num(e_33411) * l_33414))), Value(({ double t66947 = f4169(u_33413, bow4_33402); (t66947 + ({ double t66946 = ((n3_33412 - 1.0) * d_33401); (t66946 * (0.7 + f4168((n3_33412 + 9.0), seed2_33393))); })); }))}; invoke(t66944, NM(138), SITE(41401), t66945, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t66948 = x_33389; invoke(t66948, NM(136), SITE(41402), nullptr, uint32_t(0)); });
(void)({ const Value t66949 = x_33389; invoke(t66949, NM(132), SITE(41403), nullptr, uint32_t(0)); });
{ double n3_33415 = 0.0;
for (; (n3_33415 <= N8_33404); (n3_33415 = (n3_33415 + 1.0))) {
{
double u_33416 = ((n3_33415 / N8_33404) - 0.5);
(void)({ const Value t66951 = x_33389; ({ const Value t66952[] = {Value(((u_33416 * a2_33390) * (((n3_33415 == 0.0) || (n3_33415 == N8_33404)) ? (0.9 + (0.1 * f4168(4.0, seed2_33393))) : 1.0))), Value((f4169(u_33416, bow4_33402) - d_33401))}; invoke(t66951, NM(138), SITE(41404), t66952, uint32_t(2)); }); });
}
} }
(void)({ const Value t66953 = x_33389; ({ const Value t66954[] = {Value((a2_33390 * 0.5)), Value((f4169(0.5, bow4_33402) - (d_33401 * 0.1)))}; invoke(t66953, NM(138), SITE(41405), t66954, uint32_t(2)); }); });
(void)({ const Value t66955 = x_33389; ({ const Value t66956[] = {Value((a2_33390 * 0.455)), Value((f4169(0.455, bow4_33402) + (d_33401 * 0.3)))}; invoke(t66955, NM(138), SITE(41406), t66956, uint32_t(2)); }); });
(void)({ const Value t66957 = x_33389; ({ const Value t66958[] = {Value((a2_33390 * 0.485)), Value((f4169(0.485, bow4_33402) + (d_33401 * 0.8)))}; invoke(t66957, NM(138), SITE(41407), t66958, uint32_t(2)); }); });
{ double n3_33417 = N8_33404;
for (; (n3_33417 >= 0.0); (n3_33417 = (n3_33417 - 1.0))) {
{
double u_33418 = (((n3_33417 / N8_33404) - 0.5) * 0.94);
(void)({ const Value t66960 = x_33389; ({ const Value t66961[] = {Value((u_33418 * a2_33390)), Value((f4169(u_33418, bow4_33402) + (d_33401 * 0.85)))}; invoke(t66960, NM(138), SITE(41408), t66961, uint32_t(2)); }); });
}
} }
(void)({ const Value t66962 = x_33389; ({ const Value t66963[] = {Value(((-a2_33390) * 0.5)), Value((f4169(0.5, bow4_33402) + (d_33401 * 0.2)))}; invoke(t66962, NM(138), SITE(41409), t66963, uint32_t(2)); }); });
(void)({ const Value t66964 = x_33389; ({ const Value t66965[] = {Value(((-a2_33390) * 0.46)), Value((f4169(0.46, bow4_33402) - (d_33401 * 0.4)))}; invoke(t66964, NM(138), SITE(41410), t66965, uint32_t(2)); }); });
(void)({ const Value t66966 = x_33389; invoke(t66966, NM(137), SITE(41411), nullptr, uint32_t(0)); });
(void)({ const Value t66967 = x_33389; invoke(t66967, NM(134), SITE(41412), nullptr, uint32_t(0)); });
(void)({ const Value t66968 = edge5_33399; set(x_33389, NM(131), t66968, SITE(41413)); t66968; });
(void)({ const double t66969 = 0.7; set(x_33389, NM(135), Value(t66969), SITE(41414)); t66969; });
(void)({ const Value t66970 = x_33389; invoke(t66970, NM(136), SITE(41415), nullptr, uint32_t(0)); });
(void)({ const Value t66971 = light4_33400; set(x_33389, NM(131), t66971, SITE(41416)); t66971; });
(void)({ const double t66972 = Jmax(0.7, (d_33401 * 0.34)); set(x_33389, NM(135), Value(t66972), SITE(41417)); t66972; });
(void)({ const Value t66973 = TX(647); set(x_33389, NM(130), t66973, SITE(41418)); t66973; });
(void)({ const Value t66974 = x_33389; invoke(t66974, NM(132), SITE(41419), nullptr, uint32_t(0)); });
{ double n3_33419 = 0.0;
for (; (n3_33419 < N8_33404); (n3_33419 = (n3_33419 + 1.0))) {
{
double u_33420 = (((n3_33419 + 0.16) / N8_33404) - 0.5); double w_33421 = (((n3_33419 + 0.8) / N8_33404) - 0.5);
(void)({ const Value t66976 = x_33389; ({ const Value t66977[] = {Value((u_33420 * a2_33390)), Value((f4169(u_33420, bow4_33402) - (d_33401 * 0.8)))}; invoke(t66976, NM(139), SITE(41420), t66977, uint32_t(2)); }); });
(void)({ const Value t66978 = x_33389; ({ const Value t66979[] = {Value((w_33421 * a2_33390)), Value((f4169(w_33421, bow4_33402) - (d_33401 * 0.8)))}; invoke(t66978, NM(138), SITE(41421), t66979, uint32_t(2)); }); });
}
} }
(void)({ const Value t66980 = x_33389; invoke(t66980, NM(136), SITE(41422), nullptr, uint32_t(0)); });
return undefined;
}
// target 139073
Value f4301(Value k_34082, Value keep4_34083) { Globals& G = *now_; 
return (truthy(keep4_34083) ? get(element(G.KITS_161, k_34082), NM(1344), SITE(42549)) : get(element(G.KITS_161, k_34082), NM(897), SITE(42550)));
}
// function 139208
Value w4328(const Call& c) { (void)c;   const Value e_34146 = c.fn->held_()[0];  Value x_34149 = c[0]; 
return Value(!equal(x_34149, e_34146));
}
// dream 139302
Value w4341(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_33840 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_33842 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_34186 = c[0]; Value id_34187 = c[1]; Value who4_34188 = c[2]; 
(void)({ const Value t68610[] = {s2_34186}; call(free4_33862, undefined, t68610, uint32_t(1)); });
Value c2_34189 = ({ const Value t68611[] = {s2_34186, id_34187}; call(own8_33837->v, undefined, t68611, uint32_t(2)); }); Value k_34190 = ({ const Value t68612 = c2_34189; !truthy(t68612) ? t68612 : f4307(s2_34186, c2_34189, die2_33842); });
(void)({ const Value t68613[] = {({ const Value t68614 = k_34190; !truthy(t68614) ? t68614 : f4296(s2_34186, c2_34189, stamp3_33836); }), TX(2733)}; call(need3_33833, undefined, t68613, uint32_t(2)); });
(void)({ const Value t68615[] = {element(get(element(G.DOOMED_162, k_34190), NM(1192), SITE(42820)), who4_34188), TX(2765)}; call(need3_33833, undefined, t68615, uint32_t(2)); });
Value d_34191 = ({ const Value t68617 = get(s2_34186, NM(1815), SITE(42823)); Value t68616 = get(t68617, NM(1818), SITE(42821)); if (!truthy(t68616)) { t68616 = made(SHAPE(655), {k_34190, get(c2_34189, NM(1), SITE(42824)), TX(40), Value(array()), Value(0.0)}); set(t68617, NM(1818), t68616, SITE(42822)); } t68616; });
(void)({ const Value t68618[] = {Value((equal(get(d_34191, NM(1459), SITE(42825)), TX(40)) && !truthy(({ const Value t68619 = get(d_34191, NM(1854), SITE(42826)); ({ const Value t68620[] = {who4_34188}; invoke(t68619, NM(241), SITE(42827), t68620, uint32_t(1)); }); })))), TX(2766)}; call(need3_33833, undefined, t68618, uint32_t(2)); });
(void)({ const Value t68621 = get(d_34191, NM(1854), SITE(42828)); ({ const Value t68622[] = {who4_34188}; invoke(t68621, NM(5), SITE(42829), t68622, uint32_t(1)); }); });
if (less(lengthOf(get(d_34191, NM(1854), SITE(42830)), SITE(42831)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t68623 = TX(2612); set(d_34191, NM(1459), t68623, SITE(42832)); t68623; });
(void)({ const Value t68627 = ({ Value t68626 = add(({ const Value t68624[] = {s2_34186}; call(stamp3_33836->v, undefined, t68624, uint32_t(1)); }), Value(3.0)); add(t68626, Value(std::floor(num(({ const Value t68625[] = {s2_34186, Value(0.0), Value(4.0)}; call(between6_33840->v, undefined, t68625, uint32_t(3)); }))))); }); set(d_34191, NM(6), t68627, SITE(42833)); t68627; });
(void)({ const Value t68628[] = {s2_34186, glue({TX(2767), get(element(G.DOOMED_162, k_34190), NM(112), SITE(42834)), TX(2768)})}; call(note2_33829->v, undefined, t68628, uint32_t(2)); });
return undefined;
}
// function 139933
Value w4394(const Call& c) { (void)c;     Value l_34355 = c[0]; 
return get(l_34355, NM(86), SITE(43230));
}
// function 140094
Value w4422(const Call& c) { (void)c;     Value x_34443 = c[0]; 
return element(x_34443, 0.0);
}
// pairOff 141554
Value f4497(Value s2_34693, Value e_34694, Value x_34695, Value y_34696) { Globals& G = *now_; 

return (truthy(get(({ const Value t70332[] = {f4498(x_34695, e_34694, s2_34693), f4498(y_34696, e_34694, s2_34693), made(SHAPE(708), {get(e_34694, NM(1920), SITE(44355)), get(e_34694, NM(59), SITE(44356))})}; call(G.decide_5968, undefined, t70332, uint32_t(3)); }), NM(231), SITE(44357))) ? x_34695 : y_34696);
}
// story 142032
Value f4532(Value s2_34852, Value e_34853, Value car3_34854, Value got_34855) { Globals& G = *now_; 
Value beat3_34856 = ({ const Value t71074 = ({ const Value t71072 = get(e_34853, NM(788), SITE(45196)); ({ const Value t71073[] = {Value(function(w4533, "", 1, {}, 2))}; invoke(t71072, NM(4), SITE(45197), t71073, uint32_t(1)); }); }); ({ const Value t71075[] = {Value(function(w4534, "", 1, {s2_34852}, 2))}; invoke(t71074, NM(41), SITE(45198), t71075, uint32_t(1)); }); }); Value who4_34857 = (truthy(lengthOf(beat3_34856, SITE(45204))) ? glue({TX(3230), (less(lengthOf(beat3_34856, SITE(45203)), Value(2.0), 1) ? ({ Value t71082 = add(({ const Value t71078 = ({ const Value t71076 = beat3_34856; ({ const Value t71077[] = {Value(0.0), Value((-1.0))}; invoke(t71076, NM(187), SITE(45199), t71077, uint32_t(2)); }); }); ({ const Value t71079[] = {TX(2677)}; invoke(t71078, NM(42), SITE(45200), t71079, uint32_t(1)); }); }), TX(3231)); add(t71082, ({ const Value t71080 = beat3_34856; ({ const Value t71081[] = {Value((-1.0))}; invoke(t71080, NM(6), SITE(45201), t71081, uint32_t(1)); }); })); }) : ({ const Value t71083 = beat3_34856; ({ const Value t71084[] = {TX(3231)}; invoke(t71083, NM(42), SITE(45202), t71084, uint32_t(1)); }); }))}) : TX(26)); Value o_34858 = get(e_34853, NM(1206), SITE(45205)); Value opp_34859 = ({ const Value t71086 = get(e_34853, NM(1967), SITE(45206)); !truthy(t71086) ? t71086 : ({ const Value t71085[] = {s2_34852, get(e_34853, NM(1967), SITE(45207))}; call(G.nameOf_4231, undefined, t71085, uint32_t(2)); }); }); Value t_34860 = ({ const Value t71089 = ({ const Value t71087 = get(e_34853, NM(1802), SITE(45208)); ({ const Value t71088[] = {Value((-1.0))}; invoke(t71087, NM(6), SITE(45209), t71088, uint32_t(1)); }); }); truthy(t71089) ? t71089 : Value(object()); }); Value whose2_34861 = (truthy(get(e_34853, NM(14), SITE(45219))) ? glue({TX(3203), get(({ Value t71090 = G.RIVALS_4186; element(t71090, get(e_34853, NM(924), SITE(45210))); }), NM(86), SITE(45211)), TX(3232), ({ const Value t71091[] = {get(car3_34854, NM(78), SITE(45212))}; call(G.carName_4149, undefined, t71091, uint32_t(1)); })}) : (truthy(get(car3_34854, NM(1842), SITE(45218))) ? glue({TX(3233), ({ const Value t71092[] = {get(car3_34854, NM(78), SITE(45213))}; call(G.carName_4149, undefined, t71092, uint32_t(1)); })}) : (({ Value t71095 = get(get(s2_34852, NM(1815), SITE(45215)), NM(2011), SITE(45216)); !equal(t71095, get(car3_34854, NM(1), SITE(45217))); }) ? glue({TX(3203), ({ const Value t71093[] = {get(car3_34854, NM(78), SITE(45214)), ({ const Value t71094[] = {e_34853, car3_34854}; call(G.foreign_4155, undefined, t71094, uint32_t(2)); })}; call(G.the_4153, undefined, t71093, uint32_t(2)); })}) : TX(26)))); Value title_34862 = add((equal(get(e_34853, NM(9), SITE(45230)), TX(511)) ? glue({get(({ Value t71096 = G.CLASSES_4169; element(t71096, get(e_34853, NM(1925), SITE(45220))); }), NM(18), SITE(45221)), TX(3234), Value((num(get(s2_34852, NM(1789), SITE(45222))) / 2.0))}) : (equal(get(e_34853, NM(9), SITE(45229)), TX(3002)) ? get(e_34853, NM(18), SITE(45223)) : (equal(get(e_34853, NM(9), SITE(45228)), TX(2796)) ? get(e_34853, NM(18), SITE(45224)) : glue({TX(2993), ({ const Value t71098 = get(({ Value t71097 = G.GROUPS2_4171; element(t71097, get(e_34853, NM(1960), SITE(45225))); }), NM(18), SITE(45226)); invoke(t71098, NM(1872), SITE(45227), nullptr, uint32_t(0)); })})))), whose2_34861);
if (!truthy(get(car3_34854, NM(1842), SITE(45231)))) {
(void)({ Value t71100 = get(s2_34852, NM(1815), SITE(45233)); ({ const Value t71099 = get(car3_34854, NM(1), SITE(45232)); set(t71100, NM(2011), t71099, SITE(45234)); t71099; }); });
}
Value first3_34863 = (truthy(get(e_34853, NM(1986), SITE(45236))) ? glue({TX(3235), get(e_34853, NM(1986), SITE(45235)), TX(3236), ({ const Value t71101[] = {who4_34857}; call(G.low6_4197, undefined, t71101, uint32_t(1)); })}) : who4_34857);
Value m3_34864 = (truthy(({ const Value t71103[] = {get(e_34853, NM(1967), SITE(45239))}; call(G.isRival_4229, undefined, t71103, uint32_t(1)); })) ? ({ Value t71102 = get(s2_34852, NM(1841), SITE(45237)); element(t71102, get(e_34853, NM(1967), SITE(45238))); }) : null); Value again3_34865 = (truthy(({ const Value t71109 = ({ const Value t71108 = m3_34864; !truthy(t71108) ? t71108 : Value(!truthy(get(e_34853, NM(1989), SITE(45242)))); }); !truthy(t71109) ? t71109 : Value(less(get(m3_34864, NM(304), SITE(45243)), Value((-3.0)), 2)); })) ? glue({TX(3237), ({ const Value t71105 = ({ Value t71104 = G.WORD2_4319; element(t71104, (-num(get(m3_34864, NM(304), SITE(45240))))); }); truthy(t71105) ? t71105 : TX(3238); }), TX(3239), ({ const Value t71106[] = {({ Value t71107 = G.RIVALS_4186; element(t71107, get(e_34853, NM(1967), SITE(45241))); })}; call(G.him_4193, undefined, t71106, uint32_t(1)); }), TX(2621)}) : TX(26));
if (truthy(get(e_34853, NM(1989), SITE(45244)))) {
return glue({title_34862, TX(2582), first3_34863, TX(2582), ({ const Value t71110[] = {s2_34852, TX(1387), listed({TX(3240), TX(3241), TX(3242), TX(3243)})}; call(G.say2_4141, undefined, t71110, uint32_t(3)); }), TX(183), ({ const Value t71111[] = {got_34855}; call(G.money_4132, undefined, t71111, uint32_t(1)); }), (truthy(get(e_34853, NM(14), SITE(45245))) ? TX(3244) : TX(26)), TX(2582), ({ const Value t71112[] = {s2_34852, TX(3245), listed({TX(3246), TX(3247), TX(3248), TX(3249), TX(3250)})}; call(G.say2_4141, undefined, t71112, uint32_t(3)); })});
}
Value end_34866 = (!truthy(o_34858) ? (truthy(get(e_34853, NM(2007), SITE(45251))) ? TX(3251) : (truthy(get(e_34853, NM(1820), SITE(45250))) ? (truthy(get(e_34853, NM(1412), SITE(45249))) ? TX(3252) : (truthy(({ const Value t71115 = get(e_34853, NM(1904), SITE(45247)); ({ const Value t71116[] = {Value(function(w4535, "", 1, {}, 2))}; invoke(t71115, NM(8), SITE(45248), t71116, uint32_t(1)); }); })) ? TX(3253) : glue({({ const Value t71113[] = {get(car3_34854, NM(78), SITE(45246)), ({ const Value t71114[] = {e_34853, car3_34854}; call(G.foreign_4155, undefined, t71114, uint32_t(2)); })}; call(G.The_4154, undefined, t71113, uint32_t(2)); }), TX(3254)}))) : TX(26))) : (truthy(get(o_34858, NM(231), SITE(45266))) ? (truthy(({ const Value t71117 = get(e_34853, NM(2007), SITE(45252)); !truthy(t71117) ? t71117 : Value(!truthy(get(e_34853, NM(1820), SITE(45253)))); })) ? TX(3255) : TX(3256)) : ({ Value t71129 = made(SHAPE(724), {glue({TX(3257), opp_34859, TX(3258), ({ const Value t71118[] = {get(o_34858, NM(1923), SITE(45254)), Value(3.0)}; call(G.sec4_4134, undefined, t71118, uint32_t(2)); })}), glue({opp_34859, TX(3259)}), glue({({ const Value t71119[] = {get(car3_34854, NM(78), SITE(45255)), ({ const Value t71120[] = {e_34853, car3_34854}; call(G.foreign_4155, undefined, t71120, uint32_t(2)); })}; call(G.the_4153, undefined, t71119, uint32_t(2)); }), TX(3260), opp_34859}), glue({TX(3261), ({ const Value t71121[] = {({ const Value t71122 = get(t_34860, NM(1919), SITE(45256)); !t71122.none() ? t71122 : Value(0.0); })}; call(G.sec4_4134, undefined, t71121, uint32_t(1)); }), TX(3145), ({ const Value t71123[] = {get(t_34860, NM(1921), SITE(45257))}; call(G.an_4135, undefined, t71123, uint32_t(1)); }), TX(3262), opp_34859, TX(3263), ({ const Value t71124[] = {get(o_34858, NM(1923), SITE(45258)), Value(3.0)}; call(G.sec4_4134, undefined, t71124, uint32_t(2)); })}), glue({TX(3264), opp_34859}), (less(get(o_34858, NM(1923), SITE(45264)), Value(0.02), 0) ? glue({TX(3265), opp_34859, TX(3266), ({ const Value t71125[] = {get(o_34858, NM(1923), SITE(45259)), Value(3.0)}; call(G.sec4_4134, undefined, t71125, uint32_t(2)); }), TX(2677), ({ const Value t71126[] = {get(o_34858, NM(1923), SITE(45260)), t_34860, e_34853}; call(G.gapText_4320, undefined, t71126, uint32_t(3)); })}) : (less(get(o_34858, NM(1923), SITE(45263)), Value(0.1), 0) ? glue({TX(3265), opp_34859, TX(3266), ({ const Value t71127[] = {get(o_34858, NM(1923), SITE(45261))}; call(G.sec4_4134, undefined, t71127, uint32_t(1)); })}) : glue({opp_34859, TX(3267), ({ const Value t71128[] = {get(o_34858, NM(1923), SITE(45262))}; call(G.sec4_4134, undefined, t71128, uint32_t(1)); }), TX(3268)})))}); element(t71129, get(o_34858, NM(1922), SITE(45265))); })));
Value tail3_34867 = (truthy(got_34855) ? glue({TX(183), ({ const Value t71130[] = {got_34855}; call(G.money_4132, undefined, t71130, uint32_t(1)); }), (truthy(get(e_34853, NM(14), SITE(45267))) ? TX(3244) : TX(26)), TX(2621)}) : TX(26));
if (truthy(({ const bool t71131 = !truthy(o_34858); t71131 ? Value(t71131) : get(o_34858, NM(231), SITE(45268)); }))) {
return glue({title_34862, TX(2582), (truthy(first3_34863) ? add(first3_34863, TX(2582)) : TX(26)), end_34866, tail3_34867});
}
return glue({title_34862, TX(2582), (truthy(get(e_34853, NM(1986), SITE(45272))) ? ({ Value t71134 = ({ const Value t71132[] = {s2_34852, TX(3269), listed({glue({TX(3270), get(e_34853, NM(1986), SITE(45269)), TX(3271)}), glue({get(e_34853, NM(1986), SITE(45270)), TX(3272)}), glue({TX(3235), get(e_34853, NM(1986), SITE(45271)), TX(3273)})})}; call(G.say2_4141, undefined, t71132, uint32_t(3)); }); add(t71134, (truthy(who4_34857) ? glue({TX(2677), ({ const Value t71133[] = {who4_34857}; call(G.low6_4197, undefined, t71133, uint32_t(1)); }), TX(3274), end_34866}) : glue({TX(3275), end_34866}))); }) : (truthy(who4_34857) ? glue({who4_34857, TX(3274), end_34866}) : ({ const Value t71135[] = {end_34866}; call(G.cap2_4196, undefined, t71135, uint32_t(1)); }))), TX(2621), tail3_34867, again3_34865, ((!truthy(who4_34857) && !truthy(get(e_34853, NM(1986), SITE(45274)))) ? ({ const Value t71136[] = {s2_34852, TX(2563), listed({TX(26), TX(3276), TX(3277), (equal(get(e_34853, NM(930), SITE(45273)), Value(4.0)) ? TX(3278) : TX(3279)), TX(26)})}; call(G.say2_4141, undefined, t71136, uint32_t(3)); }) : TX(26))});
}
// function 142103
Value w4540(const Call& c) { Globals& G = *now_; (void)c;     Value p_34889 = c[0]; 
return (equal(get(p_34889, NM(897), SITE(45403)), Value(1.0)) ? glue({get(({ Value t71258 = G.CLASSES_4169; element(t71258, get(p_34889, NM(1925), SITE(45395))); }), NM(18), SITE(45396)), TX(3305), get(p_34889, NM(1895), SITE(45397)), TX(3306)}) : glue({({ const Value t71259[] = {({ const Value t71260[] = {get(p_34889, NM(897), SITE(45398))}; call(G.nth_4322, undefined, t71260, uint32_t(1)); })}; call(G.cap2_4196, undefined, t71259, uint32_t(1)); }), TX(3203), get(({ Value t71261 = G.CLASSES_4169; element(t71261, get(p_34889, NM(1925), SITE(45399))); }), NM(18), SITE(45400)), TX(3307), get(p_34889, NM(1895), SITE(45401)), TX(3308), get(p_34889, NM(431), SITE(45402)), TX(3309)}));
}
// function 143225
Value w4642(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35221 = c[0]; 
(void)({ const Value t72165 = p3_35221; ({ const Value t72166[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3551)}; invoke(t72165, NM(97), SITE(46064), t72166, uint32_t(5)); }); });
(void)({ const Value t72167 = p3_35221; ({ const Value t72168[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3552), Value(0.0)}; invoke(t72167, NM(97), SITE(46065), t72168, uint32_t(6)); }); });
(void)({ const Value t72169 = p3_35221; ({ const Value t72170[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(751), {G.INK9_4368, TX(3553)})}; invoke(t72169, NM(898), SITE(46066), t72170, uint32_t(5)); }); });
(void)({ const Value t72171 = p3_35221; ({ const Value t72172[] = {TX(3554), Value(0.0), Value((-0.54)), Value(0.1), TX(3534)}; invoke(t72171, NM(93), SITE(46067), t72172, uint32_t(5)); }); });
(void)({ const Value t72173 = p3_35221; ({ const Value t72174[] = {TX(3555), Value(0.0), Value((-0.62)), Value(0.055), TX(3534), TX(34), Value(500.0)}; invoke(t72173, NM(93), SITE(46068), t72174, uint32_t(7)); }); });
(void)({ const Value t72175 = p3_35221; ({ const Value t72176[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3513), Value(0.0)}; invoke(t72175, NM(571), SITE(46069), t72176, uint32_t(3)); }); });
return undefined;
}
// function 143257
Value w4653(const Call& c) { (void)c;     Value p2_35232 = c[0]; 
return ({ const Value t72205 = p2_35232; ({ const Value t72206[] = {Value(0.033), Value(0.0), Value(function(w4654, "", 1, {}, 2))}; invoke(t72205, NM(404), SITE(46084), t72206, uint32_t(3)); }); });
}
// frame3 143264
Value f4660(Value p_35239) { 
(void)({ const Value t72218 = p_35239; ({ const Value t72219[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3566)}; invoke(t72218, NM(97), SITE(46090), t72219, uint32_t(5)); }); });
(void)({ const Value t72220 = p_35239; ({ const Value t72221[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3477)}; invoke(t72220, NM(97), SITE(46091), t72221, uint32_t(5)); }); });
return undefined;
}
// function 145562
Value w4844(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35945 = c[0]; 
(void)({ const Value t73957 = p2_35945; ({ const Value t73958[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t73959[] = {TX(3544)}; call(dim6_35845, undefined, t73959, uint32_t(1)); }), Value(0.04)}; invoke(t73957, NM(156), SITE(47065), t73958, uint32_t(3)); }); });
(void)({ const Value t73960 = p2_35945; ({ const Value t73961[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t73962[] = {TX(3544)}; call(dim6_35845, undefined, t73962, uint32_t(1)); }), Value(0.04)}; invoke(t73960, NM(156), SITE(47066), t73961, uint32_t(3)); }); });
(void)({ const Value t73963 = p2_35945; ({ const Value t73964[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t73965[] = {TX(3867)}; call(dim6_35845, undefined, t73965, uint32_t(1)); }), G.INK12_4493, Value(0.02)}; invoke(t73963, NM(97), SITE(47067), t73964, uint32_t(7)); }); });
(void)({ const Value t73966 = p2_35945; ({ const Value t73967[] = {TX(3868), Value(0.4), Value(1.06), Value(0.1), TX(3869)}; invoke(t73966, NM(93), SITE(47068), t73967, uint32_t(5)); }); });
(void)({ const Value t73968 = p2_35945; ({ const Value t73969[] = {TX(3870), Value(0.4), Value(0.9), Value(0.07), TX(3869)}; invoke(t73968, NM(93), SITE(47069), t73969, uint32_t(5)); }); });
(void)({ const Value t73970 = p2_35945; ({ const Value t73971[] = {TX(3871), Value(0.4), Value(0.77), Value(0.07), TX(3869)}; invoke(t73970, NM(93), SITE(47070), t73971, uint32_t(5)); }); });
(void)({ const Value t73972 = p2_35945; ({ const Value t73973[] = {TX(3872), Value(0.4), Value(0.64), Value(0.07), TX(3820)}; invoke(t73972, NM(93), SITE(47071), t73973, uint32_t(5)); }); });
return undefined;
}
// view 147482
Value w4983(const Call& c) { (void)c;   const Value c1_36315 = c.fn->held_()[0]; const Value c3_36317 = c.fn->held_()[1]; const Value P14_36308 = c.fn->held_()[2]; const Value c22_36316 = c.fn->held_()[3]; const double hx7_36320 = num(c.fn->held_()[4]); const double hy2_36321 = num(c.fn->held_()[5]); const Value d_36307 = c.fn->held_()[6]; const Value G14_36309 = c.fn->held_()[7];  Value t_36322 = c[0]; 
return ((less(t_36322, c1_36315, 0) || less(t_36322, c3_36317, 1)) ? listed({add(get(P14_36308, NM(99), SITE(47724)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_36322, c22_36316, 0) ? listed({Value(hx7_36320), Value((hy2_36321 + 0.12)), Value(9.0)}) : (equal(get(d_36307, NM(107), SITE(47727)), TX(4092)) ? listed({add(get(G14_36309, NM(99), SITE(47725)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G14_36309, NM(99), SITE(47726)), Value(1.3), Value(5.0)}))));
}
// caught 147773
Value f5069(Value c2_36584) { Globals& G = *now_; 
const Value t75592 = c2_36584; needObject(t75592); Value P14_36585 = get(t75592, NM(601), SITE(48023)); Value G14_36586 = get(t75592, NM(398), SITE(48024)); double hit2_36587 = 1.3; double len_36590 = 13.6; Value d_36591 = ({ const Value t75593[] = {TX(4126), Value((num(get(G14_36586, NM(99), SITE(48025))) - 0.25)), made(SHAPE(832), {Value(4.0), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t75593, uint32_t(3)); });
(void)({ const Value t75602 = ({ const Value t75600 = ({ const Value t75598 = ({ const Value t75596 = ({ const Value t75594 = d_36591; ({ const Value t75595[] = {Value((num(get(G14_36586, NM(509), SITE(48026))) - 0.45)), Value(0.9)}; invoke(t75594, NM(886), SITE(48027), t75595, uint32_t(2)); }); }); ({ const Value t75597[] = {Value(1.0)}; invoke(t75596, NM(613), SITE(48028), t75597, uint32_t(1)); }); }); ({ const Value t75599[] = {TX(48), Value(0.8)}; invoke(t75598, NM(890), SITE(48029), t75599, uint32_t(2)); }); }); ({ const Value t75601[] = {TX(655), Value(40.0), made(SHAPE(92), {TX(606)})}; invoke(t75600, NM(890), SITE(48030), t75601, uint32_t(3)); }); }); invoke(t75602, NM(82), SITE(48031), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(len_36590), listed({Value(9.6)}), Value(function(w5072, "view", 1, {P14_36585, G14_36586}, 2)), Value(array()), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value((hit2_36587 + 1.26))}), listed({Value((hit2_36587 + 0.02)), TX(4116), Value(5.0), Value(0.1), Value((hit2_36587 + 0.88))}), listed({Value((hit2_36587 + 0.02)), TX(4129), Value(4.0), Value(0.15)}), listed({Value((hit2_36587 + 0.9)), TX(3647), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(946), Value(3.0)})}), Value(function(w5073, "at", 1, {P14_36585, G14_36586, Value(hit2_36587), d_36591}, 0))});
}
Value w5069(const Call& c) { (void)c;  return Value(f5069(c[0])); }
// function 148330
Value w5193(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37072 = c[0]; 
return ({ const Value t76490[] = {p2_37072}; call(G.silencer_3732, undefined, t76490, uint32_t(1)); });
}
// view 151092
Value w5306(const Call& c) { (void)c;   const double cut3_37550 = num(c.fn->held_()[0]); const Value e_37547 = c.fn->held_()[1]; const Value G14_37546 = c.fn->held_()[2]; const Value a2_37548 = c.fn->held_()[3];  Value t_37552 = c[0]; 
return (less(t_37552, Value(cut3_37550), 0) ? listed({add(get(e_37547, NM(0), SITE(49203)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G14_37546, NM(509), SITE(49204)), a2_37548), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// placeOn 157732
Value f5417() { Globals& G = *now_; 
if (truthy(({ const bool t78522 = equal(get(G.S36_4966, NM(288), SITE(50370)), TX(2607)); !t78522 ? Value(t78522) : get(G.tour_5129, NM(892), SITE(50371)); }))) {
{
(void)({ const Value t78523 = get(G.tour_5129, NM(839), SITE(50372)); invoke(t78523, NM(420), SITE(50373), nullptr, uint32_t(0)); });
return ({ const Value t78524[] = {Value(10.0)}; call(G.buzz_4994, undefined, t78524, uint32_t(1)); });
}
}
if (truthy(({ const bool t78525 = equal(get(G.S36_4966, NM(288), SITE(50374)), TX(2607)); !t78525 ? Value(t78525) : get(G.tour_5129, NM(2245), SITE(50375)); }))) {
{
(void)({ const Value t78526[] = {G.holdOut_5131}; call(global(NM(1219), SITE(50376)), undefined, t78526, uint32_t(1)); });
(void)(G.holdOut_5131 = ({ const Value t78527[] = {Value(function(w5418, "", 0, {}, 2)), Value(450.0)}; call(global(NM(999), SITE(50377)), undefined, t78527, uint32_t(2)); }));
return undefined;
}
}
(void)f5415();
return undefined;
}
// bare5 158028
Value f5422() { Globals& G = *now_; 
bool h4_37937 = ((!!truthy(get(G.pad_5152, NM(171), SITE(50386))) && !!truthy(get(get(G.S36_4966, NM(2222), SITE(50387)), NM(1417), SITE(50388)))) && !truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t78542 = get(G.body2_4940, NM(43), SITE(50389)); ({ const Value t78543[] = {TX(4360)}; invoke(t78542, NM(2207), SITE(50390), t78543, uint32_t(1)); }); }), Value(h4_37937))) {
{
(void)({ const Value t78544 = get(G.body2_4940, NM(43), SITE(50391)); ({ const Value t78545[] = {TX(4360), Value(h4_37937)}; invoke(t78544, NM(44), SITE(50392), t78545, uint32_t(2)); }); });
if (truthy(get(G.S36_4966, NM(898), SITE(50393)))) {
{
(void)({ Value t78547 = G.mini_4954; ({ const Value t78546 = call(G.sideWant_5082, undefined, nullptr, uint32_t(0)); set(t78547, NM(2169), t78546, SITE(50394)); t78546; }); });
(void)({ const Value t78548 = G.mini_4954; ({ const Value t78549[] = {get(G.S36_4966, NM(898), SITE(50395)), get(get(get(G.S36_4966, NM(898), SITE(50396)), NM(1983), SITE(50397)), NM(2160), SITE(50398))}; invoke(t78548, NM(2170), SITE(50399), t78549, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t78552 = G.tour_5129; ({ const double t78551 = ({ const double t78550 = 0.0; set(G.strip3_4958, NM(2227), Value(t78550), SITE(50400)); t78550; }); set(t78552, NM(2227), Value(t78551), SITE(50401)); t78551; }); });
return undefined;
}
// people7 158367
Value f5430(Value t_37997, double dt_37998) { Globals& G = *now_; 
Value sc_37999 = (equal(get(G.S36_4966, NM(988), SITE(50949)), TX(15)) ? get(G.strip3_4958, NM(2108), SITE(50948)) : null); Value out7_38000 = ({ const Value t78976 = ({ Value t78974; t78974 = ({ const Value t78975 = sc_37999; if (t78975.none()) goto L78973; get(t78975, NM(2262), SITE(50950)); }); L78973: t78974; }); truthy(t78976) ? t78976 : Value(0.0); }); Value jet_38001 = ({ const Value t78980 = ({ Value t78978; t78978 = ({ const Value t78979 = sc_37999; if (t78979.none()) goto L78977; get(t78979, NM(2106), SITE(50951)); }); L78977: t78978; }); truthy(t78980) ? t78980 : Value(0.0); });
if (!equal(jet_38001, G.wasJet_5172)) {
(void)({ const Value t78981 = G.host3_4947; ({ const Value t78982[] = {TX(2552), made(SHAPE(946), {Value(77.0), (G.wasJet_5172 = jet_38001)})}; invoke(t78981, NM(2174), SITE(50952), t78982, uint32_t(2)); }); });
}
if ((!equal(out7_38000, G.wasOut_5171) && (((std::fabs((num(out7_38000) - num(G.wasOut_5171))) > 0.02) || equal(out7_38000, Value(1.0))) || equal(out7_38000, Value(0.0))))) {
{
(void)({ const Value t78983 = G.host3_4947; ({ const Value t78984[] = {TX(2552), made(SHAPE(946), {Value(74.0), out7_38000})}; invoke(t78983, NM(2174), SITE(50953), t78984, uint32_t(2)); }); });
if (equal(out7_38000, Value(1.0))) {
(void)({ const Value t78985 = G.stand6_4949; ({ const Value t78986[] = {TX(4596)}; invoke(t78985, NM(171), SITE(50954), t78986, uint32_t(1)); }); });
}
(void)(G.wasOut_5171 = out7_38000);
}
}
Value m3_38002 = (equal(get(G.S36_4966, NM(988), SITE(50957)), TX(15)) ? get(get(G.strip3_4958, NM(2108), SITE(50955)), NM(1621), SITE(50956)) : null);
if (!equal(m3_38002, G.man3_5169)) {
{
(void)(G.man3_5169 = m3_38002);
(void)(G.gone_5170 = false);
if (truthy(m3_38002)) {
(void)({ const Value t78987 = G.stand6_4949; ({ const Value t78988[] = {TX(2563)}; invoke(t78987, NM(171), SITE(50958), t78988, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t78996 = ({ const Value t78992 = ({ const Value t78990 = ({ const Value t78989 = G.man3_5169; !truthy(t78989) ? t78989 : Value(!G.gone_5170); }); !truthy(t78990) ? t78990 : get(G.man3_5169, NM(524), SITE(50959)); }); !truthy(t78992) ? t78992 : Value(({ Value t78991 = get(G.man3_5169, NM(107), SITE(50960)); less(t78991, Value((num(lengthOf(get(G.man3_5169, NM(524), SITE(50961)), SITE(50962))) - 2.0)), 3); })); }); !truthy(t78996) ? t78996 : Value(equal(({ Value t78994; t78994 = ({ const Value t78995 = get(G.man3_5169, NM(571), SITE(50963)); if (t78995.none()) goto L78993; get(t78995, NM(886), SITE(50964)); }); L78993: t78994; }), TX(49))); }))) {
{
(void)(G.gone_5170 = true);
(void)({ const Value t78997 = G.stand6_4949; ({ const Value t78998[] = {TX(49)}; invoke(t78997, NM(171), SITE(50965), t78998, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t79000 = ({ const bool t78999 = equal(get(G.S36_4966, NM(988), SITE(50966)), TX(2607)); !t78999 ? Value(t78999) : get(G.S36_4966, NM(2198), SITE(50967)); }); !truthy(t79000) ? t79000 : Value(!truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5129, NM(90), SITE(50968)))) {
(void)({ const Value t79001 = G.tour_5129; invoke(t79001, NM(425), SITE(50969), nullptr, uint32_t(0)); });
}
Value w_38003 = get(G.tour_5129, NM(90), SITE(50970)); double o_38004 = ({ Value t79003 = G.station4_4950; ({ const double t79002 = (double(i32(num(get(G.station4_4950, NM(86), SITE(50971)))) | i32(0.0)) + 1.0); set(t79003, NM(86), Value(t79002), SITE(50972)); t79002; }); });
if (((Jmod(o_38004, 15.0) == 1.0) || !truthy(get(G.station4_4950, NM(465), SITE(50973))))) {
(void)({ Value t79007 = G.station4_4950; ({ const Value t79006 = ({ const Value t79004 = w_38003; ({ const Value t79005[] = {get(G.tour_5129, NM(1680), SITE(50974)), get(G.tour_5129, NM(68), SITE(50975))}; invoke(t79004, NM(6), SITE(50976), t79005, uint32_t(2)); }); }); set(t79007, NM(465), t79006, SITE(50977)); t79006; }); });
}
Value a2_38005 = get(G.station4_4950, NM(465), SITE(50978));
{
double f3_38006 = (truthy(({ Value t79009; t79009 = ({ const Value t79010 = get(G.tour_5129, NM(1441), SITE(50980)); if (t79010.none()) goto L79008; get(t79010, NM(2264), SITE(50981)); }); L79008: t79009; })) ? (truthy(get(G.tour_5129, NM(2263), SITE(50979))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_38006), get(G.station4_4950, NM(330), SITE(50982))) || (Jmod(o_38004, 90.0) == 2.0))) {
{
(void)({ const double t79011 = f3_38006; set(G.station4_4950, NM(330), Value(t79011), SITE(50983)); t79011; });
(void)({ const Value t79012 = G.host3_4947; ({ const Value t79013[] = {TX(2552), made(SHAPE(946), {Value(83.0), Value(f3_38006)})}; invoke(t79012, NM(2174), SITE(50984), t79013, uint32_t(2)); }); });
}
}
}
(void)({ Value t79018 = G.station4_4950; ({ const bool t79017 = equal(({ Value t79015; t79015 = ({ const Value t79016 = get(get(G.tour_5129, NM(414), SITE(50985)), NM(496), SITE(50986)); if (t79016.none()) goto L79014; get(t79016, NM(9), SITE(50987)); }); L79014: t79015; }), TX(18)); set(t79018, NM(2265), Value(t79017), SITE(50988)); t79017; }); });
(void)({ const Value t79019 = G.station4_4950; ({ const Value t79020[] = {({ Obj* t79021 = object(18); copyInto(t79021, get(G.tour_5129, NM(414), SITE(50989))); t79021->put(NM(173), (equal(({ Value t79028; t79028 = ({ const Value t79029 = get(get(G.tour_5129, NM(414), SITE(50996)), NM(496), SITE(50997)); if (t79029.none()) goto L79027; get(t79029, NM(9), SITE(50998)); }); L79027: t79028; }), TX(18)) ? Value(({ Value t79026 = ({ const Value t79022 = get(get(G.tour_5129, NM(414), SITE(50990)), NM(173), SITE(50991)); truthy(t79022) ? t79022 : Value(0.0); }); (num(t79026) * (truthy(({ Value t79024; t79024 = ({ const Value t79025 = get(G.tour_5129, NM(892), SITE(50992)); if (t79025.none()) goto L79023; get(t79025, NM(927), SITE(50993)); }); L79023: t79024; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5129, NM(414), SITE(50994)), NM(173), SITE(50995)))); t79021->put(NM(62), ({ Value t79031; t79031 = ({ const Value t79032 = get(w_38003, NM(62), SITE(50999)); if (t79032.none()) goto L79030; get(t79032, NM(1), SITE(51000)); }); L79030: t79031; })); t79021->put(NM(1739), get(t_37997, NM(1739), SITE(51001))); t79021->put(NM(69), (truthy(get(a2_38005, NM(201), SITE(51003))) ? Value(0.0) : get(a2_38005, NM(69), SITE(51002)))); t79021->put(NM(70), get(a2_38005, NM(70), SITE(51004))); t79021->put(NM(427), Value(!!truthy(get(a2_38005, NM(427), SITE(51005))))); t79021->put(NM(179), Value((truthy(get(G.tour_5129, NM(179), SITE(51006))) ? 1.0 : 0.0))); t79021->put(NM(434), ({ const Value t79033 = regex(TX(4597), ""); ({ const Value t79034[] = {get(a2_38005, NM(348), SITE(51007))}; invoke(t79033, NM(186), SITE(51008), t79034, uint32_t(1)); }); })); t79021->put(NM(1370), get(G.tour_5129, NM(1370), SITE(51009))); t79021->put(NM(90), w_38003); t79021->put(NM(1680), get(G.tour_5129, NM(1680), SITE(51010))); t79021->put(NM(68), get(G.tour_5129, NM(68), SITE(51011))); t79021->put(NM(223), get(w_38003, NM(320), SITE(51012))); t79021->put(NM(465), a2_38005); t79021->put(NM(94), get(G.tour_5129, NM(94), SITE(51013))); t79021->put(NM(753), get(G.tour_5129, NM(2266), SITE(51014))); t79021->put(NM(2267), get(G.tour_5129, NM(173), SITE(51015))); Value{t79021}; })}; invoke(t79019, NM(2108), SITE(51016), t79020, uint32_t(1)); }); });
(void)(G.nearN_5026 = Jmod((G.nearN_5026 + 1.0), 6.0));
if (!truthy(G.nearN_5026)) {
for (Walk t79035(({ const Value t79036 = get(G.tour_5129, NM(173), SITE(51017)); truthy(t79036) ? t79036 : Value(array()); })); t79035.next();) { Value n3_38007 = t79035.now();
(void)({ const Value t79037 = G.host3_4947; ({ const Value t79038[] = {TX(659), n3_38007}; invoke(t79037, NM(2174), SITE(51018), t79038, uint32_t(2)); }); });
}
}
for (Walk t79039(({ const Value t79044 = ({ Value t79041; t79041 = ({ const Value t79042 = get(G.tour_5129, NM(1299), SITE(51019)); if (t79042.none()) goto L79040; ({ const Value t79043[] = {Value(0.0)}; invoke(t79042, NM(284), SITE(51020), t79043, uint32_t(1)); }); }); L79040: t79041; }); truthy(t79044) ? t79044 : Value(array()); })); t79039.next();) { Value n3_38008 = t79039.now();
{
if ((!G.airless_4974 && ((equal(get(n3_38008, NM(140), SITE(51021)), TX(293)) || equal(get(n3_38008, NM(140), SITE(51022)), TX(162))) || equal(get(n3_38008, NM(140), SITE(51023)), TX(1616))))) {
(void)({ const Value t79045 = G.host3_4947; ({ const Value t79046[] = {get(n3_38008, NM(140), SITE(51024)), n3_38008}; invoke(t79045, NM(2174), SITE(51025), t79046, uint32_t(2)); }); });
}
if ((!equal(get(n3_38008, NM(140), SITE(51026)), TX(293)) && !equal(get(n3_38008, NM(140), SITE(51027)), TX(162)))) {
(void)({ const Value t79047 = G.station4_4950; ({ const Value t79048[] = {n3_38008}; invoke(t79047, NM(1120), SITE(51028), t79048, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5129, NM(839), SITE(51029)))) {
(void)({ const Value t79049 = G.station4_4950; ({ const Value t79050[] = {get(G.tour_5129, NM(839), SITE(51030)), get(G.tour_5129, NM(351), SITE(51031))}; invoke(t79049, NM(839), SITE(51032), t79050, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_4950, NM(330), SITE(51033)))) {
{
(void)({ const double t79051 = 0.0; set(G.station4_4950, NM(330), Value(t79051), SITE(51034)); t79051; });
(void)({ const Value t79052 = G.host3_4947; ({ const Value t79053[] = {TX(2552), made(SHAPE(946), {Value(83.0), Value(0.0)})}; invoke(t79052, NM(2174), SITE(51035), t79053, uint32_t(2)); }); });
}
}
(void)({ const Value t79054 = G.station4_4950; ({ const Value t79055[] = {made(SHAPE(700), {Value(true)})}; invoke(t79054, NM(2108), SITE(51036), t79055, uint32_t(1)); }); });
}
}
{
bool road6_38009 = equal(get(G.S36_4966, NM(988), SITE(51037)), TX(2607)); double off3_38010 = (road6_38009 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t79060 = ({ const Value t79059 = ({ Value t79057; t79057 = ({ const Value t79058 = get(G.tour_5129, NM(850), SITE(51038)); if (t79058.none()) goto L79056; get(t79058, NM(820), SITE(51039)); }); L79056: t79057; }); truthy(t79059) ? t79059 : Value(0.0); }); (num(t79060) / num(get(G.STOP_527, NM(820), SITE(51040)))); }))))) / 20.0) : 0.0); bool foot7_38011 = ((road6_38009 && !!truthy(get(G.tour_5129, NM(892), SITE(51041)))) || ((equal(get(G.S36_4966, NM(988), SITE(51042)), TX(15)) && !!truthy(({ Value t79062; t79062 = ({ const Value t79063 = get(G.strip3_4958, NM(2108), SITE(51043)); if (t79063.none()) goto L79061; get(t79063, NM(1621), SITE(51044)); }); L79061: t79062; }))) && !truthy(get(get(G.strip3_4958, NM(2108), SITE(51045)), NM(838), SITE(51046)))));
if ((!(off3_38010 == G.aside4_4972) || !(foot7_38011 == G.afoot_4973))) {
{
(void)(G.aside4_4972 = off3_38010);
(void)(G.afoot_4973 = foot7_38011);
(void)f5373();
}
}
}
{
Value a2_38012 = (equal(get(G.S36_4966, NM(988), SITE(51048)), TX(2607)) ? ({ const Value t79064 = get(G.station4_4950, NM(313), SITE(51047)); !t79064.none() ? t79064 : Value(1.0); }) : Value(1.0)); bool q2_38013 = ({ bool t79065 = G.airless_4974; !(t79065 == (equal(get(G.S36_4966, NM(988), SITE(51049)), TX(2607)) && !!truthy(get(G.station4_4950, NM(885), SITE(51050))))); });
if ((q2_38013 || (!equal(a2_38012, G.thin_4975) && ((std::fabs((num(a2_38012) - num(G.thin_4975))) > 0.07) || equal(a2_38012, Value(1.0)))))) {
{
if (q2_38013) {
(void)(G.airless_4974 = !G.airless_4974);
}
(void)(G.thin_4975 = ({ const Value t79066 = a2_38012; truthy(t79066) ? t79066 : Value(1.0); }));
(void)f5373();
}
}
}
if (((equal(get(G.S36_4966, NM(988), SITE(51051)), TX(15)) && equal(get(t_37997, NM(1681), SITE(51052)), Value(2.0))) && less(({ const Value t79071 = ({ Value t79068; t79068 = ({ const Value t79070 = ({ const Value t79069 = get(G.strip3_4958, NM(2108), SITE(51053)); if (t79069.none()) goto L79067; get(t79069, NM(2268), SITE(51054)); }); if (t79070.none()) goto L79067; get(t79070, NM(1058), SITE(51055)); }); L79067: t79068; }); truthy(t79071) ? t79071 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t79072 = G.stand6_4949; ({ const Value t79073[] = {TX(4598)}; invoke(t79072, NM(171), SITE(51056), t79073, uint32_t(1)); }); });
}
(void)({ const Value t79074 = G.pa_4948; ({ const Value t79075[] = {({ const Value t79076 = call(G.racing_4983, undefined, nullptr, uint32_t(0)); !truthy(t79076) ? t79076 : Value(!truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0)))); }), G.welcome_4984}; invoke(t79074, NM(2269), SITE(51057), t79075, uint32_t(2)); }); });
(void)({ const Value t79077 = G.stand6_4949; ({ const Value t79078[] = {made(SHAPE(963), {(truthy(({ const Value t79080 = ({ const Value t79079 = call(G.away2_5128, undefined, nullptr, uint32_t(0)); truthy(t79079) ? t79079 : Value(!truthy(get(G.S36_4966, NM(2198), SITE(51058)))); }); truthy(t79080) ? t79080 : Value(!truthy(call(G.racing_4983, undefined, nullptr, uint32_t(0)))); })) ? TX(2278) : TX(15))})}; invoke(t79077, NM(2108), SITE(51059), t79078, uint32_t(1)); }); });
(void)({ const Value t79081 = G.stand6_4949; ({ const Value t79082[] = {t_37997, Value(dt_37998), (truthy(({ const Value t79084 = get(G.S36_4966, NM(2204), SITE(51062)); !truthy(t79084) ? t79084 : Value(equal(get(t_37997, NM(1681), SITE(51063)), Value(2.0))); })) ? Value(({ Value t79083 = get(t_37997, NM(1680), SITE(51060)); (num(t79083) - num(get(f5383(t_37997), NM(1680), SITE(51061)))); })) : null)}; invoke(t79081, NM(2270), SITE(51064), t79082, uint32_t(3)); }); });
return undefined;
}
// contains 10
Value w5441(const Call& c) { (void)c;      
return Value(false);
}
// step 702
Value w5547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38279 = c[0]; Value dt_38280 = c[1]; Value t79990 = c[2]; if (t79990.undef()) t79990 = Value(object()); Value o_38281 = t79990; 
if ((less(dt_38280, Value(0.004), 1) && less(dt_38280, Value(0.2), 0))) {
(void)({ const Value t79995 = ({ Value t79994 = ({ const Value t79991 = get(self, NM(925), SITE(51882)); truthy(t79991) ? t79991 : Value((1.0 / 60.0)); }); add(t79994, Value((({ Value t79993 = dt_38280; (num(t79993) - num(({ const Value t79992 = get(self, NM(925), SITE(51883)); truthy(t79992) ? t79992 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(925), t79995, SITE(51884)); t79995; });
}
(void)({ const Value t79996 = t_38279; set(self, NM(93), t79996, SITE(51885)); t79996; });
(void)(dt_38280 = ({ const Value t79997[] = {dt_38280, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t79997, uint32_t(3)); }));
Value vel_38282 = ({ const Value t79999 = get(t_38279, NM(1373), SITE(51886)); !t79999.none() ? t79999 : Value((num(({ const Value t79998 = get(t_38279, NM(1739), SITE(51887)); truthy(t79998) ? t79998 : Value(0.0); })) / 3.6)); }); Value want_38283 = ({ const Value t80001 = ({ Value t80000 = G.HOW_76; element(t80000, get(G.set_72, NM(2363), SITE(51888))); }); !t80001.none() ? t80001 : Value(1.0); }); double q2_38284 = (equal(get(self, NM(2241), SITE(51891)), null) ? 0.0 : ({ Value t80002 = get(t_38279, NM(93), SITE(51889)); (num(t80002) - num(get(self, NM(2241), SITE(51890)))); })); bool fresh4_38285 = (((equal(get(self, NM(2241), SITE(51892)), null) || (q2_38284 < 0.0)) || (q2_38284 > 2.5)) || (std::fabs((num(vel_38282) - num(get(self, NM(1084), SITE(51893))))) > ((60.0 * Jmax(q2_38284, 0.02)) + 4.0)));
(void)({ const Value t80003 = get(t_38279, NM(93), SITE(51894)); set(self, NM(2241), t80003, SITE(51895)); t80003; });
if ((equal(get(self, NM(107), SITE(51896)), null) || fresh4_38285)) {
(void)({ const Value t80004 = want_38283; set(self, NM(107), t80004, SITE(51897)); t80004; });
} else {
{
(void)({ const Value t80005 = self; const Value t80007 = get(t80005, NM(107), SITE(51898)); const Value t80008 = add(t80007, Value(({ double t80009 = (num(want_38283) - num(get(self, NM(107), SITE(51899)))); (t80009 * (1.0 - std::exp(((-num(dt_38280)) * 3.0)))); }))); set(t80005, NM(107), t80008, SITE(51900)); t80008; });
if ((std::fabs((num(get(self, NM(107), SITE(51901))) - num(want_38283))) < 0.004)) {
(void)({ const Value t80010 = want_38283; set(self, NM(107), t80010, SITE(51902)); t80010; });
}
}
}
Value k_38286 = get(self, NM(107), SITE(51903));
if (!truthy(k_38286)) {
{
(void)({ const Value t80011 = vel_38282; set(self, NM(1084), t80011, SITE(51904)); t80011; });
Value l_38316 = get(self, NM(2241), SITE(51905));
(void)({ const Value t80012 = self; invoke(t80012, NM(2359), SITE(51906), nullptr, uint32_t(0)); });
(void)({ const Value t80013 = l_38316; set(self, NM(2241), t80013, SITE(51907)); t80013; });
(void)({ const Value t80014 = vel_38282; set(self, NM(141), t80014, SITE(51908)); t80014; });
return self;
}
}
(void)({ const bool t80015 = true; set(self, NM(171), Value(t80015), SITE(51909)); t80015; });
Value a2_38287 = (fresh4_38285 ? Value(0.0) : ((q2_38284 > 0.0001) ? ({ const Value t80016[] = {Value(({ double t80017 = ((num(vel_38282) - num(get(self, NM(1084), SITE(51910)))) / q2_38284); (t80017 / G.G_64); })), Value((-6.0)), Value(6.0)}; call(G.clamp_25, undefined, t80016, uint32_t(3)); }) : ({ const Value t80018 = get(self, NM(100), SITE(51911)); truthy(t80018) ? t80018 : Value(0.0); }))); double v_38288 = std::fabs(num(vel_38282)); double dir_38289 = (less(vel_38282, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t80019 = vel_38282; set(self, NM(1084), t80019, SITE(51912)); t80019; });
(void)({ const Value t80020 = a2_38287; set(self, NM(100), t80020, SITE(51913)); t80020; });
(void)({ const Value t80021 = vel_38282; set(self, NM(141), t80021, SITE(51914)); t80021; });
const Value t80022 = self; needObject(t80022); Value P14_38290 = get(t80022, NM(601), SITE(51915)); Value B8_38291 = get(t80022, NM(766), SITE(51916)); Value L2_38292 = get(t80022, NM(190), SITE(51917)); Value N8_38293 = get(t80022, NM(296), SITE(51918)); Value S37_38294 = get(t80022, NM(616), SITE(51919));
double wheel5_38295 = (num(({ const Value t80023 = get(t_38279, NM(2364), SITE(51920)); truthy(t80023) ? t80023 : Value(0.0); })) / 3.6); Value turn4_38296 = ({ const Value t80024[] = {Value((((wheel5_38295 - v_38288) - 0.8) / (3.0 + (v_38288 * 0.25))))}; call(G.clamp_25, undefined, t80024, uint32_t(1)); });
(void)({ const Value t80025 = self; const Value t80027 = get(t80025, NM(505), SITE(51921)); const Value t80028 = add(t80027, Value(({ double t80029 = (num(turn4_38296) - num(get(self, NM(505), SITE(51922)))); (t80029 * (1.0 - std::exp(((-num(dt_38280)) * 7.0)))); }))); set(t80025, NM(505), t80028, SITE(51923)); t80028; });
bool wrecked2_38297 = (equal(get(t_38279, NM(1681), SITE(51924)), Value(5.0)) && less(get(t_38279, NM(1680), SITE(51925)), Value(0.0), 1));
double nos_38298 = (less(({ const Value t80030 = get(t_38279, NM(1918), SITE(51926)); truthy(t80030) ? t80030 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_38299 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_38287))))); double way2_38300 = (wrecked2_38297 ? 0.0 : ({ Value t80032 = ({ const Value t80031[] = {a2_38287}; call(G.place_81, undefined, t80031, uint32_t(1)); }); (num(t80032) * (1.0 - (0.6 * num(get(self, NM(505), SITE(51927)))))); }));
if (fresh4_38285) {
{
(void)({ const double t80038 = ({ const double t80037 = ({ const double t80036 = ({ const double t80035 = ({ const double t80034 = ({ const double t80033 = 0.0; set(S37_38294, NM(141), Value(t80033), SITE(51928)); t80033; }); set(N8_38293, NM(141), Value(t80034), SITE(51929)); t80034; }); set(L2_38292, NM(141), Value(t80035), SITE(51930)); t80035; }); set(B8_38291, NM(141), Value(t80036), SITE(51931)); t80036; }); set(P14_38290, NM(141), Value(t80037), SITE(51932)); t80037; }); set(P14_38290, NM(0), Value(t80038), SITE(51933)); t80038; });
(void)({ const double t80040 = ({ const double t80039 = nos_38298; set(S37_38294, NM(0), Value(t80039), SITE(51934)); t80039; }); set(N8_38293, NM(0), Value(t80040), SITE(51935)); t80040; });
(void)({ const Value t80041 = turn4_38296; set(self, NM(505), t80041, SITE(51936)); t80041; });
(void)({ const double t80042 = 9.0; set(self, NM(1143), Value(t80042), SITE(51937)); t80042; });
(void)({ const Value t80043 = get(o_38281, NM(257), SITE(51938)); set(self, NM(257), t80043, SITE(51939)); t80043; });
(void)({ const double t80044 = 0.0; set(get(self, NM(156), SITE(51940)), NM(7), Value(t80044), SITE(51941)); t80044; });
}
}
(void)({ const Value t80045[] = {P14_38290, Value(way2_38300), Value(w_38299), dt_38280}; call(G.spring_80, undefined, t80045, uint32_t(4)); });
(void)({ const Value t80046[] = {N8_38293, Value(nos_38298), Value(7.0), dt_38280}; call(G.spring_80, undefined, t80046, uint32_t(4)); });
(void)({ const Value t80047[] = {S37_38294, Value(nos_38298), Value(1.3), dt_38280}; call(G.spring_80, undefined, t80047, uint32_t(4)); });
(void)({ const Value t80050 = ({ const Value t80048[] = {Value(({ Value t80049 = get(N8_38293, NM(0), SITE(51942)); (num(t80049) - num(get(S37_38294, NM(0), SITE(51943)))); }))}; call(G.clamp_25, undefined, t80048, uint32_t(1)); }); set(self, NM(5), t80050, SITE(51944)); t80050; });
Value fast_38301 = ({ const Value t80051[] = {Value(v_38288), Value(14.0), Value(76.0)}; call(G.ease_28, undefined, t80051, uint32_t(3)); }); double ahead2_38302 = (equal(get(o_38281, NM(894), SITE(51945)), Value(false)) ? 0.0 : 1.0); double to_38303 = ({ double t80053 = (3.6 * num(fast_38301)); (t80053 - (1.6 * (1.0 - num(({ const Value t80052[] = {Value(v_38288), Value(0.5), Value(14.0)}; call(G.ease_28, undefined, t80052, uint32_t(3)); }))))); }); double lead_38304 = ((((-0.06) * num(fast_38301)) * dir_38289) * ahead2_38302);
if (fresh4_38285) {
{
(void)({ const double t80054 = to_38303; set(B8_38291, NM(0), Value(t80054), SITE(51946)); t80054; });
(void)({ const double t80055 = lead_38304; set(L2_38292, NM(0), Value(t80055), SITE(51947)); t80055; });
}
}
(void)({ const Value t80056[] = {B8_38291, Value(to_38303), Value(1.6), dt_38280}; call(G.spring_80, undefined, t80056, uint32_t(4)); });
(void)({ const Value t80057[] = {L2_38292, Value(lead_38304), Value(1.1), dt_38280}; call(G.spring_80, undefined, t80057, uint32_t(4)); });
(void)({ const double t80059 = (num(({ Value t80058 = get(B8_38291, NM(0), SITE(51948)); add(t80058, Value((2.2 * num(get(N8_38293, NM(0), SITE(51949)))))); })) * num(k_38286)); set(self, NM(508), Value(t80059), SITE(51950)); t80059; });
(void)({ const double t80060 = (30.0 / num(add(Value(30.0), get(self, NM(508), SITE(51951))))); set(self, NM(305), Value(t80060), SITE(51952)); t80060; });
Value at11_38305 = ({ const Value t80061 = get(o_38281, NM(6), SITE(51953)); !t80061.none() ? t80061 : Value(0.34); }); double low9_38306 = ({ double t80063 = G.LOW_77; Jmax(t80063, Jmin(num(at11_38305), num(add(({ const Value t80062 = get(o_38281, NM(525), SITE(51954)); truthy(t80062) ? t80062 : Value(0.0); }), Value(0.02))))); }); double high4_38307 = Jmax(num(at11_38305), ({ double t80065 = G.HIGH_78; Jmin(t80065, (1.0 - num(({ const Value t80064 = get(o_38281, NM(330), SITE(51955)); truthy(t80064) ? t80064 : Value(0.0); })))); }));
Value x_38308 = add(at11_38305, Value((num(({ Value t80067 = ({ Value t80066 = get(P14_38290, NM(0), SITE(51956)); add(t80066, get(L2_38292, NM(0), SITE(51957))); }); add(t80067, Value((0.035 * num(get(self, NM(5), SITE(51958)))))); })) * num(k_38286))));
double soft9_38309 = 0.05;
if (less(x_38308, Value((low9_38306 + soft9_38309)), 0)) {
(void)(x_38308 = Value((low9_38306 + (soft9_38309 * std::exp((((num(x_38308) - low9_38306) - soft9_38309) / soft9_38309))))));
}
if (less(x_38308, Value((high4_38307 - soft9_38309)), 1)) {
(void)(x_38308 = Value((high4_38307 - (soft9_38309 * std::exp((((high4_38307 - soft9_38309) - num(x_38308)) / soft9_38309))))));
}
double near11_38310 = ((less(at11_38305, Value((low9_38306 + soft9_38309)), 0) || less(at11_38305, Value((high4_38307 - soft9_38309)), 1)) ? 0.0 : (num(x_38308) - num(at11_38305)));
(void)({ const Value t80072 = (fresh4_38285 ? Value(near11_38310) : ({ Value t80071 = get(self, NM(571), SITE(51959)); add(t80071, ({ const Value t80068[] = {Value((near11_38310 - num(get(self, NM(571), SITE(51960))))), Value(({ double t80069 = (-G.MOST2_79); (t80069 * num(dt_38280)); })), Value(({ double t80070 = G.MOST2_79; (t80070 * num(dt_38280)); }))}; call(G.clamp_25, undefined, t80068, uint32_t(3)); })); })); set(self, NM(571), t80072, SITE(51961)); t80072; });
(void)({ const Value t80073 = self; const Value t80075 = get(t80073, NM(2361), SITE(51962)); const Value t80076 = add(t80075, Value(({ Value t80077 = dt_38280; (num(t80077) * (8.0 + (5.0 * num(fast_38301)))); }))); set(t80073, NM(2361), t80076, SITE(51963)); t80076; });
Value rough_38311 = ({ const Value t80078 = get(o_38281, NM(19), SITE(51964)); !t80078.none() ? t80078 : Value(0.2); }); Value sh2_38312 = (truthy(({ const Value t80079[] = {TX(1092)}; call(G.lively_74, undefined, t80079, uint32_t(1)); })) ? k_38286 : Value(0.0)); double amp_38313 = ({ double t80091 = ({ double t80086 = ({ double t80082 = ({ double t80081 = (1.5 * num(sh2_38312)); (t80081 * num(({ const Value t80080[] = {Value(v_38288), Value((46.0 - (14.0 * num(rough_38311)))), Value(86.0)}; call(G.ease_28, undefined, t80080, uint32_t(3)); }))); }); (t80082 * (0.55 + (0.75 * num(rough_38311)))); }); (t80086 + ({ double t80085 = ({ double t80083 = (0.5 * num(sh2_38312)); (t80083 * num(get(N8_38293, NM(0), SITE(51965)))); }); (t80085 * num(({ const Value t80084[] = {Value(v_38288), Value(5.0), Value(30.0)}; call(G.ease_28, undefined, t80084, uint32_t(3)); }))); })); }); (t80091 + ({ double t80090 = ({ double t80088 = (1.7 * num(sh2_38312)); (t80088 * num(({ const Value t80087 = get(o_38281, NM(336), SITE(51966)); truthy(t80087) ? t80087 : Value(0.0); }))); }); (t80090 * num(({ const Value t80089[] = {Value(v_38288), Value(3.0), Value(22.0)}; call(G.ease_28, undefined, t80089, uint32_t(3)); }))); })); });
if (({ Value t80092 = get(o_38281, NM(257), SITE(51967)); !equal(t80092, get(self, NM(257), SITE(51968))); })) {
{
(void)({ const Value t80093 = get(o_38281, NM(257), SITE(51969)); set(self, NM(257), t80093, SITE(51970)); t80093; });
if ((v_38288 > 12.0)) {
(void)({ const Value t80094 = self; ({ const Value t80095[] = {Value(1.1)}; invoke(t80094, NM(823), SITE(51971), t80095, uint32_t(1)); }); });
}
}
}
(void)({ const Value t80096 = self; const Value t80098 = get(t80096, NM(1143), SITE(51972)); const Value t80099 = add(t80098, dt_38280); set(t80096, NM(1143), t80099, SITE(51973)); t80099; });
double kn_38314 = (truthy(({ const Value t80103 = sh2_38312; !truthy(t80103) ? t80103 : Value(less(get(self, NM(1143), SITE(51977)), Value(0.3), 0)); })) ? ({ double t80102 = ({ double t80101 = (num(get(self, NM(2360), SITE(51974))) * num(sh2_38312)); (t80101 * std::sin(({ double t80100 = (G.TAU_63 * 7.0); (t80100 * num(get(self, NM(1143), SITE(51975)))); }))); }); (t80102 * std::exp(((-num(get(self, NM(1143), SITE(51976)))) / 0.055))); }) : 0.0);
(void)({ const Value t80106 = ({ const Value t80104[] = {Value((((amp_38313 * num(({ const Value t80105[] = {Value(3.0), Value(1.0), get(self, NM(2361), SITE(51978))}; call(G.noise_30, undefined, t80105, uint32_t(3)); }))) * 1.25) + kn_38314)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t80104, uint32_t(3)); }); set(self, NM(194), t80106, SITE(51979)); t80106; });
(void)({ const double t80108 = (((amp_38313 * 0.5) * num(({ const Value t80107[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2361), SITE(51980))) * 0.9))}; call(G.noise_30, undefined, t80107, uint32_t(3)); }))) - (kn_38314 * 0.4)); set(self, NM(193), Value(t80108), SITE(51981)); t80108; });
double bl_38315 = (truthy(({ const Value t80109[] = {TX(4640)}; call(G.lively_74, undefined, t80109, uint32_t(1)); })) ? Jmin(1.3, num(k_38286)) : 0.0);
(void)({ const double t80114 = (bl_38315 * ({ Value t80113 = ({ const Value t80110[] = {Value(v_38288), Value(48.0), Value(80.0)}; call(G.ease_28, undefined, t80110, uint32_t(3)); }); Jmax(num(t80113), ({ double t80112 = (0.85 * num(get(N8_38293, NM(0), SITE(51982)))); (t80112 * num(({ const Value t80111[] = {Value(v_38288), Value(8.0), Value(25.0)}; call(G.ease_28, undefined, t80111, uint32_t(3)); }))); })); })); set(self, NM(160), Value(t80114), SITE(51983)); t80114; });
(void)({ const double t80116 = (truthy(bl_38315) ? ({ double t80115 = (0.07 * num(k_38286)); (t80115 * (1.0 + (0.7 * num(get(N8_38293, NM(0), SITE(51984)))))); }) : 0.0); set(self, NM(1427), Value(t80116), SITE(51985)); t80116; });
(void)({ const Value t80119 = ({ const Value t80117 = self; ({ const Value t80118[] = {Value(Jmax(v_38288, wheel5_38295)), get(o_38281, NM(97), SITE(51986))}; invoke(t80117, NM(1428), SITE(51987), t80118, uint32_t(2)); }); }); set(self, NM(1096), t80119, SITE(51988)); t80119; });
(void)({ const Value t80122 = ({ const Value t80120 = self; ({ const Value t80121[] = {Value(v_38288), get(o_38281, NM(97), SITE(51989))}; invoke(t80120, NM(1428), SITE(51990), t80121, uint32_t(2)); }); }); set(self, NM(433), t80122, SITE(51991)); t80122; });
{ Value i_38317 = lengthOf(get(self, NM(156), SITE(51992)), SITE(51993));
for (; truthy(({ const double t80124 = num(i_38317); i_38317 = Value((t80124 - 1.0)); t80124; })); ) {
{
Value l_38318 = ({ Value t80125 = get(self, NM(156), SITE(51994)); element(t80125, i_38317); });
(void)({ const Value t80126 = l_38318; const Value t80128 = get(t80126, NM(93), SITE(51995)); const Value t80129 = add(t80128, dt_38280); set(t80126, NM(93), t80129, SITE(51996)); t80129; });
(void)({ const Value t80130 = l_38318; const Value t80132 = get(t80130, NM(2365), SITE(51997)); const double t80133 = (num(t80132) * std::exp(((-num(dt_38280)) * 1.5))); set(t80130, NM(2365), Value(t80133), SITE(51998)); t80133; });
(void)({ const Value t80134 = l_38318; const Value t80136 = get(t80134, NM(1730), SITE(51999)); const Value t80137 = add(t80136, Value(({ double t80138 = ((-1.6) - num(get(l_38318, NM(1730), SITE(52000)))); (t80138 * (1.0 - std::exp(((-num(dt_38280)) * 1.8)))); }))); set(t80134, NM(1730), t80137, SITE(52001)); t80137; });
(void)({ const Value t80139 = l_38318; const Value t80141 = get(t80139, NM(76), SITE(52002)); const Value t80142 = add(t80141, Value(({ Value t80143 = get(l_38318, NM(2365), SITE(52003)); (num(t80143) * num(dt_38280)); }))); set(t80139, NM(76), t80142, SITE(52004)); t80142; });
(void)({ const Value t80144 = l_38318; const Value t80146 = get(t80144, NM(176), SITE(52005)); const Value t80147 = add(t80146, Value(({ double t80151 = ({ Value t80148 = get(l_38318, NM(1730), SITE(52006)); (num(t80148) * num(dt_38280)); }); (t80151 + ({ double t80150 = (std::sin(num(({ double t80149 = (num(get(l_38318, NM(93), SITE(52007))) * 9.0); add(Value(t80149), get(l_38318, NM(100), SITE(52008))); }))) * 0.6); (t80150 * num(dt_38280)); })); }))); set(t80144, NM(176), t80147, SITE(52009)); t80147; });
(void)({ const Value t80152 = l_38318; const Value t80154 = get(t80152, NM(100), SITE(52010)); const Value t80155 = add(t80154, Value(({ Value t80156 = get(l_38318, NM(32), SITE(52011)); (num(t80156) * num(dt_38280)); }))); set(t80152, NM(100), t80155, SITE(52012)); t80155; });
if ((({ Value t80157 = get(l_38318, NM(93), SITE(52013)); less(t80157, get(l_38318, NM(82), SITE(52014)), 1); }) || (less(get(l_38318, NM(176), SITE(52015)), Value(0.02), 0) && less(get(l_38318, NM(93), SITE(52016)), Value(0.3), 1)))) {
(void)({ const Value t80158 = get(self, NM(156), SITE(52017)); ({ const Value t80159[] = {i_38317, Value(1.0)}; invoke(t80158, NM(284), SITE(52018), t80159, uint32_t(2)); }); });
}
}
} }
return self;
}
// speedo 2075
Value f5700(Value p_39181, double x_39182, double y_39183, double r_39184, double max13_39185, Value o_39186, Value figured_39138, Value LEAN0_39129, Value U2_39121) { if (missing(o_39186)) o_39186 = Value(object()); 
Value top2_39187 = f5697(Value(max13_39185), U2_39121); Value a0_39188 = ({ const Value t81832 = get(o_39186, NM(2426), SITE(53522)); !t81832.none() ? t81832 : Value((-130.0)); }); Value a1_39189 = ({ const Value t81833 = get(o_39186, NM(2427), SITE(53523)); !t81833.none() ? t81833 : Value(130.0); }); double q2_39190 = 0.6; double h4_39191 = Jmax((r_39184 * 0.15), (7.0 / num(get(p_39181, NM(107), SITE(53524))))); double room7_39192 = (((((num(a1_39189) - num(a0_39188)) / 180.0) * M_PI) * r_39184) * q2_39190); Value every_39193 = ({ const Value t81836 = ({ const Value t81834 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t81835[] = {Value(function(w5701, "", 1, {Value(room7_39192), top2_39187, Value(h4_39191)}, 2))}; invoke(t81834, NM(326), SITE(53525), t81835, uint32_t(1)); }); }); truthy(t81836) ? t81836 : Value(100.0); });
(void)({ const Value t81837[] = {p_39181, Value(x_39182), Value(y_39183), Value((r_39184 * 0.92)), Value(max13_39185), made(SHAPE(1019), {a0_39188, a1_39189, every_39193, Value(h4_39191), ({ const Value t81838 = get(o_39186, NM(196), SITE(53526)); truthy(t81838) ? t81838 : TX(4781); }), LEAN0_39129, Value((q2_39190 / 0.92)), get(o_39186, NM(1600), SITE(53527)), listed({Value(0.14), Value(0.08)}), listed({Value((r_39184 * 0.042)), Value((r_39184 * 0.024))}), Value(0.38)})}; call(figured_39138, undefined, t81837, uint32_t(6)); });
return undefined;
}
// live 2283
Value w5719(const Call& c) { (void)c;   const Value press3_39117 = c.fn->held_()[0]; const Value oilP2_39113 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value TALL9_39124 = c.fn->held_()[5]; const Value num22_39119 = c.fn->held_()[6]; const Value clk2_39110 = c.fn->held_()[7]; const Value U2_39121 = c.fn->held_()[8];  Value p_39275 = c[0]; Value S37_39276 = c[1]; Value D9_39277 = c[2]; Value v_39278 = c[3]; 
Value t_39279 = get(v_39278, NM(93), SITE(53710));
(void)({ const Value t82154 = listed({({ const Value t82150[] = {t_39279, D9_39277}; call(press3_39117, undefined, t82150, uint32_t(2)); }), ({ const Value t82151[] = {t_39279}; call(oilP2_39113, undefined, t82151, uint32_t(1)); }), ({ const Value t82152[] = {t_39279}; call(water5_39115, undefined, t82152, uint32_t(1)); }), ({ const Value t82153[] = {t_39279, D9_39277}; call(fuel2_39116, undefined, t82153, uint32_t(2)); })}); ({ const Value t82155[] = {Value(function(w5720, "", 2, {clamp50_39112, p_39275}, 2))}; invoke(t82154, NM(12), SITE(53711), t82155, uint32_t(1)); }); });
(void)({ const Value t82156 = p_39275; ({ const Value t82157[] = {get(v_39278, NM(57), SITE(53712)), Value((-68.0)), Value(41.0), Value(15.0), ({ const Value t82158 = v_39278; ({ const Value t82159[] = {TX(4242), TX(4894)}; invoke(t82158, NM(196), SITE(53713), t82159, uint32_t(2)); }); }), ({ Obj* t82160 = object(2); copyInto(t82160, TALL9_39124); t82160->put(NM(2400), Value(20.0)); Value{t82160}; })}; invoke(t82156, NM(2430), SITE(53714), t82157, uint32_t(6)); }); });
(void)({ const Value t82161[] = {p_39275, get(v_39278, NM(867), SITE(53715)), Value(68.0), Value(42.0), Value(19.0), TX(4242), Value(46.0)}; call(num22_39119, undefined, t82161, uint32_t(7)); });
for (Walk t82162(listed({listed({Value(68.0), ({ const Value t82164[] = {Value(((-130.0) + (260.0 * num(f5698(v_39278, f5694(D9_39277), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82164, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t82165 = p_39275; ({ const Value t82166[] = {S37_39276, get(v_39278, NM(28), SITE(53716))}; invoke(t82165, NM(1353), SITE(53717), t82166, uint32_t(2)); }); })})})); t82162.next();) { const Value t82163 = listOf(t82162.now()); Value x_39283 = element(t82163, 0.0); Value w_39284 = element(t82163, 1.0);
{
(void)({ const Value t82167 = p_39275; ({ const Value t82168[] = {x_39283, Value((-12.0)), w_39284, TX(4826), Value(56.0), Value(4.0), TX(4895), Value(0.0)}; invoke(t82167, NM(522), SITE(53718), t82168, uint32_t(8)); }); });
(void)({ const Value t82169 = p_39275; ({ const Value t82170[] = {x_39283, Value((-12.0)), Value(10.0), TX(1514)}; invoke(t82169, NM(207), SITE(53719), t82170, uint32_t(4)); }); });
(void)({ const Value t82171 = p_39275; ({ const Value t82172[] = {x_39283, Value((-12.0)), Value(10.0), Value(1.0), TX(2446)}; invoke(t82171, NM(306), SITE(53720), t82172, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2827
Value w5754(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value oilP2_39113 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value TAU83_39120 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value clamp50_39112 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39533 = c[0]; Value S37_39534 = c[1]; Value D9_39535 = c[2]; Value v_39536 = c[3]; 
Value t_39537 = get(v_39536, NM(93), SITE(54151)); Value N8_39538 = TX(5077); Value d_39539 = construct(global(NM(486), SITE(54152)), nullptr, uint32_t(0));
(void)({ const Value t82925 = listed({({ const Value t82922[] = {t_39537}; call(water5_39115, undefined, t82922, uint32_t(1)); }), ({ const Value t82923[] = {t_39537}; call(oilP2_39113, undefined, t82923, uint32_t(1)); }), ({ const Value t82924[] = {t_39537, D9_39535}; call(fuel2_39116, undefined, t82924, uint32_t(2)); }), Value((truthy(get(t_39537, NM(2178), SITE(54154))) ? 0.56 : (truthy(get(v_39536, NM(171), SITE(54153))) ? 0.36 : 0.5)))}); ({ const Value t82926[] = {Value(function(w5755, "", 2, {p_39533, N8_39538, self}, 2))}; invoke(t82925, NM(12), SITE(54155), t82926, uint32_t(1)); }); });
double h4_39540 = ({ double t82929 = Jmod(num(({ const Value t82927 = d_39539; invoke(t82927, NM(1272), SITE(54156), nullptr, uint32_t(0)); })), 12.0); (t82929 + (num(({ const Value t82928 = d_39539; invoke(t82928, NM(1273), SITE(54157), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_39541 = ({ const Value t82930 = d_39539; invoke(t82930, NM(1273), SITE(54158), nullptr, uint32_t(0)); });
(void)({ const Value t82931 = p_39533; ({ const Value t82932[] = {Value(70.0), Value(6.0), Value((((h4_39540 / 12.0) * num(TAU83_39120)) - (M_PI / 2.0))), TX(4797), Value(8.4), Value(2.0), N8_39538, Value(0.0)}; invoke(t82931, NM(522), SITE(54159), t82932, uint32_t(8)); }); });
(void)({ const Value t82933 = p_39533; ({ const Value t82934[] = {Value(70.0), Value(6.0), Value((((num(m3_39541) / 60.0) * num(TAU83_39120)) - (M_PI / 2.0))), TX(4797), Value(12.6), Value(1.6), N8_39538, Value(0.0)}; invoke(t82933, NM(522), SITE(54160), t82934, uint32_t(8)); }); });
(void)f5693(p_39533, get(v_39536, NM(867), SITE(54161)), Value((-70.0)), Value((-6.0)), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ Value t82937 = get(v_39536, NM(57), SITE(54162)); f5693(p_39533, t82937, Value(0.0), Value((-8.0)), 13.0, 1.0, ({ const Value t82935 = v_39536; ({ const Value t82936[] = {TX(4776), TX(4796)}; invoke(t82935, NM(196), SITE(54163), t82936, uint32_t(2)); }); }), undefined, SOFT7_39127); });
for (Walk t82938(listed({listed({Value((-70.0)), ({ const Value t82940[] = {Value(((-130.0) + (260.0 * num(f5698(v_39536, f5694(D9_39535), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82940, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t82941 = p_39533; ({ const Value t82942[] = {S37_39534, get(v_39536, NM(28), SITE(54164))}; invoke(t82941, NM(1353), SITE(54165), t82942, uint32_t(2)); }); })})})); t82938.next();) { const Value t82939 = listOf(t82938.now()); Value X_39544 = element(t82939, 0.0); Value w_39545 = element(t82939, 1.0);
{
(void)({ const Value t82943 = p_39533; ({ const Value t82944[] = {X_39544, Value((-30.0)), w_39545, TX(4873), Value(54.0), Value(3.4), N8_39538, Value(10.0)}; invoke(t82943, NM(522), SITE(54166), t82944, uint32_t(8)); }); });
(void)({ const Value t82945 = p_39533; ({ const Value t82946[] = {X_39544, Value((-30.0)), Value(7.4), TX(5078)}; invoke(t82945, NM(207), SITE(54167), t82946, uint32_t(4)); }); });
(void)({ const Value t82947 = p_39533; ({ const Value t82948[] = {X_39544, Value((-30.0)), Value(3.0), TX(5079)}; invoke(t82947, NM(207), SITE(54168), t82948, uint32_t(4)); }); });
}
}
return undefined;
}
// function 2885
Value w5760(const Call& c) { (void)c;   const Value p_39564 = c.fn->held_()[0];  const Value t83026 = listOf(c[0]); Value c2_39575 = element(t83026, 0.0); Value on13_39576 = element(t83026, 1.0); Value i_39577 = c[1]; 
return ({ const Value t83027 = p_39564; ({ const Value t83028[] = {Value(((-64.0) + (num(i_39577) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_39576) ? c2_39575 : TX(5094))}; invoke(t83027, NM(204), SITE(54217), t83028, uint32_t(6)); }); });
}
// back 3209
Value w5788(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39776 = c[0]; Value S37_39777 = c[1]; Value D9_39778 = c[2]; 
Value W6_39779 = TX(3810); Value st4_39780 = made(SHAPE(1044), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_39781 = TX(5184);
(void)({ const Value t83500 = p_39776; ({ const Value t83501[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t83502 = p_39776; ({ const Value t83503[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5185), TX(4984), TX(1514)}; invoke(t83502, NM(1031), SITE(54495), t83503, uint32_t(7)); }); }), TX(5186), Value(1.2)}; invoke(t83500, NM(242), SITE(54496), t83501, uint32_t(5)); }); });
(void)({ const Value t83504 = p_39776; ({ const Value t83505[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5187), TX(1532), Value(1.4)}; invoke(t83504, NM(242), SITE(54497), t83505, uint32_t(5)); }); });
for (Walk t83506(listed({Value((-1.0)), Value(1.0)})); t83506.next();) { Value k_39782 = t83506.now();
{
Value T4_39783 = listed({Value((num(k_39782) * 66.0)), Value((-58.0)), Value((num(k_39782) * 104.0)), Value((-46.0)), Value((num(k_39782) * 166.0)), Value(24.0), Value((num(k_39782) * 166.0)), Value(46.0), Value((num(k_39782) * 126.0)), Value(66.0), Value((num(k_39782) * 66.0)), Value(72.0), Value((num(k_39782) * 10.0)), Value(60.0), Value((num(k_39782) * 4.0)), Value(6.0), Value((num(k_39782) * 10.0)), Value((-46.0))});
(void)({ const Value t83507 = p_39776; ({ const Value t83508[] = {T4_39783, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5168), TX(197), Value(5.0)}; invoke(t83507, NM(242), SITE(54498), t83508, uint32_t(5)); }); });
(void)({ const Value t83509 = p_39776; ({ const Value t83510[] = {T4_39783, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5168), TX(1535), Value(2.0)}; invoke(t83509, NM(242), SITE(54499), t83510, uint32_t(5)); }); });
(void)({ const Value t83511 = p_39776; ({ const Value t83512[] = {Value((num(k_39782) * 66.0)), Value(6.0), Value(58.0), TX(4778)}; invoke(t83511, NM(207), SITE(54500), t83512, uint32_t(4)); }); });
(void)({ const Value t83513 = p_39776; ({ const Value t83514[] = {Value((num(k_39782) * 66.0)), Value(6.0), Value(55.4), TX(219), TX(5187)}; invoke(t83513, NM(650), SITE(54501), t83514, uint32_t(5)); }); });
(void)({ const Value t83515 = p_39776; ({ const Value t83516[] = {Value((num(k_39782) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_39781}; invoke(t83515, NM(306), SITE(54502), t83516, uint32_t(5)); }); });
}
}
(void)({ const Value t83517 = p_39776; ({ const Value t83518[] = {S37_39777, Value(53.0), made(SHAPE(1020), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W6_39779, W6_39779, W6_39779}), TX(5188)})}; invoke(t83517, NM(2431), SITE(54503), t83518, uint32_t(3)); }); });
(void)({ const Value t83519 = p_39776; ({ const Value t83520[] = {S37_39777, get(S37_39777, NM(1067), SITE(54504)), get(S37_39777, NM(252), SITE(54505)), Value(51.4), Value(4.0), TX(5189)}; invoke(t83519, NM(869), SITE(54506), t83520, uint32_t(6)); }); });
(void)({ const Value t83521 = p_39776; ({ const Value t83522[] = {S37_39777, Value(37.0), Value(9.6), W6_39779, made(SHAPE(1021), {st4_39780, TX(4807)})}; invoke(t83521, NM(2432), SITE(54507), t83522, uint32_t(5)); }); });
(void)({ const Value t83523 = p_39776; ({ const Value t83524[] = {add(TX(4843), get(S37_39777, NM(2433), SITE(54508))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5190), made(SHAPE(1024), {Value(46.0)})}; invoke(t83523, NM(565), SITE(54509), t83524, uint32_t(6)); }); });
(void)({ const Value t83525[] = {p_39776, Value(66.0), Value(6.0), Value(53.0), Value(f5694(D9_39778)), made(SHAPE(1046), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t83526 = object(2); copyInto(t83526, st4_39780); t83526->put(NM(32), Value(0.62)); Value{t83526}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_39138, undefined, t83525, uint32_t(6)); });
(void)({ const Value t83527 = p_39776; ({ const Value t83528[] = {get(U2_39121, NM(86), SITE(54510)), Value(66.0), Value((-14.0)), Value(6.2), TX(5190)}; invoke(t83527, NM(565), SITE(54511), t83528, uint32_t(5)); }); });
for (Walk t83529(listed({Value((-1.0)), Value(1.0)})); t83529.next();) { Value k_39784 = t83529.now();
(void)({ const Value t83530 = p_39776; ({ const Value t83531[] = {Value(((num(k_39784) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5138), TX(5191), Value(0.8)}; invoke(t83530, NM(204), SITE(54512), t83531, uint32_t(8)); }); });
}
(void)({ const Value t83532 = get(self, NM(1121), SITE(54513)); ({ const Value t83533[] = {Value(function(w5789, "", 2, {clk2_39110, p_39776, W6_39779}, 2))}; invoke(t83532, NM(12), SITE(54514), t83533, uint32_t(1)); }); });
return undefined;
}
// back 5146
Value w5931(const Call& c) { Globals& G = *now_; (void)c;     Value p_40768 = c[0]; Value S37_40769 = c[1]; 
(void)({ const Value t85546 = p_40768; ({ const Value t85547[] = {Value(0.0), Value(0.0), Value(100.0), TX(5398)}; invoke(t85546, NM(207), SITE(55737), t85547, uint32_t(4)); }); });
(void)({ const Value t85548 = p_40768; ({ const Value t85549[] = {Value(0.0), Value(0.0), Value(98.0), TX(3487), TX(5399)}; invoke(t85548, NM(650), SITE(55738), t85549, uint32_t(5)); }); });
(void)({ const Value t85550 = p_40768; ({ const Value t85551[] = {S37_40769, get(S37_40769, NM(1067), SITE(55739)), get(S37_40769, NM(252), SITE(55740)), Value(93.0), Value(5.0), TX(1434)}; invoke(t85550, NM(869), SITE(55741), t85551, uint32_t(6)); }); });
(void)({ const Value t85552 = p_40768; ({ const Value t85553[] = {S37_40769, Value(95.0), made(SHAPE(787), {listed({TX(1544), TX(5400), TX(5401)})})}; invoke(t85552, NM(2431), SITE(55742), t85553, uint32_t(3)); }); });
(void)({ const Value t85554 = p_40768; ({ const Value t85555[] = {S37_40769, Value(71.0), Value(13.0), TX(1544), made(SHAPE(1021), {G.DIN_190, TX(1434)})}; invoke(t85554, NM(2432), SITE(55743), t85555, uint32_t(5)); }); });
(void)({ const Value t85556 = p_40768; ({ const Value t85557[] = {add(TX(5054), get(S37_40769, NM(2433), SITE(55744))), Value(0.0), Value((-36.0)), Value(8.0), TX(5402)}; invoke(t85556, NM(565), SITE(55745), t85557, uint32_t(5)); }); });
return undefined;
}
// max 5361
Value w5950(const Call& c) { (void)c;     Value r_40852 = c[0]; Value lim9_40853 = c[1]; 
return Value((std::ceil(((num(r_40852) * Jmax(1.05, (num(lim9_40853) * 1.04))) / 2000.0)) * 2000.0));
}
// max 5912
Value w5986(const Call& c) { (void)c;     Value r_41074 = c[0]; 
return Value((less(r_41074, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// gateAt 7572
Value w6135(const Call& c) { Globals& G = *now_; (void)c;     Value i_41758 = c[0]; Value time_41759 = c[1]; 
double t_41760 = Jmod(num(add(time_41759, Value((74.0 * num(({ const Value t88742[] = {get(i_41758, NM(72), SITE(57923)), Value(4.0)}; call(G.hash_29, undefined, t88742, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1100), {Value(t_41760), Value(((t_41760 > 4.0) && (t_41760 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// roundRect 8759
Value w6182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41947 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88981 = get(G.P_274, NM(1468), SITE(58059)); ({ const Value t88982[] = {self, l_41947}; invoke(t88981, NM(1624), SITE(58060), t88982, uint32_t(2)); }); });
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
// function 9694
Value w6257(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_42360 = c.fn->held_()[0];  Value K_42361 = c[0]; Value n3_42362 = c[1]; Value z_42363 = c[2]; Value i0_42364 = c[3]; Value N8_42365 = c[4]; Value x02_42366 = c[5]; Value dx_42367 = c[6]; Value SP_42368 = c[7]; Value Y_42369 = c[8]; 
if (truthy(({ const bool t89970 = equal(z_42363, Value(150.0)); !t89970 ? Value(t89970) : ({ const Value t89969 = get(({ Value t89967 = get(K_42361, NM(344), SITE(58787)); element(t89967, get(K_42361, NM(345), SITE(58788))); }), NM(17), SITE(58789)); truthy(t89969) ? t89969 : get(({ Value t89968 = get(K_42361, NM(344), SITE(58790)); element(t89968, get(K_42361, NM(347), SITE(58791))); }), NM(17), SITE(58792)); }); }))) {
(void)f156(K_42361, i0_42364, N8_42365, x02_42366, dx_42367, SP_42368, Y_42369);
}
if (truthy(({ const bool t89974 = equal(z_42363, Value(95.0)); !t89974 ? Value(t89974) : ({ const Value t89973 = get(({ Value t89971 = get(K_42361, NM(344), SITE(58793)); element(t89971, get(K_42361, NM(345), SITE(58794))); }), NM(17), SITE(58795)); truthy(t89973) ? t89973 : get(({ Value t89972 = get(K_42361, NM(344), SITE(58796)); element(t89972, get(K_42361, NM(347), SITE(58797))); }), NM(17), SITE(58798)); }); }))) {
(void)f165(K_42361, i0_42364, N8_42365, x02_42366, dx_42367, SP_42368, Y_42369);
}
Value R3_42370 = ({ const Value t89975[] = {K_42361}; call(G.river_337, undefined, t89975, uint32_t(1)); });
if (!truthy(R3_42370)) {
return undefined;
}
if (equal(z_42363, Value(53.0))) {
{
double G14_42394 = 44.0; double m3_42395 = ({ Value t89976 = get(K_42361, NM(154), SITE(58799)); (num(t89976) / num(add(Value(54.0), get(K_42361, NM(249), SITE(58800))))); });
{ Box* i_42396 = box(Value(std::floor(((num(get(K_42361, NM(81), SITE(58801))) - 110.0) / G14_42394))));
for (bool t89977 = false;; t89977 = true) { if (t89977) { i_42396 = box(i_42396->v); (i_42396->v = Value((num(i_42396->v) + 1.0)));
 } if (!({ Value t89978 = i_42396->v; less(t89978, Value(std::ceil((num(add(get(K_42361, NM(81), SITE(58802)), Value(200.0))) / G14_42394))), 2); })) break;
{
double X_42397 = (num(add(i_42396->v, Value(0.5))) * G14_42394);
if ((({ Value t89980 = ({ const Value t89979[] = {K_42361, Value((X_42397 + 27.0))}; call(G.PX0_342, undefined, t89979, uint32_t(2)); }); less(t89980, Value((num(get(get(K_42361, NM(204), SITE(58803)), NM(0), SITE(58804))) - 20.0)), 0); }) || ({ Value t89982 = ({ const Value t89981[] = {K_42361, Value((X_42397 - 27.0))}; call(G.PX0_342, undefined, t89981, uint32_t(2)); }); less(t89982, add(get(K_42361, NM(264), SITE(58805)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t89991 = ({ const bool t89988 = (less(({ const Value t89983[] = {get(get(K_42361, NM(90), SITE(58806)), NM(72), SITE(58807)), Value(X_42397)}; call(terrace4_42360, undefined, t89983, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t89984 = get(K_42361, NM(90), SITE(58808)); ({ const Value t89985[] = {Value(X_42397), Value(function(w6258, "", 1, {}, 2))}; invoke(t89984, NM(266), SITE(58809), t89985, uint32_t(2)); }); }), Value(0.9), 0)); t89988 ? Value(t89988) : ({ const Value t89986 = get(K_42361, NM(173), SITE(58810)); ({ const Value t89987[] = {Value(function(w6259, "", 1, {Value(X_42397)}, 2))}; invoke(t89986, NM(8), SITE(58811), t89987, uint32_t(1)); }); }); }); truthy(t89991) ? t89991 : Value(!truthy(({ const Value t89989 = K_42361; ({ const Value t89990[] = {Value(X_42397), Value(45.0)}; invoke(t89989, NM(269), SITE(58812), t89990, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t89995 = made(SHAPE(956), {i_42396->v}); f169(K_42361, t89995, made(SHAPE(1105), {Value(m3_42395), Value(X_42397), Value(54.0), Value(function(w6260, "r", 1, {K_42361, Value(reinterpret_cast<uint64_t>(i_42396), 0)}, 2)), ({ const Value t89992[] = {K_42361, Value(X_42397)}; call(G.ground_343, undefined, t89992, uint32_t(2)); }), ({ const Value t89993 = K_42361; ({ const Value t89994[] = {get(K_42361, NM(195), SITE(58813)), Value(0.8)}; invoke(t89993, NM(188), SITE(58814), t89994, uint32_t(2)); }); }), Value(function(w6261, "fill", 1, {K_42361}, 2))})); });
}
} }
return undefined;
}
}
const Value t89996 = K_42361; needObject(t89996); Value c2_42371 = get(t89996, NM(99), SITE(58815)); Value L2_42372 = get(t89996, NM(190), SITE(58816)); Value world_42373 = get(t89996, NM(90), SITE(58817)); Value land_42374 = get(t89996, NM(62), SITE(58818)); Value PX_42375 = get(t89996, NM(260), SITE(58819)); Value PY_42376 = get(t89996, NM(261), SITE(58820)); Value css11_42377 = get(t89996, NM(188), SITE(58821)); Value mixc12_42378 = get(t89996, NM(189), SITE(58822)); Value tone3_42379 = get(t89996, NM(248), SITE(58823)); Value box10_42380 = get(t89996, NM(204), SITE(58824)); Value right_42381 = get(t89996, NM(264), SITE(58825)); Value f3_42382 = get(t89996, NM(154), SITE(58826)); Value dz_42383 = get(t89996, NM(249), SITE(58827)); double doy_42384 = Jmod(num(({ Value t89997 = get(world_42373, NM(320), SITE(58828)); add(t89997, Value((num(get(get(K_42361, NM(92), SITE(58829)), NM(93), SITE(58830))) / 24.0))); })), 365.0);
if (((equal(z_42363, Value(900.0)) || equal(z_42363, Value(1800.0))) || equal(z_42363, Value(480.0)))) {
{
double z2_42402 = (equal(z_42363, Value(1800.0)) ? 900.0 : (equal(z_42363, Value(900.0)) ? 480.0 : 260.0)); double W6_42403 = (equal(z_42363, Value(1800.0)) ? 300.0 : (equal(z_42363, Value(900.0)) ? 150.0 : 90.0)); double a2_42404 = (std::floor(((num(i0_42364) * num(dx_42367)) / W6_42403)) - 1.0); double b_42405 = (std::ceil(((num(add(i0_42364, N8_42365)) * num(dx_42367)) / W6_42403)) + 1.0); double dx2_42407 = ((num(get(K_42361, NM(1436), SITE(58831))) * z2_42402) / num(f3_42382)); Value vine2_42409 = ({ const Value t89998[] = {Value(doy_42384)}; call(G.VINES_341, undefined, t89998, uint32_t(1)); }); double wide3_42410 = (((equal(z_42363, Value(480.0)) && !truthy(get(({ Value t89999 = get(K_42361, NM(344), SITE(58832)); element(t89999, get(K_42361, NM(345), SITE(58833))); }), NM(2471), SITE(58834)))) && !truthy(get(({ Value t90000 = get(K_42361, NM(344), SITE(58835)); element(t90000, get(K_42361, NM(347), SITE(58836))); }), NM(2471), SITE(58837)))) ? 0.4 : 0.9);
{ Box* i_42415 = box(Value(a2_42404));
for (bool t90001 = false;; t90001 = true) { if (t90001) { i_42415 = box(i_42415->v); (i_42415->v = Value((num(i_42415->v) + 1.0)));
 } if (!less(i_42415->v, Value(b_42405), 2)) break;
{
double X_42416 = (num(i_42415->v) * W6_42403);
if ((less(f6264(0.0, world_42373, i_42415, n3_42362), Value(wide3_42410), 1) || !truthy(({ const Value t90002 = world_42373; ({ const Value t90003[] = {Value((X_42416 + (W6_42403 / 2.0))), Value(function(w6265, "", 1, {}, 2))}; invoke(t90002, NM(266), SITE(58838), t90003, uint32_t(2)); }); })))) {
continue;
}
double xb_42418 = (X_42416 + (W6_42403 * (0.82 + (0.18 * num(f6264(1.0, world_42373, i_42415, n3_42362)))))); double top3_42419 = (equal(z_42363, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f6264(2.0, world_42373, i_42415, n3_42362))))); double low9_42420 = (equal(z_42363, Value(480.0)) ? 0.6 : 0.97); Value L1_42421 = ({ const Value t90004[] = {Value(X_42416), z_42363}; call(PX_42375, undefined, t90004, uint32_t(2)); }); Value R1_42422 = ({ const Value t90005[] = {Value(xb_42418), z_42363}; call(PX_42375, undefined, t90005, uint32_t(2)); }); Value l2_42423 = ({ const Value t90006[] = {Value(X_42416), Value(z2_42402)}; call(PX_42375, undefined, t90006, uint32_t(2)); }); Value r22_42424 = ({ const Value t90007[] = {Value(xb_42418), Value(z2_42402)}; call(PX_42375, undefined, t90007, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_42422), num(r22_42424))), get(box10_42380, NM(0), SITE(58839)), 0) || less(Value(Jmin(num(L1_42421), num(l2_42423))), right_42381, 1))) {
continue;
}
Value ya_42425 = f6262(X_42416, dx_42367, i0_42364, N8_42365, Y_42369); Value yb_42426 = f6262(xb_42418, dx_42367, i0_42364, N8_42365, Y_42369); Value yc_42427 = f6263(X_42416, PY_42376, land_42374, n3_42362, f3_42382, dx2_42407, z2_42402); Value yd_42428 = f6263(xb_42418, PY_42376, land_42374, n3_42362, f3_42382, dx2_42407, z2_42402);
if ((less(yc_42427, add(ya_42425, Value(5.0)), 0) || less(yd_42428, add(yb_42426, Value(5.0)), 0))) {
continue;
}
Value q2_42429 = ({ const Value t90008 = K_42361; ({ const Value t90009[] = {({ const Value t90010 = L2_42372; ({ const Value t90011[] = {({ const Value t90012[] = {Value(double(i32((num(f6264(3.0, world_42373, i_42415, n3_42362)) * 3.0)) | i32(0.0)))}; call(vine2_42409, undefined, t90012, uint32_t(1)); })}; invoke(t90010, NM(229), SITE(58840), t90011, uint32_t(1)); }); })}; invoke(t90008, NM(245), SITE(58841), t90009, uint32_t(1)); }); }); Value col_42430 = ({ const Value t90013[] = {z_42363, q2_42429}; call(tone3_42379, undefined, t90013, uint32_t(2)); });
(void)({ const Value t90014 = c2_42371; invoke(t90014, NM(132), SITE(58842), nullptr, uint32_t(0)); });
for (Walk t90015(listed({listed({Value(0.0), Value(top3_42419)}), listed({Value(0.5), Value((top3_42419 - 0.05))}), listed({Value(1.0), Value((top3_42419 + 0.05))}), listed({Value(1.0), Value(low9_42420)}), listed({Value(0.0), Value(low9_42420)})})); t90015.next();) { const Value t90016 = listOf(t90015.now()); Value u_42438 = element(t90016, 0.0); Value v_42439 = element(t90016, 1.0);
(void)({ const Value t90017 = c2_42371; ({ Arr* t90018 = array(1); spread(t90018, f6266(u_42438, v_42439, L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90018r = invoke(t90017, NM(138), SITE(58843), t90018->a, uint32_t(t90018->n)); keep(t90018); t90018r; }); });
}
(void)({ const Value t90019 = c2_42371; invoke(t90019, NM(137), SITE(58844), nullptr, uint32_t(0)); });
(void)({ const Value t90021 = ({ const Value t90020[] = {col_42430, Value(0.95)}; call(css11_42377, undefined, t90020, uint32_t(2)); }); set(c2_42371, NM(49), t90021, SITE(58845)); t90021; });
(void)({ const Value t90022[] = {Value(function(w6267, "", 0, {c2_42371}, 2))}; call(G.plain_308, undefined, t90022, uint32_t(1)); });
double w_42432 = std::fabs((num(R1_42422) - num(L1_42421))); Value k_42433 = ({ const Value t90023[] = {Value(Jround((w_42432 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp_25, undefined, t90023, uint32_t(3)); });
(void)({ const Value t90024 = c2_42371; invoke(t90024, NM(132), SITE(58846), nullptr, uint32_t(0)); });
{ double e_42440 = 1.0;
for (; less(Value(e_42440), k_42433, 0); (e_42440 = (e_42440 + 1.0))) {
{
double u_42441 = (e_42440 / num(k_42433));
(void)({ const Value t90026 = c2_42371; ({ Arr* t90027 = array(1); spread(t90027, f6266(Value(u_42441), Value(top3_42419), L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90027r = invoke(t90026, NM(139), SITE(58847), t90027->a, uint32_t(t90027->n)); keep(t90027); t90027r; }); });
(void)({ const Value t90028 = c2_42371; ({ Arr* t90029 = array(1); spread(t90029, f6266(Value((u_42441 + (0.04 * (num(f6264(4.0, world_42373, i_42415, n3_42362)) - 0.5)))), Value(low9_42420), L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90029r = invoke(t90028, NM(138), SITE(58848), t90029->a, uint32_t(t90029->n)); keep(t90029); t90029r; }); });
}
} }
(void)({ const Value t90032 = ({ const Value t90030[] = {({ const Value t90031[] = {col_42430, get(L2_42372, NM(62), SITE(58849)), Value(0.55)}; call(mixc12_42378, undefined, t90031, uint32_t(3)); }), Value(0.55)}; call(css11_42377, undefined, t90030, uint32_t(2)); }); set(c2_42371, NM(131), t90032, SITE(58850)); t90032; });
(void)({ const double t90033 = 0.8; set(c2_42371, NM(135), Value(t90033), SITE(58851)); t90033; });
(void)({ const Value t90034 = c2_42371; invoke(t90034, NM(136), SITE(58852), nullptr, uint32_t(0)); });
if ((equal(z_42363, Value(900.0)) && less(f6264(5.0, world_42373, i_42415, n3_42362), Value(0.75), 0))) {
{
(void)({ const Value t90035 = c2_42371; invoke(t90035, NM(132), SITE(58853), nullptr, uint32_t(0)); });
for (Walk t90036(listed({Value(0.42), Value(0.7)})); t90036.next();) { Value v_42442 = t90036.now();
{
(void)({ const Value t90037 = c2_42371; ({ Arr* t90038 = array(1); spread(t90038, f6266(Value(0.0), v_42442, L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90038r = invoke(t90037, NM(139), SITE(58854), t90038->a, uint32_t(t90038->n)); keep(t90038); t90038r; }); });
(void)({ const Value t90039 = c2_42371; ({ Arr* t90040 = array(1); spread(t90040, f6266(Value(0.5), add(v_42442, Value((0.03 * num(f6264(6.0, world_42373, i_42415, n3_42362))))), L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90040r = invoke(t90039, NM(138), SITE(58855), t90040->a, uint32_t(t90040->n)); keep(t90040); t90040r; }); });
(void)({ const Value t90041 = c2_42371; ({ Arr* t90042 = array(1); spread(t90042, f6266(Value(1.0), v_42442, L1_42421, R1_42422, l2_42423, r22_42424, ya_42425, yb_42426, yc_42427, yd_42428)); const Value t90042r = invoke(t90041, NM(138), SITE(58856), t90042->a, uint32_t(t90042->n)); keep(t90042); t90042r; }); });
}
}
(void)({ const Value t90047 = ({ const Value t90043[] = {({ const Value t90044[] = {z_42363, ({ const Value t90045 = L2_42372; ({ const Value t90046[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t90045, NM(229), SITE(58857), t90046, uint32_t(1)); }); })}; call(tone3_42379, undefined, t90044, uint32_t(2)); }), Value(0.8)}; call(css11_42377, undefined, t90043, uint32_t(2)); }); set(c2_42371, NM(131), t90047, SITE(58858)); t90047; });
(void)({ const double t90048 = 1.0; set(c2_42371, NM(135), Value(t90048), SITE(58859)); t90048; });
(void)({ const Value t90049 = c2_42371; invoke(t90049, NM(136), SITE(58860), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_42363, Value(260.0))) {
return undefined;
}
Value top2_42385 = Value(array()); double step3_42386 = 8.0;
bool any2_42387 = false;
{ double i_42443 = std::floor((num(({ Value t90054 = get(K_42361, NM(81), SITE(58861)); add(t90054, Value((({ double t90053 = ({ double t90052 = (num(get(box10_42380, NM(0), SITE(58862))) - 20.0); (t90052 - num(({ const Value t90051[] = {get(K_42361, NM(81), SITE(58863)), Value(300.0)}; call(PX_42375, undefined, t90051, uint32_t(2)); }))); }); (t90053 * num(add(Value(300.0), dz_42383))); }) / num(f3_42382)))); })) / step3_42386)); Value x_42444 = Value((-9000000000.0));
for (; ({ Value t90055 = x_42444; less(t90055, add(right_42381, Value(20.0)), 2); }); (i_42443 = (i_42443 + 1.0))) {
{
(void)(x_42444 = ({ const Value t90056[] = {Value((i_42443 * step3_42386)), Value(300.0)}; call(PX_42375, undefined, t90056, uint32_t(2)); }));
Value zf_42445 = Value(300.0);
{ double e_42448 = 0.0;
for (; (e_42448 < 2.0); (e_42448 = (e_42448 + 1.0))) {
{
Value X2_42449 = ({ Value t90061 = get(K_42361, NM(81), SITE(58864)); add(t90061, Value((({ double t90060 = ({ Value t90059 = x_42444; (num(t90059) - num(({ const Value t90058[] = {get(K_42361, NM(81), SITE(58865)), Value(30.0)}; call(PX_42375, undefined, t90058, uint32_t(2)); }))); }); (t90060 * num(add(zf_42445, dz_42383))); }) / num(f3_42382)))); });
(void)(zf_42445 = ({ const Value t90062[] = {world_42373, X2_42449}; call(G.far2_345, undefined, t90062, uint32_t(2)); }));
}
} }
Value X_42446 = ({ Value t90066 = get(K_42361, NM(81), SITE(58866)); add(t90066, Value((({ double t90065 = ({ Value t90064 = x_42444; (num(t90064) - num(({ const Value t90063[] = {get(K_42361, NM(81), SITE(58867)), Value(30.0)}; call(PX_42375, undefined, t90063, uint32_t(2)); }))); }); (t90065 * num(add(zf_42445, dz_42383))); }) / num(f3_42382)))); }); Value y_42447 = ({ const Value t90067[] = {get(R3_42370, NM(395), SITE(58868)), zf_42445}; call(PY_42376, undefined, t90067, uint32_t(2)); });
if (less(zf_42445, Value(84.0), 1)) {
(void)(any2_42387 = true);
}
(void)({ const Value t90068 = top2_42385; ({ const Value t90069[] = {listed({x_42444, y_42447, X_42446})}; invoke(t90068, NM(5), SITE(58869), t90069, uint32_t(1)); }); });
}
} }
if (!any2_42387) {
return undefined;
}
Value y12_42388 = ({ const Value t90070[] = {get(R3_42370, NM(395), SITE(58870)), Value(78.0)}; call(PY_42376, undefined, t90070, uint32_t(2)); }); double y02_42389 = num(({ const Value t90071 = global(NM(39), SITE(58871)); ({ Arr* t90072 = array(1); spread(t90072, ({ const Value t90073 = top2_42385; ({ const Value t90074[] = {Value(function(w6268, "", 1, {}, 2))}; invoke(t90073, NM(41), SITE(58872), t90074, uint32_t(1)); }); })); const Value t90072r = invoke(t90071, NM(251), SITE(58873), t90072->a, uint32_t(t90072->n)); keep(t90072); t90072r; }); })); Value g_42390 = ({ const Value t90075 = c2_42371; ({ const Value t90076[] = {Value(0.0), Value(y02_42389), Value(0.0), Value(Jmax(num(y12_42388), (y02_42389 + 4.0)))}; invoke(t90075, NM(225), SITE(58874), t90076, uint32_t(4)); }); }); Value slope2_42391 = ({ const Value t90077[] = {({ const Value t90078[] = {Value(500.0)}; call(tone3_42379, undefined, t90078, uint32_t(1)); }), get(L2_42372, NM(62), SITE(58875)), Value(0.35)}; call(mixc12_42378, undefined, t90077, uint32_t(3)); }); Value sky2_42392 = ({ const Value t90079[] = {get(L2_42372, NM(38), SITE(58876)), get(L2_42372, NM(238), SITE(58877)), Value(0.55)}; call(mixc12_42378, undefined, t90079, uint32_t(3)); }); Value deep4_42393 = ({ const Value t90080[] = {sky2_42392, ({ const Value t90081 = L2_42372; ({ const Value t90082[] = {listed({Value(72.0), Value(96.0), Value(88.0)})}; invoke(t90081, NM(229), SITE(58878), t90082, uint32_t(1)); }); }), Value(0.45)}; call(mixc12_42378, undefined, t90080, uint32_t(3)); });
(void)({ const Value t90083 = g_42390; ({ const Value t90084[] = {Value(0.0), ({ const Value t90085[] = {({ const Value t90086[] = {slope2_42391, deep4_42393, Value(0.25)}; call(mixc12_42378, undefined, t90086, uint32_t(3)); })}; call(css11_42377, undefined, t90085, uint32_t(1)); })}; invoke(t90083, NM(226), SITE(58879), t90084, uint32_t(2)); }); });
(void)({ const Value t90087 = g_42390; ({ const Value t90088[] = {Value(0.3), ({ const Value t90089[] = {({ const Value t90090[] = {slope2_42391, deep4_42393, Value(0.72)}; call(mixc12_42378, undefined, t90090, uint32_t(3)); })}; call(css11_42377, undefined, t90089, uint32_t(1)); })}; invoke(t90087, NM(226), SITE(58880), t90088, uint32_t(2)); }); });
(void)({ const Value t90091 = g_42390; ({ const Value t90092[] = {Value(0.75), ({ const Value t90093[] = {deep4_42393}; call(css11_42377, undefined, t90093, uint32_t(1)); })}; invoke(t90091, NM(226), SITE(58881), t90092, uint32_t(2)); }); });
(void)({ const Value t90094 = g_42390; ({ const Value t90095[] = {Value(1.0), ({ const Value t90096[] = {({ const Value t90097[] = {deep4_42393, get(L2_42372, NM(62), SITE(58882)), Value(0.3)}; call(mixc12_42378, undefined, t90097, uint32_t(3)); })}; call(css11_42377, undefined, t90096, uint32_t(1)); })}; invoke(t90094, NM(226), SITE(58883), t90095, uint32_t(2)); }); });
(void)({ const Value t90098 = c2_42371; invoke(t90098, NM(132), SITE(58884), nullptr, uint32_t(0)); });
(void)({ const Value t90099 = c2_42371; ({ const Value t90100[] = {element(element(top2_42385, 0.0), 0.0), y12_42388}; invoke(t90099, NM(139), SITE(58885), t90100, uint32_t(2)); }); });
for (Walk t90101(top2_42385); t90101.next();) { const Value t90102 = listOf(t90101.now()); Value x_42451 = element(t90102, 0.0); Value y_42452 = element(t90102, 1.0);
(void)({ const Value t90103 = c2_42371; ({ const Value t90104[] = {x_42451, y_42452}; invoke(t90103, NM(138), SITE(58886), t90104, uint32_t(2)); }); });
}
(void)({ const Value t90105 = c2_42371; ({ const Value t90106[] = {element(({ const Value t90107 = top2_42385; ({ const Value t90108[] = {Value((-1.0))}; invoke(t90107, NM(6), SITE(58887), t90108, uint32_t(1)); }); }), 0.0), y12_42388}; invoke(t90105, NM(138), SITE(58888), t90106, uint32_t(2)); }); });
(void)({ const Value t90109 = c2_42371; invoke(t90109, NM(137), SITE(58889), nullptr, uint32_t(0)); });
(void)({ const Value t90110 = g_42390; set(c2_42371, NM(49), t90110, SITE(58890)); t90110; });
(void)({ const Value t90111 = c2_42371; invoke(t90111, NM(134), SITE(58891), nullptr, uint32_t(0)); });
(void)f141(K_42361, MISSING);
(void)({ const Value t90112 = c2_42371; invoke(t90112, NM(132), SITE(58892), nullptr, uint32_t(0)); });
(void)({ const Value t90113 = top2_42385; ({ const Value t90114[] = {Value(function(w6269, "", 2, {c2_42371}, 2))}; invoke(t90113, NM(12), SITE(58893), t90114, uint32_t(1)); }); });
(void)({ const Value t90117 = ({ const Value t90115[] = {({ const Value t90116[] = {get(K_42361, NM(195), SITE(58894)), slope2_42391, Value(0.3)}; call(mixc12_42378, undefined, t90116, uint32_t(3)); }), Value(0.6)}; call(css11_42377, undefined, t90115, uint32_t(2)); }); set(c2_42371, NM(131), t90117, SITE(58895)); t90117; });
(void)({ const double t90118 = 0.9; set(c2_42371, NM(135), Value(t90118), SITE(58896)); t90118; });
(void)({ const Value t90119 = c2_42371; invoke(t90119, NM(136), SITE(58897), nullptr, uint32_t(0)); });
(void)({ const Value t90120 = c2_42371; invoke(t90120, NM(54), SITE(58898), nullptr, uint32_t(0)); });
(void)({ const Value t90121 = c2_42371; invoke(t90121, NM(132), SITE(58899), nullptr, uint32_t(0)); });
(void)({ const Value t90122 = c2_42371; ({ const Value t90123[] = {element(element(top2_42385, 0.0), 0.0), y12_42388}; invoke(t90122, NM(139), SITE(58900), t90123, uint32_t(2)); }); });
for (Walk t90124(top2_42385); t90124.next();) { const Value t90125 = listOf(t90124.now()); Value x_42456 = element(t90125, 0.0); Value y_42457 = element(t90125, 1.0);
(void)({ const Value t90126 = c2_42371; ({ const Value t90127[] = {x_42456, y_42457}; invoke(t90126, NM(138), SITE(58901), t90127, uint32_t(2)); }); });
}
(void)({ const Value t90128 = c2_42371; ({ const Value t90129[] = {element(({ const Value t90130 = top2_42385; ({ const Value t90131[] = {Value((-1.0))}; invoke(t90130, NM(6), SITE(58902), t90131, uint32_t(1)); }); }), 0.0), y12_42388}; invoke(t90128, NM(138), SITE(58903), t90129, uint32_t(2)); }); });
(void)({ const Value t90132 = c2_42371; invoke(t90132, NM(254), SITE(58904), nullptr, uint32_t(0)); });
(void)({ const Value t90133[] = {K_42361, made(SHAPE(419), {get(R3_42370, NM(395), SITE(58905)), Value(80.0), Value(Jmax(120.0, num(({ const Value t90134 = global(NM(39), SITE(58906)); ({ Arr* t90135 = array(1); spread(t90135, ({ const Value t90136 = top2_42385; ({ const Value t90137[] = {Value(function(w6270, "", 1, {world_42373}, 2))}; invoke(t90136, NM(41), SITE(58907), t90137, uint32_t(1)); }); })); const Value t90135r = invoke(t90134, NM(252), SITE(58908), t90135->a, uint32_t(t90135->n)); keep(t90135); t90135r; }); })))), Value(91.0), listed({Value(72.0), Value(96.0), Value(88.0)})})}; call(G.waves_5232, undefined, t90133, uint32_t(2)); });
(void)({ const Value t90138 = c2_42371; invoke(t90138, NM(61), SITE(58909), nullptr, uint32_t(0)); });
return undefined;
}
// draw 10181
Value w6296(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42598 = c[0]; Value r_42599 = c[1]; Value s2_42600 = c[2]; 
(void)({ const Value t90568 = P14_42598; ({ const Value t90569[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_352}; invoke(t90568, NM(215), SITE(59136), t90569, uint32_t(5)); }); });
(void)({ const Value t90570 = P14_42598; ({ const Value t90571[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t90572 = P14_42598; ({ const Value t90573[] = {G.COPPER_354}; invoke(t90572, NM(209), SITE(59137), t90573, uint32_t(1)); }); })}; invoke(t90570, NM(203), SITE(59138), t90571, uint32_t(2)); }); });
(void)({ const Value t90574 = P14_42598; ({ const Value t90575[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_42600, made(SHAPE(405), {Value(1.0), Value(0.3)})}; invoke(t90574, NM(214), SITE(59139), t90575, uint32_t(10)); }); });
(void)({ const Value t90576 = P14_42598; ({ const Value t90577[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_352}; invoke(t90576, NM(215), SITE(59140), t90577, uint32_t(5)); }); });
(void)({ const Value t90578 = P14_42598; ({ const Value t90579[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_42600, Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.3)})}; invoke(t90578, NM(214), SITE(59141), t90579, uint32_t(10)); }); });
Value l_42601 = Value(array());
{ double e_42602 = 0.0;
for (; (e_42602 <= 10.0); (e_42602 = (e_42602 + 1.0))) {
{
double t_42603 = (M_PI * (1.0 - (e_42602 / 10.0)));
(void)({ const Value t90581 = l_42601; ({ const Value t90582[] = {listed({Value((20.0 + (12.5 * std::cos(t_42603)))), Value((24.3 + (7.6 * std::sin(t_42603))))})}; invoke(t90581, NM(5), SITE(59142), t90582, uint32_t(1)); }); });
}
} }
(void)({ const Value t90583 = P14_42598; ({ const Value t90584[] = {l_42601, ({ const Value t90585 = P14_42598; ({ const Value t90586[] = {G.COPPER_354}; invoke(t90585, NM(209), SITE(59143), t90586, uint32_t(1)); }); })}; invoke(t90583, NM(203), SITE(59144), t90584, uint32_t(2)); }); });
(void)({ const Value t90587 = P14_42598; ({ const Value t90588[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_352}; invoke(t90587, NM(204), SITE(59145), t90588, uint32_t(5)); }); });
(void)({ const Value t90589[] = {P14_42598, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_354, Value(0.2)}; call(G.tri_358, undefined, t90589, uint32_t(7)); });
(void)({ const Value t90590[] = {P14_42598, Value(20.0), Value(36.0)}; call(G.cross_360, undefined, t90590, uint32_t(3)); });
(void)({ const Value t90591 = P14_42598; ({ const Value t90592[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_352}; invoke(t90591, NM(204), SITE(59146), t90592, uint32_t(5)); }); });
(void)({ const Value t90593 = P14_42598; ({ const Value t90594[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_352}; invoke(t90593, NM(203), SITE(59147), t90594, uint32_t(2)); }); });
for (Walk t90595(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t90595.next();) { Value a2_42604 = t90595.now();
(void)({ const Value t90596 = P14_42598; ({ const Value t90597[] = {a2_42604, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t90596, NM(215), SITE(59148), t90597, uint32_t(5)); }); });
}
(void)({ const Value t90598 = P14_42598; ({ const Value t90599[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t90598, NM(204), SITE(59149), t90599, uint32_t(5)); }); });
return undefined;
}
// at11 10725
Value f6354(Value x_42917, double y_42918, Value u_42919) { 
return listed({Value((num(x_42917) * (1.0 - num(u_42919)))), Value((3.1 + ((y_42918 - 3.1) * (1.0 - num(u_42919)))))});
}
// p 11339
Value f6389(Value X_43148, Value h4_43149, Value K_43129, Value z_43137) { 
return listed({({ const Value t91989 = K_43129; ({ const Value t91990[] = {X_43148, z_43137}; invoke(t91989, NM(260), SITE(60100), t91990, uint32_t(2)); }); }), ({ const Value t91991 = K_43129; ({ const Value t91992[] = {h4_43149, z_43137}; invoke(t91991, NM(261), SITE(60101), t91992, uint32_t(2)); }); })});
}
// stags 11864
Value w6431(const Call& c) { (void)c;     Value K_43404 = c[0]; Value q2_43405 = c[1]; 
(void)({ const Value t92574 = K_43404; ({ const Value t92575[] = {q2_43405, TX(1676), made(SHAPE(1126), {Value(5.0), Value(13.0)})}; invoke(t92574, NM(1419), SITE(60497), t92575, uint32_t(3)); }); });
return undefined;
}
// maypole 12387
Value w6457(const Call& c) { Globals& G = *now_; (void)c;     Value K_43638 = c[0]; Value q2_43639 = c[1]; Value T4_43640 = c[2]; 
const Value t93503 = K_43638; needObject(t93503); Value c2_43641 = get(t93503, NM(99), SITE(61220)); const Value t93504 = T4_43640; needObject(t93504); Value x_43642 = get(t93504, NM(0), SITE(61221)); Value y_43643 = get(t93504, NM(33), SITE(61222)); Value m3_43644 = get(t93504, NM(191), SITE(61223));
(void)({ const double t93505 = Jmax(1.4, (0.2 * num(m3_43644))); set(c2_43641, NM(135), Value(t93505), SITE(61224)); t93505; });
{ double e_43645 = 0.0;
for (; (e_43645 < 12.0); (e_43645 = (e_43645 + 1.0))) {
{
(void)({ const Value t93509 = ({ const Value t93507 = T4_43640; ({ const Value t93508[] = {(truthy(double(i32(e_43645) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t93507, NM(134), SITE(61225), t93508, uint32_t(1)); }); }); set(c2_43641, NM(131), t93509, SITE(61226)); t93509; });
(void)({ const Value t93510 = c2_43641; invoke(t93510, NM(132), SITE(61227), nullptr, uint32_t(0)); });
(void)({ const Value t93511 = c2_43641; ({ const Value t93512[] = {x_43642, Value((num(y_43643) - (e_43645 * num(m3_43644))))}; invoke(t93511, NM(139), SITE(61228), t93512, uint32_t(2)); }); });
(void)({ const Value t93513 = c2_43641; ({ const Value t93514[] = {x_43642, Value((num(y_43643) - ((e_43645 + 1.0) * num(m3_43644))))}; invoke(t93513, NM(138), SITE(61229), t93514, uint32_t(2)); }); });
(void)({ const Value t93515 = c2_43641; invoke(t93515, NM(136), SITE(61230), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93518 = ({ const Value t93516 = T4_43640; ({ const Value t93517[] = {listed({Value(66.0), Value(104.0), Value(58.0)})}; invoke(t93516, NM(134), SITE(61231), t93517, uint32_t(1)); }); }); set(c2_43641, NM(131), t93518, SITE(61232)); t93518; });
(void)({ const double t93519 = Jmax(1.4, (0.24 * num(m3_43644))); set(c2_43641, NM(135), Value(t93519), SITE(61233)); t93519; });
for (Walk t93520(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t93520.next();) { const Value t93521 = listOf(t93520.now()); Value b_43646 = element(t93521, 0.0); Value r_43647 = element(t93521, 1.0);
{
(void)({ const Value t93522 = c2_43641; invoke(t93522, NM(132), SITE(61234), nullptr, uint32_t(0)); });
(void)({ const Value t93523 = c2_43641; ({ const Value t93524[] = {x_43642, Value((num(y_43643) - (num(b_43646) * num(m3_43644)))), Value((num(r_43647) * num(m3_43644))), Value((0.26 * num(m3_43644))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93523, NM(133), SITE(61235), t93524, uint32_t(7)); }); });
(void)({ const Value t93525 = c2_43641; invoke(t93525, NM(136), SITE(61236), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93528 = ({ const Value t93526 = T4_43640; ({ const Value t93527[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t93526, NM(134), SITE(61237), t93527, uint32_t(1)); }); }); set(c2_43641, NM(49), t93528, SITE(61238)); t93528; });
{ double e_43648 = 0.0;
for (; (e_43648 < 3.0); (e_43648 = (e_43648 + 1.0))) {
for (Walk t93530(listed({Value((-1.0)), Value(1.0)})); t93530.next();) { Value d_43649 = t93530.now();
(void)({ const Value t93531 = c2_43641; ({ const Value t93532[] = {add(x_43642, Value(((num(d_43649) * (0.5 + (e_43648 * 0.1))) * num(m3_43644)))), Value((num(y_43643) - ((4.0 + (e_43648 * 1.2)) * num(m3_43644)))), Value((0.5 * num(m3_43644))), Value((0.4 * num(m3_43644)))}; invoke(t93531, NM(235), SITE(61239), t93532, uint32_t(4)); }); });
}
} }
return undefined;
}
// snowless 14886
Value w6641(const Call& c) { (void)c;     Value e_44980 = c[0]; 
return Value(less(get(e_44980, NM(300), SITE(63562)), Value(0.3), 0));
}
// species 15127
Value w6656(const Call& c) { (void)c;     Value r_44995 = c[0]; 
return (less(r_44995, Value(0.62), 0) ? listed({TX(90), Value(11.0), Value(21.0)}) : (less(r_44995, Value(0.82), 0) ? listed({TX(92), Value(10.0), Value(17.0)}) : (less(r_44995, Value(0.94), 0) ? listed({TX(70), Value(8.0), Value(14.0)}) : listed({TX(77), Value(1.5), Value(3.0)}))));
}
// valley 16143
Value w6739(const Call& c) { Globals& G = *now_; (void)c;     Value X_45489 = c[0]; Value z_45490 = c[1]; Value base9_45491 = c[2]; Value k_45492 = c[3]; Value sd_45493 = c[4]; Value w_45494 = c[5]; Value land_45495 = c[6]; 
Value R3_45496 = ({ const Value t98597[] = {sd_45493, add(Value(1430.0), k_45492), Value((num(X_45489) / ((num(z_45490) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t98597, uint32_t(3)); }); Value q2_45497 = ({ const Value t98598[] = {sd_45493, add(Value(1440.0), k_45492), Value((num(X_45489) / ((num(z_45490) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t98598, uint32_t(3)); }); Value B8_45498 = ({ const Value t98599[] = {w_45494, X_45489}; call(G.far2_345, undefined, t98599, uint32_t(2)); });
Value T4_45499 = ({ const Value t98600[] = {sd_45493, X_45489}; call(G.terrace_509, undefined, t98600, uint32_t(2)); });
if (less(z_45490, Value(60.0), 0)) {
return ({ Value t98603 = ({ const Value t98601[] = {Value(({ double t98602 = (G.WATER_507 + 2.0); Jmax(t98602, (num(base9_45491) - 7.0)); })), Value((num(base9_45491) - 0.5)), T4_45499}; call(G.mix_26, undefined, t98601, uint32_t(3)); }); add(t98603, Value((0.5 * num(q2_45497)))); });
}
if (less(z_45490, Value(80.0), 0)) {
return ({ Value t98606 = ({ const Value t98604[] = {Value((G.WATER_507 + 2.0)), Value(({ double t98605 = (G.WATER_507 + 2.0); Jmax(t98605, (num(base9_45491) - 5.0)); })), T4_45499}; call(G.mix_26, undefined, t98604, uint32_t(3)); }); add(t98606, Value((0.6 * num(q2_45497)))); });
}
if (less(z_45490, Value(120.0), 0)) {
return ({ double t98608 = G.WATER_507; add(Value(t98608), (less(({ const Value t98607[] = {sd_45493, Value(1450.0), Value((num(X_45489) / 700.0))}; call(G.noise_30, undefined, t98607, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_45497) : Value((-3.0)))); });
}
if (less(z_45490, Value(200.0), 0)) {
return Value((G.WATER_507 - 4.0));
}
if (less(z_45490, Value(300.0), 0)) {
return Value((less(B8_45498, Value(262.0), 0) ? ({ double t98609 = (G.WATER_507 + 2.5); (t98609 + (1.5 * num(q2_45497))); }) : (G.WATER_507 - 4.0)));
}
if (less(z_45490, Value(600.0), 0)) {
return Value(({ double t98611 = ({ double t98610 = (G.WATER_507 + 6.0); (t98610 + (9.0 * num(add(R3_45496, Value(0.5))))); }); (t98611 + (2.0 * num(q2_45497))); }));
}
Value hill_45500 = ({ const Value t98612[] = {sd_45493, Value(1460.0), Value((num(X_45489) / 2300.0))}; call(G.noise_30, undefined, t98612, uint32_t(3)); });
if (less(z_45490, Value(1200.0), 0)) {
return Value(({ double t98614 = ({ double t98613 = (G.WATER_507 + 66.0); (t98613 + (30.0 * num(add(R3_45496, Value((num(hill_45500) * 0.7)))))); }); (t98614 + (7.0 * num(q2_45497))); }));
}
if (less(z_45490, Value(2400.0), 0)) {
return Value(({ double t98616 = ({ double t98615 = (G.WATER_507 + 138.0); (t98615 + (34.0 * num(R3_45496))); }); (t98616 + (9.0 * num(q2_45497))); }));
}
return Value(({ double t98620 = ({ double t98619 = ({ double t98618 = ({ double t98617 = G.WATER_507; (t98617 + (less(z_45490, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t98618 + (22.0 * num(R3_45496))); }); (t98619 + (8.0 * num(q2_45497))); }); (t98620 + (Jmax(0.0, (num(z_45490) - 6000.0)) * 0.004)); }));
}
// function 18827
Value w6848(const Call& c) { (void)c;   const Value s2_45800 = c.fn->held_()[0];  Value o_45813 = c[0]; 
return ({ const Value t99330 = ({ const Value t99328 = ({ const Value t99327 = ({ const Value t99326 = ({ const Value t99325 = get(o_45813, NM(2534), SITE(65028)); !truthy(t99325) ? t99325 : Value(less(get(o_45813, NM(85), SITE(65029)), Value(0.0), 1)); }); !truthy(t99326) ? t99326 : Value(!truthy(get(o_45813, NM(497), SITE(65030)))); }); !truthy(t99327) ? t99327 : Value(((num(get(o_45813, NM(81), SITE(65031))) - num(s2_45800)) < 260.0)); }); !truthy(t99328) ? t99328 : Value(((num(get(o_45813, NM(81), SITE(65032))) - num(s2_45800)) > (-650.0))); }); !truthy(t99330) ? t99330 : Value((({ Value t99329 = get(o_45813, NM(81), SITE(65033)); less(t99329, add(s2_45800, Value(30.0)), 0); }) || less(get(o_45813, NM(6), SITE(65034)), Value(0.1), 1))); });
}
// when 19991
Value w6971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46445 = c[0]; 
Value T4_46446 = get(self, NM(798), SITE(66670)); double d_46447 = ({ Value t100915 = get(o_46445, NM(81), SITE(66671)); (num(t100915) - num(get(T4_46446, NM(81), SITE(66672)))); }); double u_46448 = ({ Value t100917 = get(T4_46446, NM(141), SITE(66673)); (num(t100917) - ({ Value t100916 = get(o_46445, NM(141), SITE(66674)); (num(t100916) * num(get(o_46445, NM(85), SITE(66675)))); })); }); double L2_46449 = (num(({ Value t100918 = get(o_46445, NM(11), SITE(66676)); add(t100918, get(T4_46446, NM(11), SITE(66677))); })) / 2.0);
if ((std::fabs(d_46447) < L2_46449)) {
return listed({Value(0.0), Value(((u_46448 > 0.1) ? ((d_46447 + L2_46449) / u_46448) : 9.0))});
}
if (((d_46447 < 0.0) || (u_46448 < 0.1))) {
return null;
}
return listed({Value(((d_46447 - L2_46449) / u_46448)), Value(((d_46447 + L2_46449) / u_46448))});
}
// do 20113
Value w6980(const Call& c) { (void)c;   const Value H5_46527 = c.fn->held_()[0]; const Value how_46524 = c.fn->held_()[1]; const Value why_46525 = c.fn->held_()[2];  Value q2_46528 = c[0]; 
(void)({ const Value t101106 = H5_46527; ({ const Value t101107[] = {q2_46528, ({ const Value t101108 = H5_46527; ({ const Value t101109[] = {how_46524}; invoke(t101108, NM(1286), SITE(66858), t101109, uint32_t(1)); }); }), why_46525}; invoke(t101106, NM(2495), SITE(66859), t101107, uint32_t(3)); }); });
(void)({ const double t101110 = Jmax(num(get(q2_46528, NM(180), SITE(66860))), 0.7); set(q2_46528, NM(180), Value(t101110), SITE(66861)); t101110; });
return undefined;
}
// function 20495
Value w7010(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46690 = c[0]; 
return ({ const bool t101736 = !truthy(element(e_46690, 4.0)); t101736 ? Value(t101736) : ({ const Value t101733 = e_46690; const Value t101734 = element(t101733, Value(4.0)); ({ const Value t101735[] = {get(self, NM(907), SITE(67536))}; call(t101734, t101733, t101735, uint32_t(1)); }); }); });
}
// dance 21723
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value t_47123 = c[0]; 
double b_47124 = (num(t_47123) * 5.2);
return made(SHAPE(1246), {Value((0.87 + (0.03 * num(({ const Value t103031[] = {Value((b_47124 * 2.0))}; call(G.cos2_669, undefined, t103031, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t103032[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103032, uint32_t(1)); })))), Value((0.08 * num(({ const Value t103033[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103033, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t103034[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103034, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t103035[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103035, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t103036[] = {Value(0.0), ({ const Value t103037[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103037, uint32_t(1)); })}; call(G.max2_671, undefined, t103036, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t103038[] = {Value(0.0), Value((-num(({ const Value t103039[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103039, uint32_t(1)); }))))}; call(G.max2_671, undefined, t103038, uint32_t(2)); }))))})})});
}
// function 24979
Value w7211(const Call& c) { Globals& G = *now_; (void)c;     Value X_47419 = c[0]; 
return ({ const Value t103562[] = {G.TOP2_760, X_47419}; call(G.at2_762, undefined, t103562, uint32_t(2)); });
}
// hare 25316
Value w7219(const Call& c) { (void)c;     Value run9_47444 = c[0]; 
return Value((truthy(run9_47444) ? 1.5 : 0.93));
}
// function 25772
Value w7248(const Call& c) { (void)c;   const double r_47563 = num(c.fn->held_()[0]); const Value v2_47562 = c.fn->held_()[1]; const bool on13_47564 = truthy(c.fn->held_()[2]);  Value __47565 = c[0]; Value i_47566 = c[1]; 
{ double e_47567 = (-r_47563);
for (; (e_47567 <= r_47563); (e_47567 = (e_47567 + 1.0))) {
if (equal(({ const Value t103785 = element(v2_47562, add(i_47566, Value(e_47567))); !t103785.none() ? t103785 : element(v2_47562, i_47566); }), Value(on13_47564))) {
return Value(on13_47564);
}
} }
return Value(!on13_47564);
}
// flat 26930
Value w7349(const Call& c) { (void)c;     Value h4_47895 = c[0]; Value th_47896 = c[1]; Value t104712 = c[2]; if (t104712.undef()) t104712 = Value(17.0); Value w_47897 = t104712; 
return Value(function(w7350, "", 5, {w_47897, th_47896}, 2));
}
// function 30500
Value w7465(const Call& c) { (void)c;     Value q2_48322 = c[0]; 
return Value(({ const bool t106449 = true; set(q2_48322, NM(896), Value(t106449), SITE(71655)); t106449; }));
}
// until 34003
static Sleeper g7622(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_48825 = c[0]; Value t109153 = c[1]; if (t109153.undef()) t109153 = Value(60.0); Value most_48826 = t109153; 
Value t_48827 = Value(0.0);
while ((!truthy(call(f3_48825, undefined, nullptr, uint32_t(0))) && less(t_48827, most_48826, 0))) {
(void)(t_48827 = ({ Value t109154 = t_48827; add(t109154, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7622(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7622(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 34057
Value w7638(const Call& c) { (void)c; Value self = c.self;  const Value L2_48837 = c.fn->held_()[0];   
(void)({ const Value t109217 = L2_48837; ({ const Value t109218[] = {TX(1125), Value((-16.0)), self}; invoke(t109217, NM(870), SITE(73720), t109218, uint32_t(3)); }); });
return undefined;
}
// function 34179
Value w7654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_48895 = c.fn->held_()[0];  Value a2_48899 = c[0]; Value z_48900 = c[1]; Value dt_48901 = c[2]; Value now3_48902 = c[3]; Value t109415 = c[4]; if (t109415.undef()) t109415 = z_48900; Value car3_48903 = t109415; 
if (truthy(({ const Value t109416 = get(a2_48899, NM(924), SITE(73901)); !truthy(t109416) ? t109416 : Value(!truthy(get(a2_48899, NM(445), SITE(73902)))); }))) {
(void)({ const Value t109417 = guests2_48895; ({ const Value t109418[] = {get(a2_48899, NM(924), SITE(73903)), z_48900, dt_48901, now3_48902, car3_48903}; invoke(t109417, NM(2096), SITE(73904), t109418, uint32_t(5)); }); });
}
double sg_48904 = ({ const double t109420 = Jsign((less(({ const Value t109419[] = {Value((num(car3_48903) - num(z_48900)))}; call(G.abs7_975, undefined, t109419, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_48899, NM(74), SITE(73905))) - num(car3_48903)) : (num(get(a2_48899, NM(74), SITE(73906))) - num(z_48900)))); truthy(t109420) ? t109420 : 1.0; }); Value to_48905 = ({ Value t109421 = get(a2_48899, NM(74), SITE(73907)); add(t109421, Value(((sg_48904 * 0.8) * num(dt_48901)))); });
if (truthy(({ const bool t109425 = (less(to_48905, Value(24.6), 1) || less(to_48905, Value(7.6), 0)); t109425 ? Value(t109425) : ({ const bool t109424 = !truthy(now3_48902); !t109424 ? Value(t109424) : ({ const Value t109422 = self; ({ const Value t109423[] = {get(a2_48899, NM(0), SITE(73908)), to_48905}; invoke(t109422, NM(949), SITE(73909), t109423, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t109426 = to_48905; set(a2_48899, NM(74), t109426, SITE(73910)); t109426; });
(void)({ const double t109427 = 0.7; set(a2_48899, NM(2513), Value(t109427), SITE(73911)); t109427; });
(void)({ Value t109429; t109429 = ({ const Value t109430 = a2_48899; const Value t109431 = get(t109430, NM(1647), SITE(73912)); if (t109431.none()) goto L109428; ({ const Value t109432[] = {Value((0.8 * num(dt_48901))), Value(0.8)}; call(t109431, t109430, t109432, uint32_t(2)); }); }); L109428: t109429; });
return undefined;
}
// clothes 34601
Value w7741(const Call& c) { Globals& G = *now_; (void)c;     Value K_49180 = c[0]; Value a2_49181 = c[1]; 
return (!truthy(({ const Value t110189[] = {K_49180, a2_49181}; call(G.outside_994, undefined, t110189, uint32_t(2)); })) ? null : (truthy(get(a2_49181, NM(914), SITE(74650))) ? ({ const Value t110187 = ({ const Value t110184[] = {({ Value t110185 = G.BEASTS_772; element(t110185, get(a2_49181, NM(914), SITE(74648))); })}; call(G.DRESS_851, undefined, t110184, uint32_t(1)); }); !truthy(t110187) ? t110187 : ({ const Value t110186[] = {get(a2_49181, NM(1), SITE(74649))}; call(G.coat_852, undefined, t110186, uint32_t(1)); }); }) : ({ const Value t110188[] = {K_49180, a2_49181}; call(G.outfit_854, undefined, t110188, uint32_t(2)); })));
}
// Y 34651
double f7746(Value v_49195, Value y_49187, Value m3_49188) { 
return (num(y_49187) - (num(v_49195) * num(m3_49188)));
}
Value w7746(const Call& c) { (void)c; const Value y_49187 = c.fn->held_()[0]; const Value m3_49188 = c.fn->held_()[1]; return Value(f7746(c[0], y_49187, m3_49188)); }
// trolley 34953
Value w7798(const Call& c) { Globals& G = *now_; (void)c;     Value K_49585 = c[0]; Value a2_49586 = c[1]; Value x_49587 = c[2]; Value y_49588 = c[3]; Value m3_49589 = c[4]; Value t_49590 = c[5]; Value line8_49591 = c[6]; 
Value P14_49592 = ({ const Value t110703[] = {K_49585, a2_49586, x_49587, y_49588, m3_49589, line8_49591}; call(G.pen2_997, undefined, t110703, uint32_t(6)); });
(void)({ const Value t110704 = P14_49592; ({ const Value t110705[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t110706[] = {TX(376)}; call(t_49590, undefined, t110706, uint32_t(1)); }), Value(0.035)}; invoke(t110704, NM(195), SITE(74885), t110705, uint32_t(3)); }); });
(void)({ const Value t110707 = P14_49592; ({ const Value t110708[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_49586, NM(1690), SITE(74886))) ? ({ const Value t110709[] = {TX(411)}; call(t_49590, undefined, t110709, uint32_t(1)); }) : null)}; invoke(t110707, NM(242), SITE(74887), t110708, uint32_t(2)); }); });
(void)({ const Value t110710[] = {P14_49592, t_49590, Value((-0.32)), Value(0.08)}; call(G.wheel2_998, undefined, t110710, uint32_t(4)); });
(void)({ const Value t110711[] = {P14_49592, t_49590, Value(0.32), Value(0.08)}; call(G.wheel2_998, undefined, t110711, uint32_t(4)); });
return undefined;
}
// draw 35202
Value w7827(const Call& c) { (void)c;   const Value K_49782 = c.fn->held_()[0]; const Value g_49783 = c.fn->held_()[1];   
return f1418(K_49782, g_49783);
}
// draw 37881
Value w7900(const Call& c) { (void)c;     Value x_50161 = c[0]; Value w_50162 = c[1]; Value h4_50163 = c[2]; Value r_50164 = c[3]; 
double W6_50165 = 160.0; double H5_50166 = Jround(((160.0 * num(h4_50163)) / num(w_50162))); Value o_50167 = ({ const Value t112130 = x_50161; ({ const Value t112131[] = {Value(W6_50165), Value(H5_50166)}; invoke(t112130, NM(593), SITE(75987), t112131, uint32_t(2)); }); }); Value q2_50168 = ({ const Value t112132 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t112133[] = {Value(function(w7901, "", 0, {r_50164}, 2))}; invoke(t112132, NM(41), SITE(75988), t112133, uint32_t(1)); }); });
{ double j_50170 = 0.0;
for (; (j_50170 < H5_50166); (j_50170 = (j_50170 + 1.0))) {
{ double i_50171 = 0.0;
for (; (i_50171 < W6_50165); (i_50171 = (i_50171 + 1.0))) {
{
double u_50172 = (i_50171 / 26.0); double v_50173 = (j_50170 / 26.0);
for (Walk t112136(q2_50168); t112136.next();) { const Value t112137 = listOf(t112136.now()); Value a2_50177 = element(t112137, 0.0); Value b_50178 = element(t112137, 1.0); Value c3_50179 = element(t112137, 2.0); Value d_50180 = element(t112137, 3.0);
{
double U2_50181 = ({ double t112138 = u_50172; (t112138 + (0.8 * std::sin(num(add(Value(((v_50173 * num(c3_50179)) * 1.4)), a2_50177))))); });
(void)(v_50173 = ({ double t112139 = v_50173; (t112139 + (0.8 * std::sin(num(add(Value(((u_50172 * num(d_50180)) * 1.4)), b_50178))))); }));
(void)(u_50172 = U2_50181);
}
}
double t_50174 = ({ double t112140 = (u_50172 * 0.55); (t112140 + (v_50173 * 0.4)); }); double k_50175 = (({ double t112141 = (j_50170 * W6_50165); (t112141 + i_50171); }) * 4.0); double dark4_50176 = (0.62 + (0.2 * std::sin(v_50173)));
(void)({ const double t112142 = ((255.0 * dark4_50176) * (0.36 + (0.34 * std::cos((6.283 * t_50174))))); put(get(o_50167, NM(594), SITE(75989)), Value(k_50175), Value(t112142)); t112142; });
(void)({ const double t112143 = ((255.0 * dark4_50176) * (0.36 + (0.34 * std::cos((6.283 * (t_50174 + 0.33)))))); put(get(o_50167, NM(594), SITE(75990)), Value((k_50175 + 1.0)), Value(t112143)); t112143; });
(void)({ const double t112144 = ((255.0 * dark4_50176) * (0.45 + (0.36 * std::cos((6.283 * (t_50174 + 0.62)))))); put(get(o_50167, NM(594), SITE(75991)), Value((k_50175 + 2.0)), Value(t112144)); t112144; });
(void)({ const double t112145 = 255.0; put(get(o_50167, NM(594), SITE(75992)), Value((k_50175 + 3.0)), Value(t112145)); t112145; });
}
} }
} }
Value c2_50169 = ({ const Value t112146 = global(NM(30), SITE(75993)); ({ const Value t112147[] = {TX(303)}; invoke(t112146, NM(591), SITE(75994), t112147, uint32_t(1)); }); });
(void)({ const double t112148 = W6_50165; set(c2_50169, NM(51), Value(t112148), SITE(75995)); t112148; });
(void)({ const double t112149 = H5_50166; set(c2_50169, NM(338), Value(t112149), SITE(75996)); t112149; });
(void)({ const Value t112152 = ({ const Value t112150 = c2_50169; ({ const Value t112151[] = {TX(304)}; invoke(t112150, NM(592), SITE(75997), t112151, uint32_t(1)); }); }); ({ const Value t112153[] = {o_50167, Value(0.0), Value(0.0)}; invoke(t112152, NM(595), SITE(75998), t112153, uint32_t(3)); }); });
(void)({ const Value t112154 = TX(1475); set(x_50161, NM(1077), t112154, SITE(75999)); t112154; });
(void)({ const Value t112155 = x_50161; ({ const Value t112156[] = {c2_50169, Value(0.0), Value(0.0), w_50162, h4_50163}; invoke(t112155, NM(152), SITE(76000), t112156, uint32_t(5)); }); });
return undefined;
}
// draw 37903
Value w7902(const Call& c) { (void)c;     Value x_50182 = c[0]; Value w_50183 = c[1]; Value h4_50184 = c[2]; 
Value g_50185 = ({ const Value t112157 = x_50182; ({ const Value t112158[] = {Value(0.0), Value(0.0), w_50183, Value((num(h4_50184) * 0.8))}; invoke(t112157, NM(225), SITE(76001), t112158, uint32_t(4)); }); });
(void)({ const Value t112159 = listed({listed({TX(6352), Value(0.0)}), listed({TX(6353), Value(0.28)}), listed({TX(6354), Value(0.5)}), listed({TX(6355), Value(0.68)}), listed({TX(6356), Value(0.86)}), listed({TX(6357), Value(1.0)})}); ({ const Value t112160[] = {Value(function(w7903, "", 1, {g_50185}, 2))}; invoke(t112159, NM(12), SITE(76002), t112160, uint32_t(1)); }); });
(void)({ const Value t112161 = g_50185; set(x_50182, NM(49), t112161, SITE(76003)); t112161; });
(void)({ const Value t112162 = x_50182; ({ const Value t112163[] = {Value(0.0), Value(0.0), w_50183, h4_50184}; invoke(t112162, NM(235), SITE(76004), t112163, uint32_t(4)); }); });
return undefined;
}
// draw 37964
Value w7912(const Call& c) { Globals& G = *now_; (void)c;     Value x_50233 = c[0]; Value w_50234 = c[1]; Value h4_50235 = c[2]; Value r_50236 = c[3]; 
(void)({ const Value t112239 = TX(6387); set(x_50233, NM(49), t112239, SITE(76041)); t112239; });
(void)({ const Value t112240 = x_50233; ({ const Value t112241[] = {Value(0.0), Value(0.0), w_50234, h4_50235}; invoke(t112240, NM(235), SITE(76042), t112241, uint32_t(4)); }); });
(void)({ const Value t112242[] = {x_50233, w_50234, h4_50235, r_50236, listed({TX(6388), TX(6389), TX(6390)}), Value(46.0), Value(0.14)}; call(G.cloudy_1070, undefined, t112242, uint32_t(7)); });
{ double i_50237 = 0.0;
for (; (i_50237 < 300.0); (i_50237 = (i_50237 + 1.0))) {
{
(void)({ const Value t112245 = ({ Value t112244 = listed({TX(6391), TX(6392), TX(6393)}); element(t112244, Jmod(i_50237, 3.0)); }); set(x_50233, NM(49), t112245, SITE(76043)); t112245; });
(void)({ const double t112246 = 0.55; set(x_50233, NM(151), Value(t112246), SITE(76044)); t112246; });
(void)({ const Value t112247 = x_50233; invoke(t112247, NM(132), SITE(76045), nullptr, uint32_t(0)); });
(void)({ const Value t112248 = x_50233; ({ const Value t112249[] = {Value((num(call(r_50236, undefined, nullptr, uint32_t(0))) * num(w_50234))), Value((num(h4_50235) * (1.0 - Jpow(num(call(r_50236, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_50236, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t112248, NM(146), SITE(76046), t112249, uint32_t(5)); }); });
(void)({ const Value t112250 = x_50233; invoke(t112250, NM(134), SITE(76047), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t112251 = 1.0; set(x_50233, NM(151), Value(t112251), SITE(76048)); t112251; });
return undefined;
}
// function 38030
Value w7916(const Call& c) { Globals& G = *now_; (void)c;     const Value t112313 = listOf(c[0]); Value n3_50262 = element(t112313, 0.0); Value c2_50263 = element(t112313, 1.0); 
return made(SHAPE(1357), {n3_50262, c2_50263, G.SILVER_1059, TX(6341)});
}
// function 43220
Value w8024(const Call& c) { (void)c;   const double x_50639 = num(c.fn->held_()[0]);  Value t_50657 = c[0]; 
return Value((less(Value(x_50639), get(t_50657, NM(81), SITE(76651)), 1) && less(Value(x_50639), get(t_50657, NM(82), SITE(76652)), 0)));
}
// free4 43317
Value w8047(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_50766 = c[0]; Value b_50767 = c[1]; 
Value p_50768 = ({ const Value t113387 = self; ({ const Value t113388[] = {a2_50766}; invoke(t113387, NM(351), SITE(76795), t113388, uint32_t(1)); }); }); Value q2_50769 = ({ const Value t113389 = self; ({ const Value t113390[] = {b_50767}; invoke(t113389, NM(351), SITE(76796), t113390, uint32_t(1)); }); });
return (({ Value t113391 = get(p_50768, NM(167), SITE(76797)); equal(t113391, get(q2_50769, NM(167), SITE(76798))); }) ? p_50768 : null);
}
// function 44557
Value w8135(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_51317 = num(c.fn->held_()[0]); const Value W6_51312 = c.fn->held_()[1]; const Value s2_51316 = c.fn->held_()[2]; const Value ph_51314 = c.fn->held_()[3]; const Value bow4_51318 = c.fn->held_()[4]; const Value tilt2_51319 = c.fn->held_()[5]; const Value steps3_51320 = c.fn->held_()[6];  Value x_51321 = c[0]; Value y_51322 = c[1]; 
double u_51323 = ({ double t114245 = (num(x_51321) - mid6_51317); (t114245 / (num(W6_51312) * 0.5)); }); Value m3_51324 = ({ const Value t114246[] = {add(Value((num(x_51321) * 0.22)), s2_51316), Value(({ double t114247 = (num(y_51322) * 0.3); (t114247 + (num(ph_51314) * 0.01)); }))}; call(G.fb_1196, undefined, t114246, uint32_t(2)); }); Value n3_51325 = ({ const Value t114248[] = {({ Value t114249 = add(Value((num(x_51321) * 0.9)), s2_51316); add(t114249, Value((0.2 * num(m3_51324)))); }), Value((num(y_51322) * 1.1))}; call(G.fb_1196, undefined, t114248, uint32_t(2)); }); Value f3_51326 = ({ const Value t114250[] = {Value(({ double t114251 = (num(x_51321) * 2.6); (t114251 + (0.3 * num(n3_51325))); })), add(Value((num(y_51322) * 2.2)), s2_51316)}; call(G.fb_1196, undefined, t114250, uint32_t(2)); }); Value e_51327 = ({ const Value t114252[] = {Value((num(x_51321) * 6.5)), add(Value((num(y_51322) * 4.0)), s2_51316)}; call(G.fb_1196, undefined, t114252, uint32_t(2)); }); double base9_51328 = ({ double t114254 = ({ double t114253 = (0.44 - (num(bow4_51318) * Jpow(std::fabs(u_51323), 1.7))); (t114253 + (num(tilt2_51319) * u_51323)); }); (t114254 + (0.05 * num(m3_51324))); }); double rag_51329 = ({ double t114259 = ({ double t114256 = ({ double t114255 = (0.044 * num(n3_51325)); (t114255 + (0.04 * num(f3_51326))); }); (t114256 + (0.008 * num(e_51327))); }); (t114259 * (1.0 + (1.1 * num(({ const Value t114257[] = {Value((0.5 + (1.6 * num(({ const Value t114258[] = {add(Value((num(x_51321) * 0.35)), s2_51316), Value(3.3)}; call(G.fb_1196, undefined, t114258, uint32_t(2)); })))))}; call(G.clamp_25, undefined, t114257, uint32_t(1)); }))))); }); double d_51330 = ((num(y_51322) - base9_51328) - rag_51329); Value t_51331 = ({ const Value t114260[] = {Value(((num(y_51322) - base9_51328) / Jmax(0.1, (0.92 - base9_51328))))}; call(G.clamp_25, undefined, t114260, uint32_t(1)); }); double w_51332 = ({ double t114262 = ({ double t114261 = (((num(steps3_51320) * M_PI) * 2.0) * Jpow(num(t_51331), 0.8)); (t114261 + (1.8 * num(m3_51324))); }); (t114262 + (0.8 * num(n3_51325))); }); double step3_51333 = (0.5 + (0.5 * std::sin(w_51332)));
(void)(G.A_1198 = Value((({ Value t114266 = ({ const Value t114263[] = {Value(d_51330), Value((-0.03)), Value(0.06)}; call(G.ease_28, undefined, t114263, uint32_t(3)); }); (num(t114266) * (1.0 - num(({ const Value t114264[] = {({ Value t114265 = add(y_51322, Value((0.1 * num(m3_51324)))); add(t114265, Value((0.05 * num(n3_51325)))); }), Value(0.62), Value(0.98)}; call(G.ease_28, undefined, t114264, uint32_t(3)); })))); }) * (0.8 + (0.2 * step3_51333)))));
(void)(G.A_1198 = Value(({ Value t114272 = G.A_1198; Jmax(num(t114272), ({ double t114271 = ({ double t114269 = (0.3 * num(({ const Value t114267[] = {Value(d_51330), Value((-0.16)), Value(0.02)}; call(G.ease_28, undefined, t114267, uint32_t(3)); }))); (t114269 * num(({ const Value t114268[] = {Value((0.4 + (1.6 * num(f3_51326))))}; call(G.clamp_25, undefined, t114268, uint32_t(1)); }))); }); (t114271 * (1.0 - num(({ const Value t114270[] = {y_51322, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t114270, uint32_t(3)); })))); })); })));
(void)(G.H2_1199 = Value(({ double t114274 = ({ double t114273 = ((0.055 * step3_51333) * (1.0 - (0.5 * num(t_51331)))); (t114273 + (0.02 * num(n3_51325))); }); (t114274 + (0.012 * num(f3_51326))); })));
(void)(G.O_1200 = ({ const Value t114275[] = {Value(({ double t114279 = (({ double t114278 = (1.05 - (0.8 * num(({ const Value t114276[] = {t_51331, Value(0.06), Value(0.4)}; call(G.ease_28, undefined, t114276, uint32_t(3)); })))); (t114278 + (0.5 * num(({ const Value t114277[] = {t_51331, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t114277, uint32_t(3)); })))); }) + (0.2 * (0.5 - step3_51333))); (t114279 + (0.12 * num(n3_51325))); }))}; call(G.clamp_25, undefined, t114275, uint32_t(1)); }));
return undefined;
}
// put5 46933
Value f8283(Value X_52278, Value f3_52279, Value a2_52280, Value c2_52256, Value x_52254, Value m3_52255, Value at11_52262) { if (missing(a2_52280)) a2_52280 = Value(1.0); 
if (less(a2_52280, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t116643 = c2_52256; invoke(t116643, NM(54), SITE(78806), nullptr, uint32_t(0)); });
(void)({ const Value t116644 = a2_52280; set(c2_52256, NM(151), t116644, SITE(78807)); t116644; });
(void)({ const Value t116645 = c2_52256; ({ const Value t116646[] = {add(x_52254, Value((num(X_52278) * num(m3_52255)))), ({ const Value t116647[] = {X_52278}; call(at11_52262, undefined, t116647, uint32_t(1)); })}; invoke(t116645, NM(153), SITE(78808), t116646, uint32_t(2)); }); });
(void)({ const Value t116648 = c2_52256; ({ const Value t116649[] = {m3_52255, Value((-num(m3_52255)))}; invoke(t116648, NM(128), SITE(78809), t116649, uint32_t(2)); }); });
(void)({ const double t116650 = (0.9 / num(m3_52255)); set(c2_52256, NM(135), Value(t116650), SITE(78810)); t116650; });
(void)call(f3_52279, undefined, nullptr, uint32_t(0));
(void)({ const Value t116651 = c2_52256; invoke(t116651, NM(61), SITE(78811), nullptr, uint32_t(0)); });
return undefined;
}
// bend 47604
Value w8333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52551 = c[0]; Value i_52552 = c[1]; Value name_52553 = c[2]; 
Value b_52554 = get(self, NM(2137), SITE(79528));
if ((less(b_52554, Value(0.035), 0) && less(b_52554, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_52555 = get(self, NM(94), SITE(79529)); double wave_52556 = ({ double t117573 = (0.72 + (0.38 * std::sin(num(({ double t117571 = ({ double t117570 = (num(x_52551) * 0.013); (t117570 + (num(t_52555) * (less(b_52554, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t117571), get(get(self, NM(736), SITE(79530)), NM(192), SITE(79531))); }))))); (t117573 + (0.14 * std::sin(({ double t117572 = (num(t_52555) * 5.1); (t117572 + (num(i_52552) * 2.3)); })))); });
return Value(({ double t117575 = ((num(b_52554) * 0.62) * wave_52556); (t117575 * num(({ const Value t117574 = element(G.STIFF_1299, name_52553); !t117574.none() ? t117574 : Value(0.8); }))); }));
}
// seen2 49490
bool f8459(Value q2_53699, Value tall2_53700, Value tan_53695) { 
double top2_53701 = (-9.0);
{ double p_53702 = 50.0;
for (; ({ double t119668 = p_53702; (t119668 < (num(q2_53699) - 1.0)); }); (void)(p_53702 = (p_53702 * 1.05))) {
(void)(top2_53701 = ({ double t119670 = top2_53701; Jmax(t119670, num(({ const Value t119669[] = {Value(p_53702)}; call(tan_53695, undefined, t119669, uint32_t(1)); }))); }));
} }
return ({ Value t119673 = ({ const Value t119671[] = {q2_53699}; call(tan_53695, undefined, t119671, uint32_t(1)); }); less(t119673, Value(({ double t119672 = top2_53701; (t119672 - ((0.06 * num(tall2_53700)) / num(q2_53699))); })), 3); });
}
// at 49511
Value w8460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53705 = c[0]; Value z_53706 = c[1]; 
double n3_53707 = 0.0;
while ((({ double t119674 = n3_53707; (t119674 < (num(lengthOf(G.Z3_1380, SITE(81181))) - 1.0)); }) && less(({ Value t119675 = G.Z3_1380; element(t119675, (n3_53707 + 1.0)); }), z_53706, 3))) {
(n3_53707 = (n3_53707 + 1.0));
}
double u_53708 = (({ double t119681 = (n3_53707 + 1.0); less(Value(t119681), lengthOf(G.Z3_1380, SITE(81182)), 0); }) ? ({ double t119680 = (num(z_53706) - num(({ Value t119676 = G.Z3_1380; element(t119676, n3_53707); }))); (t119680 / ({ Value t119679 = ({ Value t119677 = G.Z3_1380; element(t119677, (n3_53707 + 1.0)); }); (num(t119679) - num(({ Value t119678 = G.Z3_1380; element(t119678, n3_53707); }))); })); }) : 0.0); Value a2_53709 = element(({ const Value t119682 = self; ({ const Value t119683[] = {X_53705, ({ Value t119684 = G.Z3_1380; element(t119684, n3_53707); }), Value((700.0 + n3_53707))}; invoke(t119682, NM(338), SITE(81183), t119683, uint32_t(3)); }); }), 0.0);
return ((u_53708 > 0.01) ? ({ const Value t119685[] = {a2_53709, element(({ const Value t119686 = self; ({ const Value t119687[] = {X_53705, ({ Value t119688 = G.Z3_1380; element(t119688, (n3_53707 + 1.0)); }), Value((701.0 + n3_53707))}; invoke(t119686, NM(338), SITE(81184), t119687, uint32_t(3)); }); }), 0.0), Value(u_53708)}; call(G.mix_26, undefined, t119685, uint32_t(3)); }) : a2_53709);
}
// poplar 49620
Value w8471(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53792 = c[0]; 
Value l_53793 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_53794 = 0.0;
for (; (i_53794 <= 6.0); (i_53794 = (i_53794 + 1.0))) {
(void)({ const Value t119814 = l_53793; ({ const Value t119815[] = {listed({Value(({ double t119817 = (-(0.085 + (0.03 * num(({ const Value t119816[] = {s2_53792, Value(i_53794)}; call(G.hash_29, undefined, t119816, uint32_t(2)); }))))); (t119817 * std::sin((M_PI * (0.12 + ((0.88 * i_53794) / 6.0))))); })), Value((0.1 + ((0.9 * i_53794) / 6.0)))})}; invoke(t119814, NM(5), SITE(81260), t119815, uint32_t(1)); }); });
} }
{ double i_53795 = 5.0;
for (; (i_53795 >= 0.0); (i_53795 = (i_53795 - 1.0))) {
(void)({ const Value t119819 = l_53793; ({ const Value t119820[] = {listed({Value(({ double t119822 = (0.085 + (0.03 * num(({ const Value t119821[] = {s2_53792, Value(i_53795), Value(1.0)}; call(G.hash_29, undefined, t119821, uint32_t(3)); })))); (t119822 * std::sin((M_PI * (0.12 + ((0.88 * i_53795) / 6.0))))); })), Value((0.1 + ((0.9 * i_53795) / 6.0)))})}; invoke(t119819, NM(5), SITE(81261), t119820, uint32_t(1)); }); });
} }
(void)({ const Value t119823 = l_53793; ({ const Value t119824[] = {listed({Value(0.015), Value(0.0)})}; invoke(t119823, NM(5), SITE(81262), t119824, uint32_t(1)); }); });
(void)({ const Value t119825 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_53793, NM(185), t119825, SITE(81263)); t119825; });
return l_53793;
}
// function 49758
Value w8496(const Call& c) { (void)c;   Box* l_53903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_53907 = c[0]; Value b_53908 = c[1]; 
return Value(less(lengthOf(({ const Value t120030 = l_53903->v; ({ const Value t120031[] = {a3_53907, b_53908}; invoke(t120030, NM(1321), SITE(81360), t120031, uint32_t(2)); }); }), SITE(81361)), Value(0.0), 1));
}
// warm5 55656
Value w8700(const Call& c) { (void)c;     Value K_55004 = c[0]; 
return Value(less(get(get(K_55004, NM(91), SITE(83040)), NM(70), SITE(83041)), Value(11.0), 1));
}
// function 58972
Value w9003(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56539 = c.fn->held_()[0]; const Value T4_56538 = c.fn->held_()[1]; const Value town2_56535 = c.fn->held_()[2];  Value K2_56540 = c[0]; Value P14_56541 = c[1]; 
if (truthy(({ const bool t126537 = (Jmod(num(({ Value t126534 = get(p_56539, NM(78), SITE(85345)); add(t126534, get(T4_56538, NM(192), SITE(85346))); })), 3.0) == 2.0); t126537 ? Value(t126537) : ({ const Value t126536 = town2_56535; !truthy(t126536) ? t126536 : ({ const Value t126535[] = {K2_56540, get(p_56539, NM(76), SITE(85347))}; call(G.atSign_1671, undefined, t126535, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t126538 = P14_56541; ({ const Value t126539[] = {Value(0.0), Value(0.0), Value(1.6), TX(77), get(p_56539, NM(78), SITE(85348))}; invoke(t126538, NM(221), SITE(85349), t126539, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t126540[] = {P14_56541, Value(0.0), Value((-0.1)), Value(({ double t126541 = (truthy(town2_56535) ? 10.0 : 8.0); (t126541 + (3.0 * num(get(p_56539, NM(155), SITE(85350))))); })), Value(double(i32(num(({ Value t126542 = get(p_56539, NM(78), SITE(85351)); add(t126542, get(T4_56538, NM(192), SITE(85352))); }))) & i32(15.0)))}; call(G.palm_1452, undefined, t126540, uint32_t(5)); });
if (truthy(({ const Value t126544 = ({ const Value t126543 = town2_56535; !truthy(t126543) ? t126543 : Value(less(get(get(K2_56540, NM(190), SITE(85353)), NM(179), SITE(85354)), Value(0.02), 1)); }); !truthy(t126544) ? t126544 : Value(!truthy(get(get(K2_56540, NM(92), SITE(85355)), NM(1311), SITE(85356)))); }))) {
(void)({ const Value t126545[] = {K2_56540, P14_56541, Value(function(w9004, "", 2, {p_56539, T4_56538}, 2))}; call(G.alive_1366, undefined, t126545, uint32_t(3)); });
}
return undefined;
}
// beds 60211
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value K_56772 = c[0]; Value P14_56773 = c[1]; Value l_56774 = c[2]; Value q2_56775 = c[3]; Value t126864 = c[4]; if (t126864.undef()) t126864 = Value(6.0); Value n3_56776 = t126864; Value t126865 = c[5]; if (t126865.undef()) t126865 = Value(0.3); Value al_56777 = t126865; 
(void)({ const Value t126866 = P14_56773; ({ const Value t126867[] = {l_56774, ({ const Value t126868 = K_56772; ({ const Value t126869[] = {q2_56775, Value(0.3)}; invoke(t126868, NM(245), SITE(85572), t126869, uint32_t(2)); }); })}; invoke(t126866, NM(203), SITE(85573), t126867, uint32_t(2)); }); });
Value xs_56778 = ({ const Value t126870 = l_56774; ({ const Value t126871[] = {Value(function(w9083, "", 1, {}, 2))}; invoke(t126870, NM(41), SITE(85574), t126871, uint32_t(1)); }); }); Value ys_56779 = ({ const Value t126872 = l_56774; ({ const Value t126873[] = {Value(function(w9084, "", 1, {}, 2))}; invoke(t126872, NM(41), SITE(85575), t126873, uint32_t(1)); }); }); double a2_56780 = num(({ const Value t126874 = global(NM(39), SITE(85576)); ({ Arr* t126875 = array(1); spread(t126875, xs_56778); const Value t126875r = invoke(t126874, NM(251), SITE(85577), t126875->a, uint32_t(t126875->n)); keep(t126875); t126875r; }); })); double b_56781 = num(({ const Value t126876 = global(NM(39), SITE(85578)); ({ Arr* t126877 = array(1); spread(t126877, xs_56778); const Value t126877r = invoke(t126876, NM(252), SITE(85579), t126877->a, uint32_t(t126877->n)); keep(t126877); t126877r; }); })); double y02_56782 = num(({ const Value t126878 = global(NM(39), SITE(85580)); ({ Arr* t126879 = array(1); spread(t126879, ys_56779); const Value t126879r = invoke(t126878, NM(251), SITE(85581), t126879->a, uint32_t(t126879->n)); keep(t126879); t126879r; }); })); double y12_56783 = num(({ const Value t126880 = global(NM(39), SITE(85582)); ({ Arr* t126881 = array(1); spread(t126881, ys_56779); const Value t126881r = invoke(t126880, NM(252), SITE(85583), t126881->a, uint32_t(t126881->n)); keep(t126881); t126881r; }); })); Value c2_56784 = get(K_56772, NM(99), SITE(85584));
(void)({ const Value t126882 = c2_56784; invoke(t126882, NM(54), SITE(85585), nullptr, uint32_t(0)); });
(void)({ const Value t126883 = P14_56773; ({ const Value t126884[] = {l_56774}; invoke(t126883, NM(202), SITE(85586), t126884, uint32_t(1)); }); });
(void)({ const Value t126885 = c2_56784; invoke(t126885, NM(254), SITE(85587), nullptr, uint32_t(0)); });
{ double e_56787 = 0.0;
for (; less(Value(e_56787), n3_56776, 0); (e_56787 = (e_56787 + 1.0))) {
{
double u_56788 = (({ double t126888 = e_56787; (t126888 + (0.5 * num(({ const Value t126887[] = {n3_56776, Value(e_56787)}; call(G.hash_29, undefined, t126887, uint32_t(2)); })))); }) / num(n3_56776)); Value y_56789 = ({ const Value t126889[] = {Value(y02_56782), Value(y12_56783), Value(u_56788)}; call(G.mix_26, undefined, t126889, uint32_t(3)); }); double h4_56790 = ({ double t126891 = ((y12_56783 - y02_56782) / num(n3_56776)); (t126891 * (0.24 + (0.3 * num(({ const Value t126890[] = {Value(e_56787), n3_56776}; call(G.hash_29, undefined, t126890, uint32_t(2)); }))))); }); Value p_56791 = Value(array());
{ double k_56792 = 0.0;
for (; (k_56792 <= 8.0); (k_56792 = (k_56792 + 1.0))) {
(void)({ const Value t126893 = p_56791; ({ const Value t126894[] = {listed({({ const Value t126895[] = {Value(a2_56780), Value(b_56781), Value((k_56792 / 8.0))}; call(G.mix_26, undefined, t126895, uint32_t(3)); }), ({ Value t126897 = add(y_56789, Value(h4_56790)); add(t126897, Value((((y12_56783 - y02_56782) * 0.012) * (num(({ const Value t126896[] = {Value(e_56787), Value(k_56792)}; call(G.hash_29, undefined, t126896, uint32_t(2)); })) - 0.5)))); })})}; invoke(t126893, NM(5), SITE(85588), t126894, uint32_t(1)); }); });
} }
{ double k_56793 = 8.0;
for (; (k_56793 >= 0.0); (k_56793 = (k_56793 - 1.0))) {
(void)({ const Value t126899 = p_56791; ({ const Value t126900[] = {listed({({ const Value t126901[] = {Value(a2_56780), Value(b_56781), Value((k_56793 / 8.0))}; call(G.mix_26, undefined, t126901, uint32_t(3)); }), add(y_56789, Value((((y12_56783 - y02_56782) * 0.012) * (num(({ const Value t126902[] = {Value(e_56787), Value(k_56793), Value(1.0)}; call(G.hash_29, undefined, t126902, uint32_t(3)); })) - 0.5))))})}; invoke(t126899, NM(5), SITE(85589), t126900, uint32_t(1)); }); });
} }
(void)({ const Value t126903 = P14_56773; ({ const Value t126904[] = {p_56791}; invoke(t126903, NM(202), SITE(85590), t126904, uint32_t(1)); }); });
(void)({ const Value t126909 = ({ const Value t126905 = K_56772; ({ const Value t126906[] = {({ const Value t126907 = get(K_56772, NM(190), SITE(85591)); ({ const Value t126908[] = {(truthy(double(i32(e_56787) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t126907, NM(229), SITE(85592), t126908, uint32_t(1)); }); }), Value((num(al_56777) * (0.3 + (0.7 * num(get(get(K_56772, NM(190), SITE(85593)), NM(223), SITE(85594)))))))}; invoke(t126905, NM(188), SITE(85595), t126906, uint32_t(2)); }); }); set(c2_56784, NM(49), t126909, SITE(85596)); t126909; });
(void)({ const Value t126910 = c2_56784; invoke(t126910, NM(134), SITE(85597), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t126911 = c2_56784; invoke(t126911, NM(61), SITE(85598), nullptr, uint32_t(0)); });
return undefined;
}
// L2 61635
Value f9217(Value l_57652, double w_57653, Value k_57654, Value c2_57646, Value x_57648, Value d_57644, double m3_57647, Value y_57649, Value K_57641) { 
(void)({ const Value t129417 = c2_57646; invoke(t129417, NM(132), SITE(87080), nullptr, uint32_t(0)); });
(void)({ const Value t129418 = l_57652; ({ const Value t129419[] = {Value(function(w9218, "", 2, {c2_57646, x_57648, d_57644, Value(m3_57647), y_57649}, 2))}; invoke(t129418, NM(12), SITE(87081), t129419, uint32_t(1)); }); });
(void)({ const double t129420 = w_57653; set(c2_57646, NM(135), Value(t129420), SITE(87082)); t129420; });
(void)({ const Value t129425 = ({ const Value t129421 = K_57641; ({ const Value t129422[] = {({ const Value t129423 = get(K_57641, NM(190), SITE(87083)); ({ const Value t129424[] = {k_57654}; invoke(t129423, NM(229), SITE(87084), t129424, uint32_t(1)); }); })}; invoke(t129421, NM(188), SITE(87085), t129422, uint32_t(1)); }); }); set(c2_57646, NM(131), t129425, SITE(87086)); t129425; });
(void)({ const Value t129426 = c2_57646; invoke(t129426, NM(136), SITE(87087), nullptr, uint32_t(0)); });
return undefined;
}
// snowy6 61661
Value w9222(const Call& c) { (void)c;     Value K_57669 = c[0]; 
return Value(less(get(K_57669, NM(300), SITE(87112)), Value(0.4), 1));
}
// boulders 61848
Value w9251(const Call& c) { Globals& G = *now_; (void)c;     Value K_57830 = c[0]; Value q2_57831 = c[1]; Value T4_57832 = c[2]; 
Value P14_57833 = f89(K_57830, T4_57832, undefined); double n3_57834 = (3.0 + double(i32((num(({ const Value t129781 = T4_57832; ({ const Value t129782[] = {Value(1.0)}; invoke(t129781, NM(97), SITE(87365), t129782, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_57835 = ({ Value t129784; t129784 = ({ const Value t129785 = get(K_57830, NM(10), SITE(87366)); if (t129785.none()) goto L129783; get(t129785, NM(2788), SITE(87367)); }); L129783: t129784; }); Value c2_57836 = (truthy(g_57835) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t129786 = K_57830; ({ const Value t129787[] = {({ const Value t129788 = get(K_57830, NM(190), SITE(87368)); ({ const Value t129789[] = {({ const Value t129794 = ({ Value t129791; t129791 = ({ const Value t129793 = ({ Value t129792 = get(K_57830, NM(344), SITE(87369)); element(t129792, get(get(K_57830, NM(91), SITE(87370)), NM(348), SITE(87371))); }); if (t129793.none()) goto L129790; get(t129793, NM(308), SITE(87372)); }); L129790: t129791; }); truthy(t129794) ? t129794 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t129788, NM(229), SITE(87373), t129789, uint32_t(1)); }); }), Value(0.2)}; invoke(t129786, NM(245), SITE(87374), t129787, uint32_t(2)); }); }));
(void)({ const Value t129795 = T4_57832; ({ const Value t129796[] = {get(T4_57832, NM(0), SITE(87375)), get(T4_57832, NM(33), SITE(87376)), Value(3.4)}; invoke(t129795, NM(281), SITE(87377), t129796, uint32_t(3)); }); });
{ double e_57837 = 0.0;
for (; (e_57837 < n3_57834); (e_57837 = (e_57837 + 1.0))) {
(void)({ const Value t129798[] = {P14_57833, ({ double t129801 = (((e_57837 - (n3_57834 / 2.0)) + 0.5) * 2.0); add(Value(t129801), ({ const Value t129799 = T4_57832; ({ const Value t129800[] = {Value((e_57837 + 3.0))}; invoke(t129799, NM(97), SITE(87378), t129800, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_57837, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t129802 = T4_57832; ({ const Value t129803[] = {Value((e_57837 + 9.0))}; invoke(t129802, NM(97), SITE(87379), t129803, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t129804 = T4_57832; ({ const Value t129805[] = {Value((e_57837 + 15.0))}; invoke(t129804, NM(97), SITE(87380), t129805, uint32_t(1)); }); }))))), ({ Value t129806 = get(q2_57831, NM(78), SITE(87381)); add(t129806, Value(e_57837)); }), c2_57836}; call(G.rockOf_1754, undefined, t129798, uint32_t(7)); });
} }
(void)({ const Value t129807[] = {P14_57833, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t129808 = T4_57832; ({ const Value t129809[] = {Value(30.0)}; invoke(t129808, NM(97), SITE(87382), t129809, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_57831, NM(78), SITE(87383)), Value(40.0)), c2_57836}; call(G.rockOf_1754, undefined, t129807, uint32_t(7)); });
return undefined;
}
// function 62517
Value w9327(const Call& c) { (void)c;   const Value K_58227 = c.fn->held_()[0]; const Value q2_58228 = c.fn->held_()[1];  Value X_58233 = c[0]; 
return ({ const Value t130755 = get(K_58227, NM(62), SITE(87946)); ({ const Value t130756[] = {X_58233, get(q2_58228, NM(74), SITE(87947))}; invoke(t130755, NM(6), SITE(87948), t130756, uint32_t(2)); }); });
}
// function 64260
Value w9463(const Call& c) { (void)c;     const Value t132732 = listOf(c[0]); Value a2_59051 = element(t132732, 0.0); Value b_59052 = element(t132732, 1.0); 
return listed({a2_59051, Value((num(b_59052) - 0.008))});
}
// parasol 64731
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value K_59329 = c[0]; Value P14_59330 = c[1]; Value x_59331 = c[2]; Value col_59332 = c[3]; 
(void)({ const Value t133108 = P14_59330; ({ const Value t133109[] = {listed({listed({listed({x_59331, Value(0.0)}), listed({x_59331, Value(2.2)})})}), get(K_59329, NM(196), SITE(89264)), Value(1.2)}; invoke(t133108, NM(205), SITE(89265), t133109, uint32_t(3)); }); });
(void)({ const Value t133110 = P14_59330; ({ const Value t133111[] = {listed({listed({Value((num(x_59331) - 1.2)), Value(1.9)}), listed({Value((num(x_59331) - 0.7)), Value(2.3)}), listed({x_59331, Value(2.45)}), listed({add(x_59331, Value(0.7)), Value(2.3)}), listed({add(x_59331, Value(1.2)), Value(1.9)})}), col_59332}; invoke(t133110, NM(203), SITE(89266), t133111, uint32_t(2)); }); });
(void)({ const Value t133112 = P14_59330; ({ const Value t133113[] = {listed({listed({Value((num(x_59331) - 0.4)), Value(1.92)}), listed({Value((num(x_59331) - 0.25)), Value(2.38)}), listed({x_59331, Value(2.45)}), listed({add(x_59331, Value(0.25)), Value(2.38)}), listed({add(x_59331, Value(0.4)), Value(1.92)})}), ({ const Value t133114 = K_59329; ({ const Value t133115[] = {G.WHITE10_1824, Value(0.55)}; invoke(t133114, NM(188), SITE(89267), t133115, uint32_t(2)); }); }), Value(false)}; invoke(t133112, NM(203), SITE(89268), t133113, uint32_t(3)); }); });
return undefined;
}
// function 65497
Value w9661(const Call& c) { (void)c;   const Value K_59918 = c.fn->held_()[0]; const Value i_59919 = c.fn->held_()[1];   
{ double j_59929 = 0.0;
for (; (j_59929 < 7.0); (j_59929 = (j_59929 + 1.0))) {
{
double u_59930 = ({ double t134687 = (num(get(K_59918, NM(94), SITE(90268))) * 0.22); (t134687 + (j_59929 * 1.9)); });
(void)({ const Value t134688 = K_59918; ({ const Value t134689[] = {add(add(get(i_59919, NM(81), SITE(90269)), Value(6.0)), Value((13.0 * std::sin(u_59930)))), Value(({ double t134690 = (num(get(i_59919, NM(74), SITE(90270))) - 6.0); (t134690 + (j_59929 * 0.4)); })), ({ Obj* t134691 = object(6); copyInto(t134691, ({ const Value t134692 = K_59918; ({ const Value t134693[] = {Value(Jmod(num(({ Value t134694 = get(i_59919, NM(72), SITE(90271)); add(t134694, Value(j_59929)); })), 89.0))}; invoke(t134692, NM(323), SITE(90272), t134693, uint32_t(1)); }); })); t134691->put(NM(107), Value(0.7)); t134691->put(NM(102), TX(7185)); t134691->put(NM(103), TX(7186)); t134691->put(NM(85), Value(((std::cos(u_59930) > 0.0) ? 1.0 : (-1.0)))); t134691->put(NM(79), Value(({ double t134695 = (num(get(K_59918, NM(94), SITE(90273))) * 7.0); (t134695 + j_59929); }))); Value{t134691}; })}; invoke(t134688, NM(96), SITE(90274), t134689, uint32_t(3)); }); });
}
} }
return undefined;
}
// waterfall 65838
Value w9697(const Call& c) { Globals& G = *now_; (void)c;     Value K_60139 = c[0]; Value i_60140 = c[1]; Value T4_60141 = c[2]; 
if (!truthy(({ const Value t135449[] = {K_60139, i_60140, Value((-130.0)), Value(130.0)}; call(G.wide2_1857, undefined, t135449, uint32_t(4)); }))) {
return undefined;
}
const Value t135450 = K_60139; needObject(t135450); Value c2_60142 = get(t135450, NM(99), SITE(90840)); Value L2_60143 = get(t135450, NM(190), SITE(90841)); Value css11_60144 = get(t135450, NM(188), SITE(90842)); const Value t135451 = T4_60141; needObject(t135451); Value m3_60145 = get(t135451, NM(191), SITE(90843)); Value X_60146 = get(t135451, NM(76), SITE(90844)); Value r_60147 = get(t135451, NM(97), SITE(90845)); double y_60148 = ({ Value t135455 = get(T4_60141, NM(33), SITE(90846)); Jmin(num(t135455), num(({ const Value t135452 = K_60139; ({ const Value t135453[] = {Value(({ Value t135454 = get(K_60139, NM(575), SITE(90847)); (num(t135454) - (0.11 * num(get(i_60140, NM(74), SITE(90848))))); })), get(i_60140, NM(74), SITE(90849))}; invoke(t135452, NM(261), SITE(90850), t135453, uint32_t(2)); }); }))); }); double h4_60149 = (70.0 + (70.0 * num(({ const Value t135456[] = {Value(1.0)}; call(r_60147, undefined, t135456, uint32_t(1)); })))); double w_60150 = (90.0 + (50.0 * num(({ const Value t135457[] = {Value(2.0)}; call(r_60147, undefined, t135457, uint32_t(1)); })))); double full_60151 = (0.4 + (0.6 * num(({ const Value t135458[] = {K_60139}; call(G.green_1866, undefined, t135458, uint32_t(1)); })))); double n3_60153 = 18.0;
(void)({ const Value t135459 = c2_60142; invoke(t135459, NM(132), SITE(90851), nullptr, uint32_t(0)); });
{ double e_60158 = 0.0;
for (; (e_60158 <= n3_60153); (e_60158 = (e_60158 + 1.0))) {
{
double a2_60159 = (((e_60158 / n3_60153) * 2.0) - 1.0);
(void)({ const Value t135461 = c2_60142; ({ const Value t135462[] = {add(X_60146, Value((((a2_60159 * w_60150) * ((std::fabs(a2_60159) > 0.98) ? 1.22 : 1.0)) * num(m3_60145)))), Value((y_60148 - (((std::fabs(a2_60159) > 0.98) ? 0.0 : f9698(a2_60159, h4_60149, i_60140)) * num(m3_60145))))}; invoke(t135461, NM(138), SITE(90852), t135462, uint32_t(2)); }); });
}
} }
(void)({ const Value t135463 = c2_60142; ({ const Value t135464[] = {add(X_60146, Value(((w_60150 * 1.5) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135463, NM(138), SITE(90853), t135464, uint32_t(2)); }); });
(void)({ const Value t135465 = c2_60142; ({ const Value t135466[] = {Value((num(X_60146) - ((w_60150 * 1.5) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135465, NM(138), SITE(90854), t135466, uint32_t(2)); }); });
(void)({ const Value t135467 = c2_60142; invoke(t135467, NM(137), SITE(90855), nullptr, uint32_t(0)); });
(void)({ const Value t135473 = ({ const Value t135468 = T4_60141; ({ const Value t135469[] = {({ const Value t135470 = K_60139; ({ const Value t135471[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t135472[] = {K_60139}; call(G.green_1866, undefined, t135472, uint32_t(1)); }))))}; invoke(t135470, NM(189), SITE(90856), t135471, uint32_t(3)); }); })}; invoke(t135468, NM(197), SITE(90857), t135469, uint32_t(1)); }); }); set(c2_60142, NM(49), t135473, SITE(90858)); t135473; });
(void)({ const Value t135474 = c2_60142; invoke(t135474, NM(134), SITE(90859), nullptr, uint32_t(0)); });
(void)({ const Value t135475 = c2_60142; invoke(t135475, NM(54), SITE(90860), nullptr, uint32_t(0)); });
(void)({ const Value t135476 = c2_60142; invoke(t135476, NM(254), SITE(90861), nullptr, uint32_t(0)); });
{ double q2_60160 = 0.0;
for (; (q2_60160 < 5.0); (q2_60160 = (q2_60160 + 1.0))) {
{
(void)({ const Value t135478 = c2_60142; invoke(t135478, NM(132), SITE(90862), nullptr, uint32_t(0)); });
double b_60161 = (0.16 + (q2_60160 * 0.2));
{ double e_60162 = 0.0;
for (; (e_60162 <= n3_60153); (e_60162 = (e_60162 + 1.0))) {
{
double a2_60163 = (((e_60162 / n3_60153) * 2.0) - 1.0);
(void)({ const Value t135480 = c2_60142; const Value t135481 = element(t135480, (truthy(e_60162) ? TX(87) : TX(88))); ({ const Value t135482[] = {add(X_60146, Value((((a2_60163 * w_60150) * 1.3) * num(m3_60145)))), Value((y_60148 - (({ double t135485 = (f9698(a2_60163, h4_60149, i_60140) * b_60161); (t135485 + (2.0 * num(({ const Value t135483[] = {({ Value t135484 = get(i_60140, NM(72), SITE(90863)); add(t135484, Value(q2_60160)); }), Value(9.0), Value((a2_60163 * 8.0))}; call(G.noise_30, undefined, t135483, uint32_t(3)); })))); }) * num(m3_60145))))}; call(t135481, t135480, t135482, uint32_t(2)); }); });
}
} }
(void)({ const Value t135487 = ({ const Value t135486[] = {G.BLACK8_1826, Value(0.16)}; call(css11_60144, undefined, t135486, uint32_t(2)); }); set(c2_60142, NM(131), t135487, SITE(90864)); t135487; });
(void)({ const double t135488 = (((truthy(double(i32(q2_60160) & i32(1.0))) ? 3.0 : 7.0) * num(m3_60145)) + 0.5); set(c2_60142, NM(135), Value(t135488), SITE(90865)); t135488; });
(void)({ const Value t135489 = c2_60142; invoke(t135489, NM(136), SITE(90866), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t135490 = c2_60142; invoke(t135490, NM(61), SITE(90867), nullptr, uint32_t(0)); });
(void)({ const Value t135491 = c2_60142; invoke(t135491, NM(132), SITE(90868), nullptr, uint32_t(0)); });
{ double e_60164 = 0.0;
for (; (e_60164 <= 26.0); (e_60164 = (e_60164 + 1.0))) {
{
double a2_60165 = (((e_60164 / 26.0) * 2.0) - 1.0);
(void)({ const Value t135493 = c2_60142; ({ const Value t135494[] = {add(X_60146, Value((((a2_60165 * w_60150) * 1.5) * num(m3_60145)))), Value((y_60148 - (((18.0 + (9.0 * num(({ const Value t135495[] = {get(i_60140, NM(72), SITE(90869)), Value(e_60164)}; call(G.hash_29, undefined, t135495, uint32_t(2)); })))) * (1.0 - (a2_60165 * a2_60165))) * num(m3_60145))))}; invoke(t135493, NM(138), SITE(90870), t135494, uint32_t(2)); }); });
}
} }
(void)({ const Value t135496 = c2_60142; ({ const Value t135497[] = {add(X_60146, Value(((w_60150 * 3.4) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135496, NM(138), SITE(90871), t135497, uint32_t(2)); }); });
(void)({ const Value t135498 = c2_60142; ({ const Value t135499[] = {add(X_60146, Value(((w_60150 * 5.0) * num(m3_60145)))), Value((y_60148 + (90.0 * num(m3_60145))))}; invoke(t135498, NM(138), SITE(90872), t135499, uint32_t(2)); }); });
(void)({ const Value t135500 = c2_60142; ({ const Value t135501[] = {Value((num(X_60146) - ((w_60150 * 5.0) * num(m3_60145)))), Value((y_60148 + (90.0 * num(m3_60145))))}; invoke(t135500, NM(138), SITE(90873), t135501, uint32_t(2)); }); });
(void)({ const Value t135502 = c2_60142; ({ const Value t135503[] = {Value((num(X_60146) - ((w_60150 * 3.4) * num(m3_60145)))), Value((y_60148 + (40.0 * num(m3_60145))))}; invoke(t135502, NM(138), SITE(90874), t135503, uint32_t(2)); }); });
(void)({ const Value t135504 = c2_60142; invoke(t135504, NM(137), SITE(90875), nullptr, uint32_t(0)); });
(void)({ const Value t135510 = ({ const Value t135505 = T4_60141; ({ const Value t135506[] = {({ const Value t135507 = K_60139; ({ const Value t135508[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(92.0), Value(118.0), Value(66.0)}), Value((0.15 + (0.85 * num(({ const Value t135509[] = {K_60139}; call(G.green_1866, undefined, t135509, uint32_t(1)); })))))}; invoke(t135507, NM(189), SITE(90876), t135508, uint32_t(3)); }); })}; invoke(t135505, NM(197), SITE(90877), t135506, uint32_t(1)); }); }); set(c2_60142, NM(49), t135510, SITE(90878)); t135510; });
(void)({ const Value t135511 = c2_60142; invoke(t135511, NM(134), SITE(90879), nullptr, uint32_t(0)); });
double H5_60154 = f9698(0.0, h4_60149, i_60140); Value white2_60155 = ({ const Value t135512[] = {({ const Value t135513 = K_60139; ({ const Value t135514[] = {({ const Value t135515 = K_60139; ({ const Value t135516[] = {get(L2_60143, NM(238), SITE(90880)), get(L2_60143, NM(62), SITE(90881)), Value(0.4)}; invoke(t135515, NM(189), SITE(90882), t135516, uint32_t(3)); }); }), G.WHITE10_1824, Value((0.06 + (0.81 * num(get(L2_60143, NM(223), SITE(90883))))))}; invoke(t135513, NM(189), SITE(90884), t135514, uint32_t(3)); }); }), Value(0.92)}; call(css11_60144, undefined, t135512, uint32_t(2)); }); double W6_60156 = Jmax(1.3, ((4.0 * num(m3_60145)) * full_60151));
(void)({ const Value t135517 = TX(70); set(c2_60142, NM(130), t135517, SITE(90885)); t135517; });
(void)({ const Value t135518 = white2_60155; set(c2_60142, NM(131), t135518, SITE(90886)); t135518; });
(void)({ const double t135519 = W6_60156; set(c2_60142, NM(135), Value(t135519), SITE(90887)); t135519; });
(void)({ const Value t135520 = c2_60142; invoke(t135520, NM(132), SITE(90888), nullptr, uint32_t(0)); });
(void)({ const Value t135521 = c2_60142; ({ const Value t135522[] = {X_60146, Value((y_60148 - (H5_60154 * num(m3_60145))))}; invoke(t135521, NM(139), SITE(90889), t135522, uint32_t(2)); }); });
(void)({ const Value t135523 = c2_60142; ({ const Value t135524[] = {add(X_60146, Value((0.8 * num(m3_60145)))), Value((y_60148 - (14.0 * num(m3_60145))))}; invoke(t135523, NM(138), SITE(90890), t135524, uint32_t(2)); }); });
(void)({ const Value t135525 = c2_60142; invoke(t135525, NM(136), SITE(90891), nullptr, uint32_t(0)); });
(void)({ const double t135526 = (W6_60156 * 0.45); set(c2_60142, NM(135), Value(t135526), SITE(90892)); t135526; });
(void)({ const Value t135530 = ({ const Value t135527[] = {({ const Value t135528 = K_60139; ({ const Value t135529[] = {get(L2_60143, NM(238), SITE(90893)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t135528, NM(189), SITE(90894), t135529, uint32_t(3)); }); }), Value(0.7)}; call(css11_60144, undefined, t135527, uint32_t(2)); }); set(c2_60142, NM(131), t135530, SITE(90895)); t135530; });
(void)({ const Value t135531 = c2_60142; ({ const Value t135532[] = {listed({Value(4.0), Value(6.0)})}; invoke(t135531, NM(1093), SITE(90896), t135532, uint32_t(1)); }); });
(void)({ const double t135533 = ((-num(get(K_60139, NM(94), SITE(90897)))) * 22.0); set(c2_60142, NM(2806), Value(t135533), SITE(90898)); t135533; });
(void)({ const Value t135534 = c2_60142; invoke(t135534, NM(132), SITE(90899), nullptr, uint32_t(0)); });
(void)({ const Value t135535 = c2_60142; ({ const Value t135536[] = {X_60146, Value((y_60148 - (H5_60154 * num(m3_60145))))}; invoke(t135535, NM(139), SITE(90900), t135536, uint32_t(2)); }); });
(void)({ const Value t135537 = c2_60142; ({ const Value t135538[] = {add(X_60146, Value((0.8 * num(m3_60145)))), Value((y_60148 - (14.0 * num(m3_60145))))}; invoke(t135537, NM(138), SITE(90901), t135538, uint32_t(2)); }); });
(void)({ const Value t135539 = c2_60142; invoke(t135539, NM(136), SITE(90902), nullptr, uint32_t(0)); });
(void)({ const Value t135540 = c2_60142; ({ const Value t135541[] = {Value(array())}; invoke(t135540, NM(1093), SITE(90903), t135541, uint32_t(1)); }); });
(void)({ const Value t135542 = TX(647); set(c2_60142, NM(130), t135542, SITE(90904)); t135542; });
{ double e_60166 = 0.0;
for (; (e_60166 < 7.0); (e_60166 = (e_60166 + 1.0))) {
{
Value u_60167 = ({ Value t135544 = get(K_60139, NM(94), SITE(90905)); f45(t135544, 0.12, e_60166, Value(7.0), undefined); });
(void)({ const Value t135548 = ({ const Value t135545[] = {({ const Value t135546 = K_60139; ({ const Value t135547[] = {get(L2_60143, NM(238), SITE(90906)), G.WHITE10_1824, Value((0.06 + (0.54 * num(get(L2_60143, NM(223), SITE(90907))))))}; invoke(t135546, NM(189), SITE(90908), t135547, uint32_t(3)); }); }), Value(((0.22 * full_60151) * (1.0 - num(u_60167))))}; call(css11_60144, undefined, t135545, uint32_t(2)); }); set(c2_60142, NM(49), t135548, SITE(90909)); t135548; });
(void)({ const Value t135549 = c2_60142; invoke(t135549, NM(132), SITE(90910), nullptr, uint32_t(0)); });
(void)({ const Value t135550 = c2_60142; ({ const Value t135551[] = {add(X_60146, Value((((e_60166 - 3.0) * 4.0) * num(m3_60145)))), Value((y_60148 - ((12.0 + (num(u_60167) * 24.0)) * num(m3_60145)))), Value(((5.0 + (8.0 * num(u_60167))) * num(m3_60145))), Value(0.0), Value(G.TAU34_1823)}; invoke(t135550, NM(146), SITE(90911), t135551, uint32_t(5)); }); });
(void)({ const Value t135552 = c2_60142; invoke(t135552, NM(134), SITE(90912), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 67067
Value w9816(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60618 = c.fn->held_()[0]; const Value r_60621 = c.fn->held_()[1]; const Value P14_60619 = c.fn->held_()[2]; const Value mat5_60620 = c.fn->held_()[3];   
(void)f2521(S37_60618, (-1.0), 0.67, 1.0, 0.44, G.MANGO_1888, 5.0, MISSING);
if (less(({ const Value t136921[] = {Value(3.0)}; call(r_60621, undefined, t136921, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_60622 = 0.0;
for (; (e_60622 < 4.0); (e_60622 = (e_60622 + 1.0))) {
{
(void)({ const Value t136923 = P14_60619; ({ const Value t136924[] = {listed({listed({Value((0.02 + (e_60622 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_60622 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_60622 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_60622 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_60622 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_60622 * 0.4))), Value(0.67)})}), ({ const Value t136925[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_60620, undefined, t136925, uint32_t(1)); })}; invoke(t136923, NM(203), SITE(91734), t136924, uint32_t(2)); }); });
(void)({ const Value t136926[] = {S37_60618, Value((0.12 + (e_60622 * 0.4))), Value(1.02)}; call(G.tuft2_1895, undefined, t136926, uint32_t(3)); });
}
} }
} else {
(void)f2521(S37_60618, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_60623 = 0.0;
for (; (e_60623 < 4.0); (e_60623 = (e_60623 + 1.0))) {
(void)({ const Value t136928 = P14_60619; ({ const Value t136929[] = {listed({listed({Value(((-1.5) + (e_60623 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_60623 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_60623 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_60623 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_60623 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_60623 * 0.84))), Value(0.02)})}), ({ const Value t136930[] = {({ Value t136931 = listed({listed({Value(96.0), Value(134.0), Value(72.0)}), listed({Value(126.0), Value(158.0), Value(88.0)})}); element(t136931, double(i32(e_60623) & i32(1.0))); })}; call(mat5_60620, undefined, t136930, uint32_t(1)); })}; invoke(t136928, NM(203), SITE(91735), t136929, uint32_t(2)); }); });
} }
return undefined;
}
// sampans 68581
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K_61231 = c[0]; Value i_61232 = c[1]; Value T4_61233 = c[2]; 
const Value t138442 = T4_61233; needObject(t138442); Value r_61234 = get(t138442, NM(97), SITE(92648)); const Value t138443 = K_61231; needObject(t138443); Value c2_61235 = get(t138443, NM(99), SITE(92649)); double end_61236 = (less(({ Value t138446; t138446 = ({ const Value t138450 = get(({ Value t138449 = get(K_61231, NM(344), SITE(92652)); element(t138449, get(({ const Value t138447 = get(K_61231, NM(90), SITE(92653)); ({ const Value t138448[] = {get(i_61232, NM(81), SITE(92654)), Value(12.0)}; invoke(t138447, NM(6), SITE(92655), t138448, uint32_t(2)); }); }), NM(348), SITE(92656))); }), NM(394), SITE(92657)); if (t138450.none()) goto L138445; get(t138450, NM(395), SITE(92658)); }); L138445: t138446; }), Value(1.0), 1) ? (num(({ const Value t138444[] = {get(K_61231, NM(90), SITE(92650)), get(i_61232, NM(81), SITE(92651))}; call(G.far2_345, undefined, t138444, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_61236 < 130.0)) {
return undefined;
}
{ double j_61237 = 0.0;
for (; (j_61237 < 4.0); (j_61237 = (j_61237 + 1.0))) {
{
const Value t138456 = listOf(({ const Value t138452[] = {({ Value t138454 = get(K_61231, NM(94), SITE(92659)); add(t138454, Value((300.0 * num(({ const Value t138453[] = {Value((4.0 + j_61237))}; call(r_61234, undefined, t138453, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t138455[] = {Value(j_61237)}; call(r_61234, undefined, t138455, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_1712, undefined, t138452, uint32_t(4)); })); Value run9_61238 = element(t138456, 0.0); Value off3_61239 = element(t138456, 1.0); Value turned3_61240 = element(t138456, 2.0); Value z_61241 = add(Value((104.0 + (((end_61236 - 104.0) * j_61237) / 3.0))), off3_61239); double m3_61242 = ({ Value t138457 = get(K_61231, NM(154), SITE(92660)); (num(t138457) / num(add(z_61241, get(K_61231, NM(249), SITE(92661))))); }); Value P14_61243 = ({ const Value t138458[] = {K_61231, ({ const Value t138459 = K_61231; ({ const Value t138460[] = {add(get(i_61232, NM(81), SITE(92662)), run9_61238), z_61241}; invoke(t138459, NM(260), SITE(92663), t138460, uint32_t(2)); }); }), ({ const Value t138461 = K_61231; ({ const Value t138462[] = {({ const Value t138463[] = {K_61231}; call(G.level_1965, undefined, t138463, uint32_t(1)); }), z_61241}; invoke(t138461, NM(261), SITE(92664), t138462, uint32_t(2)); }); }), Value(m3_61242), get(T4_61233, NM(195), SITE(92665)), ({ const Value t138464[] = {turned3_61240, Value(0.4)}; call(G.broad_1713, undefined, t138464, uint32_t(2)); })}; call(G.pen4_1916, undefined, t138458, uint32_t(6)); });
(void)({ const double t138465 = 0.9; set(c2_61235, NM(135), Value(t138465), SITE(92666)); t138465; });
bool barge_61244 = ((j_61237 == 3.0) && less(({ const Value t138466[] = {Value(9.0)}; call(r_61234, undefined, t138466, uint32_t(1)); }), Value(0.7), 0));
if (barge_61244) {
{
(void)({ const Value t138467 = P14_61243; ({ const Value t138468[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t138469 = T4_61233; ({ const Value t138470[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t138469, NM(197), SITE(92667), t138470, uint32_t(1)); }); })}; invoke(t138467, NM(456), SITE(92668), t138468, uint32_t(2)); }); });
(void)({ const Value t138471 = P14_61243; ({ const Value t138472[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t138473 = T4_61233; ({ const Value t138474[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t138473, NM(197), SITE(92669), t138474, uint32_t(1)); }); })}; invoke(t138471, NM(204), SITE(92670), t138472, uint32_t(5)); }); });
(void)({ const Value t138475 = P14_61243; ({ const Value t138476[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t138477 = T4_61233; ({ const Value t138478[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t138477, NM(197), SITE(92671), t138478, uint32_t(1)); }); })}; invoke(t138475, NM(203), SITE(92672), t138476, uint32_t(2)); }); });
(void)({ const Value t138479 = P14_61243; ({ const Value t138480[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t138481[] = {K_61231, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138481, uint32_t(3)); })}; invoke(t138479, NM(204), SITE(92673), t138480, uint32_t(5)); }); });
(void)({ const Value t138482 = P14_61243; ({ const Value t138483[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t138484 = T4_61233; ({ const Value t138485[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t138484, NM(197), SITE(92674), t138485, uint32_t(1)); }); })}; invoke(t138482, NM(207), SITE(92675), t138483, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t138486[] = {K_61231, P14_61243, Value(0.0), Value(7.0), ({ const Value t138487 = T4_61233; ({ const Value t138488[] = {({ Value t138489 = G.TEAK_1955; element(t138489, j_61237); })}; invoke(t138487, NM(197), SITE(92676), t138488, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t138486, uint32_t(5)); });
if ((m3_61242 > 1.6)) {
{
Value Q_61245 = ({ const Value t138490[] = {K_61231, ({ const Value t138491 = P14_61243; ({ const Value t138492[] = {Value((-2.4))}; invoke(t138491, NM(76), SITE(92677), t138492, uint32_t(1)); }); }), ({ const Value t138493 = P14_61243; ({ const Value t138494[] = {Value(0.6)}; invoke(t138493, NM(198), SITE(92678), t138494, uint32_t(1)); }); }), Value(m3_61242), get(T4_61233, NM(195), SITE(92679)), get(P14_61243, NM(85), SITE(92680))}; call(G.pen4_1916, undefined, t138490, uint32_t(6)); }); double w_61246 = (std::sin(({ double t138495 = (num(get(K_61231, NM(94), SITE(92681))) * 1.6); (t138495 + j_61237); })) * 0.2);
(void)({ const Value t138496 = Q_61245; ({ const Value t138497[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t138498 = T4_61233; ({ const Value t138499[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t138498, NM(197), SITE(92682), t138499, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_61242)))}; invoke(t138496, NM(205), SITE(92683), t138497, uint32_t(3)); }); });
(void)({ const Value t138500 = Q_61245; ({ const Value t138501[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_61246 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_61246 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t138502 = T4_61233; ({ const Value t138503[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t138502, NM(197), SITE(92684), t138503, uint32_t(1)); }); })}; invoke(t138500, NM(203), SITE(92685), t138501, uint32_t(2)); }); });
(void)({ const Value t138504 = Q_61245; ({ const Value t138505[] = {listed({listed({listed({Value((0.2 + (w_61246 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_61246)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_61246)), Value(1.9)}), listed({Value((1.8 - w_61246)), Value((-0.7))})})}), get(T4_61233, NM(195), SITE(92686)), Value(1.0)}; invoke(t138504, NM(205), SITE(92687), t138505, uint32_t(3)); }); });
(void)({ const Value t138506[] = {K_61231, ({ const Value t138507 = Q_61245; ({ const Value t138508[] = {Value((0.1 + (w_61246 * 0.4)))}; invoke(t138507, NM(76), SITE(92688), t138508, uint32_t(1)); }); }), ({ const Value t138509 = P14_61243; ({ const Value t138510[] = {Value(0.6)}; invoke(t138509, NM(198), SITE(92689), t138510, uint32_t(1)); }); }), Value(m3_61242), Value(1.62), Value(0.3), z_61241}; call(G.cone4_1957, undefined, t138506, uint32_t(7)); });
}
}
}
}
(void)({ const Value t138511 = P14_61243; ({ const Value t138512[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t138513 = K_61231; ({ const Value t138514[] = {({ const Value t138515 = K_61231; ({ const Value t138516[] = {get(get(K_61231, NM(190), SITE(92690)), NM(195), SITE(92691)), G.WHITE12_1906, Value((0.4 * num(get(get(K_61231, NM(190), SITE(92692)), NM(223), SITE(92693)))))}; invoke(t138515, NM(189), SITE(92694), t138516, uint32_t(3)); }); }), Value(0.35)}; invoke(t138513, NM(188), SITE(92695), t138514, uint32_t(2)); }); }), Value(0.8)}; invoke(t138511, NM(205), SITE(92696), t138512, uint32_t(3)); }); });
if (less(get(get(K_61231, NM(190), SITE(92697)), NM(179), SITE(92698)), Value(0.01), 1)) {
(void)({ const Value t138517[] = {K_61231, P14_61243, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_1953, Value(0.9), Value(2.0)}; call(G.lampRow_1966, undefined, t138517, uint32_t(6)); });
}
}
} }
return undefined;
}
// atlas 71675
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value X_62944 = c[0]; Value z_62945 = c[1]; Value base9_62946 = c[2]; Value k_62947 = c[3]; Value sd_62948 = c[4]; 
Value n3_62949 = ({ const Value t143360[] = {sd_62948, k_62947, X_62944, z_62945}; call(G.roll_2031, undefined, t143360, uint32_t(4)); }); double off3_62950 = Jmax(0.0, (num(z_62945) - 45.0)); double low9_62951 = (({ double t143366 = (num(base9_62946) - ({ double t143363 = (5.0 * num(({ const Value t143361[] = {z_62945, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t143361, uint32_t(3)); }))); (t143363 * (1.0 - num(({ const Value t143362[] = {z_62945, Value(260.0), Value(420.0)}; call(G.ease_28, undefined, t143362, uint32_t(3)); })))); })); (t143366 + ({ Value t143365 = ({ const Value t143364[] = {z_62945, Value(260.0), Value(900.0)}; call(G.ease_28, undefined, t143364, uint32_t(3)); }); (num(t143365) * (34.0 + (30.0 * num(n3_62949)))); })); }) + (Jmin(off3_62950, 4000.0) * 0.02));
if (less(z_62945, Value(3000.0), 0)) {
return Value((low9_62951 + (less(z_62945, Value(1000.0), 1) ? (60.0 * num(({ const Value t143367[] = {({ const Value t143368[] = {sd_62948, add(k_62947, Value(300.0)), Value((num(X_62944) / ((num(z_62945) * 0.1) + 200.0)))}; call(G.noise_30, undefined, t143368, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_28, undefined, t143367, uint32_t(3)); }))) : 0.0)));
}
Value a2_62952 = ({ const Value t143369[] = {sd_62948, k_62947, Value((num(X_62944) / ((num(z_62945) * 0.13) + 900.0)))}; call(G.ridge3_2032, undefined, t143369, uint32_t(3)); }); Value b_62953 = ({ const Value t143370[] = {sd_62948, add(k_62947, Value(40.0)), Value((num(X_62944) / ((num(z_62945) * 0.04) + 260.0)))}; call(G.ridge3_2032, undefined, t143370, uint32_t(3)); });
return Value((low9_62951 + ({ double t143372 = (less(z_62945, Value(7000.0), 0) ? 300.0 : (less(z_62945, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t143372 * ({ double t143371 = (0.3 + (0.55 * Jpow(num(a2_62952), 1.5))); (t143371 + ((0.2 * num(b_62953)) * num(b_62953))); })); })));
}
// function 72258
Value w10156(const Call& c) { (void)c;     Value __63120 = c[0]; Value e_63121 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_63121) * 2.0)))}), listed({Value((134.0 - (num(e_63121) * 13.0))), Value(15.0)})});
}
// seafort 72629
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value K_63400 = c[0]; Value i_63401 = c[1]; Value T4_63402 = c[2]; 
Value P14_63403 = ({ const Value t144756[] = {K_63400, i_63401, T4_63402}; call(G.PT2_2025, undefined, t144756, uint32_t(3)); }); Value st4_63404 = ({ const Value t144757 = T4_63402; ({ const Value t144758[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t144757, NM(197), SITE(96569), t144758, uint32_t(1)); }); }); Value dk_63405 = ({ const Value t144759 = T4_63402; ({ const Value t144760[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t144759, NM(197), SITE(96570), t144760, uint32_t(1)); }); });
(void)({ const Value t144761 = P14_63403; ({ const Value t144762[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_63404}; invoke(t144761, NM(204), SITE(96571), t144762, uint32_t(5)); }); });

(void)f10193((-26.0), Value(26.0), Value(9.0), st4_63404, P14_63403);
for (Walk t144763(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t144763.next();) { const Value t144764 = listOf(t144763.now()); Value a2_63412 = element(t144764, 0.0); Value w_63413 = element(t144764, 1.0); Value h4_63414 = element(t144764, 2.0);
{
(void)({ const Value t144765 = P14_63403; ({ const Value t144766[] = {listed({listed({Value(((num(a2_63412) - num(w_63413)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_63412) - num(w_63413))), h4_63414}), listed({add(a2_63412, w_63413), h4_63414}), listed({add(add(a2_63412, w_63413), Value(0.5)), Value((-1.4))})}), dk_63405}; invoke(t144765, NM(203), SITE(96572), t144766, uint32_t(2)); }); });
(void)({ double t144767 = (num(a2_63412) - num(w_63413)); f10193(t144767, add(a2_63412, w_63413), h4_63414, dk_63405, P14_63403); });
(void)({ const Value t144768 = P14_63403; ({ const Value t144769[] = {Value((num(a2_63412) - 0.3)), Value((num(h4_63414) * 0.6)), Value(0.6), Value(1.4), ({ const Value t144770[] = {K_63400, Value(0.5)}; call(G.shade6_2026, undefined, t144770, uint32_t(2)); })}; invoke(t144768, NM(204), SITE(96573), t144769, uint32_t(5)); }); });
}
}
(void)({ const Value t144771 = P14_63403; ({ const Value t144772[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t144773 = T4_63402; ({ const Value t144774[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t144773, NM(197), SITE(96574), t144774, uint32_t(1)); }); })}; invoke(t144771, NM(456), SITE(96575), t144772, uint32_t(2)); }); });
(void)({ const Value t144775 = P14_63403; ({ const Value t144776[] = {({ const Value t144777[] = {get(i_63401, NM(72), SITE(96576)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t144777, uint32_t(7)); }), ({ const Value t144778 = T4_63402; ({ const Value t144779[] = {listed({Value(96.0), Value(122.0), Value(66.0)})}; invoke(t144778, NM(197), SITE(96577), t144779, uint32_t(1)); }); }), Value(false)}; invoke(t144775, NM(203), SITE(96578), t144776, uint32_t(3)); }); });
if (less(get(get(K_63400, NM(190), SITE(96579)), NM(179), SITE(96580)), Value(0.01), 1)) {
(void)({ const Value t144780[] = {K_63400, P14_63403, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2023, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144780, uint32_t(6)); });
}
for (Walk t144781(listed({Value((-17.0)), Value(12.0)})); t144781.next();) { Value a2_63415 = t144781.now();
(void)({ Value t144784 = add(get(i_63401, NM(81), SITE(96581)), a2_63415); double t144785 = (num(get(i_63401, NM(74), SITE(96582))) - 0.3); double t144786 = double(i32(num(a2_63415)) & i32(7.0)); Value t144787 = get(T4_63402, NM(197), SITE(96583)); Value t144788 = ({ 0.0; undefined; }); f2458(K_63400, TX(1905), t144784, Value(t144785), Value(9.0), Value(t144786), t144787, t144788, ({ const Value t144782 = P14_63403; ({ const Value t144783[] = {Value(0.0)}; invoke(t144782, NM(198), SITE(96584), t144783, uint32_t(1)); }); })); });
}
return undefined;
}
// caravan 72849
Value w10218(const Call& c) { Globals& G = *now_; (void)c;     Value K_63554 = c[0]; Value q2_63555 = c[1]; Value T4_63556 = c[2]; 
double dir_63557 = (less(({ const Value t145228 = T4_63556; ({ const Value t145229[] = {Value(1.0)}; invoke(t145228, NM(97), SITE(96862), t145229, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145231 = listOf(({ const Value t145230[] = {K_63554, T4_63556, Value(0.9), Value(36.0)}; call(G.pace2_2052, undefined, t145230, uint32_t(4)); })); Value u_63558 = element(t145231, 0.0); Value a2_63559 = element(t145231, 1.0); double n3_63560 = (3.0 + double(i32((num(({ const Value t145232 = T4_63556; ({ const Value t145233[] = {Value(2.0)}; invoke(t145232, NM(97), SITE(96863), t145233, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_63561 = get(T4_63556, NM(134), SITE(96864));
(void)({ const Value t145234[] = {K_63554, a2_63559, Value(function(w10219, "", 0, {K_63554, q2_63555, Value(dir_63557), u_63558, Value(n3_63560), T4_63556, f3_63561}, 2))}; call(G.faded_2053, undefined, t145234, uint32_t(3)); });
return undefined;
}
// species 74088
Value w10297(const Call& c) { (void)c;     Value r_63854 = c[0]; 
return (less(r_63854, Value(0.34), 0) ? listed({TX(1894), Value(3.0), Value(6.0)}) : (less(r_63854, Value(0.48), 0) ? listed({TX(61), Value(5.0), Value(9.0)}) : (less(r_63854, Value(0.62), 0) ? listed({TX(7217), Value(5.0), Value(9.0)}) : (less(r_63854, Value(0.7), 0) ? listed({TX(7329), Value(7.0), Value(12.0)}) : (less(r_63854, Value(0.92), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(1665), Value(0.8), Value(1.8)}))))));
}
// fair 74837
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value e_64131 = c[0]; 
return ({ const Value t146553 = ({ const Value t146552[] = {e_64131}; call(G.day12_2117, undefined, t146552, uint32_t(1)); }); !truthy(t146553) ? t146553 : Value(less(get(get(e_64131, NM(91), SITE(97622)), NM(69), SITE(97623)), Value(0.15), 0)); });
}
// dolphins 77287
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_65143 = c[0]; Value q2_65144 = c[1]; Value T4_65145 = c[2]; 
{ double j_65146 = 0.0;
for (; (j_65146 < 4.0); (j_65146 = (j_65146 + 1.0))) {
{
Value t0_65147 = ({ Value t149363 = ({ double t149362 = (num(get(K_65143, NM(94), SITE(99241))) * 0.3); add(Value(t149362), ({ const Value t149360 = T4_65145; ({ const Value t149361[] = {Value(j_65146)}; invoke(t149360, NM(97), SITE(99242), t149361, uint32_t(1)); }); })); }); add(t149363, Value((j_65146 * 0.11))); }); double t_65148 = Jmod(num(t0_65147), 1.0); Value X_65149 = ({ Value t149366 = ({ Value t149365 = get(q2_65144, NM(81), SITE(99243)); add(t149365, element(({ const Value t149364[] = {Value((std::floor(num(t0_65147)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2186, undefined, t149364, uint32_t(3)); }), 0.0)); }); add(t149366, Value((j_65146 * 4.0))); }); Value z_65150 = ({ Value t149367 = get(q2_65144, NM(74), SITE(99244)); add(t149367, Value((j_65146 * 3.0))); }); double m3_65151 = ({ Value t149368 = get(K_65143, NM(154), SITE(99245)); (num(t149368) / num(add(z_65150, get(K_65143, NM(249), SITE(99246))))); }); double u_65152 = (t_65148 / 0.34);
if ((u_65152 > 1.0)) {
{
continue;
}
}
double h4_65153 = ((std::sin((M_PI * u_65152)) * 1.5) - 0.4); double a2_65154 = (std::cos((M_PI * u_65152)) * 0.7); const Value t149369 = K_65143; needObject(t149369); Value c2_65155 = get(t149369, NM(99), SITE(99247));
Value x_65156 = ({ const Value t149370 = K_65143; ({ const Value t149371[] = {add(X_65149, Value((u_65152 * 4.0))), z_65150}; invoke(t149370, NM(260), SITE(99248), t149371, uint32_t(2)); }); }); Value y02_65157 = ({ const Value t149372 = K_65143; ({ const Value t149373[] = {Value(0.0), z_65150}; invoke(t149372, NM(261), SITE(99249), t149373, uint32_t(2)); }); });
(void)({ const Value t149374 = c2_65155; invoke(t149374, NM(54), SITE(99250), nullptr, uint32_t(0)); });
(void)({ const Value t149375 = c2_65155; invoke(t149375, NM(132), SITE(99251), nullptr, uint32_t(0)); });
(void)({ const Value t149376 = c2_65155; ({ const Value t149377[] = {Value((num(x_65156) - (5.0 * m3_65151))), Value((num(y02_65157) - (5.0 * m3_65151))), Value((10.0 * m3_65151)), Value((5.0 * m3_65151))}; invoke(t149376, NM(227), SITE(99252), t149377, uint32_t(4)); }); });
(void)({ const Value t149378 = c2_65155; invoke(t149378, NM(254), SITE(99253), nullptr, uint32_t(0)); });
(void)({ const Value t149379 = c2_65155; ({ const Value t149380[] = {x_65156, Value((num(y02_65157) - (h4_65153 * m3_65151)))}; invoke(t149379, NM(153), SITE(99254), t149380, uint32_t(2)); }); });
(void)({ const Value t149381 = c2_65155; ({ const Value t149382[] = {Value((-a2_65154))}; invoke(t149381, NM(526), SITE(99255), t149382, uint32_t(1)); }); });
Value P14_65158 = ({ const Value t149383[] = {K_65143, Value(0.0), Value(0.0), Value((m3_65151 * 1.15)), get(T4_65145, NM(196), SITE(99256))}; call(G.pen4_1916, undefined, t149383, uint32_t(5)); });
(void)({ const double t149384 = 0.8; set(c2_65155, NM(135), Value(t149384), SITE(99257)); t149384; });
(void)({ const Value t149385 = P14_65158; ({ const Value t149386[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t149387 = T4_65145; ({ const Value t149388[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t149387, NM(134), SITE(99258), t149388, uint32_t(1)); }); })}; invoke(t149385, NM(456), SITE(99259), t149386, uint32_t(2)); }); });
(void)({ const Value t149389 = c2_65155; invoke(t149389, NM(61), SITE(99260), nullptr, uint32_t(0)); });
(void)({ Value t149393 = get(K_65143, NM(99), SITE(99264)); ({ const Value t149392 = ({ const Value t149390 = K_65143; ({ const Value t149391[] = {G.WHITE15_2142, Value(((0.5 * num(get(get(K_65143, NM(190), SITE(99261)), NM(223), SITE(99262)))) * (1.0 - (std::fabs((u_65152 - 0.5)) * 1.4))))}; invoke(t149390, NM(188), SITE(99263), t149391, uint32_t(2)); }); }); set(t149393, NM(49), t149392, SITE(99265)); t149392; }); });
(void)({ const Value t149394 = get(K_65143, NM(99), SITE(99266)); ({ const Value t149395[] = {Value((num(x_65156) - (1.2 * m3_65151))), Value((num(y02_65157) - 1.0)), Value((2.4 * m3_65151)), Value(1.4)}; invoke(t149394, NM(235), SITE(99267), t149395, uint32_t(4)); }); });
}
} }
return undefined;
}
// skater 77309
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value K_65159 = c[0]; Value q2_65160 = c[1]; Value T4_65161 = c[2]; 
const Value t149396 = T4_65161; needObject(t149396); Value r_65162 = get(t149396, NM(97), SITE(99268)); Value m3_65163 = get(t149396, NM(191), SITE(99269)); const Value t149400 = listOf(({ const Value t149397[] = {({ Value t149399 = get(K_65159, NM(94), SITE(99270)); add(t149399, Value((num(({ const Value t149398[] = {Value(2.0)}; call(r_65162, undefined, t149398, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2186, undefined, t149397, uint32_t(3)); })); Value at11_65164 = element(t149400, 0.0); Value dir_65165 = element(t149400, 1.0); Value X_65166 = add(get(q2_65160, NM(81), SITE(99271)), at11_65164); const Value t149402 = listOf(({ const Value t149401[] = {K_65159, X_65166, get(q2_65160, NM(74), SITE(99272))}; call(G.foot4_1958, undefined, t149401, uint32_t(3)); })); Value x_65167 = element(t149402, 0.0); Value y_65168 = element(t149402, 1.0); Value P14_65169 = ({ const Value t149403[] = {K_65159, x_65167, y_65168, m3_65163, get(T4_65161, NM(196), SITE(99273)), dir_65165}; call(G.pen4_1916, undefined, t149403, uint32_t(6)); }); double s2_65170 = std::sin(num(({ double t149404 = (num(get(K_65159, NM(94), SITE(99274))) * 3.4); add(Value(t149404), get(q2_65160, NM(78), SITE(99275))); }))); double k_65171 = double(i32(double(u32(num(get(q2_65160, NM(78), SITE(99276)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_65172 = (Jmax(0.0, s2_65170) * 0.1);
if ((less(x_65167, Value((num(get(get(K_65159, NM(204), SITE(99277)), NM(0), SITE(99278))) - 40.0)), 0) || less(x_65167, add(get(K_65159, NM(264), SITE(99279)), Value(40.0)), 1))) {
return undefined;
}
Value F6_65173 = listed({listed({Value((0.12 + (0.3 * s2_65170))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_65170))), Value(up6_65172)})});
(void)({ const Value t149405[] = {K_65159, X_65166, get(q2_65160, NM(74), SITE(99280)), Value(k_65171), made(SHAPE(1664), {dir_65165, Value(0.0), Value(1.0), element(listed({TX(7511), TX(7512), TX(7513), TX(7290), TX(7514), TX(7515), TX(7512), TX(7516)}), k_65171), TX(7517), TX(6120), Value(4.0), (truthy(double(i32(k_65171) & i32(1.0))) ? TX(1954) : TX(7517)), Value(0.1), made(SHAPE(1267), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_65170))), Value(((-0.34) + (0.1 * std::fabs(s2_65170))))}), listed({Value((0.06 + (0.3 * s2_65170))), Value(((-0.36) + (0.1 * std::fabs(s2_65170))))}), F6_65173})})}; call(G.swim_2160, undefined, t149405, uint32_t(5)); });
for (Walk t149406(F6_65173); t149406.next();) { const Value t149407 = listOf(t149406.now()); Value a2_65174 = element(t149407, 0.0); Value b_65175 = element(t149407, 1.0);
{
(void)({ const Value t149408 = P14_65169; ({ const Value t149409[] = {Value((num(a2_65174) - 0.07)), add(Value(0.05), b_65175), Value(0.26), Value(0.05), ({ const Value t149410 = T4_65161; ({ const Value t149411[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t149410, NM(134), SITE(99281), t149411, uint32_t(1)); }); })}; invoke(t149408, NM(204), SITE(99282), t149409, uint32_t(5)); }); });
for (Walk t149412(listed({Value(0.0), Value(0.13)})); t149412.next();) { Value w_65176 = t149412.now();
(void)({ const Value t149413 = P14_65169; ({ const Value t149414[] = {add(a2_65174, w_65176), add(Value(0.05), b_65175), Value(0.045), ({ const Value t149415 = T4_65161; ({ const Value t149416[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t149415, NM(134), SITE(99283), t149416, uint32_t(1)); }); }), Value(false)}; invoke(t149413, NM(207), SITE(99284), t149414, uint32_t(5)); }); });
}
}
}
return undefined;
}
// photographer 77373
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_65228 = c[0]; Value q2_65229 = c[1]; Value T4_65230 = c[2]; 
(void)({ const Value t149540 = K_65228; ({ const Value t149541[] = {Value((num(get(q2_65229, NM(81), SITE(99378))) - 2.6)), get(q2_65229, NM(74), SITE(99379)), ({ Obj* t149542 = object(3); copyInto(t149542, ({ const Value t149543 = K_65228; ({ const Value t149544[] = {get(q2_65229, NM(78), SITE(99380))}; invoke(t149543, NM(323), SITE(99381), t149544, uint32_t(1)); }); })); t149542->put(NM(10), TX(607)); t149542->put(NM(85), Value(1.0)); Value{t149542}; })}; invoke(t149540, NM(96), SITE(99382), t149541, uint32_t(3)); }); });
(void)({ const Value t149545 = K_65228; ({ const Value t149546[] = {add(get(q2_65229, NM(81), SITE(99383)), Value(1.6)), get(q2_65229, NM(74), SITE(99384)), ({ Obj* t149547 = object(6); copyInto(t149547, ({ const Value t149548 = K_65228; ({ const Value t149549[] = {add(get(q2_65229, NM(78), SITE(99385)), Value(3.0))}; invoke(t149548, NM(323), SITE(99386), t149549, uint32_t(1)); }); })); t149547->put(NM(102), TX(7523)); t149547->put(NM(103), TX(7523)); t149547->put(NM(84), TX(940)); t149547->put(NM(94), Value((num(get(K_65228, NM(94), SITE(99387))) * 0.3))); t149547->put(NM(85), Value((-1.0))); Value{t149547}; })}; invoke(t149545, NM(96), SITE(99388), t149546, uint32_t(3)); }); });
Value P14_65231 = ({ const Value t149550[] = {K_65228, T4_65230}; call(G.small5_2154, undefined, t149550, uint32_t(2)); });
(void)({ const Value t149551 = P14_65231; ({ const Value t149552[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_65230, NM(196), SITE(99389)), Value(1.0)}; invoke(t149551, NM(205), SITE(99390), t149552, uint32_t(3)); }); });
(void)({ const Value t149553 = P14_65231; ({ const Value t149554[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t149555 = T4_65230; ({ const Value t149556[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t149555, NM(134), SITE(99391), t149556, uint32_t(1)); }); })}; invoke(t149553, NM(203), SITE(99392), t149554, uint32_t(2)); }); });
return undefined;
}
// armadillo 77645
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65447 = c[0]; Value q2_65448 = c[1]; Value T4_65449 = c[2]; 
const Value t150213 = listOf(({ const Value t150209[] = {({ Value t150212 = get(K_65447, NM(94), SITE(99839)); add(t150212, Value((num(({ const Value t150210 = T4_65449; ({ const Value t150211[] = {Value(2.0)}; invoke(t150210, NM(97), SITE(99840), t150211, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2186, undefined, t150209, uint32_t(3)); })); Value at11_65450 = element(t150213, 0.0); Value dir_65451 = element(t150213, 1.0); Value P14_65452 = ({ const Value t150214[] = {K_65447, ({ Value t150215 = get(T4_65449, NM(0), SITE(99841)); add(t150215, Value((num(at11_65450) * num(get(T4_65449, NM(191), SITE(99842)))))); }), get(T4_65449, NM(33), SITE(99843)), get(T4_65449, NM(191), SITE(99844)), get(T4_65449, NM(196), SITE(99845)), dir_65451}; call(G.pen4_1916, undefined, t150214, uint32_t(6)); });
Value g_65453 = ({ const Value t150216 = T4_65449; ({ const Value t150217[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t150216, NM(134), SITE(99846), t150217, uint32_t(1)); }); }); double s2_65454 = (0.05 * std::sin((num(get(K_65447, NM(94), SITE(99847))) * 7.0)));
for (Walk t150218(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t150218.next();) { const Value t150219 = listOf(t150218.now()); Value a2_65455 = element(t150219, 0.0); Value e_65456 = element(t150219, 1.0);
(void)({ const Value t150220 = P14_65452; ({ const Value t150221[] = {listed({listed({listed({a2_65455, Value(0.12)}), listed({add(a2_65455, Value((s2_65454 * num(e_65456)))), Value(0.01)})})}), g_65453, Value(Jmax(1.2, (0.05 * num(get(T4_65449, NM(191), SITE(99848))))))}; invoke(t150220, NM(205), SITE(99849), t150221, uint32_t(3)); }); });
}
(void)({ const Value t150222 = P14_65452; ({ const Value t150223[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_65453, Value(Jmax(1.0, (0.035 * num(get(T4_65449, NM(191), SITE(99850))))))}; invoke(t150222, NM(205), SITE(99851), t150223, uint32_t(3)); }); });
(void)({ const Value t150224 = P14_65452; ({ const Value t150225[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_65453}; invoke(t150224, NM(203), SITE(99852), t150225, uint32_t(2)); }); });
(void)({ const Value t150226 = P14_65452; ({ const Value t150227[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_65453}; invoke(t150226, NM(456), SITE(99853), t150227, uint32_t(2)); }); });
(void)({ const Value t150228 = P14_65452; ({ const Value t150229[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t150230 = K_65447; ({ const Value t150231[] = {G.BLACK13_2144, Value(0.4)}; invoke(t150230, NM(188), SITE(99854), t150231, uint32_t(2)); }); }), Value(0.8)}; invoke(t150228, NM(205), SITE(99855), t150229, uint32_t(3)); }); });
return undefined;
}
// at11 79328
Value w10702(const Call& c) { (void)c;   const Value K_66104 = c.fn->held_()[0]; const Value X_66112 = c.fn->held_()[1]; const Value H5_66116 = c.fn->held_()[2];  Value a2_66128 = c[0]; Value z_66129 = c[1]; 
return listed({({ const Value t152248 = K_66104; ({ const Value t152249[] = {add(X_66112, a2_66128), z_66129}; invoke(t152248, NM(260), SITE(100990), t152249, uint32_t(2)); }); }), add(({ const Value t152250 = K_66104; ({ const Value t152251[] = {H5_66116, z_66129}; invoke(t152250, NM(261), SITE(100991), t152251, uint32_t(2)); }); }), Value(1.0))});
}
// function 79451
Value w10721(const Call& c) { (void)c;     const Value t152508 = listOf(c[0]); Value x_66228 = element(t152508, 0.0); Value y_66229 = element(t152508, 1.0); 
return listed({x_66228, Value((num(y_66229) - 3.0))});
}
// function 79463
Value w10723(const Call& c) { (void)c;     Value x_66237 = c[0]; 
return listed({x_66237, Value((f10715(x_66237) + 6.0))});
}
// function 80595
Value w10835(const Call& c) { (void)c;     Value e_66917 = c[0]; 
return Value(less(get(get(e_66917, NM(91), SITE(102277)), NM(69), SITE(102278)), Value(0.3), 0));
}
// market 82658
Value w11023(const Call& c) { (void)c;     Value r_67674 = c[0]; 
return Value((8.6 + (5.0 * num(r_67674))));
}
// bed 82662
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67678 = c[0]; Value w_67679 = c[1]; Value h4_67680 = c[2]; Value sd_67681 = c[3]; 
(void)({ const Value t155896 = B8_67678; ({ const Value t155897[] = {Value(((-num(w_67679)) / 2.0)), Value(0.0), w_67679, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t155896, NM(204), SITE(102978), t155897, uint32_t(5)); }); });
{ double i_67682 = 0.0;
for (; ({ double t155899 = i_67682; (t155899 < ((num(w_67679) / 0.5) - 0.5)); }); (i_67682 = (i_67682 + 1.0))) {
{
double x_67683 = ({ double t155900 = (((-num(w_67679)) / 2.0) + 0.3); (t155900 + (i_67682 * 0.5)); }); double k_67684 = Jmod(num(sd_67681), 4.0);
if ((k_67684 == 0.0)) {
{
(void)({ const Value t155901 = B8_67678; ({ const Value t155902[] = {Value(x_67683), Value(0.44), Value(0.2), element(G.LEAFS_2363, 1.0)}; invoke(t155901, NM(207), SITE(102979), t155902, uint32_t(4)); }); });
(void)({ const Value t155903 = B8_67678; ({ const Value t155904[] = {Value(x_67683), Value(0.5), Value(0.12), element(G.LEAFS_2363, 3.0)}; invoke(t155903, NM(207), SITE(102980), t155904, uint32_t(4)); }); });
}
} else {
if ((k_67684 == 1.0)) {
{
(void)({ const Value t155905 = B8_67678; ({ const Value t155906[] = {listed({listed({Value(x_67683), Value(0.3)}), listed({Value(x_67683), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t155905, NM(195), SITE(102981), t155906, uint32_t(3)); }); });
(void)({ const Value t155907 = B8_67678; ({ const Value t155908[] = {Value((x_67683 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_67681, Value(i_67682)), Value(1.0)}; invoke(t155907, NM(25), SITE(102982), t155908, uint32_t(6)); }); });
(void)({ const Value t155909 = B8_67678; ({ const Value t155910[] = {Value((x_67683 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t155909, NM(207), SITE(102983), t155910, uint32_t(4)); }); });
(void)({ const Value t155911 = B8_67678; ({ const Value t155912[] = {Value((x_67683 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t155911, NM(207), SITE(102984), t155912, uint32_t(4)); }); });
}
} else {
if ((k_67684 == 2.0)) {
{
(void)({ const Value t155913 = B8_67678; ({ const Value t155914[] = {listed({listed({Value(x_67683), Value(0.3)}), listed({Value((x_67683 - 0.12)), Value(0.75)})}), element(G.LEAFS_2363, 3.0), Value(0.06)}; invoke(t155913, NM(195), SITE(102985), t155914, uint32_t(3)); }); });
(void)({ const Value t155915 = B8_67678; ({ const Value t155916[] = {listed({listed({Value(x_67683), Value(0.3)}), listed({Value((x_67683 + 0.12)), Value(0.8)})}), element(G.LEAFS_2363, 3.0), Value(0.06)}; invoke(t155915, NM(195), SITE(102986), t155916, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t155917 = B8_67678; ({ const Value t155918[] = {Value(x_67683), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t155917, NM(207), SITE(102987), t155918, uint32_t(4)); }); });
(void)({ const Value t155919 = B8_67678; ({ const Value t155920[] = {Value((x_67683 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2363, 0.0)}; invoke(t155919, NM(207), SITE(102988), t155920, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// hoop 82736
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67713 = c[0]; 
(void)({ const Value t156003 = B8_67713; ({ const Value t156004[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t156003, NM(195), SITE(103020), t156004, uint32_t(3)); }); });
(void)({ const Value t156005 = B8_67713; ({ const Value t156006[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2377, Value(0.6)}; invoke(t156005, NM(204), SITE(103021), t156006, uint32_t(6)); }); });
(void)({ const Value t156007 = B8_67713; ({ const Value t156008[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t156007, NM(195), SITE(103022), t156008, uint32_t(3)); }); });
for (Walk t156009(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t156009.next();) { Value x_67714 = t156009.now();
(void)({ const Value t156010 = B8_67713; ({ const Value t156011[] = {listed({listed({x_67714, Value(6.2)}), listed({Value((1.32 + ((num(x_67714) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2377, Value(0.03), Value(0.8)}; invoke(t156010, NM(195), SITE(103023), t156011, uint32_t(4)); }); });
}
(void)({ const Value t156012 = B8_67713; ({ const Value t156013[] = {TX(7705), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t156012, NM(60), SITE(103024), t156013, uint32_t(5)); }); });
return undefined;
}
// function 82802
Value w11044(const Call& c) { (void)c;     Value v_67747 = c[0]; 
return Value((num(v_67747) * 0.7));
}
// p 85803
Value f11205(Value z_68291, Value h4_68292, Value d_68293, Value K_68287, Value X_68288, Value G14_68289) { if (missing(d_68293)) d_68293 = Value(0.0); 
return listed({({ const Value t157293 = K_68287; ({ const Value t157294[] = {add(X_68288, d_68293), z_68291}; invoke(t157293, NM(260), SITE(103834), t157294, uint32_t(2)); }); }), ({ const Value t157295 = K_68287; ({ const Value t157296[] = {add(G14_68289, h4_68292), z_68291}; invoke(t157295, NM(261), SITE(103835), t157296, uint32_t(2)); }); })});
}
Value w11205(const Call& c) { (void)c; const Value K_68287 = c.fn->held_()[0]; const Value X_68288 = c.fn->held_()[1]; const Value G14_68289 = c.fn->held_()[2]; return Value(f11205(c[0], c[1], c[2], K_68287, X_68288, G14_68289)); }
// paint 86048
Value w11214(const Call& c) { (void)c;     Value q2_68318 = c[0]; 
return q2_68318;
}
// paint 86076
Value w11219(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68327 = c.fn->held_()[0];  Value B8_68329 = c[0]; 
return ({ const Value t157343[] = {B8_68329, Value(function(w11220, "", 1, {w_68327}, 2))}; call(G.onto3_2511, undefined, t157343, uint32_t(2)); });
}
// lampsUnder 86849
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K_68718 = c[0]; Value B8_68719 = c[1]; Value H5_68720 = c[2]; Value w_68721 = c[3]; Value t158636 = c[4]; if (t158636.undef()) t158636 = G.COOL2_2531; Value q2_68722 = t158636; 
if (less(get(get(K_68718, NM(190), SITE(104607)), NM(179), SITE(104608)), Value(0.01), 0)) {
return undefined;
}
const Value t158637 = K_68718; needObject(t158637); Value c2_68723 = get(t158637, NM(99), SITE(104609));
(void)({ const Value t158643 = ({ const Value t158638 = K_68718; ({ const Value t158639[] = {({ const Value t158640 = K_68718; ({ const Value t158641[] = {q2_68722, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t158640, NM(189), SITE(104610), t158641, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t158642[] = {get(get(K_68718, NM(190), SITE(104611)), NM(179), SITE(104612)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t158642, uint32_t(3)); }))))}; invoke(t158638, NM(188), SITE(104613), t158639, uint32_t(2)); }); }); set(c2_68723, NM(49), t158643, SITE(104614)); t158643; });
{ double e_68724 = (-10.0);
for (; (e_68724 <= 10.0); (void)(e_68724 = (e_68724 + 4.0))) {
(void)({ const Value t158645 = c2_68723; ({ const Value t158646[] = {({ const Value t158647 = B8_68719; ({ const Value t158648[] = {Value(e_68724)}; invoke(t158647, NM(76), SITE(104615), t158648, uint32_t(1)); }); }), ({ const Value t158649 = B8_68719; ({ const Value t158650[] = {Value((num(({ const Value t158651[] = {Value((e_68724 / num(w_68721)))}; call(H5_68720, undefined, t158651, uint32_t(1)); })) - 0.12))}; invoke(t158649, NM(198), SITE(104616), t158650, uint32_t(1)); }); }), Value((1.7 * num(get(B8_68719, NM(191), SITE(104617))))), Value(1.7)}; invoke(t158645, NM(235), SITE(104618), t158646, uint32_t(4)); }); });
} }
return undefined;
}
// roof2 88443
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_69415 = c[0]; Value P14_69416 = c[1]; Value x_69417 = c[2]; Value w_69418 = c[3]; Value y_69419 = c[4]; Value h4_69420 = c[5]; Value col_69421 = c[6]; Value t160165 = c[7]; if (t160165.undef()) t160165 = Value(object()); Value o_69422 = t160165; 
const Value t160166 = K_69415; needObject(t160166); Value c2_69423 = get(t160166, NM(99), SITE(105520)); Value kind3_69424 = ({ const Value t160167 = get(o_69422, NM(9), SITE(105521)); truthy(t160167) ? t160167 : TX(2149); }); Value e_69425 = ({ const Value t160168 = get(o_69422, NM(892), SITE(105522)); !t160168.none() ? t160168 : Value(1.4); }); Value W6_69426 = add(Value((num(w_69418) / 2.0)), e_69425); Value up6_69427 = ({ const Value t160169 = get(o_69422, NM(603), SITE(105523)); !t160169.none() ? t160169 : Value((0.05 * num(W6_69426))); }); Value R3_69428 = (equal(kind3_69424, TX(140)) ? ({ double t160171 = (num(w_69418) / 2.0); add(Value(t160171), ({ const Value t160170 = get(o_69422, NM(1109), SITE(105524)); !t160170.none() ? t160170 : Value(0.5); })); }) : Value((equal(kind3_69424, TX(145)) ? Jmax(0.6, ({ double t160172 = (num(w_69418) / 2.0); (t160172 - (num(h4_69420) * 1.05)); })) : Jmax(1.0, (num(w_69418) * 0.36))))); double k_69429 = (equal(kind3_69424, TX(140)) ? 1.0 : 0.46); Value t_69430 = ({ const Value t160173 = get(o_69422, NM(968), SITE(105525)); !t160173.none() ? t160173 : Value(Jmax(0.16, (num(h4_69420) * 0.07))); }); Value l_69431 = Value(array()); double n3_69432 = 7.0;
if (equal(kind3_69424, TX(140))) {
{
(void)({ const Value t160174 = l_69431; ({ const Value t160175[] = {listed({Value((num(x_69417) - num(R3_69428))), y_69419}), listed({Value(((num(x_69417) - num(R3_69428)) + 0.12)), add(y_69419, h4_69420)})}; invoke(t160174, NM(5), SITE(105526), t160175, uint32_t(2)); }); });
(void)({ const Value t160176 = l_69431; ({ const Value t160177[] = {listed({Value((num(add(x_69417, R3_69428)) - 0.12)), add(y_69419, h4_69420)}), listed({add(x_69417, R3_69428), y_69419})}; invoke(t160176, NM(5), SITE(105527), t160177, uint32_t(2)); }); });
(void)({ const Value t160178 = P14_69416; ({ const Value t160179[] = {l_69431, col_69421}; invoke(t160178, NM(203), SITE(105528), t160179, uint32_t(2)); }); });
}
} else {
{
{ double i_69436 = 0.0;
for (; (i_69436 <= n3_69432); (i_69436 = (i_69436 + 1.0))) {
{
double u_69437 = (i_69436 / n3_69432); double v_69438 = (((u_69437 * u_69437) * 0.4) + (u_69437 * 0.6));
(void)({ const Value t160181 = l_69431; ({ const Value t160182[] = {listed({Value((num(x_69417) - num(({ const Value t160183[] = {W6_69426, Value((num(R3_69428) * 1.04)), Value(u_69437)}; call(G.mix_26, undefined, t160183, uint32_t(3)); })))), ({ Value t160184 = add(y_69419, Value((num(up6_69427) * Jpow((1.0 - u_69437), 3.0)))); add(t160184, Value(((num(h4_69420) * k_69429) * v_69438))); })})}; invoke(t160181, NM(5), SITE(105529), t160182, uint32_t(1)); }); });
}
} }
if (equal(kind3_69424, TX(2149))) {
(void)({ const Value t160185 = l_69431; ({ const Value t160186[] = {listed({Value((num(x_69417) - num(R3_69428))), add(add(y_69419, Value((num(h4_69420) * k_69429))), Value(0.02))}), listed({Value((num(x_69417) - (num(R3_69428) * 0.985))), add(y_69419, h4_69420)})}; invoke(t160185, NM(5), SITE(105530), t160186, uint32_t(2)); }); });
} else {
(void)({ const Value t160187 = l_69431; ({ const Value t160188[] = {listed({Value((num(x_69417) - (num(R3_69428) * 0.96))), add(y_69419, h4_69420)})}; invoke(t160187, NM(5), SITE(105531), t160188, uint32_t(1)); }); });
}
Value m3_69435 = lengthOf(l_69431, SITE(105532));
{ double i_69439 = (num(m3_69435) - 1.0);
for (; (i_69439 >= 0.0); (i_69439 = (i_69439 - 1.0))) {
(void)({ const Value t160190 = l_69431; ({ const Value t160191[] = {listed({Value(({ double t160192 = (2.0 * num(x_69417)); (t160192 - num(element(element(l_69431, i_69439), 0.0))); })), element(element(l_69431, i_69439), 1.0)})}; invoke(t160190, NM(5), SITE(105533), t160191, uint32_t(1)); }); });
} }
{ double i_69440 = n3_69432;
for (; (i_69440 >= (-n3_69432)); (i_69440 = (i_69440 - 1.0))) {
{
double u_69441 = (i_69440 / n3_69432);
(void)({ const Value t160194 = l_69431; ({ const Value t160195[] = {listed({add(x_69417, Value((u_69441 * num(W6_69426)))), add(y_69419, Value((num(up6_69427) * Jpow(std::fabs(u_69441), 4.0))))})}; invoke(t160194, NM(5), SITE(105534), t160195, uint32_t(1)); }); });
}
} }
(void)({ const Value t160196 = P14_69416; ({ const Value t160197[] = {l_69431, col_69421}; invoke(t160196, NM(203), SITE(105535), t160197, uint32_t(2)); }); });
}
}
if ((less(get(P14_69416, NM(191), SITE(105536)), Value(2.4), 1) && !truthy(get(o_69422, NM(73), SITE(105537))))) {
{
Value g_69442 = Value(array()); double s2_69443 = ({ Value t160199 = ({ const Value t160198 = get(o_69422, NM(143), SITE(105538)); truthy(t160198) ? t160198 : Value(0.46); }); Jmax(num(t160199), (3.0 / num(get(P14_69416, NM(191), SITE(105539))))); }); Value a2_69444 = (equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426);
{ double q3_69445 = ((-num(a2_69444)) + s2_69443);
for (; less(Value(q3_69445), a2_69444, 0); (void)(q3_69445 = (q3_69445 + s2_69443))) {
{
double u_69446 = (q3_69445 / num(a2_69444)); Value top2_69447 = (less(Value(std::fabs(q3_69445)), R3_69428, 0) ? h4_69420 : Value(({ double t160203 = (num(h4_69420) * k_69429); (t160203 * Jpow(num(({ const Value t160201[] = {Value(({ double t160202 = (num(a2_69444) - std::fabs(q3_69445)); (t160202 / (num(a2_69444) - num(R3_69428))); }))}; call(G.clamp_25, undefined, t160201, uint32_t(1)); })), 1.25)); })));
if (less(top2_69447, Value((num(h4_69420) * 0.12)), 1)) {
(void)({ const Value t160204 = g_69442; ({ const Value t160205[] = {listed({listed({add(x_69417, Value(q3_69445)), add(add(y_69419, Value((num(up6_69427) * Jpow(std::fabs(u_69446), 4.0)))), t_69430)}), listed({add(x_69417, Value(({ double t160207 = q3_69445; (t160207 * num((equal(kind3_69424, TX(140)) ? Value(1.0) : ({ const Value t160206[] = {Value(1.0), Value((num(R3_69428) / num(a2_69444))), Value((num(top2_69447) / num(h4_69420)))}; call(G.mix_26, undefined, t160206, uint32_t(3)); })))); }))), Value(({ Value t160208 = add(y_69419, top2_69447); (num(t160208) - (0.05 * num(h4_69420))); }))})})}; invoke(t160204, NM(5), SITE(105540), t160205, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t160209 = P14_69416; ({ const Value t160210[] = {g_69442, ({ const Value t160211[] = {K_69415, Value(0.13)}; call(G.shade7_2647, undefined, t160211, uint32_t(2)); }), Value(0.7)}; invoke(t160209, NM(205), SITE(105541), t160210, uint32_t(3)); }); });
}
}
if (truthy(get(o_69422, NM(1502), SITE(105542)))) {
{
(void)({ const Value t160212 = P14_69416; ({ const Value t160213[] = {({ const Value t160214 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t160215[] = {Value(function(w11417, "", 1, {x_69417, W6_69426, R3_69428, y_69419, h4_69420}, 2))}; invoke(t160214, NM(41), SITE(105543), t160215, uint32_t(1)); }); }), ({ const Value t160216[] = {K_69415, Value(0.08)}; call(G.shade7_2647, undefined, t160216, uint32_t(2)); }), Value(0.8)}; invoke(t160212, NM(205), SITE(105544), t160213, uint32_t(3)); }); });
}
}
(void)({ const Value t160217 = P14_69416; ({ const Value t160218[] = {listed({listed({Value((num(x_69417) - num((equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)))), add(y_69419, (equal(kind3_69424, TX(140)) ? Value(0.0) : up6_69427))}), listed({Value((num(x_69417) - (num(W6_69426) * 0.5))), y_69419, x_69417, y_69419}), listed({add(x_69417, Value((num(W6_69426) * 0.5))), y_69419, add(x_69417, (equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)), add(y_69419, (equal(kind3_69424, TX(140)) ? Value(0.0) : up6_69427))}), listed({add(x_69417, Value((num((equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)) * 0.98))), Value(({ double t160219 = (num(y_69419) - num(t_69430)); (t160219 + (equal(kind3_69424, TX(140)) ? 0.0 : (num(up6_69427) * 0.8))); }))}), listed({add(x_69417, Value((num(W6_69426) * 0.5))), Value((num(y_69419) - num(t_69430))), x_69417, Value((num(y_69419) - num(t_69430)))}), listed({Value((num(x_69417) - (num(W6_69426) * 0.5))), Value((num(y_69419) - num(t_69430))), Value((num(x_69417) - (num((equal(kind3_69424, TX(140)) ? R3_69428 : W6_69426)) * 0.98))), Value(({ double t160220 = (num(y_69419) - num(t_69430)); (t160220 + (equal(kind3_69424, TX(140)) ? 0.0 : (num(up6_69427) * 0.8))); }))})}), ({ const Value t160221 = K_69415; ({ const Value t160222[] = {({ const Value t160223 = K_69415; ({ const Value t160224[] = {({ const Value t160225 = get(K_69415, NM(190), SITE(105545)); ({ const Value t160226[] = {({ const Value t160227 = get(o_69422, NM(1108), SITE(105546)); truthy(t160227) ? t160227 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t160225, NM(229), SITE(105547), t160226, uint32_t(1)); }); }), G.BLACK19_2622, Value(0.25)}; invoke(t160223, NM(189), SITE(105548), t160224, uint32_t(3)); }); })}; invoke(t160221, NM(188), SITE(105549), t160222, uint32_t(1)); }); }), Value(false)}; invoke(t160217, NM(456), SITE(105550), t160218, uint32_t(3)); }); });
Value rr2_69433 = (equal(kind3_69424, TX(140)) ? Value((num(R3_69428) - 0.1)) : R3_69428); Value q2_69434 = ({ const Value t160228 = get(o_69422, NM(1036), SITE(105551)); truthy(t160228) ? t160228 : col_69421; });
(void)({ const Value t160229 = P14_69416; ({ const Value t160230[] = {Value((num(x_69417) - num(rr2_69433))), Value((num(add(y_69419, h4_69420)) - 0.02)), Value((num(rr2_69433) * 2.0)), Value(Jmax(0.16, (num(h4_69420) * 0.085))), q2_69434}; invoke(t160229, NM(204), SITE(105552), t160230, uint32_t(5)); }); });
if ((!equal(get(o_69422, NM(478), SITE(105553)), Value(false)) && less(get(P14_69416, NM(191), SITE(105554)), Value(2.0), 1))) {
for (Walk t160231(listed({Value((-1.0)), Value(1.0)})); t160231.next();) { Value d_69449 = t160231.now();
(void)({ const Value t160232 = P14_69416; ({ const Value t160233[] = {listed({listed({add(x_69417, Value((num(d_69449) * num(rr2_69433)))), Value((num(add(y_69419, h4_69420)) - 0.05))}), listed({add(x_69417, Value((num(d_69449) * num(add(rr2_69433, Value(0.1)))))), ({ Value t160234 = add(y_69419, h4_69420); add(t160234, Value((num(h4_69420) * 0.2))); })}), listed({add(x_69417, Value((num(d_69449) * (num(rr2_69433) - 0.16)))), ({ Value t160235 = add(y_69419, h4_69420); add(t160235, Value((num(h4_69420) * 0.085))); })})}), q2_69434}; invoke(t160232, NM(203), SITE(105555), t160233, uint32_t(2)); }); });
}
}
return undefined;
}
// lamp8 95760
Value w11936(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim6_72386 = c.fn->held_()[0]; const Value m3_72380 = c.fn->held_()[1]; const Value U2_72378 = c.fn->held_()[2]; const Value V3_72379 = c.fn->held_()[3];  Value u_72433 = c[0]; Value y_72434 = c[1]; 
if (less(dim6_72386, Value(0.05), 1)) {
(void)({ const Value t167113 = get(self, NM(218), SITE(109374)); ({ const Value t167114[] = {listed({f11929(u_72433, y_72434, 0.0, m3_72380, U2_72378, V3_72379), (less(u_72433, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_72433, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t167113, NM(5), SITE(109375), t167114, uint32_t(1)); }); });
}
return undefined;
}
// function 96357
Value w11977(const Call& c) { (void)c;   const Value c2_72613 = c.fn->held_()[0];  Value q2_72619 = c[0]; Value i_72620 = c[1]; 
return (truthy(i_72620) ? ({ const Value t167390 = c2_72613; ({ Arr* t167391 = array(1); spread(t167391, q2_72619); const Value t167391r = invoke(t167390, NM(138), SITE(109573), t167391->a, uint32_t(t167391->n)); keep(t167391); t167391r; }); }) : ({ const Value t167392 = c2_72613; ({ Arr* t167393 = array(1); spread(t167393, q2_72619); const Value t167393r = invoke(t167392, NM(139), SITE(109574), t167393->a, uint32_t(t167393->n)); keep(t167393); t167393r; }); }));
}
// function 96451
Value w11990(const Call& c) { (void)c;   const Value s2_72692 = c.fn->held_()[0];  Value q2_72707 = c[0]; 
return Value((less(s2_72692, add(get(q2_72707, NM(81), SITE(109719)), Value(40.0)), 1) && less(s2_72692, Value((num(get(q2_72707, NM(82), SITE(109720))) - 40.0)), 0)));
}
// MOUTH 96735
Value w12040(const Call& c) { (void)c;     Value f3_72954 = c[0]; 
return listed({listed({Value((-8.3)), Value((-0.02))}), listed({Value((-8.3)), Value(4.7)}), listed({Value((-7.1)), Value(6.1)}), listed({add(get(f3_72954, NM(1630), SITE(110009)), Value(0.2)), Value(6.1)}), listed({add(get(f3_72954, NM(1630), SITE(110010)), Value(1.4)), Value(4.7)}), listed({add(get(f3_72954, NM(1630), SITE(110011)), Value(1.4)), Value((-0.02))})});
}
// o 97199
Value w12198(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73666 = c.fn->held_()[0]; const Value z_73668 = c.fn->held_()[1];  Value f3_73674 = c[0]; 
return ({ const Value t168913 = self; ({ const Value t168914[] = {get(Q_73666, NM(77), SITE(110526)), f3_73674, z_73668}; invoke(t168913, NM(367), SITE(110527), t168914, uint32_t(3)); }); });
}
// inside6 97699
Value w12276(const Call& c) { (void)c;     Value p_74123 = c[0]; Value x_74124 = c[1]; Value y_74125 = c[2]; 
bool q2_74126 = false;
{ double i_74127 = 0.0; double j_74128 = (num(lengthOf(p_74123, SITE(111146))) - 1.0);
for (; ({ double t169552 = i_74127; less(Value(t169552), lengthOf(p_74123, SITE(111147)), 0); }); (void)(j_74128 = ({ const double t169550 = i_74127; i_74127 = (t169550 + 1.0); t169550; }))) {
if ((({ bool t169553 = less(element(element(p_74123, i_74127), 1.0), y_74125, 1); !(t169553 == less(element(element(p_74123, j_74128), 1.0), y_74125, 1)); }) && less(x_74124, ({ double t169558 = ({ double t169557 = ({ double t169555 = ({ Value t169554 = element(element(p_74123, j_74128), 0.0); (num(t169554) - num(element(element(p_74123, i_74127), 0.0))); }); (t169555 * (num(y_74125) - num(element(element(p_74123, i_74127), 1.0)))); }); (t169557 / ({ Value t169556 = element(element(p_74123, j_74128), 1.0); (num(t169556) - num(element(element(p_74123, i_74127), 1.0))); })); }); add(Value(t169558), element(element(p_74123, i_74127), 0.0)); }), 0))) {
(void)(q2_74126 = !q2_74126);
}
} }
return Value(q2_74126);
}
// clear 99401
Value w12354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169918 = get(self, NM(616), SITE(111420)); ({ const Value t169919[] = {Value(0.0)}; invoke(t169918, NM(134), SITE(111421), t169919, uint32_t(1)); }); });
(void)({ const Value t169920 = get(self, NM(956), SITE(111422)); ({ const Value t169921[] = {Value(0.0)}; invoke(t169920, NM(134), SITE(111423), t169921, uint32_t(1)); }); });
(void)({ const Value t169922 = get(self, NM(766), SITE(111424)); ({ const Value t169923[] = {Value(0.0)}; invoke(t169922, NM(134), SITE(111425), t169923, uint32_t(1)); }); });
(void)({ const double t169926 = ({ const double t169925 = ({ const double t169924 = 0.0; set(self, NM(2922), Value(t169924), SITE(111426)); t169924; }); set(self, NM(2923), Value(t169925), SITE(111427)); t169925; }); set(self, NM(2924), Value(t169926), SITE(111428)); t169926; });
(void)({ const Value t169927 = get(self, NM(2532), SITE(111429)); ({ const Value t169928[] = {Value(0.0)}; invoke(t169927, NM(134), SITE(111430), t169928, uint32_t(1)); }); });
return undefined;
}
// at11 101123
Value f12564(Value o3_75567, Value y_75568, Value p_75560, Value out7_75522) { Globals& G = *now_; 
return listed({({ Value t172506 = get(p_75560, NM(0), SITE(113799)); add(t172506, Value(({ Value t172505 = get(p_75560, NM(99), SITE(113800)); (num(t172505) * num((o3_75567 = ({ const Value t172504[] = {p_75560, o3_75567}; call(G.bow2_2864, undefined, t172504, uint32_t(2)); })))); }))); }), add(Value(({ Value t172507 = get(p_75560, NM(176), SITE(113801)); (num(t172507) - num(get(out7_75522, NM(33), SITE(113802)))); })), y_75568), ({ Value t172509 = get(p_75560, NM(74), SITE(113803)); add(t172509, Value(({ Value t172508 = get(p_75560, NM(86), SITE(113804)); (num(t172508) * num(o3_75567)); }))); })});
}
// function 101396
Value w12592(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_75695 = c[0]; 
return Value((!equal(t2_75695, ({ Value t172885; t172885 = ({ const Value t172886 = element(get(self, NM(107), SITE(114230)), 0.0); if (t172886.none()) goto L172884; get(t172886, NM(93), SITE(114231)); }); L172884: t172885; })) && !equal(t2_75695, ({ Value t172888; t172888 = ({ const Value t172889 = element(get(self, NM(107), SITE(114232)), 1.0); if (t172889.none()) goto L172887; get(t172889, NM(93), SITE(114233)); }); L172887: t172888; }))));
}
// g 101659
Value w12623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75831 = c[0]; Value y02_75832 = c[1]; Value y12_75833 = c[2]; Value stops2_75834 = c[3]; 
(void)({ const Value t173260 = self; ({ const Value t173261[] = {element(({ const Value t173262[] = {d_75831}; call(G.path3_3142, undefined, t173262, uint32_t(1)); }), 0.0), ({ const Value t173263 = get(self, NM(99), SITE(114573)); ({ const Value t173264[] = {Value(0.0), y02_75832, Value(0.0), y12_75833}; invoke(t173263, NM(225), SITE(114574), t173264, uint32_t(4)); }); }), stops2_75834}; invoke(t173260, NM(2995), SITE(114575), t173261, uint32_t(3)); }); });
return undefined;
}
// back 103181
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76085 = c[0]; 
(void)({ const Value t173803 = P14_76085; ({ const Value t173804[] = {TX(8032), Value(0.5), TX(2299), Value(0.7)}; invoke(t173803, NM(156), SITE(114768), t173804, uint32_t(4)); }); });
(void)({ const Value t173805[] = {P14_76085, TX(8033)}; call(G.line5_3185, undefined, t173805, uint32_t(2)); });
(void)({ const Value t173806 = P14_76085; ({ const Value t173807[] = {({ const Value t173808[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_3164, undefined, t173808, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173806, NM(154), SITE(114769), t173807, uint32_t(3)); }); });
(void)({ const Value t173809 = P14_76085; ({ const Value t173810[] = {({ const Value t173811[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3162, undefined, t173811, uint32_t(4)); }), TX(2304), Value(0.6)}; invoke(t173809, NM(154), SITE(114770), t173810, uint32_t(3)); }); });
(void)({ const Value t173812[] = {P14_76085, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8034), Value(false), Value(2.4)}; call(G.lam_5878, undefined, t173812, uint32_t(5)); });
(void)({ const Value t173813 = P14_76085; ({ const Value t173814[] = {TX(1405), ({ const Value t173815[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3162, undefined, t173815, uint32_t(5)); })}; invoke(t173813, NM(217), SITE(114771), t173814, uint32_t(2)); }); });
(void)({ const Value t173816 = P14_76085; ({ const Value t173817[] = {({ const Value t173818[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3162, undefined, t173818, uint32_t(5)); }), TX(8024)}; invoke(t173816, NM(169), SITE(114772), t173817, uint32_t(2)); }); });
return undefined;
}
// discs 103830
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76209 = c[0]; Value x_76210 = c[1]; Value r_76211 = c[2]; Value l_76212 = c[3]; Value t174459 = c[4]; if (t174459.undef()) t174459 = TX(2304); Value rim4_76213 = t174459; 
for (Walk t174460(l_76212); t174460.next();) { const Value t174461 = listOf(t174460.now()); Value k_76214 = element(t174461, 0.0); Value y_76215 = element(t174461, 1.0);
{
(void)({ const Value t174462 = P14_76209; ({ const Value t174463[] = {({ const Value t174464[] = {x_76210, y_76215, add(r_76211, Value(1.3))}; call(G.ov_3163, undefined, t174464, uint32_t(3)); }), rim4_76213}; invoke(t174462, NM(169), SITE(114953), t174463, uint32_t(2)); }); });
(void)({ const Value t174465 = P14_76209; ({ const Value t174466[] = {k_76214, ({ const Value t174467[] = {x_76210, y_76215, r_76211}; call(G.ov_3163, undefined, t174467, uint32_t(3)); })}; invoke(t174465, NM(217), SITE(114954), t174466, uint32_t(2)); }); });
if (truthy(({ const Value t174468[] = {P14_76209}; call(G.dim4_3171, undefined, t174468, uint32_t(1)); }))) {
(void)({ const Value t174469 = P14_76209; ({ const Value t174470[] = {({ const Value t174471[] = {x_76210, y_76215, r_76211}; call(G.ov_3163, undefined, t174471, uint32_t(3)); }), Value((num(y_76215) - num(r_76211))), add(y_76215, r_76211), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t174469, NM(1710), SITE(114955), t174470, uint32_t(4)); }); });
}
}
}
return undefined;
}
// back 105060
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76418 = c[0]; 
(void)({ const Value t175863 = P14_76418; ({ const Value t175864[] = {({ const Value t175865[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3162, undefined, t175865, uint32_t(4)); }), Value(1.0), TX(1408), Value(0.6)}; invoke(t175863, NM(156), SITE(115338), t175864, uint32_t(4)); }); });
{ double y_76419 = 158.0;
for (; (y_76419 < 372.0); (void)(y_76419 = (y_76419 + 34.0))) {
(void)({ const Value t175867 = P14_76418; ({ const Value t175868[] = {({ const Value t175869[] = {Value(9.0), Value(y_76419), Value(107.0), Value((y_76419 + 18.0)), Value(2.0)}; call(G.bx_3162, undefined, t175869, uint32_t(5)); }), TX(1408), Value(0.16)}; invoke(t175867, NM(169), SITE(115339), t175868, uint32_t(3)); }); });
(void)({ const Value t175870 = P14_76418; ({ const Value t175871[] = {glue({TX(8157), Value((y_76419 + 18.0)), TX(2331), Value((y_76419 + 18.0))}), Value(0.8), TX(1339), Value(0.5)}; invoke(t175870, NM(1709), SITE(115340), t175871, uint32_t(4)); }); });
} }
(void)f4059(P14_76418, 113.0, 143.0, 385.0, made(SHAPE(1867), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t175872(listed({Value(135.0), Value(383.0)})); t175872.next();) { Value y_76420 = t175872.now();
{
(void)({ const Value t175873 = P14_76418; ({ const Value t175874[] = {({ const Value t175875[] = {Value(110.0), y_76420, Value(122.0), add(y_76420, Value(12.0)), Value(1.0)}; call(G.bx_3162, undefined, t175875, uint32_t(5)); }), TX(1400)}; invoke(t175873, NM(169), SITE(115341), t175874, uint32_t(2)); }); });
(void)({ const Value t175876 = P14_76418; ({ const Value t175877[] = {({ const Value t175878[] = {Value(116.0), add(y_76420, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175878, uint32_t(4)); }), TX(1408)}; invoke(t175876, NM(169), SITE(115342), t175877, uint32_t(2)); }); });
}
}
(void)({ const Value t175879 = P14_76418; ({ const Value t175880[] = {({ const Value t175881[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3162, undefined, t175881, uint32_t(5)); }), TX(1551), Value(0.5)}; invoke(t175879, NM(154), SITE(115343), t175880, uint32_t(3)); }); });
(void)({ const Value t175882 = P14_76418; ({ const Value t175883[] = {({ const Value t175884[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3162, undefined, t175884, uint32_t(5)); }), TX(1551), Value(0.4)}; invoke(t175882, NM(154), SITE(115344), t175883, uint32_t(3)); }); });
(void)f4060(P14_76418, 132.0, undefined);
(void)({ const Value t175885[] = {P14_76418, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3239, undefined, t175885, uint32_t(4)); });
return undefined;
}
// face 105876
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76567 = c[0]; 
(void)({ const Value t176597 = P14_76567; ({ const Value t176598[] = {({ const Value t176599[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3162, undefined, t176599, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t176597, NM(154), SITE(115572), t176598, uint32_t(3)); }); });
return undefined;
}
// function 106005
Value w12914(const Call& c) { (void)c;   const Value dx_76600 = c.fn->held_()[0]; const Value y_76601 = c.fn->held_()[1];  Value p_76607 = c[0]; 
return glue({add(element(p_76607, 0.0), dx_76600), TX(25), add(element(p_76607, 1.0), y_76601)});
}
// rear 106560
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76718 = c[0]; 
(void)({ const Value t177495 = P14_76718; ({ const Value t177496[] = {TX(8257), Value(2.4), TX(2304), Value(1.0)}; invoke(t177495, NM(156), SITE(115868), t177496, uint32_t(4)); }); });
(void)({ const Value t177497[] = {P14_76718, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3262, undefined, t177497, uint32_t(4)); });
(void)({ const Value t177498 = P14_76718; ({ const Value t177499[] = {TX(8258), Value(1.8), TX(2349), Value(1.0)}; invoke(t177498, NM(1709), SITE(115869), t177499, uint32_t(4)); }); });
(void)({ const Value t177500 = P14_76718; ({ const Value t177501[] = {({ const Value t177502[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3162, undefined, t177502, uint32_t(5)); }), TX(2317)}; invoke(t177500, NM(169), SITE(115870), t177501, uint32_t(2)); }); });
Value sk_76719 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t177503 = P14_76718; ({ const Value t177504[] = {({ const Value t177505[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3162, undefined, t177505, uint32_t(5)); }), TX(2304)}; invoke(t177503, NM(154), SITE(115871), t177504, uint32_t(2)); }); });
(void)({ const Value t177506 = P14_76718; ({ const Value t177507[] = {({ const Value t177508[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3162, undefined, t177508, uint32_t(5)); }), TX(2304)}; invoke(t177506, NM(154), SITE(115872), t177507, uint32_t(2)); }); });
(void)({ const Value t177509 = P14_76718; ({ const Value t177510[] = {TX(8259), Value(10.4), sk_76719, Value(1.0)}; invoke(t177509, NM(156), SITE(115873), t177510, uint32_t(4)); }); });
(void)({ const Value t177511 = P14_76718; ({ const Value t177512[] = {TX(8260), Value(10.4), sk_76719, Value(1.0)}; invoke(t177511, NM(156), SITE(115874), t177512, uint32_t(4)); }); });
(void)({ const Value t177513 = P14_76718; ({ const Value t177514[] = {TX(8261), Value(3.0), TX(1408), Value(0.16)}; invoke(t177513, NM(156), SITE(115875), t177514, uint32_t(4)); }); });
(void)({ const Value t177515 = P14_76718; ({ const Value t177516[] = {TX(8262), Value(3.0), TX(1408), Value(0.16)}; invoke(t177515, NM(156), SITE(115876), t177516, uint32_t(4)); }); });
(void)({ const Value t177517 = P14_76718; ({ const Value t177518[] = {({ const Value t177519[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3162, undefined, t177519, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177517, NM(154), SITE(115877), t177518, uint32_t(2)); }); });
(void)({ const Value t177520 = P14_76718; ({ const Value t177521[] = {({ const Value t177522[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3162, undefined, t177522, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177520, NM(154), SITE(115878), t177521, uint32_t(2)); }); });
Value h4_76720 = ({ const Value t177523[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3161, undefined, t177523, uint32_t(4)); });
(void)({ const Value t177524 = P14_76718; ({ const Value t177525[] = {h4_76720, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t177524, NM(154), SITE(115879), t177525, uint32_t(2)); }); });
(void)({ const Value t177526 = P14_76718; ({ const Value t177527[] = {TX(8263), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177526, NM(1709), SITE(115880), t177527, uint32_t(4)); }); });
(void)({ const Value t177528 = P14_76718; ({ const Value t177529[] = {({ const Value t177530[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3162, undefined, t177530, uint32_t(5)); }), TX(2304)}; invoke(t177528, NM(154), SITE(115881), t177529, uint32_t(2)); }); });
(void)({ const Value t177531[] = {P14_76718, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1430), Value(7.6), sk_76719}; call(G.arm_3267, undefined, t177531, uint32_t(7)); });
(void)({ const Value t177532[] = {P14_76718, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1430)}; call(G.trunk2_3268, undefined, t177532, uint32_t(6)); });
(void)({ const Value t177533 = P14_76718; ({ const Value t177534[] = {({ const Value t177535[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3162, undefined, t177535, uint32_t(5)); }), TX(1408), Value(0.16)}; invoke(t177533, NM(154), SITE(115882), t177534, uint32_t(3)); }); });
(void)({ const Value t177536 = P14_76718; ({ const Value t177537[] = {TX(8264), Value(0.6), TX(1408), Value(0.4)}; invoke(t177536, NM(156), SITE(115883), t177537, uint32_t(4)); }); });
(void)({ const Value t177538 = P14_76718; ({ const Value t177539[] = {TX(1405), ({ const Value t177540[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3162, undefined, t177540, uint32_t(5)); })}; invoke(t177538, NM(217), SITE(115884), t177539, uint32_t(2)); }); });
(void)({ const Value t177541 = P14_76718; ({ const Value t177542[] = {({ const Value t177543[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3162, undefined, t177543, uint32_t(5)); }), sk_76719}; invoke(t177541, NM(154), SITE(115885), t177542, uint32_t(2)); }); });
(void)f4083(P14_76718, 157.0, 0.0);
return undefined;
}
// front 106586
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76721 = c[0]; 
Value sk_76722 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t177544 = P14_76721; ({ const Value t177545[] = {TX(8265), Value(10.4), sk_76722, Value(1.0)}; invoke(t177544, NM(156), SITE(115886), t177545, uint32_t(4)); }); });
(void)({ const Value t177546 = P14_76721; ({ const Value t177547[] = {TX(8266), Value(10.4), sk_76722, Value(1.0)}; invoke(t177546, NM(156), SITE(115887), t177547, uint32_t(4)); }); });
(void)({ const Value t177548 = P14_76721; ({ const Value t177549[] = {({ const Value t177550[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3162, undefined, t177550, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177548, NM(154), SITE(115888), t177549, uint32_t(2)); }); });
(void)({ const Value t177551 = P14_76721; ({ const Value t177552[] = {({ const Value t177553[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3162, undefined, t177553, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177551, NM(154), SITE(115889), t177552, uint32_t(2)); }); });
(void)({ const Value t177554 = P14_76721; ({ const Value t177555[] = {TX(8267), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177554, NM(156), SITE(115890), t177555, uint32_t(4)); }); });
(void)({ const Value t177556 = P14_76721; ({ const Value t177557[] = {TX(8268), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177556, NM(156), SITE(115891), t177557, uint32_t(4)); }); });
(void)({ const Value t177558[] = {P14_76721, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1430)}; call(G.trunk2_3268, undefined, t177558, uint32_t(6)); });
(void)({ const Value t177559 = P14_76721; ({ const Value t177560[] = {TX(8269), Value(0.6), TX(1408), Value(0.6)}; invoke(t177559, NM(156), SITE(115892), t177560, uint32_t(4)); }); });
(void)({ const Value t177561[] = {P14_76721, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3262, undefined, t177561, uint32_t(4)); });
(void)({ const Value t177562 = P14_76721; ({ const Value t177563[] = {TX(8270), Value(2.2), TX(2349), Value(1.0)}; invoke(t177562, NM(1709), SITE(115893), t177563, uint32_t(4)); }); });
(void)({ const Value t177564 = P14_76721; ({ const Value t177565[] = {TX(8271), Value(3.6), TX(2349), Value(1.0)}; invoke(t177564, NM(156), SITE(115894), t177565, uint32_t(4)); }); });
(void)({ const Value t177566 = P14_76721; ({ const Value t177567[] = {TX(8257), Value(2.8), TX(2304), Value(1.0)}; invoke(t177566, NM(156), SITE(115895), t177567, uint32_t(4)); }); });
(void)({ const Value t177568[] = {P14_76721, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1430), Value(7.6), sk_76722}; call(G.arm_3267, undefined, t177568, uint32_t(7)); });
(void)({ const Value t177569 = P14_76721; ({ const Value t177570[] = {TX(8272), Value(2.4), TX(2304), Value(1.0)}; invoke(t177569, NM(1709), SITE(115896), t177570, uint32_t(4)); }); });
(void)({ const Value t177571 = P14_76721; ({ const Value t177572[] = {({ const Value t177573[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3163, undefined, t177573, uint32_t(3)); }), TX(1408)}; invoke(t177571, NM(154), SITE(115897), t177572, uint32_t(2)); }); });
(void)({ const Value t177574 = P14_76721; ({ const Value t177575[] = {({ const Value t177576[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3163, undefined, t177576, uint32_t(3)); }), TX(1591)}; invoke(t177574, NM(154), SITE(115898), t177575, uint32_t(2)); }); });
if (truthy(get(get(P14_76721, NM(80), SITE(115899)), NM(180), SITE(115900)))) {
(void)({ const Value t177577 = P14_76721; ({ const Value t177578[] = {({ const Value t177579[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3163, undefined, t177579, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t177577, NM(154), SITE(115901), t177578, uint32_t(2)); }); });
}
(void)({ const Value t177580 = P14_76721; ({ const Value t177581[] = {({ const Value t177582[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3162, undefined, t177582, uint32_t(5)); }), sk_76722}; invoke(t177580, NM(154), SITE(115902), t177581, uint32_t(2)); }); });
(void)({ const Value t177583 = P14_76721; ({ const Value t177584[] = {({ const Value t177585[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3163, undefined, t177585, uint32_t(4)); }), sk_76722}; invoke(t177583, NM(154), SITE(115903), t177584, uint32_t(2)); }); });
(void)({ const Value t177586 = P14_76721; ({ const Value t177587[] = {({ const Value t177588[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3162, undefined, t177588, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t177586, NM(154), SITE(115904), t177587, uint32_t(2)); }); });
(void)f4083(P14_76721, 157.0, 1.0);
return undefined;
}
// first 107624
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76908 = c[0]; 
for (Walk t178718(listed({Value((-60.0)), Value(60.0)})); t178718.next();) { Value x_76909 = t178718.now();
(void)({ const Value t178719[] = {P14_76908, x_76909, Value(327.0)}; call(G.beacon2_3283, undefined, t178719, uint32_t(3)); });
}
return undefined;
}
// rear 109380
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77339 = c[0]; 
Value B8_77340 = ({ const Value t182203[] = {G.S82_3305, TX(9044)}; call(G.hull4_3293, undefined, t182203, uint32_t(2)); });
(void)({ const Value t182204 = P14_77339; ({ const Value t182205[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t182204, NM(513), SITE(117460), t182205, uint32_t(3)); }); });
(void)({ const Value t182206 = P14_77339; ({ const Value t182207[] = {({ const Value t182208[] = {TX(9045)}; call(G.m_3292, undefined, t182208, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182206, NM(154), SITE(117461), t182207, uint32_t(2)); }); });
(void)({ const Value t182209 = P14_77339; ({ const Value t182210[] = {({ const Value t182211[] = {TX(9045)}; call(G.m_3292, undefined, t182211, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t182209, NM(192), SITE(117462), t182210, uint32_t(4)); }); });
(void)({ const Value t182212 = P14_77339; ({ const Value t182213[] = {B8_77340}; invoke(t182212, NM(154), SITE(117463), t182213, uint32_t(1)); }); });
(void)({ const Value t182214[] = {P14_77339, B8_77340, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3296, undefined, t182214, uint32_t(6)); });
(void)({ const Value t182215 = P14_77339; ({ const Value t182216[] = {({ const Value t182217[] = {TX(9046)}; call(G.m_3292, undefined, t182217, uint32_t(1)); }), TX(1408)}; invoke(t182215, NM(154), SITE(117464), t182216, uint32_t(2)); }); });
(void)({ const Value t182218 = P14_77339; ({ const Value t182219[] = {({ const Value t182220[] = {TX(9047)}; call(G.m_3292, undefined, t182220, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t182218, NM(192), SITE(117465), t182219, uint32_t(4)); }); });
(void)({ const Value t182221 = P14_77339; ({ const Value t182222[] = {({ const Value t182223[] = {TX(9048)}; call(G.s_3291, undefined, t182223, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.28)}), listed({Value(0.6), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182221, NM(1710), SITE(117466), t182222, uint32_t(4)); }); });
Value G14_77341 = ({ const Value t182224[] = {TX(9049)}; call(G.s_3291, undefined, t182224, uint32_t(1)); });
(void)({ const Value t182225 = P14_77339; ({ const Value t182226[] = {G14_77341, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t182225, NM(169), SITE(117467), t182226, uint32_t(2)); }); });
(void)({ const Value t182227 = P14_77339; ({ const Value t182228[] = {G14_77341, Value(0.35), TX(1408), Value(0.7)}; invoke(t182227, NM(1709), SITE(117468), t182228, uint32_t(4)); }); });
(void)({ const Value t182229 = P14_77339; ({ const Value t182230[] = {({ const Value t182231[] = {TX(9050)}; call(G.s_3291, undefined, t182231, uint32_t(1)); }), TX(1408)}; invoke(t182229, NM(169), SITE(117469), t182230, uint32_t(2)); }); });
{ double y_77345 = 45.0;
for (; (y_77345 < 82.0); (void)(y_77345 = (y_77345 + 1.7))) {
(void)({ const Value t182233 = P14_77339; ({ const Value t182234[] = {glue({TX(9051), Value(y_77345), TX(2296), Value((88.0 + ((y_77345 - 45.0) * 0.1))), TX(25), Value(y_77345)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t182233, NM(1709), SITE(117470), t182234, uint32_t(4)); }); });
} }
for (Walk t182235(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t182235.next();) { const Value t182236 = listOf(t182235.now()); Value x_77346 = element(t182236, 0.0); Value y_77347 = element(t182236, 1.0);
(void)({ const Value t182237 = P14_77339; ({ const Value t182238[] = {({ const Value t182239[] = {x_77346, y_77347, Value(0.55)}; call(G.ring3_3294, undefined, t182239, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182237, NM(169), SITE(117471), t182238, uint32_t(3)); }); });
}
(void)({ const Value t182240 = P14_77339; ({ const Value t182241[] = {({ const Value t182242[] = {TX(9052)}; call(G.m_3292, undefined, t182242, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.22)})})}; invoke(t182240, NM(192), SITE(117472), t182241, uint32_t(4)); }); });
(void)({ const Value t182243 = P14_77339; ({ const Value t182244[] = {TX(9053), Value(0.45), TX(2299), Value(0.7)}; invoke(t182243, NM(1709), SITE(117473), t182244, uint32_t(4)); }); });
(void)({ const Value t182245 = P14_77339; ({ const Value t182246[] = {TX(9054), Value(0.3), TX(2299), Value(0.4)}; invoke(t182245, NM(1709), SITE(117474), t182246, uint32_t(4)); }); });
(void)({ const Value t182247 = P14_77339; ({ const Value t182248[] = {({ const Value t182249[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box4_3295, undefined, t182249, uint32_t(5)); }), TX(1408)}; invoke(t182247, NM(169), SITE(117475), t182248, uint32_t(2)); }); });
(void)({ const Value t182250 = P14_77339; ({ const Value t182251[] = {({ const Value t182252[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box4_3295, undefined, t182252, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t182250, NM(1709), SITE(117476), t182251, uint32_t(4)); }); });
{ double y_77348 = 67.2;
for (; (y_77348 < 86.0); (void)(y_77348 = (y_77348 + 1.75))) {
{
double e_77349 = ((y_77348 < 70.0) ? ((70.0 - y_77348) * 1.0) : ((y_77348 > 82.0) ? ((y_77348 - 82.0) * 1.0) : 0.0));
(void)({ const Value t182254 = P14_77339; ({ const Value t182255[] = {glue({TX(2295), Value((3.0 + e_77349)), TX(25), Value(y_77348), TX(2296), Value((60.2 - e_77349)), TX(25), Value(y_77348)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t182254, NM(1709), SITE(117477), t182255, uint32_t(4)); }); });
}
} }
for (Walk t182256(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t182256.next();) { const Value t182257 = listOf(t182256.now()); Value x_77350 = element(t182257, 0.0); Value y_77351 = element(t182257, 1.0);
(void)({ const Value t182258 = P14_77339; ({ const Value t182259[] = {({ const Value t182260[] = {x_77350, y_77351, Value(0.5)}; call(G.ring3_3294, undefined, t182260, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182258, NM(169), SITE(117478), t182259, uint32_t(3)); }); });
}
Value L2_77342 = ({ const Value t182261[] = {TX(9055)}; call(G.s_3291, undefined, t182261, uint32_t(1)); });
(void)({ const Value t182262 = P14_77339; ({ const Value t182263[] = {TX(23), ({ const Value t182264[] = {TX(9056)}; call(G.s_3291, undefined, t182264, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t182262, NM(217), SITE(117479), t182263, uint32_t(3)); }); });
(void)({ const Value t182265 = P14_77339; ({ const Value t182266[] = {TX(1711), ({ const Value t182267[] = {TX(9057)}; call(G.s_3291, undefined, t182267, uint32_t(1)); })}; invoke(t182265, NM(217), SITE(117480), t182266, uint32_t(2)); }); });
(void)({ const Value t182268 = P14_77339; ({ const Value t182269[] = {TX(2329), ({ const Value t182270[] = {TX(9058)}; call(G.s_3291, undefined, t182270, uint32_t(1)); })}; invoke(t182268, NM(217), SITE(117481), t182269, uint32_t(2)); }); });
(void)({ const Value t182271 = P14_77339; ({ const Value t182272[] = {L2_77342, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t182271, NM(1710), SITE(117482), t182272, uint32_t(4)); }); });
(void)({ const Value t182273 = P14_77339; ({ const Value t182274[] = {TX(9059), Value(0.5), TX(1408), Value(0.7)}; invoke(t182273, NM(1709), SITE(117483), t182274, uint32_t(4)); }); });
(void)({ const Value t182275 = P14_77339; ({ const Value t182276[] = {L2_77342, Value(0.7), TX(1408), Value(0.9)}; invoke(t182275, NM(1709), SITE(117484), t182276, uint32_t(4)); }); });
(void)({ const Value t182277 = P14_77339; ({ const Value t182278[] = {({ const Value t182279[] = {TX(9060)}; call(G.s_3291, undefined, t182279, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t182277, NM(1710), SITE(117485), t182278, uint32_t(4)); }); });
(void)({ const Value t182280 = P14_77339; ({ const Value t182281[] = {TX(9061), Value(0.3), TX(2299), Value(0.4)}; invoke(t182280, NM(1709), SITE(117486), t182281, uint32_t(4)); }); });
Value U2_77343 = ({ const Value t182282[] = {TX(9062)}; call(G.m_3292, undefined, t182282, uint32_t(1)); });
(void)({ const Value t182283 = P14_77339; ({ const Value t182284[] = {U2_77343}; invoke(t182283, NM(154), SITE(117487), t182284, uint32_t(1)); }); });
(void)({ const Value t182285 = P14_77339; ({ const Value t182286[] = {U2_77343, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.35), TX(1400), Value(0.45)}), listed({Value(0.8), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t182285, NM(192), SITE(117488), t182286, uint32_t(4)); }); });
(void)({ const Value t182287 = P14_77339; ({ const Value t182288[] = {U2_77343, Value(0.4), TX(2299), Value(0.65)}; invoke(t182287, NM(156), SITE(117489), t182288, uint32_t(4)); }); });
(void)({ const Value t182289 = P14_77339; ({ const Value t182290[] = {({ const Value t182291[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box4_3295, undefined, t182291, uint32_t(5)); }), TX(1400), Value(0.35)}; invoke(t182289, NM(154), SITE(117490), t182290, uint32_t(3)); }); });
{ double y_77352 = 46.9; double q2_77353 = 0.0;
for (; (y_77352 < 54.4); (void)(y_77352 = (y_77352 + 0.95)), (q2_77353 = (q2_77353 + 1.0))) {
{ double x_77354 = (0.55 + (Jmod(q2_77353, 2.0) * 0.55));
for (; (x_77354 < 67.6); (void)(x_77354 = (x_77354 + 1.1))) {
(void)({ const Value t182294 = P14_77339; ({ const Value t182295[] = {({ const Value t182296[] = {Value(x_77354), Value(y_77352), Value(0.34)}; call(G.ring3_3294, undefined, t182296, uint32_t(3)); }), TX(1408), Value(0.85)}; invoke(t182294, NM(169), SITE(117491), t182295, uint32_t(3)); }); });
} }
} }
(void)({ const Value t182297 = P14_77339; ({ const Value t182298[] = {({ const Value t182299[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box4_3295, undefined, t182299, uint32_t(5)); }), Value(0.25), TX(2299), Value(0.5)}; invoke(t182297, NM(1709), SITE(117492), t182298, uint32_t(4)); }); });
(void)({ const Value t182300 = P14_77339; ({ const Value t182301[] = {TX(9063), Value(0.3), TX(2299), Value(0.4)}; invoke(t182300, NM(1709), SITE(117493), t182301, uint32_t(4)); }); });
(void)({ const Value t182302 = P14_77339; ({ const Value t182303[] = {Value(17.0), Value(34.4), Value(4.0), Value(4.0), Value(false)}; invoke(t182302, NM(709), SITE(117494), t182303, uint32_t(5)); }); });
Value T4_77344 = ({ const Value t182304[] = {TX(9064)}; call(G.m_3292, undefined, t182304, uint32_t(1)); });
(void)({ const Value t182305 = P14_77339; ({ const Value t182306[] = {T4_77344}; invoke(t182305, NM(154), SITE(117495), t182306, uint32_t(1)); }); });
(void)({ const Value t182307 = P14_77339; ({ const Value t182308[] = {T4_77344, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1400), Value(0.18)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(0.62), TX(1400), Value(0.5)}), listed({Value(0.8), TX(1400), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t182307, NM(192), SITE(117496), t182308, uint32_t(4)); }); });
(void)({ const Value t182309 = P14_77339; ({ const Value t182310[] = {TX(9065), Value(0.45), TX(2299), Value(0.8)}; invoke(t182309, NM(156), SITE(117497), t182310, uint32_t(4)); }); });
(void)({ const Value t182311 = P14_77339; ({ const Value t182312[] = {TX(9066), Value(0.25), TX(2299), Value(0.3)}; invoke(t182311, NM(156), SITE(117498), t182312, uint32_t(4)); }); });
(void)({ const Value t182313 = P14_77339; ({ const Value t182314[] = {({ const Value t182315[] = {TX(9067)}; call(G.m_3292, undefined, t182315, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t182313, NM(154), SITE(117499), t182314, uint32_t(3)); }); });
if (!truthy(get(get(P14_77339, NM(80), SITE(117500)), NM(946), SITE(117501)))) {
{
Value W6_77355 = ({ const Value t182316[] = {TX(9068)}; call(G.m_3292, undefined, t182316, uint32_t(1)); });
(void)({ const Value t182317 = P14_77339; ({ const Value t182318[] = {W6_77355}; invoke(t182317, NM(154), SITE(117502), t182318, uint32_t(1)); }); });
(void)({ const Value t182319 = P14_77339; ({ const Value t182320[] = {W6_77355, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.75)}), listed({Value(0.5), TX(1400), Value(0.38)}), listed({Value(0.85), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182319, NM(192), SITE(117503), t182320, uint32_t(4)); }); });
(void)({ const Value t182321 = P14_77339; ({ const Value t182322[] = {TX(9069), Value(0.35), TX(2299), Value(0.5)}; invoke(t182321, NM(156), SITE(117504), t182322, uint32_t(4)); }); });
(void)({ const Value t182323 = P14_77339; ({ const Value t182324[] = {TX(9070), Value(0.5), TX(1339), Value(0.7)}; invoke(t182323, NM(156), SITE(117505), t182324, uint32_t(4)); }); });
(void)({ const Value t182325 = P14_77339; ({ const Value t182326[] = {TX(9071), Value(0.4), TX(2299), Value(0.6)}; invoke(t182325, NM(156), SITE(117506), t182326, uint32_t(4)); }); });
Value V3_77356 = ({ const Value t182327[] = {TX(9072)}; call(G.s_3291, undefined, t182327, uint32_t(1)); });
(void)({ const Value t182328 = P14_77339; ({ const Value t182329[] = {V3_77356}; invoke(t182328, NM(169), SITE(117507), t182329, uint32_t(1)); }); });
(void)({ const Value t182330 = P14_77339; ({ const Value t182331[] = {V3_77356, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.45), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t182330, NM(1710), SITE(117508), t182331, uint32_t(4)); }); });
(void)({ const Value t182332 = P14_77339; ({ const Value t182333[] = {V3_77356, Value(0.35), TX(2299), Value(0.6)}; invoke(t182332, NM(1709), SITE(117509), t182333, uint32_t(4)); }); });
Value E2_77357 = ({ const Value t182334[] = {TX(9073)}; call(G.s_3291, undefined, t182334, uint32_t(1)); });
(void)({ const Value t182335 = P14_77339; ({ const Value t182336[] = {E2_77357}; invoke(t182335, NM(169), SITE(117510), t182336, uint32_t(1)); }); });
(void)({ const Value t182337 = P14_77339; ({ const Value t182338[] = {E2_77357, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182337, NM(1710), SITE(117511), t182338, uint32_t(4)); }); });
(void)({ const Value t182339 = P14_77339; ({ const Value t182340[] = {E2_77357, Value(0.35), TX(2299), Value(0.7)}; invoke(t182339, NM(1709), SITE(117512), t182340, uint32_t(4)); }); });
}
}
(void)({ const Value t182341 = P14_77339; ({ const Value t182342[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t182341, NM(542), SITE(117513), t182342, uint32_t(4)); }); });
return undefined;
}
// function 110017
Value w13150(const Call& c) { (void)c;   const Value s2_77613 = c.fn->held_()[0];  const Value t183515 = listOf(c[0]); Value x_77621 = element(t183515, 0.0); Value y_77622 = element(t183515, 1.0); 
return glue({Value((num(x_77621) * num(s2_77613))), TX(25), y_77622, TX(1380)});
}
// rear 111198
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77861 = c[0]; 
(void)({ const Value t185973 = P14_77861; ({ const Value t185974[] = {({ const Value t185975[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t185975, uint32_t(4)); }), TX(1408)}; invoke(t185973, NM(154), SITE(118719), t185974, uint32_t(2)); }); });
(void)({ const Value t185976 = P14_77861; ({ const Value t185977[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t185976, NM(513), SITE(118720), t185977, uint32_t(3)); }); });
(void)({ const Value t185978 = P14_77861; ({ const Value t185979[] = {({ const Value t185980[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box5_3321, undefined, t185980, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t185978, NM(192), SITE(118721), t185979, uint32_t(4)); }); });
(void)({ const Value t185981 = P14_77861; ({ const Value t185982[] = {({ const Value t185983[] = {G.E60r_3359}; call(G.half2_3316, undefined, t185983, uint32_t(1)); })}; invoke(t185981, NM(154), SITE(118722), t185982, uint32_t(1)); }); });
(void)({ const Value t185984 = P14_77861; ({ const Value t185985[] = {({ const Value t185986[] = {G.E60r_3359}; call(G.half2_3316, undefined, t185986, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t185984, NM(192), SITE(118723), t185985, uint32_t(4)); }); });
(void)({ const Value t185987[] = {P14_77861, get(get(P14_77861, NM(80), SITE(118724)), NM(1025), SITE(118725)), Value(function(w13194, "", 0, {P14_77861}, 2))}; call(G.dress5_3326, undefined, t185987, uint32_t(3)); });
(void)({ const Value t185988 = P14_77861; ({ const Value t185989[] = {({ const Value t185990[] = {TX(9746)}; call(G.half2_3316, undefined, t185990, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t185988, NM(192), SITE(118726), t185989, uint32_t(4)); }); });
(void)({ const Value t185991 = P14_77861; ({ const Value t185992[] = {({ const Value t185993[] = {TX(9747)}; call(G.arch_3317, undefined, t185993, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t185991, NM(156), SITE(118727), t185992, uint32_t(4)); }); });
(void)({ const Value t185994 = P14_77861; ({ const Value t185995[] = {({ const Value t185996[] = {TX(9748)}; call(G.half2_3316, undefined, t185996, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t185994, NM(154), SITE(118728), t185995, uint32_t(3)); }); });
(void)({ const Value t185997 = P14_77861; ({ const Value t185998[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t185997, NM(542), SITE(118729), t185998, uint32_t(4)); }); });
(void)({ const Value t185999 = P14_77861; ({ const Value t186000[] = {({ const Value t186001[] = {TX(9749)}; call(G.shut_3318, undefined, t186001, uint32_t(1)); }), TX(1408)}; invoke(t185999, NM(154), SITE(118730), t186000, uint32_t(2)); }); });
(void)({ const Value t186002 = P14_77861; ({ const Value t186003[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t186002, NM(709), SITE(118731), t186003, uint32_t(5)); }); });
(void)({ const Value t186004 = P14_77861; ({ const Value t186005[] = {({ const Value t186006[] = {TX(9750)}; call(G.shut_3318, undefined, t186006, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186004, NM(169), SITE(118732), t186005, uint32_t(2)); }); });
(void)({ const Value t186007 = P14_77861; ({ const Value t186008[] = {({ const Value t186009[] = {TX(9751)}; call(G.run4_3319, undefined, t186009, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t186007, NM(1709), SITE(118733), t186008, uint32_t(4)); }); });
return undefined;
}
// front 112075
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78006 = c[0]; 
(void)({ const Value t187742[] = {P14_78006, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3335, undefined, t187742, uint32_t(2)); });
(void)({ const Value t187743[] = {P14_78006, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187743, uint32_t(3)); });
(void)({ const Value t187744 = P14_78006; ({ const Value t187745[] = {({ const Value t187746[] = {TX(10062)}; call(G.half2_3316, undefined, t187746, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187744, NM(154), SITE(119304), t187745, uint32_t(2)); }); });
(void)({ const Value t187747 = P14_78006; ({ const Value t187748[] = {TX(10063), Value(2.0), TX(2317), Value(1.0)}; invoke(t187747, NM(1709), SITE(119305), t187748, uint32_t(4)); }); });
Value e_78007 = ({ const Value t187749[] = {TX(10064)}; call(G.shut_3318, undefined, t187749, uint32_t(1)); });
(void)({ const Value t187750 = P14_78006; ({ const Value t187751[] = {e_78007, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t187750, NM(154), SITE(119306), t187751, uint32_t(2)); }); });
(void)({ const Value t187752 = P14_78006; ({ const Value t187753[] = {e_78007, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t187752, NM(192), SITE(119307), t187753, uint32_t(4)); }); });
(void)({ const Value t187754 = P14_78006; ({ const Value t187755[] = {TX(10065), Value(2.6), TX(1430), Value(1.0)}; invoke(t187754, NM(1709), SITE(119308), t187755, uint32_t(4)); }); });
(void)({ const Value t187756[] = {P14_78006, ({ const Value t187757[] = {TX(10066)}; call(G.half2_3316, undefined, t187757, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3336, undefined, t187756, uint32_t(4)); });
Value t_78008 = ({ const Value t187758[] = {TX(10067)}; call(G.half2_3316, undefined, t187758, uint32_t(1)); });
(void)({ const Value t187759 = P14_78006; ({ const Value t187760[] = {t_78008}; invoke(t187759, NM(154), SITE(119309), t187760, uint32_t(1)); }); });
(void)({ const Value t187761 = P14_78006; ({ const Value t187762[] = {t_78008, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t187761, NM(192), SITE(119310), t187762, uint32_t(4)); }); });
(void)({ const Value t187763 = P14_78006; ({ const Value t187764[] = {t_78008, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t187763, NM(1708), SITE(119311), t187764, uint32_t(4)); }); });
(void)({ const Value t187765 = P14_78006; ({ const Value t187766[] = {t_78008, Value(0.4), TX(2299), Value(0.7)}; invoke(t187765, NM(156), SITE(119312), t187766, uint32_t(4)); }); });
(void)({ const Value t187767 = P14_78006; ({ const Value t187768[] = {({ const Value t187769[] = {TX(10068)}; call(G.shut_3318, undefined, t187769, uint32_t(1)); }), TX(1408)}; invoke(t187767, NM(169), SITE(119313), t187768, uint32_t(2)); }); });
for (Walk t187770(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t187770.next();) { Value y_78011 = t187770.now();
(void)({ const Value t187771 = P14_78006; ({ const Value t187772[] = {glue({TX(8157), y_78011, TX(10069)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t187771, NM(1709), SITE(119314), t187772, uint32_t(4)); }); });
}
(void)({ const Value t187773[] = {P14_78006, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3335, undefined, t187773, uint32_t(2)); });
(void)({ const Value t187774[] = {P14_78006, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3338, undefined, t187774, uint32_t(4)); });
(void)({ const Value t187775[] = {P14_78006, ({ const Value t187776[] = {TX(10070)}; call(G.run4_3319, undefined, t187776, uint32_t(1)); }), Value(2.1), TX(2317)}; call(G.tube6_3343, undefined, t187775, uint32_t(4)); });
(void)({ const Value t187777 = P14_78006; ({ const Value t187778[] = {TX(10071), Value(1.4), TX(2317), Value(1.0)}; invoke(t187777, NM(156), SITE(119315), t187778, uint32_t(4)); }); });
(void)({ const Value t187779 = P14_78006; ({ const Value t187780[] = {({ const Value t187781[] = {TX(10051)}; call(G.run4_3319, undefined, t187781, uint32_t(1)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t187779, NM(1709), SITE(119316), t187780, uint32_t(4)); }); });
(void)({ const Value t187782[] = {P14_78006, TX(10050), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187782, uint32_t(5)); });
(void)({ const Value t187783[] = {P14_78006, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187783, uint32_t(3)); });
for (Walk t187784(listed({listed({TX(10072), Value(3.6), TX(2317)}), listed({TX(10073), Value(4.4), TX(2336)}), listed({TX(10074), Value(6.0), ({ const Value t187786[] = {P14_78006}; call(G.second_3344, undefined, t187786, uint32_t(1)); })})})); t187784.next();) { const Value t187785 = listOf(t187784.now()); Value d_78012 = element(t187785, 0.0); Value w_78013 = element(t187785, 1.0); Value q2_78014 = element(t187785, 2.0);
{
(void)({ const Value t187787 = P14_78006; ({ const Value t187788[] = {d_78012, add(w_78013, Value(0.5)), TX(1408), Value(0.7)}; invoke(t187787, NM(1709), SITE(119317), t187788, uint32_t(4)); }); });
(void)({ const Value t187789 = P14_78006; ({ const Value t187790[] = {d_78012, w_78013, q2_78014, Value(1.0)}; invoke(t187789, NM(1709), SITE(119318), t187790, uint32_t(4)); }); });
(void)({ const Value t187791 = P14_78006; ({ const Value t187792[] = {d_78012, Value((num(w_78013) * 0.25)), TX(1551), Value(0.25)}; invoke(t187791, NM(1709), SITE(119319), t187792, uint32_t(4)); }); });
}
}
{ double y_78015 = 56.0;
for (; (y_78015 < 88.0); (void)(y_78015 = (y_78015 + 2.4))) {
(void)({ const Value t187794 = P14_78006; ({ const Value t187795[] = {glue({TX(10075), ({ const Value t187796[] = {Value(y_78015)}; call(G.R_3312, undefined, t187796, uint32_t(1)); }), TX(10076)}), Value(0.5), TX(1408), Value(0.5)}; invoke(t187794, NM(1709), SITE(119320), t187795, uint32_t(4)); }); });
} }
(void)({ const Value t187797 = P14_78006; ({ const Value t187798[] = {({ const Value t187799[] = {TX(10077)}; call(G.shut_3318, undefined, t187799, uint32_t(1)); }), ({ const Value t187800[] = {P14_78006}; call(G.second_3344, undefined, t187800, uint32_t(1)); })}; invoke(t187797, NM(169), SITE(119321), t187798, uint32_t(2)); }); });
(void)({ const Value t187801[] = {P14_78006, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3342, undefined, t187801, uint32_t(4)); });
(void)({ const Value t187802 = P14_78006; ({ const Value t187803[] = {({ const Value t187804[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box5_3321, undefined, t187804, uint32_t(5)); }), TX(2317)}; invoke(t187802, NM(154), SITE(119322), t187803, uint32_t(2)); }); });
(void)({ const Value t187805 = P14_78006; ({ const Value t187806[] = {({ const Value t187807[] = {TX(10078)}; call(G.shut_3318, undefined, t187807, uint32_t(1)); }), TX(2304)}; invoke(t187805, NM(154), SITE(119323), t187806, uint32_t(2)); }); });
(void)({ const Value t187808 = P14_78006; ({ const Value t187809[] = {({ const Value t187810[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3320, undefined, t187810, uint32_t(3)); }), TX(2317)}; invoke(t187808, NM(169), SITE(119324), t187809, uint32_t(2)); }); });
Value g_78009 = ({ const Value t187811[] = {TX(10079)}; call(G.half2_3316, undefined, t187811, uint32_t(1)); });
(void)({ const Value t187812 = P14_78006; ({ const Value t187813[] = {g_78009}; invoke(t187812, NM(154), SITE(119325), t187813, uint32_t(1)); }); });
(void)({ const Value t187814 = P14_78006; ({ const Value t187815[] = {g_78009, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.22), TX(1621), Value(0.5)}), listed({Value(0.28), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187814, NM(192), SITE(119326), t187815, uint32_t(4)); }); });
(void)({ const Value t187816 = P14_78006; ({ const Value t187817[] = {g_78009, Value(0.4), TX(2299), Value(0.75)}; invoke(t187816, NM(156), SITE(119327), t187817, uint32_t(4)); }); });
Value m3_78010 = ({ const Value t187818[] = {TX(10080)}; call(G.half2_3316, undefined, t187818, uint32_t(1)); });
(void)({ const Value t187819 = P14_78006; ({ const Value t187820[] = {m3_78010}; invoke(t187819, NM(154), SITE(119328), t187820, uint32_t(1)); }); });
(void)({ const Value t187821 = P14_78006; ({ const Value t187822[] = {m3_78010, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.45), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t187821, NM(192), SITE(119329), t187822, uint32_t(4)); }); });
(void)({ const Value t187823 = P14_78006; ({ const Value t187824[] = {m3_78010, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.25), TX(1621), Value(0.0)}), listed({Value(0.75), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t187823, NM(1708), SITE(119330), t187824, uint32_t(4)); }); });
(void)({ const Value t187825 = P14_78006; ({ const Value t187826[] = {m3_78010, Value(0.45), TX(2299), Value(0.75)}; invoke(t187825, NM(156), SITE(119331), t187826, uint32_t(4)); }); });
(void)({ const Value t187827 = P14_78006; ({ const Value t187828[] = {({ const Value t187829[] = {TX(10081)}; call(G.half2_3316, undefined, t187829, uint32_t(1)); }), TX(1408)}; invoke(t187827, NM(154), SITE(119332), t187828, uint32_t(2)); }); });
(void)({ const Value t187830 = P14_78006; ({ const Value t187831[] = {TX(166), ({ const Value t187832[] = {TX(10082)}; call(G.shut_3318, undefined, t187832, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t187830, NM(217), SITE(119333), t187831, uint32_t(3)); }); });
(void)({ const Value t187833 = P14_78006; ({ const Value t187834[] = {({ const Value t187835[] = {TX(10083)}; call(G.half2_3316, undefined, t187835, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187833, NM(192), SITE(119334), t187834, uint32_t(4)); }); });
for (Walk t187836(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t187836.next();) { Value x_78016 = t187836.now();
(void)({ const Value t187837 = P14_78006; ({ const Value t187838[] = {glue({TX(2295), x_78016, TX(10084)}), Value(0.25), TX(2304), Value(0.4)}; invoke(t187837, NM(156), SITE(119335), t187838, uint32_t(4)); }); });
}
return undefined;
}
// arc 114010
Value w13327(const Call& c) { (void)c;     Value x_78576 = c[0]; Value y_78577 = c[1]; Value r_78578 = c[2]; Value R3_78579 = c[3]; Value a2_78580 = c[4]; Value b_78581 = c[5]; 
double n3_78583 = Jmax(2.0, std::ceil((std::fabs((num(b_78581) - num(a2_78580))) / 8.0))); Value o_78584 = Value(array());
{ double i_78587 = 0.0;
for (; (i_78587 <= n3_78583); (i_78587 = (i_78587 + 1.0))) {
(void)({ const Value t191002 = o_78584; ({ const Value t191003[] = {f13328(R3_78579, add(a2_78580, Value((({ double t191004 = (num(b_78581) - num(a2_78580)); (t191004 * i_78587); }) / n3_78583))), x_78576, y_78577)}; invoke(t191002, NM(5), SITE(120585), t191003, uint32_t(1)); }); });
} }
{ double i_78588 = n3_78583;
for (; (i_78588 >= 0.0); (i_78588 = (i_78588 - 1.0))) {
(void)({ const Value t191006 = o_78584; ({ const Value t191007[] = {f13328(r_78578, add(a2_78580, Value((({ double t191008 = (num(b_78581) - num(a2_78580)); (t191008 * i_78588); }) / n3_78583))), x_78576, y_78577)}; invoke(t191006, NM(5), SITE(120586), t191007, uint32_t(1)); }); });
} }
return add(add(TX(2295), ({ const Value t191009 = o_78584; ({ const Value t191010[] = {TX(2296)}; invoke(t191009, NM(42), SITE(120587), t191010, uint32_t(1)); }); })), TX(2297));
}
// draw 116172
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79084 = c[0]; 
(void)({ const Value t194742 = P14_79084; ({ const Value t194743[] = {({ const Value t194744[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t194744, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t194742, NM(156), SITE(122024), t194743, uint32_t(4)); }); });
(void)({ const Value t194745 = P14_79084; ({ const Value t194746[] = {({ const Value t194747[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3370, undefined, t194747, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t194745, NM(156), SITE(122025), t194746, uint32_t(4)); }); });
(void)({ const Value t194748 = P14_79084; ({ const Value t194749[] = {({ const Value t194750[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3370, undefined, t194750, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t194748, NM(156), SITE(122026), t194749, uint32_t(4)); }); });
{ double i_79085 = 0.0;
for (; (i_79085 < 44.0); (i_79085 = (i_79085 + 1.0))) {
{
double a2_79086 = (i_79085 * 0.1428); double r_79087 = (18.3 + (Jmod(i_79085, 3.0) * 0.35));
(void)({ const Value t194752 = P14_79084; ({ const Value t194753[] = {glue({TX(2295), ({ const Value t194754 = Value((r_79087 * std::cos(a2_79086))); ({ const Value t194755[] = {Value(2.0)}; invoke(t194754, NM(145), SITE(122027), t194755, uint32_t(1)); }); }), TX(25), ({ const Value t194756 = Value((r_79087 * std::sin(a2_79086))); ({ const Value t194757[] = {Value(2.0)}; invoke(t194756, NM(145), SITE(122028), t194757, uint32_t(1)); }); }), TX(2296), ({ const Value t194758 = Value((r_79087 * std::cos((a2_79086 + 0.1)))); ({ const Value t194759[] = {Value(2.0)}; invoke(t194758, NM(145), SITE(122029), t194759, uint32_t(1)); }); }), TX(25), ({ const Value t194760 = Value((r_79087 * std::sin((a2_79086 + 0.1)))); ({ const Value t194761[] = {Value(2.0)}; invoke(t194760, NM(145), SITE(122030), t194761, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t194752, NM(156), SITE(122031), t194753, uint32_t(4)); }); });
}
} }
for (Walk t194762(listed({Value(8.0), Value(172.0), Value(270.0)})); t194762.next();) { Value a2_79088 = t194762.now();
{
double c2_79089 = std::cos(((num(a2_79088) * M_PI) / 180.0)); double s2_79090 = std::sin(((num(a2_79088) * M_PI) / 180.0)); Value S37_79092 = glue({TX(2295), f13407(4.0, 3.4, c2_79089, s2_79090), TX(2312), f13407(9.0, 2.0, c2_79089, s2_79090), TX(183), f13407(13.0, 1.9, c2_79089, s2_79090), TX(183), f13407(18.2, 2.8, c2_79089, s2_79090), TX(2296), f13407(18.2, (-2.8), c2_79089, s2_79090), TX(2312), f13407(13.0, (-1.9), c2_79089, s2_79090), TX(183), f13407(9.0, (-2.0), c2_79089, s2_79090), TX(183), f13407(4.0, (-3.4), c2_79089, s2_79090), TX(2297)});
(void)({ const Value t194763 = P14_79084; ({ const Value t194764[] = {S37_79092, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t194763, NM(154), SITE(122032), t194764, uint32_t(2)); }); });
(void)({ const Value t194765 = P14_79084; ({ const Value t194766[] = {S37_79092, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t194765, NM(156), SITE(122033), t194766, uint32_t(4)); }); });
(void)({ const Value t194767 = P14_79084; ({ const Value t194768[] = {glue({TX(2295), f13407(11.0, 0.8, c2_79089, s2_79090), TX(2296), f13407(15.4, 0.9, c2_79089, s2_79090), TX(2296), f13407(15.4, (-0.9), c2_79089, s2_79090), TX(2296), f13407(11.0, (-0.8), c2_79089, s2_79090), TX(2297)}), TX(1408)}; invoke(t194767, NM(154), SITE(122034), t194768, uint32_t(2)); }); });
}
}
(void)({ const Value t194769 = P14_79084; ({ const Value t194770[] = {({ const Value t194771[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194771, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t194769, NM(154), SITE(122035), t194770, uint32_t(2)); }); });
(void)({ const Value t194772 = P14_79084; ({ const Value t194773[] = {({ const Value t194774[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194774, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t194772, NM(192), SITE(122036), t194773, uint32_t(4)); }); });
(void)({ const Value t194775 = P14_79084; ({ const Value t194776[] = {({ const Value t194777[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194777, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t194775, NM(156), SITE(122037), t194776, uint32_t(4)); }); });
(void)({ const Value t194778 = P14_79084; ({ const Value t194779[] = {({ const Value t194780[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3370, undefined, t194780, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.6)}; invoke(t194778, NM(156), SITE(122038), t194779, uint32_t(4)); }); });
(void)({ const Value t194781 = P14_79084; ({ const Value t194782[] = {({ const Value t194783[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3370, undefined, t194783, uint32_t(3)); }), TX(2336)}; invoke(t194781, NM(154), SITE(122039), t194782, uint32_t(2)); }); });
(void)({ const Value t194784 = P14_79084; ({ const Value t194785[] = {({ const Value t194786[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3370, undefined, t194786, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t194784, NM(154), SITE(122040), t194785, uint32_t(2)); }); });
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
// hex6 119831
Value w13580(const Call& c) { (void)c;     Value s2_80247 = c[0]; 
return ({ const Value t201461 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201462[] = {Value(function(w13581, "", 1, {s2_80247}, 2))}; invoke(t201461, NM(41), SITE(124259), t201462, uint32_t(1)); }); });
}
// constructor 119877
Value w13587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_80258 = c[0]; 
(void)({ const Value t201490 = say5_80258; set(self, NM(935), t201490, SITE(124291)); t201490; });
(void)({ const Value t201491 = null; set(self, NM(192), t201491, SITE(124292)); t201491; });
(void)({ const Value t201492 = Value(array()); set(self, NM(3002), t201492, SITE(124293)); t201492; });
return self;
}
// Ride 120407
Value w13645(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_3908;
}
// beat 120415
Value w13648(const Call& c) { (void)c;     Value q2_80427 = c[0]; 
return Value(({ double t202095 = (less(get(q2_80427, NM(1723), SITE(124954)), Value(260.0), 1) ? 1.0 : (less(get(q2_80427, NM(1723), SITE(124953)), Value(110.0), 1) ? 2.0 : (less(get(q2_80427, NM(1723), SITE(124952)), Value(45.0), 1) ? 3.0 : 6.0))); (t202095 * (truthy(get(q2_80427, NM(498), SITE(124955))) ? 2.0 : 1.0)); }));
}
// sheet 120773
Value w13695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1283), SITE(125405)))) {
return get(self, NM(1283), SITE(125406));
}
Value c2_80696 = ({ const Value t202628 = ({ const Value t202626 = ({ const Value t202624 = global(NM(30), SITE(125407)); ({ const Value t202625[] = {TX(303)}; invoke(t202624, NM(591), SITE(125408), t202625, uint32_t(1)); }); }); ({ const Value t202627[] = {TX(304)}; invoke(t202626, NM(592), SITE(125409), t202627, uint32_t(1)); }); }); set(self, NM(99), t202628, SITE(125410)); t202628; });
(void)({ const Value t202631 = ({ const Value t202629 = get(self, NM(278), SITE(125411)); ({ const Value t202630[] = {Value(1024.0), Value(1024.0)}; invoke(t202629, NM(1283), SITE(125412), t202630, uint32_t(2)); }); }); set(self, NM(1283), t202631, SITE(125413)); t202631; });
for (Walk t202632(listed({Value(0.0), Value(1.0)})); t202632.next();) { Value inner2_80697 = t202632.now();
{
(void)({ const double t202633 = 512.0; set(get(c2_80696, NM(1461), SITE(125414)), NM(51), Value(t202633), SITE(125415)); t202633; });
(void)({ const double t202634 = 280.0; set(get(c2_80696, NM(1461), SITE(125416)), NM(338), Value(t202634), SITE(125417)); t202634; });
(void)({ const Value t202635 = c2_80696; ({ const Value t202636[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t202635, NM(1008), SITE(125418), t202636, uint32_t(6)); }); });
(void)f3151(({ const Value t202637[] = {c2_80696, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2367, t202637, uint32_t(3)); }), 10.3, 5.6, inner2_80697);
(void)({ const Value t202638 = get(self, NM(278), SITE(125419)); ({ const Value t202639[] = {get(self, NM(1283), SITE(125420)), get(c2_80696, NM(1461), SITE(125421)), Value((num(inner2_80697) * 512.0)), Value(744.0), Value(false)}; invoke(t202638, NM(134), SITE(125422), t202639, uint32_t(5)); }); });
}
}
(void)({ const Value t202640 = get(self, NM(278), SITE(125423)); ({ const Value t202641[] = {get(self, NM(1283), SITE(125424))}; invoke(t202640, NM(2878), SITE(125425), t202641, uint32_t(1)); }); });
return get(self, NM(1283), SITE(125426));
}
// function 121720
Value w13753(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_81180 = c.fn->held_()[0]; const bool still11_81179 = truthy(c.fn->held_()[1]); const Value o_81174 = c.fn->held_()[2]; const Value t_81148 = c.fn->held_()[3]; const Value i_81173 = c.fn->held_()[4]; const Value l_81149 = c.fn->held_()[5]; const Value s2_81145 = c.fn->held_()[6]; const Value H5_81151 = c.fn->held_()[7]; const Value lie2_81181 = c.fn->held_()[8]; const Value w_81147 = c.fn->held_()[9];  Value p_81182 = c[0]; Value n3_81183 = c[1]; 
Value q2_81184 = ({ const Value t204055 = element(st4_81180, n3_81183); truthy(t204055) ? t204055 : element(st4_81180, 0.0); }); Value X_81185 = (still11_81179 ? get(o_81174, NM(81), SITE(126607)) : ({ Value t204056 = get(q2_81184, NM(76), SITE(126608)); add(t204056, (truthy(get(o_81174, NM(1365), SITE(126610))) ? Value(0.0) : get(p_81182, NM(523), SITE(126609)))); })); Value at11_81186 = ({ const Value t204057 = t_81148; ({ const Value t204058[] = {X_81185, Value(object())}; invoke(t204057, NM(6), SITE(126611), t204058, uint32_t(2)); }); }); Value y_81187 = (still11_81179 ? get(o_81174, NM(820), SITE(126612)) : ({ const Value t204059[] = {Value((num(X_81185) - num(get(i_81173, NM(81), SITE(126613))))), get(o_81174, NM(820), SITE(126614))}; call(G.lat_821, undefined, t204059, uint32_t(2)); }));
(void)({ const Value t204060 = l_81149; ({ const Value t204061[] = {made(SHAPE(1942), {o_81174, p_81182, n3_81183, Value((num(X_81185) - num(s2_81145))), ({ Value t204062 = get(at11_81186, NM(0), SITE(126615)); add(t204062, Value((std::cos(num(get(at11_81186, NM(100), SITE(126616)))) * num(y_81187)))); }), (still11_81179 ? f13747(get(o_81174, NM(81), SITE(126617)), w_81147) : ({ Value t204064 = get(q2_81184, NM(155), SITE(126618)); add(t204064, Value(({ double t204063 = (num(X_81185) - num(get(q2_81184, NM(76), SITE(126619)))); (t204063 * std::tan(num(get(q2_81184, NM(100), SITE(126620))))); }))); })), ({ Value t204065 = get(at11_81186, NM(74), SITE(126621)); add(t204065, Value((std::sin(num(get(at11_81186, NM(100), SITE(126622)))) * num(y_81187)))); }), ({ Value t204067 = add(get(at11_81186, NM(100), SITE(126623)), lie2_81181); add(t204067, ({ const Value t204066 = get(o_81174, NM(819), SITE(126624)); truthy(t204066) ? t204066 : Value(0.0); })); }), (still11_81179 ? Value(0.0) : get(q2_81184, NM(100), SITE(126625))), Value(0.0)})}; invoke(t204060, NM(5), SITE(126626), t204061, uint32_t(1)); }); });
return undefined;
}
// P14 121777
Value f13765(Value x_81256, Value y_81257, Value z_81258, Value q2_81242, Value M6_81245) { 
return listed({({ Value t204208 = ({ Value t204207 = ({ Value t204206 = get(q2_81242, NM(0), SITE(126803)); add(t204206, Value((num(element(M6_81245, 0.0)) * num(x_81256)))); }); add(t204207, Value((num(element(M6_81245, 4.0)) * num(y_81257)))); }); add(t204208, Value((num(element(M6_81245, 8.0)) * num(z_81258)))); }), ({ Value t204211 = ({ Value t204210 = ({ Value t204209 = get(q2_81242, NM(33), SITE(126804)); add(t204209, Value((num(element(M6_81245, 1.0)) * num(x_81256)))); }); add(t204210, Value((num(element(M6_81245, 5.0)) * num(y_81257)))); }); add(t204211, Value((num(element(M6_81245, 9.0)) * num(z_81258)))); }), ({ Value t204214 = ({ Value t204213 = ({ Value t204212 = get(q2_81242, NM(74), SITE(126805)); add(t204212, Value((num(element(M6_81245, 2.0)) * num(x_81256)))); }); add(t204213, Value((num(element(M6_81245, 6.0)) * num(y_81257)))); }); add(t204214, Value((num(element(M6_81245, 10.0)) * num(z_81258)))); })});
}
Value w13765(const Call& c) { (void)c; const Value q2_81242 = c.fn->held_()[0]; const Value M6_81245 = c.fn->held_()[1]; return Value(f13765(c[0], c[1], c[2], q2_81242, M6_81245)); }
// peek 122014
Value w13788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81405 = c[0]; Value a2_81406 = c[1]; 
(void)({ const Value t204495 = ({ Value t204492 = get(self, NM(3020), SITE(127015)); Value t204493 = made(SHAPE(1779), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t204494 = get(self, NM(32), SITE(127016)); f1872(t204492, t204493, t204494, ({ Obj* t204491 = object(9); copyInto(t204491, st4_81405); t204491->put(NM(1302), null); t204491->put(NM(6), Value(0.5)); t204491->put(NM(288), a2_81406); t204491->put(NM(128), Value(14.0)); t204491->put(NM(1303), Value(1.0)); t204491->put(NM(173), Value(0.0)); t204491->put(NM(351), Value(0.0)); t204491->put(NM(1311), Value(function(w13789, "stamp", 1, {self}, 2))); Value{t204491}; })); }); set(self, NM(956), t204495, SITE(127017)); t204495; });
return get(self, NM(956), SITE(127018));
}
// num 122838
Value w13882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81926 = c[0]; Value x_81927 = c[1]; Value y_81928 = c[2]; Value h4_81929 = c[3]; Value c2_81930 = c[4]; Value t205992 = c[5]; if (t205992.undef()) t205992 = G.DIN2_3605; Value st4_81931 = t205992; 
return Value((({ double t205995 = (num(h4_81929) * num(get(self, NM(3120), SITE(128374)))); (t205995 < (G.LEAST_3603 * 0.98)); }) ? 0.0 : ({ ({ const Value t205993 = self; ({ const Value t205994[] = {s2_81926, x_81927, y_81928, h4_81929, c2_81930, st4_81931}; invoke(t205993, NM(2430), SITE(128373), t205994, uint32_t(6)); }); }); (1.0); })));
}
// function 123862
Value w13994(const Call& c) { (void)c;   const Value uf_82539 = c.fn->held_()[0];  const Value t207243 = listOf(c[0]); Value u_82547 = element(t207243, 0.0); 
return Value(less(u_82547, uf_82539, 1));
}
// function 123886
Value w14000(const Call& c) { (void)c;     const Value t207309 = listOf(c[0]); Value u_82569 = element(t207309, 0.0); Value v_82570 = element(t207309, 1.0); Value c2_82571 = element(t207309, 2.0); 
return listed({Value((num(u_82569) - 4.6)), v_82570, c2_82571});
}
// tone 125548
Value w14129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_82994 = c[0]; 
return Value(function(w14130, "", 1, {L2_82994}, 2));
}
// jacket 126055
Value w14215(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_3752;
}
// in 126154
Value w14246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83196 = c[0]; Value b_83197 = c[1]; Value f3_83198 = c[2]; Value t209864 = c[3]; if (t209864.undef()) t209864 = Value(0.0); Value rot_83199 = t209864; Value t209865 = c[4]; if (t209865.undef()) t209865 = Value(1.0); Value sx_83200 = t209865; Value t209866 = c[5]; if (t209866.undef()) t209866 = sx_83200; Value sy_83201 = t209866; 
Value x_83202 = get(self, NM(0), SITE(131006));
(void)({ const Value t209867 = x_83202; invoke(t209867, NM(54), SITE(131007), nullptr, uint32_t(0)); });
(void)({ const Value t209868 = x_83202; ({ const Value t209869[] = {a2_83196, b_83197}; invoke(t209868, NM(153), SITE(131008), t209869, uint32_t(2)); }); });
if (truthy(rot_83199)) {
(void)({ const Value t209870 = x_83202; ({ const Value t209871[] = {rot_83199}; invoke(t209870, NM(526), SITE(131009), t209871, uint32_t(1)); }); });
}
if ((!equal(sx_83200, Value(1.0)) || !equal(sy_83201, Value(1.0)))) {
(void)({ const Value t209872 = x_83202; ({ const Value t209873[] = {sx_83200, sy_83201}; invoke(t209872, NM(128), SITE(131010), t209873, uint32_t(2)); }); });
}
Value was_83203 = get(self, NM(107), SITE(131011));
(void)({ const Value t209874 = self; const Value t209876 = get(t209874, NM(107), SITE(131012)); const double t209877 = (num(t209876) * std::fabs(num(sx_83200))); set(t209874, NM(107), Value(t209877), SITE(131013)); t209877; });
(void)({ const Value t209878[] = {self}; call(f3_83198, undefined, t209878, uint32_t(1)); });
(void)({ const Value t209879 = was_83203; set(self, NM(107), t209879, SITE(131014)); t209879; });
(void)({ const Value t209880 = x_83202; invoke(t209880, NM(61), SITE(131015), nullptr, uint32_t(0)); });
return undefined;
}
// gearbox 126491
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value p_83355 = c[0]; Value t210149 = c[1]; if (t210149.undef()) t210149 = Value(object()); Value s2_83356 = t210149; 
if (truthy(get(s2_83356, NM(87), SITE(131187)))) {
{
(void)({ const Value t210150 = p_83355; ({ const Value t210151[] = {TX(13023), ({ const Value t210152 = p_83355; ({ const Value t210153[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(13024)}), listed({Value(1.0), TX(2400)})}; invoke(t210152, NM(192), SITE(131188), t210153, uint32_t(6)); }); })}; invoke(t210150, NM(755), SITE(131189), t210151, uint32_t(2)); }); });
(void)({ const Value t210154 = p_83355; ({ const Value t210155[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(2393)}; invoke(t210154, NM(80), SITE(131190), t210155, uint32_t(4)); }); });
(void)({ const Value t210156 = p_83355; ({ const Value t210157[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(2397)}; invoke(t210156, NM(80), SITE(131191), t210157, uint32_t(4)); }); });
(void)({ const Value t210158 = p_83355; ({ const Value t210159[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(2404)}; invoke(t210158, NM(97), SITE(131192), t210159, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t210160 = p_83355; ({ const Value t210161[] = {TX(13025), ({ const Value t210162 = p_83355; ({ const Value t210163[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(13024)}), listed({Value(1.0), TX(2400)})}; invoke(t210162, NM(192), SITE(131193), t210163, uint32_t(6)); }); })}; invoke(t210160, NM(755), SITE(131194), t210161, uint32_t(2)); }); });
(void)({ const Value t210164 = p_83355; ({ const Value t210165[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL6_3709}; invoke(t210164, NM(97), SITE(131195), t210165, uint32_t(5)); }); });
for (Walk t210166(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t210166.next();) { Value a2_83357 = t210166.now();
(void)({ const Value t210167 = p_83355; ({ const Value t210168[] = {listed({listed({a2_83357, Value(0.09)}), listed({a2_83357, Value(0.28)})}), TX(13026), Value(0.01)}; invoke(t210167, NM(156), SITE(131196), t210168, uint32_t(3)); }); });
}
(void)({ const Value t210169 = p_83355; ({ const Value t210170[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(2404)}; invoke(t210169, NM(97), SITE(131197), t210170, uint32_t(5)); }); });
(void)({ const Value t210171 = p_83355; ({ const Value t210172[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL6_3709, Value(0.016)}; invoke(t210171, NM(215), SITE(131198), t210172, uint32_t(3)); }); });
(void)({ const Value t210173 = p_83355; ({ const Value t210174[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK21_3714}; invoke(t210173, NM(80), SITE(131199), t210174, uint32_t(4)); }); });
}
}
if (truthy(get(s2_83356, NM(425), SITE(131200)))) {
{
double X_83358 = (truthy(get(s2_83356, NM(87), SITE(131201))) ? 0.2 : 0.3);
(void)({ const Value t210175 = p_83355; ({ const Value t210176[] = {Value(X_83358), Value(0.16), Value(0.045), Value(0.035), G.STEEL6_3709}; invoke(t210175, NM(97), SITE(131202), t210176, uint32_t(5)); }); });
}
}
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
// function 127116
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83595 = c[0]; 
(void)({ const Value t210944 = p3_83595; ({ const Value t210945[] = {TX(13169), TX(13170), G.INK6_3773, Value(0.012)}; invoke(t210944, NM(755), SITE(131615), t210945, uint32_t(4)); }); });
for (Walk t210946(listed({Value((-0.3)), Value(0.3)})); t210946.next();) { Value a2_83596 = t210946.now();
(void)({ const Value t210947 = p3_83595; ({ const Value t210948[] = {listed({listed({a2_83596, Value((-0.02))}), listed({a2_83596, Value(0.085)})}), TX(2441), Value(0.012)}; invoke(t210947, NM(156), SITE(131616), t210948, uint32_t(3)); }); });
}
return undefined;
}
// still 127237
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value x_83659 = c[0]; Value V3_83660 = c[1]; Value P14_83661 = c[2]; Value s2_83662 = c[3]; 
const Value t211064 = V3_83660; needObject(t211064); Value k_83663 = get(t211064, NM(107), SITE(131692)); Value X_83664 = get(t211064, NM(76), SITE(131693)); Value g_83665 = get(t211064, NM(33), SITE(131694)); Value w_83666 = get(t211064, NM(32), SITE(131695)); Value h4_83667 = get(t211064, NM(155), SITE(131696)); Value B8_83668 = get(V3_83660, NM(799), SITE(131697)); Value R3_83669 = ({ const Value t211065[] = {Value(37.0)}; call(G.rng_3774, undefined, t211065, uint32_t(1)); }); Value p_83670 = ({ const Value t211066[] = {x_83659, k_83663}; construct(G.Pen4_3708, t211066, uint32_t(2)); }); double L2_83671 = (num(w_83666) / num(k_83663));
Value G14_83672 = ({ const Value t211067 = x_83659; ({ const Value t211068[] = {Value(0.0), Value(0.0), Value(0.0), B8_83668}; invoke(t211067, NM(225), SITE(131698), t211068, uint32_t(4)); }); });
(void)({ const Value t211069 = G14_83672; ({ const Value t211070[] = {Value(0.0), TX(13207)}; invoke(t211069, NM(226), SITE(131699), t211070, uint32_t(2)); }); });
(void)({ const Value t211071 = G14_83672; ({ const Value t211072[] = {Value(1.0), TX(13208)}; invoke(t211071, NM(226), SITE(131700), t211072, uint32_t(2)); }); });
(void)({ const Value t211073 = G14_83672; set(x_83659, NM(49), t211073, SITE(131701)); t211073; });
(void)({ const Value t211074 = x_83659; ({ const Value t211075[] = {Value(0.0), Value(0.0), w_83666, B8_83668}; invoke(t211074, NM(235), SITE(131702), t211075, uint32_t(4)); }); });
(void)({ const Value t211076 = p_83670; ({ const Value t211077[] = {Value(0.0), B8_83668, Value(function(w14385, "", 1, {Value(L2_83671), R3_83669}, 2))}; invoke(t211076, NM(6), SITE(131703), t211077, uint32_t(3)); }); });
(void)(G14_83672 = ({ const Value t211078 = x_83659; ({ const Value t211079[] = {Value(0.0), B8_83668, Value(0.0), g_83665}; invoke(t211078, NM(225), SITE(131704), t211079, uint32_t(4)); }); }));
(void)({ const Value t211080 = G14_83672; ({ const Value t211081[] = {Value(0.0), TX(13209)}; invoke(t211080, NM(226), SITE(131705), t211081, uint32_t(2)); }); });
(void)({ const Value t211082 = G14_83672; ({ const Value t211083[] = {Value(1.0), TX(13210)}; invoke(t211082, NM(226), SITE(131706), t211083, uint32_t(2)); }); });
(void)({ const Value t211084 = G14_83672; set(x_83659, NM(49), t211084, SITE(131707)); t211084; });
(void)({ const Value t211085 = x_83659; ({ const Value t211086[] = {Value(0.0), B8_83668, w_83666, Value((num(h4_83667) - num(B8_83668)))}; invoke(t211085, NM(235), SITE(131708), t211086, uint32_t(4)); }); });
{ double n3_83680 = 0.0;
for (; (n3_83680 < (L2_83671 * 110.0)); (n3_83680 = (n3_83680 + 1.0))) {
{
(void)({ const Value t211088 = (less(call(R3_83669, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13211) : TX(13212)); set(x_83659, NM(49), t211088, SITE(131709)); t211088; });
(void)({ const Value t211089 = x_83659; ({ const Value t211090[] = {Value((num(call(R3_83669, undefined, nullptr, uint32_t(0))) * num(w_83666))), add(B8_83668, Value(({ Value t211091 = call(R3_83669, undefined, nullptr, uint32_t(0)); (num(t211091) * (num(h4_83667) - num(B8_83668))); }))), Value(2.0), Value(1.4)}; invoke(t211089, NM(235), SITE(131710), t211090, uint32_t(4)); }); });
}
} }
(void)({ const Value t211092 = TX(13213); set(x_83659, NM(131), t211092, SITE(131711)); t211092; });
for (Walk t211093(listed({Value(0.2), Value(0.04)})); t211093.next();) { Value y_83681 = t211093.now();
{
(void)({ const double t211094 = (0.1 * num(k_83663)); set(x_83659, NM(135), Value(t211094), SITE(131712)); t211094; });
(void)({ const Value t211095 = x_83659; invoke(t211095, NM(132), SITE(131713), nullptr, uint32_t(0)); });
(void)({ const Value t211096 = x_83659; ({ const Value t211097[] = {Value(0.0), Value((num(g_83665) - (num(y_83681) * num(k_83663))))}; invoke(t211096, NM(139), SITE(131714), t211097, uint32_t(2)); }); });
(void)({ const Value t211098 = x_83659; ({ const Value t211099[] = {({ const Value t211100[] = {Value((num(get(P14_83661, NM(310), SITE(131715))) - 0.5))}; call(X_83664, undefined, t211100, uint32_t(1)); }), Value((num(g_83665) - (num(y_83681) * num(k_83663))))}; invoke(t211098, NM(138), SITE(131716), t211099, uint32_t(2)); }); });
(void)({ const Value t211101 = x_83659; invoke(t211101, NM(136), SITE(131717), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// packed 127300
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value p_83694 = c[0]; Value t211160 = c[1]; if (t211160.undef()) t211160 = Value(0.34); Value w_83695 = t211160; 
(void)({ const Value t211161 = p_83694; ({ const Value t211162[] = {Value(((-num(w_83695)) / 2.0)), Value(0.0), w_83695, Value((num(w_83695) * 0.72)), TX(13197), G.INK6_3773, Value(0.05)}; invoke(t211161, NM(97), SITE(131741), t211162, uint32_t(7)); }); });
(void)({ const Value t211163 = p_83694; ({ const Value t211164[] = {listed({listed({Value(((-num(w_83695)) / 2.0)), Value((num(w_83695) * 0.5))}), listed({Value((num(w_83695) / 2.0)), Value((num(w_83695) * 0.5))})}), TX(13221), Value(0.012)}; invoke(t211163, NM(156), SITE(131742), t211164, uint32_t(3)); }); });
for (Walk t211165(listed({Value((-0.28)), Value(0.28)})); t211165.next();) { Value a2_83696 = t211165.now();
(void)({ const Value t211166 = p_83694; ({ const Value t211167[] = {Value(((num(a2_83696) * num(w_83695)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_83695) * 0.72)), TX(13221), Value(0.0)}; invoke(t211166, NM(97), SITE(131743), t211167, uint32_t(6)); }); });
}
(void)({ const Value t211168 = p_83694; ({ const Value t211169[] = {Value(((-num(w_83695)) * 0.2)), Value((num(w_83695) * 0.16)), Value((num(w_83695) * 0.4)), Value((num(w_83695) * 0.2)), TX(4107), G.INK6_3773, Value(0.004)}; invoke(t211168, NM(97), SITE(131744), t211169, uint32_t(7)); }); });
(void)({ const Value t211170 = p_83694; ({ const Value t211171[] = {TX(13222), Value(0.0), Value((num(w_83695) * 0.2)), Value((num(w_83695) * 0.13)), TX(2396)}; invoke(t211170, NM(93), SITE(131745), t211171, uint32_t(5)); }); });
(void)({ const Value t211172 = p_83694; ({ const Value t211173[] = {glue({TX(2295), Value((num(w_83695) * 0.5)), TX(183), Value((num(w_83695) * 0.3)), TX(13223)}), Value(0.0), TX(2486), Value(0.012)}; invoke(t211172, NM(755), SITE(131746), t211173, uint32_t(4)); }); });
return undefined;
}
// script 127881
Value w14452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83943 = c[0]; 
(void)({ const Value t211655 = q2_83943; set(self, NM(524), t211655, SITE(131952)); t211655; });
(void)({ const double t211656 = (-1.0); set(self, NM(107), Value(t211656), SITE(131953)); t211656; });
(void)({ const Value t211657 = self; invoke(t211657, NM(469), SITE(131954), nullptr, uint32_t(0)); });
return undefined;
}
// function 129700
Value w14556(const Call& c) { (void)c;   const Value q2_84668 = c.fn->held_()[0];  Value p_84698 = c[0]; 
return Value(({ Value t214206 = element(p_84698, 1.0); less(t214206, add(get(q2_84668, NM(625), SITE(134177)), Value(0.01)), 1); }));
}
// end 131797
Value w14747(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_85717 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way2_85719 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_85714 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W6_85718 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_85715 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside4_85723 = c.fn->held_()[6]; const Value settle3_85727 = c.fn->held_()[7]; Box* land_85720 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at11_85721 = c.fn->held_()[9]; const Value side7_85722 = c.fn->held_()[10];  Value keep4_85741 = c[0]; 
(void)(id_85711->v = null);
if (!truthy(on13_85717->v)) {
return undefined;
}
(void)(on13_85717->v = Value(false));
double d_85742 = num((truthy(({ const Value t217094 = ({ const Value t217091 = keep4_85741; !truthy(t217091) ? t217091 : way2_85719->v; }); !truthy(t217094) ? t217094 : Value((({ double t217092 = std::fabs(num(dx_85714->v)); (t217092 > (num(W6_85718->v) * 0.28)); }) || ((std::fabs(num(vx_85715->v)) > 0.35) && (({ Value t217093 = vx_85715->v; (num(t217093) * num(dx_85714->v)); }) > 0.0)))); })) ? way2_85719->v : Value(0.0))); Value to_85743 = (truthy(d_85742) ? ({ const Value t217095[] = {Value(d_85742)}; call(beside4_85723, undefined, t217095, uint32_t(1)); }) : Value((-1.0))); double ms_85744 = (equal(({ Value t217097; t217097 = ({ const Value t217098 = get(self, NM(3283), SITE(136962)); const Value t217099 = get(t217098, NM(2230), SITE(136963)); if (t217099.none()) goto L217096; call(t217099, t217098, nullptr, uint32_t(0)); }); L217096: t217097; }), Value(false)) ? 0.0 : 200.0);
(void)f14744((((-d_85742) * num(W6_85718->v)) * 1.08), ms_85744, at11_85721);
Value f3_85745 = Value(function(w14748, "f3", 0, {Value(d_85742), to_85743, side7_85722, at11_85721, self}, 2));
(void)(land_85720->v = made(SHAPE(2057), {f3_85745, ({ const Value t217100[] = {settle3_85727, Value(ms_85744)}; call(global(NM(999), SITE(136964)), undefined, t217100, uint32_t(2)); })}));
return undefined;
}
// function 131872
Value w14761(const Call& c) { (void)c;   const Value t_85758 = c.fn->held_()[0]; const Value open10_85761 = c.fn->held_()[1];  const Value t217280 = listOf(c[0]); Value n3_85778 = element(t217280, 0.0); Value k_85779 = c[1]; 
return glue({TX(13419), k_85779, TX(4448), (equal(k_85779, ({ const Value t217281 = get(t_85758, NM(716), SITE(137152)); truthy(t217281) ? t217281 : Value(0.0); })) ? TX(2241) : TX(26)), TX(13413), (truthy(open10_85761) ? TX(26) : TX(13414)), TX(13420), n3_85778, TX(4396)});
}
// function 132460
Value w14810(const Call& c) { (void)c;     Value q2_85903 = c[0]; 
return Value(equal(get(q2_85903, NM(3359), SITE(137679)), Value(0.0)));
}
// function 133067
Value w14882(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_86137 = c[0]; 
return ({ const Value t218794 = b_86137; !truthy(t218794) ? t218794 : ({ const Value t218793[] = {Value(function(w14883, "", 2, {b_86137, self}, 2))}; construct(global(NM(1742), SITE(138649)), t218793, uint32_t(1)); }); });
}
// beds 133160
Value w14893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_86170 = get(self, NM(3329), SITE(138783));
if (!truthy(({ const Value t218916 = self; invoke(t218916, NM(91), SITE(138784), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2082), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_86171 = ({ Value t218918 = ({ const Value t218917[] = {Value(((-21.0) + (2.5 * num(S37_86170))))}; call(G.db_3968, undefined, t218917, uint32_t(1)); }); (num(t218918) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3328), SITE(138785))) * 1.6))))); }); Value idle5_86172 = ({ const Value t218919[] = {Value((1.25 - (({ Value t218922 = get(self, NM(93), SITE(138786)); (num(t218922) - ({ Value t218921 = ({ const Value t218920 = get(self, NM(3345), SITE(138787)); truthy(t218920) ? t218920 : Value(0.0); }); Jmax(num(t218921), num(get(get(self, NM(907), SITE(138788)), NM(3341), SITE(138789)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_3967, undefined, t218919, uint32_t(2)); });
return made(SHAPE(2082), {Value((({ double t218924 = ({ double t218923 = (many4_86171 * (0.45 + (0.75 * num(get(self, NM(3332), SITE(138790)))))); (t218923 * (1.0 - (0.86 * num(get(self, NM(3333), SITE(138791)))))); }); (t218924 * (1.0 - (0.95 * num(get(self, NM(1999), SITE(138792)))))); }) * num(idle5_86172))), Value(({ double t218925 = ((many4_86171 * 0.5) * num(get(self, NM(3333), SITE(138793)))); (t218925 * (truthy(get(self, NM(1999), SITE(138794))) ? 0.0 : 1.0)); })), Value(({ double t218929 = ({ double t218928 = ((many4_86171 * 0.8) * num(({ const Value t218926[] = {Value(((num(get(self, NM(3334), SITE(138795))) - 2.0) / 3.0))}; call(G.lim2_3967, undefined, t218926, uint32_t(1)); }))); (t218928 * num(({ const Value t218927[] = {Value((num(get(self, NM(1999), SITE(138796))) * 1.5))}; call(G.lim2_3967, undefined, t218927, uint32_t(1)); }))); }); (t218929 * (truthy(get(self, NM(1999), SITE(138797))) ? 1.0 : 0.0)); })), Value(({ double t218936 = (less(S37_86170, Value(1.0), 1) ? ({ double t218934 = ({ double t218933 = ({ double t218932 = Jpow(num(({ const Value t218930[] = {Value(((num(get(self, NM(3332), SITE(138798))) - 0.32) * 1.6))}; call(G.lim2_3967, undefined, t218930, uint32_t(1)); })), 1.3); (t218932 * (truthy(({ const Value t218931 = get(self, NM(1999), SITE(138799)); truthy(t218931) ? t218931 : get(self, NM(3333), SITE(138800)); })) ? 0.0 : 1.0)); }); (t218933 * (0.4 + (0.6 * num(get(self, NM(1010), SITE(138801)))))); }); (t218934 * (less(S37_86170, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t218936 * num(({ const Value t218935[] = {Value((-3.0))}; call(G.db_3968, undefined, t218935, uint32_t(1)); }))); }))});
}
// up3 133232
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value x_86196 = c[0]; Value a2_86197 = c[1]; Value b_86198 = c[2]; 
Value t_86199 = ({ const Value t219036[] = {Value(({ double t219037 = (num(x_86196) - num(a2_86197)); (t219037 / (num(b_86198) - num(a2_86197))); }))}; call(G.lim3_3972, undefined, t219036, uint32_t(1)); });
return Value(({ double t219038 = (num(t_86199) * num(t_86199)); (t219038 * (3.0 - (2.0 * num(t_86199)))); }));
}
// airy 133242
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value e_86209 = c[0]; Value a2_86210 = c[1]; Value b_86211 = c[2]; 
return Value(({ Value t219056 = ({ const Value t219054[] = {get(e_86209, NM(237), SITE(138908)), a2_86210, b_86211}; call(G.up3_3973, undefined, t219054, uint32_t(3)); }); (num(t219056) * (1.0 - num(({ const Value t219055[] = {get(e_86209, NM(237), SITE(138909)), Value(9.0), Value(12.0)}; call(G.up3_3973, undefined, t219055, uint32_t(3)); })))); }));
}
// function 133302
Value w14958(const Call& c) { Globals& G = *now_; (void)c;     Value e_86265 = c[0]; 
return Value((({ Value t219506 = ({ const Value t219503[] = {e_86265, TX(6936), TX(13501), TX(6206), TX(13504), TX(7657)}; call(G.at9_3975, undefined, t219503, uint32_t(6)); }); (num(t219506) * num(({ Value t219505 = ({ Value t219504 = get(e_86265, NM(3414), SITE(139136)); add(t219504, Value((0.6 * num(get(e_86265, NM(223), SITE(139137)))))); }); add(t219505, Value((0.7 * num(get(e_86265, NM(3415), SITE(139138)))))); }))); }) * 0.8));
}
// function 133483
Value w15120(const Call& c) { (void)c;     Value e_86430 = c[0]; 
return Value(1.0);
}
// function 133547
Value w15136(const Call& c) { (void)c;     Value e_86451 = c[0]; 
return Value(({ double t220599 = ({ Value t220596 = ({ const Value t220593 = e_86451; ({ const Value t220594[] = {TX(13486), TX(13490)}; invoke(t220593, NM(6), SITE(139634), t220594, uint32_t(2)); }); }); (num(t220596) * num(({ double t220595 = (num(get(e_86451, NM(292), SITE(139635))) * 1.6); add(Value(t220595), get(e_86451, NM(3415), SITE(139636))); }))); }); (t220599 * num(({ const Value t220597 = e_86451; ({ const Value t220598[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t220597, NM(368), SITE(139637), t220598, uint32_t(3)); }); }))); }));
}
// gain 135522
Value w15471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(171), SITE(143008))) ? ({ double t224530 = ({ double t224528 = Jpow(num(get(self, NM(395), SITE(143005))), 1.5); (t224528 * num(get(self, NM(2188), SITE(143006)))); }); (t224530 * num(element(({ Value t224529 = G.PLACE2_4026; element(t224529, get(self, NM(692), SITE(143007))); }), 0.0))); }) : 0.0));
}
// best 136214
Value w15573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_87741 = ({ const Value t225457 = ({ const Value t225455 = listed({get(self, NM(2054), SITE(143945)), get(self, NM(1276), SITE(143946))}); ({ const Value t225456[] = {Value(function(w15574, "", 1, {}, 2))}; invoke(t225455, NM(41), SITE(143947), t225456, uint32_t(1)); }); }); ({ const Value t225458[] = {Value(function(w15575, "", 1, {}, 2))}; invoke(t225457, NM(326), SITE(143948), t225458, uint32_t(1)); }); });
if (!truthy(l_87741)) {
return null;
}
return ({ const Value t225459 = listed({Value(0.0), Value(1.0)}); ({ const Value t225460[] = {Value(function(w15577, "", 1, {l_87741}, 2))}; invoke(t225459, NM(41), SITE(143949), t225460, uint32_t(1)); }); });
}
// nm 136533
double f15590(Value kw_87892, Value r_87893) { 
return (((num(kw_87892) * 30000.0) / M_PI) / num(r_87893));
}
// function 137411
Value w15662(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88358 = c.fn->held_()[0];  Value q2_88387 = c[0]; 
return Value(({ double t227270 = std::fabs((num(s2_88358) - num(get(q2_88387, NM(81), SITE(145450))))); less(Value(t227270), add(get(G.STOP_527, NM(127), SITE(145451)), Value(5.0)), 2); }));
}
// odoCurve 139811
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value i_89028 = c[0]; Value km_89029 = c[1]; 
Value c2_89030 = element(G.CARS3_4143, i_89028); double f3_89031 = (less(get(c2_89030, NM(368), SITE(147666)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_89031 + ((1.0 - f3_89031) * std::exp(({ double t229284 = (-num(km_89029)); (t229284 / num(({ const Value t229283 = ({ Value t229282 = made(SHAPE(2225), {Value(900000.0), Value(40000.0)}); element(t229282, get(c2_89030, NM(9), SITE(147667))); }); truthy(t229283) ? t229283 : Value(100000.0); }))); })))));
}
// shownPace 140279
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89163 = c[0]; Value i_89164 = c[1]; Value dist_89165 = c[2]; 
Value t_89166 = element(get(s2_89163, NM(295), SITE(147874)), i_89164);
return (truthy(t_89166) ? Value(({ double t229565 = (num(t_89166) * num(element(get(element(G.T3_4148, i_89164), NM(1774), SITE(147875)), dist_89165))); (t229565 / num(element(get(element(G.T3_4148, i_89164), NM(1774), SITE(147876)), 2.0))); })) : null);
}
// ok 140388
Value w15995(const Call& c) { (void)c;     Value s2_89212 = c[0]; 
return Value(less(get(s2_89212, NM(1789), SITE(147931)), Value(2.0), 1));
}
// text 140392
Value w16011(const Call& c) { (void)c;      
return TX(13859);
}
// function 140551
Value w16054(const Call& c) { (void)c;   const Value id_89267 = c.fn->held_()[0];  Value x_89273 = c[0]; 
return Value(({ Value t229765 = get(x_89273, NM(1), SITE(148039)); equal(t229765, Value(num(id_89267))); }));
}
// gapText 141880
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value m3_89574 = c[0]; Value t_89575 = c[1]; Value e_89576 = c[2]; 
double v_89577 = (truthy(get(t_89575, NM(1871), SITE(148930))) ? (num(get(t_89575, NM(1871), SITE(148926))) / 3.6) : (truthy(get(t_89575, NM(1919), SITE(148929))) ? ({ double t230914 = (1.45 * num(({ Value t230913 = G.DISTM_4321; element(t230913, get(e_89576, NM(1300), SITE(148927))); }))); (t230914 / num(get(t_89575, NM(1919), SITE(148928)))); }) : 40.0)); double cm_89578 = Jround(((num(m3_89574) * v_89577) * 100.0));
return ((cm_89578 < 6.0) ? TX(14073) : ((cm_89578 < 100.0) ? glue({Value(cm_89578), TX(14074)}) : TX(14075)));
}
// function 142243
Value w16173(const Call& c) { (void)c;     Value x_89602 = c[0]; 
return get(x_89602, NM(1926), SITE(148969));
}
// function 142551
Value w16335(const Call& c) { (void)c;   const Value v_89906 = c.fn->held_()[0];  Value l2_89908 = c[0]; 
return Value(equal(get(l2_89908, NM(1), SITE(150386)), v_89906));
}
// function 143404
Value w16417(const Call& c) { (void)c;     Value c2_90095 = c[0]; 
return ({ const Value t232786 = c2_90095; ({ const Value t232787[] = {TX(3491), Value(function(w16418, "", 1, {c2_90095}, 2))}; invoke(t232786, NM(2073), SITE(151071), t232787, uint32_t(2)); }); });
}
// function 143414
Value w16422(const Call& c) { (void)c;     Value c2_90102 = c[0]; 
(void)({ const Value t232801 = c2_90102; ({ const Value t232802[] = {TX(3506), Value(function(w16423, "", 1, {c2_90102}, 2))}; invoke(t232801, NM(2073), SITE(151089), t232802, uint32_t(2)); }); });
return undefined;
}
// inside 143651
Value w16456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90222 = c[0]; Value v_90223 = c[1]; Value k_90224 = c[2]; Value s2_90225 = c[3]; 
Value d_90226 = get(({ Value t233132 = G.ART_1119; element(t233132, get(self, NM(78), SITE(151419))); }), NM(228), SITE(151420)); Value a2_90227 = ({ Value t233133 = G.ART_1119; element(t233133, get(self, NM(78), SITE(151421))); });
if (!truthy(d_90226)) {
return undefined;
}
(void)({ const Value t233134 = x_90222; invoke(t233134, NM(54), SITE(151422), nullptr, uint32_t(0)); });
(void)({ const Value t233135 = x_90222; ({ const Value t233136[] = {({ const Value t233137 = v_90223; ({ const Value t233138[] = {get(get(self, NM(1153), SITE(151423)), NM(297), SITE(151424))}; invoke(t233137, NM(76), SITE(151425), t233138, uint32_t(1)); }); }), get(v_90223, NM(33), SITE(151426))}; invoke(t233135, NM(153), SITE(151427), t233136, uint32_t(2)); }); });
(void)({ const Value t233139 = x_90222; ({ const Value t233140[] = {Value((num(k_90224) / 100.0)), Value(((-num(k_90224)) / 100.0))}; invoke(t233139, NM(128), SITE(151428), t233140, uint32_t(2)); }); });
Value q2_90228 = ({ const Value t233141[] = {({ Value t233143; t233143 = ({ const Value t233145 = ({ const Value t233144[] = {get(self, NM(78), SITE(151429))}; call(G.panes2_1121, undefined, t233144, uint32_t(1)); }); if (t233145.none()) goto L233142; get(t233145, NM(202), SITE(151430)); }); L233142: t233143; })}; construct(global(NM(342), SITE(151431)), t233141, uint32_t(1)); }); Value lf_90229 = get(get(self, NM(1153), SITE(151432)), NM(841), SITE(151433));
if (truthy(({ const Value t233150 = ({ const Value t233149 = get(s2_90225, NM(826), SITE(151434)); !truthy(t233149) ? t233149 : ({ Value t233147; t233147 = ({ const Value t233148 = lf_90229; if (t233148.none()) goto L233146; get(t233148, NM(156), SITE(151435)); }); L233146: t233147; }); }); !truthy(t233150) ? t233150 : get(lf_90229, NM(97), SITE(151436)); }))) {
(void)({ const Value t233151 = q2_90228; ({ const Value t233152[] = {({ const Value t233153[] = {add(add(TX(2295), ({ const Value t233159 = ({ const Value t233157 = ({ Arr* t233154 = array(2); spread(t233154, get(lf_90229, NM(156), SITE(151437))); spread(t233154, ({ const Value t233156 = ({ Arr* t233155 = array(1); spread(t233155, get(lf_90229, NM(97), SITE(151438))); Value{t233155}; }); invoke(t233156, NM(177), SITE(151439), nullptr, uint32_t(0)); })); Value{t233154}; }); ({ const Value t233158[] = {Value(function(w16457, "", 1, {}, 2))}; invoke(t233157, NM(41), SITE(151440), t233158, uint32_t(1)); }); }); ({ const Value t233160[] = {TX(1751)}; invoke(t233159, NM(42), SITE(151441), t233160, uint32_t(1)); }); })), TX(3404))}; construct(global(NM(342), SITE(151442)), t233153, uint32_t(1)); })}; invoke(t233151, NM(2490), SITE(151443), t233152, uint32_t(1)); }); });
}
(void)({ const Value t233161 = x_90222; invoke(t233161, NM(54), SITE(151444), nullptr, uint32_t(0)); });
(void)({ const Value t233162 = x_90222; ({ const Value t233163[] = {q2_90228}; invoke(t233162, NM(254), SITE(151445), t233163, uint32_t(1)); }); });
double sx_90230 = ({ double t233171 = ((num(get(get(a2_90227, NM(512), SITE(151446)), NM(0), SITE(151447))) * 100.0) - 42.0); Jmax(t233171, (truthy(({ Value t233169; t233169 = ({ const Value t233170 = lf_90229; if (t233170.none()) goto L233168; get(t233170, NM(156), SITE(151452)); }); L233168: t233169; })) ? ((num(({ const Value t233164 = global(NM(39), SITE(151448)); ({ Arr* t233165 = array(1); spread(t233165, ({ const Value t233166 = get(lf_90229, NM(156), SITE(151449)); ({ const Value t233167[] = {Value(function(w16459, "", 1, {}, 2))}; invoke(t233166, NM(41), SITE(151450), t233167, uint32_t(1)); }); })); const Value t233165r = invoke(t233164, NM(251), SITE(151451), t233165->a, uint32_t(t233165->n)); keep(t233165); t233165r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_90231 = (num(get(a2_90227, NM(338), SITE(151453))) * 100.0); Value g_90232 = ({ const Value t233172 = get(s2_90225, NM(280), SITE(151454)); truthy(t233172) ? t233172 : Value(0.0); }); Value dk_90233 = (less(g_90232, Value(0.3), 1) ? TX(1489) : null);
if (less(g_90232, Value(0.01), 1)) {
{
(void)({ const Value t233173 = glue({TX(14579), Value((0.55 * num(g_90232))), TX(74)}); set(x_90222, NM(49), t233173, SITE(151455)); t233173; });
(void)({ const Value t233174 = x_90222; ({ const Value t233175[] = {Value((sx_90230 - 200.0)), Value(0.0), Value(420.0), Value((hi_90231 + 20.0))}; invoke(t233174, NM(235), SITE(151456), t233175, uint32_t(4)); }); });
Value G14_90237 = ({ const Value t233176 = x_90222; ({ const Value t233177[] = {Value((sx_90230 + 6.0)), Value((hi_90231 * 0.66)), Value(0.0), Value((sx_90230 + 6.0)), Value((hi_90231 * 0.66)), Value(95.0)}; invoke(t233176, NM(236), SITE(151457), t233177, uint32_t(6)); }); });
(void)({ const Value t233178 = G14_90237; ({ const Value t233179[] = {Value(0.0), glue({TX(1506), g_90232, TX(74)})}; invoke(t233178, NM(226), SITE(151458), t233179, uint32_t(2)); }); });
(void)({ const Value t233180 = G14_90237; ({ const Value t233181[] = {Value(0.25), glue({TX(14580), Value((0.8 * num(g_90232))), TX(74)})}; invoke(t233180, NM(226), SITE(151459), t233181, uint32_t(2)); }); });
(void)({ const Value t233182 = G14_90237; ({ const Value t233183[] = {Value(1.0), TX(14581)}; invoke(t233182, NM(226), SITE(151460), t233183, uint32_t(2)); }); });
(void)({ const Value t233184 = G14_90237; set(x_90222, NM(49), t233184, SITE(151461)); t233184; });
(void)({ const Value t233185 = x_90222; ({ const Value t233186[] = {Value((sx_90230 - 120.0)), Value(0.0), Value(260.0), Value((hi_90231 + 20.0))}; invoke(t233185, NM(235), SITE(151462), t233186, uint32_t(4)); }); });
}
}
if (truthy(get(s2_90225, NM(545), SITE(151463)))) {
{
(void)({ const Value t233187 = TX(70); set(x_90222, NM(130), t233187, SITE(151464)); t233187; });

Value u_90239 = (equal(get(s2_90225, NM(545), SITE(151466)), Value(true)) ? Value(1.0) : get(s2_90225, NM(545), SITE(151465)));
(void)({ Value t233189 = listed({listed({Value(sx_90230), Value(30.0)}), listed({Value((sx_90230 + 3.0)), Value((hi_90231 - 11.0))})}); f16460(t233189, ({ const Value t233188[] = {Value((num(u_90239) * 2.0))}; call(G.clamp30_4380, undefined, t233188, uint32_t(1)); }), dk_90233, x_90222); });
(void)({ Value t233191 = listed({listed({Value((sx_90230 + 2.0)), Value((hi_90231 - 14.0))}), listed({Value((sx_90230 - 62.0)), Value((hi_90231 * 0.5))})}); f16460(t233191, ({ const Value t233190[] = {Value(((num(u_90239) * 2.0) - 1.0))}; call(G.clamp30_4380, undefined, t233190, uint32_t(1)); }), dk_90233, x_90222); });
if (truthy(get(s2_90225, NM(1917), SITE(151467)))) {
{
(void)({ Value t233193 = listed({listed({Value((sx_90230 + 3.0)), Value((hi_90231 - 11.0))}), listed({Value((sx_90230 + 78.0)), Value((hi_90231 - 13.0))})}); f16460(t233193, ({ const Value t233192[] = {Value(((num(u_90239) * 2.0) - 0.6))}; call(G.clamp30_4380, undefined, t233192, uint32_t(1)); }), dk_90233, x_90222); });
(void)({ Value t233195 = listed({listed({Value((sx_90230 + 78.0)), Value((hi_90231 - 13.0))}), listed({Value((sx_90230 + 128.0)), Value((hi_90231 * 0.62))})}); f16460(t233195, ({ const Value t233194[] = {Value(((num(u_90239) * 2.0) - 1.0))}; call(G.clamp30_4380, undefined, t233194, uint32_t(1)); }), dk_90233, x_90222); });
}
}
}
}
(void)({ const Value t233196 = x_90222; invoke(t233196, NM(61), SITE(151468), nullptr, uint32_t(0)); });
(void)({ const Value t233197 = x_90222; invoke(t233197, NM(61), SITE(151469), nullptr, uint32_t(0)); });
return undefined;
}
// function 145176
Value w16682(const Call& c) { (void)c;   const double x_90753 = num(c.fn->held_()[0]);  Value p_90757 = c[0]; 
return ({ const Value t234422 = p_90757; ({ const Value t234423[] = {listed({listed({Value((x_90753 + 0.18)), Value(1.86)}), listed({Value((x_90753 + 0.34)), Value(3.35)})}), TX(3755), Value(0.026)}; invoke(t234422, NM(215), SITE(152405), t234423, uint32_t(3)); }); });
}
// function 145249
Value w16708(const Call& c) { (void)c;      
return Value(1.0);
}
// function 145955
Value w16812(const Call& c) { (void)c;   const Value p_90968 = c.fn->held_()[0];  const Value t235046 = listOf(c[0]); Value a2_90970 = element(t235046, 0.0); Value c2_90971 = element(t235046, 1.0); Value q2_90972 = element(t235046, 2.0); Value n3_90973 = c[1]; 
(void)({ const Value t235047 = p_90968; ({ const Value t235048[] = {a2_90970, Value(0.0), Value(0.18), Value(0.19), TX(5150), Value(1.0), Value(0.01)}; invoke(t235047, NM(97), SITE(152898), t235048, uint32_t(7)); }); });
(void)({ const Value t235049 = p_90968; ({ const Value t235050[] = {a2_90970, Value(0.05), Value(0.18), Value(0.09), c2_90971, Value(0.0)}; invoke(t235049, NM(97), SITE(152899), t235050, uint32_t(6)); }); });
(void)({ const Value t235051 = p_90968; ({ const Value t235052[] = {q2_90972, add(a2_90970, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_90973, Value(1.0)) ? TX(3843) : TX(3888))}; invoke(t235051, NM(93), SITE(152900), t235052, uint32_t(5)); }); });
(void)({ const Value t235053 = p_90968; ({ const Value t235054[] = {listed({listed({add(a2_90970, Value(0.02)), Value(0.19)}), listed({add(a2_90970, Value(0.03)), Value(0.15)})}), c2_90971, Value(0.012)}; invoke(t235053, NM(156), SITE(152901), t235054, uint32_t(3)); }); });
return undefined;
}
// outside4 146371
Value w16829(const Call& c) { Globals& G = *now_; (void)c;     Value p_91014 = c[0]; Value w_91015 = c[1]; Value h4_91016 = c[2]; Value s2_91017 = c[3]; Value t_91018 = c[4]; 
Value d_91019 = ({ const Value t235229[] = {({ const Value t235230 = get(s2_91017, NM(68), SITE(152996)); !t235230.none() ? t235230 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t235229, uint32_t(1)); }); Value wet6_91020 = ({ const Value t235231 = get(s2_91017, NM(463), SITE(152997)); truthy(t235231) ? t235231 : Value(0.0); }); Value up6_91022 = ({ const Value t235232[] = {({ const Value t235233[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_91019}; call(G.mixc11_4499, undefined, t235233, uint32_t(3)); }), ({ const Value t235234 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t235235[] = {Value(function(w16832, "", 1, {d_91019}, 2))}; invoke(t235234, NM(41), SITE(152998), t235235, uint32_t(1)); }); }), Value((truthy(wet6_91020) ? 0.7 : 0.0))}; call(G.mixc11_4499, undefined, t235232, uint32_t(3)); });
(void)({ const Value t235236 = p_91014; ({ const Value t235237[] = {Value(0.0), Value(0.0), w_91015, h4_91016, Value(function(w16833, "", 1, {w_91015, h4_91016, up6_91022, d_91019, wet6_91020, s2_91017, t_91018}, 2))}; invoke(t235236, NM(254), SITE(152999), t235237, uint32_t(5)); }); });
(void)({ const Value t235238 = p_91014; ({ const Value t235239[] = {Value(((num(w_91015) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_91016, TX(3951), Value(0.0)}; invoke(t235238, NM(97), SITE(153000), t235239, uint32_t(6)); }); });
(void)({ const Value t235240 = p_91014; ({ const Value t235241[] = {listed({listed({Value(0.05), Value((num(h4_91016) * 0.92))}), listed({Value(0.2), Value((num(h4_91016) * 0.5))})}), TX(5024), Value(0.03)}; invoke(t235240, NM(156), SITE(153001), t235241, uint32_t(3)); }); });
(void)({ const Value t235242 = p_91014; ({ const Value t235243[] = {glue({TX(3768), h4_91016, TX(2390), Value((num(h4_91016) * 0.5)), TX(14843), Value((num(h4_91016) * 0.7)), TX(14844), h4_91016, TX(3404)}), TX(14845), Value(0.0)}; invoke(t235242, NM(755), SITE(153002), t235243, uint32_t(3)); }); });
return undefined;
}
// function 146399
Value w16835(const Call& c) { (void)c;   const Value d_91019 = c.fn->held_()[0];  Value p3_91038 = c[0]; 
(void)({ const Value t235300 = p3_91038; ({ const Value t235301[] = {TX(14853), f16830(listed({Value(110.0), Value(100.0), Value(54.0)}), d_91019)}; invoke(t235300, NM(755), SITE(153026), t235301, uint32_t(2)); }); });
(void)({ const Value t235302 = p3_91038; ({ const Value t235303[] = {Value(0.064), Value(0.015), Value(0.014), f16830(listed({Value(140.0), Value(140.0), Value(90.0)}), d_91019), Value(0.0)}; invoke(t235302, NM(80), SITE(153027), t235303, uint32_t(5)); }); });
(void)({ const Value t235304 = p3_91038; ({ const Value t235305[] = {TX(2506), Value(0.0), Value(0.008), Value(0.035), TX(3888)}; invoke(t235304, NM(93), SITE(153028), t235305, uint32_t(5)); }); });
return undefined;
}
// function 146425
Value w16842(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91051 = c[0]; 
const Value t235313 = c2_91051; needObject(t235313); Value P14_91052 = get(t235313, NM(601), SITE(153036)); Value V3_91053 = get(t235313, NM(2067), SITE(153037)); Value X_91054 = get(t235313, NM(76), SITE(153038)); Value s2_91055 = get(t235313, NM(81), SITE(153039)); Value t_91056 = get(t235313, NM(93), SITE(153040)); Value tube7_91057 = ({ const Value t235314[] = {get(P14_91052, NM(176), SITE(153041)), TX(3908)}; call(G.has7_4528, undefined, t235314, uint32_t(2)); }); double o_91058 = (truthy(get(s2_91055, NM(3679), SITE(153043))) ? 0.0 : (truthy(get(s2_91055, NM(2075), SITE(153042))) ? ((std::sin((num(t_91056) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_91057)) {
{
for (Walk t235315(listed({Value((num(get(P14_91052, NM(99), SITE(153044))) - 1.15)), add(get(P14_91052, NM(99), SITE(153045)), Value(1.15))})); t235315.next();) { Value m3_91059 = t235315.now();
(void)({ const Value t235316 = get(c2_91051, NM(571), SITE(153046)); ({ const Value t235317[] = {({ const Value t235318[] = {m3_91059}; call(X_91054, undefined, t235318, uint32_t(1)); }), Value(({ Value t235320 = get(V3_91053, NM(799), SITE(153047)); (num(t235320) - ({ double t235319 = (G.HIGH7_4520 - 0.06); (t235319 * num(get(V3_91053, NM(107), SITE(153048)))); })); })), Value(function(w16843, "", 1, {Value(o_91058)}, 2))}; invoke(t235316, NM(6), SITE(153049), t235317, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t235321 = get(c2_91051, NM(571), SITE(153050)); ({ const Value t235322[] = {({ const Value t235323[] = {get(P14_91052, NM(217), SITE(153051))}; call(X_91054, undefined, t235323, uint32_t(1)); }), Value(({ Value t235325 = get(V3_91053, NM(799), SITE(153052)); (num(t235325) - ({ double t235324 = G.HIGH7_4520; (t235324 * num(get(V3_91053, NM(107), SITE(153053)))); })); })), Value(function(w16844, "", 1, {Value(o_91058), t_91056, s2_91055}, 2))}; invoke(t235321, NM(6), SITE(153054), t235322, uint32_t(3)); }); });
return undefined;
}
// at 146704
Value w16895(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91184 = c.fn->held_()[0]; const Value P14_91183 = c.fn->held_()[1];  Value t_91185 = c[0]; 
return made(SHAPE(2350), {({ const Value t235687 = w_91184; ({ const Value t235688[] = {t_91185}; invoke(t235687, NM(6), SITE(153356), t235688, uint32_t(1)); }); }), (truthy(({ const Value t235689[] = {t_91185, Value(5.0), Value(7.6)}; call(G.on5_4517, undefined, t235689, uint32_t(3)); })) ? listed({Value(function(w16896, "", 1, {P14_91183}, 2))}) : Value(array()))});
}
// function 147315
Value w17009(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91496 = c[0]; 
(void)({ const Value t236592 = p2_91496; ({ const Value t236593[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4107), G.INK14_4563, Value(0.004)}; invoke(t236592, NM(97), SITE(153890), t236593, uint32_t(7)); }); });
return undefined;
}
// half4 148491
Value w17079(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91694 = c[0]; 
return ((!equal(get(a2_91694, NM(1), SITE(154105)), TX(2562)) || less(get(a2_91694, NM(11), SITE(154106)), Value(12.0), 0)) ? a2_91694 : ({ Obj* t236911 = object(9); copyInto(t236911, a2_91694); t236911->put(NM(11), Value(({ Value t236912 = get(a2_91694, NM(11), SITE(154092)); (num(t236912) - G.HALF7_4637); }))); t236911->put(NM(1657), ({ const Value t236913 = get(a2_91694, NM(1657), SITE(154093)); ({ const Value t236914[] = {Value(function(w17080, "", 1, {}, 2))}; invoke(t236913, NM(41), SITE(154094), t236914, uint32_t(1)); }); })); t236911->put(NM(900), ({ const Value t236915 = get(a2_91694, NM(900), SITE(154095)); ({ const Value t236916[] = {Value(function(w17081, "", 1, {}, 2))}; invoke(t236915, NM(41), SITE(154096), t236916, uint32_t(1)); }); })); t236911->put(NM(2051), ({ const Value t236919 = ({ const Value t236917 = get(a2_91694, NM(2051), SITE(154097)); ({ const Value t236918[] = {Value(function(w17082, "", 1, {}, 2))}; invoke(t236917, NM(4), SITE(154098), t236918, uint32_t(1)); }); }); ({ const Value t236920[] = {Value(function(w17083, "", 1, {}, 2))}; invoke(t236919, NM(41), SITE(154099), t236920, uint32_t(1)); }); })); t236911->put(NM(288), Value(function(w17084, "view", 1, {a2_91694}, 2))); t236911->put(NM(205), ({ const Value t236921 = get(a2_91694, NM(205), SITE(154100)); ({ const Value t236922[] = {Value(function(w17085, "", 1, {}, 2))}; invoke(t236921, NM(41), SITE(154101), t236922, uint32_t(1)); }); })); t236911->put(NM(2049), ({ const Value t236925 = ({ const Value t236923 = get(a2_91694, NM(2049), SITE(154102)); ({ const Value t236924[] = {Value(function(w17086, "", 1, {}, 2))}; invoke(t236923, NM(4), SITE(154103), t236924, uint32_t(1)); }); }); ({ const Value t236926[] = {Value(function(w17087, "", 1, {}, 2))}; invoke(t236925, NM(41), SITE(154104), t236926, uint32_t(1)); }); })); t236911->put(NM(6), Value(function(w17088, "at", 1, {a2_91694}, 2))); Value{t236911}; }));
}
// at 149161
Value w17202(const Call& c) { (void)c;   const Value w_92015 = c.fn->held_()[0]; const double b_92012 = num(c.fn->held_()[1]); const double UP3_92013 = num(c.fn->held_()[2]); const Value t3_92016 = c.fn->held_()[3]; const double DOWN4_92017 = num(c.fn->held_()[4]);  Value t_92020 = c[0]; 
return made(SHAPE(2408), {({ const Value t237687 = w_92015; ({ const Value t237688[] = {t_92020}; invoke(t237687, NM(6), SITE(154706), t237688, uint32_t(1)); }); }), made(SHAPE(235), {Value(f17201(t_92020, b_92012, UP3_92013, t3_92016, DOWN4_92017))}), Value(f17201(t_92020, b_92012, UP3_92013, t3_92016, DOWN4_92017))});
}
// gain 149316
Value w17239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t237759 = ({ double t237758 = Jpow(num(get(self, NM(395), SITE(154772))), 1.5); (t237758 * num(get(self, NM(2188), SITE(154773)))); }); (t237759 * G.LEVEL7_4661); }));
}
// take 149353
static Sleeper g17244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_92076 = c[0]; Value file2_92077 = c[1]; Value k_92078 = c[2]; 
Value raw_92079 = (co_await Wait{({ const Value t237821 = ({ const Value t237819[] = {({ const Value t237820[] = {file2_92077, get(self, NM(799), SITE(154836))}; construct(global(NM(3009), SITE(154837)), t237820, uint32_t(2)); })}; call(global(NM(1213), SITE(154835)), undefined, t237819, uint32_t(1)); }); ({ const Value t237822[] = {Value(function(w17245, "", 1, {file2_92077}, 2))}; invoke(t237821, NM(1224), SITE(154838), t237822, uint32_t(1)); }); })}); Value rate_92080 = ({ const Value t237823 = get(d_92076, NM(1552), SITE(154839)); truthy(t237823) ? t237823 : Value(24000.0); });
(void)({ Value t237825 = get(self, NM(3696), SITE(154840)); ({ const Value t237824 = made(SHAPE(2409), {raw_92079, rate_92080, Value(0.0)}); put(t237825, k_92078, t237824); t237824; }); });
co_return undefined;
}
Value w17244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 149842
Value w17299(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1323), SITE(155402)), NM(148), SITE(155403)))) {
{
(void)({ const Value t238440[] = {get(self, NM(1945), SITE(155405))}; call(global(NM(2196), SITE(155404)), undefined, t238440, uint32_t(1)); });
(void)({ const Value t238441 = null; set(self, NM(1945), t238441, SITE(155406)); t238441; });
}
} else {
if ((!truthy(get(self, NM(3375), SITE(155407))) || (({ Value t238442 = get(get(self, NM(3375), SITE(155408)), NM(3376), SITE(155409)); (num(t238442) - num(get(self, NM(788), SITE(155410)))); }) > 0.4))) {
(void)({ const Value t238443 = self; invoke(t238443, NM(3701), SITE(155411), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 150334
Value w17372(const Call& c) { (void)c;   const Value P14_92428 = c.fn->held_()[0];  Value p2_92469 = c[0]; 
return f4672(p2_92469, P14_92428, undefined);
}
// function 150437
Value w17389(const Call& c) { (void)c;   const Value S37_92458 = c.fn->held_()[0];  Value m4_92520 = c[0]; 
return ({ const bool t239526 = ({ Value t239522 = get(m4_92520, NM(877), SITE(156478)); equal(t239522, get(S37_92458, NM(877), SITE(156479))); }); t239526 ? Value(t239526) : ({ const bool t239525 = equal(get(S37_92458, NM(877), SITE(156480)), TX(3060)); !t239525 ? Value(t239525) : ({ const Value t239523 = regex(TX(15101), ""); ({ const Value t239524[] = {get(m4_92520, NM(877), SITE(156481))}; invoke(t239523, NM(186), SITE(156482), t239524, uint32_t(1)); }); }); }); });
}
// put 150611
Value w17428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92624 = c[0]; Value id_92625 = c[1]; Value again3_92626 = c[2]; 
Value c2_92627 = ({ const Value t239809 = get(s2_92624, NM(1363), SITE(156769)); ({ const Value t239810[] = {Value(function(w17429, "", 1, {id_92625}, 2))}; invoke(t239809, NM(326), SITE(156770), t239810, uint32_t(1)); }); }); Value now3_92628 = ({ double t239812 = ({ double t239811 = (num(get(s2_92624, NM(368), SITE(156771))) - 1.0); (t239811 * G.WEEKS_4126); }); add(Value(t239812), get(s2_92624, NM(1789), SITE(156772))); });
if (truthy(({ const bool t239816 = !truthy(c2_92627); t239816 ? Value(t239816) : ({ const Value t239815 = ({ const Value t239814 = ({ const Value t239813 = get(c2_92627, NM(2042), SITE(156773)); !truthy(t239813) ? t239813 : Value(!truthy(get(c2_92627, NM(1423), SITE(156774)))); }); !truthy(t239814) ? t239814 : Value(!truthy(get(c2_92627, NM(1463), SITE(156775)))); }); !truthy(t239815) ? t239815 : Value(less(get(c2_92627, NM(892), SITE(156776)), now3_92628, 1)); }); }))) {
return Value(false);
}
Value at11_92629 = ((less(get(c2_92627, NM(892), SITE(156778)), now3_92628, 1) && ({ Value t239820 = ({ Value t239818; t239818 = ({ const Value t239819 = get(c2_92627, NM(6), SITE(156779)); if (t239819.none()) goto L239817; element(t239819, 1.0); }); L239817: t239818; }); equal(t239820, get(c2_92627, NM(892), SITE(156780))); })) ? element(get(c2_92627, NM(6), SITE(156777)), 0.0) : TX(2707));
if (truthy(({ const bool t239822 = less(get(c2_92627, NM(892), SITE(156781)), now3_92628, 1); !t239822 ? Value(t239822) : ({ const Value t239821 = get(c2_92627, NM(1818), SITE(156782)); truthy(t239821) ? t239821 : Value(!truthy(element(G.ROOM12_4693, at11_92629))); }); }))) {
return Value(false);
}
(void)({ const Value t239823 = (less(get(c2_92627, NM(892), SITE(156783)), now3_92628, 1) ? at11_92629 : null); set(self, NM(945), t239823, SITE(156784)); t239823; });
Value m3_92630 = get(get(self, NM(331), SITE(156785)), NM(2341), SITE(156786)); Value part_92631 = (equal(({ Value t239832; t239832 = ({ const Value t239833 = get(c2_92627, NM(1804), SITE(156793)); if (t239833.none()) goto L239831; get(t239833, NM(140), SITE(156794)); }); L239831: t239832; }), TX(2562)) ? TX(2571) : ({ const Value t239830 = get(c2_92627, NM(1804), SITE(156787)); !truthy(t239830) ? t239830 : ({ Value t239825; t239825 = ({ const Value t239829 = ({ const Value t239828 = ({ Value t239826 = G.JOBS_4283; element(t239826, get(get(c2_92627, NM(1804), SITE(156788)), NM(140), SITE(156789))); }); truthy(t239828) ? t239828 : ({ Value t239827 = G.FAULTS_4159; element(t239827, get(get(c2_92627, NM(1804), SITE(156790)), NM(140), SITE(156791))); }); }); if (t239829.none()) goto L239824; get(t239829, NM(1693), SITE(156792)); }); L239824: t239825; }); }));
if ((!truthy(again3_92626) && !truthy(get(get(self, NM(331), SITE(156795)), NM(304), SITE(156796))))) {
(void)({ const Value t239834 = null; set(get(self, NM(331), SITE(156797)), NM(167), t239834, SITE(156798)); t239834; });
}
(void)({ Value t239841 = get(self, NM(331), SITE(156801)); ({ const Value t239840 = ({ const Value t239839 = ({ Value t239836; t239836 = ({ const Value t239837 = get(self, NM(3283), SITE(156799)); const Value t239838 = get(t239837, NM(2230), SITE(156800)); if (t239838.none()) goto L239835; call(t239838, t239837, nullptr, uint32_t(0)); }); L239835: t239836; }); !t239839.none() ? t239839 : Value(2.0); }); set(t239841, NM(2230), t239840, SITE(156802)); t239840; }); });
(void)({ Value t239843; t239843 = ({ const Value t239844 = get(self, NM(3283), SITE(156803)); const Value t239845 = get(t239844, NM(1323), SITE(156804)); if (t239845.none()) goto L239842; ({ const Value t239846[] = {({ const Value t239847 = get(self, NM(945), SITE(156805)); truthy(t239847) ? t239847 : get(self, NM(392), SITE(156806)); })}; call(t239845, t239844, t239846, uint32_t(1)); }); }); L239842: t239843; });
(void)({ const Value t239848 = get(self, NM(331), SITE(156807)); ({ const Value t239849[] = {made(SHAPE(2440), {({ const Value t239850 = get(self, NM(945), SITE(156808)); truthy(t239850) ? t239850 : get(self, NM(392), SITE(156809)); }), get(c2_92627, NM(1), SITE(156810)), get(c2_92627, NM(78), SITE(156811)), ({ const Value t239851[] = {c2_92627}; call(G.coatOf_4212, undefined, t239851, uint32_t(1)); }), ({ const Value t239858 = ({ const Value t239852 = get(get(self, NM(3283), SITE(156812)), NM(1363), SITE(156813)); ({ const Value t239853[] = {Value(function(w17430, "", 1, {c2_92627}, 2))}; invoke(t239852, NM(326), SITE(156814), t239853, uint32_t(1)); }); }); truthy(t239858) ? t239858 : ({ Value t239855; t239855 = ({ const Value t239856 = get(get(self, NM(3283), SITE(156815)), NM(3733), SITE(156816)); if (t239856.none()) goto L239854; ({ const Value t239857[] = {Value(function(w17431, "", 1, {c2_92627}, 2))}; invoke(t239856, NM(326), SITE(156817), t239857, uint32_t(1)); }); }); L239854: t239855; }); }), get(s2_92624, NM(1789), SITE(156818)), now3_92628, Value(!!truthy(get(self, NM(945), SITE(156819)))), part_92631, ({ const Value t239859[] = {s2_92624}; call(G.homeOf_4525, undefined, t239859, uint32_t(1)); }), (truthy(get(c2_92627, NM(2042), SITE(156821))) ? null : ({ const Value t239860[] = {get(c2_92627, NM(78), SITE(156820))}; call(G.bodyOf_158, undefined, t239860, uint32_t(1)); })), ({ const Value t239861[] = {get(c2_92627, NM(78), SITE(156822))}; call(G.doomOf_164, undefined, t239861, uint32_t(1)); }), Value((less(get(c2_92627, NM(1800), SITE(156823)), Value(0.0), 2) || less(get(c2_92627, NM(1780), SITE(156824)), Value(0.0), 2))), get(m3_92630, NM(431), SITE(156825)), get(m3_92630, NM(1276), SITE(156826))})}; invoke(t239848, NM(888), SITE(156827), t239849, uint32_t(1)); }); });
(void)({ const bool t239862 = true; set(self, NM(1313), Value(t239862), SITE(156828)); t239862; });
(void)({ const Value t239863 = self; invoke(t239863, NM(1844), SITE(156829), nullptr, uint32_t(0)); });
return Value(true);
}
// swap 150673
Value w17447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92664 = c[0]; Value was_92665 = c[1]; Value next3_92666 = c[2]; 
const Value t239952 = listOf(a2_92664); Value n3_92667 = element(t239952, 0.0); Value id_92668 = element(t239952, 1.0); Value x_92669 = element(t239952, 2.0); Value w_92670 = element(t239952, 3.0); Value b_92671 = ({ const Value t239953 = get(was_92665, NM(1363), SITE(156924)); ({ const Value t239954[] = {Value(function(w17448, "", 1, {id_92668}, 2))}; invoke(t239953, NM(326), SITE(156925), t239954, uint32_t(1)); }); }); Value c2_92672 = ({ const Value t239955 = get(next3_92666, NM(1363), SITE(156926)); ({ const Value t239956[] = {Value(function(w17449, "", 1, {id_92668}, 2))}; invoke(t239955, NM(326), SITE(156927), t239956, uint32_t(1)); }); });
if ((!truthy(b_92671) || !truthy(c2_92672))) {
return ({ 0.0; undefined; });
}
if (equal(n3_92667, TX(40))) {
{
Value k_92685 = ({ const Value t239963 = ({ Value t239958; t239958 = ({ const Value t239959 = get(get(next3_92666, NM(1815), SITE(156928)), NM(1818), SITE(156929)); if (t239959.none()) goto L239957; get(t239959, NM(107), SITE(156930)); }); L239957: t239958; }); truthy(t239963) ? t239963 : ({ Value t239961; t239961 = ({ const Value t239962 = get(get(was_92665, NM(1815), SITE(156931)), NM(1818), SITE(156932)); if (t239962.none()) goto L239960; get(t239962, NM(107), SITE(156933)); }); L239960: t239961; }); }); Value say5_92686 = ({ const Value t239969 = element(({ const Value t239964[] = {x_92669, add(TX(15125), k_92685)}; call(G.about_4644, undefined, t239964, uint32_t(2)); }), 0.0); truthy(t239969) ? t239969 : ({ Value t239966; t239966 = ({ const Value t239968 = ({ const Value t239967 = element(G.DOOMED_162, k_92685); if (t239967.none()) goto L239965; get(t239967, NM(1956), SITE(156934)); }); if (t239968.none()) goto L239965; element(t239968, x_92669); }); L239965: t239966; }); });
return (truthy(({ const Value t239970 = element(G.ROOM12_4693, x_92669); !truthy(t239970) ? t239970 : say5_92686; })) ? Value(function(w17450, "", 0, {x_92669, next3_92666, id_92668, say5_92686, self}, 2)) : null);
}
}
if (equal(n3_92667, TX(1091))) {
return null;
}
Value job3_92673 = (equal(({ Value t239972; t239972 = ({ const Value t239973 = get(b_92671, NM(1804), SITE(156936)); if (t239973.none()) goto L239971; get(t239973, NM(140), SITE(156937)); }); L239971: t239972; }), TX(2562)) ? get(b_92671, NM(1804), SITE(156935)) : null);
if ((!truthy(({ const Value t239974 = listed({TX(2676), TX(141), TX(18), TX(2643)}); ({ const Value t239975[] = {n3_92667}; invoke(t239974, NM(241), SITE(156938), t239975, uint32_t(1)); }); })) && !truthy(({ const bool t239976 = equal(n3_92667, TX(2686)); !t239976 ? Value(t239976) : job3_92673; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_92667, TX(141)) && equal(w_92670, TX(2689)))) {
return null;
}
Value build7_92674 = ({ const Value t239977 = get(c2_92672, NM(422), SITE(156939)); truthy(t239977) ? t239977 : get(b_92671, NM(422), SITE(156940)); }); Value kit5_92675 = ({ const Value t239979 = build7_92674; !truthy(t239979) ? t239979 : ({ Value t239978 = G.KITS_161; element(t239978, get(build7_92674, NM(107), SITE(156941))); }); }); Value step3_92676 = (equal(n3_92667, TX(2686)) ? get(job3_92673, NM(370), SITE(156942)) : (equal(n3_92667, TX(2676)) ? ({ const Value t239983 = ({ Value t239981; t239981 = ({ const Value t239982 = get(c2_92672, NM(1804), SITE(156943)); if (t239982.none()) goto L239980; get(t239982, NM(370), SITE(156944)); }); L239980: t239981; }); truthy(t239983) ? t239983 : TX(2563); }) : (equal(n3_92667, TX(141)) ? x_92669 : (equal(n3_92667, TX(18)) ? TX(2570) : TX(643))))); bool done2_92677 = !truthy(({ Value t239985; t239985 = ({ const Value t239986 = get(c2_92672, NM(1804), SITE(156945)); if (t239986.none()) goto L239984; get(t239986, NM(37), SITE(156946)); }); L239984: t239985; })); Value who4_92678 = (equal(n3_92667, TX(141)) ? w_92670 : (equal(n3_92667, TX(18)) ? TX(2707) : TX(2701))); Value act5_92679 = (equal(step3_92676, TX(643)) ? TX(2562) : ({ Value t239988; t239988 = ({ const Value t239992 = ({ const Value t239990 = ({ const Value t239989 = kit5_92675; if (t239989.none()) goto L239987; get(t239989, NM(589), SITE(156947)); }); ({ const Value t239991[] = {Value(function(w17451, "", 1, {step3_92676}, 2))}; invoke(t239990, NM(326), SITE(156948), t239991, uint32_t(1)); }); }); if (t239992.none()) goto L239987; get(t239992, NM(1868), SITE(156949)); }); L239987: t239988; }));
if ((!truthy(act5_92679) || (equal(act5_92679, TX(2562)) && !done2_92677))) {
return null;
}
bool whole2_92680 = (equal(step3_92676, TX(643)) ? ({ Value t239993 = get(b_92671, NM(78), SITE(156950)); !equal(t239993, get(c2_92672, NM(78), SITE(156951))); }) : !!truthy(({ Value t239995; t239995 = ({ const Value t239996 = get(get(build7_92674, NM(1805), SITE(156952)), NM(1065), SITE(156953)); if (t239996.none()) goto L239994; get(t239996, NM(232), SITE(156954)); }); L239994: t239995; }))); Value room7_92681 = ({ const Value t239997 = self; ({ const Value t239998[] = {who4_92678}; invoke(t239997, NM(6), SITE(156955), t239998, uint32_t(1)); }); }); Value last3_92682 = ({ const Value t239999[] = {next3_92666}; call(G.jobShow_4287, undefined, t239999, uint32_t(1)); });
return ({ const Value t240000 = self; ({ const Value t240001[] = {next3_92666, id_92668, room7_92681, act5_92679, made(SHAPE(2444), {Value((equal(act5_92679, TX(2562)) && !whole2_92680)), (equal(step3_92676, TX(643)) ? ({ const Value t240002[] = {get(b_92671, NM(78), SITE(156956))}; call(G.engineOf_159, undefined, t240002, uint32_t(1)); }) : ({ const Value t240003[] = {get(b_92671, NM(78), SITE(156957))}; call(G.bodyOf_158, undefined, t240003, uint32_t(1)); })), (equal(step3_92676, TX(643)) ? ({ const Value t240004[] = {get(b_92671, NM(78), SITE(156958))}; call(G.bodyOf_158, undefined, t240004, uint32_t(1)); }) : get(kit5_92675, NM(1780), SITE(156959))), (equal(({ const Value t240005[] = {room7_92681}; call(G.HOST_4695, undefined, t240005, uint32_t(1)); }), who4_92678) ? null : who4_92678), Value((equal(who4_92678, TX(2705)) && !!truthy(({ Value t240007; t240007 = ({ const Value t240008 = last3_92682; if (t240008.none()) goto L240006; get(t240008, NM(3621), SITE(156960)); }); L240006: t240007; })))), Value(function(w17452, "engine", 1, {next3_92666, c2_92672, self}, 2))})}; invoke(t240000, NM(857), SITE(156961), t240001, uint32_t(5)); }); });
}
// function 150905
Value w17488(const Call& c) { (void)c;   const Value t_92766 = c.fn->held_()[0]; const Value kick_92767 = c.fn->held_()[1];  Value p2_92786 = c[0]; 
double s2_92787 = (0.03 * std::sin((num(t_92766) * 2.4)));
(void)({ const Value t240222 = p2_92786; ({ const Value t240223[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(197), Value(0.022)}; invoke(t240222, NM(80), SITE(157164), t240223, uint32_t(6)); }); });
(void)({ const Value t240224 = p2_92786; ({ const Value t240225[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(197), Value(0.022)}; invoke(t240224, NM(80), SITE(157165), t240225, uint32_t(6)); }); });
(void)({ const Value t240226 = p2_92786; ({ const Value t240227[] = {Value(s2_92787), Value(0.3), Value(function(w17489, "", 1, {t_92766, kick_92767}, 2))}; invoke(t240226, NM(404), SITE(157166), t240227, uint32_t(3)); }); });
return undefined;
}
// function 151171
Value w17523(const Call& c) { (void)c;     Value p3_92869 = c[0]; 
(void)({ const Value t240359 = p3_92869; ({ const Value t240360[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(197), Value(0.022)}; invoke(t240359, NM(215), SITE(157260), t240360, uint32_t(3)); }); });
(void)({ const Value t240361 = p3_92869; ({ const Value t240362[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3561), Value(0.0)}; invoke(t240361, NM(571), SITE(157261), t240362, uint32_t(3)); }); });
return undefined;
}
// wheel5 152006
Value f17651(Value a2_93344, Value two6_93345, Value p_93338, Value roll4_93341) { Globals& G = *now_; 
(void)({ const Value t241557 = p_93338; ({ const Value t241558[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157985)), get(G.TRUCK2_4806, NM(97), SITE(157986)), TX(15346)}; invoke(t241557, NM(80), SITE(157987), t241558, uint32_t(4)); }); });
(void)({ const Value t241559 = p_93338; ({ const Value t241560[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157988)), Value(0.26), TX(15347)}; invoke(t241559, NM(80), SITE(157989), t241560, uint32_t(4)); }); });
(void)({ const Value t241561 = p_93338; ({ const Value t241562[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157990)), Value((truthy(two6_93345) ? 0.17 : 0.21)), (truthy(two6_93345) ? TX(5142) : TX(4190))}; invoke(t241561, NM(80), SITE(157991), t241562, uint32_t(4)); }); });
(void)({ const Value t241563 = p_93338; ({ const Value t241564[] = {a2_93344, get(G.TRUCK2_4806, NM(97), SITE(157992)), Value(0.06), TX(2404)}; invoke(t241563, NM(80), SITE(157993), t241564, uint32_t(4)); }); });
{ double i_93346 = 0.0;
for (; (i_93346 < 6.0); (i_93346 = (i_93346 + 1.0))) {
{
double e_93347 = (({ double t241566 = (i_93346 / 6.0); (t241566 * num(G.TAU78_4757)); }) - num(roll4_93341));
(void)({ const Value t241567 = p_93338; ({ const Value t241568[] = {add(a2_93344, Value((std::cos(e_93347) * 0.215))), add(get(G.TRUCK2_4806, NM(97), SITE(157994)), Value((std::sin(e_93347) * 0.215))), Value(0.018), TX(15232), Value(0.0)}; invoke(t241567, NM(80), SITE(157995), t241568, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 152171
Value w17668(const Call& c) { (void)c;     Value p2_93419 = c[0]; 
(void)({ const Value t241778 = p2_93419; ({ const Value t241779[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t241778, NM(280), SITE(158123), t241779, uint32_t(5)); }); });
(void)({ const Value t241780 = p2_93419; ({ const Value t241781[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t241780, NM(280), SITE(158124), t241781, uint32_t(6)); }); });
(void)({ const Value t241782 = p2_93419; ({ const Value t241783[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t241782, NM(280), SITE(158125), t241783, uint32_t(5)); }); });
return undefined;
}
// shadow 152961
Value w17745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93818 = c[0]; Value a2_93819 = c[1]; Value b_93820 = c[2]; Value w_93821 = c[3]; Value d_93822 = c[4]; Value t242936 = c[5]; if (t242936.undef()) t242936 = Value(0.5); Value al_93823 = t242936; 
const Value t242939 = listOf(({ const Value t242937 = self; ({ const Value t242938[] = {n3_93818, a2_93819, b_93820, Value(0.0)}; invoke(t242937, NM(794), SITE(159217), t242938, uint32_t(4)); }); })); Value X_93824 = element(t242939, 0.0); Value Y_93825 = element(t242939, 1.0); Value k_93826 = get(get(self, NM(190), SITE(159218)), NM(107), SITE(159219));
(void)({ Value t242942 = get(self, NM(0), SITE(159220)); Value t242943 = add(X_93824, Value((({ Value t242940 = element(get(get(self, NM(190), SITE(159221)), NM(1027), SITE(159222)), n3_93818); (num(t242940) - (num(get(self, NM(32), SITE(159223))) / 2.0)); }) * 0.012))); Value t242944 = add(Y_93825, Value(3.0)); double t242945 = (num(w_93821) * num(k_93826)); double t242946 = ({ double t242941 = (num(d_93822) * num(k_93826)); (t242941 * G.F5_4819); }); f1825(t242942, t242943, t242944, Value(t242945), Value(t242946), listed({Value(18.0), Value(9.0), Value(4.0)}), al_93823); });
return undefined;
}
// function 153243
Value w17803(const Call& c) { (void)c;     Value a2_93995 = c[0]; Value b_93996 = c[1]; 
return Value(({ Value t243269 = element(a2_93995, 0.0); (num(t243269) - num(element(b_93996, 0.0))); }));
}
// frame 153258
Value w17806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93997 = c[0]; 
if (truthy(({ const Value t243282 = ({ const Value t243281 = ({ const bool t243276 = !truthy(get(get(self, NM(204), SITE(159402)), NM(1746), SITE(159403))); t243276 ? Value(t243276) : get(global(NM(30), SITE(159404)), NM(919), SITE(159405)); }); truthy(t243281) ? t243281 : ({ Value t243278; t243278 = ({ const Value t243279 = get(self, NM(3283), SITE(159406)); const Value t243280 = get(t243279, NM(2652), SITE(159407)); if (t243280.none()) goto L243277; call(t243280, t243279, nullptr, uint32_t(0)); }); L243277: t243278; }); }); truthy(t243282) ? t243282 : Value(!truthy(get(self, NM(755), SITE(159408)))); }))) {
return undefined;
}
Value w_93998 = get(get(self, NM(99), SITE(159409)), NM(3272), SITE(159410));
if (!truthy(w_93998)) {
return undefined;
}
if ((!equal(w_93998, get(self, NM(32), SITE(159411))) || ({ Value t243283 = get(self, NM(2306), SITE(159412)); !equal(t243283, global(NM(1081), SITE(159413))); }))) {
{
(void)({ const Value t243284 = w_93998; set(self, NM(32), t243284, SITE(159414)); t243284; });
(void)({ const Value t243285 = global(NM(1081), SITE(159415)); set(self, NM(2306), t243285, SITE(159416)); t243285; });
(void)({ const Value t243286 = null; set(self, NM(799), t243286, SITE(159417)); t243286; });
(void)({ const bool t243287 = true; set(self, NM(1313), Value(t243287), SITE(159418)); t243287; });
}
}
if (truthy(({ const Value t243288 = get(self, NM(891), SITE(159419)); !truthy(t243288) ? t243288 : get(self, NM(497), SITE(159420)); }))) {
(void)({ const Value t243289 = self; invoke(t243289, NM(1600), SITE(159421), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(891), SITE(159422)))) {
{
if (truthy(get(self, NM(1313), SITE(159423)))) {
{
(void)({ const bool t243290 = false; set(self, NM(1313), Value(t243290), SITE(159424)); t243290; });
(void)({ const Value t243291 = self; invoke(t243291, NM(271), SITE(159425), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(306), SITE(159426)), Value(0.0), 1)) {
{
(void)({ const Value t243292 = self; const Value t243294 = get(t243292, NM(306), SITE(159427)); const double t243295 = (num(t243294) - num(dt_93997)); set(t243292, NM(306), Value(t243295), SITE(159428)); t243295; });
(void)({ Value t243297; t243297 = ({ const Value t243298 = get(get(self, NM(3283), SITE(159429)), NM(870), SITE(159430)); if (t243298.none()) goto L243296; ({ const Value t243299[] = {Value(array())}; invoke(t243298, NM(2270), SITE(159431), t243299, uint32_t(1)); }); }); L243296: t243297; });
}
}
return undefined;
}
}
Value wait_93999 = ({ const Value t243301 = add(({ const Value t243300 = get(self, NM(822), SITE(159432)); truthy(t243300) ? t243300 : Value(0.0); }), dt_93997); set(self, NM(822), t243301, SITE(159433)); t243301; });
if (less(wait_93999, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t243302 = 0.0; set(self, NM(822), Value(t243302), SITE(159434)); t243302; });
Value snd_94000 = get(get(self, NM(3283), SITE(159435)), NM(870), SITE(159436));
(void)({ Value t243304; t243304 = ({ const Value t243305 = snd_94000; if (t243305.none()) goto L243303; ({ const Value t243306[] = {TX(3797), get(self, NM(1784), SITE(159437))}; invoke(t243305, NM(425), SITE(159438), t243306, uint32_t(2)); }); }); L243303: t243304; });
(void)({ const Value t243307 = self; const Value t243309 = get(t243307, NM(93), SITE(159439)); const Value t243310 = add(t243309, Value(Jmin(num(wait_93999), 0.1))); set(t243307, NM(93), t243310, SITE(159440)); t243310; });
(void)({ const bool t243311 = true; set(self, NM(1313), Value(t243311), SITE(159441)); t243311; });
(void)({ const double t243312 = 2.0; set(self, NM(306), Value(t243312), SITE(159442)); t243312; });
while ((({ Value t243313 = get(self, NM(3372), SITE(159443)); less(t243313, lengthOf(get(get(self, NM(601), SITE(159444)), NM(1982), SITE(159445)), SITE(159446)), 0); }) && ({ Value t243316 = element(({ Value t243314 = get(get(self, NM(601), SITE(159447)), NM(1982), SITE(159448)); element(t243314, get(self, NM(3372), SITE(159449))); }), 0.0); less(t243316, ({ Value t243315 = get(self, NM(93), SITE(159450)); add(t243315, Value(G.AHEAD2_4677)); }), 2); }))) {
{
const Value t243322 = listOf(({ Value t243321 = get(get(self, NM(601), SITE(159451)), NM(1982), SITE(159452)); element(t243321, ({ const Value t243317 = self; const double t243319 = num(get(t243317, NM(3372), SITE(159453))); const double t243320 = (t243319 + 1.0); set(t243317, NM(3372), Value(t243320), SITE(159454)); t243319; })); })); Value at11_94001 = element(t243322, 0.0); Value k_94002 = element(t243322, 1.0); Value dB_94003 = element(t243322, 2.0); Value side7_94004 = element(t243322, 3.0); Value t243323 = element(t243322, 4.0); if (t243323.undef()) t243323 = Value(0.0); Value behind6_94005 = t243323; Value till2_94006 = element(t243322, 5.0);
if (truthy(snd_94000)) {
{
(void)({ const Value t243324 = (truthy(behind6_94005) ? TX(2669) : TX(3797)); set(snd_94000, NM(392), t243324, SITE(159455)); t243324; });
(void)({ const Value t243325 = snd_94000; ({ const Value t243326[] = {k_94002, dB_94003, side7_94004, Value(function(w17807, "", 0, {at11_94001, self}, 2)), (truthy(till2_94006) ? Value(function(w17808, "", 0, {till2_94006, self}, 2)) : null), made(SHAPE(2472), {behind6_94005})}; invoke(t243325, NM(857), SITE(159456), t243326, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t243328; t243328 = ({ const Value t243329 = snd_94000; if (t243329.none()) goto L243327; ({ const Value t243330[] = {Value(array())}; invoke(t243329, NM(2270), SITE(159457), t243330, uint32_t(1)); }); }); L243327: t243328; });
(void)({ const Value t243331 = self; invoke(t243331, NM(2147), SITE(159458), nullptr, uint32_t(0)); });
(void)({ const Value t243332 = self; invoke(t243332, NM(271), SITE(159459), nullptr, uint32_t(0)); });
return undefined;
}
// grip 153585
Value w17852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94164 = c[0]; Value a2_94165 = c[1]; 
if (((({ double t243805 = (num(get(a2_94165, NM(33), SITE(159816))) - 0.156); (t243805 > G.TOP10_4849); }) || ({ Value t243806 = get(a2_94165, NM(0), SITE(159817)); less(t243806, Value((G.TIN5_4848 - 0.1)), 0); })) || ({ Value t243807 = get(a2_94165, NM(0), SITE(159818)); less(t243807, Value((G.TIN5_4848 + 0.1)), 1); }))) {
(void)({ const Value t243808 = self; ({ const Value t243809[] = {p_94164, a2_94165}; invoke(t243808, NM(1416), SITE(159819), t243809, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_94165, NM(474), SITE(159820)))), TX(1581))) {
{
(void)({ const Value t243810 = get(p_94164, NM(0), SITE(159821)); invoke(t243810, NM(54), SITE(159822), nullptr, uint32_t(0)); });
(void)({ const Value t243811 = get(p_94164, NM(0), SITE(159823)); invoke(t243811, NM(132), SITE(159824), nullptr, uint32_t(0)); });
(void)({ const Value t243812 = get(p_94164, NM(0), SITE(159825)); ({ const Value t243813[] = {Value((-1.0)), Value((G.TOP10_4849 + 0.004)), Value(4.0), Value(1.0)}; invoke(t243812, NM(227), SITE(159826), t243813, uint32_t(4)); }); });
(void)({ const Value t243814 = get(p_94164, NM(0), SITE(159827)); invoke(t243814, NM(254), SITE(159828), nullptr, uint32_t(0)); });
(void)({ const Value t243815 = self; ({ const Value t243816[] = {p_94164, a2_94165}; invoke(t243815, NM(1416), SITE(159829), t243816, uint32_t(2)); }); });
(void)({ const Value t243817 = get(p_94164, NM(0), SITE(159830)); invoke(t243817, NM(61), SITE(159831), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 153724
Value w17863(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced_94199 = c.fn->held_()[0];  Value p2_94200 = c[0]; 
(void)({ const Value t243932 = p2_94200; ({ const Value t243933[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(15599), G.INK20_4864, Value(0.006)}; invoke(t243932, NM(97), SITE(159908), t243933, uint32_t(7)); }); });
(void)({ const Value t243934 = p2_94200; ({ const Value t243935[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(15450), G.INK20_4864, Value(0.006)}; invoke(t243934, NM(97), SITE(159909), t243935, uint32_t(7)); }); });
(void)({ const Value t243936 = self; ({ const Value t243937[] = {p2_94200, TX(15451), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(15452), Value(700.0)}; invoke(t243936, NM(60), SITE(159910), t243937, uint32_t(8)); }); });
(void)({ const Value t243938 = p2_94200; ({ const Value t243939[] = {Value(0.5), Value(1.4), Value(0.016), TX(13028), G.INK20_4864, Value(0.006)}; invoke(t243938, NM(80), SITE(159911), t243939, uint32_t(6)); }); });
double W6_94201 = (0.92 / 4.0); double H5_94202 = (1.06 / 5.0);
{ double n3_94203 = 0.0;
for (; ({ double t243941 = n3_94203; (t243941 < G.WEEKS2_4876); }); (n3_94203 = (n3_94203 + 1.0))) {
{
double u_94204 = (0.04 + (Jmod(n3_94203, 4.0) * W6_94201)); double v_94205 = (1.1 - ((double(i32((n3_94203 / 4.0)) | i32(0.0)) + 1.0) * H5_94202));
if (truthy(({ const Value t243942 = raced_94199; ({ const Value t243943[] = {Value((n3_94203 + 1.0))}; invoke(t243942, NM(10), SITE(159912), t243943, uint32_t(1)); }); }))) {
(void)({ const Value t243944 = p2_94200; ({ const Value t243945[] = {Value(u_94204), Value(v_94205), Value(W6_94201), Value(H5_94202), TX(15600), Value(0.0)}; invoke(t243944, NM(97), SITE(159913), t243945, uint32_t(6)); }); });
}
(void)({ const Value t243946 = p2_94200; ({ const Value t243947[] = {Value(u_94204), Value(v_94205), Value(W6_94201), Value(H5_94202), Value(0.0), TX(15453), Value(0.0), Value(0.007)}; invoke(t243946, NM(97), SITE(159914), t243947, uint32_t(8)); }); });
(void)({ const Value t243948 = p2_94200; ({ const Value t243949[] = {Value(toStr(Value((n3_94203 + 1.0)))), Value((u_94204 + (W6_94201 / 2.0))), Value(((v_94205 + (H5_94202 * 0.5)) - 0.042)), Value(0.118), TX(15454)}; invoke(t243948, NM(93), SITE(159915), t243949, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 153908
Value w17889(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_94359 = c.fn->held_()[0]; const Value live3_94362 = c.fn->held_()[1]; const Value t_94360 = c.fn->held_()[2]; const Value arm3_94363 = c.fn->held_()[3];  Value p2_94364 = c[0]; 
for (Walk t244251(get(P14_94359, NM(442), SITE(160095))); t244251.next();) { const Value t244252 = listOf(t244251.now()); Value at11_94365 = element(t244252, 0.0); Value n3_94366 = element(t244252, 1.0);
(void)({ const Value t244253 = self; ({ const Value t244254[] = {p2_94364, n3_94366, (truthy(live3_94362) ? ({ const Value t244255[] = {Value(((num(t_94360) - num(at11_94365)) / 0.39))}; call(G.clamp48_4865, undefined, t244255, uint32_t(1)); }) : Value(1.0))}; invoke(t244253, NM(442), SITE(160096), t244254, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_94359, NM(2155), SITE(160097)), null) && less(t_94360, get(P14_94359, NM(2155), SITE(160098)), 3))) {
{
double u_94367 = (num(t_94360) - num(get(P14_94359, NM(2155), SITE(160099))));
(void)({ const Value t244256 = self; ({ const Value t244257[] = {p2_94364, element(G.NAIL_4873, 0.0), add(element(G.NAIL_4873, 1.0), Value(0.004)), Value((truthy(live3_94362) ? ((0.3 * std::exp(((-2.2) * u_94367))) * std::sin((u_94367 * 7.5))) : 0.0))}; invoke(t244256, NM(807), SITE(160100), t244257, uint32_t(4)); }); });
(void)({ const Value t244258 = p2_94364; ({ const Value t244259[] = {element(G.NAIL_4873, 0.0), add(element(G.NAIL_4873, 1.0), Value(0.002)), Value(0.0045), TX(13028), G.INK20_4864, Value(0.0012)}; invoke(t244258, NM(80), SITE(160101), t244259, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t244260 = get(get(self, NM(755), SITE(160102)), NM(2926), SITE(160103)); !truthy(t244260) ? t244260 : Value((!truthy(live3_94362) || less(t_94360, get(P14_94359, NM(150), SITE(160104)), 3))); }))) {
(void)({ const Value t244261 = self; ({ const Value t244262[] = {p2_94364, element(G.CUP_4875, 0.0), Value(0.0), (truthy(({ const Value t244265 = live3_94362; !truthy(t244265) ? t244265 : Value(!looseEqual(get(P14_94359, NM(1211), SITE(160107)), null)); })) ? ({ const Value t244263 = self; ({ const Value t244264[] = {Value((num(t_94360) - num(get(P14_94359, NM(1211), SITE(160105)))))}; invoke(t244263, NM(219), SITE(160106), t244264, uint32_t(1)); }); }) : Value(0.0))}; invoke(t244261, NM(641), SITE(160108), t244262, uint32_t(4)); }); });
}
if (truthy(live3_94362)) {
{ double n3_94368 = 0.0;
for (; (n3_94368 < 4.0); (n3_94368 = (n3_94368 + 1.0))) {
{
Value u_94369 = f45(t_94360, 0.22, n3_94368, Value(4.0), undefined);
(void)({ const Value t244267 = p2_94364; ({ const Value t244268[] = {Value((0.655 + (0.008 * std::sin(({ double t244269 = (num(u_94369) * 5.0); (t244269 + n3_94368); }))))), Value((0.1 + (0.07 * num(u_94369)))), Value((0.008 + (0.016 * num(u_94369)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t244271 = (0.16 * std::sin((num(u_94369) * M_PI))); (t244271 * (1.0 - num(({ const Value t244270[] = {t_94360, Value((num(get(P14_94359, NM(82), SITE(160109))) - 1.4)), Value((num(get(P14_94359, NM(82), SITE(160110))) - 0.1))}; call(G.st3_4843, undefined, t244270, uint32_t(3)); })))); }))}; invoke(t244267, NM(280), SITE(160111), t244268, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_94363)) {
{
if (equal(get(arm3_94363, NM(474), SITE(160112)), TX(606))) {
(void)({ const Value t244272 = self; ({ const Value t244273[] = {p2_94364, Value((num(get(arm3_94363, NM(0), SITE(160113))) - 0.04)), Value(({ Value t244274 = get(arm3_94363, NM(33), SITE(160114)); (num(t244274) - num(element(G.CUP_4875, 1.0))); })), Value(0.0)}; invoke(t244272, NM(641), SITE(160115), t244273, uint32_t(4)); }); });
}
if (equal(get(arm3_94363, NM(474), SITE(160116)), TX(4343))) {
(void)({ const Value t244275 = self; ({ const Value t244276[] = {p2_94364, Value((num(get(arm3_94363, NM(0), SITE(160117))) - 0.004)), Value((num(get(arm3_94363, NM(33), SITE(160118))) - 0.012)), Value((0.12 * std::sin((num(t_94360) * 6.0))))}; invoke(t244275, NM(807), SITE(160119), t244276, uint32_t(4)); }); });
}
if (equal(get(arm3_94363, NM(474), SITE(160120)), TX(4342))) {
(void)({ const Value t244277 = p2_94364; ({ const Value t244278[] = {get(arm3_94363, NM(0), SITE(160121)), get(arm3_94363, NM(33), SITE(160122)), Value(function(w17890, "", 1, {}, 2)), Value(0.95)}; invoke(t244277, NM(404), SITE(160123), t244278, uint32_t(4)); }); });
}
(void)({ const Value t244279 = self; ({ const Value t244280[] = {p2_94364, (equal(get(arm3_94363, NM(474), SITE(160126)), TX(4342)) ? ({ Obj* t244281 = object(3); copyInto(t244281, arm3_94363); t244281->put(NM(0), add(get(arm3_94363, NM(0), SITE(160124)), Value(0.022))); t244281->put(NM(33), add(get(arm3_94363, NM(33), SITE(160125)), Value(0.036))); Value{t244281}; }) : arm3_94363)}; invoke(t244279, NM(174), SITE(160127), t244280, uint32_t(2)); }); });
}
}
return undefined;
}
// back 154619
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value p_94737 = c[0]; Value w_94738 = c[1]; Value h4_94739 = c[2]; 
return ({ const Value t245153[] = {p_94737, w_94738, h4_94739, made(SHAPE(2505), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_4910, undefined, t245153, uint32_t(4)); });
}
// function 154707
Value w18012(const Call& c) { (void)c;     Value p2_94779 = c[0]; 
(void)({ const Value t245249 = p2_94779; ({ const Value t245250[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(4844)}; invoke(t245249, NM(80), SITE(160523), t245250, uint32_t(4)); }); });
(void)({ const Value t245251 = p2_94779; ({ const Value t245252[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(13004), Value(0.035)}; invoke(t245251, NM(215), SITE(160524), t245252, uint32_t(3)); }); });
(void)({ const Value t245253 = p2_94779; ({ const Value t245254[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(13004)}; invoke(t245253, NM(97), SITE(160525), t245254, uint32_t(5)); }); });
(void)({ const Value t245255 = p2_94779; ({ const Value t245256[] = {Value((-0.3)), Value(0.03), Value(function(w18013, "", 1, {}, 2))}; invoke(t245255, NM(404), SITE(160526), t245256, uint32_t(3)); }); });
return undefined;
}
// function 155020
Value w18065(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94914 = c.fn->held_()[0];  Value p2_94915 = c[0]; 
return ({ const Value t245691[] = {p2_94915, made(SHAPE(787), {c2_94914})}; call(G.mug_3744, undefined, t245691, uint32_t(2)); });
}
// X 155300
Value w18115(const Call& c) { (void)c;   const Value P14_95040 = c.fn->held_()[0]; const double M6_95029 = num(c.fn->held_()[1]);  Value a2_95041 = c[0]; 
return Value(((num(a2_95041) - num(get(P14_95040, NM(37), SITE(160884)))) * M6_95029));
}
// function 155525
Value w18158(const Call& c) { (void)c;   const double id_95108 = num(c.fn->held_()[0]);  Value l_95112 = c[0]; 
return Value(equal(get(l_95112, NM(1), SITE(161181)), Value(id_95108)));
}
// play 155553
Value w18162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_95121 = ({ Value t246384; t246384 = ({ const Value t246385 = get(self, NM(469), SITE(161188)); if (t246385.none()) goto L246383; invoke(t246385, NM(200), SITE(161189), nullptr, uint32_t(0)); }); L246383: t246384; });
if (!truthy(({ Value t246387; t246387 = ({ const Value t246388 = get(self, NM(469), SITE(161190)); if (t246388.none()) goto L246386; lengthOf(t246388, SITE(161191)); }); L246386: t246387; }))) {
(void)({ const Value t246389 = null; set(self, NM(469), t246389, SITE(161192)); t246389; });
}
if (truthy(({ const Value t246390 = f3_95121; !truthy(t246390) ? t246390 : Value(!truthy(get(get(self, NM(290), SITE(161193)), NM(919), SITE(161194)))); }))) {
(void)({ const Value t246391 = get(self, NM(484), SITE(161195)); ({ const Value t246392[] = {f3_95121, Value(function(w18163, "", 0, {self}, 2))}; invoke(t246391, NM(425), SITE(161196), t246392, uint32_t(2)); }); });
}
return undefined;
}
// function 155772
Value w18196(const Call& c) { (void)c;     Value c2_95191 = c[0]; 
return Value(!truthy(get(c2_95191, NM(1818), SITE(161651))));
}
// main 155802
Value w18208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95216 = c[0]; Value t246808 = c[1]; if (t246808.undef()) t246808 = TX(26); Value small9_95217 = t246808; 
if (!truthy(c2_95216)) {
return TX(26);
}
double n3_95218 = (num(({ const Value t246809 = get(self, NM(83), SITE(161703)); ({ const Value t246810[] = {c2_95216}; invoke(t246809, NM(5), SITE(161704), t246810, uint32_t(1)); }); })) - 1.0);
return glue({TX(15965), Value(n3_95218), TX(13413), (truthy(get(c2_95216, NM(820), SITE(161705))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t246811[] = {get(c2_95216, NM(1844), SITE(161706))}; call(G.h3_4931, undefined, t246811, uint32_t(1)); }), (truthy(({ const Value t246813[] = {c2_95216}; call(G.sum4_4934, undefined, t246813, uint32_t(1)); })) ? glue({TX(15966), ({ const Value t246812[] = {c2_95216}; call(G.sum4_4934, undefined, t246812, uint32_t(1)); }), TX(4413)}) : TX(26)), (truthy(({ const Value t246816 = get(c2_95216, NM(820), SITE(161708)); truthy(t246816) ? t246816 : small9_95217; })) ? glue({TX(15913), ({ const Value t246814[] = {({ const Value t246815 = get(c2_95216, NM(820), SITE(161707)); truthy(t246815) ? t246815 : small9_95217; })}; call(G.h3_4931, undefined, t246814, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396)});
}
// function 155825
Value w18223(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95245 = c[0]; 
return ({ const Value t246959 = self; ({ const Value t246960[] = {c2_95245}; invoke(t246959, NM(1345), SITE(161857), t246960, uint32_t(1)); }); });
}
// function 155926
Value w18270(const Call& c) { Globals& G = *now_; (void)c;     Value x_95361 = c[0]; 
return glue({TX(16078), (truthy(get(x_95361, NM(1940), SITE(162133))) ? TX(16079) : TX(26)), TX(4409), ({ const Value t247251[] = {get(x_95361, NM(93), SITE(162134))}; call(G.h3_4931, undefined, t247251, uint32_t(1)); }), TX(4446)});
}
// function 156204
Value w18324(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247584 = G.fresh3_4980; invoke(t247584, NM(2270), SITE(162495), nullptr, uint32_t(0)); });
}
// oldBest 156293
Value w18333(const Call& c) { Globals& G = *now_; (void)c;     Value i_95451 = c[0]; 
return ({ const Value t247600 = G.store4_3934; ({ const Value t247601[] = {({ const Value t247602[] = {i_95451, TX(16144)}; call(G.bestKey_4968, undefined, t247602, uint32_t(2)); }), null}; invoke(t247600, NM(147), SITE(162522), t247601, uint32_t(2)); }); });
}
// boxNow 156721
Value w18356(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(988), SITE(162762)), TX(15)) ? ({ const Value t247908 = get(G.S36_4966, NM(2229), SITE(162757)); truthy(t247908) ? t247908 : Value(Jmax(1.0, num(get(get(G.S36_4966, NM(2184), SITE(162758)), NM(204), SITE(162759))))); }) : get(get(G.S36_4966, NM(2184), SITE(162760)), NM(204), SITE(162761)));
}
// rules 157346
Value w18519(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95656 = get(({ Value t248635 = G.LEVELS3_3519; element(t248635, get(G.S36_4966, NM(395), SITE(163470))); }), NM(150), SITE(163471));
return ({ const Value t248638 = ({ const Value t248636 = global(NM(2), SITE(163472)); ({ const Value t248637[] = {l_95656}; invoke(t248636, NM(415), SITE(163473), t248637, uint32_t(1)); }); }); ({ const Value t248639[] = {Value(function(w18520, "", 1, {l_95656}, 2))}; invoke(t248638, NM(268), SITE(163474), t248639, uint32_t(1)); }); });
}
// function 157957
Value w18645(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249165 = G.host3_4947; ({ const Value t249166[] = {TX(2806)}; invoke(t249165, NM(2174), SITE(163924), t249166, uint32_t(1)); }); });
}
// higher 158151
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value t_95776 = c[0]; Value am_95777 = c[1]; 
return (less(get(t_95776, NM(57), SITE(164019)), Value(0.0), 0) ? TX(16638) : (truthy(am_95777) ? TX(14278) : (equal(get(t_95776, NM(57), SITE(164018)), Value(0.0)) ? TX(16640) : (truthy(call(G.pro_5011, undefined, nullptr, uint32_t(0))) ? TX(16641) : TX(16532)))));
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w87, "leafwork.js:41 function"},
{(const void*)w152, "waterface.js:47 function"},
{(const void*)w180, "germanchurches.js:51 function"},
{(const void*)f352, "road.js:162 chapter2"},
{(const void*)w499, "figure.js:190 pouch"},
{(const void*)w609, "fauna.js:188 function"},
{(const void*)f634, "fauna.js:280 edge5"},
{(const void*)w694, "stationroom.js:15 function"},
{(const void*)w734, "roadstop.js:29 function"},
{(const void*)f769, "restplace.js:20 at11"},
{(const void*)w786, "restplace.js:40 function"},
{(const void*)w791, "restplace.js:41 function"},
{(const void*)w842, "stationlocal.js:60 function"},
{(const void*)w846, "stationlocal.js:61 function"},
{(const void*)w894, "stationlocal.js:92 function"},
{(const void*)f1026, "stationwild.js:14 wild"},
{(const void*)g1090, "stationwild.js:39 function"}, {(const void*)w1090, "stationwild.js:39 function"},
{(const void*)w1192, "stationrest.js:54 function"},
{(const void*)w1237, "stationrest.js:71 function"},
{(const void*)g1257, "stationmoonrest.js:18 function"}, {(const void*)w1257, "stationmoonrest.js:18 function"},
{(const void*)g1352, "stationmoon.js:26 function"}, {(const void*)w1352, "stationmoon.js:26 function"},
{(const void*)w1468, "bodylight.js:30 function"},
{(const void*)f1571, "carart.js:1348 wash4"},
{(const void*)w1598, "carart.js:1411 function"},
{(const void*)w1665, "groundwork.js:26 function"},
{(const void*)f1709, "roadpaint.js:62 midOf"},
{(const void*)w1754, "roadpaint.js:93 function"},
{(const void*)f1785, "clouds.js:53 recipe"},
{(const void*)f1825, "weatherview.js:14 soft3"}, {(const void*)w1825, "weatherview.js:14 soft3"},
{(const void*)f1879, "roadview.js:214 cirrus"},
{(const void*)f1895, "roadview.js:311 H5"},
{(const void*)w1958, "roadview.js:411 function"},
{(const void*)f2021, "roadview.js:560 zf"}, {(const void*)w2021, "roadview.js:560 zf"},
{(const void*)f2114, "roadview.js:162 tone3"}, {(const void*)w2114, "roadview.js:162 tone3"},
{(const void*)w2161, "roadview.js:267 laneSign"},
{(const void*)w2261, "nevadaview.js:75 function"},
{(const void*)f2279, "nevadaview.js:122 at11"},
{(const void*)f2323, "nevadaland.js:54 r"},
{(const void*)f2334, "nevadaland.js:66 r"},
{(const void*)w2430, "nevadacity.js:155 function"},
{(const void*)f2504, "africaview.js:130 G14"},
{(const void*)f2507, "africaview.js:139 y"},
{(const void*)f2668, "asiaplaces.js:111 windows3"},
{(const void*)w2714, "africaplaces.js:93 function"},
{(const void*)f2719, "africaplaces.js:102 street3"},
{(const void*)w2724, "africaplaces.js:104 function"},
{(const void*)f2766, "floridaview.js:301 dress2"}, {(const void*)w2766, "floridaview.js:301 dress2"},
{(const void*)f2813, "floridaplaces.js:79 ground4"},
{(const void*)f2839, "floridacity.js:12 tower4"},
{(const void*)w2856, "moonlock.js:42 has"},
{(const void*)f2886, "moontown.js:146 lanterns"},
{(const void*)f2919, "mooncity.js:63 person3"},
{(const void*)w2986, "mooncity.js:129 function"},
{(const void*)w3088, "moonsky.js:16 function"},
{(const void*)f3146, "moonlockview.js:110 lockAir"},
{(const void*)f3260, "japankit.js:175 h4"},
{(const void*)w3328, "japantokyo.js:160 function"},
{(const void*)w3502, "mould.js:19 fill"},
{(const void*)f3515, "gallery.js:7 bank4"},
{(const void*)w3525, "gallery.js:17 function"},
{(const void*)w3609, "form3.js:125 function"},
{(const void*)w3696, "houses.js:13 function"},
{(const void*)f3709, "houses.js:26 afar"},
{(const void*)f3786, "meet.js:17 slab2"},
{(const void*)f3828, "skin.js:18 px3"},
{(const void*)f3879, "solid.js:19 f3"},
{(const void*)f3947, "solid.js:70 patch4"},
{(const void*)w3982, "solid.js:85 function"},
{(const void*)f4015, "solid.js:121 see3"},
{(const void*)w4027, "traffic.js:27 function"},
{(const void*)w4145, "shopwrecks.js:30 function"},
{(const void*)f4167, "scene.js:228 shred"},
{(const void*)f4301, "builder.js:15 target"},
{(const void*)w4328, "builder.js:46 function"},
{(const void*)w4341, "builder.js:56 dream"},
{(const void*)w4394, "career.js:263 function"},
{(const void*)w4422, "career.js:345 function"},
{(const void*)f4497, "career.js:675 pairOff"},
{(const void*)f4532, "career.js:783 story"},
{(const void*)w4540, "career.js:805 function"},
{(const void*)w4642, "shoprudy.js:36 function"},
{(const void*)w4653, "shoprudy.js:39 function"},
{(const void*)f4660, "shoprudy.js:43 frame3"},
{(const void*)w4844, "shopdrive.js:47 function"},
{(const void*)w4983, "shopshed.js:171 view"},
{(const void*)f5069, "shopshed.js:267 caught"}, {(const void*)w5069, "shopshed.js:267 caught"},
{(const void*)w5193, "shopacts.js:91 function"},
{(const void*)w5306, "shopbig.js:15 view"},
{(const void*)f5417, "main.js:397 placeOn"},
{(const void*)f5422, "main.js:439 bare5"},
{(const void*)f5430, "main.js:520 people7"},
{(const void*)w5441, "shim.js:2 contains"},
{(const void*)w5547, "motion.js:47 step"},
{(const void*)f5700, "dials2.js:13 speedo"},
{(const void*)w5719, "dials2.js:57 live"},
{(const void*)w5754, "dials2.js:164 live"},
{(const void*)w5760, "dials2.js:176 function"},
{(const void*)w5788, "dials2.js:249 back"},
{(const void*)w5931, "dials.js:121 back"},
{(const void*)w5950, "dials.js:164 max"},
{(const void*)w5986, "dials.js:266 max"},
{(const void*)w6135, "trains.js:15 gateAt"},
{(const void*)w6182, "form.js:43 roundRect"},
{(const void*)w6198, "water.js:46 cell"},
{(const void*)w6257, "germanyview.js:88 function"},
{(const void*)w6296, "germanchurches.js:38 draw"},
{(const void*)f6354, "germanydom.js:81 at11"},
{(const void*)f6389, "alpsview.js:51 p"},
{(const void*)w6431, "alpsview.js:124 stags"},
{(const void*)w6457, "alpsview.js:150 maypole"},
{(const void*)w6641, "germanyregions.js:7 snowless"},
{(const void*)w6656, "germanyregions.js:38 species"},
{(const void*)w6739, "europe.js:17 valley"},
{(const void*)w6848, "roadfast.js:20 function"},
{(const void*)w6971, "roadhand.js:38 when"},
{(const void*)w6980, "roadhand.js:59 do"},
{(const void*)w7010, "traffic.js:24 function"},
{(const void*)w7090, "figure.js:54 dance"},
{(const void*)w7211, "wildkin.js:92 function"},
{(const void*)w7219, "wildkin.js:139 hare"},
{(const void*)w7248, "roadside.js:48 function"},
{(const void*)w7349, "roadstop.js:73 flat"},
{(const void*)w7465, "stationrest.js:32 function"},
{(const void*)g7622, "stationlife.js:99 until"}, {(const void*)w7622, "stationlife.js:99 until"},
{(const void*)w7638, "stationlife.js:105 start"},
{(const void*)w7654, "stationlife.js:125 function"},
{(const void*)w7741, "stationlife.js:226 clothes"},
{(const void*)f7746, "stationlife.js:239 Y"}, {(const void*)w7746, "stationlife.js:239 Y"},
{(const void*)w7798, "stationlife.js:257 trolley"},
{(const void*)w7827, "roadsky.js:51 draw"},
{(const void*)w7900, "paint.js:76 draw"},
{(const void*)w7902, "paint.js:77 draw"},
{(const void*)w7912, "paint.js:83 draw"},
{(const void*)w7916, "paint.js:89 function"},
{(const void*)w8024, "roadage.js:59 function"},
{(const void*)w8047, "roadage.js:90 free4"},
{(const void*)w8135, "cloudpaint.js:120 function"},
{(const void*)f8283, "wild.js:83 put5"},
{(const void*)w8333, "weatherview.js:39 bend"},
{(const void*)f8459, "roadview.js:80 seen2"},
{(const void*)w8460, "roadview.js:84 at"},
{(const void*)w8471, "roadview.js:99 poplar"},
{(const void*)w8496, "roadview.js:124 function"},
{(const void*)w8700, "alpslittles.js:4 warm5"},
{(const void*)w9003, "nevadaland.js:139 function"},
{(const void*)w9082, "nevadasights.js:17 beds"},
{(const void*)f9217, "nevadalittles.js:9 L2"},
{(const void*)w9222, "nevadalittles.js:12 snowy6"},
{(const void*)w9251, "nevadalittles.js:46 boulders"},
{(const void*)w9327, "nevadalittles.js:138 function"},
{(const void*)w9463, "africaplants.js:14 function"},
{(const void*)w9538, "africalittles.js:24 parasol"},
{(const void*)w9661, "africaview.js:30 function"},
{(const void*)w9697, "africaview.js:63 waterfall"},
{(const void*)w9816, "africamarket.js:46 function"},
{(const void*)w9917, "asiaview.js:257 sampans"},
{(const void*)w10132, "africaplaces.js:27 atlas"},
{(const void*)w10156, "africaplaces.js:134 function"},
{(const void*)w10192, "africaplaces.js:176 seafort"},
{(const void*)w10218, "africaplaces.js:209 caravan"},
{(const void*)w10297, "africa.js:155 species"},
{(const void*)w10381, "asia.js:5 fair"},
{(const void*)w10551, "floridaview.js:234 dolphins"},
{(const void*)w10552, "floridaview.js:235 skater"},
{(const void*)w10561, "floridaview.js:244 photographer"},
{(const void*)w10598, "floridaview.js:282 armadillo"},
{(const void*)w10702, "floridaplaces.js:197 at11"},
{(const void*)w10721, "floridaplaces.js:209 function"},
{(const void*)w10723, "floridaplaces.js:209 function"},
{(const void*)w10835, "floridacity.js:60 function"},
{(const void*)w11023, "moontown.js:45 market"},
{(const void*)w11026, "moontown.js:50 bed"},
{(const void*)w11034, "moontown.js:58 hoop"},
{(const void*)w11044, "moontown.js:66 function"},
{(const void*)f11205, "moonlockview.js:73 p"}, {(const void*)w11205, "moonlockview.js:73 p"},
{(const void*)w11214, "moonlockview.js:118 paint"},
{(const void*)w11219, "moonlockview.js:123 paint"},
{(const void*)w11270, "moonstation.js:68 lampsUnder"},
{(const void*)w11416, "japankit.js:61 roof2"},
{(const void*)w11936, "rails.js:72 lamp8"},
{(const void*)w11977, "close.js:17 function"},
{(const void*)w11990, "close.js:26 function"},
{(const void*)w12040, "moon.js:62 MOUTH"},
{(const void*)w12198, "moon.js:150 o"},
{(const void*)w12276, "form3.js:10 inside6"},
{(const void*)w12354, "loose.js:41 clear"},
{(const void*)f12564, "scene.js:236 at11"},
{(const void*)w12592, "sky.js:38 function"},
{(const void*)w12623, "pen.js:25 g"},
{(const void*)w12694, "traffic.js:101 back"},
{(const void*)w12742, "traffic.js:208 discs"},
{(const void*)w12841, "traffic.js:363 back"},
{(const void*)w12898, "traffic.js:469 face"},
{(const void*)w12914, "traffic.js:493 function"},
{(const void*)w12949, "traffic.js:556 rear"},
{(const void*)w12950, "traffic.js:557 front"},
{(const void*)w13032, "traffic.js:673 first"},
{(const void*)w13105, "eight.js:585 rear"},
{(const void*)w13150, "young.js:31 function"},
{(const void*)w13193, "young.js:443 rear"},
{(const void*)w13225, "young.js:705 front"},
{(const void*)w13327, "icons.js:42 arc"},
{(const void*)w13406, "cars3.js:158 draw"},
{(const void*)w13494, "groupc.js:53 bonnet"},
{(const void*)w13580, "ends.js:4 hex6"},
{(const void*)w13587, "maker.js:5 constructor"},
{(const void*)w13645, "ride.js:1 Ride"},
{(const void*)w13648, "herd.js:6 beat"},
{(const void*)w13695, "moonview.js:66 sheet"},
{(const void*)w13753, "others.js:45 function"},
{(const void*)f13765, "others.js:61 P14"}, {(const void*)w13765, "others.js:61 P14"},
{(const void*)w13788, "view.js:8 peek"},
{(const void*)w13882, "clocks.js:42 num"},
{(const void*)w13994, "room.js:36 function"},
{(const void*)w14000, "room.js:45 function"},
{(const void*)w14129, "cab.js:31 tone"},
{(const void*)w14215, "shopthings.js:1 jacket"},
{(const void*)w14246, "shopthings.js:22 in"},
{(const void*)w14281, "shopthings.js:81 gearbox"},
{(const void*)w14294, "shopthings.js:97 bottles"},
{(const void*)w14363, "shopwrecks.js:66 function"},
{(const void*)w14384, "shopwrecks.js:97 still"},
{(const void*)w14391, "shopwrecks.js:107 packed"},
{(const void*)w14452, "scene.js:159 script"},
{(const void*)w14556, "scene.js:591 function"},
{(const void*)w14747, "garage.js:38 end"},
{(const void*)w14761, "garage.js:59 function"},
{(const void*)w14810, "crowd.js:99 function"},
{(const void*)w14882, "crowd.js:278 function"},
{(const void*)w14893, "crowd.js:293 beds"},
{(const void*)w14898, "surroundlife.js:6 up3"},
{(const void*)w14904, "surroundlife.js:9 airy"},
{(const void*)w14958, "surroundlife.js:67 function"},
{(const void*)w15120, "surroundlife.js:211 function"},
{(const void*)w15136, "surround.js:44 function"},
{(const void*)w15471, "radio.js:30 gain"},
{(const void*)w15573, "stage.js:74 best"},
{(const void*)f15590, "stage.js:115 nm"},
{(const void*)w15662, "roaddock.js:21 function"},
{(const void*)w15875, "career.js:196 odoCurve"},
{(const void*)w15947, "career.js:394 shownPace"},
{(const void*)w15995, "career.js:455 ok"},
{(const void*)w16011, "career.js:459 text"},
{(const void*)w16054, "career.js:515 function"},
{(const void*)w16163, "career.js:749 gapText"},
{(const void*)w16173, "career.js:833 function"},
{(const void*)w16335, "careerrun.js:30 function"},
{(const void*)w16417, "shoprudy.js:69 function"},
{(const void*)w16422, "shoprudy.js:71 function"},
{(const void*)w16456, "shopcar.js:39 inside"},
{(const void*)w16682, "shopollie.js:182 function"},
{(const void*)w16708, "shopollie.js:192 function"},
{(const void*)w16812, "shophome.js:29 function"},
{(const void*)w16829, "shophome.js:76 outside4"},
{(const void*)w16835, "shophome.js:81 function"},
{(const void*)w16842, "shophome.js:89 function"},
{(const void*)w16895, "shophome.js:134 at"},
{(const void*)w17009, "shopshed.js:102 function"},
{(const void*)w17079, "shopacts.js:169 half4"},
{(const void*)w17202, "shoplife.js:48 at"},
{(const void*)w17239, "shopvoice.js:34 gain"},
{(const void*)g17244, "shopvoice.js:45 take"}, {(const void*)w17244, "shopvoice.js:45 take"},
{(const void*)w17299, "shopsound.js:58 function"},
{(const void*)w17372, "shop.js:86 function"},
{(const void*)w17389, "shop.js:98 function"},
{(const void*)w17428, "shopview.js:24 put"},
{(const void*)w17447, "shopview.js:43 swap"},
{(const void*)w17488, "shopdeal.js:55 function"},
{(const void*)w17523, "shopbig.js:48 function"},
{(const void*)f17651, "firstplaces.js:135 wheel5"},
{(const void*)w17668, "firstplaces.js:163 function"},
{(const void*)w17745, "firstevening.js:162 shadow"},
{(const void*)w17803, "tin.js:43 function"},
{(const void*)w17806, "tin.js:46 frame"},
{(const void*)w17852, "tin.js:115 grip"},
{(const void*)w17863, "lastweek.js:41 function"},
{(const void*)w17889, "lastweek.js:82 function"},
{(const void*)w17995, "weekcard.js:117 back"},
{(const void*)w18012, "weekcard.js:128 function"},
{(const void*)w18065, "weekcard.js:166 function"},
{(const void*)w18115, "weekcard.js:202 X"},
{(const void*)w18158, "careerview.js:91 function"},
{(const void*)w18162, "careerview.js:100 play"},
{(const void*)w18196, "careerview.js:144 function"},
{(const void*)w18208, "careerview.js:159 main"},
{(const void*)w18223, "careerview.js:173 function"},
{(const void*)w18270, "careerview.js:227 function"},
{(const void*)w18324, "main.js:79 function"},
{(const void*)w18333, "main.js:103 oldBest"},
{(const void*)w18356, "main.js:204 boxNow"},
{(const void*)w18519, "main.js:337 rules"},
{(const void*)w18645, "main.js:429 function"},
{(const void*)w18669, "main.js:467 higher"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
