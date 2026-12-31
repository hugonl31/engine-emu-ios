#include "game.hpp"
// h4 8616
Value f18(double e_7570, Value seed2_7543, Value id_7544, Box* k_7563) { Globals& G = *now_; 
return ({ const Value t211[] = {seed2_7543, Value((990.0 + e_7570)), id_7544, k_7563->v}; call(G.hash_228, undefined, t211, uint32_t(4)); });
}
// function 12311
Value w206(const Call& c) { (void)c;     Value R4_9063 = c[0]; 
return Value((truthy(get(R4_9063, NM(63), SITE(1712))) ? 1.0 : 0.0));
}
// function 12875
Value w223(const Call& c) { (void)c;     Value q2_9204 = c[0]; 
return Value(less(element(q2_9204, 1.0), Value(10.0), 0));
}
// even 19863
Value f391(Value q2_10328, Box* REG_9886) { 
return ({ const Value t5296 = f374(q2_10328, TX(56), REG_9886); truthy(t5296) ? t5296 : f374(q2_10328, TX(221), REG_9886); });
}
// function 19865
Value w395(const Call& c) { (void)c;   Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10332 = c[0]; 
return f374(q2_10332, TX(210), REG_9886);
}
// hand7 26399
Value f550(Value q2_11462, Value d_11463, Value S37_11424) { 
return listed({({ Value t7750 = element(S37_11424, 0.0); add(t7750, element(({ const Value t7749 = q2_11462; truthy(t7749) ? t7749 : d_11463; }), 0.0)); }), ({ Value t7752 = element(S37_11424, 1.0); add(t7752, element(({ const Value t7751 = q2_11462; truthy(t7751) ? t7751 : d_11463; }), 1.0)); })});
}
// bone0 26458
Value f560(Value p_11490, double T5_11491, Value col_11492, Value c2_11404, double w_11411) { Globals& G = *now_; 
(void)({ const Value t7806 = c2_11404; invoke(t7806, NM(174), SITE(5387), nullptr, uint32_t(0)); });
(void)({ const Value t7807 = p_11490; ({ const Value t7808[] = {Value(function(w561, "", 2, {c2_11404}, 2))}; invoke(t7807, NM(21), SITE(5388), t7808, uint32_t(1)); }); });
(void)({ const Value t7809 = col_11492; set(c2_11404, NM(173), t7809, SITE(5389)); t7809; });
(void)({ const Value t7811 = ({ const Value t7810[] = {Value(T5_11491), Value((0.8 * w_11411))}; call(G.max2_1009, undefined, t7810, uint32_t(2)); }); set(c2_11404, NM(177), t7811, SITE(5390)); t7811; });
(void)({ const Value t7812 = c2_11404; invoke(t7812, NM(178), SITE(5391), nullptr, uint32_t(0)); });
return undefined;
}
// function 26865
Value w581(const Call& c) { (void)c;   const Value c2_11569 = c.fn->held_()[0];  Value q2_11596 = c[0]; Value i_11597 = c[1]; 
return ({ const Value t8189 = c2_11569; const Value t8190 = element(t8189, (truthy(i_11597) ? TX(106) : TX(107))); ({ const Value t8191[] = {element(q2_11596, 0.0), element(q2_11596, 1.0)}; call(t8190, t8189, t8191, uint32_t(2)); }); });
}
// crate 27207
Value w666(const Call& c) { (void)c;   const Value S37_11577 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value disc_11576 = c.fn->held_()[3]; const Value o_11578 = c.fn->held_()[4]; const Value area5_11575 = c.fn->held_()[5];   
(void)({ Value t8598 = add(element(S37_11577, 0.0), Value(0.1)); double t8599 = (num(y_11581) - 0.04); f579(t8598, Value(t8599), 0.46, 0.28, ({ const Value t8597[] = {TX(471)}; call(tint4_11572, undefined, t8597, uint32_t(1)); }), undefined, area5_11575); });
{ double i_11639 = 0.0;
for (; (i_11639 < 4.0); (i_11639 = (i_11639 + 1.0))) {
(void)({ const Value t8601[] = {({ Value t8602 = add(element(S37_11577, 0.0), Value(0.17)); add(t8602, Value((i_11639 * 0.1))); }), add(y_11581, Value(0.26)), Value(0.055), ({ const Value t8603[] = {({ const Value t8605 = get(o_11578, NM(165), SITE(5749)); truthy(t8605) ? t8605 : ({ Value t8604 = listed({TX(448), TX(472)}); element(t8604, double(i32(i_11639) & i32(1.0))); }); })}; call(tint4_11572, undefined, t8603, uint32_t(1)); }), Value(false)}; call(disc_11576, undefined, t8601, uint32_t(5)); });
} }
return undefined;
}
// function 28013
Value w703(const Call& c) { (void)c;   const Value face5_11735 = c.fn->held_()[0]; Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11667 = c.fn->held_()[2];   
if (!truthy(face5_11735)) {
(void)({ const Value t9592 = c2_11661->v; ({ const Value t9593[] = {get(q2_11667, NM(215), SITE(6310))}; invoke(t9592, NM(178), SITE(6311), t9593, uint32_t(1)); }); });
}
return undefined;
}
// function 28884
Value w727(const Call& c) { (void)c;   const Value q2_12027 = c.fn->held_()[0];   
return get(q2_12027, NM(140), SITE(7159));
}
// function 29384
Value w744(const Call& c) { (void)c;   const Value base10_12241 = c.fn->held_()[0]; Box* c2_12231 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_12265 = c.fn->held_()[2]; const Value fine_12244 = c.fn->held_()[3]; const double walks2_12237 = num(c.fn->held_()[4]);   
(void)({ const Value t11285 = base10_12241; set(c2_12231->v, NM(25), t11285, SITE(7329)); t11285; });
(void)({ const Value t11286 = c2_12231->v; ({ const Value t11287[] = {body3_12265}; invoke(t11286, NM(176), SITE(7330), t11287, uint32_t(1)); }); });
if (truthy(fine_12244)) {
{
Value g_12313 = ({ const Value t11288 = c2_12231->v; ({ const Value t11289[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_12237) ? 0.24 : 0.0))}; invoke(t11288, NM(280), SITE(7331), t11289, uint32_t(4)); }); });
(void)({ const Value t11290 = g_12313; ({ const Value t11291[] = {Value(0.0), TX(623)}; invoke(t11290, NM(43), SITE(7332), t11291, uint32_t(2)); }); });
(void)({ const Value t11292 = g_12313; ({ const Value t11293[] = {Value(0.4), TX(541)}; invoke(t11292, NM(43), SITE(7333), t11293, uint32_t(2)); }); });
(void)({ const Value t11294 = g_12313; ({ const Value t11295[] = {Value(1.0), TX(624)}; invoke(t11294, NM(43), SITE(7334), t11295, uint32_t(2)); }); });
(void)({ const Value t11296 = g_12313; set(c2_12231->v, NM(25), t11296, SITE(7335)); t11296; });
(void)({ const Value t11297 = c2_12231->v; ({ const Value t11298[] = {body3_12265}; invoke(t11297, NM(176), SITE(7336), t11298, uint32_t(1)); }); });
}
}
return undefined;
}
// iguana 29615
Value f747(Value c2_12334_p, Value x_12335, Value y_12336, Value m0_12337, Value o_12338) { Globals& G = *now_; Box* c2_12334 = box(c2_12334_p); 
(void)call(G.iguanaReady_1105, undefined, nullptr, uint32_t(0));
Value K_12339 = f729(c2_12334->v, x_12335, y_12336, m0_12337, o_12338); const Value t11436 = K_12339; needObject(t11436); Value id_12340 = get(t11436, NM(49), SITE(7431)); Value T5_12341 = get(t11436, NM(550), SITE(7432)); Value base10_12342 = get(t11436, NM(113), SITE(7433)); Value near13_12343 = get(t11436, NM(212), SITE(7434)); Value fine_12344 = get(t11436, NM(858), SITE(7435)); Value close3_12345 = get(t11436, NM(859), SITE(7436)); Value al_12346 = get(t11436, NM(287), SITE(7437)); Value eat_12347 = get(t11436, NM(790), SITE(7438)); bool go4_12348 = ({ Value t11437 = get(o_12338, NM(136), SITE(7439)); !equal(t11437, ({ 0.0; undefined; })); }); double ph_12349 = (go4_12348 ? ({ Value t11438 = get(o_12338, NM(136), SITE(7440)); (num(t11438) / G.TAU17_1079); }) : 0.0); Value bob_12350 = (truthy(({ const Value t11441 = ({ const Value t11440 = near13_12343; !truthy(t11440) ? t11440 : Value(!go4_12348); }); !truthy(t11441) ? t11441 : Value(!truthy(eat_12347)); })) ? ({ const Value t11439[] = {T5_12341, id_12340, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1067, undefined, t11439, uint32_t(8)); }) : Value(0.0)); double flap_12351 = ({ double t11442 = (0.35 + (0.65 * num(bob_12350))); (t11442 * (1.0 - (0.8 * num(eat_12347)))); }); Value dark5_12352 = ({ const Value t11443[] = {base10_12342, TX(629), Value(0.55)}; call(G.blend3_1042, undefined, t11443, uint32_t(3)); }); Value pale2_12353 = ({ const Value t11444[] = {base10_12342, TX(630), Value(0.45)}; call(G.blend3_1042, undefined, t11444, uint32_t(3)); }); double up6_12354 = (go4_12348 ? (0.012 * num(({ const Value t11445[] = {({ const Value t11446[] = {Value((ph_12349 * G.TAU17_1079))}; call(G.sin4_1080, undefined, t11446, uint32_t(1)); })}; call(G.abs3_1084, undefined, t11445, uint32_t(1)); }))) : 0.0);

(void)f748(1.0, go4_12348, ph_12349, c2_12334, fine_12344, K_12339, base10_12342);
if (truthy(up6_12354)) {
(void)({ const Value t11447 = c2_12334->v; ({ const Value t11448[] = {Value(0.0), Value(up6_12354)}; invoke(t11447, NM(195), SITE(7441), t11448, uint32_t(2)); }); });
}
Value N8_12356 = listed({({ const Value t11449[] = {Value(0.245), Value(0.275), eat_12347}; call(G.mix3_225, undefined, t11449, uint32_t(3)); }), ({ const Value t11450[] = {Value(0.262), Value(0.175), eat_12347}; call(G.mix3_225, undefined, t11450, uint32_t(3)); })}); double turn5_12357 = ({ double t11456 = ({ double t11453 = (0.1 - (0.5 * num(eat_12347))); (t11453 + ({ double t11452 = (0.16 * num(bob_12350)); (t11452 * num(({ const Value t11451[] = {Value((num(T5_12341) * 7.5))}; call(G.sin4_1080, undefined, t11451, uint32_t(1)); }))); })); }); (t11456 - (truthy(eat_12347) ? (0.08 * num(({ const Value t11454[] = {({ const Value t11455[] = {Value((num(T5_12341) * 5.0))}; call(G.sin4_1080, undefined, t11455, uint32_t(1)); })}; call(G.abs3_1084, undefined, t11454, uint32_t(1)); }))) : 0.0)); });
Box* A3_12358 = box(al_12346);

(void)({ Value t11457 = add(TX(613), get(K_12339, NM(48), SITE(7442))); Value t11458 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f750(t11457, t11458, Value(function(w752, "", 0, {fine_12344, Value(reinterpret_cast<uint64_t>(A3_12358), 0), K_12339, Value(reinterpret_cast<uint64_t>(c2_12334), 0), base10_12342, close3_12345}, 2)), c2_12334, base10_12342, fine_12344, near13_12343, close3_12345, al_12346, A3_12358, K_12339); });
Value chin_12361 = f753(0.135, (-0.036), N8_12356, turn5_12357); Value thr_12362 = f753((-0.02), (-0.05), N8_12356, turn5_12357);
(void)({ const Value t11459 = c2_12334->v; invoke(t11459, NM(174), SITE(7443), nullptr, uint32_t(0)); });
(void)({ Value t11461 = c2_12334->v; Value t11462 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t11460[] = {Value(0.225), Value(0.17), eat_12347}; call(G.mix3_225, undefined, t11460, uint32_t(3)); })}), f753((-0.005), 0.0, N8_12356, turn5_12357)}); f676(t11461, t11462, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t11463 = K_12339; ({ const Value t11464[] = {base10_12342}; invoke(t11463, NM(176), SITE(7444), t11464, uint32_t(1)); }); });
(void)({ const Value t11465 = c2_12334->v; invoke(t11465, NM(174), SITE(7445), nullptr, uint32_t(0)); });
(void)({ const Value t11466 = c2_12334->v; ({ const Value t11467[] = {element(chin_12361, 0.0), element(chin_12361, 1.0)}; invoke(t11466, NM(181), SITE(7446), t11467, uint32_t(2)); }); });
(void)({ const Value t11468 = c2_12334->v; ({ const Value t11469[] = {add(element(chin_12361, 0.0), Value(0.01)), ({ const Value t11470[] = {Value(0.03), Value(((num(element(chin_12361, 1.0)) - 0.06) - (0.05 * flap_12351)))}; call(G.max4_1082, undefined, t11470, uint32_t(2)); }), Value((num(element(chin_12361, 0.0)) - 0.045)), ({ const Value t11471[] = {Value(0.012), Value(((num(element(chin_12361, 1.0)) - 0.075) - (0.085 * flap_12351)))}; call(G.max4_1082, undefined, t11471, uint32_t(2)); })}; invoke(t11468, NM(227), SITE(7447), t11469, uint32_t(4)); }); });
(void)({ const Value t11472 = c2_12334->v; ({ const Value t11473[] = {Value((num(element(thr_12362, 0.0)) - 0.01)), ({ const Value t11474[] = {Value(0.02), Value(((num(element(thr_12362, 1.0)) - 0.05) - (0.05 * flap_12351)))}; call(G.max4_1082, undefined, t11474, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t11472, NM(227), SITE(7448), t11473, uint32_t(4)); }); });
(void)({ const Value t11475 = c2_12334->v; ({ const Value t11476[] = {element(thr_12362, 0.0), add(element(thr_12362, 1.0), Value(0.02))}; invoke(t11475, NM(180), SITE(7449), t11476, uint32_t(2)); }); });
(void)({ const Value t11477 = c2_12334->v; invoke(t11477, NM(179), SITE(7450), nullptr, uint32_t(0)); });
(void)({ const Value t11478 = K_12339; invoke(t11478, NM(47), SITE(7451), nullptr, uint32_t(0)); });
(void)({ const Value t11479 = K_12339; ({ const Value t11480[] = {({ const Value t11481[] = {base10_12342, TX(631), Value(0.3)}; call(G.blend3_1042, undefined, t11481, uint32_t(3)); })}; invoke(t11479, NM(176), SITE(7452), t11480, uint32_t(1)); }); });
if (truthy(near13_12343)) {
{
(void)({ const Value t11482 = c2_12334->v; invoke(t11482, NM(174), SITE(7453), nullptr, uint32_t(0)); });
for (Walk t11483(listed({Value(0.2), Value(0.42), Value(0.64)})); t11483.next();) { Value k_12392 = t11483.now();
{
double X_12393 = ({ Value t11484 = add(element(chin_12361, 0.0), Value(0.004)); (num(t11484) - (0.02 * num(k_12392))); }); double Y_12394 = ({ Value t11485 = element(chin_12361, 1.0); (num(t11485) - ((0.09 + (0.1 * flap_12351)) * num(k_12392))); });
(void)({ const Value t11486 = c2_12334->v; ({ const Value t11487[] = {Value(X_12393), Value(Y_12394)}; invoke(t11486, NM(181), SITE(7454), t11487, uint32_t(2)); }); });
(void)({ const Value t11488 = c2_12334->v; ({ const Value t11489[] = {Value((X_12393 + 0.02)), Value((Y_12394 - 0.012))}; invoke(t11488, NM(180), SITE(7455), t11489, uint32_t(2)); }); });
(void)({ const Value t11490 = c2_12334->v; ({ const Value t11491[] = {Value((X_12393 - 0.003)), Value((Y_12394 - 0.02))}; invoke(t11490, NM(180), SITE(7456), t11491, uint32_t(2)); }); });
}
}
(void)({ const Value t11492 = K_12339; ({ const Value t11493[] = {({ const Value t11494[] = {base10_12342, TX(632), Value(0.4)}; call(G.blend3_1042, undefined, t11494, uint32_t(3)); })}; invoke(t11492, NM(176), SITE(7457), t11493, uint32_t(1)); }); });
}
}
if (truthy(fine_12344)) {
{
Value a2_12395 = f753(0.035, 0.08, N8_12356, turn5_12357); Value b_12396 = listed({Value(0.14), Value(0.296)}); double n3_12397 = 8.0;
(void)({ const Value t11495 = c2_12334->v; invoke(t11495, NM(174), SITE(7458), nullptr, uint32_t(0)); });
{ double i_12398 = 0.0;
for (; (i_12398 <= n3_12397); (i_12398 = (i_12398 + 1.0))) {
{
double u_12399 = (i_12398 / n3_12397); Value X_12400 = ({ const Value t11497[] = {element(a2_12395, 0.0), element(b_12396, 0.0), Value(u_12399)}; call(G.mix3_225, undefined, t11497, uint32_t(3)); }); Value Y_12401 = ({ Value t11500 = ({ const Value t11498[] = {element(a2_12395, 1.0), element(b_12396, 1.0), Value(u_12399)}; call(G.mix3_225, undefined, t11498, uint32_t(3)); }); add(t11500, Value((0.012 * num(({ const Value t11499[] = {Value((u_12399 * num(G.PI5_1085)))}; call(G.sin4_1080, undefined, t11499, uint32_t(1)); }))))); }); double h4_12402 = (0.034 + (0.03 * u_12399));
(void)({ const Value t11501 = c2_12334->v; ({ const Value t11502[] = {add(X_12400, Value(0.012)), Value((num(Y_12401) - 0.012))}; invoke(t11501, NM(181), SITE(7459), t11502, uint32_t(2)); }); });
(void)({ const Value t11503 = c2_12334->v; ({ const Value t11504[] = {add(X_12400, Value(0.002)), add(Y_12401, Value((h4_12402 * 0.6))), Value((num(X_12400) - (h4_12402 * 0.6))), add(Y_12401, Value(h4_12402))}; invoke(t11503, NM(227), SITE(7460), t11504, uint32_t(4)); }); });
(void)({ const Value t11505 = c2_12334->v; ({ const Value t11506[] = {Value((num(X_12400) - 0.012)), add(Y_12401, Value((h4_12402 * 0.3))), Value((num(X_12400) - 0.012)), Value((num(Y_12401) - 0.012))}; invoke(t11505, NM(227), SITE(7461), t11506, uint32_t(4)); }); });
}
} }
(void)({ const Value t11507 = K_12339; ({ const Value t11508[] = {({ const Value t11509[] = {base10_12342, TX(633), Value(0.5)}; call(G.blend3_1042, undefined, t11509, uint32_t(3)); })}; invoke(t11507, NM(176), SITE(7462), t11508, uint32_t(1)); }); });
}
}
(void)({ const Value t11510 = c2_12334->v; invoke(t11510, NM(31), SITE(7463), nullptr, uint32_t(0)); });
(void)({ const Value t11511 = c2_12334->v; ({ const Value t11512[] = {element(N8_12356, 0.0), element(N8_12356, 1.0)}; invoke(t11511, NM(195), SITE(7464), t11512, uint32_t(2)); }); });
(void)({ const Value t11513 = c2_12334->v; ({ const Value t11514[] = {Value(turn5_12357)}; invoke(t11513, NM(583), SITE(7465), t11514, uint32_t(1)); }); });
if (truthy(fine_12344)) {
{
(void)({ Value t11516 = c2_12334->v; ({ const double t11515 = (num(al_12346) * num(get(K_12339, NM(202), SITE(7466)))); set(t11516, NM(45), Value(t11515), SITE(7467)); t11515; }); });
(void)({ Value t11518 = c2_12334->v; ({ const Value t11517 = get(K_12339, NM(48), SITE(7468)); set(t11518, NM(173), t11517, SITE(7469)); t11517; }); });
(void)({ Value t11520 = c2_12334->v; ({ const double t11519 = (num(get(K_12339, NM(857), SITE(7470))) * 2.0); set(t11520, NM(177), Value(t11519), SITE(7471)); t11519; }); });
(void)({ const Value t11521 = c2_12334->v; ({ const Value t11522[] = {get(G.IG_1104, NM(197), SITE(7472))}; invoke(t11521, NM(178), SITE(7473), t11522, uint32_t(1)); }); });
(void)({ const Value t11523 = al_12346; set(c2_12334->v, NM(45), t11523, SITE(7474)); t11523; });
}
}
Value hc_12363 = ({ const Value t11524[] = {base10_12342, TX(634), Value(0.12)}; call(G.blend3_1042, undefined, t11524, uint32_t(3)); });
(void)({ const Value t11525 = hc_12363; set(c2_12334->v, NM(25), t11525, SITE(7475)); t11525; });
(void)({ const Value t11526 = c2_12334->v; ({ const Value t11527[] = {get(G.IG_1104, NM(197), SITE(7476))}; invoke(t11526, NM(176), SITE(7477), t11527, uint32_t(1)); }); });
(void)({ const Value t11528 = c2_12334->v; invoke(t11528, NM(174), SITE(7478), nullptr, uint32_t(0)); });
(void)({ const Value t11529 = c2_12334->v; ({ const Value t11530[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU17_1079)}; invoke(t11529, NM(175), SITE(7479), t11530, uint32_t(7)); }); });
(void)({ const Value t11531 = K_12339; ({ const Value t11532[] = {base10_12342}; invoke(t11531, NM(176), SITE(7480), t11532, uint32_t(1)); }); });
if (truthy(near13_12343)) {
{
(void)({ const Value t11533 = c2_12334->v; invoke(t11533, NM(174), SITE(7481), nullptr, uint32_t(0)); });
(void)({ const Value t11534[] = {c2_12334->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_1089, undefined, t11534, uint32_t(2)); });
(void)({ const Value t11535 = K_12339; ({ const Value t11536[] = {({ const Value t11537[] = {hc_12363, TX(635), Value(0.16)}; call(G.blend3_1042, undefined, t11537, uint32_t(3)); })}; invoke(t11535, NM(176), SITE(7482), t11536, uint32_t(1)); }); });
(void)({ const Value t11538 = c2_12334->v; invoke(t11538, NM(174), SITE(7483), nullptr, uint32_t(0)); });
(void)({ const Value t11539 = c2_12334->v; ({ const Value t11540[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU17_1079)}; invoke(t11539, NM(190), SITE(7484), t11540, uint32_t(5)); }); });
(void)({ const Value t11541 = K_12339; ({ const Value t11542[] = {pale2_12353}; invoke(t11541, NM(176), SITE(7485), t11542, uint32_t(1)); }); });
(void)({ const Value t11543 = K_12339; ({ const Value t11544[] = {TX(636), get(K_12339, NM(857), SITE(7486))}; invoke(t11543, NM(322), SITE(7487), t11544, uint32_t(2)); }); });
(void)({ const Value t11545 = c2_12334->v; invoke(t11545, NM(174), SITE(7488), nullptr, uint32_t(0)); });
(void)({ const Value t11546 = c2_12334->v; ({ const Value t11547[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU17_1079)}; invoke(t11546, NM(175), SITE(7489), t11547, uint32_t(7)); }); });
(void)({ const Value t11548 = K_12339; ({ const Value t11549[] = {dark5_12352}; invoke(t11548, NM(176), SITE(7490), t11549, uint32_t(1)); }); });
(void)({ const Value t11550 = c2_12334->v; invoke(t11550, NM(174), SITE(7491), nullptr, uint32_t(0)); });
(void)({ const Value t11551 = c2_12334->v; ({ const Value t11552[] = {Value(0.205), Value(((-0.006) - (truthy(eat_12347) ? (0.004 * num(({ const Value t11553[] = {Value((num(T5_12341) * 9.0))}; call(G.sin4_1080, undefined, t11553, uint32_t(1)); }))) : 0.0)))}; invoke(t11551, NM(181), SITE(7492), t11552, uint32_t(2)); }); });
(void)({ const Value t11554 = c2_12334->v; ({ const Value t11555[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t11554, NM(227), SITE(7493), t11555, uint32_t(4)); }); });
(void)({ const Value t11556 = K_12339; ({ const Value t11557[] = {TX(637), Value(0.006)}; invoke(t11556, NM(322), SITE(7494), t11557, uint32_t(2)); }); });
(void)({ const Value t11558 = c2_12334->v; invoke(t11558, NM(174), SITE(7495), nullptr, uint32_t(0)); });
(void)({ const Value t11559 = c2_12334->v; ({ const Value t11560[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU17_1079)}; invoke(t11559, NM(190), SITE(7496), t11560, uint32_t(5)); }); });
(void)({ const Value t11561 = K_12339; ({ const Value t11562[] = {TX(638)}; invoke(t11561, NM(176), SITE(7497), t11562, uint32_t(1)); }); });
(void)({ const Value t11563 = c2_12334->v; invoke(t11563, NM(174), SITE(7498), nullptr, uint32_t(0)); });
(void)({ const Value t11564 = c2_12334->v; ({ const Value t11565[] = {Value(0.09), Value(0.058)}; invoke(t11564, NM(181), SITE(7499), t11565, uint32_t(2)); }); });
(void)({ const Value t11566 = c2_12334->v; ({ const Value t11567[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t11566, NM(227), SITE(7500), t11567, uint32_t(4)); }); });
(void)({ const Value t11568 = K_12339; ({ const Value t11569[] = {dark5_12352, Value(0.008)}; invoke(t11568, NM(322), SITE(7501), t11569, uint32_t(2)); }); });
}
}
(void)({ const Value t11570 = K_12339; ({ const Value t11571[] = {Value(0.114), Value(0.04), Value(0.0125), TX(639)}; invoke(t11570, NM(832), SITE(7502), t11571, uint32_t(4)); }); });
(void)({ const Value t11572 = c2_12334->v; invoke(t11572, NM(38), SITE(7503), nullptr, uint32_t(0)); });
if (truthy(up6_12354)) {
(void)({ const Value t11573 = c2_12334->v; ({ const Value t11574[] = {Value(0.0), Value((-up6_12354))}; invoke(t11573, NM(195), SITE(7504), t11574, uint32_t(2)); }); });
}
(void)f748(0.0, go4_12348, ph_12349, c2_12334, fine_12344, K_12339, base10_12342);
if (truthy(fine_12344)) {
{
(void)({ const Value t11575 = c2_12334->v; invoke(t11575, NM(174), SITE(7505), nullptr, uint32_t(0)); });
(void)({ Value t11576 = c2_12334->v; Value t11577 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f676(t11576, t11577, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t11578 = c2_12334->v; invoke(t11578, NM(38), SITE(7506), nullptr, uint32_t(0)); });
return undefined;
}
Value w747(const Call& c) { (void)c;  return Value(f747(c[0], c[1], c[2], c[3], c[4])); }
// function 30339
Value w772(const Call& c) { (void)c;     Value q2_12600 = c[0]; 
return (less(lengthOf(q2_12600, SITE(7968)), Value(4.0), 1) ? ({ Arr* t12265 = array(3); spread(t12265, ({ const Value t12266 = q2_12600; ({ const Value t12267[] = {Value(0.0), Value(4.0)}; invoke(t12266, NM(226), SITE(7966), t12267, uint32_t(2)); }); })); t12265->push(f767(element(q2_12600, 4.0), true)); spread(t12265, ({ const Value t12268 = q2_12600; ({ const Value t12269[] = {Value(5.0)}; invoke(t12268, NM(226), SITE(7967), t12269, uint32_t(1)); }); })); Value{t12265}; }) : q2_12600);
}
// boxes 32009
Value f850(Value K_13113, Value i_13114, Value ink_13115, Value level2_13116) { 
const Value t13476 = K_13113; needObject(t13476); Value c2_13117 = get(t13476, NM(154), SITE(8742)); Value world_13118 = get(t13476, NM(144), SITE(8743)); Value css12_13119 = get(t13476, NM(248), SITE(8744)); Value mixc17_13120 = get(t13476, NM(249), SITE(8745)); Value PX_13121 = get(t13476, NM(311), SITE(8746)); Value PY_13122 = get(t13476, NM(312), SITE(8747)); Value f3_13123 = get(t13476, NM(196), SITE(8748)); Value dz_13124 = get(t13476, NM(300), SITE(8749)); Value line8_13125 = get(t13476, NM(48), SITE(8750));
return Value(function(w852, "", 1, {f3_13123, dz_13124, PX_13121, i_13114, PY_13122, K_13113, c2_13117, css12_13119, ink_13115, mixc17_13120, line8_13125, level2_13116, world_13118}, 2));
}
// go4 32074
Value f865(Value K_13168, Value B13_13184, Value T5_13183, Value R4_13185, Value i_13169, Value box10_13180) { Globals& G = *now_; 
return ({ const Value t13601[] = {K_13168, B13_13184, T5_13183, R4_13185, made(SHAPE(111), {({ const Value t13602 = get(i_13169, NM(131), SITE(8824)); truthy(t13602) ? t13602 : Value(1.0); }), Value(array()), box10_13180})}; call(G.drawRoom_6395, undefined, t13601, uint32_t(5)); });
}
Value w865(const Call& c) { (void)c; const Value K_13168 = c.fn->held_()[0]; const Value B13_13184 = c.fn->held_()[1]; const Value T5_13183 = c.fn->held_()[2]; const Value R4_13185 = c.fn->held_()[3]; const Value i_13169 = c.fn->held_()[4]; const Value box10_13180 = c.fn->held_()[5]; return Value(f865(K_13168, B13_13184, T5_13183, R4_13185, i_13169, box10_13180)); }
// function 34348
Value w1124(const Call& c) { (void)c;   const Value S37_13955 = c.fn->held_()[0]; const Value KIMONO_13570 = c.fn->held_()[1];  Value i_13957 = c[0]; 
return ({ const Value t16997 = S37_13955; ({ const Value t16998[] = {({ const Value t16999 = S37_13955; ({ const Value t17000[] = {TX(943), made(SHAPE(236), {element(KIMONO_13570, Jmod(num(({ double t17003 = (num(i_13957) * 2.0); add(Value(t17003), ({ const Value t17001 = S37_13955; ({ const Value t17002[] = {Value(0.0), Value(1.0)}; invoke(t17001, NM(946), SITE(11016), t17002, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_13570, Jmod(num(({ double t17006 = (num(i_13957) * 2.0); add(Value(t17006), ({ const Value t17004 = S37_13955; ({ const Value t17005[] = {Value(0.0), Value(1.0)}; invoke(t17004, NM(946), SITE(11017), t17005, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t16999, NM(936), SITE(11018), t17000, uint32_t(2)); }); }), TX(12)}; invoke(t16997, NM(947), SITE(11019), t16998, uint32_t(2)); }); });
}
// function 34362
Value w1129(const Call& c) { (void)c;     Value a2_13964 = c[0]; 
return ({ const Value t17041 = a2_13964; ({ const Value t17042[] = {Value(1.0)}; invoke(t17041, NM(951), SITE(11039), t17042, uint32_t(1)); }); });
}
// function 36686
Value w1393(const Call& c) { (void)c;     Value a2_14647 = c[0]; 
return ({ const Value t21943 = ({ 0.0; undefined; }); set(a2_14647, NM(57), t21943, SITE(14277)); t21943; });
}
// function 43043
Value w1595(const Call& c) { (void)c;     Value a2_15702 = c[0]; Value b_15703 = c[1]; 
return (({ double t25598 = ({ Value t25596 = element(b_15703, 1.0); (num(t25596) - num(element(b_15703, 0.0))); }); (t25598 > ({ Value t25597 = element(a2_15702, 1.0); (num(t25597) - num(element(a2_15702, 0.0))); })); }) ? b_15703 : a2_15702);
}
// lineTo 46405
Value w1648(const Call& c) { (void)c;   const Value o_16181 = c.fn->held_()[0]; const double c2_16176 = num(c.fn->held_()[1]); const double d_16177 = num(c.fn->held_()[2]);  Value x_16185 = c[0]; Value y_16186 = c[1]; 
return ({ const Value t26466 = o_16181; ({ Arr* t26467 = array(1); spread(t26467, f1646(x_16185, y_16186, c2_16176, d_16177)); const Value t26467r = invoke(t26466, NM(180), SITE(17472), t26467->a, uint32_t(t26467->n)); keep(t26467); t26467r; }); });
}
// function 47981
Value w1745(const Call& c) { (void)c;   const Value g_16750 = c.fn->held_()[0]; const Value L3_16749 = c.fn->held_()[1]; const Value tone3_16388 = c.fn->held_()[2];  Value c2_16751 = c[0]; Value n3_16752 = c[1]; 
return ({ const Value t28389 = g_16750; ({ const Value t28390[] = {Value((num(n3_16752) / (num(lengthOf(L3_16749, SITE(18945))) - 1.0))), ({ const Value t28391[] = {c2_16751}; call(tone3_16388, undefined, t28391, uint32_t(1)); })}; invoke(t28389, NM(43), SITE(18946), t28390, uint32_t(2)); }); });
}
// recipe 49760
Value f1772(Value o_17339, Value q2_17340, Value out10_17341) { Globals& G = *now_; if (missing(out10_17341)) out10_17341 = Value(object()); 
const Value t29294 = q2_17340; needObject(t29294); Value land2_17342 = get(t29294, NM(78), SITE(19248)); Value seed2_17343 = get(t29294, NM(131), SITE(19249)); Value s2_17344 = get(t29294, NM(77), SITE(19250)); Value t_17345 = get(t29294, NM(147), SITE(19251)); Value t29295 = get(t29294, NM(278), SITE(19252)); if (t29295.undef()) t29295 = Value(200.0); Value day17_17346 = t29295; Value t29296 = get(t29294, NM(410), SITE(19253)); if (t29296.undef()) t29296 = Value(0.87); Value lat2_17347 = t29296; Value t29297 = get(t29294, NM(339), SITE(19254)); if (t29297.undef()) t29297 = Value(30.0); Value el2_17348 = t29297; Value c2_17349 = ({ const Value t29298[] = {({ const Value t29299 = get(o_17339, NM(201), SITE(19255)); !t29299.none() ? t29299 : Value(0.0); })}; call(G.clamp4_224, undefined, t29298, uint32_t(1)); }); Value R4_17350 = ({ const Value t29300 = get(q2_17340, NM(393), SITE(19256)); truthy(t29300) ? t29300 : Value(object()); }); Value sere_17352 = f1773(TX(1646), R4_17350); double h4_17353 = Jmod((Jmod(num(t_17345), 24.0) + 24.0), 24.0); double doy_17354 = ({ double t29303 = ({ double t29302 = ({ Value t29301 = add(day17_17346, Value((num(t_17345) / 24.0))); Jmod(num(t29301), G.YEAR2_1600); }); (t29302 + G.YEAR2_1600); }); Jmod(t29303, G.YEAR2_1600); }); bool south_17355 = less(lat2_17347, Value(0.0), 0); Value T5_17356 = add(Value((num(day17_17346) * 24.0)), t_17345); Value temp_17357 = ({ const Value t29304 = get(o_17339, NM(129), SITE(19257)); !t29304.none() ? t29304 : Value(15.0); }); Value rain2_17358 = ({ const Value t29305[] = {({ const Value t29307 = ({ const Value t29306 = get(o_17339, NM(113), SITE(19258)); !t29306.none() ? t29306 : get(o_17339, NM(128), SITE(19259)); }); !t29307.none() ? t29307 : Value(0.0); })}; call(G.clamp4_224, undefined, t29305, uint32_t(1)); }); Value fit3_17359 = ({ const Value t29308 = element(G.FIT_1604, land2_17342); truthy(t29308) ? t29308 : get(G.FIT_1604, NM(565), SITE(19260)); });
double summer3_17360 = (0.5 - (0.5 * std::cos(({ double t29309 = ((doy_17354 - (south_17355 ? 202.0 : 20.0)) / G.YEAR2_1600); (t29309 * G.TAU26_1598); })))); Value warm16_17361 = ({ const Value t29310[] = {temp_17357, Value(5.0), Value(21.0)}; call(G.ease_227, undefined, t29310, uint32_t(3)); }); double grow3_17362 = ({ double t29312 = (num(({ const Value t29311[] = {Value(h4_17353)}; call(G.day__1606, undefined, t29311, uint32_t(1)); })) * num(warm16_17361)); (t29312 * (1.0 - (0.2 * num(sere_17352)))); }); double late3_17363 = ({ double t29317 = ({ Value t29315 = ({ const Value t29313[] = {Value(h4_17353), Value(11.8), Value(15.0)}; call(G.ease_227, undefined, t29313, uint32_t(3)); }); (num(t29315) * (1.0 - num(({ const Value t29314[] = {Value(h4_17353), Value(20.5), Value(23.6)}; call(G.ease_227, undefined, t29314, uint32_t(3)); })))); }); (t29317 * num(({ const Value t29316[] = {temp_17357, Value(12.0), Value(24.0)}; call(G.ease_227, undefined, t29316, uint32_t(3)); }))); }); Value sea_17364 = f1773(TX(222), R4_17350); double low__17365 = (equal(land2_17342, TX(42)) ? 0.7 : (equal(land2_17342, TX(34)) ? (0.7 - (0.45 * num(sere_17352))) : 0.0)); Value crag2_17366 = ({ const Value t29318[] = {Value(low__17365), Value(0.7), f1773(TX(1647), R4_17350)}; call(G.mix3_225, undefined, t29318, uint32_t(3)); }); Value hills5_17367 = ({ const Value t29319[] = {crag2_17366, Value(1.0), f1773(TX(197), R4_17350)}; call(G.mix3_225, undefined, t29319, uint32_t(3)); }); Value wind_17368 = ({ const Value t29320[] = {Value((num(({ const Value t29321 = get(o_17339, NM(334), SITE(19261)); !t29321.none() ? t29321 : Value(3.0); })) / 12.0))}; call(G.clamp4_224, undefined, t29320, uint32_t(1)); }); double frost_17369 = (1.0 - num(({ const Value t29322[] = {temp_17357, Value((-3.0)), Value(8.0)}; call(G.ease_227, undefined, t29322, uint32_t(3)); })));
Value own9_17370 = made(SHAPE(342), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_17362))), Value(((0.22 + (1.5 * grow3_17362)) + (0.5 * num(sea_17364)))), Value((0.2 + (1.2 * grow3_17362))), Value((0.05 + ((1.3 * grow3_17362) * (0.4 + (0.6 * summer3_17360))))), Value((0.15 + ((0.8 * num(warm16_17361)) * (0.4 + (0.6 * summer3_17360))))), Value(((1.9 * late3_17363) * (((equal(land2_17342, TX(33)) || equal(land2_17342, TX(57))) || equal(land2_17342, TX(74))) ? (0.25 + (0.75 * summer3_17360)) : (summer3_17360 * summer3_17360)))), Value((1.1 - (0.3 * grow3_17362))), Value(1.0), Value((((1.1 - (0.4 * grow3_17362)) + (0.5 * num(sea_17364))) + (0.3 * frost_17369))), Value((({ double t29323 = (1.05 + (0.4 * num(sea_17364))); (t29323 + (0.3 * num(wind_17368))); }) - (0.25 * grow3_17362))), Value(({ double t29329 = (0.55 + (0.7 * ({ double t29328 = ({ Value t29326 = ({ const Value t29324[] = {Value(h4_17353), Value(4.0), Value(5.5)}; call(G.ease_227, undefined, t29324, uint32_t(3)); }); (num(t29326) * (1.0 - num(({ const Value t29325[] = {Value(h4_17353), Value(8.0), Value(10.0)}; call(G.ease_227, undefined, t29325, uint32_t(3)); })))); }); Jmax(t29328, num(({ const Value t29327[] = {Value(h4_17353), Value(16.0), Value(18.5)}; call(G.ease_227, undefined, t29327, uint32_t(3)); }))); }))); (t29329 + (0.3 * num(sea_17364))); })), Value(((0.3 + (0.75 * grow3_17362)) + (0.25 * num(wind_17368)))), Value((0.1 + ((((0.9 * late3_17363) + (0.3 * num(wind_17368))) * (0.35 + (0.65 * summer3_17360))) * num(warm16_17361)))), Value((0.7 + (0.6 * frost_17369))), Value(({ double t29330 = (0.25 + (0.9 * num(hills5_17367))); (t29330 * (0.55 + (0.8 * num(wind_17368)))); })), Value((0.4 + (0.4 * num(wind_17368)))), Value((((({ double t29333 = (1.5 * num(({ const Value t29331[] = {Value(h4_17353), Value(4.5), Value(7.0)}; call(G.ease_227, undefined, t29331, uint32_t(3)); }))); (t29333 * (1.0 - num(({ const Value t29332[] = {Value(h4_17353), Value(11.0), Value(14.5)}; call(G.ease_227, undefined, t29332, uint32_t(3)); })))); }) * summer3_17360) * num(warm16_17361)) + 0.12)), Value((((0.1 + ({ double t29336 = (1.25 * num(({ const Value t29334[] = {Value(h4_17353), Value(15.5), Value(18.5)}; call(G.ease_227, undefined, t29334, uint32_t(3)); }))); (t29336 * (1.0 - num(({ const Value t29335[] = {Value(h4_17353), Value(21.5), Value(23.5)}; call(G.ease_227, undefined, t29335, uint32_t(3)); })))); })) * summer3_17360) * num(warm16_17361)))});
(void)({ const Value t29337 = own9_17370; const Value t29339 = get(t29337, NM(1198), SITE(19262)); const double t29340 = (num(t29339) * (1.0 - (0.6 * num(sere_17352)))); set(t29337, NM(1198), Value(t29340), SITE(19263)); t29340; });
(void)({ const Value t29341 = own9_17370; const Value t29343 = get(t29341, NM(998), SITE(19264)); const double t29344 = (num(t29343) * (1.0 - (0.5 * num(sere_17352)))); set(t29341, NM(998), Value(t29344), SITE(19265)); t29344; });
if (equal(land2_17342, TX(57))) {
{
(void)({ const Value t29345 = own9_17370; const Value t29347 = get(t29345, NM(1198), SITE(19266)); const double t29348 = (num(t29347) * (1.0 + (3.0 * num(sea_17364)))); set(t29345, NM(1198), Value(t29348), SITE(19267)); t29348; });
(void)({ const Value t29349 = own9_17370; const Value t29351 = get(t29349, NM(998), SITE(19268)); const double t29352 = (num(t29351) * (1.0 + (1.5 * num(sea_17364)))); set(t29349, NM(998), Value(t29352), SITE(19269)); t29352; });
(void)({ const Value t29353 = own9_17370; const Value t29355 = get(t29353, NM(1192), SITE(19270)); const double t29356 = (num(t29355) * (1.0 - (0.9 * num(sea_17364)))); set(t29353, NM(1192), Value(t29356), SITE(19271)); t29356; });
(void)({ const Value t29357 = own9_17370; const Value t29359 = get(t29357, NM(1190), SITE(19272)); const double t29360 = (num(t29359) * (1.0 - (0.85 * num(sea_17364)))); set(t29357, NM(1190), Value(t29360), SITE(19273)); t29360; });
}
}
Value w_17371 = ({ const Value t29362 = out10_17341; Value t29361 = get(t29362, NM(4), SITE(19274)); if (!truthy(t29361)) { t29361 = Value(object()); set(t29362, NM(4), t29361, SITE(19275)); } t29361; });
double sum5_17372 = 0.0;
{ double i_17385 = 0.0;
for (; ({ double t29364 = i_17385; less(Value(t29364), lengthOf(G.NAMES3_1602, SITE(19276)), 0); }); (i_17385 = (i_17385 + 1.0))) {
{
Value k_17386 = ({ Value t29365 = G.NAMES3_1602; element(t29365, i_17385); }); double n3_17387 = ({ double t29370 = (0.68 * num(({ const Value t29366[] = {seed2_17343, Value((3000.0 + i_17385)), Value(({ double t29367 = (num(s2_17344) / G.WAY_1608); (t29367 + (num(T5_17356) * G.HOURS_1609)); }))}; call(G.noise_229, undefined, t29366, uint32_t(3)); }))); (t29370 + (0.42 * num(({ const Value t29368[] = {seed2_17343, Value((3040.0 + i_17385)), Value(({ double t29369 = (num(s2_17344) / (G.WAY_1608 * 0.43)); (t29369 - ((num(T5_17356) * G.HOURS_1609) * 1.3)); }))}; call(G.noise_229, undefined, t29368, uint32_t(3)); })))); }); double v_17388 = ({ double t29375 = (({ double t29374 = ({ Value t29372 = ({ const Value t29371 = element(fit3_17359, k_17386); !t29371.none() ? t29371 : Value(1.0); }); (num(t29372) * num(element(own9_17370, k_17386))); }); (t29374 * num(add(Value(0.004), ({ const Value t29373[] = {c2_17349, get(element(G.SKIES_1601, k_17386), NM(154), SITE(19277))}; call(G.bell2_1605, undefined, t29373, uint32_t(2)); })))); }) * std::exp((1.75 * n3_17387))); Jpow(t29375, G.SHARP2_1607); });
(void)({ const double t29376 = v_17388; put(w_17371, k_17386, Value(t29376)); t29376; });
(void)(sum5_17372 = (sum5_17372 + v_17388));
}
} }
Value a2_17373 = ({ const Value t29378 = out10_17341; Value t29377 = get(t29378, NM(120), SITE(19278)); if (!truthy(t29377)) { t29377 = Value(object()); set(t29378, NM(120), t29377, SITE(19279)); } t29377; });
for (Walk t29379(G.OF2_1603); t29379.next();) { Value k_17389 = t29379.now();
(void)({ const double t29380 = 0.0; put(a2_17373, k_17389, Value(t29380)); t29380; });
}
Value top3_17374 = TX(1648); double most_17375 = 0.0;
for (Walk t29381(G.NAMES3_1602); t29381.next();) { Value k_17390 = t29381.now();
{
double v_17391 = ({ const Value t29382 = w_17371; const Value t29383 = k_17390; const Value t29384 = element(t29382, t29383); const double t29385 = (num(t29384) / sum5_17372); put(t29382, t29383, Value(t29385)); t29385; });
if ((v_17391 > most_17375)) {
{
(void)(most_17375 = v_17391);
(void)(top3_17374 = k_17390);
}
}
Value e_17392 = element(G.SKIES_1601, k_17390);
for (Keys t29386(e_17392); t29386.next();) { Value m3_17393 = t29386.now();
if (!equal(m3_17393, TX(1649))) {
(void)({ const Value t29387 = a2_17373; const Value t29388 = m3_17393; const Value t29389 = element(t29387, t29388); const Value t29390 = add(t29389, Value((v_17391 * num(element(e_17392, m3_17393))))); put(t29387, t29388, t29390); t29390; });
}
}
}
}
Value wet7_17376 = ({ const Value t29391[] = {rain2_17358, Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t29391, uint32_t(3)); }); double dry6_17377 = (1.0 - num(wet7_17376));
for (Walk t29392(G.OF2_1603); t29392.next();) { Value k_17394 = t29392.now();
(void)({ const Value t29393 = a2_17373; const Value t29394 = k_17394; const Value t29395 = element(t29393, t29394); const double t29396 = (num(t29395) * num((((equal(k_17394, TX(711)) || equal(k_17394, TX(1651))) || equal(k_17394, TX(1652))) ? Value(1.0) : ((equal(k_17394, TX(1650)) || equal(k_17394, TX(1644))) ? ({ const Value t29397[] = {Value(1.0), Value(0.35), wet7_17376}; call(G.mix3_225, undefined, t29397, uint32_t(3)); }) : Value((dry6_17377 * num(({ const Value t29398[] = {Value(1.0), Value(0.6), wet7_17376}; call(G.mix3_225, undefined, t29398, uint32_t(3)); })))))))); put(t29393, t29394, Value(t29396)); t29396; });
}
(void)({ const double t29400 = ({ Value t29399 = get(a2_17373, NM(146), SITE(19280)); Jmax(num(t29399), (0.9 * num(wet7_17376))); }); set(a2_17373, NM(146), Value(t29400), SITE(19281)); t29400; });
(void)({ const double t29403 = ({ double t29402 = ({ Value t29401 = get(a2_17373, NM(1173), SITE(19282)); (num(t29401) * (1.0 - (0.3 * num(wet7_17376)))); }); Jmax(t29402, (0.55 * num(wet7_17376))); }); set(a2_17373, NM(1173), Value(t29403), SITE(19283)); t29403; });
(void)({ const double t29407 = ({ Value t29406 = get(a2_17373, NM(1174), SITE(19284)); Jmax(num(t29406), ({ double t29405 = (0.7 * num(wet7_17376)); (t29405 * (1.0 - num(({ const Value t29404[] = {rain2_17358, Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t29404, uint32_t(3)); })))); })); }); set(a2_17373, NM(1174), Value(t29407), SITE(19285)); t29407; });
if (less(get(o_17339, NM(1192), SITE(19286)), Value(0.02), 1)) {
(void)({ const double t29412 = ({ Value t29411 = get(a2_17373, NM(1202), SITE(19287)); Jmax(num(t29411), ({ double t29410 = (0.8 * num(({ const Value t29408[] = {get(o_17339, NM(1192), SITE(19288))}; call(G.clamp4_224, undefined, t29408, uint32_t(1)); }))); (t29410 * (1.0 - num(({ const Value t29409[] = {c2_17349, Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t29409, uint32_t(3)); })))); })); }); set(a2_17373, NM(1202), Value(t29412), SITE(19289)); t29412; });
}
(void)({ const double t29426 = ({ double t29425 = ({ Value t29420 = get(a2_17373, NM(1203), SITE(19290)); double t29421 = (0.95 * num(({ const Value t29413[] = {rain2_17358, Value(0.08), Value(0.45)}; call(G.ease_227, undefined, t29413, uint32_t(3)); }))); double t29422 = (0.8 * num(({ const Value t29414[] = {({ const Value t29415 = get(o_17339, NM(1192), SITE(19291)); !t29415.none() ? t29415 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_227, undefined, t29414, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t29420), t29421), t29422), ({ double t29419 = (0.7 * num(({ const Value t29416[] = {({ const Value t29417 = get(o_17339, NM(334), SITE(19292)); !t29417.none() ? t29417 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_227, undefined, t29416, uint32_t(3)); }))); (t29419 * num(({ const Value t29418[] = {c2_17349, Value(0.4), Value(0.8)}; call(G.ease_227, undefined, t29418, uint32_t(3)); }))); })); }); (t29425 * (1.0 - num(({ const Value t29423[] = {({ const Value t29424 = get(o_17339, NM(204), SITE(19293)); !t29424.none() ? t29424 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_227, undefined, t29423, uint32_t(3)); })))); }); set(a2_17373, NM(1203), Value(t29426), SITE(19294)); t29426; });
Value heap5_17378 = ({ const Value t29427[] = {Value(0.35), Value(1.0), Value(({ double t29429 = (0.6 * num(sea_17364)); Jmax(Jmax(grow3_17362, t29429), (0.55 * num(({ const Value t29428[] = {c2_17349, Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t29428, uint32_t(3)); })))); }))}; call(G.mix3_225, undefined, t29427, uint32_t(3)); });
(void)({ const Value t29430 = a2_17373; const Value t29432 = get(t29430, NM(1204), SITE(19295)); const double t29433 = (num(t29432) * num(heap5_17378)); set(t29430, NM(1204), Value(t29433), SITE(19296)); t29433; });
(void)({ const Value t29434 = a2_17373; const Value t29436 = get(t29434, NM(1205), SITE(19297)); const double t29437 = (num(t29436) * num(heap5_17378)); set(t29434, NM(1205), Value(t29437), SITE(19298)); t29437; });
(void)({ const Value t29438 = a2_17373; const Value t29440 = get(t29438, NM(1206), SITE(19299)); const double t29441 = (num(t29440) * ({ Value t29443 = ({ const Value t29442[] = {el2_17348, Value((-4.0)), Value(2.0)}; call(G.ease_227, undefined, t29442, uint32_t(3)); }); (num(t29443) * ((equal(land2_17342, TX(57)) || equal(land2_17342, TX(74))) ? 0.4 : 1.0)); })); set(t29438, NM(1206), Value(t29441), SITE(19300)); t29441; });
double calm2_17379 = (1.0 - num(({ const Value t29444[] = {({ const Value t29446 = ({ const Value t29445 = get(o_17339, NM(789), SITE(19301)); !t29445.none() ? t29445 : get(o_17339, NM(334), SITE(19302)); }); !t29446.none() ? t29446 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_227, undefined, t29444, uint32_t(3)); }))); double dawn_17380 = ({ Value t29449 = ({ const Value t29447[] = {Value(h4_17353), Value(2.5), Value(5.5)}; call(G.ease_227, undefined, t29447, uint32_t(3)); }); (num(t29449) * (1.0 - num(({ const Value t29448[] = {Value(h4_17353), Value((8.4 + (2.0 * frost_17369))), Value((10.4 + (2.2 * frost_17369)))}; call(G.ease_227, undefined, t29448, uint32_t(3)); })))); }); double eve6_17381 = ({ double t29452 = (num(({ const Value t29450[] = {Value(h4_17353), Value(20.0), Value(22.5)}; call(G.ease_227, undefined, t29450, uint32_t(3)); })) * 0.4); (t29452 + ((h4_17353 < 3.0) ? (0.4 * (1.0 - num(({ const Value t29451[] = {Value(h4_17353), Value(0.0), Value(3.0)}; call(G.ease_227, undefined, t29451, uint32_t(3)); })))) : 0.0)); }); Value chance_17382 = ({ const Value t29453[] = {({ Value t29457 = ({ const Value t29454[] = {seed2_17343, Value(3090.0), Value(({ double t29455 = (num(s2_17344) / 26000.0); (t29455 + (num(T5_17356) * 0.11)); }))}; call(G.noise_229, undefined, t29454, uint32_t(3)); }); add(t29457, Value((0.25 * (1.0 - num(({ const Value t29456[] = {temp_17357, Value(4.0), Value(16.0)}; call(G.ease_227, undefined, t29456, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_227, undefined, t29453, uint32_t(3)); }); Value damp_17383 = ({ const Value t29458[] = {Value((equal(land2_17342, TX(34)) ? 0.45 : 1.0)), Value(0.06), sere_17352}; call(G.mix3_225, undefined, t29458, uint32_t(3)); });
(void)({ const Value t29480 = ({ const Value t29459[] = {Value(({ double t29479 = ({ double t29475 = ({ double t29462 = (((num(({ const Value t29460[] = {Value((dawn_17380 + eve6_17381))}; call(G.clamp4_224, undefined, t29460, uint32_t(1)); })) * calm2_17379) * num(chance_17382)) * num(damp_17383)); (t29462 * (1.0 - num(({ const Value t29461[] = {c2_17349, Value(0.4), Value(0.9)}; call(G.ease_227, undefined, t29461, uint32_t(3)); })))); }); double t29476 = (({ double t29469 = (({ double t29466 = (0.8 * num(({ const Value t29463[] = {({ const Value t29464 = get(o_17339, NM(508), SITE(19303)); !t29464.none() ? t29464 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t29463, uint32_t(3)); }))); (t29466 * (1.0 - num(({ const Value t29465[] = {rain2_17358, Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t29465, uint32_t(3)); })))); }) * calm2_17379); (t29469 * num(({ const Value t29467[] = {({ const Value t29468[] = {seed2_17343, Value(3091.0), Value((num(s2_17344) / 15000.0))}; call(G.noise_229, undefined, t29468, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_227, undefined, t29467, uint32_t(3)); }))); }) * num(damp_17383)); Jmax(Jmax(t29475, t29476), ({ double t29474 = (0.75 * num(({ const Value t29470[] = {({ const Value t29471 = get(o_17339, NM(1207), SITE(19304)); !t29471.none() ? t29471 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_227, undefined, t29470, uint32_t(3)); }))); (t29474 * (1.0 - num(({ const Value t29472[] = {({ const Value t29473 = get(o_17339, NM(1207), SITE(19305)); !t29473.none() ? t29473 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_227, undefined, t29472, uint32_t(3)); })))); })); }); (t29479 * (1.0 - num(({ const Value t29477[] = {({ const Value t29478 = get(o_17339, NM(1208), SITE(19306)); !t29478.none() ? t29478 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t29477, uint32_t(3)); })))); }))}; call(G.clamp4_224, undefined, t29459, uint32_t(1)); }); set(out10_17341, NM(1175), t29480, SITE(19307)); t29480; });
(void)({ const Value t29492 = ({ const Value t29481[] = {Value(({ double t29491 = ({ double t29487 = ({ double t29485 = ({ double t29483 = ((equal(land2_17342, TX(42)) ? 1.0 : (0.5 * num(({ const Value t29482[] = {Value((num(hills5_17367) * 4.0))}; call(G.clamp4_224, undefined, t29482, uint32_t(1)); })))) * calm2_17379); (t29483 * (1.0 - num(wet7_17376))); }); (t29485 * (1.0 - num(({ const Value t29484[] = {c2_17349, Value(0.55), Value(0.95)}; call(G.ease_227, undefined, t29484, uint32_t(3)); })))); }); (t29487 * num(({ const Value t29486[] = {Value(dawn_17380), Value((1.0 - (0.45 * grow3_17362))), Value(frost_17369)}; call(G.mix3_225, undefined, t29486, uint32_t(3)); }))); }); (t29491 * num(({ const Value t29488[] = {add(({ const Value t29489[] = {seed2_17343, Value(3092.0), Value(({ double t29490 = (num(s2_17344) / 40000.0); (t29490 + (num(T5_17356) * 0.05)); }))}; call(G.noise_229, undefined, t29489, uint32_t(3)); }), Value((0.5 * frost_17369))), Value((-0.05)), Value(0.45)}; call(G.ease_227, undefined, t29488, uint32_t(3)); }))); }))}; call(G.clamp4_224, undefined, t29481, uint32_t(1)); }); set(out10_17341, NM(321), t29492, SITE(19308)); t29492; });
{
double ln_17395 = (std::fabs(num(lat2_17347)) / G.RAD4_1599); double week2_17396 = (south_17355 ? std::fabs((Jmod(((doy_17354 - 355.0) + 547.0), G.YEAR2_1600) - 182.0)) : std::fabs((doy_17354 - 178.0)));
(void)({ Value t29506 = get(out10_17341, NM(120), SITE(19309)); ({ const double t29505 = ({ double t29504 = ({ double t29501 = ({ double t29499 = ({ double t29497 = ({ Value t29495 = ({ const Value t29493[] = {Value(ln_17395), Value(44.0), Value(49.0)}; call(G.ease_227, undefined, t29493, uint32_t(3)); }); (num(t29495) * (1.0 - num(({ const Value t29494[] = {Value(week2_17396), Value(28.0), Value(46.0)}; call(G.ease_227, undefined, t29494, uint32_t(3)); })))); }); (t29497 * num(({ const Value t29496[] = {Value((-num(el2_17348))), Value(5.5), Value(8.0)}; call(G.ease_227, undefined, t29496, uint32_t(3)); }))); }); (t29499 * (1.0 - num(({ const Value t29498[] = {Value((-num(el2_17348))), Value(14.0), Value(17.0)}; call(G.ease_227, undefined, t29498, uint32_t(3)); })))); }); (t29501 * (1.0 - num(({ const Value t29500[] = {c2_17349, Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t29500, uint32_t(3)); })))); }); (t29504 * num(({ const Value t29502[] = {({ const Value t29503[] = {seed2_17343, Value(3093.0), Value(((std::floor(((num(T5_17356) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_229, undefined, t29503, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_227, undefined, t29502, uint32_t(3)); }))); }); set(t29506, NM(1209), Value(t29505), SITE(19310)); t29505; }); });
}
(void)({ const double t29512 = ({ Value t29511 = ({ const Value t29507[] = {get(a2_17373, NM(1210), SITE(19311)), Value(0.35), Value(0.7)}; call(G.ease_227, undefined, t29507, uint32_t(3)); }); (num(t29511) * num(({ const Value t29508[] = {({ const Value t29509[] = {seed2_17343, Value(3094.0), Value(({ double t29510 = (num(s2_17344) / 30000.0); (t29510 + (num(T5_17356) * 0.3)); }))}; call(G.noise_229, undefined, t29509, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_227, undefined, t29508, uint32_t(3)); }))); }); set(out10_17341, NM(1211), Value(t29512), SITE(19312)); t29512; });
(void)({ const Value t29513 = top3_17374; set(out10_17341, NM(13), t29513, SITE(19313)); t29513; });
(void)({ const double t29514 = most_17375; set(out10_17341, NM(3), Value(t29514), SITE(19314)); t29514; });
(void)({ const Value t29515 = c2_17349; set(out10_17341, NM(873), t29515, SITE(19315)); t29515; });
return out10_17341;
}
// function 54782
Value w1888(const Call& c) { Globals& G = *now_; (void)c;   const Value o_18180 = c.fn->held_()[0]; Box* q2_18322 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_18181 = c.fn->held_()[2];  Value p_18323 = c[0]; Value x_18324 = c[1]; Value y_18325 = c[2]; Value k_18326 = c[3]; 
if ((!equal(get(p_18323, NM(158), SITE(20323)), TX(175)) || ({ double t31145 = ({ Value t31144 = add(get(p_18323, NM(135), SITE(20324)), Value(3000.0)); Jmod(num(t31144), num(lengthOf(get(o_18180, NM(1314), SITE(20325)), SITE(20326)))); }); !equal(Value(t31145), q2_18322->v); }))) {
return undefined;
}
{ double e_18327 = 0.0;
for (; (e_18327 < 9.0); (e_18327 = (e_18327 + 1.0))) {
{
Value r_18328 = ({ const Value t31147[] = {Value(((0.07 + (0.05 * num(({ const Value t31148[] = {get(p_18323, NM(135), SITE(20327)), Value((110.0 + e_18327))}; call(G.hash_228, undefined, t31148, uint32_t(2)); })))) * num(k_18326))), Value(0.45), Value(1.3)}; call(G.clamp4_224, undefined, t31147, uint32_t(3)); }); double d_18329 = (num(({ Value t31151 = ({ const Value t31149[] = {get(p_18323, NM(135), SITE(20328)), Value((80.0 + e_18327))}; call(G.hash_228, undefined, t31149, uint32_t(2)); }); add(t31151, ({ const Value t31150[] = {get(p_18323, NM(135), SITE(20329)), Value((120.0 + e_18327))}; call(G.hash_228, undefined, t31150, uint32_t(2)); })); })) - 1.0); Value X_18330 = add(x_18324, Value(((d_18329 * 3.4) * num(k_18326)))); double Y_18331 = ({ double t31153 = (num(y_18325) - (0.3 * num(k_18326))); (t31153 + ((((num(({ const Value t31152[] = {get(p_18323, NM(135), SITE(20330)), Value((90.0 + e_18327))}; call(G.hash_228, undefined, t31152, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_18329))) * 2.0) * num(k_18326))); });
(void)({ const Value t31154 = c2_18181; ({ const Value t31155[] = {Value((num(X_18330) - num(r_18328))), Value(Y_18331)}; invoke(t31154, NM(181), SITE(20331), t31155, uint32_t(2)); }); });
(void)({ const Value t31156 = c2_18181; ({ const Value t31157[] = {X_18330, Value((Y_18331 - (num(r_18328) * 0.8)))}; invoke(t31156, NM(180), SITE(20332), t31157, uint32_t(2)); }); });
(void)({ const Value t31158 = c2_18181; ({ const Value t31159[] = {add(X_18330, r_18328), Value(Y_18331)}; invoke(t31158, NM(180), SITE(20333), t31159, uint32_t(2)); }); });
(void)({ const Value t31160 = c2_18181; ({ const Value t31161[] = {X_18330, Value((Y_18331 + (num(r_18328) * 0.6)))}; invoke(t31160, NM(180), SITE(20334), t31161, uint32_t(2)); }); });
(void)({ const Value t31162 = c2_18181; invoke(t31162, NM(179), SITE(20335), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cirrus 57552
Value f2043(Value deg_19741, Value tan_19742, Box* time_19427, Value st4_19415, Box* k_19432, Box* dz_19425, Box* f3_19433, Box* s2_19435, Box* carX_19443, Value box10_19413, Box* right_19447, Value world_19414, Box* L3_19469, Box* PX_19448, Box* yh_19445, Box* c2_19412, Box* here3_19440) { Globals& G = *now_; 
double z_19743 = 34000.0; double G17_19744 = 9000.0; double drift_19745 = ({ double t34521 = (num(time_19427->v) * 9.0); (t34521 + (num(get(st4_19415, NM(147), SITE(22438))) * 14000.0)); }); double more7_19746 = (2.0 + std::ceil(((({ double t34522 = ((210.0 * num(k_19432->v)) / 11.0); (t34522 * num(add(Value(z_19743), dz_19425->v))); }) / num(f3_19433->v)) / G17_19744))); double a2_19747 = (std::floor((({ Value t34524 = add(s2_19435->v, Value(drift_19745)); (num(t34524) - (({ double t34523 = (num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(22439)))); (t34523 * num(add(Value(z_19743), dz_19425->v))); }) / num(f3_19433->v))); }) / G17_19744)) - more7_19746); double b_19748 = (std::ceil((num(({ Value t34526 = add(s2_19435->v, Value(drift_19745)); add(t34526, Value((({ double t34525 = (num(right_19447->v) - num(carX_19443->v)); (t34525 * num(add(Value(z_19743), dz_19425->v))); }) / num(f3_19433->v)))); })) / G17_19744)) + more7_19746); double lean5_19749 = (0.06 + (0.1 * num(({ const Value t34527[] = {get(world_19414, NM(131), SITE(22440)), Value(920.0), Value(std::floor((num(get(st4_19415, NM(147), SITE(22441))) / 24.0)))}; call(G.hash_228, undefined, t34527, uint32_t(3)); }))));
{ Box* i_19750 = box(Value(a2_19747));
for (bool t34528 = false;; t34528 = true) { if (t34528) { i_19750 = box(i_19750->v); (i_19750->v = Value((num(i_19750->v) + 1.0)));
 } if (!less(i_19750->v, Value(b_19748), 2)) break;
{ Box* j_19751 = box(Value(0.0));
for (bool t34529 = false;; t34529 = true) { if (t34529) { j_19751 = box(j_19751->v); (j_19751->v = Value((num(j_19751->v) + 1.0)));
 } if (!less(j_19751->v, Value(4.0), 0)) break;
{
Value come_19753 = ({ const Value t34530[] = {Value((({ double t34531 = (num(get(L3_19469->v, NM(444), SITE(22442))) * 1.1); (t34531 - num(f2044(0.0, world_19414, i_19750, j_19751))); }) / 0.25))}; call(G.clamp4_224, undefined, t34530, uint32_t(1)); });
if (less(come_19753, Value(0.0), 2)) {
continue;
}
Value X_19754 = f2318(Value(((num(({ Value t34532 = i_19750->v; add(t34532, f2044(1.0, world_19414, i_19750, j_19751)); })) * G17_19744) - drift_19745)), Value(z_19743), carX_19443, s2_19435, f3_19433, dz_19425); double Y2_19755 = (num(yh_19445->v) - ({ double t34533 = (num(yh_19445->v) - num(get(box10_19413, NM(8), SITE(22443)))); (t34533 * (0.34 + (0.62 * num(f2044(2.0, world_19414, i_19750, j_19751))))); })); double W9_19756 = (((60.0 + (150.0 * num(f2044(3.0, world_19414, i_19750, j_19751)))) * num(k_19432->v)) / 11.0);
if ((({ Value t34534 = add(X_19754, Value(W9_19756)); less(t34534, get(box10_19413, NM(7), SITE(22444)), 0); }) || less(Value((num(X_19754) - W9_19756)), right_19447->v, 1))) {
continue;
}
const Value t34540 = listOf(({ const Value t34535 = L3_19469->v; ({ const Value t34536[] = {({ const Value t34537[] = {({ const Value t34538[] = {X_19754, get(box10_19413, NM(7), SITE(22445)), right_19447->v}; call(G.clamp4_224, undefined, t34538, uint32_t(3)); })}; call(tan_19742, undefined, t34537, uint32_t(1)); }), ({ const Value t34539[] = {Value(Y2_19755)}; call(deg_19741, undefined, t34539, uint32_t(1)); }), Value(1.0)}; invoke(t34535, NM(201), SITE(22446), t34536, uint32_t(3)); }); })); Value rim4_19757 = element(t34540, 1.0); Value g_19758 = ({ const Value t34541 = c2_19412->v; ({ const Value t34542[] = {Value((num(X_19754) - W9_19756)), Value(0.0), add(X_19754, Value(W9_19756)), Value(0.0)}; invoke(t34541, NM(280), SITE(22447), t34542, uint32_t(4)); }); }); double A4_19759 = ({ double t34548 = ({ double t34545 = ({ double t34544 = ({ double t34543 = (0.2 * num(come_19753)); (t34543 * (0.5 + (0.5 * num(f2044(4.0, world_19414, i_19750, j_19751))))); }); (t34544 * (1.0 - (0.6 * num(get(L3_19469->v, NM(341), SITE(22448)))))); }); (t34545 * (1.0 - num(get(L3_19469->v, NM(1175), SITE(22449))))); }); (t34548 * (1.0 - num(({ const Value t34546[] = {({ const Value t34547 = get(here3_19440->v, NM(204), SITE(22450)); truthy(t34547) ? t34547 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t34546, uint32_t(3)); })))); });
(void)({ const Value t34549 = g_19758; ({ const Value t34550[] = {Value(0.0), ({ const Value t34551[] = {rim4_19757, Value(0.0)}; call(G.css2_1815, undefined, t34551, uint32_t(2)); })}; invoke(t34549, NM(43), SITE(22451), t34550, uint32_t(2)); }); });
(void)({ const Value t34552 = g_19758; ({ const Value t34553[] = {Value(0.35), ({ const Value t34554[] = {rim4_19757, Value(A4_19759)}; call(G.css2_1815, undefined, t34554, uint32_t(2)); })}; invoke(t34552, NM(43), SITE(22452), t34553, uint32_t(2)); }); });
(void)({ const Value t34555 = g_19758; ({ const Value t34556[] = {Value(0.6), ({ const Value t34557[] = {rim4_19757, Value((A4_19759 * 0.7))}; call(G.css2_1815, undefined, t34557, uint32_t(2)); })}; invoke(t34555, NM(43), SITE(22453), t34556, uint32_t(2)); }); });
(void)({ const Value t34558 = g_19758; ({ const Value t34559[] = {Value(1.0), ({ const Value t34560[] = {rim4_19757, Value(0.0)}; call(G.css2_1815, undefined, t34560, uint32_t(2)); })}; invoke(t34558, NM(43), SITE(22454), t34559, uint32_t(2)); }); });
(void)({ const Value t34561 = g_19758; set(c2_19412->v, NM(173), t34561, SITE(22455)); t34561; });
{ double e_19761 = 0.0;
for (; (e_19761 < 4.0); (e_19761 = (e_19761 + 1.0))) {
{
double o_19762 = ((({ double t34563 = (e_19761 - 1.5); (t34563 * (1.6 + (3.0 * num(f2044(5.0, world_19414, i_19750, j_19751))))); }) * num(k_19432->v)) / 14.0); double h0_19763 = ((W9_19756 * lean5_19749) * (0.6 + (0.8 * num(({ const Value t34564[] = {get(world_19414, NM(131), SITE(22456)), Value(928.0), ({ double t34565 = (num(i_19750->v) * 9.0); add(Value(t34565), j_19751->v); }), Value(e_19761)}; call(G.hash_228, undefined, t34564, uint32_t(4)); })))));
(void)({ Value t34569 = c2_19412->v; ({ const double t34568 = (((0.7 + (1.7 * num(({ const Value t34566[] = {get(world_19414, NM(131), SITE(22457)), Value(929.0), ({ double t34567 = (num(i_19750->v) * 9.0); add(Value(t34567), j_19751->v); }), Value(e_19761)}; call(G.hash_228, undefined, t34566, uint32_t(4)); })))) * num(k_19432->v)) / 14.0); set(t34569, NM(177), Value(t34568), SITE(22458)); t34568; }); });
(void)({ const Value t34570 = c2_19412->v; invoke(t34570, NM(174), SITE(22459), nullptr, uint32_t(0)); });
(void)({ const Value t34571 = c2_19412->v; ({ const Value t34572[] = {Value((num(X_19754) - W9_19756)), Value(((Y2_19755 + (o_19762 * 0.5)) + (h0_19763 * 0.4)))}; invoke(t34571, NM(181), SITE(22460), t34572, uint32_t(2)); }); });
(void)({ const Value t34573 = c2_19412->v; ({ const Value t34574[] = {Value((num(X_19754) - (W9_19756 * 0.1))), Value((Y2_19755 + o_19762)), add(X_19754, Value(W9_19756)), Value(((Y2_19755 + (o_19762 * 1.7)) - h0_19763))}; invoke(t34573, NM(227), SITE(22461), t34574, uint32_t(4)); }); });
(void)({ const Value t34575 = c2_19412->v; invoke(t34575, NM(178), SITE(22462), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// band6 58258
Value f2075(double u0_20026, double u1_20027, double k2_20028, Box* c2_19412, Value runs5_19991, Value x02_19941, Box* SP_19514, Value Y2_19942, Box* land2_19430, double i0_19939, double dx_19938, Value z_19937, double M_2_20000, Value world_19414, double n3_19936, Value way3_19990, Value from3_19945, Box* PX_19448, Value z2_19953, Box* PY_19449, Value R4_19946, Box* f3_19433, Value R22_19955, double dx2_19954, double G17_19997, Box* carX_19443, Box* s2_19435, Box* dz_19425, Box* yh_19445, Box* H0_19442, Box* bot_19446) { if (missing(k2_20028)) k2_20028 = 0.0; 
(void)({ const Value t35162 = c2_19412->v; invoke(t35162, NM(174), SITE(22751), nullptr, uint32_t(0)); });
for (Walk t35163(runs5_19991); t35163.next();) { const Value t35164 = listOf(t35163.now()); Value p_20029 = element(t35164, 0.0); Value q2_20030 = element(t35164, 1.0);
{
{ Value j_20032 = p_20029;
for (; less(j_20032, q2_20030, 2); (j_20032 = Value((num(j_20032) + 1.0)))) {
{
const Value t35167 = listOf((truthy(u0_20026) ? f2073(j_20032, u0_20026, i0_19939, dx_19938, way3_19990, from3_19945, world_19414, n3_19936, x02_19941, SP_19514, PX_19448, z2_19953, Y2_19942, PY_19449, R4_19946, land2_19430, f3_19433, z_19937, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442) : listed({add(x02_19941, Value(({ Value t35166 = j_20032; (num(t35166) * num(SP_19514->v)); }))), element(Y2_19942, j_20032)}))); Value x_20033 = element(t35167, 0.0); Value y_20034 = element(t35167, 1.0);
if (equal(j_20032, p_20029)) { (void)({ const Value t35168 = c2_19412->v; ({ const Value t35169[] = {x_20033, y_20034}; invoke(t35168, NM(181), SITE(22752), t35169, uint32_t(2)); }); });
 } else { (void)({ const Value t35170 = c2_19412->v; ({ const Value t35171[] = {x_20033, y_20034}; invoke(t35170, NM(180), SITE(22753), t35171, uint32_t(2)); }); });
 }
}
} }

(void)f2076(q2_20030, 1.0, false, k2_20028, u0_20026, x02_19941, SP_19514, Y2_19942, u1_20027, land2_19430, i0_19939, dx_19938, z_19937, M_2_20000, c2_19412, world_19414, n3_19936, way3_19990, from3_19945, PX_19448, z2_19953, PY_19449, R4_19946, f3_19433, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442, bot_19446);
{ Value j_20047 = q2_20030;
for (; less(j_20047, p_20029, 3); (j_20047 = Value((num(j_20047) - 1.0)))) {
(void)({ const Value t35173 = c2_19412->v; ({ Arr* t35174 = array(1); spread(t35174, f2074(j_20047, u1_20027, k2_20028, R4_19946, land2_19430, n3_19936, f3_19433, i0_19939, way3_19990, dx_19938, M_2_20000, world_19414, bot_19446, z_19937, from3_19945, x02_19941, SP_19514, PX_19448, z2_19953, Y2_19942, PY_19449, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442)); const Value t35174r = invoke(t35173, NM(180), SITE(22754), t35174->a, uint32_t(t35174->n)); keep(t35174); t35174r; }); });
} }
(void)f2076(p_20029, (-1.0), true, k2_20028, u0_20026, x02_19941, SP_19514, Y2_19942, u1_20027, land2_19430, i0_19939, dx_19938, z_19937, M_2_20000, c2_19412, world_19414, n3_19936, way3_19990, from3_19945, PX_19448, z2_19953, PY_19449, R4_19946, f3_19433, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442, bot_19446);
(void)({ const Value t35175 = c2_19412->v; invoke(t35175, NM(179), SITE(22755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// littles13 59713
Value f2184(Box* s2_19435, Value world_19414, Box* RG_19426, Box* land2_19430, Box* motor_19543, Box* PX_19448, Value box10_19413, Box* f3_19433, Box* dz_19425, Box* right_19447, Box* clearOf_19563, Box* L3_19469, Box* white2_19463, Box* here3_19440, Box* bare6_19460, Box* autumn2_19459, Box* sunEl_19452, Box* doy_19458, Value rested_19617, Box* carX_19443, Box* near13_19556, Value cuts2_19564, Value rill_19493, Box* seaNow_19537) { Globals& G = *now_; 
double G17_20872 = 210.0; Value out11_20873 = Value(array());
{ Box* i_20874 = box(Value(std::floor(((num(s2_19435->v) - 640.0) / G17_20872))));
for (bool t37369 = false;; t37369 = true) { if (t37369) { i_20874 = box(i_20874->v); (i_20874->v = Value((num(i_20874->v) + 1.0)));
 } if (!({ Value t37370 = i_20874->v; less(t37370, Value(std::floor((num(add(s2_19435->v, Value(960.0))) / G17_20872))), 2); })) break;
{
if ((({ Value t37373 = ({ const Value t37371[] = {get(world_19414, NM(131), SITE(23977)), Value(960.0), i_20874->v}; call(G.hash_228, undefined, t37371, uint32_t(3)); }); less(t37373, ({ const Value t37372 = get(get(world_19414, NM(78), SITE(23978)), NM(950), SITE(23979)); truthy(t37372) ? t37372 : Value(0.74); }), 1); }) && ({ double t37375 = Jmod(num(i_20874->v), 37.0); !(t37375 == double(i32((num(({ const Value t37374[] = {get(world_19414, NM(131), SITE(23980)), Value(965.0), Value(std::floor((num(i_20874->v) / 37.0)))}; call(G.hash_228, undefined, t37374, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_20875 = (num(({ Value t37377 = add(i_20874->v, Value(0.15)); add(t37377, Value((0.7 * num(({ const Value t37376[] = {get(world_19414, NM(131), SITE(23981)), Value(961.0), i_20874->v}; call(G.hash_228, undefined, t37376, uint32_t(3)); }))))); })) * G17_20872); Value RR_20876 = element(RG_19426->v, get(({ const Value t37378 = world_19414; ({ const Value t37379[] = {Value(X_20875), Value(12.0)}; invoke(t37378, NM(53), SITE(23982), t37379, uint32_t(2)); }); }), NM(393), SITE(23983))); Value l_20877 = get(RR_20876, NM(87), SITE(23984)); Value rare4_20878 = ({ const Value t37382 = get(RR_20876, NM(1457), SITE(23985)); !truthy(t37382) ? t37382 : Value(({ double t37381 = Jmod(num(i_20874->v), 37.0); (t37381 == double(i32((num(({ const Value t37380[] = {get(world_19414, NM(131), SITE(23986)), Value(965.0), Value(std::floor((num(i_20874->v) / 37.0)))}; call(G.hash_228, undefined, t37380, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_20879 = (truthy(rare4_20878) ? get(RR_20876, NM(1457), SITE(23987)) : l_20877);
if (!truthy(lengthOf(li_20879, SITE(23988)))) {
continue;
}
double a2_20880 = ({ Value t37386 = ({ const Value t37383[] = {get(world_19414, NM(131), SITE(23989)), (truthy(rare4_20878) ? Value(std::floor((num(i_20874->v) / 37.0))) : i_20874->v), Value((truthy(rare4_20878) ? 3.0 : 2.0))}; call(G.spread_1936, undefined, t37383, uint32_t(3)); }); (num(t37386) * num(({ const Value t37384 = li_20879; ({ const Value t37385[] = {Value(function(w2185, "", 2, {}, 2)), Value(0.0)}; invoke(t37384, NM(459), SITE(23990), t37385, uint32_t(2)); }); }))); }); Value p_20881 = element(li_20879, 0.0);
for (Walk t37387(li_20879); t37387.next();) { Value r_20887 = t37387.now();
if (((a2_20880 = ({ double t37388 = a2_20880; (t37388 - num(element(r_20887, 1.0))); })) <= 0.0)) {
{
(void)(p_20881 = r_20887);
break;
}
}
}
if (truthy((truthy(({ const Value t37392 = get(land2_19430->v, NM(109), SITE(23994)); ({ const Value t37393[] = {element(p_20881, 0.0)}; invoke(t37392, NM(1415), SITE(23995), t37393, uint32_t(1)); }); })) ? Value(!truthy(element(p_20881, 2.0))) : ({ const bool t37391 = !truthy(element(p_20881, 2.0)); !t37391 ? Value(t37391) : ({ const Value t37389 = get(get(land2_19430->v, NM(109), SITE(23991)), NM(1458), SITE(23992)); ({ const Value t37390[] = {element(p_20881, 0.0)}; invoke(t37389, NM(57), SITE(23993), t37390, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t37395 = ({ const Value t37394 = get(RR_20876, NM(124), SITE(23996)); !truthy(t37394) ? t37394 : Value(!truthy(element(p_20881, 2.0))); }); !truthy(t37395) ? t37395 : Value(!truthy(get(get(world_19414, NM(78), SITE(23997)), NM(118), SITE(23998)))); }))) {
{
Value T6_20888 = ({ Value t37397; t37397 = ({ const Value t37400 = get(({ const Value t37398 = world_19414; ({ const Value t37399[] = {Value(X_20875)}; invoke(t37398, NM(112), SITE(23999), t37399, uint32_t(1)); }); }), NM(456), SITE(24000)); if (t37400.none()) goto L37396; ({ const Value t37401[] = {Value(function(w2186, "", 1, {}, 2))}; invoke(t37400, NM(370), SITE(24001), t37401, uint32_t(1)); }); }); L37396: t37397; });
if (truthy(({ const Value t37402 = T6_20888; !truthy(t37402) ? t37402 : Value(!truthy(get(T6_20888, NM(119), SITE(24002)))); }))) {
{
const Value t37403 = listOf(f31(world_19414, T6_20888)); Value e0_20890 = element(t37403, 0.0); Value e1_20891 = element(t37403, 1.0);
if ((less(Value(X_20875), add(e0_20890, Value(4.0)), 0) || (X_20875 > (num(e1_20891) - 4.0)))) {
continue;
}
}
}
}
}
Value z_20882 = (truthy(element(p_20881, 2.0)) ? ({ const Value t37404[] = {element(p_20881, 2.0), element(p_20881, 3.0), ({ const Value t37405[] = {get(world_19414, NM(131), SITE(24003)), Value(963.0), i_20874->v}; call(G.hash_228, undefined, t37405, uint32_t(3)); })}; call(G.mix3_225, undefined, t37404, uint32_t(3)); }) : ({ Value t37408 = f2362(Value(X_20875), world_19414); add(t37408, Value((truthy(({ const Value t37406 = get(land2_19430->v, NM(109), SITE(24004)); ({ const Value t37407[] = {Value(X_20875), Value((-1.0))}; invoke(t37406, NM(523), SITE(24005), t37407, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t37411 = ({ const Value t37410 = ({ const Value t37409 = motor_19543->v; !truthy(t37409) ? t37409 : Value(less(z_20882, Value(45.0), 1)); }); !truthy(t37410) ? t37410 : Value(less(z_20882, Value(56.0), 0)); }); !truthy(t37411) ? t37411 : element(p_20881, 2.0); }))) {
continue;
}
double wander2_20883 = ((equal(element(p_20881, 0.0), TX(1023)) || equal(element(p_20881, 0.0), TX(1844))) ? 700.0 : (equal(element(p_20881, 0.0), TX(1843)) ? 230.0 : (equal(element(p_20881, 0.0), TX(1842)) ? 340.0 : (equal(element(p_20881, 0.0), TX(1841)) ? 200.0 : 120.0))));
Value x_20884 = f2318(Value(X_20875), z_20882, carX_19443, s2_19435, f3_19433, dz_19425);
if (truthy(({ const bool t37420 = (((less(x_20884, Value(({ double t37413 = (num(get(box10_19413, NM(7), SITE(24006))) - 60.0); (t37413 - ({ double t37412 = (wander2_20883 * num(f3_19433->v)); (t37412 / num(add(z_20882, dz_19425->v))); })); })), 0) || less(x_20884, ({ Value t37415 = add(right_19447->v, Value(60.0)); add(t37415, Value(({ double t37414 = (wander2_20883 * num(f3_19433->v)); (t37414 / num(add(z_20882, dz_19425->v))); }))); }), 1)) || !f2371(Value(X_20875), Value((less(z_20882, Value(45.0), 1) ? 60.0 : 16.0)), near13_19556)) || ((!truthy(element(p_20881, 2.0)) || less(z_20882, Value(80.0), 0)) && f2372(X_20875, cuts2_19564))); t37420 ? Value(t37420) : ({ const bool t37419 = (!truthy(element(p_20881, 2.0)) && less(f2362(Value(X_20875), world_19414), Value(41.0), 1)); !t37419 ? Value(t37419) : ({ const Value t37418 = ({ const Value t37416 = G.ONFOOT_1935; ({ const Value t37417[] = {element(p_20881, 0.0)}; invoke(t37416, NM(57), SITE(24007), t37417, uint32_t(1)); }); }); truthy(t37418) ? t37418 : element(p_20881, 4.0); }); }); }))) {
continue;
}
if (!({ Value t37421 = z_20882; Value t37422 = element(p_20881, 0.0); f2182(X_20875, t37421, t37422, !!truthy(element(p_20881, 2.0)), RR_20876, world_19414, land2_19430, rill_19493, seaNow_19537); })) {
{
Value z2_20892 = Value(0.0);
if (truthy(({ const Value t37427 = element(p_20881, 2.0); !truthy(t37427) ? t37427 : Value(!truthy(({ Value t37424; t37424 = ({ const Value t37425 = get(get(world_19414, NM(78), SITE(24008)), NM(1455), SITE(24009)); if (t37425.none()) goto L37423; ({ const Value t37426[] = {element(p_20881, 0.0)}; invoke(t37425, NM(57), SITE(24010), t37426, uint32_t(1)); }); }); L37423: t37424; }))); }))) {
{
for (Walk t37428(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t37428.next();) { Value u_20893 = t37428.now();
if (({ Value t37432 = ({ Value t37431 = element(p_20881, 2.0); add(t37431, Value((({ double t37430 = ({ Value t37429 = element(p_20881, 3.0); Jmax(num(t37429), num(add(element(p_20881, 2.0), Value(8.0)))); }); (t37430 - num(element(p_20881, 2.0))); }) * num(u_20893)))); }); f2182(X_20875, t37432, element(p_20881, 0.0), true, RR_20876, world_19414, land2_19430, rill_19493, seaNow_19537); })) {
{
(void)(z2_20892 = ({ Value t37435 = element(p_20881, 2.0); add(t37435, Value((({ double t37434 = ({ Value t37433 = element(p_20881, 3.0); Jmax(num(t37433), num(add(element(p_20881, 2.0), Value(8.0)))); }); (t37434 - num(element(p_20881, 2.0))); }) * num(u_20893)))); }));
break;
}
}
}
}
}
if (!truthy(z2_20892)) {
continue;
}
(void)(z_20882 = z2_20892);
}
}
if (truthy(({ const Value t37447 = ({ const Value t37440 = ({ const Value t37436 = get(land2_19430->v, NM(109), SITE(24011)); ({ const Value t37437[] = {element(p_20881, 0.0)}; invoke(t37436, NM(1415), SITE(24012), t37437, uint32_t(1)); }); }); !truthy(t37440) ? t37440 : Value(!truthy(({ const Value t37438 = get(land2_19430->v, NM(109), SITE(24013)); ({ const Value t37439[] = {Value(X_20875), z_20882, Value((-1.0))}; invoke(t37438, NM(1459), SITE(24014), t37439, uint32_t(3)); }); }))); }); truthy(t37447) ? t37447 : ({ const Value t37446 = ({ const Value t37443 = ({ const Value t37441 = G.ASTRIDE_1148; ({ const Value t37442[] = {element(p_20881, 0.0)}; invoke(t37441, NM(57), SITE(24015), t37442, uint32_t(1)); }); }); !truthy(t37443) ? t37443 : Value(!truthy(element(p_20881, 2.0))); }); !truthy(t37446) ? t37446 : Value(!truthy(({ const Value t37444 = get(land2_19430->v, NM(109), SITE(24016)); ({ const Value t37445[] = {Value(X_20875), Value((-1.0))}; invoke(t37444, NM(388), SITE(24017), t37445, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t37451 = element(p_20881, 5.0); !truthy(t37451) ? t37451 : Value(!truthy(({ const Value t37448 = p_20881; const Value t37449 = element(t37448, Value(5.0)); ({ const Value t37450[] = {made(SHAPE(416), {get(L3_19469->v, NM(218), SITE(24018)), white2_19463->v, here3_19440->v, Value((1.0 - num(bare6_19460->v))), autumn2_19459->v, sunEl_19452->v, doy_19458->v})}; call(t37449, t37448, t37450, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t37452 = out11_20873; ({ const Value t37453[] = {made(SHAPE(417), {Value(X_20875), z_20882, element(p_20881, 0.0), (less(i_20874->v, Value(0.0), 0) ? Value((1000000.0 - num(i_20874->v))) : i_20874->v), Value(function(w2187, "r", 1, {world_19414, Value(reinterpret_cast<uint64_t>(i_20874), 0)}, 2))})}; invoke(t37452, NM(2), SITE(24019), t37453, uint32_t(1)); }); });
}
} }
for (Walk t37454(({ double t37455 = (num(s2_19435->v) - 330.0); f2183(Value(t37455), add(s2_19435->v, Value(720.0)), Value((-1.0)), land2_19430, L3_19469, white2_19463, here3_19440, bare6_19460, autumn2_19459, sunEl_19452, doy_19458); })); t37454.next();) { Value q2_20895 = t37454.now();
{
Value x_20896 = ({ Value t37456 = get(q2_20895, NM(77), SITE(24020)); f2318(t37456, get(q2_20895, NM(133), SITE(24021)), carX_19443, s2_19435, f3_19433, dz_19425); }); double m3_20897 = ({ double t37457 = (40.0 * num(f3_19433->v)); (t37457 / num(add(get(q2_20895, NM(133), SITE(24022)), dz_19425->v))); });
if ((less(x_20896, Value((num(get(box10_19413, NM(7), SITE(24023))) - m3_20897)), 1) && less(x_20896, add(right_19447->v, Value(m3_20897)), 0))) {
(void)({ const Value t37458 = out11_20873; ({ const Value t37459[] = {q2_20895}; invoke(t37458, NM(2), SITE(24024), t37459, uint32_t(1)); }); });
}
}
}
return out11_20873;
}
// wallY 60601
Value f2256(Value X_21321, Value world_19414) { 
return ({ const Value t38631 = world_19414; ({ const Value t38632[] = {X_21321}; invoke(t38631, NM(40), SITE(24715), t38632, uint32_t(1)); }); });
}
// txt 60762
Value f2268(Value t_21421, Value x_21422, Value y_21423, Value col_21424, Value size2_21425, Value w2_21426, Box* c2_19412) { Globals& G = *now_; if (missing(size2_21425)) size2_21425 = Value(11.0); if (missing(w2_21426)) w2_21426 = Value(600.0); 
(void)({ Value t38965 = c2_19412->v; ({ const Value t38964 = ({ const Value t38963[] = {size2_21425, w2_21426}; call(G.F_31, undefined, t38963, uint32_t(2)); }); set(t38965, NM(24), t38964, SITE(24931)); t38964; }); });
(void)({ const Value t38966 = TX(11); set(c2_19412->v, NM(28), t38966, SITE(24932)); t38966; });
(void)({ const Value t38967 = col_21424; set(c2_19412->v, NM(25), t38967, SITE(24933)); t38967; });
(void)({ const Value t38968 = c2_19412->v; ({ const Value t38969[] = {t_21421, x_21422, y_21423}; invoke(t38968, NM(29), SITE(24934), t38969, uint32_t(3)); }); });
(void)({ const Value t38970 = TX(12); set(c2_19412->v, NM(28), t38970, SITE(24935)); t38970; });
return undefined;
}
Value w2268(const Call& c) { (void)c; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2268(c[0], c[1], c[2], c[3], c[4], c[5], c2_19412)); }
// get 57266
Value w2347(const Call& c) { (void)c;   Box* moves_21883 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_21883->v = Value(true));
return time_19427->v;
}
// draw 57772
Value w2381(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_19493 = c.fn->held_()[0]; const Value st4_19415 = c.fn->held_()[1]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19413 = c.fn->held_()[10]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19414 = c.fn->held_()[12]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t40232[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), rill_19493, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_487, undefined, t40232, uint32_t(4)); });
}
// drawAhead 61607
Value f2438(Value c2_22359, Value box10_22360, Value world_22361, Value st4_22362) { Globals& G = *now_; 
const Value t40510 = box10_22360; needObject(t40510); Value x_22363 = get(t40510, NM(7), SITE(25893)); Value y_22364 = get(t40510, NM(8), SITE(25894)); Value w_22365 = get(t40510, NM(4), SITE(25895)); Value h4_22366 = get(t40510, NM(197), SITE(25896)); Value km_22367 = ({ const Value t40511 = get(st4_22362, NM(1526), SITE(25897)); truthy(t40511) ? t40511 : Value(20.0); }); double a2_22368 = ({ Value t40512 = get(st4_22362, NM(77), SITE(25898)); (num(t40512) - (num(km_22367) * 60.0)); }); Value b_22369 = ({ Value t40513 = get(st4_22362, NM(77), SITE(25899)); add(t40513, Value((num(km_22367) * 940.0))); }); double D10_22370 = Jround(({ double t40514 = (num(km_22367) * 1000.0); (t40514 / Jround((num(w_22365) / 3.0))); })); double R4_22371 = (std::ceil((G.CLIMB_1949 / D10_22370)) + 1.0); double i0_22372 = std::floor((a2_22368 / D10_22370)); double i1_22373 = std::ceil((num(b_22369) / D10_22370)); double N8_22374 = ((i1_22373 - i0_22372) + (2.0 * R4_22371)); Value H6_22375 = ({ const Value t40515 = world_22361; ({ const Value t40516[] = {Value(((i0_22372 - R4_22371) * D10_22370)), Value(((i1_22373 + R4_22371) * D10_22370)), Value(N8_22374)}; invoke(t40515, NM(415), SITE(25900), t40516, uint32_t(3)); }); });
Value l_22378 = listed({listed({Value(a2_22368), f2440(Value(a2_22368), D10_22370, H6_22375, i0_22372, R4_22371)})});
{ double i_22415 = (i0_22372 + 1.0);
for (; (i_22415 < i1_22373); (i_22415 = (i_22415 + 1.0))) {
(void)({ const Value t40518 = l_22378; ({ const Value t40519[] = {listed({Value((i_22415 * D10_22370)), f2439(i_22415, H6_22375, i0_22372, R4_22371)})}; invoke(t40518, NM(2), SITE(25901), t40519, uint32_t(1)); }); });
} }
(void)({ const Value t40520 = l_22378; ({ const Value t40521[] = {listed({b_22369, f2440(b_22369, D10_22370, H6_22375, i0_22372, R4_22371)})}; invoke(t40520, NM(2), SITE(25902), t40521, uint32_t(1)); }); });
Box* lo_22379 = box(Value(INFINITY)); Value hi_22380 = Value((-INFINITY));
for (Walk t40522(l_22378); t40522.next();) { Value q2_22416 = t40522.now();
{
if (({ Value t40523 = element(q2_22416, 1.0); less(t40523, lo_22379->v, 0); })) {
(void)(lo_22379->v = element(q2_22416, 1.0));
}
if (({ Value t40524 = element(q2_22416, 1.0); less(t40524, hi_22380, 1); })) {
(void)(hi_22380 = element(q2_22416, 1.0));
}
}
}
Value air_22381 = get(st4_22362, NM(510), SITE(25903)); Value soft9_22382 = (truthy(air_22381) ? call(G.pastel_78, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(882), SITE(25904))); double span7_22383 = Jmax(120.0, ({ Value t40525 = hi_22380; (num(t40525) - num(lo_22379->v)); })); double base10_22384 = (num(add(y_22364, h4_22366)) - 15.0);

(void)({ const Value t40526 = c2_22359; invoke(t40526, NM(31), SITE(25905), nullptr, uint32_t(0)); });
(void)({ const Value t40527 = c2_22359; invoke(t40527, NM(174), SITE(25906), nullptr, uint32_t(0)); });
(void)f2444(l_22378, c2_22359, x_22363, a2_22368, b_22369, w_22365, base10_22384, lo_22379, span7_22383, h4_22366, air_22381);
(void)({ const Value t40528 = c2_22359; ({ const Value t40529[] = {add(x_22363, w_22365), Value(base10_22384)}; invoke(t40528, NM(180), SITE(25907), t40529, uint32_t(2)); }); });
(void)({ const Value t40530 = c2_22359; ({ const Value t40531[] = {x_22363, Value(base10_22384)}; invoke(t40530, NM(180), SITE(25908), t40531, uint32_t(2)); }); });
(void)({ const Value t40532 = c2_22359; invoke(t40532, NM(179), SITE(25909), nullptr, uint32_t(0)); });
if (truthy(air_22381)) {
{
Value q2_22422 = ({ const Value t40533 = c2_22359; ({ const Value t40534[] = {x_22363, Value(0.0), add(x_22363, w_22365), Value(0.0)}; invoke(t40533, NM(280), SITE(25910), t40534, uint32_t(4)); }); });
for (Walk t40535(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t40535.next();) { const Value t40536 = listOf(t40535.now()); Value p_22423 = element(t40536, 0.0); Value a3_22424 = element(t40536, 1.0);
(void)({ const Value t40537 = q2_22422; ({ const Value t40538[] = {p_22423, glue({TX(20), a3_22424, TX(21)})}; invoke(t40537, NM(43), SITE(25911), t40538, uint32_t(2)); }); });
}
(void)({ const Value t40539 = q2_22422; set(c2_22359, NM(25), t40539, SITE(25912)); t40539; });
}
} else {
(void)({ const Value t40540 = TX(1918); set(c2_22359, NM(25), t40540, SITE(25913)); t40540; });
}
(void)({ const Value t40541 = c2_22359; invoke(t40541, NM(176), SITE(25914), nullptr, uint32_t(0)); });
if (truthy(air_22381)) {
{
(void)({ const Value t40542 = TX(1919); set(c2_22359, NM(33), t40542, SITE(25915)); t40542; });
(void)({ const double t40543 = 4.0; set(c2_22359, NM(34), Value(t40543), SITE(25916)); t40543; });
}
}
(void)({ const Value t40544 = c2_22359; invoke(t40544, NM(174), SITE(25917), nullptr, uint32_t(0)); });
(void)f2444(l_22378, c2_22359, x_22363, a2_22368, b_22369, w_22365, base10_22384, lo_22379, span7_22383, h4_22366, air_22381);
(void)({ const Value t40545 = (truthy(air_22381) ? soft9_22382 : get(G.C_30, NM(265), SITE(25918))); set(c2_22359, NM(173), t40545, SITE(25919)); t40545; });
(void)({ const double t40546 = 1.2; set(c2_22359, NM(177), Value(t40546), SITE(25920)); t40546; });
(void)({ const Value t40547 = c2_22359; invoke(t40547, NM(178), SITE(25921), nullptr, uint32_t(0)); });
(void)({ const Value t40548 = get(G.C_30, NM(1527), SITE(25922)); set(c2_22359, NM(25), t40548, SITE(25923)); t40548; });
(void)({ const Value t40549 = c2_22359; ({ const Value t40550[] = {x_22363, Value(base10_22384), w_22365, Value(1.0)}; invoke(t40549, NM(44), SITE(25924), t40550, uint32_t(4)); }); });
double per_22389 = ((num(b_22369) - a2_22368) / num(w_22365)); Value all6_22390 = ({ const Value t40551 = world_22361; ({ const Value t40552[] = {Value((a2_22368 - 9000.0)), add(b_22369, Value(6000.0))}; invoke(t40551, NM(74), SITE(25925), t40552, uint32_t(2)); }); }); Value lofty_22391 = ({ const Value t40554 = get(get(world_22361, NM(78), SITE(25926)), NM(640), SITE(25927)); !truthy(t40554) ? t40554 : ({ const Value t40553[] = {world_22361}; call(G.landOf_1927, undefined, t40553, uint32_t(1)); }); }); Value eye4_22392 = ({ const Value t40558 = ({ Value t40556; t40556 = ({ const Value t40557 = get(get(world_22361, NM(78), SITE(25928)), NM(1366), SITE(25929)); if (t40557.none()) goto L40555; get(t40557, NM(832), SITE(25930)); }); L40555: t40556; }); truthy(t40558) ? t40558 : get(G.CAM_1880, NM(832), SITE(25931)); }); Value marks5_22394 = Value(array());
for (Walk t40559(all6_22390); t40559.next();) { Value i_22426 = t40559.now();
{
Value K_22427 = get(i_22426, NM(56), SITE(25932)); Value S_3_22428 = (equal(K_22427, TX(194)) ? ({ const Value t40560[] = {get(get(world_22361, NM(78), SITE(25933)), NM(49), SITE(25934)), get((truthy(lofty_22391) ? ({ const Value t40561 = lofty_22391; ({ const Value t40562[] = {i_22426, eye4_22392}; invoke(t40561, NM(1518), SITE(25935), t40562, uint32_t(2)); }); }) : i_22426), NM(110), SITE(25936))}; call(G.sightOf_379, undefined, t40560, uint32_t(2)); }) : null); double id_22429 = (std::fabs(Jmod((num(get(i_22426, NM(77), SITE(25937))) * 7.919), 1000.0)) / 1000.0); double long5_22430 = (truthy(get(i_22426, NM(75), SITE(25940))) ? ({ Value t40563 = get(i_22426, NM(75), SITE(25938)); (num(t40563) - num(get(i_22426, NM(77), SITE(25939)))); }) : 0.0); Value at__22431 = (equal(K_22427, TX(47)) ? add(get(i_22426, NM(77), SITE(25941)), Value((long5_22430 / 2.0))) : get(i_22426, NM(77), SITE(25942)));
Value m3_22432 = (equal(K_22427, TX(40)) ? listed({TX(40), Value(5.0), TX(2), Value(0.0)}) : (equal(K_22427, TX(41)) ? listed({TX(41), Value(4.0), TX(2), Value(0.0)}) : (equal(K_22427, TX(47)) ? listed({TX(47), Value(3.0), ((long5_22430 > 500.0) ? ({ const Value t40564 = get(i_22426, NM(64), SITE(25943)); truthy(t40564) ? t40564 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K_22427, TX(198)) ? listed({TX(198), Value(2.0), TX(1920), Value(1.0)}) : (equal(K_22427, TX(197)) ? listed({TX(2), Value(0.0), ({ Value t40565 = add(get(i_22426, NM(64), SITE(25944)), TX(220)); add(t40565, f2446(get(i_22426, NM(40), SITE(25945)), st4_22362)); }), Value(9.0)}) : (equal(K_22427, TX(56)) ? listed({TX(2), Value(0.0), get(i_22426, NM(64), SITE(25946)), Value(7.0)}) : (truthy(({ const Value t40566 = S_3_22428; !truthy(t40566) ? t40566 : Value(!truthy(get(S_3_22428, NM(1529), SITE(25950)))); })) ? listed({get(S_3_22428, NM(1528), SITE(25947)), Value(1.0), (equal(get(S_3_22428, NM(64), SITE(25949)), TX(91)) ? TX(2) : get(S_3_22428, NM(64), SITE(25948))), Value(3.0)}) : null)))))));
if (truthy(m3_22432)) {
(void)({ const Value t40567 = marks5_22394; ({ const Value t40568[] = {made(SHAPE(439), {at__22431, Value(long5_22430), element(m3_22432, 0.0), add(element(m3_22432, 1.0), Value(id_22429)), element(m3_22432, 2.0), add(element(m3_22432, 3.0), Value(id_22429)), Value(0.0)})}; invoke(t40567, NM(2), SITE(25951), t40568, uint32_t(1)); }); });
}
}
}
(void)({ const Value t40570 = ({ const Value t40569[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t40569, uint32_t(2)); }); set(c2_22359, NM(24), t40570, SITE(25952)); t40570; });
for (Walk t40571(marks5_22394); t40571.next();) { Value q2_22433 = t40571.now();
if (truthy(get(q2_22433, NM(64), SITE(25953)))) {
(void)({ const double t40574 = (num(get(({ const Value t40572 = c2_22359; ({ const Value t40573[] = {get(q2_22433, NM(64), SITE(25954))}; invoke(t40572, NM(26), SITE(25955), t40573, uint32_t(1)); }); }), NM(27), SITE(25956))) / 2.0); set(q2_22433, NM(799), Value(t40574), SITE(25957)); t40574; });
}
}
(void)({ const Value t40575 = marks5_22394; ({ const Value t40576[] = {Value(function(w2447, "", 2, {}, 2))}; invoke(t40575, NM(67), SITE(25958), t40576, uint32_t(1)); }); });
Value ax2_22395 = f2441(get(st4_22362, NM(77), SITE(25959)), x_22363, a2_22368, b_22369, w_22365); double ay2_22396 = f2442(({ const Value t40577 = world_22361; ({ const Value t40578[] = {get(st4_22362, NM(77), SITE(25960))}; invoke(t40577, NM(40), SITE(25961), t40578, uint32_t(1)); }); }), base10_22384, lo_22379, span7_22383, h4_22366, air_22381); Value below4_22397 = Value(array());
double own9_22400 = (num(f2441(get(st4_22362, NM(77), SITE(25962)), x_22363, a2_22368, b_22369, w_22365)) - num(x_22363)); double past_22401 = 300.0; Value told5_22402 = ((equal(get(G.NAMES4_1950, NM(144), SITE(25966)), world_22361) && (std::fabs(((num(get(G.NAMES4_1950, NM(1530), SITE(25967))) / per_22389) - 1.0)) < 0.01)) ? G.NAMES4_1950 : ({ const Value t40579 = global(NM(50), SITE(25963)); ({ const Value t40580[] = {G.NAMES4_1950, made(SHAPE(440), {world_22361, Value(per_22389), construct(global(NM(412), SITE(25964)), nullptr, uint32_t(0))})}; invoke(t40579, NM(443), SITE(25965), t40580, uint32_t(2)); }); })); Value T5_22403 = get(told5_22402, NM(250), SITE(25968));
if (less(get(T5_22403, NM(192), SITE(25969)), Value(400.0), 1)) {
{
for (Walk t40581(({ Arr* t40582 = array(1); spread(t40582, ({ const Value t40583 = T5_22403; invoke(t40583, NM(458), SITE(25970), nullptr, uint32_t(0)); })); Value{t40582}; })); t40581.next();) { Value k_22442 = t40581.now();
if (less(k_22442, Value(((a2_22368 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t40584 = T5_22403; ({ const Value t40585[] = {k_22442}; invoke(t40584, NM(516), SITE(25971), t40585, uint32_t(1)); }); });
}
}
}
}
Value named_22405 = ({ const Value t40586 = marks5_22394; ({ const Value t40587[] = {Value(function(w2452, "", 1, {}, 2))}; invoke(t40586, NM(52), SITE(25972), t40587, uint32_t(1)); }); });
for (Walk t40588(named_22405); t40588.next();) { Value q2_22447 = t40588.now();
(void)({ const Value t40591 = ({ const Value t40589 = T5_22403; ({ const Value t40590[] = {Value(f2453(q2_22447))}; invoke(t40589, NM(191), SITE(25973), t40590, uint32_t(1)); }); }); set(q2_22447, NM(147), t40591, SITE(25974)); t40591; });
}
for (Walk t40592(named_22405); t40592.next();) { Value q2_22448 = t40592.now();
if (!truthy(get(q2_22448, NM(147), SITE(25975)))) {
(void)({ const Value t40593 = T5_22403; ({ const Value t40594[] = {Value(f2453(q2_22448)), ({ const Value t40597 = made(SHAPE(441), {({ const Value t40595 = named_22405; ({ const Value t40596[] = {Value(function(w2454, "", 1, {q2_22448, Value(own9_22400), Value(past_22401), Value(per_22389)}, 2))}; invoke(t40595, NM(319), SITE(25976), t40596, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_22448, NM(147), t40597, SITE(25977)); t40597; })}; invoke(t40593, NM(194), SITE(25978), t40594, uint32_t(2)); }); });
}
}
for (Walk t40598(named_22405); t40598.next();) { Value q2_22450 = t40598.now();
if (truthy(({ const bool t40602 = (!truthy(get(get(q2_22450, NM(147), SITE(25979)), NM(126), SITE(25980))) && (({ Value t40599 = get(q2_22450, NM(77), SITE(25981)); (num(t40599) - num(get(st4_22362, NM(77), SITE(25982)))); }) > (past_22401 * 3.0))); !t40602 ? Value(t40602) : ({ const Value t40600 = named_22405; ({ const Value t40601[] = {Value(function(w2455, "", 1, {q2_22450, st4_22362, Value(past_22401), Value(own9_22400), Value(per_22389)}, 2))}; invoke(t40600, NM(319), SITE(25983), t40601, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t40603 = true; set(get(q2_22450, NM(147), SITE(25984)), NM(126), Value(t40603), SITE(25985)); t40603; });
(void)({ Value t40605 = get(q2_22450, NM(147), SITE(25987)); ({ const Value t40604 = get(st4_22362, NM(77), SITE(25986)); set(t40605, NM(125), t40604, SITE(25988)); t40604; }); });
}
}
}
Value stops2_22407 = ({ const Value t40606 = marks5_22394; ({ const Value t40607[] = {Value(function(w2456, "", 1, {}, 2))}; invoke(t40606, NM(52), SITE(25989), t40607, uint32_t(1)); }); });
for (Walk t40608(marks5_22394); t40608.next();) { Value q2_22453 = t40608.now();
(void)({ const double t40609 = 0.0; set(q2_22453, NM(1531), Value(t40609), SITE(25990)); t40609; });
}
(void)({ const Value t40610 = stops2_22407; ({ const Value t40611[] = {Value(function(w2457, "", 2, {stops2_22407, Value(per_22389)}, 2))}; invoke(t40610, NM(21), SITE(25991), t40611, uint32_t(1)); }); });
for (Walk t40612(all6_22390); t40612.next();) { Value i_22458 = t40612.now();
{
if ((!equal(get(i_22458, NM(56), SITE(25992)), TX(47)) && !equal(get(i_22458, NM(56), SITE(25993)), TX(60)))) {
continue;
}
Value p_22459 = f2441(get(i_22458, NM(77), SITE(25994)), x_22363, a2_22368, b_22369, w_22365); Value e_22460 = f2441(get(i_22458, NM(75), SITE(25995)), x_22363, a2_22368, b_22369, w_22365);
if ((less(p_22459, add(x_22363, w_22365), 1) || less(e_22460, x_22363, 0))) {
continue;
}
bool t_22461 = equal(get(i_22458, NM(56), SITE(25996)), TX(47));
(void)({ const Value t40613 = (t_22461 ? get(G.C_30, NM(375), SITE(25997)) : get(G.C_30, NM(37), SITE(25998))); set(c2_22359, NM(173), t40613, SITE(25999)); t40613; });
(void)({ const double t40614 = (t_22461 ? 2.4 : 1.4); set(c2_22359, NM(177), Value(t40614), SITE(26000)); t40614; });
double s0_22462 = Jmax(num(get(i_22458, NM(77), SITE(26001))), a2_22368); double s1_22463 = Jmin(num(get(i_22458, NM(75), SITE(26002))), num(b_22369));
(void)({ const Value t40615 = c2_22359; invoke(t40615, NM(174), SITE(26003), nullptr, uint32_t(0)); });
(void)({ const Value t40616 = c2_22359; ({ const Value t40617[] = {f2441(Value(s0_22462), x_22363, a2_22368, b_22369, w_22365), Value(f2442(f2440(Value(s0_22462), D10_22370, H6_22375, i0_22372, R4_22371), base10_22384, lo_22379, span7_22383, h4_22366, air_22381))}; invoke(t40616, NM(181), SITE(26004), t40617, uint32_t(2)); }); });
for (Walk t40618(l_22378); t40618.next();) { Value m3_22464 = t40618.now();
if ((less(element(m3_22464, 0.0), Value(s0_22462), 1) && less(element(m3_22464, 0.0), Value(s1_22463), 0))) {
(void)({ const Value t40619 = c2_22359; ({ const Value t40620[] = {f2441(element(m3_22464, 0.0), x_22363, a2_22368, b_22369, w_22365), Value(f2442(element(m3_22464, 1.0), base10_22384, lo_22379, span7_22383, h4_22366, air_22381))}; invoke(t40619, NM(180), SITE(26005), t40620, uint32_t(2)); }); });
}
}
(void)({ const Value t40621 = c2_22359; ({ const Value t40622[] = {Value(({ Value t40624 = add(x_22363, w_22365); Jmin(num(t40624), ({ Value t40623 = add(f2441(Value(s0_22462), x_22363, a2_22368, b_22369, w_22365), Value(2.0)); Jmax(num(t40623), num(f2441(Value(s1_22463), x_22363, a2_22368, b_22369, w_22365))); })); })), Value(f2442(f2440(Value(s1_22463), D10_22370, H6_22375, i0_22372, R4_22371), base10_22384, lo_22379, span7_22383, h4_22366, air_22381))}; invoke(t40621, NM(180), SITE(26006), t40622, uint32_t(2)); }); });
(void)({ const Value t40625 = c2_22359; invoke(t40625, NM(178), SITE(26007), nullptr, uint32_t(0)); });
}
}
Value signs_22408 = ({ const Value t40628 = ({ const Value t40626 = marks5_22394; ({ const Value t40627[] = {Value(function(w2458, "", 1, {marks5_22394, Value(per_22389)}, 2))}; invoke(t40626, NM(52), SITE(26008), t40627, uint32_t(1)); }); }); ({ const Value t40629[] = {Value(function(w2459, "", 1, {x_22363, Value(a2_22368), b_22369, w_22365}, 2))}; invoke(t40628, NM(16), SITE(26009), t40629, uint32_t(1)); }); });
(void)({ const Value t40630 = TX(11); set(c2_22359, NM(28), t40630, SITE(26010)); t40630; });
for (Walk t40631(marks5_22394); t40631.next();) { Value q2_22467 = t40631.now();
{
Value p_22468 = f2441(get(q2_22467, NM(77), SITE(26011)), x_22363, a2_22368, b_22369, w_22365);
if ((less(p_22468, Value((num(x_22363) - 8.0)), 0) || less(p_22468, add(add(x_22363, w_22365), Value(8.0)), 1))) {
continue;
}
double py2_22469 = f2442(({ const Value t40632 = world_22361; ({ const Value t40633[] = {get(q2_22467, NM(77), SITE(26012))}; invoke(t40632, NM(40), SITE(26013), t40633, uint32_t(1)); }); }), base10_22384, lo_22379, span7_22383, h4_22366, air_22381); double gone2_22470 = (({ Value t40635 = ({ Value t40634 = get(q2_22467, NM(77), SITE(26014)); add(t40634, Value((num(get(q2_22467, NM(90), SITE(26015))) / 2.0))); }); less(t40635, get(st4_22362, NM(77), SITE(26016)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t40636 = get(q2_22467, NM(1528), SITE(26017)); !truthy(t40636) ? t40636 : Value(f2448(q2_22467, marks5_22394, per_22389)); }))) {
{
(void)({ const Value t40637 = c2_22359; invoke(t40637, NM(31), SITE(26018), nullptr, uint32_t(0)); });
(void)({ const Value t40638 = c2_22359; ({ const Value t40639[] = {get(q2_22467, NM(1531), SITE(26019)), Value(0.0)}; invoke(t40638, NM(195), SITE(26020), t40639, uint32_t(2)); }); });
(void)({ const double t40642 = ({ double t40641 = (num(f2443(p_22468, x_22363, w_22365)) * gone2_22470); (t40641 * num(({ double t40640 = (num(add(p_22468, get(q2_22467, NM(1531), SITE(26021)))) - 6.0); f2450(t40640, (py2_22469 - 14.0), add(add(p_22468, get(q2_22467, NM(1531), SITE(26022))), Value(6.0)), (py2_22469 - 1.0), ax2_22395, ay2_22396); }))); }); set(c2_22359, NM(45), Value(t40642), SITE(26023)); t40642; });
if ((equal(get(q2_22467, NM(1528), SITE(26024)), TX(40)) || equal(get(q2_22467, NM(1528), SITE(26025)), TX(41)))) {
{
(void)({ const Value t40643 = get(G.C_30, NM(927), SITE(26026)); set(c2_22359, NM(25), t40643, SITE(26027)); t40643; });
(void)({ const Value t40644 = c2_22359; invoke(t40644, NM(174), SITE(26028), nullptr, uint32_t(0)); });
(void)({ const Value t40645 = c2_22359; ({ const Value t40646[] = {Value((num(p_22468) - 5.0)), Value((py2_22469 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t40645, NM(1532), SITE(26029), t40646, uint32_t(5)); }); });
(void)({ const Value t40647 = c2_22359; invoke(t40647, NM(176), SITE(26030), nullptr, uint32_t(0)); });
if (equal(get(q2_22467, NM(1528), SITE(26031)), TX(41))) {
{
(void)({ const Value t40648 = TX(1411); set(c2_22359, NM(25), t40648, SITE(26032)); t40648; });
(void)({ const Value t40650 = ({ const Value t40649[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t40649, uint32_t(2)); }); set(c2_22359, NM(24), t40650, SITE(26033)); t40650; });
(void)({ const Value t40651 = c2_22359; ({ const Value t40652[] = {TX(1493), p_22468, Value((py2_22469 - 4.2))}; invoke(t40651, NM(29), SITE(26034), t40652, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t40653 = TX(1411); set(c2_22359, NM(25), t40653, SITE(26035)); t40653; });
(void)({ const Value t40654 = c2_22359; ({ const Value t40655[] = {Value((num(p_22468) - 2.8)), Value((py2_22469 - 11.0)), Value(4.0), Value(7.0)}; invoke(t40654, NM(44), SITE(26036), t40655, uint32_t(4)); }); });
(void)({ const Value t40656 = get(G.C_30, NM(927), SITE(26037)); set(c2_22359, NM(25), t40656, SITE(26038)); t40656; });
(void)({ const Value t40657 = c2_22359; ({ const Value t40658[] = {Value((num(p_22468) - 1.8)), Value((py2_22469 - 10.0)), Value(2.0), Value(2.0)}; invoke(t40657, NM(44), SITE(26039), t40658, uint32_t(4)); }); });
(void)({ const Value t40659 = TX(1411); set(c2_22359, NM(173), t40659, SITE(26040)); t40659; });
(void)({ const double t40660 = 1.0; set(c2_22359, NM(177), Value(t40660), SITE(26041)); t40660; });
(void)({ const Value t40661 = c2_22359; invoke(t40661, NM(174), SITE(26042), nullptr, uint32_t(0)); });
(void)({ const Value t40662 = c2_22359; ({ const Value t40663[] = {add(p_22468, Value(1.4)), Value((py2_22469 - 6.0))}; invoke(t40662, NM(181), SITE(26043), t40663, uint32_t(2)); }); });
(void)({ const Value t40664 = c2_22359; ({ const Value t40665[] = {add(p_22468, Value(3.2)), Value((py2_22469 - 6.0))}; invoke(t40664, NM(180), SITE(26044), t40665, uint32_t(2)); }); });
(void)({ const Value t40666 = c2_22359; ({ const Value t40667[] = {add(p_22468, Value(3.2)), Value((py2_22469 - 9.4))}; invoke(t40666, NM(180), SITE(26045), t40667, uint32_t(2)); }); });
(void)({ const Value t40668 = c2_22359; invoke(t40668, NM(178), SITE(26046), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t40670 = ({ const Value t40669[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t40669, uint32_t(2)); }); set(c2_22359, NM(24), t40670, SITE(26047)); t40670; });
(void)({ Value t40671 = get(q2_22467, NM(1528), SITE(26048)); f70(c2_22359, t40671, p_22468, (py2_22469 - 2.5), (equal(get(q2_22467, NM(1528), SITE(26050)), TX(90)) ? get(G.C_30, NM(36), SITE(26049)) : soft9_22382), TX(1918)); });
}
}
(void)({ const Value t40672 = c2_22359; invoke(t40672, NM(38), SITE(26051), nullptr, uint32_t(0)); });
}
}
double seen2_22471 = (truthy(({ const Value t40681 = get(q2_22467, NM(64), SITE(26058)); !truthy(t40681) ? t40681 : get(get(q2_22467, NM(147), SITE(26059)), NM(126), SITE(26060)); })) ? ({ double t40680 = ({ Value t40677 = ({ const Value t40673[] = {Value((({ double t40674 = (num(add(x_22363, w_22365)) - num(p_22468)); (t40674 - num(get(q2_22467, NM(799), SITE(26052)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t40673, uint32_t(3)); }); (num(t40677) * num(({ const Value t40675[] = {Value((1.0 - (({ Value t40676 = get(st4_22362, NM(77), SITE(26053)); (num(t40676) - num(get(q2_22467, NM(77), SITE(26054)))); }) / past_22401))), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t40675, uint32_t(3)); }))); }); (t40680 * num(({ const Value t40678[] = {Value((({ Value t40679 = get(st4_22362, NM(77), SITE(26055)); (num(t40679) - num(get(get(q2_22467, NM(147), SITE(26056)), NM(125), SITE(26057)))); }) / past_22401)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t40678, uint32_t(3)); }))); }) : 0.0);
if ((seen2_22471 > 0.01)) {
{
(void)({ const double t40682 = seen2_22471; set(c2_22359, NM(45), Value(t40682), SITE(26061)); t40682; });
(void)({ const Value t40683 = (less(get(q2_22467, NM(140), SITE(26063)), Value(7.0), 1) ? get(G.C_30, NM(37), SITE(26062)) : soft9_22382); set(c2_22359, NM(25), t40683, SITE(26064)); t40683; });
(void)({ const Value t40685 = ({ const Value t40684[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t40684, uint32_t(2)); }); set(c2_22359, NM(24), t40685, SITE(26065)); t40685; });
double mid5_22472 = Jmax(num(p_22468), num(add(x_22363, get(q2_22467, NM(799), SITE(26066)))));
if (truthy(air_22381)) {
(void)({ const Value t40686 = below4_22397; ({ const Value t40687[] = {listed({Value(mid5_22472), get(q2_22467, NM(799), SITE(26067))})}; invoke(t40686, NM(2), SITE(26068), t40687, uint32_t(1)); }); });
}
(void)({ const Value t40688 = c2_22359; ({ const Value t40689[] = {get(q2_22467, NM(64), SITE(26069)), Value(mid5_22472), (truthy(air_22381) ? Value((base10_22384 + 14.0)) : add(y_22364, Value(10.0)))}; invoke(t40688, NM(29), SITE(26070), t40689, uint32_t(3)); }); });
if (((!truthy(air_22381) && !truthy(get(q2_22467, NM(1528), SITE(26071)))) && ((py2_22469 - num(y_22364)) > 20.0))) {
{
(void)({ const Value t40690 = get(G.C_30, NM(1527), SITE(26072)); set(c2_22359, NM(25), t40690, SITE(26073)); t40690; });
(void)({ const Value t40691 = c2_22359; ({ const Value t40692[] = {p_22468, add(y_22364, Value(14.0)), Value(1.0), Value(((py2_22469 - num(y_22364)) - 17.0))}; invoke(t40691, NM(44), SITE(26074), t40692, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t40693 = 1.0; set(c2_22359, NM(45), Value(t40693), SITE(26075)); t40693; });
}
}
double mile_22409 = (equal(get(st4_22362, NM(890), SITE(26076)), TX(699)) ? 1609.344 : 1000.0);
(void)({ const Value t40695 = ({ const Value t40694[] = {Value(11.0)}; call(G.F_31, undefined, t40694, uint32_t(1)); }); set(c2_22359, NM(24), t40695, SITE(26077)); t40695; });
(void)({ const Value t40696 = TX(11); set(c2_22359, NM(28), t40696, SITE(26078)); t40696; });
{ double q2_22473 = 0.0;
for (; ({ double t40698 = (q2_22473 * mile_22409); (t40698 < (num(b_22369) - num(get(st4_22362, NM(77), SITE(26079))))); }); (q2_22473 = (q2_22473 + 1.0))) {
{
Value p_22474 = f2441(({ Value t40699 = get(st4_22362, NM(77), SITE(26080)); add(t40699, Value((q2_22473 * mile_22409))); }), x_22363, a2_22368, b_22369, w_22365); bool big3_22475 = (Jmod(q2_22473, 5.0) == 0.0);
(void)({ const Value t40700 = (truthy(air_22381) ? soft9_22382 : (big3_22475 ? get(G.C_30, NM(265), SITE(26081)) : get(G.C_30, NM(1527), SITE(26082)))); set(c2_22359, NM(25), t40700, SITE(26083)); t40700; });
(void)({ const Value t40701 = c2_22359; ({ const Value t40702[] = {p_22474, Value(base10_22384), Value(1.0), Value((big3_22475 ? 5.0 : 3.0))}; invoke(t40701, NM(44), SITE(26084), t40702, uint32_t(4)); }); });
if (truthy(({ const Value t40704 = ({ const bool t40703 = big3_22475; !t40703 ? Value(t40703) : Value(q2_22473); }); !truthy(t40704) ? t40704 : Value(less(p_22474, Value((num(add(x_22363, w_22365)) - 14.0)), 0)); }))) {
{
Value say6_22476 = ({ double t40705 = q2_22473; add(Value(t40705), ((q2_22473 == 5.0) ? (equal(get(st4_22362, NM(890), SITE(26085)), TX(699)) ? TX(1882) : TX(1883)) : TX(2))); }); double half5_22477 = (num(get(({ const Value t40706 = c2_22359; ({ const Value t40707[] = {say6_22476}; invoke(t40706, NM(26), SITE(26086), t40707, uint32_t(1)); }); }), NM(27), SITE(26087))) / 2.0);
(void)({ const Value t40710 = ({ const Value t40708 = below4_22397; ({ const Value t40709[] = {Value(function(w2460, "", 2, {p_22474, Value(half5_22477)}, 2)), Value(1.0)}; invoke(t40708, NM(459), SITE(26088), t40709, uint32_t(2)); }); }); set(c2_22359, NM(45), t40710, SITE(26089)); t40710; });
if (less(get(c2_22359, NM(45), SITE(26090)), Value(0.01), 1)) {
(void)({ const Value t40711 = c2_22359; ({ const Value t40712[] = {say6_22476, p_22474, Value((base10_22384 + 14.0))}; invoke(t40711, NM(29), SITE(26091), t40712, uint32_t(3)); }); });
}
(void)({ const double t40713 = 1.0; set(c2_22359, NM(45), Value(t40713), SITE(26092)); t40713; });
}
}
}
} }
(void)({ const Value t40715 = ({ const Value t40714[] = {Value(11.0)}; call(G.F_31, undefined, t40714, uint32_t(1)); }); set(c2_22359, NM(24), t40715, SITE(26093)); t40715; });
(void)({ const Value t40716 = get(G.C_30, NM(36), SITE(26094)); set(c2_22359, NM(25), t40716, SITE(26095)); t40716; });

{ double i_22481 = i0_22372;
for (; (i_22481 <= i1_22373); (i_22481 = (i_22481 + 1.0))) {
{
double g_22482 = f2461(i_22481, D10_22370, H6_22375, i0_22372, R4_22371); Value p_22483 = f2441(Value((i_22481 * D10_22370)), x_22363, a2_22368, b_22369, w_22365);
if ((((g_22482 <= 0.035) || less(p_22483, x_22363, 0)) || less(p_22483, add(x_22363, w_22365), 1))) {
continue;
}
bool top3_22484 = true;
{ double k_22485 = 1.0;
for (; ((k_22485 < R4_22371) && top3_22484); (k_22485 = (k_22485 + 1.0))) {
(void)(top3_22484 = ((g_22482 > f2461(({ double t40719 = i_22481; (t40719 - k_22485); }), D10_22370, H6_22375, i0_22372, R4_22371)) && (g_22482 >= f2461(({ double t40720 = i_22481; (t40720 + k_22485); }), D10_22370, H6_22375, i0_22372, R4_22371))));
} }
if (top3_22484) {
{
Value say6_22486 = add(({ const Value t40721 = Value((g_22482 * 100.0)); ({ const Value t40722[] = {Value(0.0)}; invoke(t40721, NM(189), SITE(26096), t40722, uint32_t(1)); }); }), TX(1921)); double ly2_22487 = Jmin((base10_22384 - 4.0), (f2442(f2439(i_22481, H6_22375, i0_22372, R4_22371), base10_22384, lo_22379, span7_22383, h4_22366, air_22381) + 13.0)); double half5_22488 = (num(get(({ const Value t40723 = c2_22359; ({ const Value t40724[] = {say6_22486}; invoke(t40723, NM(26), SITE(26097), t40724, uint32_t(1)); }); }), NM(27), SITE(26098))) / 2.0); Value m3_22490 = (!truthy(f2462(add(p_22483, Value(12.0)), signs_22408, half5_22488)) ? add(p_22483, Value(12.0)) : Value((!truthy(f2462(Value((num(p_22483) - 12.0)), signs_22408, half5_22488)) ? (num(p_22483) - 12.0) : 0.0)));
if (((!truthy(m3_22490) || less(Value((num(m3_22490) - half5_22488)), x_22363, 0)) || ({ Value t40725 = add(m3_22490, Value(half5_22488)); less(t40725, add(x_22363, w_22365), 1); }))) {
continue;
}
(void)({ const double t40734 = ({ double t40733 = ({ double t40731 = ({ Value t40728 = f2443(p_22483, x_22363, w_22365); Value t40729 = ({ const Value t40726[] = {Value((((num(add(x_22363, w_22365)) - num(m3_22490)) - half5_22488) / 5.0))}; call(G.clamp4_224, undefined, t40726, uint32_t(1)); }); Jmin(Jmin(num(t40728), num(t40729)), num(({ const Value t40727[] = {Value((((num(m3_22490) - half5_22488) - num(x_22363)) / 5.0))}; call(G.clamp4_224, undefined, t40727, uint32_t(1)); }))); }); (t40731 * (({ double t40730 = (i_22481 * D10_22370); less(Value(t40730), get(st4_22362, NM(77), SITE(26099)), 0); }) ? 0.5 : 1.0)); }); (t40733 * num(({ double t40732 = (num(m3_22490) - half5_22488); f2450(t40732, (ly2_22487 - 9.0), add(m3_22490, Value(half5_22488)), (ly2_22487 + 1.0), ax2_22395, ay2_22396); }))); }); set(c2_22359, NM(45), Value(t40734), SITE(26100)); t40734; });
if (less(get(c2_22359, NM(45), SITE(26101)), Value(0.01), 1)) {
(void)({ const Value t40735 = c2_22359; ({ const Value t40736[] = {say6_22486, m3_22490, Value(ly2_22487)}; invoke(t40735, NM(29), SITE(26102), t40736, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const double t40737 = 1.0; set(c2_22359, NM(45), Value(t40737), SITE(26103)); t40737; });
(void)({ const Value t40738 = get(G.C_30, NM(1533), SITE(26104)); set(c2_22359, NM(25), t40738, SITE(26105)); t40738; });
(void)({ const Value t40739 = c2_22359; invoke(t40739, NM(174), SITE(26106), nullptr, uint32_t(0)); });
(void)({ const Value t40740 = c2_22359; ({ const Value t40741[] = {ax2_22395, Value((ay2_22396 - 1.0))}; invoke(t40740, NM(181), SITE(26107), t40741, uint32_t(2)); }); });
(void)({ const Value t40742 = c2_22359; ({ const Value t40743[] = {Value((num(ax2_22395) - 4.0)), Value((ay2_22396 - 8.0))}; invoke(t40742, NM(180), SITE(26108), t40743, uint32_t(2)); }); });
(void)({ const Value t40744 = c2_22359; ({ const Value t40745[] = {add(ax2_22395, Value(4.0)), Value((ay2_22396 - 8.0))}; invoke(t40744, NM(180), SITE(26109), t40745, uint32_t(2)); }); });
(void)({ const Value t40746 = c2_22359; invoke(t40746, NM(176), SITE(26110), nullptr, uint32_t(0)); });
(void)({ const Value t40747 = c2_22359; invoke(t40747, NM(38), SITE(26111), nullptr, uint32_t(0)); });
return undefined;
}
// function 61661
Value w2454(const Call& c) { (void)c;   const Value q2_22448 = c.fn->held_()[0]; const double own9_22400 = num(c.fn->held_()[1]); const double past_22401 = num(c.fn->held_()[2]); const double per_22389 = num(c.fn->held_()[3]);  Value o_22449 = c[0]; 
return Value(((equal(o_22449, q2_22448) || !truthy(({ Value t40775; t40775 = ({ const Value t40776 = get(o_22449, NM(147), SITE(26131)); if (t40776.none()) goto L40774; get(t40776, NM(126), SITE(26132)); }); L40774: t40775; }))) || !(({ Value t40777 = get(o_22449, NM(77), SITE(26133)); less(t40777, get(q2_22448, NM(77), SITE(26134)), 0); }) ? f2451(o_22449, q2_22448, own9_22400, past_22401, per_22389) : f2451(q2_22448, o_22449, own9_22400, past_22401, per_22389))));
}
// path4 65062
Value f2524(double up6_22878, Box* pen__22874, Value N8_22843, Value i0_22842, Value dx_22845, Value c2_22850, Value x02_22844, Value SP_22846, Value Y_22847, double m3_22872, Value K_22839) { 
(void)(pen__22874->v = Value(false));
{ double i_22879 = 0.0;
for (; less(Value(i_22879), N8_22843, 0); (i_22879 = (i_22879 + 1.0))) {
{
if (!f2522((num(add(i0_22842, Value(i_22879))) * num(dx_22845)), K_22839)) {
{
(void)(pen__22874->v = Value(false));
continue;
}
}
(void)({ const Value t41669 = c2_22850; const Value t41670 = element(t41669, (truthy(pen__22874->v) ? TX(106) : TX(107))); ({ const Value t41671[] = {add(x02_22844, Value((i_22879 * num(SP_22846)))), Value((num(element(Y_22847, i_22879)) - (up6_22878 * m3_22872)))}; call(t41670, t41669, t41671, uint32_t(2)); }); });
(void)(pen__22874->v = Value(true));
}
} }
return undefined;
}
// flush2 67991
Value f2656(Value l_23796, Value c2_23783, Value css12_23784, Value mixc17_23785, Value col_23795, Value L3_23786, Value K_23782, double m3_23790, Value sd_23788) { Globals& G = *now_; 
if (less(lengthOf(l_23796, SITE(27835)), Value(3.0), 0)) {
{
(void)({ const double t43558 = 0.0; set(l_23796, NM(54), Value(t43558), SITE(27836)); t43558; });
return undefined;
}
}
(void)({ const Value t43559 = c2_23783; invoke(t43559, NM(174), SITE(27837), nullptr, uint32_t(0)); });
for (Walk t43560(l_23796); t43560.next();) { const Value t43561 = listOf(t43560.now()); Value x_23798 = element(t43561, 0.0); Value y_23799 = element(t43561, 1.0); Value h4_23800 = element(t43561, 2.0);
(void)({ const Value t43562 = c2_23783; ({ const Value t43563[] = {x_23798, Value((num(y_23799) - num(h4_23800)))}; invoke(t43562, NM(180), SITE(27838), t43563, uint32_t(2)); }); });
}
{ double i_23801 = (num(lengthOf(l_23796, SITE(27839))) - 1.0);
for (; (i_23801 >= 0.0); (i_23801 = (i_23801 - 1.0))) {
(void)({ const Value t43565 = c2_23783; ({ const Value t43566[] = {element(element(l_23796, i_23801), 0.0), add(element(element(l_23796, i_23801), 1.0), Value(1.0))}; invoke(t43565, NM(180), SITE(27840), t43566, uint32_t(2)); }); });
} }
(void)({ const Value t43567 = c2_23783; invoke(t43567, NM(179), SITE(27841), nullptr, uint32_t(0)); });
(void)({ const Value t43570 = ({ const Value t43568[] = {({ const Value t43569[] = {col_23795, get(L3_23786, NM(78), SITE(27842)), Value((0.3 * num(get(L3_23786, NM(218), SITE(27843)))))}; call(mixc17_23785, undefined, t43569, uint32_t(3)); })}; call(css12_23784, undefined, t43568, uint32_t(1)); }); set(c2_23783, NM(25), t43570, SITE(27844)); t43570; });
(void)({ const Value t43571 = c2_23783; invoke(t43571, NM(176), SITE(27845), nullptr, uint32_t(0)); });
(void)({ const Value t43574 = ({ const Value t43572[] = {({ const Value t43573[] = {col_23795, G.BLACK2_423, Value(0.45)}; call(mixc17_23785, undefined, t43573, uint32_t(3)); }), Value(0.75)}; call(css12_23784, undefined, t43572, uint32_t(2)); }); set(c2_23783, NM(173), t43574, SITE(27846)); t43574; });
(void)({ const double t43575 = 1.0; set(c2_23783, NM(177), Value(t43575), SITE(27847)); t43575; });
(void)({ const Value t43576 = c2_23783; invoke(t43576, NM(178), SITE(27848), nullptr, uint32_t(0)); });
if (less(get(K_23782, NM(387), SITE(27849)), Value(1.2), 0)) {
{
(void)({ const Value t43577 = c2_23783; invoke(t43577, NM(174), SITE(27850), nullptr, uint32_t(0)); });
for (Walk t43578(l_23796); t43578.next();) { const Value t43579 = listOf(t43578.now()); Value x_23802 = element(t43579, 0.0); Value y_23803 = element(t43579, 1.0); Value h4_23804 = element(t43579, 2.0); Value j_23805 = element(t43579, 3.0);
{
double w_23806 = (1.6 * m3_23790);
(void)({ const Value t43580 = c2_23783; ({ const Value t43581[] = {x_23802, Value((num(y_23803) - (num(h4_23804) * 0.52)))}; invoke(t43580, NM(181), SITE(27851), t43581, uint32_t(2)); }); });
(void)({ const Value t43582 = c2_23783; ({ const Value t43583[] = {add(x_23802, Value(w_23806)), Value((num(y_23803) - (num(h4_23804) * (0.46 + (0.1 * num(({ const Value t43584[] = {sd_23788, Value(1.0), j_23805}; call(G.hash_228, undefined, t43584, uint32_t(3)); })))))))}; invoke(t43582, NM(180), SITE(27852), t43583, uint32_t(2)); }); });
(void)({ const Value t43585 = c2_23783; ({ const Value t43586[] = {add(x_23802, Value((w_23806 * (0.2 + (0.5 * num(({ const Value t43587[] = {sd_23788, Value(2.0), j_23805}; call(G.hash_228, undefined, t43587, uint32_t(3)); }))))))), Value((num(y_23803) - num(h4_23804)))}; invoke(t43585, NM(181), SITE(27853), t43586, uint32_t(2)); }); });
(void)({ const Value t43588 = c2_23783; ({ const Value t43589[] = {add(x_23802, Value((w_23806 * (0.24 + (0.5 * num(({ const Value t43590[] = {sd_23788, Value(2.0), j_23805}; call(G.hash_228, undefined, t43590, uint32_t(3)); }))))))), Value((num(y_23803) - (num(h4_23804) * 0.5)))}; invoke(t43588, NM(180), SITE(27854), t43589, uint32_t(2)); }); });
(void)({ const Value t43591 = c2_23783; ({ const Value t43592[] = {add(x_23802, Value((w_23806 * (0.1 + (0.7 * num(({ const Value t43593[] = {sd_23788, Value(3.0), j_23805}; call(G.hash_228, undefined, t43593, uint32_t(3)); }))))))), Value((num(y_23803) - (num(h4_23804) * 0.5)))}; invoke(t43591, NM(181), SITE(27855), t43592, uint32_t(2)); }); });
(void)({ const Value t43594 = c2_23783; ({ const Value t43595[] = {add(x_23802, Value((w_23806 * (0.1 + (0.7 * num(({ const Value t43596[] = {sd_23788, Value(3.0), j_23805}; call(G.hash_228, undefined, t43596, uint32_t(3)); }))))))), y_23803}; invoke(t43594, NM(180), SITE(27856), t43595, uint32_t(2)); }); });
}
}
(void)({ const Value t43599 = ({ const Value t43597[] = {({ const Value t43598[] = {col_23795, G.BLACK2_423, Value(0.5)}; call(mixc17_23785, undefined, t43598, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_23782, NM(387), SITE(27857))) / 1.2))))}; call(css12_23784, undefined, t43597, uint32_t(2)); }); set(c2_23783, NM(173), t43599, SITE(27858)); t43599; });
(void)({ const double t43600 = 0.8; set(c2_23783, NM(177), Value(t43600), SITE(27859)); t43600; });
(void)({ const Value t43601 = c2_23783; invoke(t43601, NM(178), SITE(27860), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43602 = c2_23783; invoke(t43602, NM(174), SITE(27861), nullptr, uint32_t(0)); });
for (Walk t43603(l_23796); t43603.next();) { const Value t43604 = listOf(t43603.now()); Value x_23807 = element(t43604, 0.0); Value y_23808 = element(t43604, 1.0); Value h4_23809 = element(t43604, 2.0);
(void)({ const Value t43605 = c2_23783; ({ const Value t43606[] = {x_23807, Value(((num(y_23808) - num(h4_23809)) + 1.2))}; invoke(t43605, NM(180), SITE(27862), t43606, uint32_t(2)); }); });
}
(void)({ const Value t43609 = ({ const Value t43607[] = {({ const Value t43608[] = {col_23795, G.WHITE2_421, Value(0.4)}; call(mixc17_23785, undefined, t43608, uint32_t(3)); }), Value((0.35 * num(get(L3_23786, NM(278), SITE(27863)))))}; call(css12_23784, undefined, t43607, uint32_t(2)); }); set(c2_23783, NM(173), t43609, SITE(27864)); t43609; });
(void)({ const Value t43610 = c2_23783; invoke(t43610, NM(178), SITE(27865), nullptr, uint32_t(0)); });
(void)({ const double t43611 = 0.0; set(l_23796, NM(54), Value(t43611), SITE(27866)); t43611; });
return undefined;
}
// function 71683
Value w2668(const Call& c) { (void)c;     Value a2_23882 = c[0]; Value b_23883 = c[1]; 
return Value(({ Value t43862 = lengthOf(b_23883, SITE(27990)); (num(t43862) - num(lengthOf(a2_23882, SITE(27991)))); }));
}
// function 71830
Value w2680(const Call& c) { (void)c;   const double W9_23963 = num(c.fn->held_()[0]); const double H6_23965 = num(c.fn->held_()[1]); const Value r_23961 = c.fn->held_()[2]; Box* g_23960 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_23938 = c.fn->held_()[4]; const Value sd_23941 = c.fn->held_()[5];  Value K2_23971 = c[0]; Value P15_23972 = c[1]; 
return ({ Value t44029 = ({ Value t44028 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t44028, double(i32((num(f2678(Value(4.0), sd_23941, zr_23938, g_23960)) * 5.0)) | i32(0.0))); }); f2596(K2_23971, P15_23972, Value(W9_23963), Value(H6_23965), t44029, double(i32(num(add(Value((num(g_23960->v) * 7.0)), zr_23938))) & i32(1023.0)), undefined); });
}
// tinhouse 72577
Value w2701(const Call& c) { Globals& G = *now_; (void)c;     Value K_24067 = c[0]; Value P15_24068 = c[1]; Value mat5_24069 = c[2]; Value s2_24070 = c[3]; Value t44232 = c[4]; if (t44232.undef()) t44232 = Value(object()); const Value t44233 = t44232; needObject(t44233); Value t44234 = get(t44233, NM(7), SITE(28261)); if (t44234.undef()) t44234 = Value(0.0); Value x_24071 = t44234; Value t44235 = get(t44233, NM(4), SITE(28262)); if (t44235.undef()) t44235 = Value(7.0); Value w_24072 = t44235; Value t44236 = get(t44233, NM(197), SITE(28263)); if (t44236.undef()) t44236 = Value(2.6); Value h4_24073 = t44236; Value t44237 = get(t44233, NM(356), SITE(28264)); if (t44237.undef()) t44237 = ({ Value t44239 = G.STRONG_2343; element(t44239, double(i32((num(({ const Value t44238[] = {s2_24070, Value(1.0)}; call(G.hash_228, undefined, t44238, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall5_24074 = t44237; Value roof5_24075 = get(t44233, NM(264), SITE(28265)); Value t44240 = get(t44233, NM(219), SITE(28266)); if (t44240.undef()) t44240 = Value(0.0); Value lit7_24076 = t44240; Value t44241 = get(t44233, NM(1568), SITE(28267)); if (t44241.undef()) t44241 = Value(less(({ const Value t44242[] = {s2_24070, Value(2.0)}; call(G.hash_228, undefined, t44242, uint32_t(2)); }), Value(0.5), 0)); Value veranda_24077 = t44241; 
Value rc_24079 = ({ const Value t44244 = roof5_24075; truthy(t44244) ? t44244 : ({ Value t44243 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t44243, double(i32((num(f2702(3.0, s2_24070)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t44245 = P15_24068; ({ const Value t44246[] = {x_24071, Value(0.0), w_24072, h4_24073, ({ const Value t44247[] = {wall5_24074}; call(mat5_24069, undefined, t44247, uint32_t(1)); })}; invoke(t44245, NM(107), SITE(28268), t44246, uint32_t(5)); }); });
if (truthy(({ const Value t44248[] = {P15_24068}; call(G.all2_2347, undefined, t44248, uint32_t(1)); }))) {
(void)({ const Value t44249 = P15_24068; ({ const Value t44250[] = {x_24071, Value(0.0), w_24072, Value(0.45), ({ const Value t44251 = K_24067; ({ const Value t44252[] = {G.BLACK9_2342, Value(0.16)}; invoke(t44251, NM(248), SITE(28269), t44252, uint32_t(2)); }); }), Value(false)}; invoke(t44249, NM(107), SITE(28270), t44250, uint32_t(6)); }); });
}
(void)f2703((num(w_24072) * 0.12), 11.0, K_24067, P15_24068, x_24071, mat5_24069, s2_24070, lit7_24076);
if (less(w_24072, Value(6.0), 1)) {
(void)f2703((num(w_24072) * 0.72), 12.0, K_24067, P15_24068, x_24071, mat5_24069, s2_24070, lit7_24076);
}
(void)({ const Value t44253 = P15_24068; ({ const Value t44254[] = {add(x_24071, Value((num(w_24072) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t44255[] = {({ Value t44256 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t44256, double(i32((num(f2702(5.0, s2_24070)) * 3.0)) | i32(0.0))); })}; call(mat5_24069, undefined, t44255, uint32_t(1)); })}; invoke(t44253, NM(107), SITE(28271), t44254, uint32_t(5)); }); });
(void)({ const Value t44257 = P15_24068; ({ const Value t44258[] = {listed({listed({Value((num(x_24071) - 0.4)), Value((num(h4_24073) - 0.05))}), listed({add(x_24071, Value(0.5)), add(h4_24073, Value(1.15))}), listed({Value((num(add(x_24071, w_24072)) - 0.5)), add(h4_24073, Value(1.15))}), listed({add(add(x_24071, w_24072), Value(0.4)), Value((num(h4_24073) - 0.05))})}), ({ const Value t44259[] = {rc_24079}; call(mat5_24069, undefined, t44259, uint32_t(1)); })}; invoke(t44257, NM(260), SITE(28272), t44258, uint32_t(2)); }); });
if (truthy(({ const Value t44260[] = {P15_24068}; call(G.all2_2347, undefined, t44260, uint32_t(1)); }))) {
{
Value l_24084 = Value(array());
{ double a2_24085 = 1.0;
for (; less(Value(a2_24085), w_24072, 0); (void)(a2_24085 = (a2_24085 + 0.7))) {
(void)({ const Value t44262 = l_24084; ({ const Value t44263[] = {listed({listed({add(x_24071, Value(a2_24085)), h4_24073}), listed({add(x_24071, ({ const Value t44264[] = {Value(0.5), Value((num(w_24072) - 0.5)), Value((a2_24085 / num(w_24072)))}; call(G.mix3_225, undefined, t44264, uint32_t(3)); })), add(h4_24073, Value(1.1))})})}; invoke(t44262, NM(2), SITE(28273), t44263, uint32_t(1)); }); });
} }
(void)({ const Value t44265 = P15_24068; ({ const Value t44266[] = {l_24084, ({ const Value t44267 = K_24067; ({ const Value t44268[] = {G.BLACK9_2342, Value(0.17)}; invoke(t44267, NM(248), SITE(28274), t44268, uint32_t(2)); }); }), Value(0.6)}; invoke(t44265, NM(261), SITE(28275), t44266, uint32_t(3)); }); });
if (less(f2702(6.0, s2_24070), Value(0.5), 0)) {
(void)({ const Value t44269 = P15_24068; ({ const Value t44270[] = {listed({listed({add(x_24071, Value((num(w_24072) * 0.3))), add(h4_24073, Value(0.5))}), listed({add(x_24071, Value((num(w_24072) * 0.34))), add(h4_24073, Value(0.85))}), listed({add(x_24071, Value((num(w_24072) * 0.46))), add(h4_24073, Value(0.8))}), listed({add(x_24071, Value((num(w_24072) * 0.42))), add(h4_24073, Value(0.45))})}), ({ const Value t44271 = K_24067; ({ const Value t44272[] = {G.BLACK9_2342, Value(0.14)}; invoke(t44271, NM(248), SITE(28276), t44272, uint32_t(2)); }); }), Value(false)}; invoke(t44269, NM(260), SITE(28277), t44270, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_24077)) {
{
(void)({ const Value t44273 = P15_24068; ({ const Value t44274[] = {listed({listed({Value((num(x_24071) - 0.3)), Value((num(h4_24073) - 0.3))}), listed({add(x_24071, Value(0.1)), add(h4_24073, Value(0.15))}), listed({Value((num(add(x_24071, w_24072)) - 0.1)), add(h4_24073, Value(0.15))}), listed({add(add(x_24071, w_24072), Value(0.3)), Value((num(h4_24073) - 0.3))})}), ({ const Value t44275[] = {rc_24079}; call(mat5_24069, undefined, t44275, uint32_t(1)); })}; invoke(t44273, NM(260), SITE(28278), t44274, uint32_t(2)); }); });
(void)({ const Value t44276 = P15_24068; ({ const Value t44277[] = {({ const Value t44278 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t44279[] = {Value(function(w2704, "", 1, {x_24071, w_24072, h4_24073}, 2))}; invoke(t44278, NM(16), SITE(28279), t44279, uint32_t(1)); }); }), ({ const Value t44280[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_24069, undefined, t44280, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_24068, NM(250), SITE(28280))))))}; invoke(t44276, NM(261), SITE(28281), t44277, uint32_t(3)); }); });
}
}
return undefined;
}
// q2 72578
Value f2702(double n3_24081, Value s2_24070) { Globals& G = *now_; 
return ({ const Value t44281[] = {s2_24070, Value(n3_24081)}; call(G.hash_228, undefined, t44281, uint32_t(2)); });
}
// part2 74373
Value f2754(double a2_24447, double b_24448, Value N8_24393, Value T_2_24431) { Globals& G = *now_; 
return (((b_24448 < 0.0) || less(Value(b_24448), N8_24393, 3)) ? Value(0.0) : ({ const Value t45138[] = {Value(({ double t45141 = (num(f2752(a2_24447, T_2_24431)) - 0.84); (t45141 / ({ const double t45140 = ({ Value t45139 = f2752(a2_24447, T_2_24431); (num(t45139) - num(f2752(b_24448, T_2_24431))); }); truthy(t45140) ? t45140 : 1.0; })); }))}; call(G.clamp4_224, undefined, t45138, uint32_t(1)); }));
}
// function 74416
Value w2759(const Call& c) { (void)c;   const Value c2_24464 = c.fn->held_()[0]; const Value x_24483 = c.fn->held_()[1]; const double m3_24484 = num(c.fn->held_()[2]); const Value PY_24476 = c.fn->held_()[3]; const Value base10_24485 = c.fn->held_()[4]; const double z_24479 = num(c.fn->held_()[5]);  const Value t45222 = listOf(c[0]); Value a2_24494 = element(t45222, 0.0); Value h4_24495 = element(t45222, 1.0); Value i_24496 = c[1]; 
return ({ const Value t45223 = c2_24464; const Value t45224 = element(t45223, (truthy(i_24496) ? TX(106) : TX(107))); ({ const Value t45225[] = {add(x_24483, Value(((num(a2_24494) * 1000.0) * m3_24484))), ({ const Value t45226[] = {add(base10_24485, Value(((num(h4_24495) - 1000.0) * 1.12))), Value(z_24479)}; call(PY_24476, undefined, t45226, uint32_t(2)); })}; call(t45224, t45223, t45225, uint32_t(2)); }); });
}
// function 78223
Value w2892(const Call& c) { (void)c;   const Value z_25608 = c.fn->held_()[0];  Value q2_25631 = c[0]; 
return Value(((((equal(get(q2_25631, NM(56), SITE(30249)), TX(194)) && ({ Value t47527 = get(q2_25631, NM(133), SITE(30250)); less(t47527, add(z_25608, Value(60.0)), 0); })) && ({ Value t47528 = get(q2_25631, NM(133), SITE(30251)); less(t47528, Value((num(z_25608) - 60.0)), 1); })) || equal(get(q2_25631, NM(56), SITE(30252)), TX(40))) || equal(get(q2_25631, NM(56), SITE(30253)), TX(41))));
}
// r 78331
Value f2904(double e_25749, Value sd_25735, Value z_25723, Box* i_25741) { Globals& G = *now_; 
return ({ const Value t47733[] = {sd_25735, add(add(Value(2340.0), z_25723), Value(e_25749)), i_25741->v}; call(G.hash_228, undefined, t47733, uint32_t(3)); });
}
// groves3 84476
Value f3012(Value K_26791, Value n3_26792, Value z_26793, Value i0_26794, Value N8_26795, Value x02_26796, Value dx_26797, Value SP_26798, Value Y_26799) { Globals& G = *now_; 
const Value t49927 = K_26791; needObject(t49927); Value c2_26800 = get(t49927, NM(154), SITE(31579)); Value css12_26801 = get(t49927, NM(248), SITE(31580)); Value L3_26802 = get(t49927, NM(186), SITE(31581)); Value world_26803 = get(t49927, NM(144), SITE(31582)); Value PX_26804 = get(t49927, NM(311), SITE(31583)); Value PY_26805 = get(t49927, NM(312), SITE(31584)); Value land2_26806 = get(t49927, NM(78), SITE(31585)); Value f3_26807 = get(t49927, NM(196), SITE(31586)); Value dz_26808 = get(t49927, NM(300), SITE(31587)); Value G17_26809 = element(G.ROWS_2_2703, z_26793); double m3_26810 = (num(f3_26807) / num(add(z_26793, dz_26808))); double a2_26811 = (std::floor(((num(i0_26794) * num(dx_26797)) / num(G17_26809))) - 1.0); double b_26812 = (std::ceil(((num(add(i0_26794, N8_26795)) * num(dx_26797)) / num(G17_26809))) + 1.0); Value leaf4_26813 = ({ const Value t49928 = K_26791; ({ const Value t49929[] = {z_26793, ({ const Value t49930 = L3_26802; ({ const Value t49931[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t49930, NM(282), SITE(31588), t49931, uint32_t(1)); }); })}; invoke(t49928, NM(299), SITE(31589), t49929, uint32_t(2)); }); }); double d_26814 = Jmod(num(({ Value t49932 = get(world_26803, NM(366), SITE(31590)); add(t49932, Value((num(get(get(K_26791, NM(146), SITE(31591)), NM(147), SITE(31592))) / 24.0))); })), 365.0); double ripe_26815 = (((d_26814 > 300.0) || (d_26814 < 40.0)) ? 1.0 : ((d_26814 < 150.0) ? 0.7 : 0.12)); Value dots3_26816 = Value(array());
(void)({ const Value t49933 = c2_26800; invoke(t49933, NM(174), SITE(31593), nullptr, uint32_t(0)); });
double any2_26817 = 0.0;
{ double i_26818 = a2_26811;
for (; (i_26818 <= b_26812); (i_26818 = (i_26818 + 1.0))) {
{
double X_26819 = (i_26818 * num(G17_26809));
if ((((less(({ const Value t49935[] = {get(world_26803, NM(131), SITE(31594)), Value(1743.0), Value(i_26818), n3_26792}; call(G.hash_228, undefined, t49935, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t49936[] = {K_26791, Value(X_26819), TX(2089)}; call(G.share4_2698, undefined, t49936, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t49937[] = {K_26791, Value(X_26819), z_26793}; call(G.planted2_2704, undefined, t49937, uint32_t(3)); }))) || less(({ const Value t49938 = land2_26806; ({ const Value t49939[] = {Value(X_26819), z_26793}; invoke(t49938, NM(321), SITE(31595), t49939, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_26793, Value(100.0), 0) && !truthy(({ const Value t49940 = K_26791; ({ const Value t49941[] = {Value(X_26819), Value(26.0)}; invoke(t49940, NM(320), SITE(31596), t49941, uint32_t(2)); }); })))) {
continue;
}
double j_26820 = Jround((X_26819 / num(dx_26797))); Value h0_26821 = ({ Value t49944 = get(element(get(land2_26806, NM(641), SITE(31597)), n3_26792), NM(197), SITE(31598)); element(t49944, ({ const Value t49942 = land2_26806; ({ const Value t49943[] = {n3_26792, f3_26807, Value(j_26820)}; invoke(t49942, NM(1404), SITE(31599), t49943, uint32_t(3)); }); })); }); Value x_26822 = ({ const Value t49945[] = {Value(X_26819), z_26793}; call(PX_26804, undefined, t49945, uint32_t(2)); }); Value y_26823 = add(({ const Value t49946[] = {h0_26821, z_26793}; call(PY_26805, undefined, t49946, uint32_t(2)); }), Value(1.5)); double R4_26824 = ((1.9 + (0.5 * num(({ const Value t49947[] = {Value(i_26818), Value(4.0), n3_26792}; call(G.hash_228, undefined, t49947, uint32_t(3)); })))) * m3_26810);
if ((less(x_26822, Value((num(get(get(K_26791, NM(107), SITE(31600)), NM(7), SITE(31601))) - (R4_26824 * 2.0))), 0) || less(x_26822, add(get(K_26791, NM(315), SITE(31602)), Value((R4_26824 * 2.0))), 1))) {
continue;
}
(any2_26817 = (any2_26817 + 1.0));
Value g_26825 = ({ Value t49949 = G.BUSH_2705; element(t49949, ({ double t49948 = Jmod(num(add(Value((i_26818 * 7.0)), n3_26792)), 6.0); (t49948 + ((Jmod(num(add(Value((i_26818 * 7.0)), n3_26792)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_26793, Value(400.0), 1)) {
{
(void)({ const Value t49950 = c2_26800; ({ const Value t49951[] = {add(x_26822, Value((R4_26824 * 1.1))), y_26823}; invoke(t49950, NM(181), SITE(31603), t49951, uint32_t(2)); }); });
(void)({ const Value t49952 = c2_26800; ({ const Value t49953[] = {x_26822, Value((num(y_26823) - (R4_26824 * 0.9))), Value((R4_26824 * 1.1)), Value(R4_26824), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t49952, NM(175), SITE(31604), t49953, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t49954 = c2_26800; ({ Arr* t49955 = array(1); spread(t49955, f3013(0.0, x_26822, g_26825, R4_26824, y_26823)); const Value t49955r = invoke(t49954, NM(181), SITE(31605), t49955->a, uint32_t(t49955->n)); keep(t49955); t49955r; }); });
{ double e_26828 = 1.0;
for (; (e_26828 < 14.0); (e_26828 = (e_26828 + 1.0))) {
{
Value p_26829 = f3013(e_26828, x_26822, g_26825, R4_26824, y_26823); Value q2_26830 = f3013((e_26828 + 1.0), x_26822, g_26825, R4_26824, y_26823);
(void)({ const Value t49957 = c2_26800; ({ const Value t49958[] = {element(p_26829, 0.0), element(p_26829, 1.0), Value((num(({ Value t49959 = element(p_26829, 0.0); add(t49959, element(q2_26830, 0.0)); })) / 2.0)), Value((num(({ Value t49960 = element(p_26829, 1.0); add(t49960, element(q2_26830, 1.0)); })) / 2.0))}; invoke(t49957, NM(227), SITE(31606), t49958, uint32_t(4)); }); });
}
} }
(void)({ const Value t49961 = c2_26800; ({ Arr* t49962 = array(1); spread(t49962, f3013(14.0, x_26822, g_26825, R4_26824, y_26823)); const Value t49962r = invoke(t49961, NM(180), SITE(31607), t49962->a, uint32_t(t49962->n)); keep(t49962); t49962r; }); });
(void)({ const Value t49963 = c2_26800; ({ Arr* t49964 = array(3); t49964->push(x_26822); t49964->push(add(y_26823, Value((0.06 * R4_26824)))); spread(t49964, f3013(0.0, x_26822, g_26825, R4_26824, y_26823)); const Value t49964r = invoke(t49963, NM(227), SITE(31608), t49964->a, uint32_t(t49964->n)); keep(t49964); t49964r; }); });
}
}
if (less(z_26793, Value(300.0), 0)) {
{ double e_26831 = 0.0;
for (; ({ double t49966 = e_26831; (t49966 < ((less(z_26793, Value(100.0), 0) ? 9.0 : 4.0) * ripe_26815)); }); (e_26831 = (e_26831 + 1.0))) {
{
double q2_26832 = ({ Value t49968 = ({ const Value t49967[] = {Value(i_26818), Value(e_26831), Value(11.0)}; call(G.hash_228, undefined, t49967, uint32_t(3)); }); (num(t49968) * G.TAU43_2661); }); double p_26833 = (0.25 + (0.65 * num(({ const Value t49969[] = {Value(i_26818), Value(e_26831), Value(12.0)}; call(G.hash_228, undefined, t49969, uint32_t(3)); }))));
(void)({ const Value t49970 = dots3_26816; ({ const Value t49971[] = {listed({add(x_26822, Value(((std::cos(q2_26832) * R4_26824) * p_26833))), Value(((num(y_26823) - R4_26824) + ((std::sin(q2_26832) * R4_26824) * p_26833)))})}; invoke(t49970, NM(2), SITE(31609), t49971, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_26817)) {
return undefined;
}
(void)({ const Value t49973 = ({ const Value t49972[] = {leaf4_26813}; call(css12_26801, undefined, t49972, uint32_t(1)); }); set(c2_26800, NM(25), t49973, SITE(31610)); t49973; });
(void)({ const Value t49974 = c2_26800; invoke(t49974, NM(176), SITE(31611), nullptr, uint32_t(0)); });
(void)({ const Value t49980 = ({ const Value t49975[] = {({ const Value t49976 = K_26791; ({ const Value t49977[] = {get(K_26791, NM(48), SITE(31612)), get(L3_26802, NM(289), SITE(31613)), Value((num(({ const Value t49978 = K_26791; ({ const Value t49979[] = {z_26793}; invoke(t49978, NM(307), SITE(31614), t49979, uint32_t(1)); }); })) * 0.8))}; invoke(t49976, NM(249), SITE(31615), t49977, uint32_t(3)); }); }), Value(0.34)}; call(css12_26801, undefined, t49975, uint32_t(2)); }); set(c2_26800, NM(173), t49980, SITE(31616)); t49980; });
(void)({ const double t49981 = 0.8; set(c2_26800, NM(177), Value(t49981), SITE(31617)); t49981; });
(void)({ const Value t49982 = c2_26800; invoke(t49982, NM(178), SITE(31618), nullptr, uint32_t(0)); });
if (truthy(({ const Value t49983 = lengthOf(dots3_26816, SITE(31619)); !truthy(t49983) ? t49983 : Value(less(get(L3_26802, NM(278), SITE(31620)), Value(0.03), 1)); }))) {
{
Value w_26834 = ({ const Value t49984[] = {Value((0.2 * m3_26810)), Value(1.0), Value(2.6)}; call(G.clamp4_224, undefined, t49984, uint32_t(3)); });
(void)({ const Value t49990 = ({ const Value t49985[] = {({ const Value t49986 = K_26791; ({ const Value t49987[] = {z_26793, ({ const Value t49988 = L3_26802; ({ const Value t49989[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t49988, NM(282), SITE(31621), t49989, uint32_t(1)); }); })}; invoke(t49986, NM(299), SITE(31622), t49987, uint32_t(2)); }); }), Value(0.95)}; call(css12_26801, undefined, t49985, uint32_t(2)); }); set(c2_26800, NM(25), t49990, SITE(31623)); t49990; });
for (Walk t49991(dots3_26816); t49991.next();) { const Value t49992 = listOf(t49991.now()); Value x_26835 = element(t49992, 0.0); Value y_26836 = element(t49992, 1.0);
(void)({ const Value t49993 = c2_26800; ({ const Value t49994[] = {Value((num(x_26835) - (num(w_26834) / 2.0))), Value((num(y_26836) - (num(w_26834) / 2.0))), w_26834, w_26834}; invoke(t49993, NM(44), SITE(31624), t49994, uint32_t(4)); }); });
}
}
}
return undefined;
}
// y 92697
Value f3273(Value X_28709, double h4_28710, Value K_28692, Value Q5_28693, double z_28694) { 
return ({ const Value t54535 = K_28692; ({ const Value t54536[] = {add(({ const Value t54537 = Q5_28693; ({ const Value t54538[] = {X_28709}; invoke(t54537, NM(381), SITE(34270), t54538, uint32_t(1)); }); }), Value(h4_28710)), Value(z_28694)}; invoke(t54535, NM(312), SITE(34271), t54536, uint32_t(2)); }); });
}
// bent 93245
Value f3338(double v_29108, double d_29109, double g_29110) { Globals& G = *now_; if (missing(g_29110)) g_29110 = 0.0; 
Value sun_29111 = ({ const Value t55398[] = {Value((-5.2)), ({ const Value t55399[] = {Value(2.4), Value(17.0), Value(g_29110)}; call(G.mix3_225, undefined, t55399, uint32_t(3)); }), Value(d_29109)}; call(G.mix3_225, undefined, t55398, uint32_t(3)); });
return made(SHAPE(522), {Value(function(w3339, "before", 1, {sun_29111, Value(v_29108)}, 2)), Value(function(w3340, "after", 2, {Value(v_29108), Value(d_29109)}, 0))});
}
// wood4 97343
Value f3504(double e_30496, Value W_2_30473, Value world_30463) { 
Value v_30497 = ({ const Value t58424 = W_2_30473; ({ const Value t58425[] = {Value(e_30496)}; invoke(t58424, NM(191), SITE(36695), t58425, uint32_t(1)); }); });
if (({ Value t58426 = v_30497; equal(t58426, ({ 0.0; undefined; })); })) {
(void)({ const Value t58427 = W_2_30473; ({ const Value t58428[] = {Value(e_30496), (v_30497 = ({ const Value t58429 = world_30463; ({ const Value t58430[] = {Value((e_30496 * 160.0)), Value(function(w3505, "", 1, {}, 2))}; invoke(t58429, NM(317), SITE(36696), t58430, uint32_t(2)); }); }))}; invoke(t58427, NM(194), SITE(36697), t58428, uint32_t(2)); }); });
}
return v_30497;
}
// there2 97367
Value f3514(double i_30520, double q2_30521, double a2_30471, double b_30472, Value TH2_30480, Value all6_30479, Value sd_30469, Value n3_30451, Value top3_30477) { Globals& G = *now_; 
Value o_30522 = ({ const Value t58453[] = {Value((i_30520 - a2_30471)), Value(0.0), Value((b_30472 - a2_30471))}; call(G.clamp4_224, undefined, t58453, uint32_t(3)); }); double at15_30523 = ((((q2_30521 * ((b_30472 - a2_30471) + 3.0)) + i_30520) - a2_30471) + 1.0);
if (({ Value t58454 = element(TH2_30480, at15_30523); !equal(t58454, ({ 0.0; undefined; })); })) {
return element(TH2_30480, at15_30523);
}
Value D10_30524 = element(all6_30479, o_30522); Value way3_30525 = (((i_30520 < a2_30471) || (i_30520 > b_30472)) ? ({ const Value t58455[] = {sd_30469, add(Value(3587.0), n3_30451), Value(((i_30520 * 0.09) + (q2_30521 * 1.3)))}; call(G.noise_229, undefined, t58455, uint32_t(3)); }) : ({ const Value t58457 = get(D10_30524, NM(105), SITE(36722)); const Value t58458 = Value(q2_30521); Value t58456 = element(t58457, t58458); if (t58456.none()) { t58456 = ({ const Value t58459[] = {sd_30469, add(Value(3587.0), n3_30451), Value(((i_30520 * 0.09) + (q2_30521 * 1.3)))}; call(G.noise_229, undefined, t58459, uint32_t(3)); }); put(t58457, t58458, t58456); } t58456; }));
return Value(({ const double t58466 = ({ double t58465 = ({ Value t58461 = element(top3_30477, o_30522); Jmin(num(t58461), num(element(top3_30477, ({ const Value t58460[] = {add(o_30522, Value(Jround((11.0 * num(way3_30525))))), Value(0.0), Value((b_30472 - a2_30471))}; call(G.clamp4_224, undefined, t58460, uint32_t(3)); })))); }); (t58465 * (truthy(q2_30521) ? 1.0 : ({ double t58464 = (0.55 + (0.45 * num(({ const Value t58462 = element(top3_30477, Jmax(0.0, (num(o_30522) - 2.0))); truthy(t58462) ? t58462 : Value(0.0); })))); Jmin(Jmin(1.0, t58464), (0.55 + (0.45 * num(({ const Value t58463 = element(top3_30477, Jmin((b_30472 - a2_30471), num(add(o_30522, Value(2.0))))); truthy(t58463) ? t58463 : Value(0.0); }))))); }))); }); put(TH2_30480, Value(at15_30523), Value(t58466)); t58466; }));
}
// function 98296
Value w3604(const Call& c) { (void)c;   const Value c2_31130 = c.fn->held_()[0]; const Value PX_31135 = c.fn->held_()[1]; const Value za_31176 = c.fn->held_()[2]; const Value ha_31177 = c.fn->held_()[3]; const Value PY_31136 = c.fn->held_()[4]; const Value world_31134 = c.fn->held_()[5];  Value X_31181 = c[0]; Value i_31182 = c[1]; 
return ({ const Value t60052 = c2_31130; const Value t60053 = element(t60052, (truthy(i_31182) ? TX(106) : TX(107))); ({ const Value t60054[] = {({ const Value t60055[] = {X_31181, ({ const Value t60056[] = {X_31181}; call(za_31176, undefined, t60056, uint32_t(1)); })}; call(PX_31135, undefined, t60055, uint32_t(2)); }), ({ Value t60059 = ({ const Value t60057[] = {X_31181}; call(za_31176, undefined, t60057, uint32_t(1)); }); f3600(X_31181, t60059, ({ const Value t60058[] = {X_31181}; call(ha_31177, undefined, t60058, uint32_t(1)); }), PY_31136, world_31134); })}; call(t60053, t60052, t60054, uint32_t(2)); }); });
}
// gate2 98814
Value f3653(Value K_31513, Value P15_31514, double x_31515, double w_31516, Value o_31517) { Globals& G = *now_; if (missing(o_31517)) o_31517 = Value(object()); 
Value f3_31518 = ({ const Value t60805[] = {K_31513}; call(G.near6_2426, undefined, t60805, uint32_t(1)); }); Value red_31519 = get(o_31517, NM(1126), SITE(37929)); double h4_31520 = (w_31516 * 0.34); Value s2_31521 = ({ const Value t60806 = get(o_31517, NM(77), SITE(37930)); truthy(t60806) ? t60806 : Value(2.0); }); Value wood4_31522 = ({ const Value t60807[] = {(truthy(red_31519) ? G.VERM_3144 : element(G.WOOD4_3255, 1.0))}; call(f3_31518, undefined, t60807, uint32_t(1)); }); Value tile_31523 = ({ const Value t60808[] = {({ const Value t60811 = get(o_31517, NM(1675), SITE(37931)); truthy(t60811) ? t60811 : ({ Value t60810 = G.TILE5_3254; element(t60810, ({ const Value t60809[] = {s2_31521, Value(3.0)}; call(G.mod2_3213, undefined, t60809, uint32_t(2)); })); }); })}; call(f3_31518, undefined, t60808, uint32_t(1)); });
(void)({ const Value t60812 = P15_31514; ({ const Value t60813[] = {Value(((x_31515 - (w_31516 / 2.0)) - 0.8)), Value(0.0), Value((w_31516 + 1.6)), Value(0.4), ({ const Value t60814[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31518, undefined, t60814, uint32_t(1)); })}; invoke(t60812, NM(107), SITE(37932), t60813, uint32_t(5)); }); });
for (Walk t60815(listed({Value((-1.0)), Value(1.0)})); t60815.next();) { Value d_31525 = t60815.now();
{
(void)({ const Value t60816 = P15_31514; ({ const Value t60817[] = {Value(((x_31515 + ((num(d_31525) * w_31516) * 0.34)) - (w_31516 * 0.15))), Value(0.4), Value((w_31516 * 0.3)), Value(h4_31520), ({ const Value t60818[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_31518, undefined, t60818, uint32_t(1)); })}; invoke(t60816, NM(107), SITE(37933), t60817, uint32_t(5)); }); });
if (less(get(P15_31514, NM(250), SITE(37934)), Value(4.0), 1)) {
{
(void)({ const Value t60819 = P15_31514; ({ const Value t60820[] = {listed({listed({Value(((x_31515 + ((num(d_31525) * w_31516) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_31515 + ((num(d_31525) * w_31516) * 0.34)) - 1.0)), Value((h4_31520 * 0.6))}), listed({Value(((x_31515 + ((num(d_31525) * w_31516) * 0.34)) - 0.3)), Value((h4_31520 * 0.86))}), listed({Value(((x_31515 + ((num(d_31525) * w_31516) * 0.34)) + 0.5)), Value((h4_31520 * 0.8))}), listed({Value(((x_31515 + ((num(d_31525) * w_31516) * 0.34)) + 1.0)), Value((h4_31520 * 0.5))}), listed({Value(((x_31515 + ((num(d_31525) * w_31516) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t60821[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_31518, undefined, t60821, uint32_t(1)); }), Value(false)}; invoke(t60819, NM(260), SITE(37935), t60820, uint32_t(3)); }); });
(void)({ const Value t60822 = P15_31514; ({ const Value t60823[] = {({ const Value t60824 = global(NM(169), SITE(37936)); ({ const Value t60825[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3654, "", 2, {Value(x_31515), d_31525, Value(w_31516), Value(h4_31520)}, 2))}; invoke(t60824, NM(125), SITE(37937), t60825, uint32_t(2)); }); }), wood4_31522, Value(1.0)}; invoke(t60822, NM(261), SITE(37938), t60823, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t60826 = P15_31514; ({ const Value t60827[] = {({ const Value t60828 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t60829[] = {Value(function(w3655, "", 1, {Value(x_31515), Value(w_31516), Value(h4_31520)}, 2))}; invoke(t60828, NM(16), SITE(37939), t60829, uint32_t(1)); }); }), wood4_31522, Value(Jmax(1.6, (0.55 * num(get(P15_31514, NM(250), SITE(37940))))))}; invoke(t60826, NM(261), SITE(37941), t60827, uint32_t(3)); }); });
(void)({ const Value t60830 = P15_31514; ({ const Value t60831[] = {Value(((x_31515 - (w_31516 / 2.0)) - 0.3)), Value((h4_31520 * 0.92)), Value((w_31516 + 0.6)), Value(0.5), wood4_31522}; invoke(t60830, NM(107), SITE(37942), t60831, uint32_t(5)); }); });
(void)({ const Value t60832[] = {K_31513, P15_31514, Value(x_31515), Value((w_31516 * 0.98)), Value((h4_31520 + 0.4)), Value(0.6), red_31519}; call(G.brackets_3263, undefined, t60832, uint32_t(7)); });
(void)({ const Value t60833[] = {K_31513, P15_31514, Value(x_31515), Value(w_31516), Value((h4_31520 + 0.95)), Value((w_31516 * 0.1)), tile_31523, made(SHAPE(571), {TX(185), Value((w_31516 * 0.1)), Value((w_31516 * 0.02))})}; call(G.roof2_3168, undefined, t60833, uint32_t(8)); });
double y_31524 = ((h4_31520 + 0.95) + (w_31516 * 0.09));
(void)({ const Value t60834 = P15_31514; ({ const Value t60835[] = {Value((x_31515 - (w_31516 * 0.43))), Value(y_31524), Value((w_31516 * 0.86)), Value((w_31516 * 0.13)), ({ const Value t60836[] = {G.PLASTER4_3256}; call(f3_31518, undefined, t60836, uint32_t(1)); })}; invoke(t60834, NM(107), SITE(37943), t60835, uint32_t(5)); }); });
(void)({ const Value t60837 = P15_31514; ({ const Value t60838[] = {({ const Value t60839 = global(NM(169), SITE(37944)); ({ const Value t60840[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3656, "", 2, {Value(x_31515), Value(w_31516), Value(y_31524)}, 2))}; invoke(t60839, NM(125), SITE(37945), t60840, uint32_t(2)); }); }), wood4_31522, Value(Jmax(1.2, (0.34 * num(get(P15_31514, NM(250), SITE(37946))))))}; invoke(t60837, NM(261), SITE(37947), t60838, uint32_t(3)); }); });
(void)({ const Value t60841 = P15_31514; ({ const Value t60842[] = {Value((x_31515 - (w_31516 * 0.5))), Value((y_31524 - 0.1)), Value(w_31516), Value(0.3), wood4_31522, Value(false)}; invoke(t60841, NM(107), SITE(37948), t60842, uint32_t(6)); }); });
(void)({ const Value t60843 = P15_31514; ({ const Value t60844[] = {listed({listed({listed({Value((x_31515 - (w_31516 * 0.5))), Value((y_31524 + 0.9))}), listed({Value((x_31515 + (w_31516 * 0.5))), Value((y_31524 + 0.9))})})}), wood4_31522, Value(1.0)}; invoke(t60843, NM(261), SITE(37949), t60844, uint32_t(3)); }); });
if (truthy(get(o_31517, NM(64), SITE(37950)))) {
{
(void)({ const Value t60845 = P15_31514; ({ const Value t60846[] = {Value((x_31515 - 1.3)), Value((y_31524 + 0.4)), Value(2.6), Value(1.1), ({ const Value t60847[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31518, undefined, t60847, uint32_t(1)); })}; invoke(t60845, NM(107), SITE(37951), t60846, uint32_t(5)); }); });
(void)({ const Value t60848 = P15_31514; ({ const Value t60849[] = {get(o_31517, NM(64), SITE(37952)), Value(x_31515), Value((y_31524 + 0.66)), Value((less(lengthOf(get(o_31517, NM(64), SITE(37953)), SITE(37954)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t60850 = K_31513; ({ const Value t60851[] = {({ const Value t60852 = get(K_31513, NM(186), SITE(37955)); ({ const Value t60853[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t60852, NM(282), SITE(37956), t60853, uint32_t(1)); }); })}; invoke(t60850, NM(248), SITE(37957), t60851, uint32_t(1)); }); })}; invoke(t60848, NM(37), SITE(37958), t60849, uint32_t(5)); }); });
}
}
(void)({ const Value t60854[] = {K_31513, P15_31514, Value(x_31515), Value((w_31516 * 0.86)), Value(((y_31524 + (w_31516 * 0.13)) - 0.1)), Value(0.7), red_31519}; call(G.brackets_3263, undefined, t60854, uint32_t(7)); });
(void)({ const Value t60855[] = {K_31513, P15_31514, Value(x_31515), Value((w_31516 * 0.86)), Value(((y_31524 + (w_31516 * 0.13)) + 0.5)), Value((w_31516 * 0.26)), tile_31523, made(SHAPE(572), {Value((w_31516 * 0.13)), Value((w_31516 * 0.035))})}; call(G.roof2_3168, undefined, t60855, uint32_t(8)); });
if (truthy(get(o_31517, NM(1677), SITE(37959)))) {
(void)({ const Value t60856[] = {K_31513, P15_31514, Value(x_31515), Value((h4_31520 * 0.62)), Value((w_31516 * 0.29)), Value((w_31516 * 0.34)), get(o_31517, NM(1677), SITE(37960)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3172, undefined, t60856, uint32_t(9)); });
}
return undefined;
}
// plot2 103652
Value f3756(Value sc_32399, Value X_32400, Value n3_32401, Value side7_32402) { Globals& G = *now_; 
Value w_32403 = get(sc_32399, NM(4), SITE(39100)); Value id_32404 = get(get(w_32403, NM(78), SITE(39101)), NM(49), SITE(39102)); Value T5_32405 = element(G.PLOTS_3401, id_32404); Value W9_32406 = ({ Value t63318; t63318 = ({ const Value t63319 = T5_32405; if (t63319.none()) goto L63317; element(t63319, element(G.Z4_3398, n3_32401)); }); L63317: t63318; });
if (((!truthy(W9_32406) || less(element(G.Z4_3398, n3_32401), Value(900.0), 1)) || less(({ const Value t63320 = w_32403; ({ const Value t63321[] = {X_32400, Value(function(w3757, "", 1, {}, 2))}; invoke(t63320, NM(317), SITE(39103), t63321, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_32407 = equal(id_32404, TX(74)); double k_32408 = (less(side7_32402, Value(0.0), 1) ? G.OTHER_3399 : 0.0); Value sd_32409 = get(w_32403, NM(131), SITE(39104));
Box* i_32410 = box(Value(std::floor((num(X_32400) / num(W9_32406)))));
if (less(({ const Value t63322[] = {w_32403, i_32410->v, W9_32406, n3_32401, Value(asia2_32407), Value(k_32408)}; call(G.cross2_3405, undefined, t63322, uint32_t(6)); }), X_32400, 1)) {
(i_32410->v = Value((num(i_32410->v) - 1.0)));
}

Value a2_32412 = ({ const Value t63323[] = {w_32403, i_32410->v, W9_32406, n3_32401, Value(asia2_32407), Value(k_32408)}; call(G.cross2_3405, undefined, t63323, uint32_t(6)); }); Value b_32413 = ({ const Value t63324[] = {w_32403, add(i_32410->v, Value(1.0)), W9_32406, n3_32401, Value(asia2_32407), Value(k_32408)}; call(G.cross2_3405, undefined, t63324, uint32_t(6)); });
if ((less(f3758(0.0, sd_32409, asia2_32407, i_32410, k_32408, n3_32401), Value((asia2_32407 ? 0.93 : 0.9)), 1) || less(({ const Value t63325 = get(sc_32399, NM(78), SITE(39105)); ({ const Value t63326[] = {X_32400, element(G.Z4_3398, n3_32401)}; invoke(t63325, NM(321), SITE(39106), t63326, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t63330 = listOf(({ const Value t63327 = (asia2_32407 ? G.crop_6637 : G.crop2_3153); ({ const Value t63328[] = {({ Value t63329 = get(sc_32399, NM(348), SITE(39107)); add(t63329, Value(((num(f3758(1.0, sd_32409, asia2_32407, i_32410, k_32408, n3_32401)) - 0.5) * (asia2_32407 ? 34.0 : 16.0)))); })}; call(t63327, undefined, t63328, uint32_t(1)); }); })); Value c2_32414 = element(t63330, 0.0); Value u_32415 = element(t63330, 1.0);
if ((!asia2_32407 && less(f3758(7.0, sd_32409, asia2_32407, i_32410, k_32408, n3_32401), Value(0.1), 0))) {
(void)(c2_32414 = TX(2245));
}
Value q2_32416 = (equal(c2_32414, TX(2245)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_32414, TX(61)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_32414, TX(36)) ? ({ const Value t63331[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_32415))))}; call(G.mixc5_3400, undefined, t63331, uint32_t(3)); }) : (equal(c2_32414, TX(43)) ? (asia2_32407 ? ({ const Value t63332[] = {({ const Value t63333[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_32415}; call(G.mixc5_3400, undefined, t63333, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3758(3.0, sd_32409, asia2_32407, i_32410, k_32408, n3_32401)) * 0.5))}; call(G.mixc5_3400, undefined, t63332, uint32_t(3)); }) : ({ const Value t63334[] = {({ const Value t63335[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t63336[] = {u_32415, Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t63336, uint32_t(3)); })}; call(G.mixc5_3400, undefined, t63335, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t63338 = (num(({ const Value t63337[] = {u_32415, Value(0.7), Value(1.0)}; call(G.ease_227, undefined, t63337, uint32_t(3)); })) * 0.7); (t63338 + (num(f3758(3.0, sd_32409, asia2_32407, i_32410, k_32408, n3_32401)) * 0.12)); }))}; call(G.mixc5_3400, undefined, t63334, uint32_t(3)); })) : (equal(c2_32414, TX(2032)) ? (asia2_32407 ? ({ const Value t63339[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t63340[] = {add(u_32415, Value((0.3 * (num(f3758(3.0, sd_32409, asia2_32407, i_32410, k_32408, n3_32401)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t63340, uint32_t(3)); })}; call(G.mixc5_3400, undefined, t63339, uint32_t(3)); }) : ({ const Value t63341[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t63342[] = {add(u_32415, Value((0.3 * (num(f3758(3.0, sd_32409, asia2_32407, i_32410, k_32408, n3_32401)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t63342, uint32_t(3)); })}; call(G.mixc5_3400, undefined, t63341, uint32_t(3)); })) : (asia2_32407 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t63343[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3758(4.0, sd_32409, asia2_32407, i_32410, k_32408, n3_32401)}; call(G.mixc5_3400, undefined, t63343, uint32_t(3)); })))))));
return listed({(asia2_32407 ? ({ const Value t63344 = sc_32399; ({ const Value t63345[] = {f766(q2_32416, undefined)}; invoke(t63344, NM(365), SITE(39108), t63345, uint32_t(1)); }); }) : f766(q2_32416, undefined)), Value((equal(c2_32414, TX(61)) && less(get(sc_32399, NM(347), SITE(39109)), Value(0.35), 0))), a2_32412, b_32413});
}
// q2 104241
Value f3852(Value a2_33234, Value b__33235, Value c2_33236, Value d_33237, Value col_33238, Value L3_33208) { Globals& G = *now_; 
return ({ const Value t64515 = L3_33208; ({ const Value t64516[] = {a2_33234, b__33235, c2_33236, d_33237, col_33238, Value(3.0), G.DECK2_3442, G.DECK2_3442, G.DECK2_3442, G.DECK2_3442}; invoke(t64515, NM(1650), SITE(39784), t64516, uint32_t(10)); }); });
}
// function 104494
Value w3888(const Call& c) { (void)c;     Value l_33497 = c[0]; 
return ({ const Value t65051 = l_33497; ({ const Value t65052[] = {Value(function(w3889, "", 1, {}, 2))}; invoke(t65051, NM(16), SITE(40184), t65052, uint32_t(1)); }); });
}
// function 104627
Value w3926(const Call& c) { (void)c;   const Value o_33553 = c.fn->held_()[0]; const Value F6_33562 = c.fn->held_()[1];  Value e_33620 = c[0]; 
return listed({get(e_33620, NM(133), SITE(40443)), Value(({ Value t65272 = ({ const Value t65270 = o_33553; ({ const Value t65271[] = {e_33620}; invoke(t65270, NM(7), SITE(40444), t65271, uint32_t(1)); }); }); (num(t65272) / num(get(F6_33562, NM(641), SITE(40445)))); }))});
}
// function 105135
Value w3979(const Call& c) { (void)c;   const Value T5_33930 = c.fn->held_()[0]; const Value sc_33931 = c.fn->held_()[1]; const Value L3_33932 = c.fn->held_()[2]; const Value i_33933 = c.fn->held_()[3]; const Value S37_33937 = c.fn->held_()[4];   
return f3966(T5_33930, sc_33931, L3_33932, i_33933, S37_33937);
}
// at15 105927
Value w4015(const Call& c) { (void)c;   const Value P15_34208 = c.fn->held_()[0]; const Value out10_34200 = c.fn->held_()[1]; const Value C6_34206 = c.fn->held_()[2]; const Value sc_34198 = c.fn->held_()[3]; const Value m3_34202 = c.fn->held_()[4]; const Value dir_34203 = c.fn->held_()[5];  Value o_34235 = c[0]; Value y_34236 = c[1]; Value t66293 = c[2]; if (t66293.undef()) t66293 = Value((-0.45)); Value e_34237 = t66293; 
Value p_34238 = f4014(e_34237, C6_34206, sc_34198, m3_34202, dir_34203, out10_34200);
return listed({({ Value t66294 = get(p_34238, NM(7), SITE(41100)); add(t66294, Value((num(get(p_34238, NM(154), SITE(41101))) * num(o_34235)))); }), add(Value(({ Value t66295 = get(P15_34208, NM(215), SITE(41102)); (num(t66295) - num(get(out10_34200, NM(8), SITE(41103)))); })), y_34236), ({ Value t66296 = get(p_34238, NM(133), SITE(41104)); add(t66296, Value((num(get(p_34238, NM(140), SITE(41105))) * num(o_34235)))); })});
}
// dim15 109332
Value f4194(Value c2_35699, double k_35700) { 
return listed({Value((num(element(c2_35699, 0.0)) * k_35700)), Value((num(element(c2_35699, 1.0)) * k_35700)), Value((num(element(c2_35699, 2.0)) * k_35700))});
}
// function 111237
Value w4220(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35909 = c.fn->held_()[0];  Value s3_35927 = c[0]; 
return Value(((((((!truthy(get(s3_35927, NM(600), SITE(42607))) && !truthy(get(s3_35927, NM(264), SITE(42608)))) && less(get(s3_35927, NM(197), SITE(42609)), Value(14.0), 1)) && ({ Value t69027 = get(q2_35909, NM(4), SITE(42610)); less(t69027, Value((0.85 * num(get(s3_35927, NM(4), SITE(42611))))), 0); })) && ({ Value t69029 = ({ const Value t69028[] = {get(q2_35909, NM(237), SITE(42612)), get(q2_35909, NM(238), SITE(42613)), get(s3_35927, NM(237), SITE(42614)), get(s3_35927, NM(238), SITE(42615))}; call(G.cross3_3700, undefined, t69028, uint32_t(4)); }); less(t69029, Value((0.95 * num(get(q2_35909, NM(4), SITE(42616))))), 1); })) && ({ Value t69030 = get(q2_35909, NM(239), SITE(42617)); less(t69030, get(s3_35927, NM(240), SITE(42618)), 1); })) && ({ Value t69031 = get(q2_35909, NM(239), SITE(42619)); less(t69031, add(get(s3_35927, NM(240), SITE(42620)), Value(6.5)), 0); })));
}
// function 112187
Value w4356(const Call& c) { (void)c;     Value s2_36647 = c[0]; 
return Value(!truthy(get(s2_36647, NM(900), SITE(43697))));
}
// function 112357
Value w4388(const Call& c) { (void)c;   const Value e_36851 = c.fn->held_()[0];  Value x_36853 = c[0]; 
return Value((less(x_36853, element(e_36851, 0.0), 1) && less(x_36853, element(e_36851, 1.0), 0)));
}
// island 112381
Value f4392(Value f3_36870, Value at15_36871, Value t_36872, Value V4_36873) { Globals& G = *now_; 
double n3_36874 = 36.0; double cx_36875 = (num(({ Value t70489 = get(f3_36870, NM(237), SITE(43930)); add(t70489, get(f3_36870, NM(238), SITE(43931))); })) / 2.0); double cb_36876 = (num(({ Value t70490 = get(f3_36870, NM(1769), SITE(43932)); add(t70490, get(f3_36870, NM(1770), SITE(43933))); })) / 2.0); Value soil_36877 = ({ const Value t70491 = get(t_36872, NM(78), SITE(43934)); ({ const Value t70492[] = {Value(function(w4393, "", 2, {t_36872}, 2))}; invoke(t70491, NM(16), SITE(43935), t70492, uint32_t(1)); }); }); Value up6_36878 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_36879 = listed({Value(0.0), Value(0.0)});
Value top3_36881 = f4394(11.0, 0.0, n3_36874, cx_36875, at15_36871, f3_36870, cb_36876); Value foot8_36882 = f4394(14.0, (-1.6), n3_36874, cx_36875, at15_36871, f3_36870, cb_36876); Value m3_36883 = ({ const Value t70493[] = {Value(cx_36875), Value(0.0), Value(cb_36876)}; call(at15_36871, undefined, t70493, uint32_t(3)); });
{ double e_36894 = 0.0;
for (; (e_36894 < n3_36874); (e_36894 = (e_36894 + 1.0))) {
{
double g_36895 = Jmod((e_36894 + 1.0), n3_36874);
for (Walk t70495(listed({m3_36883, element(top3_36881, e_36894), element(top3_36881, g_36895)})); t70495.next();) { Value p_36896 = t70495.now();
(void)({ const Value t70496 = V4_36873; ({ const Value t70497[] = {p_36896, no_36879, get(t_36872, NM(78), SITE(43936)), Value(G.PLAIN5_3718), up6_36878}; invoke(t70496, NM(466), SITE(43937), t70497, uint32_t(5)); }); });
}
for (Walk t70498(listed({element(top3_36881, e_36894), element(foot8_36882, e_36894), element(foot8_36882, g_36895), element(top3_36881, e_36894), element(foot8_36882, g_36895), element(top3_36881, g_36895)})); t70498.next();) { Value p_36897 = t70498.now();
(void)({ const Value t70499 = V4_36873; ({ const Value t70500[] = {p_36897, no_36879, soil_36877, Value(G.PLAIN5_3718), up6_36878}; invoke(t70499, NM(466), SITE(43938), t70500, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 113597
Value w4468(const Call& c) { (void)c;   const Value S37_37260 = c.fn->held_()[0]; const Value out10_37244 = c.fn->held_()[1]; Box* n3_37287 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_37286 = c.fn->held_()[3]; const double a2_37247 = num(c.fn->held_()[4]); const Value b_37248 = c.fn->held_()[5]; const Value cache2_37249 = c.fn->held_()[6]; const Value sc_37242 = c.fn->held_()[7]; const Value S03_37246 = c.fn->held_()[8];  Value e_37312 = c[0]; Value i_37313 = c[1]; 
if (truthy(({ const bool t71675 = f4479(get(e_37312, NM(108), SITE(44632)), a2_37247, b_37248); !t71675 ? Value(t71675) : ({ const Value t71674 = ({ const bool t71673 = !truthy(get(e_37312, NM(87), SITE(44633))); t71673 ? Value(t71673) : get(S37_37260, NM(264), SITE(44634)); }); truthy(t71674) ? t71674 : Value((Jmod(num(i_37313), 2.0) == 0.0)); }); }))) {
(void)({ const Value t71676 = get(out10_37244, NM(273), SITE(44635)); ({ const Value t71677[] = {({ Obj* t71678 = object(7); t71678->put(NM(236), ({ Value t71679 = get(e_37312, NM(108), SITE(44636)); Value t71680 = f4463(get(e_37312, NM(232), SITE(44637)), s2_37286); f4477(t71679, t71680, get(e_37312, NM(8), SITE(44638)), out10_37244, cache2_37249, sc_37242, S03_37246); })); t71678->put(NM(152), get(e_37312, NM(152), SITE(44639))); t71678->put(NM(154), get(e_37312, NM(154), SITE(44640))); t71678->put(NM(120), get(e_37312, NM(120), SITE(44641))); t71678->put(NM(208), add(Value((num(n3_37287->v) * 2.0)), s2_37286)); copyInto(t71678, get(e_37312, NM(1639), SITE(44642))); copyInto(t71678, (truthy(get(e_37312, NM(1717), SITE(44646))) ? made(SHAPE(654), {({ Value t71682 = get(e_37312, NM(108), SITE(44643)); f4477(t71682, f4463(Value(({ Value t71681 = get(e_37312, NM(232), SITE(44644)); (num(t71681) - num(get(e_37312, NM(1717), SITE(44645)))); })), s2_37286), Value(0.05), out10_37244, cache2_37249, sc_37242, S03_37246); })}) : Value(object()))); Value{t71678}; })}; invoke(t71676, NM(2), SITE(44647), t71677, uint32_t(1)); }); });
}
return undefined;
}
// dim15 113773
Value f4490(Value q2_37500, double f3_37501) { 
return ({ const Value t71819 = q2_37500; ({ const Value t71820[] = {Value(function(w4491, "", 1, {Value(f3_37501)}, 2))}; invoke(t71819, NM(16), SITE(44714), t71820, uint32_t(1)); }); });
}
// deck2 114202
Value f4545(Value sc_37866, Value L3_37867, Value at15_37868, Value out10_37869, Value q2_37870) { Globals& G = *now_; 
Value w_37871 = get(sc_37866, NM(4), SITE(45196)); double S37_37872 = 34.0; double H6_37873 = 13.0; Value S03_37874 = get(out10_37869, NM(77), SITE(45197)); Value S110_37875 = add(S03_37874, get(out10_37869, NM(58), SITE(45198))); Value kept16_37876 = ({ const Value t72447 = sc_37866; Value t72446 = get(t72447, NM(1830), SITE(45199)); if (!truthy(t72446)) { t72446 = construct(global(NM(412), SITE(45201)), nullptr, uint32_t(0)); set(t72447, NM(1830), t72446, SITE(45200)); } t72446; });
Value runs5_37877 = ({ const Value t72448 = kept16_37876; ({ const Value t72449[] = {get(q2_37870, NM(120), SITE(45202))}; invoke(t72448, NM(191), SITE(45203), t72449, uint32_t(1)); }); });
if (!truthy(runs5_37877)) {
{
(void)(runs5_37877 = Value(array()));
Value list5_37878 = ({ const Value t72450 = w_37871; ({ const Value t72451[] = {Value((num(get(q2_37870, NM(120), SITE(45204))) - 200.0)), add(get(q2_37870, NM(121), SITE(45205)), Value(200.0))}; invoke(t72450, NM(74), SITE(45206), t72451, uint32_t(2)); }); }); Value K_37879 = made(SHAPE(662), {w_37871, Value(function(w4546, "clearOf", 2, {list5_37878}, 2))});
Value a2_37880 = null;
{ double X_37883 = (std::floor((num(get(q2_37870, NM(120), SITE(45207))) / S37_37872)) * S37_37872);
for (; ({ double t72453 = X_37883; less(Value(t72453), add(get(q2_37870, NM(121), SITE(45208)), Value(S37_37872)), 2); }); (void)(X_37883 = (X_37883 + S37_37872))) {
{
Value on13_37884 = ({ const Value t72454[] = {K_37879, Value((X_37883 + (S37_37872 / 2.0)))}; call(G.deckAt_3249, undefined, t72454, uint32_t(2)); });
if (truthy(({ const Value t72455 = on13_37884; !truthy(t72455) ? t72455 : Value(equal(a2_37880, null)); }))) {
(void)(a2_37880 = Value(X_37883));
}
if ((!truthy(on13_37884) && !equal(a2_37880, null))) {
{
if ((({ double t72456 = X_37883; (t72456 - num(a2_37880)); }) > 400.0)) {
(void)({ const Value t72457 = runs5_37877; ({ const Value t72458[] = {listed({a2_37880, Value(X_37883)})}; invoke(t72457, NM(2), SITE(45209), t72458, uint32_t(1)); }); });
}
(void)(a2_37880 = null);
}
}
}
} }
if (less(get(kept16_37876, NM(192), SITE(45210)), Value(20.0), 1)) {
(void)({ const Value t72459 = kept16_37876; invoke(t72459, NM(193), SITE(45211), nullptr, uint32_t(0)); });
}
(void)({ const Value t72460 = kept16_37876; ({ const Value t72461[] = {get(q2_37870, NM(120), SITE(45212)), runs5_37877}; invoke(t72460, NM(194), SITE(45213), t72461, uint32_t(2)); }); });
}
}
for (Walk t72462(runs5_37877); t72462.next();) { const Value t72463 = listOf(t72462.now()); Value a0_37885 = element(t72463, 0.0); Value b0_37886 = element(t72463, 1.0);
{
double x02_37887 = Jmax(num(a0_37885), num(S03_37874)); double x12_37888 = Jmin(num(b0_37886), num(S110_37875));
if (((x12_37888 - x02_37887) < 0.5)) {
continue;
}
Value hh_37889 = Value(function(w4547, "hh", 1, {Value(H6_37873), a0_37885, b0_37886}, 2)); Value near13_37890 = Value(function(w4548, "near13", 1, {hh_37889, Value(H6_37873), a0_37885, b0_37886}, 2)); Value far7_37891 = Value(function(w4549, "far7", 1, {}, 2)); Value low9_37892 = Value(function(w4550, "low9", 1, {hh_37889, Value(H6_37873), a0_37885, b0_37886}, 2)); Value P15_37893 = ({ const Value t72464[] = {sc_37866, out10_37869, Value(x02_37887), Value(x12_37888)}; call(G.cuts_3840, undefined, t72464, uint32_t(4)); });
{ double e_37898 = 0.0;
for (; ({ double t72466 = (e_37898 + 1.0); less(Value(t72466), lengthOf(P15_37893, SITE(45214)), 0); }); (e_37898 = (e_37898 + 1.0))) {
{
Value a2_37899 = element(P15_37893, e_37898); Value b_37900 = element(P15_37893, (e_37898 + 1.0)); Value up6_37902 = Value(function(w4552, "up6", 1, {hh_37889, Value(H6_37873), a0_37885, b0_37886}, 2));
(void)f4551(near13_37890, low9_37892, up6_37902, near13_37890, G.CEMENT2_3835, L3_37867, at15_37868, a2_37899, b_37900);
(void)({ Value t72468 = Value(function(w4553, "", 1, {near13_37890, hh_37889, Value(H6_37873), a0_37885, b0_37886}, 2)); f4551(near13_37890, up6_37902, up6_37902, t72468, ({ const Value t72467[] = {G.CEMENT2_3835, Value(1.08)}; call(G.sh_3838, undefined, t72467, uint32_t(2)); }), L3_37867, at15_37868, a2_37899, b_37900); });
(void)({ Value t72470 = Value(function(w4554, "", 1, {near13_37890, hh_37889, Value(H6_37873), a0_37885, b0_37886}, 2)); Value t72471 = Value(function(w4555, "", 1, {near13_37890, hh_37889, Value(H6_37873), a0_37885, b0_37886}, 2)); f4551(t72470, hh_37889, up6_37902, t72471, ({ const Value t72469[] = {G.CEMENT2_3835, Value(0.7)}; call(G.sh_3838, undefined, t72469, uint32_t(2)); }), L3_37867, at15_37868, a2_37899, b_37900); });
(void)f4551(near13_37890, hh_37889, hh_37889, far7_37891, listed({Value(96.0), Value(96.0), Value(98.0)}), L3_37867, at15_37868, a2_37899, b_37900);
(void)f4551(far7_37891, low9_37892, up6_37902, far7_37891, ({ const Value t72472[] = {G.CEMENT2_3835, Value(0.8)}; call(G.sh_3838, undefined, t72472, uint32_t(2)); }), L3_37867, at15_37868, a2_37899, b_37900);
if (((f4550(get(a2_37899, NM(77), SITE(45215)), hh_37889, H6_37873, a0_37885, b0_37886) > 0.0) || (f4550(get(b_37900, NM(77), SITE(45216)), hh_37889, H6_37873, a0_37885, b0_37886) > 0.0))) {
(void)f4551(near13_37890, low9_37892, low9_37892, far7_37891, ({ const Value t72473[] = {G.CEMENT2_3835, Value(0.46)}; call(G.sh_3838, undefined, t72473, uint32_t(2)); }), L3_37867, at15_37868, a2_37899, b_37900);
}
}
} }
{ double X_37912 = ((std::ceil((x02_37887 / S37_37872)) * S37_37872) + 0.0);
for (; (X_37912 < x12_37888); (void)(X_37912 = (X_37912 + S37_37872))) {
{
double h4_37913 = f4547(Value((X_37912 + (S37_37872 / 2.0))), H6_37873, a0_37885, b0_37886); Value p_37914 = ({ const Value t72475 = sc_37866; ({ const Value t72476[] = {Value(({ double t72477 = (num(S110_37875) - 0.1); Jmin(t72477, (X_37912 + (S37_37872 / 2.0))); })), out10_37869}; invoke(t72475, NM(188), SITE(45217), t72476, uint32_t(2)); }); }); double o_37915 = (f4549(p_37914) + 1.0);
if ((h4_37913 > 5.4)) {
{
(void)({ const Value t72478 = sc_37866; ({ const Value t72479[] = {L3_37867, p_37914, at15_37868, Value(o_37915), Value(1.9), Value((h4_37913 - 1.6)), Value(1.9), G.CEMENT2_3835}; invoke(t72478, NM(913), SITE(45218), t72479, uint32_t(8)); }); });
(void)({ const Value t72480 = sc_37866; ({ const Value t72481[] = {L3_37867, p_37914, at15_37868, Value(((({ double t72482 = f4548(p_37914, hh_37889, H6_37873, a0_37885, b0_37886); (t72482 + f4549(p_37914)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3835, Value((h4_37913 - 2.7))}; invoke(t72480, NM(913), SITE(45219), t72481, uint32_t(9)); }); });
(void)({ const Value t72483 = sc_37866; ({ const Value t72484[] = {L3_37867, p_37914, at15_37868, Value(o_37915), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t72483, NM(913), SITE(45220), t72484, uint32_t(8)); }); });
}
}
Value n3_37916 = ({ const Value t72485 = sc_37866; ({ const Value t72486[] = {Value(X_37912), out10_37869}; invoke(t72485, NM(188), SITE(45221), t72486, uint32_t(2)); }); }); double y_37917 = f4547(Value(X_37912), H6_37873, a0_37885, b0_37886); double z_37918 = (f4548(n3_37916, hh_37889, H6_37873, a0_37885, b0_37886) - 0.15);
(void)({ const Value t72487 = sc_37866; ({ const Value t72488[] = {L3_37867, n3_37916, at15_37868, Value(z_37918), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3836, Value((y_37917 + 1.0))}; invoke(t72487, NM(913), SITE(45222), t72488, uint32_t(9)); }); });
(void)({ const Value t72489 = sc_37866; ({ const Value t72490[] = {L3_37867, n3_37916, at15_37868, Value((z_37918 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3836, Value((y_37917 + 8.3))}; invoke(t72489, NM(913), SITE(45223), t72490, uint32_t(9)); }); });
(void)({ const Value t72491 = get(out10_37869, NM(273), SITE(45224)); ({ const Value t72492[] = {made(SHAPE(598), {({ const Value t72493[] = {n3_37916, Value((z_37918 + 1.3)), add(add(get(n3_37916, NM(215), SITE(45225)), Value(y_37917)), Value(8.2))}; call(at15_37868, undefined, t72493, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t72491, NM(2), SITE(45226), t72492, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// q2 114383
Value f4592(Value p_38132, Value z_38133, Value at15_38062, Value sc_38059) { 
return ({ const Value t72808[] = {p_38132, Value((30.0 - num(z_38133))), f4590(p_38132, sc_38059)}; call(at15_38062, undefined, t72808, uint32_t(3)); });
}
// function 114394
Value w4596(const Call& c) { Globals& G = *now_; (void)c;   const Value k_38155 = c.fn->held_()[0]; const Value mid5_38146 = c.fn->held_()[1]; const double at0_38148 = num(c.fn->held_()[2]); const Value side7_38138 = c.fn->held_()[3]; const double z_38137 = num(c.fn->held_()[4]);  const Value t72823 = listOf(c[0]); Value p_38159 = element(t72823, 0.0); Value u_38160 = element(t72823, 1.0); Value v_38161 = element(t72823, 2.0); 
return listed({(equal(k_38155, Value(1.0)) ? p_38159 : ({ const Value t72824 = p_38159; ({ const Value t72825[] = {Value(function(w4597, "", 2, {mid5_38146, k_38155}, 2))}; invoke(t72824, NM(16), SITE(45409), t72825, uint32_t(1)); }); })), listed({({ const Value t72826[] = {Value(at0_38148), u_38160, k_38155}; call(G.mix3_225, undefined, t72826, uint32_t(3)); }), ({ const Value t72827[] = {Value((num(side7_38138) * z_38137)), v_38161, k_38155}; call(G.mix3_225, undefined, t72827, uint32_t(3)); })})});
}
// Y 117674
double f4688(Value v_38673, double y_38665, double th2_38608, double kE_38609) { 
return (((y_38665 + th2_38608) - 2.0) - (num(v_38673) * kE_38609));
}
// function 117923
Value w4727(const Call& c) { (void)c;     Value t_38921 = c[0]; 
return Value((-num(t_38921)));
}
// tail2 120670
Value f4879(Value P15_39708, double top3_39709, Value o_39710) { Globals& G = *now_; if (missing(o_39710)) o_39710 = Value(object()); 
Value fr_39711 = ({ const Value t75341[] = {Value((-num(({ const Value t75342 = get(o_39710, NM(4), SITE(46723)); !t75342.none() ? t75342 : Value(124.0); })))), Value((top3_39709 - 16.0)), ({ const Value t75343 = get(o_39710, NM(4), SITE(46724)); !t75343.none() ? t75343 : Value(124.0); }), Value(top3_39709), Value(2.0)}; call(G.bx_3923, undefined, t75341, uint32_t(5)); }); double y_39712 = (top3_39709 - 34.0);
(void)({ const Value t75344 = P15_39708; ({ const Value t75345[] = {({ const Value t75346[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_39709 - 16.0)), Value(1.0)}; call(G.bx_3923, undefined, t75346, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75344, NM(121), SITE(46725), t75345, uint32_t(2)); }); });
(void)({ const Value t75347 = P15_39708; ({ const Value t75348[] = {({ const Value t75349[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_39709 - 16.0)), Value(1.0)}; call(G.bx_3923, undefined, t75349, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t75347, NM(1855), SITE(46726), t75348, uint32_t(4)); }); });
(void)({ const Value t75350 = P15_39708; ({ const Value t75351[] = {({ const Value t75352[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_39709 - 14.0))}; call(G.bx_3923, undefined, t75352, uint32_t(4)); }), TX(2555)}; invoke(t75350, NM(121), SITE(46727), t75351, uint32_t(2)); }); });
(void)({ const Value t75353 = P15_39708; ({ const Value t75354[] = {fr_39711, TX(2555)}; invoke(t75353, NM(196), SITE(46728), t75354, uint32_t(2)); }); });
(void)({ const Value t75355 = P15_39708; ({ const Value t75356[] = {fr_39711, Value((top3_39709 - 16.0)), Value(top3_39709), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.7), TX(1628), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t75355, NM(251), SITE(46729), t75356, uint32_t(4)); }); });
(void)({ const Value t75357 = P15_39708; ({ const Value t75358[] = {({ const Value t75359[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3923, undefined, t75359, uint32_t(5)); }), TX(2577)}; invoke(t75357, NM(196), SITE(46730), t75358, uint32_t(2)); }); });
(void)({ const Value t75360 = P15_39708; ({ const Value t75361[] = {({ const Value t75362[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3923, undefined, t75362, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t75360, NM(251), SITE(46731), t75361, uint32_t(4)); }); });
if (!equal(get(o_39710, NM(1186), SITE(46732)), Value(0.0))) {
{ double x_39713 = 4.0;
for (; (x_39713 < 110.0); (void)(x_39713 = (x_39713 + 26.0))) {
(void)({ const Value t75364 = P15_39708; ({ const Value t75365[] = {({ const Value t75366[] = {listed({Value(x_39713), Value(43.0)}), listed({Value((x_39713 + 12.0)), Value(43.0)}), listed({Value((x_39713 + 18.0)), Value(54.0)}), listed({Value((x_39713 + 6.0)), Value(54.0)})}; call(G.pp_3922, undefined, t75366, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t75364, NM(121), SITE(46733), t75365, uint32_t(3)); }); });
} }
}
(void)({ const Value t75367 = P15_39708; ({ const Value t75368[] = {({ const Value t75369[] = {Value(76.0), Value((y_39712 - 1.0)), Value(123.0), Value((y_39712 + 15.0)), Value(2.0)}; call(G.bx_3923, undefined, t75369, uint32_t(5)); }), TX(2555)}; invoke(t75367, NM(121), SITE(46734), t75368, uint32_t(2)); }); });
(void)({ const Value t75370[] = {P15_39708, listed({listed({Value(79.0), Value((y_39712 + 1.0))}), listed({Value(121.0), Value((y_39712 + 1.0))}), listed({Value(121.0), Value((y_39712 + 13.0))}), listed({Value(79.0), Value((y_39712 + 13.0))})}), TX(2578), Value(false), Value(1.0), TX(2555)}; call(G.lam_7076, undefined, t75370, uint32_t(6)); });
(void)({ const Value t75371 = P15_39708; ({ const Value t75372[] = {({ const Value t75373[] = {listed({Value(108.0), Value((y_39712 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_39712 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_39712 - 1.0)), Value(1.0)})}; call(G.pp_3922, undefined, t75373, uint32_t(3)); }), TX(45)}; invoke(t75371, NM(121), SITE(46735), t75372, uint32_t(2)); }); });
(void)({ const Value t75374[] = {P15_39708, Value((y_39712 + 7.0)), ({ const Value t75375 = get(o_39710, NM(600), SITE(46736)); truthy(t75375) ? t75375 : TX(2572); }), ({ const Value t75376 = get(o_39710, NM(1869), SITE(46737)); !t75376.none() ? t75376 : Value((-44.0)); })}; call(G.plate5_7080, undefined, t75374, uint32_t(4)); });
(void)({ const Value t75377 = P15_39708; ({ const Value t75378[] = {({ const Value t75379[] = {Value(18.0), Value(y_39712), Value(46.0), Value((y_39712 + 14.0)), Value(1.0)}; call(G.bx_3923, undefined, t75379, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t75377, NM(196), SITE(46738), t75378, uint32_t(3)); }); });
return undefined;
}
// suited 122617
Value f4903(Value P15_39859, Value x_39860, double y_39861, double front6_39862, double s2_39863, Value col_39864) { Globals& G = *now_; if (missing(s2_39863)) s2_39863 = 1.0; if (missing(col_39864)) col_39864 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_39859, NM(137), SITE(46910)), NM(569), SITE(46911)))) {
return undefined;
}
Value b_39866 = glue({TX(1694), ({ const Value t75815[] = {Value((num(x_39860) - f4904(25.0, s2_39863)))}; call(G.N4_3920, undefined, t75815, uint32_t(1)); }), TX(1), ({ const Value t75816[] = {Value((y_39861 - f4904(64.0, s2_39863)))}; call(G.N4_3920, undefined, t75816, uint32_t(1)); }), TX(2571), ({ const Value t75817[] = {Value((num(x_39860) - f4904(30.0, s2_39863)))}; call(G.N4_3920, undefined, t75817, uint32_t(1)); }), TX(1), ({ const Value t75818[] = {Value((y_39861 - f4904(28.0, s2_39863)))}; call(G.N4_3920, undefined, t75818, uint32_t(1)); }), TX(220), ({ const Value t75819[] = {Value((num(x_39860) - f4904(22.0, s2_39863)))}; call(G.N4_3920, undefined, t75819, uint32_t(1)); }), TX(1), ({ const Value t75820[] = {Value((y_39861 - f4904(14.0, s2_39863)))}; call(G.N4_3920, undefined, t75820, uint32_t(1)); }), TX(220), x_39860, TX(1), ({ const Value t75821[] = {Value((y_39861 - f4904(13.0, s2_39863)))}; call(G.N4_3920, undefined, t75821, uint32_t(1)); }), TX(2571), ({ const Value t75822[] = {add(x_39860, Value(f4904(22.0, s2_39863)))}; call(G.N4_3920, undefined, t75822, uint32_t(1)); }), TX(1), ({ const Value t75823[] = {Value((y_39861 - f4904(14.0, s2_39863)))}; call(G.N4_3920, undefined, t75823, uint32_t(1)); }), TX(220), ({ const Value t75824[] = {add(x_39860, Value(f4904(30.0, s2_39863)))}; call(G.N4_3920, undefined, t75824, uint32_t(1)); }), TX(1), ({ const Value t75825[] = {Value((y_39861 - f4904(28.0, s2_39863)))}; call(G.N4_3920, undefined, t75825, uint32_t(1)); }), TX(220), ({ const Value t75826[] = {add(x_39860, Value(f4904(25.0, s2_39863)))}; call(G.N4_3920, undefined, t75826, uint32_t(1)); }), TX(1), ({ const Value t75827[] = {Value((y_39861 - f4904(64.0, s2_39863)))}; call(G.N4_3920, undefined, t75827, uint32_t(1)); }), TX(2548)});
(void)({ const Value t75828 = P15_39859; ({ const Value t75829[] = {b_39866, col_39864}; invoke(t75828, NM(196), SITE(46912), t75829, uint32_t(2)); }); });
(void)({ const Value t75830 = P15_39859; ({ const Value t75831[] = {b_39866, Value((y_39861 - f4904(64.0, s2_39863))), Value((y_39861 - f4904(13.0, s2_39863))), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t75830, NM(251), SITE(46913), t75831, uint32_t(4)); }); });
(void)({ const Value t75832 = P15_39859; ({ const Value t75833[] = {b_39866, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t75832, NM(198), SITE(46914), t75833, uint32_t(4)); }); });
if (!truthy(front6_39862)) {
{
Value k_39869 = ({ const Value t75834[] = {Value((num(x_39860) - f4904(18.0, s2_39863))), Value((y_39861 - f4904(58.0, s2_39863))), add(x_39860, Value(f4904(18.0, s2_39863))), Value((y_39861 - f4904(6.0, s2_39863))), Value(f4904(5.0, s2_39863))}; call(G.bx_3923, undefined, t75834, uint32_t(5)); });
(void)({ const Value t75835 = P15_39859; ({ const Value t75836[] = {k_39869, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t75835, NM(196), SITE(46915), t75836, uint32_t(2)); }); });
(void)({ const Value t75837 = P15_39859; ({ const Value t75838[] = {k_39869, Value((y_39861 - f4904(58.0, s2_39863))), Value((y_39861 - f4904(6.0, s2_39863))), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75837, NM(251), SITE(46916), t75838, uint32_t(4)); }); });
(void)({ const Value t75839 = P15_39859; ({ const Value t75840[] = {k_39869, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t75839, NM(198), SITE(46917), t75840, uint32_t(4)); }); });
(void)({ const Value t75841 = P15_39859; ({ const Value t75842[] = {({ const Value t75843[] = {Value((num(x_39860) - f4904(12.0, s2_39863))), Value((y_39861 - f4904(20.0, s2_39863))), add(x_39860, Value(f4904(12.0, s2_39863))), Value((y_39861 - f4904(14.0, s2_39863))), Value(1.0)}; call(G.bx_3923, undefined, t75843, uint32_t(5)); }), TX(2607), Value(0.8)}; invoke(t75841, NM(196), SITE(46918), t75842, uint32_t(3)); }); });
}
}
Value h4_39867 = ({ const Value t75844[] = {x_39860, Value(y_39861), Value(f4904(14.0, s2_39863)), Value(f4904(15.0, s2_39863))}; call(G.ov_3924, undefined, t75844, uint32_t(4)); });
if (!truthy(front6_39862)) {
(void)({ const Value t75845 = get(P15_39859, NM(154), SITE(46919)); invoke(t75845, NM(31), SITE(46920), nullptr, uint32_t(0)); });
}
(void)({ const Value t75846 = P15_39859; ({ const Value t75847[] = {h4_39867, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t75846, NM(196), SITE(46921), t75847, uint32_t(2)); }); });
if (truthy(front6_39862)) {
{
(void)({ const Value t75848 = P15_39859; ({ const Value t75849[] = {({ const Value t75850[] = {x_39860, Value((y_39861 - f4904(0.6, s2_39863))), Value(f4904(11.0, s2_39863)), Value(f4904(10.6, s2_39863))}; call(G.ov_3924, undefined, t75850, uint32_t(4)); }), G.VISOR2_4037}; invoke(t75848, NM(196), SITE(46922), t75849, uint32_t(2)); }); });
(void)({ const Value t75851 = P15_39859; ({ const Value t75852[] = {({ const Value t75853[] = {x_39860, Value((y_39861 - f4904(0.6, s2_39863))), Value(f4904(11.0, s2_39863)), Value(f4904(10.6, s2_39863))}; call(G.ov_3924, undefined, t75853, uint32_t(4)); }), Value((y_39861 - f4904(11.0, s2_39863))), Value((y_39861 + f4904(10.0, s2_39863))), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.45)})})}; invoke(t75851, NM(251), SITE(46923), t75852, uint32_t(4)); }); });
(void)({ const Value t75854 = P15_39859; ({ const Value t75855[] = {({ const Value t75856[] = {x_39860, Value((y_39861 - f4904(0.6, s2_39863))), Value(f4904(11.0, s2_39863)), Value(f4904(10.6, s2_39863))}; call(G.ov_3924, undefined, t75856, uint32_t(4)); }), Value(0.7), TX(2555), Value(0.8)}; invoke(t75854, NM(198), SITE(46924), t75855, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t75857 = get(P15_39859, NM(154), SITE(46925)); invoke(t75857, NM(38), SITE(46926), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75858 = P15_39859; ({ const Value t75859[] = {h4_39867, Value((y_39861 - f4904(15.0, s2_39863))), Value((y_39861 + f4904(15.0, s2_39863))), (truthy(front6_39862) ? listed({listed({Value(0.0), TX(1477), Value(0.12)}), listed({Value(1.0), TX(1477), Value(0.0)})}) : listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})}))}; invoke(t75858, NM(251), SITE(46927), t75859, uint32_t(4)); }); });
(void)({ const Value t75860 = P15_39859; ({ const Value t75861[] = {h4_39867, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t75860, NM(198), SITE(46928), t75861, uint32_t(4)); }); });
return undefined;
}
// rolled 142660
Value f5004(double x_40621, double t_40622) { Globals& G = *now_; 
double q2_40623 = ((t_40622 > 0.0) ? G.HEEL_4552 : G.BALL_4556); double C1_40624 = std::cos(t_40622); double S110_40625 = std::sin(t_40622);
(void)({ Value t77291 = G._f_4566; ({ const double t77290 = (((x_40621 + q2_40623) - (q2_40623 * C1_40624)) - (G.AN_4547 * S110_40625)); put(t77291, Value(0.0), Value(t77290)); t77290; }); });
(void)({ Value t77293 = G._f_4566; ({ const double t77292 = ((G.AN_4547 * C1_40624) - (q2_40623 * S110_40625)); put(t77293, Value(1.0), Value(t77292)); t77292; }); });
(void)({ const double t77294 = t_40622; put(G._f_4566, Value(2.0), Value(t77294)); t77294; });
return undefined;
}
// function 147516
Value w5063(const Call& c) { (void)c;   const double top3_41003 = num(c.fn->held_()[0]);  Value own9_41016 = c[0]; 
return Value(function(w5064, "", 2, {own9_41016, Value(top3_41003)}, 2));
}
// fell 156980
Value f5119(Value s2_41369, Value c2_41370, Value where_41371, Box* stamp3_41261, Box* note2_41254) { Globals& G = *now_; 
Value D10_41372 = ({ Value t78707 = G.DOOMED_95; element(t78707, get(c2_41370, NM(1993), SITE(48878))); });
(void)({ const double t78708 = 0.0; put(c2_41370, get(D10_41372, NM(521), SITE(48879)), Value(t78708)); t78708; });
Value d_41373 = get(get(s2_41369, NM(1990), SITE(48880)), NM(1993), SITE(48881));
if (truthy(d_41373)) {
(void)({ const Value t78709 = global(NM(50), SITE(48882)); ({ const Value t78710[] = {d_41373, made(SHAPE(738), {TX(2798), add(({ const Value t78711[] = {s2_41369}; call(stamp3_41261->v, undefined, t78711, uint32_t(1)); }), Value(1.0))})}; invoke(t78709, NM(443), SITE(48883), t78710, uint32_t(2)); }); });
}
(void)({ const Value t78712[] = {s2_41369, ({ const Value t78713 = element(get(D10_41372, NM(1711), SITE(48884)), where_41371); truthy(t78713) ? t78713 : get(get(D10_41372, NM(1711), SITE(48885)), NM(428), SITE(48886)); }), TX(2799)}; call(note2_41254->v, undefined, t78712, uint32_t(3)); });
return get(D10_41372, NM(1994), SITE(48887));
}
Value w5119(const Call& c) { (void)c; Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41254 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5119(c[0], c[1], c[2], stamp3_41261, note2_41254)); }
// function 156730
Value w5168(const Call& c) { (void)c;   const Value gone2_41513 = c.fn->held_()[0];  Value k_41518 = c[0]; 
return Value(!truthy(({ const Value t79140 = gone2_41513; ({ const Value t79141[] = {k_41518}; invoke(t79140, NM(292), SITE(49360), t79141, uint32_t(1)); }); })));
}
// keepOld 156739
Value f5176(Value c2_41532, Box* bodily_41309, Box* OWNED2_41308, Box* FAULTS2_41251) { 
(void)({ const Value t79168 = made(SHAPE(762), {made(SHAPE(763), {get(get(c2_41532, NM(560), SITE(49387)), NM(1978), SITE(49388))}), get(c2_41532, NM(1977), SITE(49389)), ({ const Value t79166 = get(c2_41532, NM(1976), SITE(49390)); ({ const Value t79167[] = {Value(function(w5177, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41309), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0)}, 2))}; invoke(t79166, NM(52), SITE(49391), t79167, uint32_t(1)); }); })}); set(c2_41532, NM(81), t79168, SITE(49392)); t79168; });
for (Walk t79169(OWNED2_41308->v); t79169.next();) { Value f3_41534 = t79169.now();
if (({ Value t79170 = element(c2_41532, f3_41534); !equal(t79170, ({ 0.0; undefined; })); })) {
(void)({ Value t79173 = get(c2_41532, NM(81), SITE(49394)); ({ const Value t79172 = ({ const Value t79171[] = {element(c2_41532, f3_41534)}; call(global(NM(2038), SITE(49393)), undefined, t79171, uint32_t(1)); }); put(t79173, f3_41534, t79172); t79172; }); });
}
}
return undefined;
}
// function 158895
Value w5305(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41956 = c.fn->held_()[0];  Value c2_41963 = c[0]; 
return ({ const Value t80311 = ({ const Value t80309[] = {get(c2_41963, NM(135), SITE(50367))}; call(G.roadable_5028, undefined, t80309, uint32_t(1)); }); !truthy(t80311) ? t80311 : ({ const Value t80310[] = {s2_41956, c2_41963}; call(G.ready6_5053, undefined, t80310, uint32_t(2)); }); });
}
// listing 159075
Value f5331(Value s2_42041, Value i_42042, Value wear5_42043) { Globals& G = *now_; 
Value w_42044 = ({ const Value t80644 = wear5_42043; !t80644.none() ? t80644 : ({ const Value t80643[] = {Value((0.15 + (0.7 * f5269(s2_42041))))}; call(G.clamp31_4937, undefined, t80643, uint32_t(1)); }); }); Value car3_42045 = f5283(s2_42041, i_42042, w_42044); double v_42046 = f5285(car3_42045); Value blind_42047 = ({ const Value t80645 = get(car3_42045, NM(1976), SITE(50684)); ({ const Value t80646[] = {Value(function(w5332, "", 2, {s2_42041, i_42042}, 2)), Value(0.0)}; invoke(t80645, NM(459), SITE(50685), t80646, uint32_t(2)); }); });
Value mood_42048 = ({ const Value t80647[] = {s2_42041, listed({TX(3206), TX(228), TX(228), TX(3088)})}; call(G.pick4_4946, undefined, t80647, uint32_t(2)); }); Value ask2_42049 = ({ const Value t80648[] = {Value(({ Value t80650 = add(Value(v_42046), blind_42047); (num(t80650) * num((equal(mood_42048, TX(3088)) ? Value(1.02) : ({ const Value t80649[] = {s2_42041, Value(1.06), Value(1.24)}; call(G.between5_4947, undefined, t80649, uint32_t(3)); })))); }))}; call(G.round52_4942, undefined, t80648, uint32_t(1)); });
return made(SHAPE(818), {Value(({ const Value t80651 = s2_42041; const double t80653 = num(get(t80651, NM(49), SITE(50686))); const double t80654 = (t80653 + 1.0); set(t80651, NM(49), Value(t80654), SITE(50687)); t80653; })), car3_42045, ask2_42049, mood_42048, ({ Value t80656 = add(({ const Value t80655[] = {s2_42041}; call(G.stamp2_5055, undefined, t80655, uint32_t(1)); }), Value(1.0)); add(t80656, Value(std::floor((f5269(s2_42041) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5334(s2_42041, i_42042, mood_42048)});
}
// without4 161211
Value f5468(Value s2_42551) { Globals& G = *now_; 
Value swap3_42552 = Value(function(w5469, "swap3", 1, {}, 2)); Value e_42553 = get(s2_42551, NM(2098), SITE(52821));
(void)({ const Value t82746 = get(s2_42551, NM(1417), SITE(52822)); ({ const Value t82747[] = {swap3_42552}; invoke(t82746, NM(21), SITE(52823), t82747, uint32_t(1)); }); });
(void)f5469(get(s2_42551, NM(2090), SITE(52824)));
(void)({ const Value t82750 = ({ const Value t82748 = get(s2_42551, NM(1782), SITE(52825)); ({ const Value t82749[] = {Value(function(w5470, "", 1, {}, 2))}; invoke(t82748, NM(52), SITE(52826), t82749, uint32_t(1)); }); }); set(s2_42551, NM(1782), t82750, SITE(52827)); t82750; });
(void)({ const Value t82754 = ({ const Value t82752 = ({ const Value t82751 = get(s2_42551, NM(2095), SITE(52828)); truthy(t82751) ? t82751 : Value(array()); }); ({ const Value t82753[] = {Value(function(w5471, "", 1, {}, 2))}; invoke(t82752, NM(52), SITE(52829), t82753, uint32_t(1)); }); }); set(s2_42551, NM(2095), t82754, SITE(52830)); t82754; });
(void)({ const Value t82758 = ({ const Value t82756 = ({ const Value t82755 = get(s2_42551, NM(428), SITE(52831)); truthy(t82755) ? t82755 : Value(array()); }); ({ const Value t82757[] = {Value(function(w5472, "", 1, {}, 2))}; invoke(t82756, NM(52), SITE(52832), t82757, uint32_t(1)); }); }); set(s2_42551, NM(428), t82758, SITE(52833)); t82758; });
if (!truthy(get(get(s2_42551, NM(1990), SITE(52834)), NM(403), SITE(52835)))) {
{
(void)({ const double t82759 = 1.0; set(get(s2_42551, NM(1990), SITE(52836)), NM(403), Value(t82759), SITE(52837)); t82759; });
for (Walk t82760(listed({TX(3663), TX(3664), TX(2793), TX(3665), TX(3223), TX(921)})); t82760.next();) { Value k_42559 = t82760.now();
if (truthy(element(s2_42551, k_42559))) {
(void)({ const Value t82762 = ({ const Value t82761[] = {element(s2_42551, k_42559)}; call(G.renamed_5183, undefined, t82761, uint32_t(1)); }); put(s2_42551, k_42559, t82762); t82762; });
}
}
}
}
if (truthy(({ const Value t82769 = ({ const Value t82763 = e_42553; !truthy(t82763) ? t82763 : Value(equal(get(e_42553, NM(56), SITE(52838)), TX(3216))); }); !truthy(t82769) ? t82769 : ({ const Value t82768 = ({ const Value t82764 = G.GONE_4643; ({ const Value t82765[] = {get(e_42553, NM(937), SITE(52839))}; invoke(t82764, NM(57), SITE(52840), t82765, uint32_t(1)); }); }); truthy(t82768) ? t82768 : ({ const Value t82766 = G.GONE_4643; ({ const Value t82767[] = {get(e_42553, NM(2171), SITE(52841))}; invoke(t82766, NM(57), SITE(52842), t82767, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t82770 = 5.0; set(e_42553, NM(937), Value(t82770), SITE(52843)); t82770; });
(void)({ const double t82771 = 23.0; set(e_42553, NM(2171), Value(t82771), SITE(52844)); t82771; });
(void)({ const Value t82774 = ({ const Value t82772 = get(e_42553, NM(2164), SITE(52845)); ({ const Value t82773[] = {Value(function(w5473, "", 1, {}, 2))}; invoke(t82772, NM(16), SITE(52846), t82773, uint32_t(1)); }); }); set(e_42553, NM(2164), t82774, SITE(52847)); t82774; });
}
}
(void)({ const Value t82775 = G.TALE_5208; ({ const Value t82776[] = {s2_42551}; invoke(t82775, NM(1215), SITE(52848), t82776, uint32_t(1)); }); });
return s2_42551;
}
// function 162318
Value w5551(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p2_42857 = c[0]; 
return ({ const Value t83605[] = {p2_42857, made(SHAPE(880), {Value(equal(get(s2_42816, NM(2234), SITE(53460)), TX(701)))})}; call(G.pegboard_1719, undefined, t83605, uint32_t(2)); });
}
// function 162322
Value w5556(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p2_42862 = c[0]; 
(void)({ const Value t83612[] = {p2_42862, listed({listed({TX(3867), Value(0.295), Value(0.052), TX(3868)}), listed({TX(3869), Value(0.242), Value(0.052), TX(3868)}), listed({Value(toStr(({ const Value t83613 = get(s2_42816, NM(2111), SITE(53468)); !t83613.none() ? t83613 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3729)})}), made(SHAPE(881), {Value(0.62), Value(0.36), TX(3870), TX(3871)})}; call(G.plate3_1729, undefined, t83612, uint32_t(3)); });
(void)({ const Value t83614 = p2_42862; ({ const Value t83615[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3872)}; invoke(t83614, NM(236), SITE(53469), t83615, uint32_t(3)); }); });
return undefined;
}
// bury 162408
Value f5587(Value m3_42916, double y_42917, Value f3_42918, double rot_42919, double sc_42920, Value p_42902, Value X_42905, Value g_42906, Value k_42904) { if (missing(rot_42919)) rot_42919 = 0.0; if (missing(sc_42920)) sc_42920 = 1.0; 
return ({ const Value t83756 = p_42902; ({ const Value t83757[] = {({ const Value t83758[] = {m3_42916}; call(X_42905, undefined, t83758, uint32_t(1)); }), add(g_42906, Value((y_42917 * num(k_42904)))), Value(function(w5588, "", 1, {f3_42918, Value(rot_42919), Value(sc_42920)}, 2))}; invoke(t83756, NM(53), SITE(53543), t83757, uint32_t(3)); }); });
}
// still8 163542
Value f5662(Value x_43213, Value V4_43214, Value P15_43215, Value s2_43216) { Globals& G = *now_; 
const Value t84297 = V4_43214; needObject(t84297); Value k_43217 = get(t84297, NM(158), SITE(53907)); Value X_43218 = get(t84297, NM(108), SITE(53908)); Value g_43219 = get(t84297, NM(8), SITE(53909)); Value w_43220 = get(t84297, NM(4), SITE(53910)); Value h4_43221 = get(t84297, NM(197), SITE(53911)); Value B13_43222 = get(V4_43214, NM(113), SITE(53912)); Value p_43223 = ({ const Value t84298[] = {x_43213, k_43217}; construct(G.Pen2_1684, t84298, uint32_t(2)); }); Value R4_43224 = ({ const Value t84299[] = {Value(29.0)}; call(G.rng3_5298, undefined, t84299, uint32_t(1)); }); double top3_43225 = (num(B13_43222) - (G.HIGH6_5291 * num(k_43217))); double y02_43226 = Jmax(0.0, top3_43225);
Value G17_43227 = undefined;
{ double a2_43232 = ((-0.2) * num(k_43217));
for (; less(Value(a2_43232), w_43220, 0); ) {
{
double b_43233 = ((0.11 + (num(call(R4_43224, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_43217)); Value u_43234 = call(R4_43224, undefined, nullptr, uint32_t(0));
(void)({ const Value t84301 = glue({TX(2448), Value(double(i32((88.0 + (num(u_43234) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_43234) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_43234) * 13.0))) | i32(0.0))), TX(21)}); set(x_43213, NM(25), t84301, SITE(53913)); t84301; });
(void)({ const Value t84302 = x_43213; ({ const Value t84303[] = {Value(a2_43232), Value(y02_43226), Value(b_43233), Value((num(B13_43222) - y02_43226))}; invoke(t84302, NM(44), SITE(53914), t84303, uint32_t(4)); }); });
(void)({ const Value t84304 = TX(3997); set(x_43213, NM(25), t84304, SITE(53915)); t84304; });
(void)({ const Value t84305 = x_43213; ({ const Value t84306[] = {Value(({ double t84307 = (a2_43232 + b_43233); (t84307 - Jmax(1.0, (0.008 * num(k_43217)))); })), Value(y02_43226), Value(Jmax(1.0, (0.008 * num(k_43217)))), Value((num(B13_43222) - y02_43226))}; invoke(t84305, NM(44), SITE(53916), t84306, uint32_t(4)); }); });
{ double n3_43235 = 0.0;
for (; (n3_43235 < 3.0); (n3_43235 = (n3_43235 + 1.0))) {
{
double q3_43236 = (y02_43226 + ({ Value t84309 = call(R4_43224, undefined, nullptr, uint32_t(0)); (num(t84309) * (num(B13_43222) - y02_43226)); }));
(void)({ const Value t84310 = TX(3998); set(x_43213, NM(25), t84310, SITE(53917)); t84310; });
(void)({ const Value t84311 = x_43213; invoke(t84311, NM(174), SITE(53918), nullptr, uint32_t(0)); });
(void)({ const Value t84312 = x_43213; ({ const Value t84313[] = {Value(({ double t84314 = a2_43232; (t84314 + (b_43233 * (0.3 + (0.4 * num(call(R4_43224, undefined, nullptr, uint32_t(0))))))); })), Value(q3_43236), Value((0.012 * num(k_43217))), Value((0.02 * num(k_43217))), Value(0.0), Value(0.0), G.TAU72_5282}; invoke(t84312, NM(175), SITE(53919), t84313, uint32_t(7)); }); });
(void)({ const Value t84315 = x_43213; invoke(t84315, NM(176), SITE(53920), nullptr, uint32_t(0)); });
}
} }
(void)(a2_43232 = (a2_43232 + b_43233));
}
} }
(void)(G17_43227 = ({ const Value t84316 = x_43213; ({ const Value t84317[] = {Value(0.0), Value(y02_43226), Value(0.0), B13_43222}; invoke(t84316, NM(280), SITE(53921), t84317, uint32_t(4)); }); }));
(void)({ const Value t84318 = G17_43227; ({ const Value t84319[] = {Value(0.0), TX(3999)}; invoke(t84318, NM(43), SITE(53922), t84319, uint32_t(2)); }); });
(void)({ const Value t84320 = G17_43227; ({ const Value t84321[] = {Value(0.4), TX(4000)}; invoke(t84320, NM(43), SITE(53923), t84321, uint32_t(2)); }); });
(void)({ const Value t84322 = G17_43227; ({ const Value t84323[] = {Value(1.0), TX(4001)}; invoke(t84322, NM(43), SITE(53924), t84323, uint32_t(2)); }); });
(void)({ const Value t84324 = G17_43227; set(x_43213, NM(25), t84324, SITE(53925)); t84324; });
(void)({ const Value t84325 = x_43213; ({ const Value t84326[] = {Value(0.0), Value(y02_43226), w_43220, Value((num(B13_43222) - y02_43226))}; invoke(t84325, NM(44), SITE(53926), t84326, uint32_t(4)); }); });
(void)({ const Value t84327 = p_43223; ({ const Value t84328[] = {Value(0.0), B13_43222, Value(function(w5663, "", 1, {w_43220, k_43217}, 2))}; invoke(t84327, NM(53), SITE(53927), t84328, uint32_t(3)); }); });
if ((top3_43225 > 0.0)) {
{
(void)({ const Value t84329 = TX(4002); set(x_43213, NM(25), t84329, SITE(53928)); t84329; });
(void)({ const Value t84330 = x_43213; ({ const Value t84331[] = {Value(0.0), Value(0.0), w_43220, Value(top3_43225)}; invoke(t84330, NM(44), SITE(53929), t84331, uint32_t(4)); }); });
(void)({ const Value t84332 = p_43223; ({ const Value t84333[] = {Value(0.0), Value(top3_43225), Value(function(w5664, "", 1, {w_43220, k_43217, Value(top3_43225), X_43218, P15_43215}, 2))}; invoke(t84332, NM(53), SITE(53930), t84333, uint32_t(3)); }); });
if ((top3_43225 > (0.55 * num(k_43217)))) {
(void)({ const Value t84334 = p_43223; ({ const Value t84335[] = {({ const Value t84336[] = {Value((num(get(P15_43215, NM(154), SITE(53931))) - 1.9))}; call(X_43218, undefined, t84336, uint32_t(1)); }), Value((top3_43225 - (0.15 * num(k_43217)))), Value(function(w5665, "", 1, {}, 2))}; invoke(t84334, NM(53), SITE(53932), t84335, uint32_t(3)); }); });
}
}
}
(void)({ const Value t84337 = p_43223; ({ const Value t84338[] = {Value(0.0), Value(top3_43225), Value(function(w5666, "", 1, {w_43220, k_43217, X_43218, P15_43215}, 2))}; invoke(t84337, NM(53), SITE(53933), t84338, uint32_t(3)); }); });
(void)({ const Value t84339 = p_43223; ({ const Value t84340[] = {Value(0.0), Value((num(g_43219) - (G.BEAM2_5296 * num(k_43217)))), Value(function(w5667, "", 1, {w_43220, k_43217, X_43218, P15_43215}, 2))}; invoke(t84339, NM(53), SITE(53934), t84340, uint32_t(3)); }); });
(void)(G17_43227 = ({ const Value t84341 = x_43213; ({ const Value t84342[] = {Value(0.0), B13_43222, Value(0.0), g_43219}; invoke(t84341, NM(280), SITE(53935), t84342, uint32_t(4)); }); }));
(void)({ const Value t84343 = G17_43227; ({ const Value t84344[] = {Value(0.0), TX(4003)}; invoke(t84343, NM(43), SITE(53936), t84344, uint32_t(2)); }); });
(void)({ const Value t84345 = G17_43227; ({ const Value t84346[] = {Value(1.0), TX(4004)}; invoke(t84345, NM(43), SITE(53937), t84346, uint32_t(2)); }); });
(void)({ const Value t84347 = G17_43227; set(x_43213, NM(25), t84347, SITE(53938)); t84347; });
(void)({ const Value t84348 = x_43213; ({ const Value t84349[] = {Value(0.0), B13_43222, w_43220, Value((num(g_43219) - num(B13_43222)))}; invoke(t84348, NM(44), SITE(53939), t84349, uint32_t(4)); }); });
{ double r_43249 = 0.0;
for (; (r_43249 < 4.0); (r_43249 = (r_43249 + 1.0))) {
{ double a2_43250 = 0.0;
for (; less(Value(a2_43250), w_43220, 0); (void)(a2_43250 = ({ double t84351 = a2_43250; (t84351 + (0.16 * num(k_43217))); }))) {
{
(void)({ const Value t84353 = glue({TX(89), (less(call(R4_43224, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4005) : TX(4006)), TX(1), Value((0.08 + (num(call(R4_43224, undefined, nullptr, uint32_t(0))) * 0.12))), TX(21)}); set(x_43213, NM(25), t84353, SITE(53940)); t84353; });
(void)({ const Value t84354 = x_43213; ({ const Value t84355[] = {Value((({ double t84356 = a2_43250; (t84356 + (truthy(double(i32(r_43249) & i32(1.0))) ? (0.08 * num(k_43217)) : 0.0)); }) + 0.5)), add(add(B13_43222, Value((({ double t84357 = r_43249; (t84357 * (num(g_43219) - num(B13_43222))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_43217)) - 1.0)), Value((((num(g_43219) - num(B13_43222)) / 4.0) - 1.0))}; invoke(t84354, NM(44), SITE(53941), t84355, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t84358 = TX(4007); set(x_43213, NM(25), t84358, SITE(53942)); t84358; });
for (Walk t84359(listed({listed({add(get(P15_43215, NM(154), SITE(53943)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_43215, NM(154), SITE(53944))) - 0.9)), Value(0.18)})})); t84359.next();) { const Value t84360 = listOf(t84359.now()); Value a2_43251 = element(t84360, 0.0); Value r_43252 = element(t84360, 1.0);
{
(void)({ const Value t84361 = x_43213; invoke(t84361, NM(174), SITE(53945), nullptr, uint32_t(0)); });
(void)({ const Value t84362 = x_43213; ({ const Value t84363[] = {({ const Value t84364[] = {a2_43251}; call(X_43218, undefined, t84364, uint32_t(1)); }), Value((num(g_43219) - (0.17 * num(k_43217)))), Value((num(r_43252) * num(k_43217))), Value((0.05 * num(k_43217))), Value(0.0), Value(0.0), G.TAU72_5282}; invoke(t84362, NM(175), SITE(53946), t84363, uint32_t(7)); }); });
(void)({ const Value t84365 = x_43213; invoke(t84365, NM(176), SITE(53947), nullptr, uint32_t(0)); });
}
}
(void)(G17_43227 = ({ const Value t84366 = x_43213; ({ const Value t84367[] = {Value(0.0), g_43219, Value(0.0), h4_43221}; invoke(t84366, NM(280), SITE(53948), t84367, uint32_t(4)); }); }));
(void)({ const Value t84368 = G17_43227; ({ const Value t84369[] = {Value(0.0), TX(4008)}; invoke(t84368, NM(43), SITE(53949), t84369, uint32_t(2)); }); });
(void)({ const Value t84370 = G17_43227; ({ const Value t84371[] = {Value(1.0), TX(4009)}; invoke(t84370, NM(43), SITE(53950), t84371, uint32_t(2)); }); });
(void)({ const Value t84372 = G17_43227; set(x_43213, NM(25), t84372, SITE(53951)); t84372; });
(void)({ const Value t84373 = x_43213; ({ const Value t84374[] = {Value(0.0), g_43219, w_43220, Value((num(h4_43221) - num(g_43219)))}; invoke(t84373, NM(44), SITE(53952), t84374, uint32_t(4)); }); });
{ double n3_43253 = double(i32(((num(w_43220) * (num(h4_43221) - num(g_43219))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t84376 = n3_43253; n3_43253 = (t84376 - 1.0); t84376; })); ) {
{
(void)({ const Value t84378 = ({ Value t84377 = listed({TX(3904), TX(3905), TX(3906)}); element(t84377, Jmod(n3_43253, 3.0)); }); set(x_43213, NM(25), t84378, SITE(53953)); t84378; });
double r_43254 = (0.6 + (num(call(R4_43224, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t84379 = x_43213; ({ const Value t84380[] = {Value((num(call(R4_43224, undefined, nullptr, uint32_t(0))) * num(w_43220))), ({ Value t84382 = add(g_43219, Value((0.12 * num(k_43217)))); add(t84382, Value(({ Value t84381 = call(R4_43224, undefined, nullptr, uint32_t(0)); (num(t84381) * (num(h4_43221) - num(g_43219))); }))); }), Value((r_43254 * 1.7)), Value(r_43254)}; invoke(t84379, NM(44), SITE(53954), t84380, uint32_t(4)); }); });
}
} }
{ double a2_43255 = 0.0;
for (; less(Value(a2_43255), w_43220, 0); (void)(a2_43255 = ({ double t84383 = a2_43255; (t84383 + (0.085 * num(k_43217))); }))) {
{
Value u_43256 = call(R4_43224, undefined, nullptr, uint32_t(0));
(void)({ const Value t84385 = glue({TX(2448), Value(double(i32((104.0 + (num(u_43256) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_43256) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_43256) * 14.0))) | i32(0.0))), TX(21)}); set(x_43213, NM(25), t84385, SITE(53955)); t84385; });
(void)({ const Value t84386 = x_43213; ({ const Value t84387[] = {Value((a2_43255 + 0.5)), g_43219, Value(((0.085 * num(k_43217)) - 1.0)), Value((0.11 * num(k_43217)))}; invoke(t84386, NM(44), SITE(53956), t84387, uint32_t(4)); }); });
}
} }
(void)({ const Value t84388 = TX(4010); set(x_43213, NM(25), t84388, SITE(53957)); t84388; });
(void)({ const Value t84389 = x_43213; ({ const Value t84390[] = {Value(0.0), g_43219, w_43220, Value(1.0)}; invoke(t84389, NM(44), SITE(53958), t84390, uint32_t(4)); }); });

(void)({ Value t84391 = add(get(P15_43215, NM(152), SITE(53959)), Value(1.0)); f5668(t84391, 0.36, Value(function(w5670, "", 1, {}, 2)), 0.2, MISSING, p_43223, X_43218, g_43219, k_43217); });
(void)({ double t84392 = (num(get(P15_43215, NM(198), SITE(53960))) - 1.1); f5668(Value(t84392), 0.4, Value(function(w5672, "", 1, {}, 2)), 0.2, 1.2, p_43223, X_43218, g_43219, k_43217); });
(void)({ const Value t84393[] = {p_43223, V4_43214, P15_43215, s2_43216}; call(G.burrow_5321, undefined, t84393, uint32_t(4)); });

(void)f5674(TX(3985), Value(function(w5675, "", 1, {}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
(void)f5674(TX(3986), Value(function(w5676, "", 1, {}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
(void)f5674(TX(3987), Value(function(w5678, "", 1, {s2_43216}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
(void)f5674(TX(3988), Value(function(w5679, "", 1, {}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
(void)f5674(TX(3989), Value(function(w5681, "", 1, {s2_43216}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
(void)f5674(TX(661), Value(function(w5682, "", 1, {}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
(void)f5674(TX(3984), Value(function(w5684, "", 1, {}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
(void)f5674(TX(3994), Value(function(w5687, "", 1, {}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
Value q2_43231 = f5673(TX(3990), P15_43215);
(void)({ const Value t84394 = p_43223; ({ const Value t84395[] = {({ const Value t84396[] = {add(get(q2_43231, NM(7), SITE(53961)), Value(0.21))}; call(X_43218, undefined, t84396, uint32_t(1)); }), B13_43222, Value(function(w5690, "", 1, {}, 2))}; invoke(t84394, NM(53), SITE(53962), t84395, uint32_t(3)); }); });
(void)f5674(TX(3992), Value(function(w5691, "", 1, {s2_43216}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
(void)f5674(TX(3993), Value(function(w5692, "", 1, {s2_43216}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
(void)f5674(TX(3996), Value(function(w5693, "", 1, {}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
(void)f5674(TX(3995), Value(function(w5694, "", 1, {s2_43216}, 2)), p_43223, X_43218, B13_43222, k_43217, P15_43215);
if (truthy(({ const Value t84397 = get(s2_43216, NM(291), SITE(53963)); !truthy(t84397) ? t84397 : f5673(TX(3992), P15_43215); }))) {
(void)({ const Value t84398 = p_43223; ({ const Value t84399[] = {({ const Value t84400[] = {add(get(f5673(TX(3992), P15_43215), NM(7), SITE(53964)), Value(1.06))}; call(X_43218, undefined, t84400, uint32_t(1)); }), Value((num(B13_43222) - (0.03 * num(k_43217)))), Value(function(w5695, "", 1, {}, 2))}; invoke(t84398, NM(53), SITE(53965), t84399, uint32_t(3)); }); });
}
if (!truthy(get(P15_43215, NM(675), SITE(53966)))) {
(void)({ const Value t84401[] = {p_43223, V4_43214, P15_43215, s2_43216}; call(G.parked_5322, undefined, t84401, uint32_t(4)); });
}
(void)({ const Value t84402[] = {p_43223, V4_43214, P15_43215, s2_43216}; call(G.cups_5320, undefined, t84402, uint32_t(4)); });
return undefined;
}
Value w5662(const Call& c) { (void)c;  return Value(f5662(c[0], c[1], c[2], c[3])); }
// function 164577
Value w5756(const Call& c) { (void)c;   const Value d_43502 = c.fn->held_()[0]; const Value dim15_43503 = c.fn->held_()[1];  Value p2_43561 = c[0]; 
(void)({ const Value t85238 = p2_43561; ({ const Value t85239[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(233)}; invoke(t85238, NM(152), SITE(54419), t85239, uint32_t(5)); }); });
(void)({ const Value t85240 = p2_43561; ({ const Value t85241[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_43502, Value(0.4), 0) ? TX(4160) : ({ const Value t85242[] = {TX(4161)}; call(dim15_43503, undefined, t85242, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t85240, NM(152), SITE(54420), t85241, uint32_t(7)); }); });
if (less(d_43502, Value(0.4), 0)) {
(void)({ const Value t85243 = p2_43561; ({ const Value t85244[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t85243, NM(329), SITE(54421), t85244, uint32_t(5)); }); });
}
return undefined;
}
// function 165480
Value w5837(const Call& c) { (void)c;     Value p2_43769 = c[0]; 
return ({ const Value t86079 = p2_43769; ({ const Value t86080[] = {Value(0.0), Value(0.0), Value(function(w5838, "", 1, {}, 2))}; invoke(t86079, NM(447), SITE(54826), t86080, uint32_t(3)); }); });
}
// function 166536
Value w5894(const Call& c) { (void)c;   const Value X_43926 = c.fn->held_()[0];  Value p_43933 = c[0]; 
return ({ const Value t86582 = p_43933; ({ const Value t86583[] = {X_43926, Value(0.19), Value(function(w5895, "", 1, {}, 2))}; invoke(t86582, NM(447), SITE(55068), t86583, uint32_t(3)); }); });
}
// function 167520
Value w6135(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44776 = c.fn->held_()[0]; const double y_44777 = num(c.fn->held_()[1]); const Value t_44779 = c.fn->held_()[2]; const bool w_44782 = truthy(c.fn->held_()[3]); const Value a2_44781 = c.fn->held_()[4];  Value p_44783 = c[0]; 
(void)({ const Value t88050 = p_44783; ({ const Value t88051[] = {X_44776, Value(y_44777), Value(0.17), Value(0.1), glue({TX(4562), Value((0.85 * (1.0 - num(({ const Value t88052[] = {t_44779, Value(1.0), Value(3.2)}; call(G.S21_5483, undefined, t88052, uint32_t(3)); }))))), TX(21)}), Value(0.0)}; invoke(t88050, NM(231), SITE(56039), t88051, uint32_t(6)); }); });
if (w_44782) {
(void)({ const Value t88053 = p_44783; ({ const Value t88054[] = {Value((num(a2_44781) - 0.07)), Value((y_44777 - 0.035)), Value(0.14), Value(0.07), TX(4563), Value(1.0), Value(0.01)}; invoke(t88053, NM(152), SITE(56040), t88054, uint32_t(7)); }); });
}
if (w_44782) {
{ double n3_44784 = 0.0;
for (; (n3_44784 < 6.0); (n3_44784 = (n3_44784 + 1.0))) {
{
Value f3_44785 = f60(t_44779, 1.7, n3_44784, Value(6.0), undefined);
(void)({ const Value t88056 = p_44783; ({ const Value t88057[] = {add(X_44776, Value((0.2 * std::sin((n3_44784 * 7.0))))), Value((y_44777 - (num(f3_44785) * (y_44777 - 0.02)))), Value(0.007), glue({TX(4564), Value((0.8 * (1.0 - num(f3_44785)))), TX(21)}), Value(0.0)}; invoke(t88056, NM(137), SITE(56041), t88057, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// start2 170211
Value f6226(Value c2_45192, Value d_45193) { Globals& G = *now_; 
Value a2_45194 = f6154(TX(2787), ({ Obj* t88827 = object(8); copyInto(t88827, c2_45192); t88827->put(NM(936), ({ const Value t88828[] = {get(d_45193, NM(435), SITE(56610))}; call(G.HOST_5556, undefined, t88828, uint32_t(1)); })); t88827->put(NM(435), get(d_45193, NM(435), SITE(56611))); t88827->put(NM(1049), get(d_45193, NM(1049), SITE(56612))); t88827->put(NM(2258), get(d_45193, NM(2258), SITE(56613))); t88827->put(NM(2259), get(d_45193, NM(2259), SITE(56614))); t88827->put(NM(360), Value(1.0)); t88827->put(NM(579), get(d_45193, NM(579), SITE(56615))); Value{t88827}; })); Value said_45195 = Value(object());
return ({ Obj* t88829 = object(4); copyInto(t88829, a2_45194); t88829->put(NM(579), get(d_45193, NM(579), SITE(56616))); t88829->put(NM(261), ({ const Value t88832 = ({ const Value t88830 = get(a2_45194, NM(261), SITE(56617)); ({ const Value t88831[] = {Value(function(w6227, "", 1, {said_45195, d_45193}, 2))}; invoke(t88830, NM(16), SITE(56618), t88831, uint32_t(1)); }); }); ({ const Value t88833[] = {Value(function(w6229, "", 1, {d_45193}, 2))}; invoke(t88832, NM(52), SITE(56619), t88833, uint32_t(1)); }); })); t88829->put(NM(971), Value((num(get(a2_45194, NM(58), SITE(56620))) - 0.05))); Value{t88829}; });
}
// watch 127
Value w6441(const Call& c) { (void)c;      
return undefined;
}
// layer 383
Value w6459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_45961 = c[0]; 
if (truthy(({ const bool t91790 = !truthy(get(self, NM(562), SITE(59681))); t91790 ? Value(t91790) : get(self, NM(2417), SITE(59682)); }))) {
{
Value b_45962 = ({ const Value t91792 = self; Value t91791 = get(t91792, NM(562), SITE(59683)); if (!truthy(t91791)) { t91791 = ({ const Value t91793 = global(NM(5), SITE(59685)); ({ const Value t91794[] = {TX(18)}; invoke(t91793, NM(39), SITE(59686), t91794, uint32_t(1)); }); }); set(t91792, NM(562), t91791, SITE(59684)); } t91791; });
(void)({ const Value t91795 = get(get(self, NM(339), SITE(59687)), NM(27), SITE(59688)); set(b_45962, NM(27), t91795, SITE(59689)); t91795; });
(void)({ const Value t91796 = get(get(self, NM(339), SITE(59690)), NM(40), SITE(59691)); set(b_45962, NM(40), t91796, SITE(59692)); t91796; });
Value x_45963 = ({ const Value t91797 = b_45962; ({ const Value t91798[] = {TX(19), get(self, NM(818), SITE(59693))}; invoke(t91797, NM(41), SITE(59694), t91798, uint32_t(2)); }); });
(void)({ const Value t91799 = x_45963; invoke(t91799, NM(31), SITE(59695), nullptr, uint32_t(0)); });
(void)({ const Value t91800 = x_45963; ({ const Value t91801[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t91800, NM(1069), SITE(59696), t91801, uint32_t(6)); }); });
(void)({ const Value t91802 = x_45963; ({ const Value t91803[] = {Value(0.0), Value(0.0), get(b_45962, NM(27), SITE(59697)), get(b_45962, NM(40), SITE(59698))}; invoke(t91802, NM(1822), SITE(59699), t91803, uint32_t(4)); }); });
(void)({ const Value t91804 = x_45963; ({ const Value t91805[] = {get(self, NM(232), SITE(59700)), Value(0.0), Value(0.0), get(self, NM(232), SITE(59701)), Value(0.0), Value(0.0)}; invoke(t91804, NM(1069), SITE(59702), t91805, uint32_t(6)); }); });
(void)({ const Value t91806[] = {x_45963}; call(paint4_45961, undefined, t91806, uint32_t(1)); });
(void)({ const Value t91807 = x_45963; invoke(t91807, NM(38), SITE(59703), nullptr, uint32_t(0)); });
(void)({ const bool t91808 = false; set(self, NM(2417), Value(t91808), SITE(59704)); t91808; });
}
}
(void)({ const Value t91809 = get(self, NM(7), SITE(59705)); invoke(t91809, NM(31), SITE(59706), nullptr, uint32_t(0)); });
(void)({ const Value t91810 = get(self, NM(7), SITE(59707)); ({ const Value t91811[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t91810, NM(1069), SITE(59708), t91811, uint32_t(6)); }); });
(void)({ const Value t91812 = get(self, NM(7), SITE(59709)); ({ const Value t91813[] = {get(self, NM(562), SITE(59710)), Value(0.0), Value(0.0)}; invoke(t91812, NM(46), SITE(59711), t91813, uint32_t(3)); }); });
(void)({ const Value t91814 = get(self, NM(7), SITE(59712)); invoke(t91814, NM(38), SITE(59713), nullptr, uint32_t(0)); });
return undefined;
}
// flank 663
Value w6498(const Call& c) { Globals& G = *now_; (void)c;     Value w_46095 = c[0]; 
return (truthy(get(G.HUD_63, NM(233), SITE(59965))) ? Value(0.0) : (truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0))) ? call(G.slim_69, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_59, NM(2421), SITE(59964))) ? ({ const Value t92072[] = {Value((num(w_46095) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t92072, uint32_t(3)); }) : (truthy(({ const Value t92074 = get(G.low_60, NM(2421), SITE(59963)); !truthy(t92074) ? t92074 : call(G.there_61, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t92073[] = {Value((num(w_46095) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92073, uint32_t(3)); }) : Value(0.0)))));
}
// function 978
Value w6547(const Call& c) { (void)c;     Value d_46319 = c[0]; 
return get(d_46319, NM(1), SITE(60400));
}
// bend 1221
Value w6584(const Call& c) { (void)c;     Value r_46533 = c[0]; 
double m3_46534 = ((std::ceil(((num(r_46533) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_46534), Value(118.0)})});
}
// live 1458
Value w6604(const Call& c) { (void)c;   const Value fuel2_46403 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value volt2_46405 = c.fn->held_()[3]; const Value SOFT9_46415 = c.fn->held_()[4];  Value p_46628 = c[0]; Value S37_46629 = c[1]; Value D10_46630 = c[2]; Value v_46631 = c[3]; 
Value t_46632 = get(v_46631, NM(147), SITE(60846));
double y_46633 = (12.0 - (76.0 * num(({ const Value t93251[] = {t_46632, D10_46630}; call(fuel2_46403, undefined, t93251, uint32_t(2)); }))));
(void)({ const Value t93252 = p_46628; ({ const Value t93253[] = {Value(81.0), Value((y_46633 - 1.4)), Value(12.0), Value(2.8), TX(5359)}; invoke(t93252, NM(229), SITE(60847), t93253, uint32_t(5)); }); });
(void)({ const Value t93254 = p_46628; ({ const Value t93255[] = {Value(114.0), Value((-34.0)), ({ const Value t93256[] = {Value(((-44.0) + (88.0 * num(({ const Value t93257[] = {({ const Value t93258[] = {t_46632}; call(volt2_46405, undefined, t93258, uint32_t(1)); })}; call(clamp54_46399, undefined, t93257, uint32_t(1)); })))))}; call(clk2_46397, undefined, t93256, uint32_t(1)); }), TX(990), Value(25.0), Value(1.8), TX(5353), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t93254, NM(579), SITE(60848), t93255, uint32_t(9)); }); });
(void)({ const Value t93259 = p_46628; ({ const Value t93260[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5360), ({ const Value t93261 = get(v_46631, NM(126), SITE(60849)); !truthy(t93261) ? t93261 : Value(!truthy(get(t_46632, NM(2378), SITE(60850)))); }), TX(5349)}; invoke(t93259, NM(272), SITE(60851), t93260, uint32_t(6)); }); });
(void)f6566(p_46628, get(v_46631, NM(927), SITE(60852)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5353), TX(5361), SOFT9_46415);
(void)({ const Value t93262 = p_46628; ({ const Value t93263[] = {get(v_46631, NM(2574), SITE(60853)), Value((-34.0)), Value(50.4), Value(7.0), TX(5356), made(SHAPE(1162), {Value(1.0), Value(40.0)})}; invoke(t93262, NM(37), SITE(60854), t93263, uint32_t(6)); }); });
(void)({ const Value t93264 = p_46628; ({ const Value t93265[] = {get(v_46631, NM(35), SITE(60855)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t93266 = v_46631; ({ const Value t93267[] = {TX(5353), TX(5362)}; invoke(t93266, NM(254), SITE(60856), t93267, uint32_t(2)); }); }), ({ Obj* t93268 = object(2); copyInto(t93268, SOFT9_46415); t93268->put(NM(2518), Value(18.0)); Value{t93268}; })}; invoke(t93264, NM(2565), SITE(60857), t93265, uint32_t(6)); }); });
(void)({ const Value t93269 = p_46628; ({ const Value t93270[] = {Value((-34.0)), Value((-14.0)), ({ const Value t93271 = p_46628; ({ const Value t93272[] = {S37_46629, get(v_46631, NM(0), SITE(60858))}; invoke(t93271, NM(1411), SITE(60859), t93272, uint32_t(2)); }); }), TX(990), Value(62.0), Value(2.8), TX(5363), Value(12.0)}; invoke(t93269, NM(579), SITE(60860), t93270, uint32_t(8)); }); });
(void)({ const Value t93273 = p_46628; ({ const Value t93274[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5357)}; invoke(t93273, NM(246), SITE(60861), t93274, uint32_t(4)); }); });
return undefined;
}
// function 1807
Value w6623(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46791 = c.fn->held_()[0]; const Value N8_46796 = c.fn->held_()[1];  Value f3_46800 = c[0]; Value i_46801 = c[1]; 
return ({ const Value t93766 = p_46791; ({ const Value t93767[] = {element(element(get(self, NM(1182), SITE(61145)), i_46801), 0.0), element(element(get(self, NM(1182), SITE(61146)), i_46801), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_46800, N8_46796}; invoke(t93766, NM(2571), SITE(61147), t93767, uint32_t(7)); }); });
}
// back 4640
Value w6859(const Call& c) { Globals& G = *now_; (void)c;     Value p_48296 = c[0]; Value S37_48297 = c[1]; 
(void)({ const Value t96994 = p_48296; ({ const Value t96995[] = {Value(0.0), Value(0.0), Value(100.0), TX(5866)}; invoke(t96994, NM(246), SITE(63111), t96995, uint32_t(4)); }); });
(void)({ const Value t96996 = p_48296; ({ const Value t96997[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t96998 = p_48296; ({ const Value t96999[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5230), TX(5330), TX(5641)}; invoke(t96998, NM(1092), SITE(63112), t96999, uint32_t(7)); }); })}; invoke(t96996, NM(246), SITE(63113), t96997, uint32_t(4)); }); });
{ double i_48298 = 0.0;
for (; (i_48298 < 4.0); (i_48298 = (i_48298 + 1.0))) {
(void)({ const Value t97001 = p_48296; ({ const Value t97002[] = {Value(0.0), Value((i_48298 * 0.4)), Value((96.0 - (i_48298 * 2.7))), Value(1.0), glue({TX(1583), Value((0.04 + (i_48298 * 0.02))), TX(21)})}; invoke(t97001, NM(47), SITE(63114), t97002, uint32_t(5)); }); });
} }
(void)({ const Value t97003 = p_48296; ({ const Value t97004[] = {Value(0.0), Value(1.0), Value(87.5), TX(5213)}; invoke(t97003, NM(246), SITE(63115), t97004, uint32_t(4)); }); });
(void)({ const Value t97005 = p_48296; ({ const Value t97006[] = {Value(0.0), Value(1.0), Value(85.5), TX(5867), TX(5868)}; invoke(t97005, NM(712), SITE(63116), t97006, uint32_t(5)); }); });
(void)({ const Value t97007 = p_48296; ({ const Value t97008[] = {S37_48297, get(S37_48297, NM(1126), SITE(63117)), get(S37_48297, NM(303), SITE(63118)), Value(81.5), Value(8.0), TX(5869)}; invoke(t97007, NM(929), SITE(63119), t97008, uint32_t(6)); }); });
(void)({ const Value t97009 = p_48296; ({ const Value t97010[] = {S37_48297, Value(84.0), made(SHAPE(1159), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5870), TX(5870), TX(5871)})})}; invoke(t97009, NM(2566), SITE(63120), t97010, uint32_t(3)); }); });
(void)({ const Value t97011 = p_48296; ({ const Value t97012[] = {S37_48297, Value(61.0), Value(12.5), TX(5870), made(SHAPE(1157), {({ Obj* t97013 = object(2); copyInto(t97013, G.WIDE_132); t97013->put(NM(147), Value(0.17)); Value{t97013}; }), TX(5872)})}; invoke(t97011, NM(2567), SITE(63121), t97012, uint32_t(5)); }); });
(void)({ const Value t97014 = p_48296; ({ const Value t97015[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5870), ({ const Value t97016[] = {Value(188.0)}; call(G.clk_101, undefined, t97016, uint32_t(1)); }), ({ const Value t97017[] = {Value(442.0)}; call(G.clk_101, undefined, t97017, uint32_t(1)); })}; invoke(t97014, NM(47), SITE(63122), t97015, uint32_t(7)); }); });
(void)({ const Value t97018 = p_48296; ({ const Value t97019[] = {TX(5218), Value(26.0), Value((-13.0)), Value(8.0), TX(5870), made(SHAPE(1199), {TX(5663), Value(700.0)})}; invoke(t97018, NM(103), SITE(63123), t97019, uint32_t(6)); }); });
(void)({ const Value t97020 = p_48296; ({ const Value t97021[] = {add(TX(5220), get(S37_48297, NM(2568), SITE(63124))), Value(26.0), Value((-3.0)), Value(7.0), TX(5870), made(SHAPE(1200), {TX(5663), Value(700.0), Value(26.0)})}; invoke(t97020, NM(103), SITE(63125), t97021, uint32_t(6)); }); });
(void)({ const Value t97022 = p_48296; ({ const Value t97023[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5873), TX(5870), Value(1.6)}; invoke(t97022, NM(293), SITE(63126), t97023, uint32_t(5)); }); });
(void)({ const Value t97024 = p_48296; ({ const Value t97025[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5870), TX(5874)}; invoke(t97024, NM(107), SITE(63127), t97025, uint32_t(7)); }); });
return undefined;
}
// live 4912
Value w6880(const Call& c) { Globals& G = *now_; (void)c;     Value p_48412 = c[0]; Value S37_48413 = c[1]; Value D10_48414 = c[2]; Value v_48415 = c[3]; 
Value t_48416 = get(v_48415, NM(147), SITE(63374));
for (Walk t97416(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t97418[] = {t_48416}; call(G.oilP_118, undefined, t97418, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t97419[] = {t_48416}; call(G.oilT_119, undefined, t97419, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t97420[] = {t_48416, D10_48414}; call(G.press_122, undefined, t97420, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t97421[] = {t_48416}; call(G.water_120, undefined, t97421, uint32_t(1)); })})})); t97416.next();) { const Value t97417 = listOf(t97416.now()); Value px3_48417 = element(t97417, 0.0); Value py2_48418 = element(t97417, 1.0); Value f3_48419 = element(t97417, 2.0);
{
(void)({ const Value t97422 = p_48412; ({ const Value t97423[] = {px3_48417, py2_48418, ({ const Value t97424[] = {Value(((-116.0) + (232.0 * num(({ const Value t97425[] = {f3_48419}; call(G.clamp2_100, undefined, t97425, uint32_t(1)); })))))}; call(G.clk_101, undefined, t97424, uint32_t(1)); }), TX(5252), Value(18.5), Value(3.2), TX(5934), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t97422, NM(579), SITE(63375), t97423, uint32_t(9)); }); });
(void)({ const Value t97426 = p_48412; ({ const Value t97427[] = {px3_48417, py2_48418, Value(5.0), TX(5517)}; invoke(t97426, NM(246), SITE(63376), t97427, uint32_t(4)); }); });
}
}
(void)({ const Value t97428 = p_48412; ({ const Value t97429[] = {get(v_48415, NM(35), SITE(63377)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t97430 = v_48415; ({ const Value t97431[] = {TX(5967), TX(5968)}; invoke(t97430, NM(254), SITE(63378), t97431, uint32_t(2)); }); }), ({ Obj* t97432 = object(2); copyInto(t97432, G.BOLD_134); t97432->put(NM(2518), Value(20.0)); Value{t97432}; })}; invoke(t97428, NM(2565), SITE(63379), t97429, uint32_t(6)); }); });
(void)({ const Value t97433 = p_48412; ({ const Value t97434[] = {get(v_48415, NM(927), SITE(63380)), Value(3.0), Value(84.5), Value(13.0), TX(5967), ({ Obj* t97435 = object(2); copyInto(t97435, G.SANS_130); t97435->put(NM(2518), Value(26.0)); Value{t97435}; })}; invoke(t97433, NM(2565), SITE(63381), t97434, uint32_t(6)); }); });
(void)({ const Value t97436 = p_48412; ({ const Value t97437[] = {get(v_48415, NM(2574), SITE(63382)), Value(30.0), Value(85.0), Value(7.0), TX(5967), made(SHAPE(1208), {Value(22.0), Value(700.0)})}; invoke(t97436, NM(37), SITE(63383), t97437, uint32_t(6)); }); });
(void)({ const Value t97438 = p_48412; ({ const Value t97439[] = {Value(0.0), Value((-8.0)), ({ const Value t97440 = p_48412; ({ const Value t97441[] = {S37_48413, get(v_48415, NM(0), SITE(63384))}; invoke(t97440, NM(1411), SITE(63385), t97441, uint32_t(2)); }); }), TX(5223), Value(74.0), Value(5.6), TX(5969), Value(0.0)}; invoke(t97438, NM(579), SITE(63386), t97439, uint32_t(8)); }); });
(void)({ const Value t97442 = p_48412; ({ const Value t97443[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1761)}; invoke(t97442, NM(246), SITE(63387), t97443, uint32_t(4)); }); });
(void)({ const Value t97444 = p_48412; ({ const Value t97445[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5970)}; invoke(t97444, NM(47), SITE(63388), t97445, uint32_t(5)); }); });
return undefined;
}
// X 5200
Value w6896(const Call& c) { (void)c;     Value f3_48517 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_48517))));
}
// back 5949
Value w6967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48857 = c[0]; Value S37_48858 = c[1]; Value D10_48859 = c[2]; 
(void)({ const Value t98958 = p_48857; ({ const Value t98959[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6241), TX(6242), Value(1.4)}; invoke(t98958, NM(293), SITE(64343), t98959, uint32_t(5)); }); });
(void)({ const Value t98960 = p_48857; ({ const Value t98961[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6243), TX(6244)}; invoke(t98960, NM(107), SITE(64344), t98961, uint32_t(7)); }); });
(void)({ const Value t98962 = p_48857; ({ const Value t98963[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t98964 = p_48857; ({ const Value t98965[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6245), TX(6246)}; invoke(t98964, NM(1092), SITE(64345), t98965, uint32_t(6)); }); }), TX(4098)}; invoke(t98962, NM(293), SITE(64346), t98963, uint32_t(4)); }); });
(void)({ const Value t98966 = get(p_48857, NM(7), SITE(64347)); invoke(t98966, NM(31), SITE(64348), nullptr, uint32_t(0)); });
(void)({ const Value t98967 = get(p_48857, NM(7), SITE(64349)); invoke(t98967, NM(305), SITE(64350), nullptr, uint32_t(0)); });
for (Walk t98968(listed({Value((-1.0)), Value(1.0)})); t98968.next();) { Value m3_48862 = t98968.now();
(void)({ const Value t98969 = p_48857; ({ const Value t98970[] = {TX(6247), Value(1.4), Value((num(m3_48862) * 12.0)), Value((-32.0)), Value((num(m3_48862) * 66.0)), Value(92.0)}; invoke(t98969, NM(48), SITE(64351), t98970, uint32_t(6)); }); });
}
(void)({ const Value t98971 = p_48857; ({ const Value t98972[] = {TX(6248), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t98971, NM(48), SITE(64352), t98972, uint32_t(6)); }); });
(void)({ const Value t98973 = get(p_48857, NM(7), SITE(64353)); invoke(t98973, NM(38), SITE(64354), nullptr, uint32_t(0)); });
(void)({ const Value t98974[] = {Value(26.0), Value(function(w6968, "", 2, {p_48857, S37_48858, self}, 2))}; call(G.rowOf_139, undefined, t98974, uint32_t(2)); });
(void)({ const Value t98975[] = {Value(14.0), Value(function(w6969, "", 2, {p_48857, self}, 2))}; call(G.rowOf_139, undefined, t98975, uint32_t(2)); });
double n3_48860 = ({ Value t98976 = get(S37_48858, NM(303), SITE(64355)); (num(t98976) / num(get(S37_48858, NM(2591), SITE(64356)))); }); double e_48861 = Jmax(num(({ const Value t98977 = p_48857; ({ const Value t98978[] = {S37_48858, Value((108.0 / n3_48860)), Value(9.0), Value(0.75)}; invoke(t98977, NM(319), SITE(64357), t98978, uint32_t(4)); }); })), 1.0);
{ double i_48867 = 0.0;
for (; (i_48867 <= n3_48860); (void)(i_48867 = (i_48867 + e_48861))) {
(void)({ const Value t98980 = p_48857; ({ const Value t98981[] = {Value(({ double t98983 = ({ double t98982 = i_48867; (t98982 * num(get(S37_48858, NM(2591), SITE(64358)))); }); (t98983 / num(get(S37_48858, NM(2568), SITE(64359)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_48867 / n3_48860)))) - 13.0)), Value((79.0 - (98.0 * (i_48867 / n3_48860)))), Value(9.0), (({ double t98985 = ({ double t98984 = i_48867; (t98984 * num(get(S37_48858, NM(2591), SITE(64360)))); }); less(Value(t98985), get(S37_48858, NM(1126), SITE(64361)), 3); }) ? TX(6249) : TX(6250)), ({ Obj* t98986 = object(2); copyInto(t98986, G.SQUARE_133); t98986->put(NM(287), Value(1.0)); Value{t98986}; })}; invoke(t98980, NM(2565), SITE(64362), t98981, uint32_t(6)); }); });
} }
(void)({ const Value t98987 = p_48857; ({ const Value t98988[] = {({ const Value t98989[] = {D10_48859}; call(G.two_124, undefined, t98989, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6251), made(SHAPE(1160), {Value(32.0)})}; invoke(t98987, NM(103), SITE(64363), t98988, uint32_t(6)); }); });
return undefined;
}
// n 9757
Value w7380(const Call& c) { (void)c;     Value r_50753 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t103274[] = {Value(4.0)}; call(r_50753, undefined, t103274, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// scale 11256
Value w7451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51008 = c[0]; Value b_51009 = c[1]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)(G.kx_444 = Value((num(G.kx_444) * num(a2_51008))));
(void)(G.ky_445 = Value((num(G.ky_445) * num(b_51009))));
(void)({ const Value t103616 = get(G.P2_434, NM(170), SITE(68354)); ({ const Value t103617[] = {self, a2_51008, b_51009}; invoke(t103616, NM(241), SITE(68355), t103617, uint32_t(3)); }); });
return undefined;
}
// function 13518
Value w7669(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t106336 = ({ const Value t106334 = G.FAMILY_590; ({ const Value t106335[] = {Value(7.9)}; invoke(t106334, NM(197), SITE(70185), t106335, uint32_t(1)); }); }); add(t106336, get(G.FAMILY_590, NM(147), SITE(70186))); });
}
// function 13697
Value w7692(const Call& c) { (void)c;   const Value box10_52250 = c.fn->held_()[0]; const Value W9_52251 = c.fn->held_()[1];  const Value t106725 = listOf(c[0]); Value x_52261 = element(t106725, 0.0); Value o_52262 = element(t106725, 1.0); 
Value b_52263 = ({ const Value t106726[] = {add(o_52262, Value(6.4))}; call(box10_52250, undefined, t106726, uint32_t(1)); }); Value y_52264 = ({ const Value t106727 = W9_52251; ({ const Value t106728[] = {o_52262}; invoke(t106727, NM(197), SITE(70438), t106728, uint32_t(1)); }); });
return listed({({ const Value t106729 = b_52263; ({ const Value t106730[] = {x_52261}; invoke(t106729, NM(108), SITE(70439), t106730, uint32_t(1)); }); }), ({ const Value t106731 = b_52263; ({ const Value t106732[] = {y_52264}; invoke(t106731, NM(256), SITE(70440), t106732, uint32_t(1)); }); }), ({ const Value t106733 = b_52263; ({ const Value t106734[] = {add(y_52264, get(W9_52251, NM(147), SITE(70441)))}; invoke(t106733, NM(256), SITE(70442), t106734, uint32_t(1)); }); }), ({ const Value t106735 = b_52263; ({ const Value t106736[] = {add(y_52264, Value(0.09))}; invoke(t106735, NM(256), SITE(70443), t106736, uint32_t(1)); }); }), ({ const Value t106737 = b_52263; ({ const Value t106738[] = {add(y_52264, Value(0.19))}; invoke(t106737, NM(256), SITE(70444), t106738, uint32_t(1)); }); })});
}
// function 13891
Value w7725(const Call& c) { (void)c;   const Value c2_52399 = c.fn->held_()[0]; const Value K_52390 = c.fn->held_()[1];  Value X_52409 = c[0]; Value e_52410 = c[1]; 
return ({ const Value t107247 = c2_52399; const Value t107248 = element(t107247, (truthy(e_52410) ? TX(106) : TX(107))); ({ Arr* t107249 = array(1); spread(t107249, f7724(X_52409, 57.0, 3.0, K_52390)); const Value t107249r = call(t107248, t107247, t107249->a, uint32_t(t107249->n)); keep(t107249); t107249r; }); });
}
// H6 14380
Value f7757(Value X_52591, Value i_52574, Value K_52573, Value z_52581, Value deck4_52587) { Globals& G = *now_; 
double q2_52592 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_52591) - num(get(i_52574, NM(77), SITE(71073))))) - 75.0)) / 150.0)));
return ({ const Value t107708[] = {add(({ const Value t107709 = get(K_52573, NM(78), SITE(71074)); ({ const Value t107710[] = {X_52591, z_52581}; invoke(t107709, NM(53), SITE(71075), t107710, uint32_t(2)); }); }), Value(1.0)), deck4_52587, Value(((q2_52592 * q2_52592) * (3.0 - (2.0 * q2_52592))))}; call(G.mix3_225, undefined, t107708, uint32_t(3)); });
}
// houseboats 16857
Value w7911(const Call& c) { Globals& G = *now_; (void)c;     Value K_53791 = c[0]; Value i_53792 = c[1]; Value T5_53793 = c[2]; 
Value R4_53794 = ({ const Value t111349[] = {K_53791}; call(G.river2_669, undefined, t111349, uint32_t(1)); });
if (!truthy(R4_53794)) {
return undefined;
}
Value y_53795 = ({ const Value t111350 = K_53791; ({ const Value t111351[] = {get(R4_53794, NM(438), SITE(73541)), get(i_53792, NM(133), SITE(73542))}; invoke(t111350, NM(312), SITE(73543), t111351, uint32_t(2)); }); }); double n3_53796 = 4.0;
{ double e_53798 = 0.0;
for (; (e_53798 < n3_53796); (e_53798 = (e_53798 + 1.0))) {
{
Value P16_53799 = ({ Value t111354 = ({ Obj* t111353 = object(2); copyInto(t111353, T5_53793); t111353->put(NM(8), y_53795); Value{t111353}; }); f128(K_53791, t111354, made(SHAPE(1324), {Value(((e_53798 - (n3_53796 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_53800 = ({ Value t111356 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t111356, Jmod(num(({ double t111355 = e_53798; add(Value(t111355), get(i_53792, NM(131), SITE(73544))); })), 4.0)); }); double b_53801 = (0.08 * std::sin(({ double t111357 = (num(get(K_53791, NM(148), SITE(73545))) * 0.7); (t111357 + (e_53798 * 2.0)); })));
(void)({ const Value t111358 = P16_53799; ({ const Value t111359[] = {Value((-6.0)), Value(b_53801), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t111358, NM(107), SITE(73546), t111359, uint32_t(5)); }); });
(void)({ const Value t111360 = P16_53799; ({ const Value t111361[] = {Value((-4.6)), Value((0.8 + b_53801)), Value(8.6), Value(2.5), q2_53800}; invoke(t111360, NM(107), SITE(73547), t111361, uint32_t(5)); }); });
(void)({ const Value t111362 = P16_53799; ({ const Value t111363[] = {Value((-5.0)), Value((3.3 + b_53801)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t111362, NM(107), SITE(73548), t111363, uint32_t(5)); }); });
(void)({ const Value t111364 = P16_53799; ({ const Value t111365[] = {Value((-4.0)), Value((1.4 + b_53801)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t111366 = get(i_53792, NM(131), SITE(73549)); add(t111366, Value(e_53798)); })}; invoke(t111364, NM(269), SITE(73550), t111365, uint32_t(9)); }); });
(void)({ const Value t111367 = P16_53799; ({ const Value t111368[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_53801))}), listed({Value(4.2), Value((1.8 + b_53801))}), listed({Value(6.2), Value((1.8 + b_53801))}), listed({Value(6.2), Value((0.8 + b_53801))})})}), get(P16_53799, NM(254), SITE(73551)), Value(0.7)}; invoke(t111367, NM(261), SITE(73552), t111368, uint32_t(3)); }); });
if (((less(({ const Value t111369 = T5_53793; ({ const Value t111370[] = {Value(3.0), Value(e_53798)}; invoke(t111369, NM(152), SITE(73553), t111370, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_53791, NM(145), SITE(73554)), NM(129), SITE(73555)), Value(12.0), 1)) && less(get(get(K_53791, NM(186), SITE(73556)), NM(367), SITE(73557)), Value((-3.0)), 1))) {
{
(void)({ const Value t111371 = P16_53799; ({ const Value t111372[] = {Value((-1.0)), Value((3.6 + b_53801)), Value(0.6), Value(1.5), ({ Value t111373 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t111373, double(i32(e_53798) & i32(1.0))); }), Value(false)}; invoke(t111371, NM(107), SITE(73558), t111372, uint32_t(6)); }); });
(void)({ const Value t111374 = P16_53799; ({ const Value t111375[] = {Value((-0.7)), Value((5.4 + b_53801)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t111374, NM(246), SITE(73559), t111375, uint32_t(5)); }); });
}
}
(void)({ const Value t111376[] = {K_53791, P16_53799, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_433, undefined, t111376, uint32_t(5)); });
}
} }
Value P15_53797 = f128(K_53791, ({ Obj* t111377 = object(2); copyInto(t111377, T5_53793); t111377->put(NM(8), y_53795); Value{t111377}; }), undefined);
(void)({ const Value t111378 = P15_53797; ({ const Value t111379[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t111378, NM(107), SITE(73560), t111379, uint32_t(5)); }); });
return undefined;
}
// has 17621
Value w7990(const Call& c) { (void)c;     Value R4_54323 = c[0]; 
return get(R4_54323, NM(2723), SITE(74402));
}
// warm 18145
Value w8029(const Call& c) { (void)c;     Value e_54482 = c[0]; 
return Value(((less(get(e_54482, NM(347), SITE(74595)), Value(0.3), 0) && less(get(e_54482, NM(348), SITE(74596)), Value(84.0), 1)) && less(get(e_54482, NM(348), SITE(74597)), Value(304.0), 0)));
}
// species 19623
Value w8136(const Call& c) { (void)c;     Value r_55035 = c[0]; 
return (less(r_55035, Value(0.4), 0) ? listed({TX(86), Value(6.0), Value(11.0)}) : listed({TX(92), Value(1.0), Value(3.0)}));
}
// two2 20584
Value w8163(const Call& c) { (void)c;     Value o_55119 = c[0]; 
return Value((truthy(get(o_55119, NM(1419), SITE(75498))) ? (((equal(get(o_55119, NM(158), SITE(75491)), Value(12.0)) || equal(get(o_55119, NM(158), SITE(75492)), Value(13.0))) || equal(get(o_55119, NM(158), SITE(75493)), Value(14.0))) || equal(get(o_55119, NM(158), SITE(75494)), Value(20.0))) : ((equal(get(o_55119, NM(158), SITE(75495)), TX(1342)) || equal(get(o_55119, NM(158), SITE(75496)), TX(1216))) || equal(get(o_55119, NM(158), SITE(75497)), TX(2016)))));
}
// function 22987
Value w8315(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55698 = c.fn->held_()[0]; const Value v_55699 = c.fn->held_()[1];  Value o2_55713 = c[0]; 
return Value((((less(get(o2_55713, NM(139), SITE(76978)), Value(0.0), 0) && !truthy(get(o2_55713, NM(541), SITE(76979)))) && less(get(o2_55713, NM(77), SITE(76980)), s2_55698, 1)) && ({ double t116092 = (num(get(o2_55713, NM(77), SITE(76981))) - num(s2_55698)); (t116092 < ({ double t116091 = G.FAR_935; (t116091 + (num(v_55699) * 0.3)); })); })));
}
// function 23442
Value w8353(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_55890 = c.fn->held_()[0]; const double u_55900 = num(c.fn->held_()[1]); const double far7_55902 = num(c.fn->held_()[2]); const Value o_55899 = c.fn->held_()[3]; const Value want_55888 = c.fn->held_()[4]; const Value T5_55889 = c.fn->held_()[5]; Box* when2_55893 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_55892 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_55894 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_55903 = c[0]; Value n3_55904 = c[1]; 
double t0_55905 = Jmax(0.0, (({ double t116572 = ({ double t116571 = ({ Value t116570 = get(b_55903, NM(77), SITE(77496)); (num(t116570) - num(get(b_55903, NM(197), SITE(77497)))); }); (t116571 - num(get(me_55890, NM(77), SITE(77498)))); }); (t116572 - num(get(me_55890, NM(197), SITE(77499)))); }) / u_55900)); double t1_55906 = (num(({ double t116575 = ({ Value t116574 = ({ Value t116573 = get(b_55903, NM(77), SITE(77500)); add(t116573, get(b_55903, NM(197), SITE(77501))); }); (num(t116574) - num(get(me_55890, NM(77), SITE(77502)))); }); add(Value(t116575), get(me_55890, NM(197), SITE(77503))); })) / u_55900);
if (((t0_55905 > far7_55902) || (t1_55906 < 0.0))) {
return undefined;
}
double near13_55907 = ((({ double t116577 = ({ Value t116576 = get(b_55903, NM(77), SITE(77504)); (num(t116576) - num(get(b_55903, NM(197), SITE(77505)))); }); (t116577 - num(get(me_55890, NM(77), SITE(77506)))); }) < 0.0) ? 0.02 : t0_55905); Value y2_55908 = ({ const Value t116578 = self; ({ const Value t116579[] = {o_55899, b_55903, n3_55904, Value(near13_55907), Value(less(get(o_55899, NM(139), SITE(77507)), Value(0.0), 1))}; invoke(t116578, NM(2074), SITE(77508), t116579, uint32_t(5)); }); }); double dy_55909 = (num(({ const Value t116580 = self; ({ const Value t116581[] = {Value(near13_55907)}; invoke(t116580, NM(130), SITE(77509), t116581, uint32_t(1)); }); })) - num(y2_55908)); double p_55910 = (num(({ Value t116583 = ({ Value t116582 = get(b_55903, NM(4), SITE(77510)); add(t116582, get(me_55890, NM(4), SITE(77511))); }); add(t116583, Value(G.AIR3_950)); })) - std::fabs(dy_55909));
if (((p_55910 <= 0.0) || (p_55910 > 2.3))) {
return undefined;
}
double side7_55911 = (((std::fabs(dy_55909) < 0.9) && (std::fabs((num(want_55888) - num(get(T5_55889, NM(951), SITE(77515))))) > 0.3)) ? Jsign((num(get(T5_55889, NM(951), SITE(77512))) - num(want_55888))) : ((std::fabs(dy_55909) > 0.25) ? Jsign(dy_55909) : ({ const double t116585 = Jsign(({ Value t116584 = get(me_55890, NM(8), SITE(77513)); (num(t116584) - num(get(b_55903, NM(8), SITE(77514)))); })); truthy(t116585) ? t116585 : 1.0; })));
if (((t0_55905 < (num(when2_55893->v) - 0.05)) || ((std::fabs((t0_55905 - num(when2_55893->v))) <= 0.05) && (p_55910 > std::fabs(num(need3_55892->v)))))) {
{
(void)(when2_55893->v = Value(t0_55905));
(void)(need3_55892->v = Value((p_55910 * side7_55911)));
(void)(who4_55894->v = o_55899);
}
}
return undefined;
}
// P4 25743
Value w8522(const Call& c) { (void)c;     Value t_57022 = c[0]; 
return ({ const Value t120122[] = {t_57022}; construct(global(NM(386), SITE(81454)), t120122, uint32_t(1)); });
}
// jack 26300
Value w8630(const Call& c) { Globals& G = *now_; (void)c;     Value t_57192 = c[0]; 
Value u_57193 = ({ const Value t120386[] = {({ const Value t120387[] = {Value((num(t_57192) * 4.0))}; call(G.sin2_1006, undefined, t120387, uint32_t(1)); })}; call(G.abs_1008, undefined, t120386, uint32_t(1)); });
return made(SHAPE(1446), {({ const Value t120388[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_57193}; call(G.mid2_1018, undefined, t120388, uint32_t(3)); }), ({ const Value t120389[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_57193}; call(G.mid2_1018, undefined, t120389, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_57193)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_57193)))), Value(0.0)})}), Value((0.1 * num(({ const Value t120390[] = {({ const Value t120391[] = {Value((num(t_57192) * 8.0))}; call(G.sin2_1006, undefined, t120391, uint32_t(1)); })}; call(G.abs_1008, undefined, t120390, uint32_t(1)); }))))});
}
// function 27270
Value w8662(const Call& c) { (void)c;   const Value s2_57239 = c.fn->held_()[0];  Value i_57241 = c[0]; 
return ({ const Value t120479[] = {({ Value t120480 = element(s2_57239, i_57241); add(t120480, element(s2_57239, i_57241)); }), Value(16.0)}; call(global(NM(1135), SITE(81524)), undefined, t120479, uint32_t(2)); });
}
// function 27472
Value w8682(const Call& c) { (void)c;     Value x_57339 = c[0]; Value i_57340 = c[1]; 
return glue({TX(1694), x_57339, TX(6762), add(x_57339, Value(0.06)), TX(6763), Value((num(x_57339) - 0.03)), TX(220), Value((0.56 + (0.05 * double(i32(num(i_57340)) & i32(1.0))))), TX(1578), add(x_57339, Value(0.14)), TX(6763), add(x_57339, Value(0.09)), TX(6764)});
}
// function 29604
Value w8698(const Call& c) { Globals& G = *now_; (void)c;     Value X_57430 = c[0]; 
return ({ const Value t120811[] = {G.TOP2_1100, X_57430}; call(G.at3_1102, undefined, t120811, uint32_t(2)); });
}
// tracks 30535
Value w8753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57660 = c[0]; 
Value R4_57661 = get(({ const Value t121204 = get(self, NM(4), SITE(81972)); ({ const Value t121205[] = {X_57660}; invoke(t121204, NM(112), SITE(81973), t121205, uint32_t(1)); }); }), NM(115), SITE(81974));
return Value(!!truthy(({ Value t121207; t121207 = ({ const Value t121208 = get(R4_57661, NM(87), SITE(81975)); if (t121208.none()) goto L121206; ({ const Value t121209[] = {Value(function(w8754, "", 1, {self}, 2))}; invoke(t121208, NM(55), SITE(81976), t121209, uint32_t(1)); }); }); L121206: t121207; })));
}
// track 30539
Value w8755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57663 = c[0]; Value z_57664 = c[1]; Value side7_57665 = c[2]; 
Value w_57666 = get(self, NM(4), SITE(81978)); Value q2_57667 = ({ const Value t121213 = w_57666; ({ const Value t121214[] = {X_57663}; invoke(t121213, NM(141), SITE(81979), t121214, uint32_t(1)); }); });
if (truthy(({ const Value t121220 = ({ const Value t121217 = ({ const Value t121215 = self; ({ const Value t121216[] = {X_57663, side7_57665, Value(16.0)}; invoke(t121215, NM(399), SITE(81980), t121216, uint32_t(3)); }); }); truthy(t121217) ? t121217 : Value(less(get(q2_57667, NM(523), SITE(81981)), Value(0.02), 1)); }); truthy(t121220) ? t121220 : ({ const Value t121218 = self; ({ const Value t121219[] = {X_57663, side7_57665}; invoke(t121218, NM(508), SITE(81982), t121219, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t121221(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t121221.next();) { Value d_57670 = t121221.now();
if (truthy(({ const Value t121222 = self; ({ const Value t121223[] = {Value(std::floor(({ Value t121224 = add(X_57663, d_57670); (num(t121224) / G.STEP3_1135); }))), side7_57665}; invoke(t121222, NM(126), SITE(81983), t121223, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t121230 = less(side7_57665, Value(0.0), 0); !t121230 ? Value(t121230) : ({ Value t121226; t121226 = lengthOf(({ const Value t121227 = get(self, NM(78), SITE(81984)); const Value t121228 = get(t121227, NM(1380), SITE(81985)); if (t121228.none()) goto L121225; ({ const Value t121229[] = {Value((num(X_57663) - 20.0)), add(X_57663, Value(20.0))}; call(t121228, t121227, t121229, uint32_t(2)); }); }), SITE(81986)); L121225: t121226; }); }))) {
return Value(false);
}
Value was_57668 = ({ const Value t121231 = w_57666; ({ const Value t121232[] = {X_57663}; invoke(t121231, NM(40), SITE(81987), t121232, uint32_t(1)); }); }); double at15_57669 = 45.0;
if ((std::fabs(({ Value t121235 = ({ const Value t121233 = self; ({ const Value t121234[] = {X_57663, Value(53.0), side7_57665}; invoke(t121233, NM(381), SITE(81988), t121234, uint32_t(3)); }); }); (num(t121235) - num(was_57668)); })) > 1.6)) {
return Value(false);
}
{ double e_57671 = 53.0;
for (; less(Value(e_57671), z_57664, 2); (void)(e_57671 = (e_57671 + 5.0))) {
{
Value h4_57672 = ({ const Value t121237 = self; ({ const Value t121238[] = {X_57663, Value(e_57671), side7_57665}; invoke(t121237, NM(381), SITE(81989), t121238, uint32_t(3)); }); });
if (({ double t121240 = std::fabs((num(h4_57672) - num(was_57668))); (t121240 > ((0.24 * ({ double t121239 = e_57671; (t121239 - at15_57669); })) + 0.3)); })) {
return Value(false);
}
(void)(was_57668 = h4_57672);
(void)(at15_57669 = e_57671);
}
} }
return Value(true);
}
// function 30924
Value w8819(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_57848 = c.fn->held_()[0];  Value a2_57849 = c[0]; 
return ({ const Value t121610 = ({ const Value t121607 = ({ const Value t121604 = get(a2_57849, NM(447), SITE(82291)); !truthy(t121604) ? t121604 : Value(!truthy(get(a2_57849, NM(955), SITE(82292)))); }); !truthy(t121607) ? t121607 : Value(less(({ const Value t121605[] = {Value(({ Value t121606 = get(a2_57849, NM(7), SITE(82293)); (num(t121606) - num(get(q2_57848, NM(7), SITE(82294)))); }))}; call(G.abs5_1204, undefined, t121605, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t121610) ? t121610 : Value(less(({ const Value t121608[] = {Value(({ Value t121609 = get(a2_57849, NM(133), SITE(82295)); (num(t121609) - num(get(q2_57848, NM(133), SITE(82296)))); }))}; call(G.abs5_1204, undefined, t121608, uint32_t(1)); }), Value(0.5), 0)); });
}
// bikeRow 31425
Value w8841(const Call& c) { (void)c;     Value B13_57934 = c[0]; Value T5_57935 = c[1]; Value x_57936 = c[2]; Value n3_57937 = c[3]; 
{ double e_57938 = 0.0;
for (; less(Value(e_57938), n3_57937, 0); (e_57938 = (e_57938 + 1.0))) {
{
Value u_57939 = add(x_57936, Value((e_57938 * 1.05))); Value q2_57940 = ({ Value t121997 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t121997, Jmod(e_57938, 3.0)); });
for (Walk t121998(listed({Value(0.0), Value(0.82)})); t121998.next();) { Value v_57941 = t121998.now();
(void)({ const Value t121999 = B13_57934; ({ const Value t122000[] = {add(u_57939, v_57941), Value(0.3), Value(0.3), ({ const Value t122001 = T5_57935; ({ const Value t122002[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t122001, NM(663), SITE(82604), t122002, uint32_t(1)); }); })}; invoke(t121999, NM(246), SITE(82605), t122000, uint32_t(4)); }); });
}
(void)({ const Value t122003 = B13_57934; ({ const Value t122004[] = {listed({listed({add(u_57939, Value(0.1)), Value(0.5)}), listed({add(u_57939, Value(0.2)), Value(0.85)}), listed({add(u_57939, Value(0.62)), Value(0.8)}), listed({add(u_57939, Value(0.78)), Value(0.5)})}), ({ const Value t122005 = T5_57935; ({ const Value t122006[] = {q2_57940}; invoke(t122005, NM(663), SITE(82606), t122006, uint32_t(1)); }); })}; invoke(t122003, NM(293), SITE(82607), t122004, uint32_t(2)); }); });
(void)({ const Value t122007 = B13_57934; ({ const Value t122008[] = {listed({listed({listed({add(u_57939, Value(0.7)), Value(0.4)}), listed({add(u_57939, Value(0.5)), Value(1.12)}), listed({add(u_57939, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t122007, NM(261), SITE(82608), t122008, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 31495
Value w8846(const Call& c) { (void)c;   const Value k_57980 = c.fn->held_()[0];  Value v_57981 = c[0]; 
return Value((num(v_57981) * num(k_57980)));
}
// hx3 31934
Value w8878(const Call& c) { (void)c;     Value s2_58192 = c[0]; 
return ({ const Value t122804 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122805[] = {Value(function(w8879, "", 1, {s2_58192}, 2))}; invoke(t122804, NM(16), SITE(82962), t122805, uint32_t(1)); }); });
}
// function 37227
static Sleeper g9023(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58692 = c[0]; 
Value a2_58693 = ({ const Value t124705 = S37_58692; ({ const Value t124706[] = {({ const Value t124707 = S37_58692; ({ const Value t124708[] = {TX(715), TX(943), TX(758), TX(722), TX(39)}; invoke(t124707, NM(946), SITE(84570), t124708, uint32_t(5)); }); })}; invoke(t124705, NM(947), SITE(84571), t124706, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124709 = a2_58693; ({ const Value t124710[] = {get(S37_58692, NM(7), SITE(84572)), get(S37_58692, NM(133), SITE(84573))}; invoke(t124709, NM(945), SITE(84574), t124710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124711[] = {S37_58692, a2_58693, ({ const Value t124712 = S37_58692; ({ const Value t124713[] = {Value(18.0), Value(40.0)}; invoke(t124712, NM(140), SITE(84575), t124713, uint32_t(2)); }); })}; call(G.smoker_6436, undefined, t124711, uint32_t(3)); })});
(void)(co_await Each{({ const Value t124714 = a2_58693; invoke(t124714, NM(951), SITE(84576), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37740
static Sleeper g9061(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58813 = c[0]; 
Value a2_58814 = ({ const Value t125689 = S37_58813; ({ const Value t125690[] = {TX(727)}; invoke(t125689, NM(947), SITE(85274), t125690, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125691 = a2_58814; ({ const Value t125692[] = {get(S37_58813, NM(7), SITE(85275)), get(S37_58813, NM(133), SITE(85276))}; invoke(t125691, NM(945), SITE(85277), t125692, uint32_t(2)); }); })});
(void)({ const Value t125693 = S37_58813; ({ const Value t125694[] = {TX(1007), Value((-24.0)), a2_58814}; invoke(t125693, NM(930), SITE(85278), t125694, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125695 = a2_58814; ({ const Value t125696[] = {TX(735), Value(2.2)}; invoke(t125695, NM(949), SITE(85279), t125696, uint32_t(2)); }); })});
if (truthy(({ const Value t125697 = S37_58813; ({ const Value t125698[] = {Value(0.35)}; invoke(t125697, NM(236), SITE(85280), t125698, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125699 = a2_58814; ({ const Value t125700[] = {TX(807), Value(2.0)}; invoke(t125699, NM(949), SITE(85281), t125700, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125701 = a2_58814; ({ const Value t125702[] = {TX(1203), Value(1.6)}; invoke(t125701, NM(949), SITE(85282), t125702, uint32_t(2)); }); })});
(void)({ const Value t125703 = S37_58813; ({ const Value t125704[] = {TX(1040), Value((-16.0)), a2_58814}; invoke(t125703, NM(930), SITE(85283), t125704, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125705 = a2_58814; ({ const Value t125706[] = {TX(810), Value(1.6)}; invoke(t125705, NM(949), SITE(85284), t125706, uint32_t(2)); }); })});
(void)({ const Value t125707 = S37_58813; ({ const Value t125708[] = {TX(1040), Value((-16.0)), a2_58814}; invoke(t125707, NM(930), SITE(85285), t125708, uint32_t(3)); }); });
}
}
(void)({ const Value t125709 = S37_58813; ({ const Value t125710[] = {TX(1110), Value((-18.0)), a2_58814, Value(0.4)}; invoke(t125709, NM(930), SITE(85286), t125710, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t125711 = a2_58814; ({ const Value t125712[] = {TX(833), Value(1.8)}; invoke(t125711, NM(949), SITE(85287), t125712, uint32_t(2)); }); })});
(void)({ const Value t125713 = S37_58813; ({ const Value t125714[] = {TX(829), Value((-24.0)), a2_58814, Value(0.6)}; invoke(t125713, NM(930), SITE(85288), t125714, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t125715 = a2_58814; ({ const Value t125716[] = {TX(717), ({ const Value t125717 = S37_58813; ({ const Value t125718[] = {Value(5.0), Value(10.0)}; invoke(t125717, NM(140), SITE(85289), t125718, uint32_t(2)); }); }), made(SHAPE(118), {TX(737)})}; invoke(t125715, NM(949), SITE(85290), t125716, uint32_t(3)); }); })});
if (truthy(({ const Value t125719 = S37_58813; ({ const Value t125720[] = {Value(0.15)}; invoke(t125719, NM(236), SITE(85291), t125720, uint32_t(1)); }); }))) {
(void)({ const Value t125721 = S37_58813; ({ const Value t125722[] = {TX(992), Value((-22.0)), a2_58814}; invoke(t125721, NM(930), SITE(85292), t125722, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t125723 = a2_58814; invoke(t125723, NM(951), SITE(85293), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9061(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9061(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 39189
Value w9146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(896), SITE(86330)), NM(337), SITE(86331));
}
// function 39752
Value w9239(const Call& c) { (void)c;     Value a2_59359 = c[0]; Value b_59360 = c[1]; 
return Value(({ Value t128045 = element(get(b_59360, NM(197), SITE(87219)), 1.0); (num(t128045) - num(element(get(a2_59359, NM(197), SITE(87220)), 1.0))); }));
}
// saucer 40434
Value w9357(const Call& c) { Globals& G = *now_; (void)c;     Value K_60060 = c[0]; Value a2_60061 = c[1]; Value x_60062 = c[2]; Value y_60063 = c[3]; Value m3_60064 = c[4]; 
Value P15_60065 = ({ const Value t129162[] = {K_60060, a2_60061, x_60062, y_60063, m3_60064}; call(G.pen2_1368, undefined, t129162, uint32_t(5)); });
(void)({ const Value t129163 = P15_60065; ({ const Value t129164[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t129165 = K_60060; ({ const Value t129166[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t129165, NM(248), SITE(87935), t129166, uint32_t(2)); }); })}; invoke(t129163, NM(263), SITE(87936), t129164, uint32_t(5)); }); });
(void)({ const Value t129167 = P15_60065; ({ const Value t129168[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t129169 = K_60060; ({ const Value t129170[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t129169, NM(248), SITE(87937), t129170, uint32_t(2)); }); })}; invoke(t129167, NM(263), SITE(87938), t129168, uint32_t(5)); }); });
{ double i_60066 = 0.0;
for (; (i_60066 < 6.0); (i_60066 = (i_60066 + 1.0))) {
(void)({ const Value t129172 = P15_60065; ({ const Value t129173[] = {Value(((-1.7) + (i_60066 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t129174 = K_60060; ({ const Value t129175[] = {(({ double t129176 = Jmod(std::floor((num(get(K_60060, NM(148), SITE(87939))) * 6.0)), 6.0); (t129176 == i_60066); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t129174, NM(248), SITE(87940), t129175, uint32_t(2)); }); })}; invoke(t129172, NM(263), SITE(87941), t129173, uint32_t(5)); }); });
} }
return undefined;
}
// a2 41593
Value f9390(Value v_60251, double s2_60252, Value f3_60246, Value n3_60248) { if (missing(s2_60252)) s2_60252 = 1.0; 
return ({ const Value t129877[] = {listed({Value(((num(element(v_60251, 0.0)) * num(n3_60248)) * s2_60252)), Value(((num(element(v_60251, 1.0)) * num(n3_60248)) * s2_60252)), Value(((num(element(v_60251, 2.0)) * num(n3_60248)) * s2_60252))})}; call(f3_60246, undefined, t129877, uint32_t(1)); });
}
// mix 48199
Value w9610(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1678;
}
// pan 48202
Value w9613(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1741;
}
// looks 48345
Value w9657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60971 = c[0]; Value b_60972 = c[1]; Value t131309 = c[2]; if (t131309.undef()) t131309 = Value(1.0); Value side7_60973 = t131309; 
Value out10_60974 = Value(array());
{ Value n3_60975 = ({ const Value t131311[] = {Value((num(a2_60971) / G.STEP5_1525))}; call(G.floor4_1528, undefined, t131311, uint32_t(1)); });
for (; less(Value(({ Value t131312 = n3_60975; (num(t131312) * G.STEP5_1525); })), b_60972, 0); (n3_60975 = Value((num(n3_60975) + 1.0)))) {
{
Value k_60976 = ({ const Value t131313 = self; ({ const Value t131314[] = {Value((({ Value t131315 = n3_60975; (num(t131315) * G.STEP5_1525); }) + 1.0)), side7_60973}; invoke(t131313, NM(116), SITE(89421), t131314, uint32_t(2)); }); }); Value q2_60977 = ({ const Value t131316 = out10_60974; ({ const Value t131317[] = {Value((-1.0))}; invoke(t131316, NM(53), SITE(89422), t131317, uint32_t(1)); }); });
if (truthy(({ const Value t131319 = q2_60977; !truthy(t131319) ? t131319 : Value(({ Value t131318 = get(get(q2_60977, NM(158), SITE(89423)), NM(208), SITE(89424)); equal(t131318, get(k_60976, NM(208), SITE(89425))); })); }))) {
(void)({ const Value t131323 = ({ const Value t131320[] = {b_60972, Value(({ double t131322 = ({ Value t131321 = n3_60975; (num(t131321) * G.STEP5_1525); }); (t131322 + G.STEP5_1525); }))}; call(G.min9_1530, undefined, t131320, uint32_t(2)); }); set(q2_60977, NM(121), t131323, SITE(89426)); t131323; });
} else {
(void)({ const Value t131324 = out10_60974; ({ const Value t131325[] = {made(SHAPE(1556), {({ const Value t131326[] = {a2_60971, Value(({ Value t131327 = n3_60975; (num(t131327) * G.STEP5_1525); }))}; call(G.max9_1531, undefined, t131326, uint32_t(2)); }), ({ const Value t131328[] = {b_60972, Value(({ double t131330 = ({ Value t131329 = n3_60975; (num(t131329) * G.STEP5_1525); }); (t131330 + G.STEP5_1525); }))}; call(G.min9_1530, undefined, t131328, uint32_t(2)); }), k_60976})}; invoke(t131324, NM(2), SITE(89427), t131325, uint32_t(1)); }); });
}
}
} }
return out10_60974;
}
// function 48371
Value w9665(const Call& c) { (void)c;     Value v_61007 = c[0]; 
return Value((1.0 - ((1.0 - num(v_61007)) * 0.8)));
}
// near13 48424
double f9679(Value X_61079, Value w_61036) { Globals& G = *now_; 
return ({ Value t131554 = ({ const Value t131551[] = {({ const Value t131552 = w_61036; ({ const Value t131553[] = {X_61079}; invoke(t131552, NM(141), SITE(89571), t131553, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t131551, uint32_t(1)); }); (num(t131554) - G.OURS_233); });
}
Value w9679(const Call& c) { (void)c; const Value w_61036 = c.fn->held_()[0]; return Value(f9679(c[0], w_61036)); }
// throwN 48425
Value w9683(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_61041 = num(c.fn->held_()[0]); const Value j_61034 = c.fn->held_()[1];  Value rate2_61085 = c[0]; Value e_61086 = c[1]; Value f3_61087 = c[2]; 
double u_61088 = (((num(rate2_61085) * G.CELL7_1524) / 100.0) * busy3_61041); Value n3_61089 = ({ const Value t131561[] = {add(Value(u_61088), ({ const Value t131562 = self; ({ const Value t131563[] = {add(Value(60.0), e_61086), j_61034}; invoke(t131562, NM(197), SITE(89577), t131563, uint32_t(2)); }); }))}; call(G.floor4_1528, undefined, t131561, uint32_t(1)); });
{ Box* i_61090 = box(Value(0.0));
for (bool t131564 = false;; t131564 = true) { if (t131564) { i_61090 = box(i_61090->v); (i_61090->v = Value((num(i_61090->v) + 1.0)));
 } if (!({ Value t131566 = i_61090->v; less(t131566, ({ const Value t131565[] = {n3_61089, Value(6.0)}; call(G.min9_1530, undefined, t131565, uint32_t(2)); }), 0); })) break;
(void)({ const Value t131567[] = {Value(function(w9684, "", 1, {e_61086, j_61034, Value(reinterpret_cast<uint64_t>(i_61090), 0), self}, 2)), i_61090->v}; call(f3_61087, undefined, t131567, uint32_t(2)); });
} }
return undefined;
}
// function 48486
Value w9692(const Call& c) { Globals& G = *now_; (void)c;   const double S03_61038 = num(c.fn->held_()[0]); const Value on13_61061 = c.fn->held_()[1]; const Value w_61036 = c.fn->held_()[2]; const Value near13_61047 = c.fn->held_()[3]; const Value far7_61048 = c.fn->held_()[4]; const Value area5_61044 = c.fn->held_()[5]; const Value free4_61046 = c.fn->held_()[6]; const Value N8_61039 = c.fn->held_()[7]; const bool fresh4_61056 = truthy(c.fn->held_()[8]); const Value D10_61058 = c.fn->held_()[9]; const Value out10_61035 = c.fn->held_()[10];  Value h4_61144 = c[0]; 
double l_61145 = (0.55 + (0.7 * num(({ const Value t131627[] = {Value(0.0)}; call(h4_61144, undefined, t131627, uint32_t(1)); })))); double X_61146 = (S03_61038 + ({ Value t131629 = ({ const Value t131628[] = {Value(1.0)}; call(h4_61144, undefined, t131628, uint32_t(1)); }); (num(t131629) * G.CELL7_1524); }));
if (!truthy(f9688(Value((X_61146 - 3.0)), Value(((X_61146 + l_61145) + 3.0)), free4_61046, N8_61039))) {
return undefined;
}
Value Q5_61147 = ({ const Value t131630 = w_61036; ({ const Value t131631[] = {Value(X_61146)}; invoke(t131630, NM(141), SITE(89588), t131631, uint32_t(1)); }); }); bool all6_61148 = less(get(Q5_61147, NM(523), SITE(89589)), Value(0.5), 0); double n3_61149 = f9679(Value(X_61146), w_61036); double e_61150 = (all6_61148 ? (less(({ const Value t131633[] = {Value(2.0)}; call(h4_61144, undefined, t131633, uint32_t(1)); }), Value(0.3), 0) ? ({ double t131632 = G.LANE_232; (t131632 * (num(get(Q5_61147, NM(140), SITE(89590))) - 0.5)); }) : f9680(Value(X_61146), w_61036)) : ({ double t131634 = G.LANE_232; (t131634 * (num(get(Q5_61147, NM(140), SITE(89591))) - 0.5)); })); double k_61151 = ((num(({ const Value t131635[] = {Value(3.0)}; call(h4_61144, undefined, t131635, uint32_t(1)); })) - 0.5) * 1.4); Value f3_61152 = f9687(({ const Value t131636[] = {Value(4.0)}; call(h4_61144, undefined, t131636, uint32_t(1)); }), fresh4_61056, D10_61058);
(void)({ Value t131637 = listed({listed({Value(X_61146), Value(n3_61149)}), listed({Value((X_61146 + l_61145)), Value(n3_61149)}), listed({Value(((X_61146 + l_61145) + k_61151)), Value(e_61150)}), listed({Value((X_61146 + k_61151)), Value(e_61150)})}); f9676(t131637, f3_61152, made(SHAPE(1564), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_61035); });
return undefined;
}
// function 48687
Value w9731(const Call& c) { (void)c;     Value m3_61361 = c[0]; 
return get(m3_61361, NM(2036), SITE(89699));
}
// cs 49320
Value w9791(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61915 = c[0]; Value ph_61916 = c[1]; Value r_61917 = c[2]; 
Value a2_61918 = ({ const Value t132761[] = {Value((-0.7)), Value(0.7)}; call(r_61917, undefined, t132761, uint32_t(2)); }); double ca_61919 = std::cos(num(a2_61918)); double sa_61920 = std::sin(num(a2_61918)); Value s0_61921 = ({ const Value t132762[] = {s2_61915, Value(7.0)}; call(G.hash_228, undefined, t132762, uint32_t(2)); }); Value s1_61922 = ({ const Value t132763[] = {s2_61915, Value(8.0)}; call(G.hash_228, undefined, t132763, uint32_t(2)); });
return Value(function(w9792, "", 3, {s0_61921, Value(ca_61919), Value(sa_61920), s1_61922, ph_61916}, 2));
}
// step 50936
Value w9861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_62269 = c[0]; Value t133883 = c[1]; if (t133883.undef()) t133883 = Value(object()); const Value t133884 = t133883; needObject(t133884); Value t133885 = get(t133884, NM(77), SITE(90815)); if (t133885.undef()) t133885 = Value(0.0); Value s2_62270 = t133885; Value t133886 = get(t133884, NM(182), SITE(90816)); if (t133886.undef()) t133886 = Value(0.0); Value v_62271 = t133886; Value t133887 = get(t133884, NM(147), SITE(90817)); if (t133887.undef()) t133887 = Value(12.0); Value t_62272 = t133887; Value t133888 = get(t133884, NM(1614), SITE(90818)); if (t133888.undef()) t133888 = Value(1.0); Value rate_62273 = t133888; Value t133889 = get(t133884, NM(109), SITE(90819)); if (t133889.undef()) t133889 = Value(0.0); Value side7_62274 = t133889; 
if (truthy(get(self, NM(291), SITE(90820)))) {
{
(void)({ const Value t133892 = ({ const Value t133890 = get(self, NM(144), SITE(90821)); ({ const Value t133891[] = {s2_62270, t_62272}; invoke(t133890, NM(53), SITE(90822), t133891, uint32_t(2)); }); }); set(self, NM(1297), t133892, SITE(90823)); t133892; });
return get(self, NM(1297), SITE(90824));
}
}
(void)(dt_62269 = ({ const Value t133893[] = {dt_62269, Value(0.0), Value(0.5)}; call(G.clamp4_224, undefined, t133893, uint32_t(3)); }));
{
double e_62281 = (truthy(get(self, NM(1299), SITE(90825))) ? 1.0 : (1.0 - std::exp(((-num(dt_62269)) / 0.9)))); Value k_62282 = get(self, NM(56), SITE(90826));
for (Keys t133894(get(self, NM(2939), SITE(90827))); t133894.next();) { Value q3_62283 = t133894.now();
(void)({ const Value t133895 = get(self, NM(2939), SITE(90828)); const Value t133896 = q3_62283; const Value t133897 = element(t133895, t133896); const Value t133898 = add(t133897, Value((({ Value t133899 = element(get(self, NM(119), SITE(90829)), q3_62283); (num(t133899) - num(element(get(self, NM(2939), SITE(90830)), q3_62283))); }) * e_62281))); put(t133895, t133896, t133898); t133898; });
}
if (truthy(k_62282)) {
(void)({ const Value t133900 = get(self, NM(2948), SITE(90831)); const Value t133901 = Value(0.0); const Value t133902 = element(t133900, t133901); const Value t133903 = add(t133902, Value(({ double t133905 = ({ Value t133904 = element(get(element(G.SKIES_1601, k_62282), NM(154), SITE(90832)), 0.0); (num(t133904) - num(element(get(self, NM(2948), SITE(90833)), 0.0))); }); (t133905 * (less(element(get(self, NM(2948), SITE(90834)), 1.0), Value(0.001), 0) ? 1.0 : e_62281)); }))); put(t133900, t133901, t133903); t133903; });
}
(void)({ const Value t133906 = get(self, NM(2948), SITE(90835)); const Value t133907 = Value(1.0); const Value t133908 = element(t133906, t133907); const Value t133909 = add(t133908, Value((({ double t133910 = (truthy(k_62282) ? 1.0 : 0.0); (t133910 - num(element(get(self, NM(2948), SITE(90836)), 1.0))); }) * e_62281))); put(t133906, t133907, t133909); t133909; });
}
(void)({ const Value t133911 = self; const Value t133913 = get(t133911, NM(148), SITE(90837)); const Value t133914 = add(t133913, dt_62269); set(t133911, NM(148), t133914, SITE(90838)); t133914; });
(void)({ const Value t133915 = self; const Value t133917 = get(t133915, NM(1164), SITE(90839)); const Value t133918 = add(t133917, dt_62269); set(t133915, NM(1164), t133918, SITE(90840)); t133918; });
(void)({ const Value t133919 = s2_62270; set(self, NM(77), t133919, SITE(90841)); t133919; });
(void)({ const Value t133920 = t_62272; set(self, NM(147), t133920, SITE(90842)); t133920; });
(void)({ const Value t133921 = v_62271; set(self, NM(182), t133921, SITE(90843)); t133921; });
if (less(get(self, NM(878), SITE(90844)), Value(1.0), 0)) {
(void)({ const double t133924 = Jmin(1.0, num(({ Value t133923 = get(self, NM(878), SITE(90845)); add(t133923, Value(({ Value t133922 = dt_62269; (num(t133922) / num(get(self, NM(183), SITE(90846)))); }))); }))); set(self, NM(878), Value(t133924), SITE(90847)); t133924; });
}
(void)({ const double t133926 = Jmax(0.0, ({ Value t133925 = get(self, NM(976), SITE(90848)); (num(t133925) - num(dt_62269)); })); set(self, NM(976), Value(t133926), SITE(90849)); t133926; });
Value q2_62275 = get(self, NM(148), SITE(90850)); Value S37_62276 = get(self, NM(131), SITE(90851));
(void)({ const double t133932 = ({ double t133931 = ({ double t133929 = (0.5 * num(({ const Value t133927[] = {S37_62276, Value(97.0), Value((num(q2_62275) / 7.3))}; call(G.noise_229, undefined, t133927, uint32_t(3)); }))); (t133929 + (0.32 * num(({ const Value t133928[] = {S37_62276, Value(98.0), Value((num(q2_62275) / 2.7))}; call(G.noise_229, undefined, t133928, uint32_t(3)); })))); }); (t133931 + (0.18 * num(({ const Value t133930[] = {S37_62276, Value(99.0), Value((num(q2_62275) / 0.85))}; call(G.noise_229, undefined, t133930, uint32_t(3)); })))); }); set(self, NM(251), Value(t133932), SITE(90852)); t133932; });
Value o_62277 = ({ const Value t133933 = get(self, NM(144), SITE(90853)); ({ const Value t133934[] = {s2_62270, t_62272}; invoke(t133933, NM(53), SITE(90854), t133934, uint32_t(2)); }); });
Value R4_62278 = ({ const Value t133938 = ({ Value t133936; t133936 = ({ const Value t133937 = get(get(self, NM(78), SITE(90855)), NM(408), SITE(90856)); if (t133937.none()) goto L133935; element(t133937, get(o_62277, NM(393), SITE(90857))); }); L133935: t133936; }); truthy(t133938) ? t133938 : Value(object()); });
(void)({ const double t133939 = (truthy(get(R4_62278, NM(497), SITE(90858))) ? 1.0 : 0.0); set(self, NM(497), Value(t133939), SITE(90859)); t133939; });
(void)({ const Value t133941 = (equal(get(self, NM(966), SITE(90863)), TX(3267)) ? get(o_62277, NM(129), SITE(90860)) : ({ const Value t133940 = get(self, NM(2499), SITE(90861)); !t133940.none() ? t133940 : get(o_62277, NM(129), SITE(90862)); })); set(self, NM(2499), t133941, SITE(90864)); t133941; });
(void)({ const Value t133943 = ({ const Value t133942 = get(o_62277, NM(1654), SITE(90865)); !t133942.none() ? t133942 : get(o_62277, NM(129), SITE(90866)); }); set(self, NM(526), t133943, SITE(90867)); t133943; });
if (({ Value t133944 = get(self, NM(2946), SITE(90868)); equal(t133944, Value(G.RANDOM_1628)); })) {
{
if (truthy(get(self, NM(2954), SITE(90869)))) {
{
(void)({ const Value t133945 = self; ({ const Value t133946[] = {(equal(get(self, NM(2954), SITE(90871)), Value(1.0)) ? Value(0.0) : get(self, NM(2954), SITE(90870)))}; invoke(t133945, NM(1215), SITE(90872), t133946, uint32_t(1)); }); });
(void)(o_62277 = ({ const Value t133947 = get(self, NM(144), SITE(90873)); ({ const Value t133948[] = {s2_62270, t_62272}; invoke(t133947, NM(53), SITE(90874), t133948, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t133949 = self; ({ const Value t133950[] = {dt_62269, rate_62273}; invoke(t133949, NM(1731), SITE(90875), t133950, uint32_t(2)); }); });
}
}
}
(void)({ const Value t133951 = self; ({ const Value t133952[] = {dt_62269, o_62277}; invoke(t133951, NM(2971), SITE(90876), t133952, uint32_t(2)); }); });
if (truthy(get(self, NM(1299), SITE(90877)))) {
{
(void)({ const bool t133953 = false; set(self, NM(1299), Value(t133953), SITE(90878)); t133953; });
for (Keys t133954(get(self, NM(381), SITE(90879))); t133954.next();) { Value k_62284 = t133954.now();
(void)({ const double t133955 = 0.0; put(get(self, NM(381), SITE(90880)), k_62284, Value(t133955)); t133955; });
}
{ double i_62285 = 0.0;
for (; (i_62285 < 160.0); (i_62285 = (i_62285 + 1.0))) {
(void)({ const Value t133957 = self; ({ const Value t133958[] = {Value(3.0), o_62277, Value(12.0)}; invoke(t133957, NM(2972), SITE(90881), t133958, uint32_t(3)); }); });
} }
(void)(o_62277 = ({ const Value t133959 = get(self, NM(144), SITE(90882)); ({ const Value t133960[] = {s2_62270, t_62272}; invoke(t133959, NM(53), SITE(90883), t133960, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t133961 = self; ({ const Value t133962[] = {Value(({ Value t133963 = dt_62269; (num(t133963) * (less(get(self, NM(976), SITE(90884)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_62277, rate_62273}; invoke(t133961, NM(2972), SITE(90885), t133962, uint32_t(3)); }); });
}
(void)({ const Value t133964 = o_62277; set(self, NM(1297), t133964, SITE(90886)); t133964; });
double a2_62279 = ({ Value t133965 = get(o_62277, NM(128), SITE(90887)); (num(t133965) * (1.0 - num(get(o_62277, NM(918), SITE(90888))))); }); double b_62280 = ({ Value t133966 = get(o_62277, NM(128), SITE(90889)); (num(t133966) * num(get(o_62277, NM(918), SITE(90890)))); });
(void)({ const Value t133967 = get(o_62277, NM(199), SITE(90891)); set(self, NM(905), t133967, SITE(90892)); t133967; });
(void)({ const Value t133975 = ({ const Value t133968[] = {Value((1.0 - ({ double t133974 = ({ double t133973 = ({ double t133971 = ({ double t133969 = (((1.0 - (0.17 * Jpow(a2_62279, 1.2))) * (1.0 - (0.3 * b_62280))) * (1.0 - (0.26 * num(get(o_62277, NM(2970), SITE(90893)))))); (t133969 * (1.0 - (0.2 * num(get(o_62277, NM(2943), SITE(90894)))))); }); (t133971 * (1.0 - (0.3 * num(({ const Value t133970[] = {get(o_62277, NM(1208), SITE(90895)), Value(0.35), Value(1.0)}; call(G.ease_227, undefined, t133970, uint32_t(3)); }))))); }); (t133973 * (1.0 - (0.45 * (1.0 - num(({ const Value t133972[] = {get(o_62277, NM(199), SITE(90896)), Value(60.0), Value(420.0)}; call(G.ease_227, undefined, t133972, uint32_t(3)); })))))); }); (t133974 * (1.0 - (0.1 * num(get(o_62277, NM(1281), SITE(90897)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_224, undefined, t133968, uint32_t(3)); }); set(self, NM(500), t133975, SITE(90898)); t133975; });
(void)({ const Value t133976 = self; const Value t133978 = get(t133976, NM(2812), SITE(90899)); const Value t133979 = add(t133978, Value(({ double t133982 = ({ Value t133981 = ({ const Value t133980[] = {Value((num(get(o_62277, NM(109), SITE(90900))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_224, undefined, t133980, uint32_t(3)); }); (num(t133981) - num(get(self, NM(2812), SITE(90901)))); }); (t133982 * (1.0 - std::exp(((-num(dt_62269)) * 2.2)))); }))); set(t133976, NM(2812), t133979, SITE(90902)); t133979; });
(void)({ const Value t133985 = ({ const Value t133983 = self; ({ const Value t133984[] = {s2_62270, side7_62274}; invoke(t133983, NM(900), SITE(90903), t133984, uint32_t(2)); }); }); set(self, NM(2973), t133985, SITE(90904)); t133985; });
return o_62277;
}
// held 51907
Value w9938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62648 = c[0]; Value x_62649 = c[1]; Value y_62650 = c[2]; Value m3_62651 = c[3]; Value o_62652 = c[4]; 
const Value t135333 = K_62648; needObject(t135333); Value c2_62653 = get(t135333, NM(154), SITE(91923)); Value here3_62654 = get(t135333, NM(145), SITE(91924)); Value time_62655 = get(t135333, NM(148), SITE(91925)); Value d_62656 = ({ const Value t135334 = get(o_62652, NM(139), SITE(91926)); truthy(t135334) ? t135334 : Value(1.0); }); Value k_62657 = ({ const Value t135335 = get(o_62652, NM(158), SITE(91927)); truthy(t135335) ? t135335 : Value(1.0); });
if (truthy(get(o_62652, NM(164), SITE(91928)))) {
{
Value w_62658 = ({ const Value t135336[] = {Value(((-num(get(here3_62654, NM(288), SITE(91929)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_224, undefined, t135336, uint32_t(3)); }); double sh3_62659 = (equal(get(o_62652, NM(164), SITE(91930)), Value(2.0)) ? (0.12 * std::sin(({ double t135337 = (num(time_62655) * 17.0); (t135337 + (num(x_62649) * 0.01)); }))) : 0.0);
(void)({ const Value t135338 = c2_62653; invoke(t135338, NM(31), SITE(91931), nullptr, uint32_t(0)); });
(void)({ const Value t135339 = c2_62653; ({ const Value t135340[] = {add(x_62649, Value((((num(d_62656) * 0.2) * num(m3_62651)) * num(k_62657)))), Value((num(y_62650) - (((equal(get(o_62652, NM(138), SITE(91932)), TX(921)) ? 0.98 : 1.32) * num(m3_62651)) * num(k_62657))))}; invoke(t135339, NM(195), SITE(91933), t135340, uint32_t(2)); }); });
(void)({ const Value t135341 = c2_62653; ({ const Value t135342[] = {Value((((-num(w_62658)) * 0.6) + sh3_62659))}; invoke(t135341, NM(583), SITE(91934), t135342, uint32_t(1)); }); });
(void)({ const Value t135343 = c2_62653; ({ const Value t135344[] = {Value(({ double t135347 = (num(m3_62651) * num(k_62657)); (t135347 * num(({ const Value t135345[] = {Value(0.12), Value(1.0), ({ const Value t135346 = get(o_62652, NM(388), SITE(91935)); !t135346.none() ? t135346 : Value(1.0); })}; call(G.mix3_225, undefined, t135345, uint32_t(3)); }))); })), Value(((-num(m3_62651)) * num(k_62657)))}; invoke(t135343, NM(170), SITE(91936), t135344, uint32_t(2)); }); });
(void)({ const Value t135348 = c2_62653; const Value t135350 = get(t135348, NM(45), SITE(91937)); const double t135351 = (num(t135350) * num(({ const Value t135352[] = {({ const Value t135353 = get(o_62652, NM(388), SITE(91938)); !t135353.none() ? t135353 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_227, undefined, t135352, uint32_t(3)); }))); set(t135348, NM(45), Value(t135351), SITE(91939)); t135351; });
(void)({ const Value t135355 = ({ const Value t135354 = TX(86); set(c2_62653, NM(172), t135354, SITE(91940)); t135354; }); set(c2_62653, NM(171), t135355, SITE(91941)); t135355; });
(void)({ const double t135356 = (1.0 / num(m3_62651)); set(c2_62653, NM(177), Value(t135356), SITE(91942)); t135356; });
(void)({ const Value t135357 = get(K_62648, NM(254), SITE(91943)); set(c2_62653, NM(173), t135357, SITE(91944)); t135357; });
Value col_62660 = ({ const Value t135358 = K_62648; ({ const Value t135359[] = {({ const Value t135360 = K_62648; ({ const Value t135361[] = {({ const Value t135362 = get(K_62648, NM(186), SITE(91945)); ({ const Value t135363[] = {({ const Value t135364 = K_62648; ({ const Value t135365[] = {get(o_62652, NM(91), SITE(91946))}; invoke(t135364, NM(1499), SITE(91947), t135365, uint32_t(1)); }); })}; invoke(t135362, NM(282), SITE(91948), t135363, uint32_t(1)); }); }), get(get(K_62648, NM(186), SITE(91949)), NM(78), SITE(91950)), Value((0.3 * num(get(get(K_62648, NM(186), SITE(91951)), NM(218), SITE(91952)))))}; invoke(t135360, NM(249), SITE(91953), t135361, uint32_t(3)); }); })}; invoke(t135358, NM(248), SITE(91954), t135359, uint32_t(1)); }); });
(void)({ const Value t135366 = c2_62653; invoke(t135366, NM(174), SITE(91955), nullptr, uint32_t(0)); });
(void)({ const Value t135367 = c2_62653; ({ const Value t135368[] = {Value(0.0), Value((-0.12))}; invoke(t135367, NM(181), SITE(91956), t135368, uint32_t(2)); }); });
(void)({ const Value t135369 = c2_62653; ({ const Value t135370[] = {Value(0.0), Value(0.85)}; invoke(t135369, NM(180), SITE(91957), t135370, uint32_t(2)); }); });
(void)({ const Value t135371 = c2_62653; invoke(t135371, NM(178), SITE(91958), nullptr, uint32_t(0)); });
if (equal(get(o_62652, NM(164), SITE(91959)), Value(2.0))) {
{
(void)({ const Value t135372 = c2_62653; ({ const Value t135373[] = {Value(0.0), Value(0.85)}; invoke(t135372, NM(195), SITE(91960), t135373, uint32_t(2)); }); });
(void)({ const Value t135374 = self; ({ const Value t135375[] = {c2_62653, col_62660, Value(0.0)}; invoke(t135374, NM(483), SITE(91961), t135375, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t135376 = c2_62653; ({ const Value t135377[] = {Value(0.0), Value(0.62)}; invoke(t135376, NM(195), SITE(91962), t135377, uint32_t(2)); }); });
(void)({ const Value t135378[] = {c2_62653, Value(0.56), Value(0.28)}; call(G.awning_1663, undefined, t135378, uint32_t(3)); });
(void)({ const Value t135379 = col_62660; set(c2_62653, NM(25), t135379, SITE(91963)); t135379; });
(void)({ const Value t135380 = c2_62653; invoke(t135380, NM(176), SITE(91964), nullptr, uint32_t(0)); });
(void)({ const Value t135381 = c2_62653; invoke(t135381, NM(178), SITE(91965), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t135382 = c2_62653; invoke(t135382, NM(38), SITE(91966), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_62654, NM(129), SITE(91967)), Value(3.0), 0)) {
(void)({ const Value t135383 = self; ({ const Value t135384[] = {K_62648, add(x_62649, Value((((num(d_62656) * 0.22) * num(m3_62651)) * num(k_62657)))), Value((num(y_62650) - ((1.55 * num(m3_62651)) * num(k_62657)))), m3_62651, d_62656, Value((num(x_62649) * 0.13))}; invoke(t135383, NM(2988), SITE(91968), t135384, uint32_t(6)); }); });
}
return undefined;
}
// breath 51939
Value w9939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62661 = c[0]; Value x_62662 = c[1]; Value y_62663 = c[2]; Value m3_62664 = c[3]; Value d_62665 = c[4]; Value seed2_62666 = c[5]; Value t135385 = c[6]; if (t135385.undef()) t135385 = Value(1.0); Value big3_62667 = t135385; 
if (less(m3_62664, Value(6.0), 0)) {
return undefined;
}
double T5_62668 = 3.4; double u_62669 = Jmod(num(({ double t135387 = (num(get(K_62661, NM(148), SITE(91969))) / T5_62668); add(Value(t135387), ({ const Value t135386[] = {Value(double(i32(num(seed2_62666)) | i32(0.0))), Value(7.0)}; call(G.hash_228, undefined, t135386, uint32_t(2)); })); })), 1.0); double a2_62670 = ({ double t135392 = ({ double t135390 = ((1.0 - num(({ const Value t135388[] = {get(get(K_62661, NM(145), SITE(91970)), NM(129), SITE(91971)), Value((-3.0)), Value(3.0)}; call(G.ease_227, undefined, t135388, uint32_t(3)); }))) * 0.95); (t135390 * num(({ const Value t135389[] = {Value(u_62669), Value(0.0), Value(0.08)}; call(G.ease_227, undefined, t135389, uint32_t(3)); }))); }); (t135392 * (1.0 - num(({ const Value t135391[] = {Value(u_62669), Value(0.2), Value(0.7)}; call(G.ease_227, undefined, t135391, uint32_t(3)); })))); });
if ((a2_62670 < 0.02)) {
return undefined;
}
(void)({ const Value t135393 = get(self, NM(182), SITE(91972)); ({ const Value t135394[] = {get(K_62661, NM(154), SITE(91973)), Value(({ Value t135395 = add(x_62662, Value((((num(d_62665) * (0.12 + (0.9 * u_62669))) * num(m3_62664)) * num(big3_62667)))); (num(t135395) - (((num(get(get(K_62661, NM(145), SITE(91974)), NM(288), SITE(91975))) * 0.05) * u_62669) * num(m3_62664))); })), Value((num(y_62663) - ((0.35 * u_62669) * num(m3_62664)))), Value((((0.12 + (0.55 * u_62669)) * num(m3_62664)) * num(big3_62667))), Value((((0.09 + (0.34 * u_62669)) * num(m3_62664)) * num(big3_62667))), ({ const Value t135396 = K_62661; ({ const Value t135397[] = {get(get(K_62661, NM(186), SITE(91976)), NM(289), SITE(91977)), get(K_62661, NM(1051), SITE(91978)), Value(0.85)}; invoke(t135396, NM(249), SITE(91979), t135397, uint32_t(3)); }); }), Value(a2_62670)}; invoke(t135393, NM(882), SITE(91980), t135394, uint32_t(7)); }); });
return undefined;
}
// function 52124
Value w9962(const Call& c) { (void)c;   const double d_62807 = num(c.fn->held_()[0]); const double k_62808 = num(c.fn->held_()[1]); const double m3_62780 = num(c.fn->held_()[2]); const Value K_62770 = c.fn->held_()[3]; const Value q2_62771 = c.fn->held_()[4]; const Value time_62777 = c.fn->held_()[5]; const Value z_62779 = c.fn->held_()[6]; const double slim4_62786 = num(c.fn->held_()[7]); const double H6_62782 = num(c.fn->held_()[8]); const double tip2_62785 = num(c.fn->held_()[9]); const Value G17_62781 = c.fn->held_()[10];  Value h4_62809 = c[0]; 
return listed({({ Value t135778 = f9957(h4_62809, K_62770, q2_62771, time_62777, z_62779); add(t135778, Value((((d_62807 * k_62808) * f9959(h4_62809, q2_62771, slim4_62786, H6_62782, time_62777, tip2_62785)) * m3_62780))); }), f9958(h4_62809, K_62770, G17_62781, z_62779)});
}
// jacket 53794
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value p_64002 = c[0]; 
(void)({ const Value t138075 = p_64002; ({ const Value t138076[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1685}; invoke(t138075, NM(137), SITE(94076), t138076, uint32_t(4)); }); });
(void)({ const Value t138077 = p_64002; ({ const Value t138078[] = {TX(7155), ({ const Value t138079 = p_64002; ({ const Value t138080[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7156)}), listed({Value(0.5), TX(7157)}), listed({Value(1.0), TX(7158)})}; invoke(t138079, NM(251), SITE(94077), t138080, uint32_t(7)); }); })}; invoke(t138077, NM(232), SITE(94078), t138078, uint32_t(2)); }); });
(void)({ const Value t138081 = p_64002; ({ const Value t138082[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7159), Value(0.012)}; invoke(t138081, NM(198), SITE(94079), t138082, uint32_t(3)); }); });
(void)({ const Value t138083 = p_64002; ({ const Value t138084[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2491)}; invoke(t138083, NM(152), SITE(94080), t138084, uint32_t(5)); }); });
(void)({ const Value t138085 = p_64002; ({ const Value t138086[] = {TX(7160), Value((-0.1)), Value(0.508), Value(0.034), TX(3868)}; invoke(t138085, NM(147), SITE(94081), t138086, uint32_t(5)); }); });
(void)({ const Value t138087 = p_64002; ({ const Value t138088[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7161), Value(0.01)}; invoke(t138087, NM(198), SITE(94082), t138088, uint32_t(3)); }); });
(void)({ const Value t138089 = p_64002; ({ const Value t138090[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7161), Value(0.01)}; invoke(t138089, NM(198), SITE(94083), t138090, uint32_t(3)); }); });
return undefined;
}
// soilOf2 54404
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value land2_64266 = c[0]; Value region2_64267 = c[1]; 
return ({ Value t138713; t138713 = ({ const Value t138714 = element(G.SOIL_1783, land2_64266); if (t138714.none()) goto L138712; element(t138714, region2_64267); }); L138712: t138713; });
}
// ease1 54794
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value x_64269 = c[0]; Value a2_64270 = c[1]; Value b_64271 = c[2]; 
Value t_64272 = ({ const Value t138715[] = {Value(({ double t138716 = (num(x_64269) - num(a2_64270)); (t138716 / (num(b_64271) - num(a2_64270))); }))}; call(G.clamp4_224, undefined, t138715, uint32_t(1)); });
return Value(({ double t138717 = (num(t_64272) * num(t_64272)); (t138717 * (3.0 - (2.0 * num(t_64272)))); }));
}
// scale 56861
Value w10313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_64942 = c[0]; 
if (!equal(f3_64942, get(self, NM(196), SITE(95343)))) {
{
(void)({ const Value t140083 = f3_64942; set(self, NM(196), t140083, SITE(95344)); t140083; });
for (Walk t140084(get(self, NM(641), SITE(95345))); t140084.next();) { Value r_64943 = t140084.now();
(void)({ const Value t140085 = get(r_64943, NM(135), SITE(95346)); ({ const Value t140086[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t140085, NM(176), SITE(95347), t140086, uint32_t(1)); }); });
}
}
}
return undefined;
}
// alike 57040
Value w10337(const Call& c) { Globals& G = *now_; (void)c;     Value l_65094 = c[0]; 
for (Walk t140283(({ const Value t140284 = l_65094; truthy(t140284) ? t140284 : Value(array()); })); t140283.next();) { Value s2_65095 = t140283.now();
for (Walk t140285(listed({s2_65095, get(s2_65095, NM(580), SITE(95443)), get(s2_65095, NM(352), SITE(95444)), get(s2_65095, NM(1853), SITE(95445))})); t140285.next();) { Value q2_65096 = t140285.now();
{
for (Walk t140286(({ const Value t140290 = ({ Value t140288; t140288 = ({ const Value t140289 = q2_65096; if (t140289.none()) goto L140287; get(t140289, NM(223), SITE(95446)); }); L140287: t140288; }); truthy(t140290) ? t140290 : Value(array()); })); t140286.next();) { Value p_65097 = t140286.now();
if (less(({ const Value t140291[] = {p_65097}; call(G.turning_1916, undefined, t140291, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t140292 = p_65097; invoke(t140292, NM(216), SITE(95447), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t140294; t140294 = ({ const Value t140295 = q2_65096; if (t140295.none()) goto L140293; get(t140295, NM(223), SITE(95448)); }); L140293: t140294; }))) {
{
Value all6_65098 = ({ const Value t140296[] = {({ Arr* t140297 = array(3); spread(t140297, get(q2_65096, NM(223), SITE(95449))); spread(t140297, ({ const Value t140298 = get(q2_65096, NM(651), SITE(95450)); truthy(t140298) ? t140298 : Value(array()); })); spread(t140297, (truthy(get(q2_65096, NM(224), SITE(95452))) ? listed({get(q2_65096, NM(224), SITE(95451))}) : Value(array()))); Value{t140297}; })}; construct(global(NM(472), SITE(95453)), t140296, uint32_t(1)); });
double lo_65099 = 9.0; double hi_65100 = (-9.0);
for (Walk t140299(all6_65098); t140299.next();) { Value p_65101 = t140299.now();
for (Walk t140300(p_65101); t140300.next();) { const Value t140301 = listOf(t140300.now()); Value y_65102 = element(t140301, 1.0);
{
(void)(lo_65099 = Jmin(lo_65099, num(y_65102)));
(void)(hi_65100 = Jmax(hi_65100, num(y_65102)));
}
}
}
if ((lo_65099 > 0.08)) {
for (Walk t140302(({ const Value t140303[] = {({ const Value t140305 = ({ Arr* t140304 = array(1); spread(t140304, all6_65098); Value{t140304}; }); invoke(t140305, NM(667), SITE(95454), nullptr, uint32_t(0)); })}; construct(global(NM(472), SITE(95455)), t140303, uint32_t(1)); })); t140302.next();) { Value o_65103 = t140302.now();
(void)({ const double t140310 = ({ double t140309 = ({ double t140308 = ({ Value t140306 = element(o_65103, 1.0); (num(t140306) - lo_65099); }); (t140308 / ({ double t140307 = hi_65100; (t140307 - lo_65099); })); }); (t140309 * hi_65100); }); put(o_65103, Value(1.0), Value(t140310)); t140310; });
}
}
}
}
}
}
}
return l_65094;
}
// lake2 63047
Value w10484(const Call& c) { (void)c;     Value V4_65994 = c[0]; Value low9_65995 = c[1]; Value more7_65996 = c[2]; Value soft9_65997 = c[3]; 
return Value(function(w10485, "", 6, {V4_65994, soft9_65997, low9_65995, more7_65996}, 2));
}
// function 64340
Value w10626(const Call& c) { (void)c;     Value e_66598 = c[0]; 
return Value(less(get(get(e_66598, NM(145), SITE(97633)), NM(40), SITE(97634)), Value(1700.0), 0));
}
// wood4 65314
Value f10705(Value q2_66946, Value T5_66939) { 
return ({ const Value t144691 = T5_66939; ({ const Value t144692[] = {({ Value t144693 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t144693, double(i32((num(q2_66946) * 4.0)) | i32(0.0))); })}; invoke(t144691, NM(255), SITE(98084), t144692, uint32_t(1)); }); });
}
// function 65660
Value w10725(const Call& c) { (void)c;   const Value c2_67130 = c.fn->held_()[0]; const Value P15_67133 = c.fn->held_()[1];  Value p_67139 = c[0]; Value e_67140 = c[1]; 
return ({ const Value t145439 = c2_67130; const Value t145440 = element(t145439, (truthy(e_67140) ? TX(106) : TX(107))); ({ const Value t145441[] = {({ const Value t145442 = P15_67133; ({ const Value t145443[] = {element(p_67139, 0.0)}; invoke(t145442, NM(108), SITE(98539), t145443, uint32_t(1)); }); }), ({ const Value t145444 = P15_67133; ({ const Value t145445[] = {element(p_67139, 1.0)}; invoke(t145444, NM(256), SITE(98540), t145445, uint32_t(1)); }); })}; call(t145440, t145439, t145441, uint32_t(2)); }); });
}
// pinnacle 65697
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value K_67156 = c[0]; Value i_67157 = c[1]; Value T5_67158 = c[2]; 
double w_67159 = (200.0 * num(get(T5_67158, NM(250), SITE(98584)))); double h4_67160 = (105.0 * num(get(T5_67158, NM(250), SITE(98585))));
(void)({ Value t145529 = get(T5_67158, NM(108), SITE(98586)); Value t145530 = add(get(T5_67158, NM(8), SITE(98587)), Value((h4_67160 * 0.22))); f2502(K_67156, t145529, t145530, (w_67159 * 1.7), (h4_67160 * 1.25), made(SHAPE(1672), {get(i_67157, NM(131), SITE(98588)), Value((h4_67160 * 0.9)), (less(({ const Value t145525 = T5_67158; ({ const Value t145526[] = {Value(1.0)}; invoke(t145525, NM(152), SITE(98589), t145526, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1932) : TX(1837)), get(i_67157, NM(133), SITE(98590)), ({ const Value t145527[] = {K_67156}; call(G.sunSide_2107, undefined, t145527, uint32_t(1)); }), Value((num(({ const Value t145528[] = {K_67156}; call(G.dusk_2108, undefined, t145528, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// roadrunner 65880
Value w10759(const Call& c) { Globals& G = *now_; (void)c;     Value K_67309 = c[0]; Value q2_67310 = c[1]; Value T5_67311 = c[2]; 
double span7_67312 = 60.0; double u_67313 = Jmod(num(({ double t145947 = (num(get(K_67309, NM(148), SITE(98911))) * 0.08); add(Value(t145947), ({ const Value t145945 = T5_67311; ({ const Value t145946[] = {Value(1.0)}; invoke(t145945, NM(152), SITE(98912), t145946, uint32_t(1)); }); })); })), 2.0); double a2_67314 = ((u_67313 < 1.0) ? u_67313 : (2.0 - u_67313)); double s2_67315 = ({ double t145950 = (num(({ const Value t145948[] = {Value(a2_67314), Value(0.1), Value(0.38)}; call(G.ease_227, undefined, t145948, uint32_t(3)); })) * 0.5); (t145950 + (num(({ const Value t145949[] = {Value(a2_67314), Value(0.6), Value(0.9)}; call(G.ease_227, undefined, t145949, uint32_t(3)); })) * 0.5)); }); bool run9_67316 = (((a2_67314 > 0.1) && (a2_67314 < 0.38)) || ((a2_67314 > 0.6) && (a2_67314 < 0.9))); double dir_67317 = ((u_67313 < 1.0) ? 1.0 : (-1.0)); Value X_67318 = add(get(q2_67310, NM(77), SITE(98913)), Value(((s2_67315 - 0.5) * span7_67312)));
(void)({ const Value t145951 = K_67309; ({ const Value t145952[] = {TX(822), X_67318, get(q2_67310, NM(133), SITE(98914)), made(SHAPE(425), {Value(dir_67317), (run9_67316 ? Value((((s2_67315 * span7_67312) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7558), Value(0.0)})}; invoke(t145951, NM(973), SITE(98915), t145952, uint32_t(4)); }); });
if ((run9_67316 && less(get(get(K_67309, NM(145), SITE(98916)), NM(508), SITE(98917)), Value(0.2), 0))) {
(void)({ const Value t145953 = K_67309; ({ const Value t145954[] = {Value((num(X_67318) - (dir_67317 * 0.4))), get(get(K_67309, NM(144), SITE(98918)), NM(40), SITE(98919)), get(q2_67310, NM(133), SITE(98920)), Value(dir_67317), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t145953, NM(695), SITE(98921), t145954, uint32_t(9)); }); });
}
return undefined;
}
// function 65938
Value w10768(const Call& c) { (void)c;   const Value K_67352 = c.fn->held_()[0]; const Value q2_67353 = c.fn->held_()[1]; const double go4_67358 = num(c.fn->held_()[2]); const double dir_67359 = num(c.fn->held_()[3]);   
return ({ const Value t146074 = K_67352; ({ const Value t146075[] = {TX(554), Value((num(add(get(q2_67353, NM(77), SITE(99013)), Value(go4_67358))) - 17.0)), get(q2_67353, NM(133), SITE(99014)), made(SHAPE(425), {Value(dir_67359), Value((go4_67358 / 0.3)), ({ Value t146076 = listed({TX(7561), TX(7562), TX(7563)}); element(t146076, Jmod(num(get(q2_67353, NM(135), SITE(99015))), 3.0)); }), Value((num(get(K_67352, NM(148), SITE(99016))) * 5.0))})}; invoke(t146074, NM(973), SITE(99017), t146075, uint32_t(4)); }); });
}
// function 66986
Value w10860(const Call& c) { (void)c;   const Value q2_67821 = c.fn->held_()[0];  Value o_67824 = c[0]; 
return Value(((std::fabs(({ Value t147060 = get(o_67824, NM(77), SITE(99565)); (num(t147060) - num(get(q2_67821, NM(77), SITE(99566)))); })) < 170.0) || ({ Value t147061 = get(o_67824, NM(110), SITE(99567)); equal(t147061, get(q2_67821, NM(110), SITE(99568))); })));
}
// rooted 68277
Value w10940(const Call& c) { (void)c;     Value K_68044 = c[0]; Value i_68045 = c[1]; Value draw4_68046 = c[2]; 
const Value t147351 = K_68044; needObject(t147351); Value c2_68047 = get(t147351, NM(154), SITE(99763)); double z_68048 = Jmax(53.0, (num(get(i_68045, NM(133), SITE(99764))) - 3.0));
(void)({ const Value t147352 = c2_68047; invoke(t147352, NM(31), SITE(99765), nullptr, uint32_t(0)); });
(void)({ const Value t147353 = c2_68047; invoke(t147353, NM(174), SITE(99766), nullptr, uint32_t(0)); });
(void)({ const Value t147354 = c2_68047; ({ const Value t147355[] = {Value((num(get(get(K_68044, NM(107), SITE(99767)), NM(7), SITE(99768))) - 60.0)), Value((num(get(get(K_68044, NM(107), SITE(99769)), NM(8), SITE(99770))) - 10.0))}; invoke(t147354, NM(181), SITE(99771), t147355, uint32_t(2)); }); });
{ double x_68049 = (num(get(get(K_68044, NM(107), SITE(99772)), NM(7), SITE(99773))) - 60.0);
for (; ({ double t147357 = x_68049; less(Value(t147357), add(get(K_68044, NM(315), SITE(99774)), Value(60.0)), 2); }); (void)(x_68049 = (x_68049 + 12.0))) {
{
Value X_68050 = ({ Value t147363 = get(K_68044, NM(77), SITE(99775)); add(t147363, Value(({ double t147362 = ({ double t147360 = x_68049; (t147360 - num(({ const Value t147358 = K_68044; ({ const Value t147359[] = {get(K_68044, NM(77), SITE(99776)), Value(z_68048)}; invoke(t147358, NM(311), SITE(99777), t147359, uint32_t(2)); }); }))); }); (t147362 / ({ Value t147361 = get(K_68044, NM(196), SITE(99778)); (num(t147361) / num(add(Value(z_68048), get(K_68044, NM(300), SITE(99779))))); })); }))); });
(void)({ const Value t147364 = c2_68047; ({ const Value t147365[] = {Value(x_68049), add(({ const Value t147366 = K_68044; ({ const Value t147367[] = {({ const Value t147368 = get(K_68044, NM(78), SITE(99780)); ({ const Value t147369[] = {X_68050, Value(z_68048)}; invoke(t147368, NM(53), SITE(99781), t147369, uint32_t(2)); }); }), Value(z_68048)}; invoke(t147366, NM(312), SITE(99782), t147367, uint32_t(2)); }); }), Value(1.0))}; invoke(t147364, NM(180), SITE(99783), t147365, uint32_t(2)); }); });
}
} }
(void)({ const Value t147370 = c2_68047; ({ const Value t147371[] = {add(get(K_68044, NM(315), SITE(99784)), Value(60.0)), Value((num(get(get(K_68044, NM(107), SITE(99785)), NM(8), SITE(99786))) - 10.0))}; invoke(t147370, NM(180), SITE(99787), t147371, uint32_t(2)); }); });
(void)({ const Value t147372 = c2_68047; invoke(t147372, NM(179), SITE(99788), nullptr, uint32_t(0)); });
(void)({ const Value t147373 = c2_68047; invoke(t147373, NM(305), SITE(99789), nullptr, uint32_t(0)); });
(void)call(draw4_68046, undefined, nullptr, uint32_t(0));
(void)({ const Value t147374 = c2_68047; invoke(t147374, NM(38), SITE(99790), nullptr, uint32_t(0)); });
return undefined;
}
// shade3 68319
Value w10945(const Call& c) { (void)c;     Value K_68089 = c[0]; Value P15_68090 = c[1]; Value l_68091 = c[2]; Value d_68092 = c[3]; Value al_68093 = c[4]; 
Value c2_68094 = get(K_68089, NM(154), SITE(99827));
(void)({ const Value t147446 = c2_68094; invoke(t147446, NM(31), SITE(99828), nullptr, uint32_t(0)); });
(void)({ const Value t147447 = P15_68090; ({ const Value t147448[] = {l_68091}; invoke(t147447, NM(259), SITE(99829), t147448, uint32_t(1)); }); });
(void)({ const Value t147449 = c2_68094; invoke(t147449, NM(305), SITE(99830), nullptr, uint32_t(0)); });
(void)({ const Value t147450 = P15_68090; ({ const Value t147451[] = {d_68092, al_68093}; invoke(t147450, NM(265), SITE(99831), t147451, uint32_t(2)); }); });
(void)({ const Value t147452 = c2_68094; invoke(t147452, NM(38), SITE(99832), nullptr, uint32_t(0)); });
return undefined;
}
// shed 68353
Value w10953(const Call& c) { (void)c;     Value P15_68121 = c[0]; Value a2_68122 = c[1]; Value b_68123 = c[2]; Value w_68124 = c[3]; Value h4_68125 = c[4]; Value q2_68126 = c[5]; Value roof5_68127 = c[6]; Value t147506 = c[7]; if (t147506.undef()) t147506 = Value(false); Value open11_68128 = t147506; 
(void)({ const Value t147507 = P15_68121; ({ const Value t147508[] = {a2_68122, b_68123, w_68124, h4_68125, q2_68126}; invoke(t147507, NM(107), SITE(99856), t147508, uint32_t(5)); }); });
(void)({ const Value t147509 = P15_68121; ({ const Value t147510[] = {listed({listed({Value((num(a2_68122) - 0.8)), Value((num(add(b_68123, h4_68125)) - 0.1))}), listed({add(a2_68122, Value((num(w_68124) / 2.0))), ({ Value t147511 = add(b_68123, h4_68125); add(t147511, Value((num(w_68124) * 0.16))); })}), listed({add(add(a2_68122, w_68124), Value(0.8)), Value((num(add(b_68123, h4_68125)) - 0.1))})}), ({ const Value t147512 = P15_68121; ({ const Value t147513[] = {roof5_68127}; invoke(t147512, NM(264), SITE(99857), t147513, uint32_t(1)); }); })}; invoke(t147509, NM(260), SITE(99858), t147510, uint32_t(2)); }); });
if (truthy(open11_68128)) {
(void)({ const Value t147514 = P15_68121; ({ const Value t147515[] = {add(a2_68122, Value((num(w_68124) * 0.12))), b_68123, Value((num(w_68124) * 0.76)), Value((num(h4_68125) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t147514, NM(107), SITE(99859), t147515, uint32_t(5)); }); });
}
return undefined;
}
// saltworks 68361
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value K_68129 = c[0]; Value i_68130 = c[1]; Value T5_68131 = c[2]; 
Value P15_68132 = ({ const Value t147516[] = {K_68129, T5_68131, made(SHAPE(1321), {({ const Value t147517 = K_68129; ({ const Value t147518[] = {Value(0.8), get(T5_68131, NM(250), SITE(99860))}; invoke(t147517, NM(30), SITE(99861), t147518, uint32_t(2)); }); }), Value((less(({ const Value t147519 = T5_68131; ({ const Value t147520[] = {Value(1.0)}; invoke(t147519, NM(152), SITE(99862), t147520, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t147516, uint32_t(3)); });
{ double e_68133 = 0.0;
for (; (e_68133 < 5.0); (e_68133 = (e_68133 + 1.0))) {
(void)({ const Value t147522 = P15_68132; ({ const Value t147523[] = {listed({listed({Value(((-96.0) + (e_68133 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_68133 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_68133 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_68133 * 34.0))), Value((-5.0))})}), ({ const Value t147524 = K_68129; ({ const Value t147525[] = {({ Value t147526 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t147526, e_68133); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t147524, NM(249), SITE(99863), t147525, uint32_t(3)); }); }), Value(false)}; invoke(t147522, NM(260), SITE(99864), t147523, uint32_t(3)); }); });
} }
for (Walk t147527(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t147527.next();) { const Value t147528 = listOf(t147527.now()); Value a2_68134 = element(t147528, 0.0); Value h4_68135 = element(t147528, 1.0);
{
(void)({ const Value t147529 = P15_68132; ({ const Value t147530[] = {listed({listed({Value((num(a2_68134) - (num(h4_68135) * 1.45))), Value((-1.0))}), listed({Value((num(a2_68134) - (num(h4_68135) * 0.3))), Value((num(h4_68135) * 0.86))}), listed({a2_68134, h4_68135}), listed({add(a2_68134, Value((num(h4_68135) * 0.34))), Value((num(h4_68135) * 0.84))}), listed({add(a2_68134, Value((num(h4_68135) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t147529, NM(260), SITE(99865), t147530, uint32_t(2)); }); });
(void)({ const Value t147531 = P15_68132; ({ const Value t147532[] = {listed({listed({a2_68134, h4_68135}), listed({add(a2_68134, Value((num(h4_68135) * 0.34))), Value((num(h4_68135) * 0.84))}), listed({add(a2_68134, Value((num(h4_68135) * 1.45))), Value((-1.0))}), listed({add(a2_68134, Value((num(h4_68135) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t147531, NM(265), SITE(99866), t147532, uint32_t(2)); }); });
}
}
(void)({ const Value t147533 = P15_68132; ({ const Value t147534[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t147533, NM(271), SITE(99867), t147534, uint32_t(5)); }); });
for (Walk t147535(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t147535.next();) { Value a2_68136 = t147535.now();
(void)({ const Value t147536 = P15_68132; ({ const Value t147537[] = {listed({listed({listed({Value((num(a2_68136) - 2.0)), Value(0.0)}), listed({a2_68136, Value((less(a2_68136, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_68136, Value(2.0)), Value(0.0)})})}), get(P15_68132, NM(254), SITE(99868)), Value(1.0)}; invoke(t147536, NM(261), SITE(99869), t147537, uint32_t(3)); }); });
}
(void)({ const Value t147538[] = {P15_68132, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2249, undefined, t147538, uint32_t(7)); });
(void)({ const Value t147539 = P15_68132; ({ const Value t147540[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_68130, NM(131), SITE(99870)), made(SHAPE(458), {Value(0.8)})}; invoke(t147539, NM(269), SITE(99871), t147540, uint32_t(10)); }); });
(void)({ const Value t147541 = P15_68132; ({ const Value t147542[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t147541, NM(270), SITE(99872), t147542, uint32_t(5)); }); });
(void)({ const Value t147543 = P15_68132; ({ const Value t147544[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t147543, NM(107), SITE(99873), t147544, uint32_t(5)); }); });
(void)({ const Value t147545 = P15_68132; ({ const Value t147546[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t147545, NM(107), SITE(99874), t147546, uint32_t(5)); }); });
for (Walk t147547(listed({Value((-12.6)), Value((-8.6))})); t147547.next();) { Value a2_68137 = t147547.now();
(void)({ const Value t147548 = P15_68132; ({ const Value t147549[] = {a2_68137, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t147548, NM(246), SITE(99875), t147549, uint32_t(4)); }); });
}
return undefined;
}
// function 68996
Value w11008(const Call& c) { (void)c;     Value v_68510 = c[0]; 
return Value((num(v_68510) * 0.5));
}
// radarhill 69331
Value w11036(const Call& c) { Globals& G = *now_; (void)c;     Value K_68701 = c[0]; Value i_68702 = c[1]; Value T5_68703 = c[2]; 
Value P15_68704 = ({ const Value t149219[] = {K_68701, T5_68703, made(SHAPE(1321), {({ const Value t149220 = K_68701; ({ const Value t149221[] = {Value(0.7), get(T5_68703, NM(250), SITE(100888))}; invoke(t149220, NM(30), SITE(100889), t149221, uint32_t(2)); }); }), Value((less(({ const Value t149222 = T5_68703; ({ const Value t149223[] = {Value(1.0)}; invoke(t149222, NM(152), SITE(100890), t149223, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149219, uint32_t(3)); });
(void)({ const Value t149224 = P15_68704; ({ const Value t149225[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t149226 = K_68701; ({ const Value t149227[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t149226, NM(296), SITE(100891), t149227, uint32_t(2)); }); })}; invoke(t149224, NM(260), SITE(100892), t149225, uint32_t(2)); }); });
(void)({ const Value t149228 = P15_68704; ({ const Value t149229[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t149228, NM(265), SITE(100893), t149229, uint32_t(2)); }); });
for (Walk t149230(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t149230.next();) { const Value t149231 = listOf(t149230.now()); Value a2_68706 = element(t149231, 0.0); Value b_68707 = element(t149231, 1.0); Value r_68708 = element(t149231, 2.0);
{
(void)({ const Value t149232 = P15_68704; ({ const Value t149233[] = {Value((num(a2_68706) - (num(r_68708) * 0.7))), Value((num(b_68707) - 3.0)), Value((num(r_68708) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t149232, NM(107), SITE(100894), t149233, uint32_t(5)); }); });
(void)({ const Value t149234 = P15_68704; ({ const Value t149235[] = {a2_68706, add(add(b_68707, Value((num(r_68708) * 0.7))), Value(2.0)), r_68708, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t149234, NM(246), SITE(100895), t149235, uint32_t(4)); }); });
Value l_68709 = Value(array());
{ double e_68710 = 1.0;
for (; (e_68710 < 4.0); (e_68710 = (e_68710 + 1.0))) {
(void)({ const Value t149237 = l_68709; ({ const Value t149238[] = {listed({listed({Value((num(a2_68706) - (num(r_68708) * std::sin((e_68710 * 0.785))))), ({ Value t149239 = add(add(b_68707, Value((num(r_68708) * 0.7))), Value(2.0)); add(t149239, Value((num(r_68708) * std::cos((e_68710 * 0.785))))); })}), listed({add(a2_68706, Value((num(r_68708) * std::sin((e_68710 * 0.785))))), ({ Value t149240 = add(add(b_68707, Value((num(r_68708) * 0.7))), Value(2.0)); add(t149240, Value((num(r_68708) * std::cos((e_68710 * 0.785))))); })})})}; invoke(t149237, NM(2), SITE(100896), t149238, uint32_t(1)); }); });
} }
(void)({ const Value t149241 = P15_68704; ({ const Value t149242[] = {l_68709, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t149241, NM(261), SITE(100897), t149242, uint32_t(3)); }); });
(void)({ const Value t149243 = P15_68704; ({ const Value t149244[] = {a2_68706, add(add(b_68707, Value((num(r_68708) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t149243, NM(272), SITE(100898), t149244, uint32_t(4)); }); });
}
}
double w_68705 = std::cos((num(get(K_68701, NM(148), SITE(100899))) * 0.5));
(void)({ const Value t149245 = P15_68704; ({ const Value t149246[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_68704, NM(254), SITE(100900)), Value(1.2)}; invoke(t149245, NM(261), SITE(100901), t149246, uint32_t(3)); }); });
(void)({ const Value t149247 = P15_68704; ({ const Value t149248[] = {listed({listed({Value((46.0 - (6.0 * w_68705))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_68705))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_68705))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_68705))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t149247, NM(260), SITE(100902), t149248, uint32_t(2)); }); });
return undefined;
}
// digsite 69538
Value w11058(const Call& c) { Globals& G = *now_; (void)c;     Value K_68834 = c[0]; Value i_68835 = c[1]; Value T5_68836 = c[2]; 
Value P15_68837 = ({ const Value t149599[] = {K_68834, T5_68836, made(SHAPE(209), {Value((less(({ const Value t149600 = T5_68836; ({ const Value t149601[] = {Value(1.0)}; invoke(t149600, NM(152), SITE(101087), t149601, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149599, uint32_t(3)); });
(void)({ const Value t149602 = P15_68837; ({ const Value t149603[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t149604 = K_68834; ({ const Value t149605[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t149604, NM(296), SITE(101088), t149605, uint32_t(2)); }); })}; invoke(t149602, NM(260), SITE(101089), t149603, uint32_t(2)); }); });
(void)({ const Value t149606 = P15_68837; ({ const Value t149607[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t149606, NM(260), SITE(101090), t149607, uint32_t(3)); }); });
(void)({ const Value t149608 = P15_68837; ({ const Value t149609[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t149608, NM(261), SITE(101091), t149609, uint32_t(3)); }); });
(void)({ const Value t149610 = P15_68837; ({ const Value t149611[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_68837, NM(250), SITE(101092))))))}; invoke(t149610, NM(261), SITE(101093), t149611, uint32_t(3)); }); });
for (Walk t149612(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t149612.next();) { const Value t149613 = listOf(t149612.now()); Value a2_68838 = element(t149613, 0.0); Value b_68839 = element(t149613, 1.0);
(void)({ const Value t149614 = P15_68837; ({ const Value t149615[] = {a2_68838, b_68839, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t149614, NM(246), SITE(101094), t149615, uint32_t(5)); }); });
}
(void)({ const Value t149616 = P15_68837; ({ const Value t149617[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_68837, NM(254), SITE(101095)), Value(1.2)}; invoke(t149616, NM(261), SITE(101096), t149617, uint32_t(3)); }); });
(void)({ const Value t149618 = P15_68837; ({ const Value t149619[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t149618, NM(260), SITE(101097), t149619, uint32_t(2)); }); });
(void)({ const Value t149620 = P15_68837; ({ const Value t149621[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t149620, NM(260), SITE(101098), t149621, uint32_t(2)); }); });
(void)({ const Value t149622[] = {K_68834, i_68835, Value((num(get(i_68835, NM(133), SITE(101099))) - 1.0)), listed({listed({Value((-22.0)), TX(1338), TX(7589)}), listed({Value(21.0), TX(2098), element(G.PAINT_2243, 5.0), Value((-1.0))})})}; call(G.cars2_2240, undefined, t149622, uint32_t(4)); });
(void)({ const Value t149623[] = {K_68834, i_68835, Value((num(get(i_68835, NM(133), SITE(101100))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1338), {TX(666), Value(1.0), Value(2.0), TX(6692)})}), listed({Value(5.0), made(SHAPE(1338), {TX(666), Value((-1.0)), Value(2.0), TX(6692)})}), listed({Value(13.0), made(SHAPE(4), {TX(63), Value((-1.0))})})})}; call(G.people3_2239, undefined, t149623, uint32_t(4)); });
return undefined;
}
// grainbins 69635
Value w11068(const Call& c) { Globals& G = *now_; (void)c;     Value K_68899 = c[0]; Value i_68900 = c[1]; Value T5_68901 = c[2]; 
Value P15_68902 = ({ const Value t149786[] = {K_68899, T5_68901, made(SHAPE(209), {Value((less(({ const Value t149787 = T5_68901; ({ const Value t149788[] = {Value(1.0)}; invoke(t149787, NM(152), SITE(101198), t149788, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149786, uint32_t(3)); }); Value q2_68903 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_68904 = 0.0;
for (; (e_68904 < 4.0); (e_68904 = (e_68904 + 1.0))) {
{
double a2_68905 = ((-20.0) + (e_68904 * 8.6)); double w_68906 = 7.6; Value h4_68907 = ({ Value t149790 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t149790, e_68904); });
(void)({ const Value t149791 = P15_68902; ({ const Value t149792[] = {Value(a2_68905), Value((-0.5)), Value(w_68906), h4_68907, q2_68903}; invoke(t149791, NM(270), SITE(101199), t149792, uint32_t(5)); }); });
(void)({ const Value t149793 = P15_68902; ({ const Value t149794[] = {({ const Value t149795 = global(NM(169), SITE(101200)); ({ const Value t149796[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11069, "", 2, {Value(a2_68905), h4_68907, Value(w_68906)}, 2))}; invoke(t149795, NM(125), SITE(101201), t149796, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t149793, NM(261), SITE(101202), t149794, uint32_t(3)); }); });
(void)({ const Value t149797 = P15_68902; ({ const Value t149798[] = {listed({listed({Value((a2_68905 - 0.2)), Value((num(h4_68907) - 0.5))}), listed({Value((a2_68905 + (w_68906 * 0.42))), add(h4_68907, Value(2.6))}), listed({Value((a2_68905 + (w_68906 * 0.58))), add(h4_68907, Value(2.6))}), listed({Value(((a2_68905 + w_68906) + 0.2)), Value((num(h4_68907) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t149797, NM(260), SITE(101203), t149798, uint32_t(2)); }); });
}
} }
(void)({ const Value t149799 = P15_68902; ({ const Value t149800[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t149799, NM(107), SITE(101204), t149800, uint32_t(5)); }); });
(void)({ const Value t149801 = P15_68902; ({ const Value t149802[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t149801, NM(261), SITE(101205), t149802, uint32_t(3)); }); });
(void)({ const Value t149803 = P15_68902; ({ const Value t149804[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t149803, NM(272), SITE(101206), t149804, uint32_t(4)); }); });
(void)({ const Value t149805 = P15_68902; ({ const Value t149806[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t149805, NM(107), SITE(101207), t149806, uint32_t(5)); }); });
(void)({ const Value t149807 = P15_68902; ({ const Value t149808[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t149809 = P15_68902; ({ const Value t149810[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t149809, NM(264), SITE(101208), t149810, uint32_t(1)); }); })}; invoke(t149807, NM(260), SITE(101209), t149808, uint32_t(2)); }); });
(void)({ const Value t149811 = K_68899; ({ const Value t149812[] = {made(SHAPE(1309), {TX(7515), Value((num(get(i_68900, NM(77), SITE(101210))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1929), Value(0.0), Value(1.0)}), Value((num(get(i_68900, NM(133), SITE(101211))) - 1.0)), Value(function(w11070, "", 1, {K_68899, i_68900}, 2))}; invoke(t149811, NM(1501), SITE(101212), t149812, uint32_t(3)); }); });
return undefined;
}
// tent 69809
Value w11095(const Call& c) { (void)c;     Value P15_69036 = c[0]; Value a2_69037 = c[1]; Value w_69038 = c[2]; Value h4_69039 = c[3]; Value q2_69040 = c[4]; 
(void)({ const Value t150095 = P15_69036; ({ const Value t150096[] = {listed({listed({Value((num(a2_69037) - (num(w_69038) / 2.0))), Value(0.0)}), listed({Value((num(a2_69037) - (num(w_69038) * 0.14))), h4_69039}), listed({add(a2_69037, Value((num(w_69038) * 0.16))), h4_69039}), listed({add(a2_69037, Value((num(w_69038) / 2.0))), Value(0.0)})}), q2_69040}; invoke(t150095, NM(260), SITE(101428), t150096, uint32_t(2)); }); });
(void)({ const Value t150097 = P15_69036; ({ const Value t150098[] = {listed({listed({Value((num(a2_69037) - (num(w_69038) * 0.12))), Value(0.0)}), listed({a2_69037, Value((num(h4_69039) * 0.8))}), listed({add(a2_69037, Value((num(w_69038) * 0.14))), Value(0.0)})}), ({ const Value t150099 = q2_69040; ({ const Value t150100[] = {Value(function(w11096, "", 1, {}, 2))}; invoke(t150099, NM(16), SITE(101429), t150100, uint32_t(1)); }); }), Value(false)}; invoke(t150097, NM(260), SITE(101430), t150098, uint32_t(3)); }); });
return undefined;
}
// hoops 70274
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value K_69330 = c[0]; Value q2_69331 = c[1]; Value T5_69332 = c[2]; 
Value P15_69333 = f128(K_69330, T5_69332, undefined); double u_69334 = Jmod((num(get(K_69330, NM(148), SITE(101874))) * 0.5), 1.0); Value a2_69335 = ({ const Value t150772[] = {Value((-1.6)), Value(2.3), ({ const Value t150773[] = {Value(u_69334), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t150773, uint32_t(3)); })}; call(G.mix3_225, undefined, t150772, uint32_t(3)); }); double b_69336 = ((u_69334 < 0.5) ? (1.6 + ({ double t150776 = (7.4 * num(({ const Value t150774[] = {Value(u_69334), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t150774, uint32_t(3)); }))); (t150776 * (1.0 - (0.62 * num(({ const Value t150775[] = {Value(u_69334), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t150775, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_69334 - 0.5) * 9.0))) * 2.7) * (1.4 - u_69334)));
(void)({ const Value t150777 = P15_69333; ({ const Value t150778[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_69333, NM(254), SITE(101875)), Value(1.6)}; invoke(t150777, NM(261), SITE(101876), t150778, uint32_t(3)); }); });
(void)({ const Value t150779 = P15_69333; ({ const Value t150780[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t150779, NM(107), SITE(101877), t150780, uint32_t(5)); }); });
(void)({ const Value t150781 = P15_69333; ({ const Value t150782[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t150781, NM(261), SITE(101878), t150782, uint32_t(3)); }); });
(void)({ const Value t150783 = P15_69333; ({ const Value t150784[] = {a2_69335, Value(b_69336), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t150783, NM(246), SITE(101879), t150784, uint32_t(5)); }); });
(void)({ const Value t150785[] = {K_69330, q2_69331, Value((-2.0)), made(SHAPE(1729), {Value(1.0), ((u_69334 < 0.3) ? TX(1015) : TX(65)), Value(0.9)})}; call(G.one4_2259, undefined, t150785, uint32_t(4)); });
(void)({ const Value t150786[] = {K_69330, q2_69331, Value(0.6), made(SHAPE(1727), {Value((-1.0)), Value(0.86), TX(666)}), Value(1.0)}; call(G.one4_2259, undefined, t150786, uint32_t(5)); });
return undefined;
}
// snowshoes 70456
Value w11167(const Call& c) { Globals& G = *now_; (void)c;     Value K_69429 = c[0]; Value q2_69430 = c[1]; Value T5_69431 = c[2]; 
(void)({ const Value t151071[] = {K_69429, q2_69430, Value(2.0), Value(6.0), made(SHAPE(1738), {TX(660), Value(3.0)})}; call(G.walkers_2273, undefined, t151071, uint32_t(5)); });
return undefined;
}
// logpile 70476
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value K_69449 = c[0]; Value q2_69450 = c[1]; Value T5_69451 = c[2]; 
Value P15_69452 = f128(K_69449, T5_69451, undefined);
{ double r_69453 = 0.0;
for (; (r_69453 < 3.0); (r_69453 = (r_69453 + 1.0))) {
{ double e_69454 = 0.0;
for (; ({ double t151112 = e_69454; (t151112 < (8.0 - r_69453)); }); (e_69454 = (e_69454 + 1.0))) {
{
(void)({ const Value t151113 = P15_69452; ({ const Value t151114[] = {Value(({ double t151115 = ((-2.4) + (e_69454 * 0.7)); (t151115 + (r_69453 * 0.35)); })), Value((0.34 + (r_69453 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t151113, NM(246), SITE(102076), t151114, uint32_t(4)); }); });
(void)({ const Value t151116 = P15_69452; ({ const Value t151117[] = {Value(({ double t151118 = ((-2.4) + (e_69454 * 0.7)); (t151118 + (r_69453 * 0.35)); })), Value((0.34 + (r_69453 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t151116, NM(246), SITE(102077), t151117, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t151119[] = {K_69449}; call(G.snowy6_2257, undefined, t151119, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t151123 = less(({ const Value t151120 = T5_69451; ({ const Value t151121[] = {Value(1.0)}; invoke(t151120, NM(152), SITE(102078), t151121, uint32_t(1)); }); }), Value(0.5), 0); !t151123 ? Value(t151123) : ({ const Value t151122[] = {K_69449}; call(G.out5_2256, undefined, t151122, uint32_t(1)); }); }))) {
(void)({ const Value t151124[] = {K_69449, q2_69450, Value(4.2), made(SHAPE(1338), {TX(666), Value((-1.0)), Value(4.0), TX(7914)})}; call(G.one4_2259, undefined, t151124, uint32_t(4)); });
}
return undefined;
}
// function 71469
Value w11274(const Call& c) { (void)c;     Value __70094 = c[0]; Value e_70095 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_70095) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_70095) * 1.8))), Value(1.05)})});
}
// camel 72513
Value w11351(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153456[] = {Value(6.0), G.camel_2319}; call(G.set6_2308, undefined, t153456, uint32_t(2)); });
}
// kudus 72945
Value w11427(const Call& c) { Globals& G = *now_; (void)c;     Value K_70741 = c[0]; Value q2_70742 = c[1]; Value T5_70743 = c[2]; 
(void)({ Value t153831 = ({ const Value t153830[] = {T5_70743, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2353, undefined, t153830, uint32_t(4)); }); f2712(K_70741, q2_70742, T5_70743, TX(8026), t153831, 14.0, made(SHAPE(1777), {Value(function(w11428, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// footballkids 73179
Value w11468(const Call& c) { Globals& G = *now_; (void)c;     Value K_70933 = c[0]; Value q2_70934 = c[1]; Value T5_70935 = c[2]; 
double n3_70936 = 5.0; double u_70937 = ({ double t154398 = (num(get(K_70933, NM(148), SITE(103944))) * 0.32); (t154398 + (num(({ const Value t154396 = T5_70935; ({ const Value t154397[] = {Value(1.0)}; invoke(t154396, NM(152), SITE(103945), t154397, uint32_t(1)); }); })) * 9.0)); }); double bx2_70938 = (6.0 * num(({ const Value t154399[] = {get(q2_70934, NM(135), SITE(103946)), Value(4.0), Value(u_70937)}; call(G.noise_229, undefined, t154399, uint32_t(3)); }))); bool dirt2_70939 = less(get(get(K_70933, NM(145), SITE(103947)), NM(508), SITE(103948)), Value(0.2), 0);
{ double j_70942 = 0.0;
for (; (j_70942 < n3_70936); (j_70942 = (j_70942 + 1.0))) {
{
Value X_70943 = ({ Value t154405 = ({ Value t154402 = ({ Value t154401 = get(q2_70934, NM(77), SITE(103949)); add(t154401, Value((bx2_70938 * (0.5 + (0.1 * j_70942))))); }); add(t154402, Value(((j_70942 - 2.0) * 2.1))); }); add(t154405, Value((num(({ const Value t154403[] = {({ Value t154404 = get(q2_70934, NM(135), SITE(103950)); add(t154404, Value(j_70942)); }), Value(6.0), Value((u_70937 * 1.6))}; call(G.noise_229, undefined, t154403, uint32_t(3)); })) * 1.6))); }); double dir_70944 = (less(X_70943, add(get(q2_70934, NM(77), SITE(103951)), Value(bx2_70938)), 0) ? 1.0 : (-1.0));
(void)({ const Value t154406 = K_70933; ({ const Value t154407[] = {X_70943, ({ Value t154408 = get(q2_70934, NM(133), SITE(103952)); add(t154408, Value(((Jmod(j_70942, 3.0) - 1.0) * 0.9))); }), ({ Obj* t154409 = object(4); copyInto(t154409, ({ const Value t154410 = K_70933; ({ const Value t154411[] = {({ Value t154412 = get(q2_70934, NM(135), SITE(103953)); add(t154412, Value(j_70942)); })}; invoke(t154410, NM(368), SITE(103954), t154411, uint32_t(1)); }); })); t154409->put(NM(158), Value((0.7 + (0.1 * Jmod(j_70942, 2.0))))); t154409->put(NM(139), Value(dir_70944)); t154409->put(NM(136), Value(({ double t154413 = (num(get(K_70933, NM(148), SITE(103955))) * 8.0); (t154413 + (j_70942 * 2.0)); }))); Value{t154409}; })}; invoke(t154406, NM(151), SITE(103956), t154407, uint32_t(3)); }); });
}
} }
double h4_70940 = (std::fabs(num(({ const Value t154414[] = {get(q2_70934, NM(135), SITE(103957)), Value(8.0), Value((u_70937 * 4.0))}; call(G.noise_229, undefined, t154414, uint32_t(3)); }))) * 1.4); Value P15_70941 = ({ const Value t154415[] = {K_70933, add(get(q2_70934, NM(77), SITE(103958)), Value(bx2_70938)), get(q2_70934, NM(133), SITE(103959)), get(T5_70935, NM(254), SITE(103960))}; call(G.spot_2346, undefined, t154415, uint32_t(4)); });
(void)({ const Value t154416 = P15_70941; ({ const Value t154417[] = {Value(0.0), Value((0.12 + h4_70940)), Value(0.13), ({ const Value t154418 = T5_70935; ({ const Value t154419[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t154418, NM(176), SITE(103961), t154419, uint32_t(1)); }); }), Value(true)}; invoke(t154416, NM(246), SITE(103962), t154417, uint32_t(5)); }); });
if (dirt2_70939) {
(void)({ const Value t154420 = K_70933; ({ const Value t154421[] = {add(get(q2_70934, NM(77), SITE(103963)), Value(bx2_70938)), Value(function(w11469, "", 1, {K_70933, q2_70934}, 2)), get(q2_70934, NM(133), SITE(103964)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t154420, NM(695), SITE(103965), t154421, uint32_t(9)); }); });
}
(void)({ const Value t154422 = P15_70941; ({ const Value t154423[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t154424 = T5_70935; ({ const Value t154425[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t154424, NM(176), SITE(103966), t154425, uint32_t(1)); }); }), Value(1.4)}; invoke(t154422, NM(261), SITE(103967), t154423, uint32_t(3)); }); });
return undefined;
}
// bigfive 73295
Value w11482(const Call& c) { (void)c;     Value K_71012 = c[0]; Value q2_71013 = c[1]; Value T5_71014 = c[2]; 
Value l_71015 = ({ Value t154713 = listed({listed({TX(1206), Value(1.0)}), listed({TX(1398), Value(1.0)}), listed({TX(1399), Value(3.0)}), listed({TX(932), Value(2.0)}), listed({TX(8026), Value(2.0)})}); element(t154713, double(i32((num(({ const Value t154711 = T5_71014; ({ const Value t154712[] = {Value(1.0)}; invoke(t154711, NM(152), SITE(104153), t154712, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t154715 = ({ Obj* t154714 = object(2); copyInto(t154714, q2_71013); t154714->put(NM(133), Value(Jmax(num(get(q2_71013, NM(133), SITE(104154))), 41.0))); Value{t154714}; }); Value t154716 = element(l_71015, 0.0); Value t154717 = element(l_71015, 1.0); f2712(K_71012, t154715, T5_71014, t154716, t154717, 9.0, made(SHAPE(1794), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 73766
Value w11541(const Call& c) { (void)c;   const Value K_71319 = c.fn->held_()[0]; const Value i_71320 = c.fn->held_()[1];   
{ double j_71327 = 0.0;
for (; (j_71327 < 5.0); (j_71327 = (j_71327 + 1.0))) {
(void)({ const Value t155621 = K_71319; ({ const Value t155622[] = {({ Value t155623 = add(get(i_71320, NM(77), SITE(104767)), Value(10.0)); add(t155623, Value((j_71327 * 1.3))); }), Value((num(get(i_71320, NM(133), SITE(104768))) - 1.0)), ({ Obj* t155624 = object(4); copyInto(t155624, ({ const Value t155625 = K_71319; ({ const Value t155626[] = {Value(Jmod(num(({ Value t155627 = get(i_71320, NM(131), SITE(104769)); add(t155627, Value(j_71327)); })), 67.0))}; invoke(t155625, NM(368), SITE(104770), t155626, uint32_t(1)); }); })); t155624->put(NM(86), ({ Value t155628 = listed({TX(7920), TX(8077), TX(7920), TX(8078), TX(757)}); element(t155628, j_71327); })); t155624->put(NM(158), Value(((j_71327 == 2.0) ? 0.7 : 1.0))); t155624->put(NM(139), Value((truthy(double(i32(j_71327) & i32(1.0))) ? (-1.0) : 1.0))); Value{t155624}; })}; invoke(t155621, NM(151), SITE(104771), t155622, uint32_t(3)); }); });
} }
return undefined;
}
// hand7 74909
Value f11633(double x_71788, double y_71789, double k_71790, Value q2_71791, Value P15_71785, Value S37_71784, Value mat5_71786) { 
(void)({ const Value t157037 = P15_71785; ({ const Value t157038[] = {listed({listed({listed({Value(x_71788), Value((y_71789 + (0.55 * k_71790)))}), listed({Value(x_71788), Value((y_71789 + (0.8 * k_71790)))})})}), get(S37_71784, NM(254), SITE(105711)), Value(1.4)}; invoke(t157037, NM(261), SITE(105712), t157038, uint32_t(3)); }); });
{ double e_71792 = 0.0;
for (; (e_71792 < 3.0); (e_71792 = (e_71792 + 1.0))) {
(void)({ const Value t157040 = P15_71785; ({ const Value t157041[] = {listed({listed({Value(((x_71788 - (0.3 * k_71790)) + (e_71792 * 0.02))), Value(((y_71789 + (0.42 * k_71790)) - ((e_71792 * 0.22) * k_71790)))}), listed({Value((x_71788 - (0.24 * k_71790))), Value(((y_71789 + (0.2 * k_71790)) - ((e_71792 * 0.22) * k_71790)))}), listed({Value(x_71788), Value(((y_71789 + (0.1 * k_71790)) - ((e_71792 * 0.22) * k_71790)))}), listed({Value((x_71788 + (0.24 * k_71790))), Value(((y_71789 + (0.2 * k_71790)) - ((e_71792 * 0.22) * k_71790)))}), listed({Value((x_71788 + (0.3 * k_71790))), Value(((y_71789 + (0.42 * k_71790)) - ((e_71792 * 0.22) * k_71790)))}), listed({Value(x_71788), Value(((y_71789 + (0.56 * k_71790)) - ((e_71792 * 0.22) * k_71790)))})}), ({ const Value t157042[] = {q2_71791}; call(mat5_71786, undefined, t157042, uint32_t(1)); }), Value((e_71792 < 2.0))}; invoke(t157040, NM(260), SITE(105713), t157041, uint32_t(3)); }); });
} }
return undefined;
}
// lines 75415
Value w11702(const Call& c) { (void)c;   const Value c2_71998 = c.fn->held_()[0]; const Value X_71999 = c.fn->held_()[1]; const Value Y_72000 = c.fn->held_()[2]; const Value ink_71996 = c.fn->held_()[3]; const Value x_71993 = c.fn->held_()[4]; const Value m3_71995 = c.fn->held_()[5]; const Value dir_71997 = c.fn->held_()[6]; const Value y_71994 = c.fn->held_()[7];  Value l_72007 = c[0]; Value col_72008 = c[1]; Value w_72009 = c[2]; 
(void)({ const Value t157732 = c2_71998; invoke(t157732, NM(174), SITE(106133), nullptr, uint32_t(0)); });
for (Walk t157733(l_72007); t157733.next();) { Value q2_72011 = t157733.now();
{ double i_72012 = 0.0;
for (; ({ double t157735 = i_72012; less(Value(t157735), lengthOf(q2_72011, SITE(106134)), 0); }); (i_72012 = (i_72012 + 1.0))) {
(void)({ const Value t157736 = c2_71998; const Value t157737 = element(t157736, (truthy(i_72012) ? TX(106) : TX(107))); ({ const Value t157738[] = {f11699(element(element(q2_72011, i_72012), 0.0), x_71993, m3_71995, dir_71997), Value(f11700(element(element(q2_72011, i_72012), 1.0), y_71994, m3_71995))}; call(t157737, t157736, t157738, uint32_t(2)); }); });
} }
}
(void)({ const Value t157740 = ({ const Value t157739 = col_72008; truthy(t157739) ? t157739 : ink_71996; }); set(c2_71998, NM(173), t157740, SITE(106135)); t157740; });
Value o_72010 = get(c2_71998, NM(177), SITE(106136));
(void)({ const Value t157742 = ({ const Value t157741 = w_72009; truthy(t157741) ? t157741 : o_72010; }); set(c2_71998, NM(177), t157742, SITE(106137)); t157742; });
(void)({ const Value t157743 = c2_71998; invoke(t157743, NM(178), SITE(106138), nullptr, uint32_t(0)); });
(void)({ const Value t157744 = o_72010; set(c2_71998, NM(177), t157744, SITE(106139)); t157744; });
return undefined;
}
// function 79100
Value w11934(const Call& c) { (void)c;     Value __73729 = c[0]; Value e_73730 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_73730) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_73730) * 4.05))), Value(16.4)})});
}
// by 81312
Value w12122(const Call& c) { (void)c;     Value dry6_75094 = c[0]; Value wet7_75095 = c[1]; Value t166351 = c[2]; if (t166351.undef()) t166351 = Value(1.0); Value most_75096 = t166351; 
return Value(function(w12123, "", 1, {dry6_75094, wet7_75095, most_75096}, 2));
}
// dry 82151
Value w12171(const Call& c) { Globals& G = *now_; (void)c;     Value d_75233 = c[0]; 
return Value(((0.24 * num(({ const Value t166482[] = {d_75233}; call(G.green2_2576, undefined, t166482, uint32_t(1)); }))) - 0.14));
}
// function 83101
Value w12258(const Call& c) { (void)c;     Value e_75515 = c[0]; 
return Value(less(get(e_75515, NM(218), SITE(111926)), Value(0.4), 0));
}
// fair 83112
Value w12262(const Call& c) { Globals& G = *now_; (void)c;     Value e_75519 = c[0]; 
return ({ const Value t167292 = ({ const Value t167291[] = {e_75519}; call(G.day12_2635, undefined, t167291, uint32_t(1)); }); !truthy(t167292) ? t167292 : Value(less(get(get(e_75519, NM(145), SITE(111930)), NM(128), SITE(111931)), Value(0.15), 0)); });
}
// snow 83195
Value w12286(const Call& c) { (void)c;      
return Value(9000.0);
}
// slashpine 84160
Value w12338(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167642[] = {Value(6.0), ({ const Value t167643[] = {G.slashpine_2683}; call(G.mid3_2458, undefined, t167643, uint32_t(1)); })}; call(G.set7_2437, undefined, t167642, uint32_t(2)); });
}
// roadboards 85199
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value K_76277 = c[0]; Value i_76278 = c[1]; Value T5_76279 = c[2]; 
const Value t169338 = T5_76279; needObject(t169338); Value r_76280 = get(t169338, NM(152), SITE(113107)); Value P15_76281 = ({ const Value t169339[] = {K_76277, i_76278, T5_76279}; call(G.begin_2673, undefined, t169339, uint32_t(3)); }); Value mat5_76282 = ({ const Value t169340[] = {K_76277}; call(G.near6_2426, undefined, t169340, uint32_t(1)); }); const Value t169341 = K_76277; needObject(t169341); Value c2_76283 = get(t169341, NM(154), SITE(113108)); Value L3_76284 = get(t169341, NM(186), SITE(113109));
{ double j_76285 = 0.0;
for (; (j_76285 < 3.0); (j_76285 = (j_76285 + 1.0))) {
{
double a2_76286 = ((-22.0) + (j_76285 * 17.0)); double h4_76287 = (5.0 + (2.0 * num(({ const Value t169343[] = {Value(j_76285)}; call(r_76280, undefined, t169343, uint32_t(1)); })))); double k_76288 = Jmod(num(({ Value t169344 = get(i_76278, NM(131), SITE(113110)); add(t169344, Value((j_76285 * 3.0))); })), 9.0); Value back5_76289 = ({ const Value t169345[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_76288)}; call(mat5_76282, undefined, t169345, uint32_t(1)); });
(void)({ const Value t169346 = P15_76281; ({ const Value t169347[] = {listed({listed({listed({Value((a2_76286 + 2.5)), Value(0.0)}), listed({Value((a2_76286 + 2.5)), Value(h4_76287)})}), listed({listed({Value((a2_76286 + 10.5)), Value(0.0)}), listed({Value((a2_76286 + 10.5)), Value(h4_76287)})})}), ({ const Value t169348[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_76282, undefined, t169348, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_76281, NM(250), SITE(113111))))))}; invoke(t169346, NM(261), SITE(113112), t169347, uint32_t(3)); }); });
(void)({ const Value t169349 = P15_76281; ({ const Value t169350[] = {Value(a2_76286), Value(h4_76287), Value(13.0), Value(4.6), back5_76289}; invoke(t169349, NM(107), SITE(113113), t169350, uint32_t(5)); }); });
Value t_76290 = element(listed({listed({TX(8369), TX(8370)}), listed({TX(8371), TX(8372)}), listed({TX(8373), TX(8374)}), listed({TX(8358), TX(8375)}), listed({TX(8376), TX(8377)}), listed({TX(8378), TX(8379)}), listed({TX(8380), TX(8381)}), listed({TX(8382), TX(8383)}), listed({TX(8384), TX(8385)})}), k_76288); Value dark5_76291 = (truthy(({ const Value t169351 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t169352[] = {Value(k_76288)}; invoke(t169351, NM(292), SITE(113114), t169352, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t169353 = P15_76281; ({ const Value t169354[] = {element(t_76290, 0.0), Value((a2_76286 + 6.5)), Value((h4_76287 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_76290, 0.0), SITE(113115)))))), ({ const Value t169355 = K_76277; ({ const Value t169356[] = {dark5_76291, Value(0.97)}; invoke(t169355, NM(248), SITE(113116), t169356, uint32_t(2)); }); })}; invoke(t169353, NM(37), SITE(113117), t169354, uint32_t(5)); }); });
(void)({ const Value t169357 = P15_76281; ({ const Value t169358[] = {element(t_76290, 1.0), Value((a2_76286 + 6.5)), Value((h4_76287 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_76290, 1.0), SITE(113118)))))), ({ const Value t169359 = K_76277; ({ const Value t169360[] = {dark5_76291, Value(0.9)}; invoke(t169359, NM(248), SITE(113119), t169360, uint32_t(2)); }); })}; invoke(t169357, NM(37), SITE(113120), t169358, uint32_t(5)); }); });
if (less(get(L3_76284, NM(218), SITE(113121)), Value(0.02), 1)) {
{
(void)({ const Value t169363 = ({ const Value t169361 = K_76277; ({ const Value t169362[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_76284, NM(218), SITE(113122)))))}; invoke(t169361, NM(248), SITE(113123), t169362, uint32_t(2)); }); }); set(c2_76283, NM(25), t169363, SITE(113124)); t169363; });
(void)({ const Value t169364 = c2_76283; ({ const Value t169365[] = {({ const Value t169366 = P15_76281; ({ const Value t169367[] = {Value(a2_76286)}; invoke(t169366, NM(108), SITE(113125), t169367, uint32_t(1)); }); }), ({ const Value t169368 = P15_76281; ({ const Value t169369[] = {Value((h4_76287 + 4.6))}; invoke(t169368, NM(256), SITE(113126), t169369, uint32_t(1)); }); }), Value((13.0 * num(get(P15_76281, NM(250), SITE(113127))))), Value((4.6 * num(get(P15_76281, NM(250), SITE(113128)))))}; invoke(t169364, NM(44), SITE(113129), t169365, uint32_t(4)); }); });
}
}
(void)({ const Value t169370[] = {K_76277, P15_76281, listed({listed({Value((a2_76286 + 2.0)), Value((h4_76287 - 0.3))}), listed({Value((a2_76286 + 6.5)), Value((h4_76287 - 0.3))}), listed({Value((a2_76286 + 11.0)), Value((h4_76287 - 0.3))})}), G.WARM17_2663, Value(1.0), Value(1.6)}; call(G.lampRow_2484, undefined, t169370, uint32_t(6)); });
}
} }
return undefined;
}
// each3 88617
Value w12697(const Call& c) { (void)c;     Value K_78211 = c[0]; Value z_78212 = c[1]; Value G17_78213 = c[2]; Value f3_78214 = c[3]; 
double m3_78215 = ({ Value t175072 = get(K_78211, NM(196), SITE(116409)); (num(t175072) / num(add(z_78212, get(K_78211, NM(300), SITE(116410))))); }); double a2_78216 = (std::floor((num(({ Value t175076 = get(K_78211, NM(77), SITE(116411)); add(t175076, Value(((({ Value t175075 = get(get(K_78211, NM(107), SITE(116412)), NM(7), SITE(116413)); (num(t175075) - num(({ const Value t175073 = K_78211; ({ const Value t175074[] = {get(K_78211, NM(77), SITE(116414)), z_78212}; invoke(t175073, NM(311), SITE(116415), t175074, uint32_t(2)); }); }))); }) - 60.0) / m3_78215))); })) / num(G17_78213))) - 1.0); double b_78217 = std::ceil((num(({ Value t175080 = get(K_78211, NM(77), SITE(116416)); add(t175080, Value(((({ Value t175079 = get(K_78211, NM(315), SITE(116417)); (num(t175079) - num(({ const Value t175077 = K_78211; ({ const Value t175078[] = {get(K_78211, NM(77), SITE(116418)), z_78212}; invoke(t175077, NM(311), SITE(116419), t175078, uint32_t(2)); }); }))); }) + 60.0) / m3_78215))); })) / num(G17_78213)));
{ double i_78218 = a2_78216;
for (; (i_78218 <= b_78217); (i_78218 = (i_78218 + 1.0))) {
(void)({ const Value t175082[] = {Value(i_78218), Value((i_78218 * num(G17_78213))), Value(m3_78215)}; call(f3_78214, undefined, t175082, uint32_t(3)); });
} }
return undefined;
}
// function 89872
Value w12801(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_78460 = c.fn->held_()[0];  Value __78461 = c[0]; Value i_78462 = c[1]; 
return ({ const Value t175501[] = {q2_78460, i_78462}; call(G.rest_2844, undefined, t175501, uint32_t(2)); });
}
// roofing 90438
Value w12849(const Call& c) { (void)c;     Value B13_78681 = c[0]; Value w_78682 = c[1]; Value y_78683 = c[2]; Value sd_78684 = c[3]; 

(void)({ const Value t175867 = B13_78681; ({ const Value t175868[] = {Value(((-num(w_78682)) * 0.3)), y_78683, Value((num(w_78682) * 0.22)), Value((2.4 + (2.0 * num(f12850(1.0, sd_78684))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t175867, NM(107), SITE(116975), t175868, uint32_t(5)); }); });
(void)({ const Value t175869 = B13_78681; ({ const Value t175870[] = {Value((num(w_78682) * 0.06)), y_78683, Value((num(w_78682) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t175869, NM(107), SITE(116976), t175870, uint32_t(5)); }); });
(void)({ const Value t175871 = B13_78681; ({ const Value t175872[] = {listed({listed({Value(({ double t175873 = (num(w_78682) * 0.2); (t175873 * (num(f12850(2.0, sd_78684)) - 0.5)); })), y_78683}), listed({Value(({ double t175874 = (num(w_78682) * 0.2); (t175874 * (num(f12850(2.0, sd_78684)) - 0.5)); })), ({ Value t175875 = add(y_78683, Value(7.0)); add(t175875, Value((9.0 * num(f12850(3.0, sd_78684))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t175871, NM(48), SITE(116977), t175872, uint32_t(3)); }); });
if (less(f12850(4.0, sd_78684), Value(0.5), 0)) {
{
(void)({ const Value t175876 = B13_78681; ({ const Value t175877[] = {Value(((-num(w_78682)) * 0.46)), y_78683, Value((num(w_78682) * 0.92)), Value(2.4), sd_78684}; invoke(t175876, NM(71), SITE(116978), t175877, uint32_t(5)); }); });
}
}
return undefined;
}
// win2 90722
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78911 = c[0]; Value x_78912 = c[1]; Value y_78913 = c[2]; Value w_78914 = c[3]; Value h4_78915 = c[4]; Value t176286 = c[5]; if (t176286.undef()) t176286 = G.WARM20_2877; Value tint4_78916 = t176286; Value t176287 = c[6]; if (t176287.undef()) t176287 = Value(1.0); Value on13_78917 = t176287; Value t176288 = c[7]; if (t176288.undef()) t176288 = Value(1.0); Value bars6_78918 = t176288; 
(void)({ const Value t176289 = B13_78911; ({ const Value t176290[] = {Value((num(x_78912) - 0.08)), Value((num(y_78913) - 0.08)), add(w_78914, Value(0.16)), add(h4_78915, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t176289, NM(107), SITE(117140), t176290, uint32_t(6)); }); });
(void)({ const Value t176291 = B13_78911; ({ const Value t176292[] = {x_78912, y_78913, w_78914, h4_78915, (truthy(on13_78917) ? ({ const Value t176293 = B13_78911; ({ const Value t176294[] = {tint4_78916, Value(0.95), Value(0.34)}; invoke(t176293, NM(126), SITE(117141), t176294, uint32_t(3)); }); }) : ({ const Value t176295[] = {B13_78911, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2903, undefined, t176295, uint32_t(3)); })), Value(0.4)}; invoke(t176291, NM(107), SITE(117142), t176292, uint32_t(6)); }); });
if (truthy(bars6_78918)) {
{
(void)({ const Value t176296 = B13_78911; ({ const Value t176297[] = {listed({listed({add(x_78912, Value((num(w_78914) / 2.0))), y_78913}), listed({add(x_78912, Value((num(w_78914) / 2.0))), add(y_78913, h4_78915)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t176296, NM(48), SITE(117143), t176297, uint32_t(3)); }); });
(void)({ const Value t176298 = B13_78911; ({ const Value t176299[] = {listed({listed({x_78912, add(y_78913, Value((num(h4_78915) * 0.6)))}), listed({add(x_78912, w_78914), add(y_78913, Value((num(h4_78915) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t176298, NM(48), SITE(117144), t176299, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t176300 = get(B13_78911, NM(140), SITE(117145)); !truthy(t176300) ? t176300 : on13_78917; }))) {
(void)({ const Value t176301 = B13_78911; ({ const Value t176302[] = {add(x_78912, Value((num(w_78914) / 2.0))), add(y_78913, Value((num(h4_78915) / 2.0))), Value((num(w_78914) * 1.3)), tint4_78916, Value(0.18)}; invoke(t176301, NM(329), SITE(117146), t176302, uint32_t(5)); }); });
}
return undefined;
}
// css 92295
Value w13027(const Call& c) { (void)c;     Value q2_79459 = c[0]; Value t177537 = c[1]; if (t177537.undef()) t177537 = Value(1.0); Value a2_79460 = t177537; 
return glue({TX(89), Value(double(i32(num(element(q2_79459, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79459, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79459, 2.0))) | i32(0.0))), TX(1), a2_79460, TX(21)});
}
// gauge 93757
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79576 = c[0]; 
(void)({ const Value t177736[] = {B13_79576, G.HULL2_3017, G.DADO_3018}; call(G.base5_3016, undefined, t177736, uint32_t(3)); });
(void)({ const Value t177737 = B13_79576; ({ const Value t177738[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t177737, NM(246), SITE(118005), t177738, uint32_t(5)); }); });
(void)({ const Value t177739 = B13_79576; ({ const Value t177740[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t177739, NM(246), SITE(118006), t177740, uint32_t(4)); }); });
Value c2_79577 = get(B13_79576, NM(154), SITE(118007));
{ double i_79578 = 0.0;
for (; (i_79578 <= 40.0); (i_79578 = (i_79578 + 1.0))) {
{
double a2_79579 = (M_PI * (1.25 - ((1.5 * i_79578) / 40.0))); double r_79580 = (truthy(Jmod(i_79578, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t177742 = B13_79576; ({ const Value t177743[] = {listed({listed({Value(((-1.6) + (std::cos(a2_79579) * r_79580))), Value((3.2 + (std::sin(a2_79579) * r_79580)))}), listed({Value(((-1.6) + (std::cos(a2_79579) * 1.36))), Value((3.2 + (std::sin(a2_79579) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_79578, 5.0)) ? 0.03 : 0.06))}; invoke(t177742, NM(48), SITE(118008), t177743, uint32_t(3)); }); });
}
} }
(void)({ const Value t177744 = c2_79577; invoke(t177744, NM(174), SITE(118009), nullptr, uint32_t(0)); });
(void)({ const Value t177745 = c2_79577; ({ const Value t177746[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t177745, NM(190), SITE(118010), t177746, uint32_t(5)); }); });
(void)({ const Value t177749 = ({ const Value t177747 = B13_79576; ({ const Value t177748[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t177747, NM(581), SITE(118011), t177748, uint32_t(1)); }); }); set(c2_79577, NM(173), t177749, SITE(118012)); t177749; });
(void)({ const double t177750 = 0.12; set(c2_79577, NM(177), Value(t177750), SITE(118013)); t177750; });
(void)({ const Value t177751 = c2_79577; invoke(t177751, NM(178), SITE(118014), nullptr, uint32_t(0)); });
(void)({ const Value t177752 = B13_79576; ({ const Value t177753[] = {TX(8624), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t177752, NM(37), SITE(118015), t177753, uint32_t(5)); }); });
for (Walk t177754(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8625)}), listed({Value(20.0), TX(8626)}), listed({Value(30.0), TX(8627)}), listed({Value(40.0), TX(8628)})})); t177754.next();) { const Value t177755 = listOf(t177754.now()); Value i_79581 = element(t177755, 0.0); Value t_79582 = element(t177755, 1.0);
{
double a2_79583 = (M_PI * (1.25 - ((1.5 * num(i_79581)) / 40.0)));
(void)({ const Value t177756 = B13_79576; ({ const Value t177757[] = {t_79582, Value(((-1.6) + (std::cos(a2_79583) * 0.9))), Value((3.12 + (std::sin(a2_79583) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t177756, NM(37), SITE(118016), t177757, uint32_t(6)); }); });
}
}
(void)({ const Value t177758 = B13_79576; ({ const Value t177759[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t177758, NM(48), SITE(118017), t177759, uint32_t(3)); }); });
(void)({ const Value t177760 = B13_79576; ({ const Value t177761[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t177760, NM(107), SITE(118018), t177761, uint32_t(6)); }); });
for (Walk t177762(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t177762.next();) { const Value t177763 = listOf(t177762.now()); Value x_79584 = element(t177763, 0.0); Value y_79585 = element(t177763, 1.0);
(void)({ const Value t177764 = B13_79576; ({ const Value t177765[] = {x_79584, y_79585, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t177764, NM(246), SITE(118019), t177765, uint32_t(5)); }); });
}
{ double e_79586 = 0.0;
for (; (e_79586 < 5.0); (e_79586 = (e_79586 + 1.0))) {
(void)({ const Value t177767 = B13_79576; ({ const Value t177768[] = {Value((1.95 + (e_79586 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t177769 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t177769, Jmod(e_79586, 3.0)); })}; invoke(t177767, NM(107), SITE(118020), t177768, uint32_t(5)); }); });
} }
(void)({ const Value t177770 = B13_79576; ({ const Value t177771[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t177770, NM(107), SITE(118021), t177771, uint32_t(5)); }); });
(void)({ const Value t177772[] = {B13_79576, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_3019, undefined, t177772, uint32_t(4)); });
(void)({ const Value t177773[] = {B13_79576, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3015, undefined, t177773, uint32_t(2)); });
return undefined;
}
// r 93860
Value f13081(double n3_79632, Value sd_79625, Box* i_79626) { Globals& G = *now_; 
return ({ const Value t177934[] = {sd_79625, add(Value(20.0), i_79626->v), Value(n3_79632)}; call(G.hash_228, undefined, t177934, uint32_t(3)); });
}
// function 95374
Value w13182(const Call& c) { (void)c;   const Value v_80196 = c.fn->held_()[0];  Value i_80197 = c[0]; 
return ({ const Value t179520[] = {({ const Value t179521 = v_80196; ({ const Value t179522[] = {i_80197, add(i_80197, Value(2.0))}; invoke(t179521, NM(226), SITE(119014), t179522, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(119013)), undefined, t179520, uint32_t(2)); });
}
// species 96383
Value w13257(const Call& c) { (void)c;      
return listed({TX(8656), Value(0.7), Value(3.4)});
}
// bon 96638
Value w13281(const Call& c) { (void)c;     Value d_80696 = c[0]; 
return Value((less(d_80696, Value(222.0), 1) && less(d_80696, Value(230.0), 0)));
}
// soft6 96690
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value K_80734 = c[0]; Value r_80735 = c[1]; Value q2_80736 = c[2]; Value a2_80737 = c[3]; 
Value key7_80738 = ({ const Value t180774 = ({ const Value t180772 = q2_80736; ({ const Value t180773[] = {Value(function(w13295, "", 1, {}, 2))}; invoke(t180772, NM(16), SITE(119753), t180773, uint32_t(1)); }); }); invoke(t180774, NM(17), SITE(119754), nullptr, uint32_t(0)); });
Value t_80739 = ({ const Value t180775 = G.SOFT4_3162; ({ const Value t180776[] = {key7_80738}; invoke(t180775, NM(191), SITE(119755), t180776, uint32_t(1)); }); });
if (({ Value t180777 = t_80739; equal(t180777, ({ 0.0; undefined; })); })) {
{
(void)(t_80739 = null);
Value o_80743 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t180778 = global(NM(5), SITE(119756)); ({ const Value t180779[] = {TX(18)}; invoke(t180778, NM(39), SITE(119757), t180779, uint32_t(1)); }); }));
if (truthy(o_80743)) {
{
(void)({ const double t180781 = ({ const double t180780 = 48.0; set(o_80743, NM(40), Value(t180780), SITE(119758)); t180780; }); set(o_80743, NM(27), Value(t180781), SITE(119759)); t180781; });
Value g2_80744 = ({ Value t180783; t180783 = ({ const Value t180784 = o_80743; const Value t180785 = get(t180784, NM(41), SITE(119760)); if (t180785.none()) goto L180782; ({ const Value t180786[] = {TX(19)}; call(t180785, t180784, t180786, uint32_t(1)); }); }); L180782: t180783; }); Value l_80745 = ({ Value t180788; t180788 = ({ const Value t180789 = g2_80744; if (t180789.none()) goto L180787; const Value t180790 = get(t180789, NM(42), SITE(119761)); if (t180790.none()) goto L180787; ({ const Value t180791[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t180790, t180789, t180791, uint32_t(6)); }); }); L180787: t180788; });
if (truthy(({ const Value t180795 = ({ Value t180793; t180793 = ({ const Value t180794 = l_80745; if (t180794.none()) goto L180792; get(t180794, NM(43), SITE(119762)); }); L180792: t180793; }); !truthy(t180795) ? t180795 : get(get(K_80734, NM(154), SITE(119763)), NM(3016), SITE(119764)); }))) {
{
for (Walk t180796(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t180796.next();) { const Value t180797 = listOf(t180796.now()); Value u_80746 = element(t180797, 0.0); Value v_80747 = element(t180797, 1.0);
(void)({ const Value t180798 = l_80745; ({ const Value t180799[] = {u_80746, ({ const Value t180800 = K_80734; ({ const Value t180801[] = {q2_80736, v_80747}; invoke(t180800, NM(248), SITE(119765), t180801, uint32_t(2)); }); })}; invoke(t180798, NM(43), SITE(119766), t180799, uint32_t(2)); }); });
}
(void)({ const Value t180802 = l_80745; set(g2_80744, NM(25), t180802, SITE(119767)); t180802; });
(void)({ const Value t180803 = g2_80744; ({ const Value t180804[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t180803, NM(44), SITE(119768), t180804, uint32_t(4)); }); });
(void)(t_80739 = o_80743);
}
}
}
}
if (less(get(G.SOFT4_3162, NM(192), SITE(119769)), Value(60.0), 1)) {
(void)({ const Value t180805 = G.SOFT4_3162; invoke(t180805, NM(193), SITE(119770), nullptr, uint32_t(0)); });
}
(void)({ const Value t180806 = G.SOFT4_3162; ({ const Value t180807[] = {key7_80738, t_80739}; invoke(t180806, NM(194), SITE(119771), t180807, uint32_t(2)); }); });
}
}
if (!truthy(t_80739)) {
return ({ const Value t180808[] = {K_80734, Value(0.0), Value(0.0), r_80735, q2_80736, a2_80737}; call(G.glow3_2430, undefined, t180808, uint32_t(6)); });
}
const Value t180809 = K_80734; needObject(t180809); Value c2_80740 = get(t180809, NM(154), SITE(119772)); Value g_80741 = get(c2_80740, NM(45), SITE(119773));
(void)({ const double t180810 = (num(g_80741) * Jmin(1.0, num(a2_80737))); set(c2_80740, NM(45), Value(t180810), SITE(119774)); t180810; });
(void)({ const Value t180811 = c2_80740; ({ const Value t180812[] = {t_80739, Value((-num(r_80735))), Value((-num(r_80735))), Value((2.0 * num(r_80735))), Value((2.0 * num(r_80735)))}; invoke(t180811, NM(46), SITE(119775), t180812, uint32_t(5)); }); });
(void)({ const Value t180813 = g_80741; set(c2_80740, NM(45), t180813, SITE(119776)); t180813; });
return undefined;
}
// signOn 97497
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value K_81146 = c[0]; 
Value t_81147 = ({ const Value t181525[] = {K_81146}; call(G.hourOf_3148, undefined, t181525, uint32_t(1)); });
return Value(((less(t_81147, Value(5.0), 1) && less(t_81147, Value(15.5), 0)) ? 0.35 : ((less(t_81147, Value(2.0), 0) || less(t_81147, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// function 100380
Value w13493(const Call& c) { (void)c;   const double w_82040 = num(c.fn->held_()[0]);  Value __82045 = c[0]; Value e_82046 = c[1]; 
return listed({listed({Value((((-w_82040) / 2.0) + ((num(e_82046) * w_82040) / 5.0))), Value(4.1)}), listed({Value((((-w_82040) / 2.0) + ((num(e_82046) * w_82040) / 5.0))), Value(7.1)})});
}
// drummers 101529
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value K_82806 = c[0]; Value q2_82807 = c[1]; Value T5_82808 = c[2]; 
Value f3_82809 = ({ const Value t185866[] = {K_82806}; call(G.near6_2426, undefined, t185866, uint32_t(1)); }); Value P15_82810 = ({ const Value t185867[] = {K_82806, T5_82808}; call(G.at8_3305, undefined, t185867, uint32_t(2)); });
(void)({ const Value t185868 = T5_82808; ({ const Value t185869[] = {get(T5_82808, NM(7), SITE(122424)), get(T5_82808, NM(8), SITE(122425)), Value(4.0)}; invoke(t185868, NM(330), SITE(122426), t185869, uint32_t(3)); }); });
{ double e_82811 = 0.0;
for (; (e_82811 < 3.0); (e_82811 = (e_82811 + 1.0))) {
{
double a2_82812 = ((e_82811 - 1.0) * 2.6); bool big3_82813 = (e_82811 == 1.0); double r_82814 = (big3_82813 ? 0.75 : 0.5); double hit2_82815 = Jpow(Jmax(0.0, std::sin(({ double t185871 = (num(get(K_82806, NM(148), SITE(122427))) * 8.4); (t185871 + (e_82811 * 2.1)); }))), 6.0);
(void)({ const Value t185872 = P15_82810; ({ const Value t185873[] = {listed({listed({listed({Value((a2_82812 - 0.5)), Value(0.0)}), listed({Value(a2_82812), Value((r_82814 + 0.5))})}), listed({listed({Value((a2_82812 + 0.5)), Value(0.0)}), listed({Value(a2_82812), Value((r_82814 + 0.5))})})}), ({ const Value t185874[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_82809, undefined, t185874, uint32_t(1)); }), Value(1.6)}; invoke(t185872, NM(261), SITE(122428), t185873, uint32_t(3)); }); });
(void)({ const Value t185875 = P15_82810; ({ const Value t185876[] = {Value(a2_82812), Value((r_82814 + 0.6)), Value(r_82814), ({ const Value t185877[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_82809, undefined, t185877, uint32_t(1)); })}; invoke(t185875, NM(246), SITE(122429), t185876, uint32_t(4)); }); });
(void)({ const Value t185878 = P15_82810; ({ const Value t185879[] = {Value(a2_82812), Value((r_82814 + 0.6)), Value((r_82814 * 0.86)), ({ const Value t185880[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_82809, undefined, t185880, uint32_t(1)); }), Value(false)}; invoke(t185878, NM(246), SITE(122430), t185879, uint32_t(5)); }); });
(void)({ const Value t185881 = K_82806; ({ const Value t185882[] = {Value(((num(add(get(q2_82807, NM(77), SITE(122431)), Value(a2_82812))) - r_82814) - 0.5)), get(q2_82807, NM(133), SITE(122432)), ({ Obj* t185883 = object(5); copyInto(t185883, ({ const Value t185884 = K_82806; ({ const Value t185885[] = {({ Value t185886 = get(q2_82807, NM(135), SITE(122433)); add(t185886, Value(e_82811)); })}; invoke(t185884, NM(368), SITE(122434), t185885, uint32_t(1)); }); })); t185883->put(NM(86), TX(8757)); t185883->put(NM(92), TX(84)); t185883->put(NM(139), Value(1.0)); t185883->put(NM(138), TX(696)); Value{t185883}; })}; invoke(t185881, NM(151), SITE(122435), t185882, uint32_t(3)); }); });
(void)({ const Value t185887 = P15_82810; ({ const Value t185888[] = {listed({listed({listed({Value(((a2_82812 - r_82814) - 0.1)), Value(1.2)}), listed({Value((a2_82812 - 0.2)), Value(((r_82814 + 0.75) + (0.5 * (1.0 - hit2_82815))))})})}), ({ const Value t185889[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_82809, undefined, t185889, uint32_t(1)); }), Value(1.4)}; invoke(t185887, NM(261), SITE(122436), t185888, uint32_t(3)); }); });
}
} }
(void)({ const Value t185890[] = {K_82806, add(get(q2_82807, NM(77), SITE(122437)), Value(6.0)), get(q2_82807, NM(133), SITE(122438)), Value(5.0), get(q2_82807, NM(135), SITE(122439)), Value(4.0), made(SHAPE(209), {Value((-1.0))})}; call(G.crowd_3268, undefined, t185890, uint32_t(7)); });
return undefined;
}
// lavender 101773
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value K_82993 = c[0]; Value q2_82994 = c[1]; Value T5_82995 = c[2]; 
(void)({ const Value t186364[] = {K_82993, q2_82994, T5_82995, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t186369 = ({ const Value t186365[] = {({ const Value t186366[] = {K_82993}; call(G.dayOf2_3147, undefined, t186366, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_227, undefined, t186365, uint32_t(3)); }); (num(t186369) * (1.0 - num(({ const Value t186367[] = {({ const Value t186368[] = {K_82993}; call(G.dayOf2_3147, undefined, t186368, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_227, undefined, t186367, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3326, undefined, t186364, uint32_t(6)); });
return undefined;
}
// function 102919
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value e_83336 = c[0]; 
return ({ const Value t187008 = ({ const Value t187006[] = {e_83336}; call(G.fair4_3349, undefined, t187006, uint32_t(1)); }); !truthy(t187008) ? t187008 : Value(!truthy(({ const Value t187007[] = {e_83336}; call(G.white_3351, undefined, t187007, uint32_t(1)); }))); });
}
// function 102919
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value e_83337 = c[0]; 
return ({ const Value t187011 = ({ const Value t187009[] = {e_83337}; call(G.night8_3348, undefined, t187009, uint32_t(1)); }); !truthy(t187011) ? t187011 : Value(!truthy(({ const Value t187010[] = {e_83337}; call(G.white_3351, undefined, t187010, uint32_t(1)); }))); });
}
// swept 104930
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83986 = c[0]; Value sc_83987 = c[1]; Value L3_83988 = c[2]; Value i_83989 = c[3]; 
const Value t188092 = T5_83986; needObject(t188092); Value a2_83990 = get(t188092, NM(120), SITE(123763)); Value box10_83991 = get(t188092, NM(107), SITE(123764)); Value m3_83992 = get(i_83989, NM(77), SITE(123765)); Value S37_83993 = G.SWEPT_604; Value X_83994 = get(S37_83993, NM(1718), SITE(123766)); Value cream_83995 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_83996 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_84011 = 0.0;
for (; ({ double t188094 = n3_84011; (t188094 < (num(lengthOf(X_83994, SITE(123767))) - 1.0)); }); (n3_84011 = (n3_84011 + 1.0))) {
{
Value x_84012 = element(X_83994, n3_84011); Value z_84013 = element(X_83994, (n3_84011 + 1.0)); Value p_84014 = ({ const Value t188095 = S37_83993; ({ const Value t188096[] = {x_84012}; invoke(t188095, NM(212), SITE(123768), t188096, uint32_t(1)); }); }); Value q2_84015 = ({ const Value t188097 = S37_83993; ({ const Value t188098[] = {z_84013}; invoke(t188097, NM(212), SITE(123769), t188098, uint32_t(1)); }); }); Value r_84016 = ({ const Value t188099 = S37_83993; ({ const Value t188100[] = {x_84012}; invoke(t188099, NM(352), SITE(123770), t188100, uint32_t(1)); }); }); Value t_84017 = ({ const Value t188101 = S37_83993; ({ const Value t188102[] = {z_84013}; invoke(t188101, NM(352), SITE(123771), t188102, uint32_t(1)); }); });
(void)({ const Value t188103 = L3_83988; ({ const Value t188104[] = {f13861(x_84012, p_84014, get(S37_83993, NM(221), SITE(123772)), a2_83990, m3_83992, S37_83993), f13861(x_84012, r_84016, get(S37_83993, NM(221), SITE(123773)), a2_83990, m3_83992, S37_83993), f13861(z_84013, t_84017, get(S37_83993, NM(221), SITE(123774)), a2_83990, m3_83992, S37_83993), f13861(z_84013, q2_84015, get(S37_83993, NM(221), SITE(123775)), a2_83990, m3_83992, S37_83993), ({ const Value t188105 = sc_83987; ({ const Value t188106[] = {cream_83995}; invoke(t188105, NM(296), SITE(123776), t188106, uint32_t(1)); }); }), Value(3.0)}; invoke(t188103, NM(1650), SITE(123777), t188104, uint32_t(6)); }); });
(void)({ const Value t188107 = L3_83988; ({ const Value t188108[] = {f13861(z_84013, q2_84015, undefined, a2_83990, m3_83992, S37_83993), f13861(z_84013, t_84017, undefined, a2_83990, m3_83992, S37_83993), f13861(x_84012, r_84016, undefined, a2_83990, m3_83992, S37_83993), f13861(x_84012, p_84014, undefined, a2_83990, m3_83992, S37_83993), ({ const Value t188109[] = {cream_83995, Value(0.76)}; call(G.dim4_3477, undefined, t188109, uint32_t(2)); }), Value(G.UNDER2_3479)}; invoke(t188107, NM(1650), SITE(123778), t188108, uint32_t(6)); }); });
(void)({ const Value t188110 = L3_83988; ({ const Value t188111[] = {f13861(z_84013, q2_84015, undefined, a2_83990, m3_83992, S37_83993), f13861(x_84012, p_84014, undefined, a2_83990, m3_83992, S37_83993), f13861(x_84012, p_84014, get(S37_83993, NM(221), SITE(123779)), a2_83990, m3_83992, S37_83993), f13861(z_84013, q2_84015, get(S37_83993, NM(221), SITE(123780)), a2_83990, m3_83992, S37_83993), ({ const Value t188112[] = {red_83996, Value(0.82)}; call(G.dim4_3477, undefined, t188112, uint32_t(2)); }), Value(G.UNDER2_3479)}; invoke(t188110, NM(1650), SITE(123781), t188111, uint32_t(6)); }); });
(void)({ const Value t188113 = L3_83988; ({ const Value t188114[] = {f13861(x_84012, r_84016, undefined, a2_83990, m3_83992, S37_83993), f13861(z_84013, t_84017, undefined, a2_83990, m3_83992, S37_83993), f13861(z_84013, t_84017, get(S37_83993, NM(221), SITE(123782)), a2_83990, m3_83992, S37_83993), f13861(x_84012, r_84016, get(S37_83993, NM(221), SITE(123783)), a2_83990, m3_83992, S37_83993), ({ const Value t188115[] = {red_83996, Value((less(x_84012, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim4_3477, undefined, t188115, uint32_t(2)); }), Value(G.UNDER2_3479)}; invoke(t188113, NM(1650), SITE(123784), t188114, uint32_t(6)); }); });
}
} }
(void)({ const Value t188116 = L3_83988; ({ const Value t188117[] = {({ Value t188120 = get(S37_83993, NM(75), SITE(123785)); f13861(t188120, ({ const Value t188118 = S37_83993; ({ const Value t188119[] = {get(S37_83993, NM(75), SITE(123786))}; invoke(t188118, NM(212), SITE(123787), t188119, uint32_t(1)); }); }), undefined, a2_83990, m3_83992, S37_83993); }), ({ Value t188123 = get(S37_83993, NM(75), SITE(123788)); f13861(t188123, ({ const Value t188121 = S37_83993; ({ const Value t188122[] = {get(S37_83993, NM(75), SITE(123789))}; invoke(t188121, NM(352), SITE(123790), t188122, uint32_t(1)); }); }), undefined, a2_83990, m3_83992, S37_83993); }), ({ Value t188126 = get(S37_83993, NM(75), SITE(123791)); Value t188127 = ({ const Value t188124 = S37_83993; ({ const Value t188125[] = {get(S37_83993, NM(75), SITE(123792))}; invoke(t188124, NM(352), SITE(123793), t188125, uint32_t(1)); }); }); f13861(t188126, t188127, get(S37_83993, NM(221), SITE(123794)), a2_83990, m3_83992, S37_83993); }), ({ Value t188130 = get(S37_83993, NM(75), SITE(123795)); Value t188131 = ({ const Value t188128 = S37_83993; ({ const Value t188129[] = {get(S37_83993, NM(75), SITE(123796))}; invoke(t188128, NM(212), SITE(123797), t188129, uint32_t(1)); }); }); f13861(t188130, t188131, get(S37_83993, NM(221), SITE(123798)), a2_83990, m3_83992, S37_83993); }), ({ const Value t188132[] = {red_83996, Value(0.74)}; call(G.dim4_3477, undefined, t188132, uint32_t(2)); }), Value(G.UNDER2_3479)}; invoke(t188116, NM(1650), SITE(123799), t188117, uint32_t(6)); }); });
(void)({ const Value t188133 = L3_83988; ({ const Value t188134[] = {({ Value t188137 = get(S37_83993, NM(547), SITE(123800)); f13861(t188137, ({ const Value t188135 = S37_83993; ({ const Value t188136[] = {get(S37_83993, NM(547), SITE(123801))}; invoke(t188135, NM(212), SITE(123802), t188136, uint32_t(1)); }); }), undefined, a2_83990, m3_83992, S37_83993); }), ({ Value t188140 = get(S37_83993, NM(547), SITE(123803)); f13861(t188140, ({ const Value t188138 = S37_83993; ({ const Value t188139[] = {get(S37_83993, NM(547), SITE(123804))}; invoke(t188138, NM(352), SITE(123805), t188139, uint32_t(1)); }); }), undefined, a2_83990, m3_83992, S37_83993); }), ({ Value t188143 = get(S37_83993, NM(547), SITE(123806)); Value t188144 = ({ const Value t188141 = S37_83993; ({ const Value t188142[] = {get(S37_83993, NM(547), SITE(123807))}; invoke(t188141, NM(352), SITE(123808), t188142, uint32_t(1)); }); }); f13861(t188143, t188144, get(S37_83993, NM(221), SITE(123809)), a2_83990, m3_83992, S37_83993); }), ({ Value t188147 = get(S37_83993, NM(547), SITE(123810)); Value t188148 = ({ const Value t188145 = S37_83993; ({ const Value t188146[] = {get(S37_83993, NM(547), SITE(123811))}; invoke(t188145, NM(212), SITE(123812), t188146, uint32_t(1)); }); }); f13861(t188147, t188148, get(S37_83993, NM(221), SITE(123813)), a2_83990, m3_83992, S37_83993); }), ({ const Value t188149[] = {red_83996, Value(0.9)}; call(G.dim4_3477, undefined, t188149, uint32_t(2)); }), Value(G.UNDER2_3479)}; invoke(t188133, NM(1650), SITE(123814), t188134, uint32_t(6)); }); });
for (Walk t188150(listed({Value(0.16), Value(0.5), Value(0.84)})); t188150.next();) { Value u_84018 = t188150.now();
{ double n3_84019 = 0.0;
for (; ({ double t188152 = n3_84019; (t188152 < (num(lengthOf(X_83994, SITE(123815))) - 1.0)); }); (n3_84019 = (n3_84019 + 1.0))) {
{
Value x_84020 = element(X_83994, n3_84019); Value z_84021 = element(X_83994, (n3_84019 + 1.0));
(void)({ const Value t188153 = L3_83988; ({ const Value t188154[] = {f13862(z_84021, (-0.1), S37_83993, a2_83990, m3_83992, u_84018), f13862(z_84021, 0.1, S37_83993, a2_83990, m3_83992, u_84018), f13862(x_84020, 0.1, S37_83993, a2_83990, m3_83992, u_84018), f13862(x_84020, (-0.1), S37_83993, a2_83990, m3_83992, u_84018), G.LAMP6_3478, Value(G.UNDER2_3479)}; invoke(t188153, NM(1650), SITE(123816), t188154, uint32_t(6)); }); });
}
} }
}
Value A3_83998 = listed({Value((num(m3_83992) - 15.2)), Value((G.P13_3476 - 0.3)), Value(0.15)}); Value B13_83999 = listed({Value((num(m3_83992) - 15.2)), Value((G.P13_3476 + 0.3)), Value(0.15)}); Value C6_84000 = listed({Value((num(m3_83992) - 16.6)), Value((G.P13_3476 - 0.7)), ({ const Value t188155 = S37_83993; ({ const Value t188156[] = {Value((-16.6)), Value((G.P13_3476 - 0.7))}; invoke(t188155, NM(197), SITE(123817), t188156, uint32_t(2)); }); })}); Value D10_84001 = listed({Value((num(m3_83992) - 14.4)), Value((G.P13_3476 + 0.5)), ({ const Value t188157 = S37_83993; ({ const Value t188158[] = {Value((-14.4)), Value((G.P13_3476 + 0.5))}; invoke(t188157, NM(197), SITE(123818), t188158, uint32_t(2)); }); })});
(void)({ const Value t188159[] = {L3_83988, a2_83990, A3_83998, C6_84000, Value(0.1), cream_83995}; call(G.strut_3480, undefined, t188159, uint32_t(6)); });
(void)({ const Value t188160[] = {L3_83988, a2_83990, B13_83999, D10_84001, Value(0.1), cream_83995}; call(G.strut_3480, undefined, t188160, uint32_t(6)); });
{ double n3_84032 = 0.0;
for (; (n3_84032 < 5.0); (n3_84032 = (n3_84032 + 1.0))) {
{
double u_84033 = (n3_84032 / 5.0); double v_84034 = ((n3_84032 + 1.0) / 5.0);
(void)({ const Value t188162[] = {L3_83988, a2_83990, ({ Value t188163 = (truthy(double(i32(n3_84032) & i32(1.0))) ? A3_83998 : B13_83999); f13863(t188163, (truthy(double(i32(n3_84032) & i32(1.0))) ? C6_84000 : D10_84001), u_84033); }), ({ Value t188164 = (truthy(double(i32(n3_84032) & i32(1.0))) ? B13_83999 : A3_83998); f13863(t188164, (truthy(double(i32(n3_84032) & i32(1.0))) ? D10_84001 : C6_84000), v_84034); }), Value(0.035), ({ const Value t188165[] = {cream_83995, Value(0.86)}; call(G.dim4_3477, undefined, t188165, uint32_t(2)); })}; call(G.strut_3480, undefined, t188162, uint32_t(6)); });
}
} }
for (Walk t188166(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t188166.next();) { Value x_84035 = t188166.now();
(void)({ const Value t188167[] = {Value((num(add(m3_83992, x_84035)) - 0.09)), add(add(m3_83992, x_84035), Value(0.09)), Value((G.P13_3476 - 0.09)), Value((G.P13_3476 + 0.09)), Value(0.15), ({ const Value t188168 = S37_83993; ({ const Value t188169[] = {x_84035, Value(G.P13_3476)}; invoke(t188168, NM(197), SITE(123819), t188169, uint32_t(2)); }); }), cream_83995}; call(box10_83991, undefined, t188167, uint32_t(7)); });
}
double s2_84003 = (num(m3_83992) - 31.0); double o_84004 = 27.6; Value g_84005 = ({ const Value t188170 = T5_83986; ({ const Value t188171[] = {Value(s2_84003), Value(o_84004)}; invoke(t188170, NM(665), SITE(123820), t188171, uint32_t(2)); }); });
for (Walk t188172(listed({Value((-0.9)), Value(0.9)})); t188172.next();) { Value x_84042 = t188172.now();
(void)({ const Value t188173[] = {Value(s2_84003), Value((s2_84003 + 0.18)), Value((num(add(Value(o_84004), x_84042)) - 0.09)), add(add(Value(o_84004), x_84042), Value(0.09)), Value((num(g_84005) - 0.3)), add(g_84005, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box10_83991, undefined, t188173, uint32_t(7)); });
}
(void)f13865((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L3_83988, a2_83990, s2_84003, o_84004, g_84005);
(void)f13865((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L3_83988, a2_83990, s2_84003, o_84004, g_84005);

(void)f13866((-0.05), 1.0, a2_83990, s2_84003, o_84004, g_84005, red_83996, L3_83988);
(void)f13866(0.24, 0.7, a2_83990, s2_84003, o_84004, g_84005, red_83996, L3_83988);
return null;
}
// constructor 105633
Value w13924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_84378 = c[0]; 
(void)({ const Value t188714 = ({ const Value t188713[] = {Value(9000.0)}; construct(Heap2_84378, t188713, uint32_t(1)); }); set(self, NM(186), t188714, SITE(124109)); t188714; });
return self;
}
// function 108121
Value w14099(const Call& c) { (void)c;   const Value K_85520 = c.fn->held_()[0];  Value q2_85565 = c[0]; 
return ({ const Value t191322 = K_85520; ({ const Value t191323[] = {q2_85565, Value(6.6), Value(3.2), Value(2.0)}; invoke(t191322, NM(3183), SITE(125416), t191323, uint32_t(4)); }); });
}
// function 108171
Value w14109(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85520 = c.fn->held_()[0];  Value a2_85582 = c[0]; 
(void)({ const Value t191389 = K_85520; ({ const Value t191390[] = {add(a2_85582, Value(4.0)), Value(3.8), ({ const Value t191391 = K_85520; ({ const Value t191392[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t191391, NM(946), SITE(125448), t191392, uint32_t(1)); }); })}; invoke(t191389, NM(2734), SITE(125449), t191390, uint32_t(3)); }); });
(void)({ const Value t191393 = K_85520; ({ const Value t191394[] = {Value((num(a2_85582) - 0.1)), add(a2_85582, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3574, NM(651), SITE(125450))}; invoke(t191393, NM(107), SITE(125451), t191394, uint32_t(7)); }); });
(void)({ const Value t191395 = K_85520; ({ const Value t191396[] = {listed({add(a2_85582, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t191395, NM(1458), SITE(125452), t191396, uint32_t(3)); }); });
{ double i_85583 = 0.0;
for (; (i_85583 < 5.0); (i_85583 = (i_85583 + 1.0))) {
(void)({ const Value t191398 = K_85520; ({ const Value t191399[] = {({ Value t191400 = add(a2_85582, Value(0.3)); add(t191400, Value((i_85583 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t191398, NM(1682), SITE(125453), t191399, uint32_t(4)); }); });
} }
(void)({ const Value t191401 = K_85520; ({ const Value t191402[] = {add(a2_85582, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t191401, NM(1682), SITE(125454), t191402, uint32_t(4)); }); });
return undefined;
}
// put 109738
Value w14184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85880 = c[0]; Value y_85881 = c[1]; Value z_85882 = c[2]; Value cx_85883 = c[3]; Value cz_85884 = c[4]; Value q2_85885 = c[5]; Value h4_85886 = c[6]; Value col_85887 = c[7]; Value sway2_85888 = c[8]; Value flip4_85889 = c[9]; 
double W9_85890 = ((num(get(q2_85885, NM(4), SITE(125883))) * num(h4_85886)) / 2.0); double H6_85891 = (num(get(q2_85885, NM(197), SITE(125884))) * num(h4_85886)); Value u0_85892 = ({ Value t192051 = get(q2_85885, NM(878), SITE(125885)); add(t192051, Value((truthy(flip4_85889) ? 0.1235 : 0.0015))); }); Value u1_85893 = ({ Value t192052 = get(q2_85885, NM(878), SITE(125886)); add(t192052, Value((truthy(flip4_85889) ? 0.0015 : 0.1235))); }); Value v0_85894 = add(get(q2_85885, NM(182), SITE(125887)), Value(0.1245)); Value v1_85895 = add(get(q2_85885, NM(182), SITE(125888)), Value(0.001)); Value V4_85896 = listed({listed({Value((-1.0)), Value(0.0), u0_85892, v0_85894}), listed({Value(1.0), Value(0.0), u1_85893, v0_85894}), listed({Value(1.0), Value(1.0), u1_85893, v1_85895}), listed({Value((-1.0)), Value(0.0), u0_85892, v0_85894}), listed({Value(1.0), Value(1.0), u1_85893, v1_85895}), listed({Value((-1.0)), Value(1.0), u0_85892, v1_85895})});
if (({ double t192053 = (num(add(get(self, NM(140), SITE(125889)), Value(6.0))) * 24.0); less(Value(t192053), get(get(self, NM(121), SITE(125890)), NM(3189), SITE(125891)), 1); })) {
return undefined;
}
for (Walk t192054(V4_85896); t192054.next();) { const Value t192055 = listOf(t192054.now()); Value a2_85897 = element(t192055, 0.0); Value b_85898 = element(t192055, 1.0); Value u_85899 = element(t192055, 2.0); Value v_85900 = element(t192055, 3.0);
{
double i_85901 = (num(get(self, NM(140), SITE(125892))) * 6.0); double j_85902 = ((num(get(self, NM(140), SITE(125893))) * 24.0) + 20.0);
(void)({ Value t192057 = get(self, NM(196), SITE(125894)); ({ const Value t192056 = add(x_85880, Value(((num(cx_85883) * num(a2_85897)) * W9_85890))); put(t192057, Value(i_85901), t192056); t192056; }); });
(void)({ Value t192059 = get(self, NM(196), SITE(125895)); ({ const Value t192058 = add(y_85881, Value((num(b_85898) * H6_85891))); put(t192059, Value((i_85901 + 1.0)), t192058); t192058; }); });
(void)({ Value t192061 = get(self, NM(196), SITE(125896)); ({ const Value t192060 = add(z_85882, Value(((num(cz_85884) * num(a2_85897)) * W9_85890))); put(t192061, Value((i_85901 + 2.0)), t192060); t192060; }); });
(void)({ const Value t192062 = u_85899; put(get(self, NM(196), SITE(125897)), Value((i_85901 + 3.0)), t192062); t192062; });
(void)({ const Value t192063 = v_85900; put(get(self, NM(196), SITE(125898)), Value((i_85901 + 4.0)), t192063); t192063; });
(void)({ Value t192066 = get(self, NM(878), SITE(125899)); ({ const Value t192065 = ({ const Value t192064[] = {element(col_85887, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t192064, uint32_t(3)); }); put(t192066, Value(j_85902), t192065); t192065; }); });
(void)({ Value t192069 = get(self, NM(878), SITE(125900)); ({ const Value t192068 = ({ const Value t192067[] = {element(col_85887, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t192067, uint32_t(3)); }); put(t192069, Value((j_85902 + 1.0)), t192068); t192068; }); });
(void)({ Value t192072 = get(self, NM(878), SITE(125901)); ({ const Value t192071 = ({ const Value t192070[] = {element(col_85887, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t192070, uint32_t(3)); }); put(t192072, Value((j_85902 + 2.0)), t192071); t192071; }); });
(void)({ Value t192074 = get(self, NM(878), SITE(125902)); ({ const double t192073 = ((num(b_85898) * num(sway2_85888)) * 255.0); put(t192074, Value((j_85902 + 3.0)), Value(t192073)); t192073; }); });
({ const Value t192075 = self; const Value t192077 = get(t192075, NM(140), SITE(125903)); const double t192078 = (num(t192077) + 1.0); set(t192075, NM(140), Value(t192078), SITE(125904)); t192078; });
}
}
return undefined;
}
// one9 110391
Value f14321(Value p_86659) { 
double l_86660 = num(({ const Value t193294 = ({ const Value t193292 = global(NM(14), SITE(126629)); ({ Arr* t193293 = array(1); spread(t193293, p_86659); const Value t193293r = invoke(t193292, NM(1778), SITE(126630), t193293->a, uint32_t(t193293->n)); keep(t193293); t193293r; }); }); truthy(t193294) ? t193294 : Value(1.0); }));
return ({ const Value t193295 = p_86659; ({ const Value t193296[] = {Value(function(w14322, "", 1, {Value(l_86660)}, 2))}; invoke(t193295, NM(16), SITE(126631), t193296, uint32_t(1)); }); });
}
// free 110746
Value w14427(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_87150 = c.fn->held_()[0];   
return ({ const Value t193871 = get(self, NM(327), SITE(127063)); ({ const Value t193872[] = {t_87150}; invoke(t193871, NM(955), SITE(127064), t193872, uint32_t(1)); }); });
}
// constructor 110752
Value w14428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_87152 = c[0]; Value id_87153 = c[1]; Value q2_87154 = c[2]; 
(void)({ const Value t193873 = M7_87152; set(self, NM(1324), t193873, SITE(127065)); t193873; });
(void)({ const Value t193874 = id_87153; set(self, NM(49), t193874, SITE(127066)); t193874; });
(void)({ const Value t193875 = q2_87154; set(self, NM(581), t193875, SITE(127067)); t193875; });
(void)({ const double t193876 = 0.0; set(self, NM(3198), Value(t193876), SITE(127068)); t193876; });
(void)({ const double t193877 = 0.0; set(self, NM(140), Value(t193877), SITE(127069)); t193877; });
(void)({ const bool t193878 = false; set(self, NM(1942), Value(t193878), SITE(127070)); t193878; });
(void)({ const Value t193879 = null; set(self, NM(147), t193879, SITE(127071)); t193879; });
(void)({ const Value t193880 = null; set(self, NM(887), t193880, SITE(127072)); t193880; });
(void)({ const double t193881 = G.SHEET2_3669; set(self, NM(3209), Value(t193881), SITE(127073)); t193881; });
(void)({ const double t193882 = G.SHEET2_3669; set(self, NM(3210), Value(t193882), SITE(127074)); t193882; });
return self;
}
// put 110941
Value w14446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87244 = c[0]; 
const Value t194078 = get(self, NM(1324), SITE(127299)); needObject(t194078); Value c2_87245 = get(t194078, NM(154), SITE(127300)); Value c22_87246 = get(t194078, NM(1716), SITE(127301)); Value gl_87247 = get(t194078, NM(327), SITE(127302));
Value n3_87249 = (equal(get(d_87244, NM(277), SITE(127304)), Value(false)) ? Value(0.0) : get(self, NM(140), SITE(127303)));
if (less(n3_87249, Value(0.99), 1)) {
(void)f14447(c2_87245, 1.0, d_87244);
} else {
{
(void)f14447(c2_87245, 0.0, d_87244);
if (less(n3_87249, Value(0.01), 1)) {
{
(void)f14447(c22_87246, 1.0, d_87244);
(void)({ const Value t194079 = c2_87245; ({ const Value t194080[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t194079, NM(1069), SITE(127305), t194080, uint32_t(6)); }); });
(void)({ const Value t194081 = n3_87249; set(c2_87245, NM(45), t194081, SITE(127306)); t194081; });
(void)({ const Value t194082 = c2_87245; ({ const Value t194083[] = {get(c22_87246, NM(1523), SITE(127307)), Value(0.0), Value(0.0)}; invoke(t194082, NM(46), SITE(127308), t194083, uint32_t(3)); }); });
(void)({ const double t194084 = 1.0; set(c2_87245, NM(45), Value(t194084), SITE(127309)); t194084; });
}
}
}
}
if (truthy(({ const Value t194085 = G.GLOWS_3683; ({ const Value t194086[] = {get(d_87244, NM(208), SITE(127310))}; invoke(t194085, NM(225), SITE(127311), t194086, uint32_t(1)); }); }))) {
{
double e_87252 = ({ double t194087 = (4.0 * num(get(d_87244, NM(581), SITE(127312)))); Jmin(t194087, (num(get(d_87244, NM(799), SITE(127313))) * 0.2)); }); double f3_87253 = ({ double t194088 = (4.0 * num(get(d_87244, NM(581), SITE(127314)))); Jmin(t194088, (num(get(d_87244, NM(215), SITE(127315))) * 0.3)); });
(void)({ const Value t194089 = c2_87245; ({ const Value t194090[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t194089, NM(1069), SITE(127316), t194090, uint32_t(6)); }); });
(void)({ const Value t194091 = TX(1917); set(c2_87245, NM(235), t194091, SITE(127317)); t194091; });
Value g_87254 = ({ const Value t194092 = c2_87245; ({ const Value t194093[] = {Value(0.0), Value(0.0), get(d_87244, NM(799), SITE(127318)), Value(0.0)}; invoke(t194092, NM(280), SITE(127319), t194093, uint32_t(4)); }); });
for (Walk t194094(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_87252 / num(get(d_87244, NM(799), SITE(127320))))), Value(1.0)}), listed({Value((1.0 - (e_87252 / num(get(d_87244, NM(799), SITE(127321)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t194094.next();) { const Value t194095 = listOf(t194094.now()); Value u_87256 = element(t194095, 0.0); Value v_87257 = element(t194095, 1.0);
(void)({ const Value t194096 = g_87254; ({ const Value t194097[] = {u_87256, glue({TX(5144), v_87257, TX(21)})}; invoke(t194096, NM(43), SITE(127322), t194097, uint32_t(2)); }); });
}
(void)({ const Value t194098 = g_87254; set(c2_87245, NM(25), t194098, SITE(127323)); t194098; });
(void)({ const Value t194099 = c2_87245; ({ const Value t194100[] = {Value(0.0), Value(0.0), get(d_87244, NM(799), SITE(127324)), get(d_87244, NM(215), SITE(127325))}; invoke(t194099, NM(44), SITE(127326), t194100, uint32_t(4)); }); });
bool up6_87255 = !equal(get(d_87244, NM(56), SITE(127327)), TX(2188));
(void)(g_87254 = ({ const Value t194101 = c2_87245; ({ const Value t194102[] = {Value(0.0), (up6_87255 ? Value(0.0) : get(d_87244, NM(215), SITE(127328))), Value(0.0), (up6_87255 ? get(d_87244, NM(215), SITE(127329)) : Value(0.0))}; invoke(t194101, NM(280), SITE(127330), t194102, uint32_t(4)); }); }));
for (Walk t194103(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_87253 / num(get(d_87244, NM(215), SITE(127331))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t194103.next();) { const Value t194104 = listOf(t194103.now()); Value u_87258 = element(t194104, 0.0); Value v_87259 = element(t194104, 1.0);
(void)({ const Value t194105 = g_87254; ({ const Value t194106[] = {u_87258, glue({TX(5144), v_87259, TX(21)})}; invoke(t194105, NM(43), SITE(127332), t194106, uint32_t(2)); }); });
}
(void)({ const Value t194107 = g_87254; set(c2_87245, NM(25), t194107, SITE(127333)); t194107; });
(void)({ const Value t194108 = c2_87245; ({ const Value t194109[] = {Value(0.0), Value(0.0), get(d_87244, NM(799), SITE(127334)), get(d_87244, NM(215), SITE(127335))}; invoke(t194108, NM(44), SITE(127336), t194109, uint32_t(4)); }); });
}
}
(void)({ const Value t194110 = gl_87247; ({ const Value t194111[] = {get(self, NM(147), SITE(127337)), get(c2_87245, NM(1523), SITE(127338)), get(d_87244, NM(7), SITE(127339)), get(d_87244, NM(8), SITE(127340)), Value(false)}; invoke(t194110, NM(176), SITE(127341), t194111, uint32_t(5)); }); });
return undefined;
}
// span5 111083
Value w14477(const Call& c) { Globals& G = *now_; (void)c;     Value p_87423 = c[0]; Value y_87424 = c[1]; 
double a2_87425 = 1000000000.0; double b_87426 = (-1000000000.0);
{ double i_87427 = 0.0; double j_87428 = (num(lengthOf(p_87423, SITE(127507))) - 1.0);
for (; ({ double t194291 = i_87427; less(Value(t194291), lengthOf(p_87423, SITE(127508)), 0); }); (void)(j_87428 = ({ const double t194289 = i_87427; i_87427 = (t194289 + 1.0); t194289; }))) {
{
const Value t194292 = listOf(element(p_87423, j_87428)); Value x02_87429 = element(t194292, 0.0); Value y02_87430 = element(t194292, 1.0); const Value t194293 = listOf(element(p_87423, i_87427)); Value x12_87431 = element(t194293, 0.0); Value y12_87432 = element(t194293, 1.0);
if (equal(y02_87430, y12_87432)) {
{
if (less(({ const Value t194294[] = {Value((num(y02_87430) - num(y_87424)))}; call(G.abs10_3691, undefined, t194294, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_87425 = Jmin(Jmin(a2_87425, num(x02_87429)), num(x12_87431)));
(void)(b_87426 = Jmax(Jmax(b_87426, num(x02_87429)), num(x12_87431)));
}
}
continue;
}
}
double t_87433 = ({ double t194295 = (num(y_87424) - num(y02_87430)); (t194295 / (num(y12_87432) - num(y02_87430))); });
if (((t_87433 < 0.0) || (t_87433 > 1.0))) {
continue;
}
Value x_87434 = add(x02_87429, Value(((num(x12_87431) - num(x02_87429)) * t_87433)));
(void)(a2_87425 = Jmin(a2_87425, num(x_87434)));
(void)(b_87426 = Jmax(b_87426, num(x_87434)));
}
} }
return (({ double t194296 = a2_87425; (t194296 > b_87426); }) ? null : listed({Value(a2_87425), Value(b_87426)}));
}
// function 113740
Value w14592(const Call& c) { (void)c;   const Value m3_87791 = c.fn->held_()[0]; const Value a2_87792 = c.fn->held_()[1]; const Value b_87793 = c.fn->held_()[2];  Value q2_87797 = c[0]; 
return Value((less(({ Value t195174 = get(m3_87791, NM(77), SITE(128099)); add(t195174, element(q2_87797, 0.0)); }), a2_87792, 3) && less(({ Value t195175 = get(m3_87791, NM(77), SITE(128100)); add(t195175, element(q2_87797, 0.0)); }), b_87793, 0)));
}
// a2 114672
double f14643(Value q2_87948, Value l_87945, Value X_87942, Value H6_87946) { 
return ({ Value t195576 = ({ const Value t195573 = l_87945; ({ const Value t195574[] = {X_87942, q2_87948}; invoke(t195573, NM(53), SITE(128443), t195574, uint32_t(2)); }); }); Jmin(num(t195576), num(({ Value t195575 = add(H6_87946, Value(5.0)); add(t195575, Value(((num(q2_87948) - 45.0) * 1.05))); }))); });
}
// line8 115112
Value w14713(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T5_88352 = c.fn->held_()[0]; const Value w_88351 = c.fn->held_()[1]; const Value ox_88355 = c.fn->held_()[2]; const Value oy_88356 = c.fn->held_()[3]; const Value oz_88357 = c.fn->held_()[4]; const Value stops2_88370 = c.fn->held_()[5]; const Value tun_88367 = c.fn->held_()[6];  Value s2_88398 = c[0]; 
Value p_88399 = ({ const Value t196713 = T5_88352; ({ const Value t196714[] = {s2_88398, Value(object())}; invoke(t196713, NM(53), SITE(129421), t196714, uint32_t(2)); }); }); Value q2_88400 = ({ const Value t196715 = w_88351; ({ const Value t196716[] = {s2_88398}; invoke(t196715, NM(141), SITE(129422), t196716, uint32_t(1)); }); });
return ({ Obj* t196717 = object(13); t196717->put(NM(77), s2_88398); copyInto(t196717, ({ const Value t196718 = T5_88352; ({ const Value t196719[] = {s2_88398, Value(object())}; invoke(t196718, NM(1009), SITE(129423), t196719, uint32_t(2)); }); })); t196717->put(NM(7), Value((num(get(p_88399, NM(7), SITE(129424))) - num(ox_88355)))); t196717->put(NM(8), Value((num(get(p_88399, NM(8), SITE(129425))) - num(oy_88356)))); t196717->put(NM(133), Value((num(get(p_88399, NM(133), SITE(129426))) - num(oz_88357)))); t196717->put(NM(154), Value(std::cos(num(get(p_88399, NM(120), SITE(129427)))))); t196717->put(NM(140), Value(std::sin(num(get(p_88399, NM(120), SITE(129428)))))); t196717->put(NM(215), get(p_88399, NM(8), SITE(129429))); t196717->put(NM(581), q2_88400); t196717->put(NM(1688), Value((num(({ const Value t196720[] = {q2_88400}; call(G.farOf_243, undefined, t196720, uint32_t(1)); })) - 30.0))); t196717->put(NM(1689), ({ double t196725 = (30.0 - num(({ const Value t196721[] = {q2_88400}; call(G.nearOf_242, undefined, t196721, uint32_t(1)); }))); add(Value(t196725), (truthy(f14711(s2_88398, stops2_88370)) ? ({ const Value t196722 = self; ({ const Value t196723[] = {f14711(s2_88398, stops2_88370), s2_88398, Value((30.0 - num(({ const Value t196724[] = {q2_88400}; call(G.nearOf_242, undefined, t196724, uint32_t(1)); }))))}; invoke(t196722, NM(1441), SITE(129430), t196723, uint32_t(3)); }); }) : Value(0.0))); })); t196717->put(NM(1704), Value((30.0 - num(({ const Value t196726[] = {q2_88400}; call(G.nearOf_242, undefined, t196726, uint32_t(1)); }))))); t196717->put(NM(1700), f14707(s2_88398, tun_88367)); Value{t196717}; });
}
// function 115545
Value w14789(const Call& c) { (void)c;   const Value b_88697 = c.fn->held_()[0];  Value q2_88706 = c[0]; 
return Value(({ Value t197084 = get(q2_88706, NM(251), SITE(129834)); less(t197084, add(get(b_88697, NM(186), SITE(129835)), Value(3.5)), 1); }));
}
// function 115822
Value w14850(const Call& c) { (void)c;   const Value X_89043 = c.fn->held_()[0]; const Value side7_89030 = c.fn->held_()[1]; const Value z_89033 = c.fn->held_()[2];  Value q3_89069 = c[0]; 
return Value(((((std::fabs((num(X_89043) - num(get(q3_89069, NM(77), SITE(130332))))) < 24.0) && less(side7_89030, Value(0.0), 1)) && less(z_89033, Value(110.0), 0)) && equal(get(q3_89069, NM(56), SITE(130333)), TX(40))));
}
// function 116117
Value w14892(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_89349 = truthy(c.fn->held_()[0]); const Value i_89304 = c.fn->held_()[1]; const Value H7_89350 = c.fn->held_()[2];  Value K_89351 = c[0]; 
if (shop2_89349) {
(void)({ Value t198583 = get(i_89304, NM(135), SITE(131312)); f863(K_89351, t198583, 1.0, H7_89350, G.hush_417); });
} else {
(void)f920(K_89351, get(i_89304, NM(135), SITE(131313)), H7_89350);
}
return undefined;
}
// function 116128
Value w14893(const Call& c) { (void)c;   const Value i_89304 = c.fn->held_()[0];  Value K_89354 = c[0]; 
return f4208(K_89354, i_89304, get(i_89304, NM(1828), SITE(131314)));
}
// lifeOf 116705
Value w14959(const Call& c) { Globals& G = *now_; (void)c;     Value p_89868 = c[0]; 
return Value(({ Value t199400 = ({ const Value t199398[] = {Value((num(p_89868) / 0.16))}; call(G.soft7_3894, undefined, t199398, uint32_t(1)); }); (num(t199400) * num(({ const Value t199399[] = {Value(((1.0 - num(p_89868)) / 0.2))}; call(G.soft7_3894, undefined, t199399, uint32_t(1)); }))); }));
}
// turnOf2 118436
Value w15036(const Call& c) { (void)c;     Value a2_90201 = c[0]; Value t200275 = c[1]; if (t200275.undef()) t200275 = Value(0.0); Value pitch_90202 = t200275; Value t200276 = c[2]; if (t200276.undef()) t200276 = Value(0.0); Value roll4_90203 = t200276; 
double ca_90204 = std::cos(num(a2_90201)); double sa_90205 = std::sin(num(a2_90201)); double cp_90206 = std::cos(num(pitch_90202)); double sp_90207 = std::sin(num(pitch_90202)); double cr_90208 = std::cos(num(roll4_90203)); double sr_90209 = std::sin(num(roll4_90203));
Value f3_90210 = listed({Value((sa_90205 * cp_90206)), Value(sp_90207), Value(((-ca_90204) * cp_90206))}); Value x02_90211 = listed({Value(ca_90204), Value(0.0), Value(sa_90205)}); Value y02_90212 = listed({Value(((-sa_90205) * sp_90207)), Value(cp_90206), Value((ca_90204 * sp_90207))}); Value x_90213 = ({ const Value t200277 = x02_90211; ({ const Value t200278[] = {Value(function(w15037, "", 2, {Value(cr_90208), y02_90212, Value(sr_90209)}, 2))}; invoke(t200277, NM(16), SITE(132996), t200278, uint32_t(1)); }); }); Value y_90214 = ({ const Value t200279 = y02_90212; ({ const Value t200280[] = {Value(function(w15038, "", 2, {Value(cr_90208), x02_90211, Value(sr_90209)}, 2))}; invoke(t200279, NM(16), SITE(132997), t200280, uint32_t(1)); }); });
return ({ const Value t200281[] = {({ Arr* t200282 = array(12); spread(t200282, x_90213); t200282->push(Value(0.0)); spread(t200282, y_90214); t200282->push(Value(0.0)); t200282->push(Value((-num(element(f3_90210, 0.0))))); t200282->push(Value((-num(element(f3_90210, 1.0))))); t200282->push(Value((-num(element(f3_90210, 2.0))))); t200282->push(Value(0.0)); t200282->push(Value(0.0)); t200282->push(Value(0.0)); t200282->push(Value(0.0)); t200282->push(Value(1.0)); Value{t200282}; })}; construct(global(NM(528), SITE(132998)), t200281, uint32_t(1)); });
}
// nose 119562
Value w15129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90481 = c[0]; 
(void)({ const Value t201293 = P15_90481; ({ const Value t201294[] = {({ const Value t201295[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_3925, undefined, t201295, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.3), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t201293, NM(251), SITE(133294), t201294, uint32_t(4)); }); });
(void)({ const Value t201296 = P15_90481; ({ const Value t201297[] = {({ const Value t201298[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3925, undefined, t201298, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.45)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t201296, NM(251), SITE(133295), t201297, uint32_t(4)); }); });
(void)({ const Value t201299[] = {P15_90481, TX(9017), TX(9018)}; call(G.line5_3946, undefined, t201299, uint32_t(3)); });
(void)({ Value t201300 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4875(P15_90481, t201300, TX(12), made(SHAPE(2106), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t201301[] = {P15_90481, Value(94.0)}; call(G.vanface_3976, undefined, t201301, uint32_t(2)); });
Value d_90482 = ({ const Value t201302[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t201302, uint32_t(7)); });
(void)({ const Value t201303[] = {P15_90481, d_90482, Value(76.0), Value(100.0)}; call(G.hole2_3948, undefined, t201303, uint32_t(4)); });
(void)({ const Value t201304[] = {P15_90481, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2577), Value(0.8), Value(1.6)}; call(G.slats_3947, undefined, t201304, uint32_t(9)); });
(void)({ const Value t201305[] = {P15_90481, Value(36.0), Value(72.0), TX(2555), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_7079, undefined, t201305, uint32_t(7)); });
(void)({ const Value t201306[] = {P15_90481, ({ const Value t201307[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_3925, undefined, t201307, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3948, undefined, t201306, uint32_t(4)); });
(void)({ const Value t201308 = P15_90481; ({ const Value t201309[] = {({ const Value t201310[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3924, undefined, t201310, uint32_t(4)); }), TX(1477)}; invoke(t201308, NM(121), SITE(133296), t201309, uint32_t(2)); }); });
(void)({ const Value t201311[] = {P15_90481, Value(61.0), TX(2572)}; call(G.plate5_7080, undefined, t201311, uint32_t(3)); });
return undefined;
}
// back 119835
Value w15146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90529 = c[0]; 
Value g_90530 = ({ const Value t201662[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3925, undefined, t201662, uint32_t(7)); });
(void)({ const Value t201663[] = {P15_90529, g_90530, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_3966, undefined, t201663, uint32_t(5)); });
(void)({ const Value t201664[] = {P15_90529, g_90530, Value(function(w15147, "", 0, {P15_90529}, 2))}; call(G.inside10_3930, undefined, t201664, uint32_t(3)); });
(void)({ const Value t201665 = P15_90529; ({ const Value t201666[] = {({ const Value t201667[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_3925, undefined, t201667, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.7)}; invoke(t201665, NM(198), SITE(133396), t201666, uint32_t(4)); }); });
(void)({ const Value t201668[] = {P15_90529, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_3986, undefined, t201668, uint32_t(6)); });
(void)({ const Value t201669[] = {P15_90529, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_3986, undefined, t201669, uint32_t(6)); });
(void)({ const Value t201670 = P15_90529; ({ const Value t201671[] = {TX(9035), Value(0.5), TX(2550), Value(0.4)}; invoke(t201670, NM(198), SITE(133397), t201671, uint32_t(4)); }); });
(void)({ const Value t201672 = P15_90529; ({ const Value t201673[] = {({ const Value t201674[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_3925, undefined, t201674, uint32_t(5)); }), TX(1470), Value(0.7)}; invoke(t201672, NM(196), SITE(133398), t201673, uint32_t(3)); }); });
(void)({ const Value t201675[] = {P15_90529, Value(143.0), TX(2572)}; call(G.plate5_7080, undefined, t201675, uint32_t(3)); });
(void)({ const Value t201676[] = {P15_90529, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(9036), Value(true), Value(4.0), TX(2555)}; call(G.lam_7076, undefined, t201676, uint32_t(6)); });
(void)({ const Value t201677[] = {P15_90529, Value(44.0), Value(72.0), TX(1499), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7079, undefined, t201677, uint32_t(7)); });
(void)({ const Value t201678 = P15_90529; ({ const Value t201679[] = {({ const Value t201680[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3923, undefined, t201680, uint32_t(5)); }), TX(8930)}; invoke(t201678, NM(121), SITE(133399), t201679, uint32_t(2)); }); });
(void)({ const Value t201681 = P15_90529; ({ const Value t201682[] = {TX(1475), ({ const Value t201683[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3923, undefined, t201683, uint32_t(5)); })}; invoke(t201681, NM(272), SITE(133400), t201682, uint32_t(2)); }); });
(void)({ const Value t201684 = P15_90529; ({ const Value t201685[] = {({ const Value t201686[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3923, undefined, t201686, uint32_t(5)); }), TX(45)}; invoke(t201684, NM(121), SITE(133401), t201685, uint32_t(2)); }); });
(void)({ const Value t201687[] = {P15_90529, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3938, undefined, t201687, uint32_t(4)); });
(void)({ const Value t201688 = P15_90529; ({ const Value t201689[] = {({ const Value t201690[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3924, undefined, t201690, uint32_t(3)); }), TX(1477), Value(0.6)}; invoke(t201688, NM(121), SITE(133402), t201689, uint32_t(3)); }); });
return undefined;
}
// nose 120247
Value w15179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90599 = c[0]; 
Value v_90600 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4875(P15_90599, v_90600, TX(9), made(SHAPE(701), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t202147 = P15_90599; ({ const Value t202148[] = {TX(9064), Value(3.0), TX(1477), Value(1.0)}; invoke(t202147, NM(198), SITE(133531), t202148, uint32_t(4)); }); });
(void)({ const Value t202149[] = {P15_90599, Value(154.0), Value(108.0)}; call(G.wipe2_3940, undefined, t202149, uint32_t(3)); });
(void)({ const Value t202150 = P15_90599; ({ const Value t202151[] = {({ const Value t202152[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3923, undefined, t202152, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t202150, NM(196), SITE(133532), t202151, uint32_t(2)); }); });
(void)({ const Value t202153 = P15_90599; ({ const Value t202154[] = {({ const Value t202155[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3923, undefined, t202155, uint32_t(5)); }), Value(0.8), TX(2577), Value(0.6)}; invoke(t202153, NM(198), SITE(133533), t202154, uint32_t(4)); }); });
Value d_90601 = ({ const Value t202156[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3923, undefined, t202156, uint32_t(5)); });
(void)({ const Value t202157[] = {P15_90599, d_90601, Value(82.0), Value(106.0)}; call(G.hole2_3948, undefined, t202157, uint32_t(4)); });
(void)({ const Value t202158[] = {P15_90599, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2594), Value(0.6), Value(1.4)}; call(G.slats_3947, undefined, t202158, uint32_t(9)); });
for (Walk t202159(listed({Value(72.0), Value(94.0)})); t202159.next();) { Value x_90602 = t202159.now();
(void)({ const Value t202160 = P15_90599; ({ const Value t202161[] = {TX(202), ({ const Value t202162[] = {Value((num(x_90602) - 9.0)), Value(84.0), add(x_90602, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3923, undefined, t202162, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t202160, NM(272), SITE(133534), t202161, uint32_t(3)); }); });
(void)({ const Value t202163 = P15_90599; ({ const Value t202164[] = {({ const Value t202165[] = {Value((num(x_90602) - 9.0)), Value(84.0), add(x_90602, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3923, undefined, t202165, uint32_t(5)); }), Value(1.4), TX(2555), Value(1.0)}; invoke(t202163, NM(1855), SITE(133535), t202164, uint32_t(4)); }); });
}
(void)({ const Value t202166 = P15_90599; ({ const Value t202167[] = {TX(1905), ({ const Value t202168[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3923, undefined, t202168, uint32_t(5)); })}; invoke(t202166, NM(272), SITE(133536), t202167, uint32_t(2)); }); });
(void)({ const Value t202169[] = {P15_90599, Value(54.0), Value(78.0), TX(2555), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7079, undefined, t202169, uint32_t(7)); });
(void)({ const Value t202170[] = {P15_90599, Value(66.0), TX(2572)}; call(G.plate5_7080, undefined, t202170, uint32_t(3)); });
(void)({ const Value t202171 = P15_90599; ({ const Value t202172[] = {({ const Value t202173[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3923, undefined, t202173, uint32_t(5)); }), TX(1479)}; invoke(t202171, NM(121), SITE(133537), t202172, uint32_t(2)); }); });
return undefined;
}
// nose 120352
Value w15190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90615 = c[0]; 
Value v_90616 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4875(P15_90615, v_90616, TX(12), made(SHAPE(2108), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t202290[] = {P15_90615, ({ Arr* t202291 = array(1); spread(t202291, v_90616); const Value t202291r = call(G.pan2_3925, undefined, t202291->a, uint32_t(t202291->n)); keep(t202291); t202291r; }), Value(function(w15191, "", 0, {P15_90615}, 2))}; call(G.inside10_3930, undefined, t202290, uint32_t(3)); });
(void)({ const Value t202292 = P15_90615; ({ const Value t202293[] = {({ const Value t202294[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3923, undefined, t202294, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t202292, NM(196), SITE(133571), t202293, uint32_t(3)); }); });
(void)({ Value t202296 = ({ const Value t202295[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3923, undefined, t202295, uint32_t(5)); }); f4855(P15_90615, t202296, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t202297 = P15_90615; ({ const Value t202298[] = {TX(1905), ({ const Value t202299[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3923, undefined, t202299, uint32_t(5)); })}; invoke(t202297, NM(272), SITE(133572), t202298, uint32_t(2)); }); });
(void)({ const Value t202300 = P15_90615; ({ const Value t202301[] = {TX(9068), Value(0.6), TX(2550), Value(0.4)}; invoke(t202300, NM(198), SITE(133573), t202301, uint32_t(4)); }); });
(void)({ const Value t202302[] = {P15_90615, ({ const Value t202303[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_3925, undefined, t202303, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3948, undefined, t202302, uint32_t(4)); });
(void)({ const Value t202304[] = {P15_90615, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3940, undefined, t202304, uint32_t(4)); });
return undefined;
}
// first 120844
Value w15231(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90697 = c[0]; 
(void)({ const Value t202752[] = {P15_90697, Value(118.0), Value(122.0)}; call(G.deck3_4007, undefined, t202752, uint32_t(3)); });
(void)({ const Value t202753 = P15_90697; ({ const Value t202754[] = {({ const Value t202755[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3923, undefined, t202755, uint32_t(5)); }), TX(2577)}; invoke(t202753, NM(121), SITE(133693), t202754, uint32_t(2)); }); });
(void)({ const Value t202756 = P15_90697; ({ const Value t202757[] = {({ const Value t202758[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3923, undefined, t202758, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t202756, NM(1856), SITE(133694), t202757, uint32_t(4)); }); });
return undefined;
}
// function 121405
Value w15268(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90789 = c.fn->held_()[0];   
(void)({ const Value t203256 = P15_90789; ({ const Value t203257[] = {({ const Value t203258[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3923, undefined, t203258, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t203256, NM(251), SITE(133856), t203257, uint32_t(4)); }); });
(void)({ const Value t203259 = P15_90789; ({ const Value t203260[] = {({ const Value t203261[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3924, undefined, t203261, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t203259, NM(196), SITE(133857), t203260, uint32_t(2)); }); });
(void)({ const Value t203262 = P15_90789; ({ const Value t203263[] = {TX(9127), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t203262, NM(196), SITE(133858), t203263, uint32_t(2)); }); });
(void)({ const Value t203264 = P15_90789; ({ const Value t203265[] = {TX(9128), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t203264, NM(196), SITE(133859), t203265, uint32_t(2)); }); });
for (Walk t203266(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t203266.next();) { const Value t203267 = listOf(t203266.now()); Value y_90792 = element(t203267, 0.0); Value o_90793 = element(t203267, 1.0); Value c2_90794 = element(t203267, 2.0);
{ double i_90795 = (-4.0);
for (; (i_90795 < 5.0); (i_90795 = (i_90795 + 1.0))) {
{
Value x_90796 = add(Value((i_90795 * 34.0)), o_90793);
(void)({ const Value t203269 = P15_90789; ({ const Value t203270[] = {glue({TX(1694), Value((num(x_90796) - 24.0)), TX(1), Value((num(y_90792) - 22.0)), TX(2571), Value((num(x_90796) - 22.0)), TX(1), add(y_90792, Value(10.0)), TX(220), add(x_90796, Value(4.0)), TX(1), add(y_90792, Value(20.0)), TX(220), add(x_90796, Value(14.0)), TX(1), add(y_90792, Value(4.0)), TX(2571), add(x_90796, Value(6.0)), TX(1), add(y_90792, Value(8.0)), TX(220), add(x_90796, Value(2.0)), TX(1), Value((num(y_90792) - 2.0)), TX(220), add(x_90796, Value(22.0)), TX(1), Value((num(y_90792) - 22.0)), TX(2548)}), c2_90794}; invoke(t203269, NM(196), SITE(133860), t203270, uint32_t(2)); }); });
(void)({ const Value t203271 = P15_90789; ({ const Value t203272[] = {glue({TX(1694), Value((num(x_90796) - 23.0)), TX(1), Value((num(y_90792) - 8.0)), TX(2571), Value((num(x_90796) - 18.0)), TX(1), add(y_90792, Value(12.0)), TX(220), add(x_90796, Value(4.0)), TX(1), add(y_90792, Value(18.0)), TX(220), add(x_90796, Value(13.0)), TX(1), add(y_90792, Value(4.0))}), Value(1.8), TX(1628), Value(0.85)}; invoke(t203271, NM(198), SITE(133861), t203272, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// lid 121682
Value w15292(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90854 = c[0]; 
(void)({ const Value t203496 = P15_90854; ({ const Value t203497[] = {({ const Value t203498[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3923, undefined, t203498, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t203496, NM(196), SITE(133929), t203497, uint32_t(2)); }); });
return undefined;
}
// front 122207
Value w15334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90981 = c[0]; 
(void)({ const Value t204170[] = {P15_90981, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4025}; call(G.arm_4028, undefined, t204170, uint32_t(5)); });
(void)({ const Value t204171[] = {P15_90981, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_4025}; call(G.leg_4027, undefined, t204171, uint32_t(5)); });
(void)({ const Value t204172[] = {P15_90981, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_4025}; call(G.trunk2_4029, undefined, t204172, uint32_t(6)); });
(void)({ const Value t204173 = P15_90981; ({ const Value t204174[] = {TX(9177), Value(0.8), TX(1477), Value(0.7)}; invoke(t204173, NM(198), SITE(134151), t204174, uint32_t(4)); }); });
(void)({ const Value t204175 = P15_90981; ({ const Value t204176[] = {({ const Value t204177[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3924, undefined, t204177, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t204175, NM(121), SITE(134152), t204176, uint32_t(2)); }); });
(void)({ const Value t204178 = P15_90981; ({ const Value t204179[] = {({ const Value t204180[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3924, undefined, t204180, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t204178, NM(121), SITE(134153), t204179, uint32_t(2)); }); });
(void)({ const Value t204181[] = {P15_90981, Value(31.0), Value(13.0)}; call(G.tyre_4024, undefined, t204181, uint32_t(3)); });
(void)({ const Value t204182 = P15_90981; ({ const Value t204183[] = {TX(9178), Value(4.6), TX(2576), Value(1.0)}; invoke(t204182, NM(1855), SITE(134154), t204183, uint32_t(4)); }); });
(void)({ const Value t204184 = P15_90981; ({ const Value t204185[] = {TX(9179), Value(1.2), TX(1477), Value(0.4)}; invoke(t204184, NM(1855), SITE(134155), t204185, uint32_t(4)); }); });
(void)({ const Value t204186 = P15_90981; ({ const Value t204187[] = {({ const Value t204188[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3923, undefined, t204188, uint32_t(5)); }), TX(2594)}; invoke(t204186, NM(121), SITE(134156), t204187, uint32_t(2)); }); });
(void)({ const Value t204189 = P15_90981; ({ const Value t204190[] = {({ const Value t204191[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3923, undefined, t204191, uint32_t(5)); }), TX(2555)}; invoke(t204189, NM(121), SITE(134157), t204190, uint32_t(2)); }); });
(void)({ const Value t204192 = P15_90981; ({ const Value t204193[] = {TX(9180), TX(1499)}; invoke(t204192, NM(196), SITE(134158), t204193, uint32_t(2)); }); });
(void)({ const Value t204194[] = {P15_90981, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_4033, undefined, t204194, uint32_t(4)); });
Value f3_90982 = ({ const Value t204195[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3922, undefined, t204195, uint32_t(6)); });
(void)({ const Value t204196 = P15_90981; ({ const Value t204197[] = {f3_90982, TX(1499)}; invoke(t204196, NM(196), SITE(134159), t204197, uint32_t(2)); }); });
(void)({ const Value t204198 = P15_90981; ({ const Value t204199[] = {f3_90982, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(0.5), G.SH_3931, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t204198, NM(251), SITE(134160), t204199, uint32_t(4)); }); });
(void)({ const Value t204200 = P15_90981; ({ const Value t204201[] = {f3_90982, Value(0.6), TX(2550), Value(0.7)}; invoke(t204200, NM(198), SITE(134161), t204201, uint32_t(4)); }); });
Value s2_90983 = ({ const Value t204202[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3922, undefined, t204202, uint32_t(4)); });
(void)({ const Value t204203 = P15_90981; ({ const Value t204204[] = {s2_90983, G.SKY3_3933, Value(0.75)}; invoke(t204203, NM(196), SITE(134162), t204204, uint32_t(3)); }); });
(void)({ const Value t204205 = P15_90981; ({ const Value t204206[] = {s2_90983, Value(0.7), TX(2555), Value(0.9)}; invoke(t204205, NM(198), SITE(134163), t204206, uint32_t(4)); }); });
(void)({ const Value t204207 = P15_90981; ({ const Value t204208[] = {({ const Value t204209[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3924, undefined, t204209, uint32_t(4)); }), TX(1477)}; invoke(t204207, NM(196), SITE(134164), t204208, uint32_t(2)); }); });
(void)({ const Value t204210 = P15_90981; ({ const Value t204211[] = {TX(202), ({ const Value t204212[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3924, undefined, t204212, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t204210, NM(272), SITE(134165), t204211, uint32_t(3)); }); });
(void)({ const Value t204213 = P15_90981; ({ const Value t204214[] = {TX(1905), ({ const Value t204215[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3924, undefined, t204215, uint32_t(4)); })}; invoke(t204213, NM(272), SITE(134166), t204214, uint32_t(2)); }); });
(void)({ const Value t204216 = P15_90981; ({ const Value t204217[] = {TX(9181), Value(1.4), TX(2555), Value(1.0)}; invoke(t204216, NM(1855), SITE(134167), t204217, uint32_t(4)); }); });
(void)({ const Value t204218[] = {P15_90981, Value(150.0), TX(1499), Value(1.0)}; call(G.lid2_4030, undefined, t204218, uint32_t(4)); });
return undefined;
}
// back 122707
Value w15356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91059 = c[0]; 
(void)({ const Value t204884[] = {P15_91059, ({ const Value t204885[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3925, undefined, t204885, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_3966, undefined, t204884, uint32_t(5)); });
(void)({ const Value t204886[] = {P15_91059, ({ const Value t204887[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3925, undefined, t204887, uint32_t(7)); }), Value(function(w15357, "", 0, {P15_91059}, 2))}; call(G.inside10_3930, undefined, t204886, uint32_t(3)); });
(void)({ const Value t204888 = P15_91059; ({ const Value t204889[] = {({ const Value t204890[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_3925, undefined, t204890, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t204888, NM(196), SITE(134406), t204889, uint32_t(2)); }); });
(void)({ const Value t204891[] = {P15_91059, TX(46), ({ const Value t204892[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3923, undefined, t204892, uint32_t(5)); })}; call(G.strip2_4040, undefined, t204891, uint32_t(3)); });
(void)({ const Value t204893[] = {P15_91059, TX(1905), ({ const Value t204894[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3923, undefined, t204894, uint32_t(5)); })}; call(G.strip2_4040, undefined, t204893, uint32_t(3)); });
(void)({ const Value t204895 = P15_91059; ({ const Value t204896[] = {TX(1475), ({ const Value t204897[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3923, undefined, t204897, uint32_t(5)); })}; invoke(t204895, NM(272), SITE(134407), t204896, uint32_t(2)); }); });
(void)({ const Value t204898[] = {P15_91059, Value(25.0), Value(48.0), TX(2577), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7079, undefined, t204898, uint32_t(7)); });
(void)({ const Value t204899 = P15_91059; ({ const Value t204900[] = {({ const Value t204901[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_3925, undefined, t204901, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.7)}; invoke(t204899, NM(198), SITE(134408), t204900, uint32_t(4)); }); });
(void)({ const Value t204902 = P15_91059; ({ const Value t204903[] = {({ const Value t204904[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3923, undefined, t204904, uint32_t(5)); }), TX(2607)}; invoke(t204902, NM(196), SITE(134409), t204903, uint32_t(2)); }); });
(void)({ const Value t204905 = P15_91059; ({ const Value t204906[] = {({ const Value t204907[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3923, undefined, t204907, uint32_t(5)); }), TX(1648), Value(0.6)}; invoke(t204905, NM(121), SITE(134410), t204906, uint32_t(3)); }); });
(void)({ const Value t204908 = P15_91059; ({ const Value t204909[] = {TX(2569), ({ const Value t204910[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3923, undefined, t204910, uint32_t(5)); })}; invoke(t204908, NM(272), SITE(134411), t204909, uint32_t(2)); }); });
return undefined;
}
// lid 123298
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91170 = c[0]; 
(void)({ const Value t205493 = P15_91170; ({ const Value t205494[] = {({ const Value t205495[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3923, undefined, t205495, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t205493, NM(196), SITE(134576), t205494, uint32_t(3)); }); });
return undefined;
}
// dash 125294
Value w15496(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91659 = c[0]; 
Value TW_91660 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t209379 = P15_91659; ({ const Value t209380[] = {({ const Value t209381[] = {TX(10041)}; call(G.s_4052, undefined, t209381, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t209379, NM(196), SITE(135924), t209380, uint32_t(2)); }); });
(void)({ const Value t209382 = P15_91659; ({ const Value t209383[] = {({ const Value t209384[] = {TX(10041)}; call(G.s_4052, undefined, t209384, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t209382, NM(251), SITE(135925), t209383, uint32_t(4)); }); });
(void)({ const Value t209385 = P15_91659; ({ const Value t209386[] = {({ const Value t209387[] = {TX(10042)}; call(G.s_4052, undefined, t209387, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t209385, NM(196), SITE(135926), t209386, uint32_t(2)); }); });
(void)({ const Value t209388 = P15_91659; ({ const Value t209389[] = {({ const Value t209390[] = {TX(10042)}; call(G.s_4052, undefined, t209390, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t209388, NM(251), SITE(135927), t209389, uint32_t(4)); }); });
for (Walk t209391(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t209391.next();) { Value x_91667 = t209391.now();
(void)({ const Value t209392 = P15_91659; ({ const Value t209393[] = {glue({TX(1694), x_91667, TX(10043), add(x_91667, Value(12.0)), TX(10044)}), Value(0.7), TX(1477), Value(0.9)}; invoke(t209392, NM(198), SITE(135928), t209393, uint32_t(4)); }); });
}
(void)({ const Value t209394 = P15_91659; ({ const Value t209395[] = {({ const Value t209396[] = {TX(10045)}; call(G.s_4052, undefined, t209396, uint32_t(1)); }), Value(0.7), TX(1477), Value(1.0)}; invoke(t209394, NM(198), SITE(135929), t209395, uint32_t(4)); }); });
(void)({ const Value t209397 = P15_91659; ({ const Value t209398[] = {({ const Value t209399[] = {TX(10046)}; call(G.s_4052, undefined, t209399, uint32_t(1)); }), Value(0.7), TX(1477), Value(1.0)}; invoke(t209397, NM(198), SITE(135930), t209398, uint32_t(4)); }); });
Value K_91662 = ({ const Value t209400[] = {TX(10047)}; call(G.s_4052, undefined, t209400, uint32_t(1)); });
(void)({ const Value t209401 = P15_91659; ({ const Value t209402[] = {K_91662, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209401, NM(196), SITE(135931), t209402, uint32_t(2)); }); });
(void)({ const Value t209403 = P15_91659; ({ const Value t209404[] = {K_91662, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t209403, NM(251), SITE(135932), t209404, uint32_t(4)); }); });
(void)({ const Value t209405 = P15_91659; ({ const Value t209406[] = {K_91662, Value(0.4), TX(1477), Value(0.8)}; invoke(t209405, NM(198), SITE(135933), t209406, uint32_t(4)); }); });
(void)({ const Value t209407 = P15_91659; ({ const Value t209408[] = {TX(10048), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t209407, NM(198), SITE(135934), t209408, uint32_t(4)); }); });
(void)({ const Value t209409 = P15_91659; ({ const Value t209410[] = {({ const Value t209411[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring4_4055, undefined, t209411, uint32_t(3)); }), TX(1479), Value(0.85)}; invoke(t209409, NM(196), SITE(135935), t209410, uint32_t(3)); }); });
(void)({ const Value t209412 = P15_91659; ({ const Value t209413[] = {({ const Value t209414[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring4_4055, undefined, t209414, uint32_t(3)); }), TX(1477)}; invoke(t209412, NM(196), SITE(135936), t209413, uint32_t(2)); }); });
(void)({ const Value t209415 = P15_91659; ({ const Value t209416[] = {({ const Value t209417[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring4_4055, undefined, t209417, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t209415, NM(196), SITE(135937), t209416, uint32_t(2)); }); });
(void)({ const Value t209418 = P15_91659; ({ const Value t209419[] = {({ const Value t209420[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring4_4055, undefined, t209420, uint32_t(3)); }), TX(1628), Value(0.3)}; invoke(t209418, NM(196), SITE(135938), t209419, uint32_t(3)); }); });
for (Walk t209421(listed({Value((-27.6)), Value((-30.4))})); t209421.next();) { Value y_91668 = t209421.now();
{
(void)({ const Value t209422 = P15_91659; ({ const Value t209423[] = {({ const Value t209424[] = {Value(28.6), y_91668, Value(1.0)}; call(G.ring4_4055, undefined, t209424, uint32_t(3)); }), TX(2594)}; invoke(t209422, NM(196), SITE(135939), t209423, uint32_t(2)); }); });
(void)({ const Value t209425 = P15_91659; ({ const Value t209426[] = {glue({TX(10049), y_91668, TX(10050), add(y_91668, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t209425, NM(198), SITE(135940), t209426, uint32_t(4)); }); });
}
}
(void)({ const Value t209427 = P15_91659; ({ const Value t209428[] = {({ const Value t209429[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_4056, undefined, t209429, uint32_t(5)); }), TX(1477)}; invoke(t209427, NM(196), SITE(135941), t209428, uint32_t(2)); }); });
{ double y_91669 = (-38.2);
for (; (y_91669 < (-34.0)); (void)(y_91669 = (y_91669 + 1.2))) {
(void)({ const Value t209431 = P15_91659; ({ const Value t209432[] = {glue({TX(10051), Value(y_91669), TX(10052), Value(y_91669)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t209431, NM(198), SITE(135942), t209432, uint32_t(4)); }); });
} }
Value Q5_91663 = ({ const Value t209433[] = {TX(10053)}; call(G.s_4052, undefined, t209433, uint32_t(1)); });
(void)({ const Value t209434 = P15_91659; ({ const Value t209435[] = {Q5_91663, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209434, NM(196), SITE(135943), t209435, uint32_t(2)); }); });
(void)({ const Value t209436 = P15_91659; ({ const Value t209437[] = {Q5_91663, Value(0.35), TX(1477), Value(0.8)}; invoke(t209436, NM(198), SITE(135944), t209437, uint32_t(4)); }); });
for (Walk t209438(listed({Value((-20.8)), Value((-24.4))})); t209438.next();) { Value y_91670 = t209438.now();
{ double x_91671 = 41.0;
for (; (x_91671 < 57.0); (void)(x_91671 = (x_91671 + 3.0))) {
{
(void)({ const Value t209440 = P15_91659; ({ const Value t209441[] = {({ const Value t209442[] = {Value(x_91671), y_91670, Value(1.0)}; call(G.ring4_4055, undefined, t209442, uint32_t(3)); }), TX(1477)}; invoke(t209440, NM(196), SITE(135945), t209441, uint32_t(2)); }); });
(void)({ const Value t209443 = P15_91659; ({ const Value t209444[] = {({ const Value t209445[] = {Value(x_91671), y_91670, Value(0.5)}; call(G.ring4_4055, undefined, t209445, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t209443, NM(196), SITE(135946), t209444, uint32_t(2)); }); });
}
} }
}
for (Walk t209446(listed({Value((-29.4)), Value((-34.2))})); t209446.next();) { Value y_91672 = t209446.now();
{ double x_91673 = 41.6;
for (; (x_91673 < 56.0); (void)(x_91673 = (x_91673 + 4.4))) {
{
(void)({ const Value t209448 = P15_91659; ({ const Value t209449[] = {({ const Value t209450[] = {Value(x_91673), y_91672, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4056, undefined, t209450, uint32_t(5)); }), TX(1477)}; invoke(t209448, NM(196), SITE(135947), t209449, uint32_t(2)); }); });
(void)({ const Value t209451 = P15_91659; ({ const Value t209452[] = {({ const Value t209453[] = {Value(x_91673), y_91672, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4056, undefined, t209453, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t209451, NM(198), SITE(135948), t209452, uint32_t(4)); }); });
}
} }
}
{ double x_91674 = 41.0;
for (; (x_91674 < 57.0); (void)(x_91674 = (x_91674 + 3.0))) {
{
(void)({ const Value t209455 = P15_91659; ({ const Value t209456[] = {({ const Value t209457[] = {Value(x_91674), Value((-39.4)), Value(1.0)}; call(G.ring4_4055, undefined, t209457, uint32_t(3)); }), TX(1477)}; invoke(t209455, NM(196), SITE(135949), t209456, uint32_t(2)); }); });
(void)({ const Value t209458 = P15_91659; ({ const Value t209459[] = {({ const Value t209460[] = {Value(x_91674), Value((-39.4)), Value(0.5)}; call(G.ring4_4055, undefined, t209460, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t209458, NM(196), SITE(135950), t209459, uint32_t(2)); }); });
}
} }
for (Walk t209461(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t209461.next();) { const Value t209462 = listOf(t209461.now()); Value x_91675 = element(t209462, 0.0); Value c2_91676 = element(t209462, 1.0);
{
(void)({ const Value t209463 = P15_91659; ({ const Value t209464[] = {({ const Value t209465[] = {x_91675, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_4056, undefined, t209465, uint32_t(5)); }), TX(1477)}; invoke(t209463, NM(196), SITE(135951), t209464, uint32_t(2)); }); });
(void)({ const Value t209466 = P15_91659; ({ const Value t209467[] = {({ const Value t209468[] = {x_91675, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_4056, undefined, t209468, uint32_t(5)); }), c2_91676}; invoke(t209466, NM(196), SITE(135952), t209467, uint32_t(2)); }); });
}
}
Value Z6_91664 = ({ const Value t209469[] = {TX(10054)}; call(G.s_4052, undefined, t209469, uint32_t(1)); });
(void)({ const Value t209470 = P15_91659; ({ const Value t209471[] = {Z6_91664, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209470, NM(196), SITE(135953), t209471, uint32_t(2)); }); });
(void)({ const Value t209472 = P15_91659; ({ const Value t209473[] = {Z6_91664, Value(0.35), TX(1477), Value(0.8)}; invoke(t209472, NM(198), SITE(135954), t209473, uint32_t(4)); }); });
(void)({ const Value t209474 = P15_91659; ({ const Value t209475[] = {({ const Value t209476[] = {TX(10055)}; call(G.s_4052, undefined, t209476, uint32_t(1)); }), TX(1477)}; invoke(t209474, NM(196), SITE(135955), t209475, uint32_t(2)); }); });
{ double y_91677 = (-36.0);
for (; (y_91677 < (-31.6)); (void)(y_91677 = (y_91677 + 1.1))) {
(void)({ const Value t209478 = P15_91659; ({ const Value t209479[] = {glue({TX(10056), Value(y_91677), TX(10057), Value(y_91677)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t209478, NM(198), SITE(135956), t209479, uint32_t(4)); }); });
} }
(void)f15497(TX(10058), 3.2, P15_91659);
(void)({ const Value t209480 = P15_91659; ({ const Value t209481[] = {({ const Value t209482[] = {TX(10059)}; call(G.s_4052, undefined, t209482, uint32_t(1)); }), TW_91660}; invoke(t209480, NM(196), SITE(135957), t209481, uint32_t(2)); }); });
(void)({ const Value t209483 = P15_91659; ({ const Value t209484[] = {({ const Value t209485[] = {TX(10059)}; call(G.s_4052, undefined, t209485, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.02)})})}; invoke(t209483, NM(251), SITE(135958), t209484, uint32_t(4)); }); });
(void)({ const Value t209486 = P15_91659; ({ const Value t209487[] = {({ const Value t209488[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring4_4055, undefined, t209488, uint32_t(3)); }), TX(1477)}; invoke(t209486, NM(196), SITE(135959), t209487, uint32_t(2)); }); });
(void)({ const Value t209489 = P15_91659; ({ const Value t209490[] = {({ const Value t209491[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring4_4055, undefined, t209491, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t209489, NM(198), SITE(135960), t209490, uint32_t(4)); }); });
(void)({ const Value t209492 = P15_91659; ({ const Value t209493[] = {({ const Value t209494[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring4_4055, undefined, t209494, uint32_t(3)); }), TX(1628), Value(0.25)}; invoke(t209492, NM(196), SITE(135961), t209493, uint32_t(3)); }); });
(void)({ const Value t209495 = P15_91659; ({ const Value t209496[] = {({ const Value t209497[] = {TX(9447)}; call(G.s_4052, undefined, t209497, uint32_t(1)); }), TX(1477)}; invoke(t209495, NM(196), SITE(135962), t209496, uint32_t(2)); }); });
(void)({ const Value t209498 = P15_91659; ({ const Value t209499[] = {({ const Value t209500[] = {TX(10060)}; call(G.s_4052, undefined, t209500, uint32_t(1)); }), TX(1477)}; invoke(t209498, NM(196), SITE(135963), t209499, uint32_t(2)); }); });
(void)({ const Value t209501 = P15_91659; ({ const Value t209502[] = {({ const Value t209503[] = {TX(10061)}; call(G.s_4052, undefined, t209503, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t209501, NM(196), SITE(135964), t209502, uint32_t(2)); }); });
return undefined;
}
// once2 125651
Value w15505(const Call& c) { (void)c;     Value n3_91749 = c[0]; Value f3_91750 = c[1]; 
return Value(function(w15506, "", 1, {n3_91749, f3_91750}, 2));
}
// flip2 125676
Value w15514(const Call& c) { (void)c;     Value a2_91783 = c[0]; 
return ({ const Value t210158 = ({ const Value t210156 = a2_91783; ({ const Value t210157[] = {Value(function(w15515, "", 1, {}, 2))}; invoke(t210156, NM(16), SITE(136181), t210157, uint32_t(1)); }); }); invoke(t210158, NM(216), SITE(136182), nullptr, uint32_t(0)); });
}
// function 126923
Value w15579(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92119 = c.fn->held_()[0];   
Value b_92120 = ({ const Value t212774[] = {G.U60r_4120}; call(G.half2_4077, undefined, t212774, uint32_t(1)); });
(void)({ const Value t212775[] = {P15_92119, b_92120, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_4084, undefined, t212775, uint32_t(6)); });
(void)({ const Value t212776[] = {P15_92119, ({ const Value t212777[] = {TX(10668)}; call(G.half2_4077, undefined, t212777, uint32_t(1)); }), ({ const Value t212778[] = {TX(10669)}; call(G.half2_4077, undefined, t212778, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_4086, undefined, t212776, uint32_t(5)); });
(void)({ const Value t212779 = P15_92119; ({ const Value t212780[] = {({ const Value t212781[] = {TX(10670)}; call(G.shut_4079, undefined, t212781, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t212779, NM(121), SITE(137054), t212780, uint32_t(3)); }); });
for (Walk t212782(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t212782.next();) { Value y_92121 = t212782.now();
(void)({ const Value t212783 = P15_92119; ({ const Value t212784[] = {({ const Value t212785[] = {glue({TX(9543), add(y_92121, Value(0.4)), TX(220), Value((66.0 - ((num(y_92121) - 93.0) * 0.6))), TX(1), y_92121})}; call(G.arch2_4078, undefined, t212785, uint32_t(1)); }), Value(0.2), TX(2577), Value(0.3)}; invoke(t212783, NM(198), SITE(137055), t212784, uint32_t(4)); }); });
}
(void)({ const Value t212786 = P15_92119; ({ const Value t212787[] = {({ const Value t212788[] = {TX(10671)}; call(G.half2_4077, undefined, t212788, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.28)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t212786, NM(251), SITE(137056), t212787, uint32_t(4)); }); });
(void)({ const Value t212789 = P15_92119; ({ const Value t212790[] = {({ const Value t212791[] = {TX(10672)}; call(G.arch2_4078, undefined, t212791, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t212789, NM(198), SITE(137057), t212790, uint32_t(4)); }); });
(void)({ const Value t212792 = P15_92119; ({ const Value t212793[] = {({ const Value t212794[] = {TX(10673)}; call(G.run4_4080, undefined, t212794, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.65)}; invoke(t212792, NM(1855), SITE(137058), t212793, uint32_t(4)); }); });
(void)({ const Value t212795 = P15_92119; ({ const Value t212796[] = {({ const Value t212797[] = {TX(10674)}; call(G.half2_4077, undefined, t212797, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1470), Value(0.32)}), listed({Value(0.8), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t212795, NM(251), SITE(137059), t212796, uint32_t(4)); }); });
(void)({ const Value t212798 = P15_92119; ({ const Value t212799[] = {({ const Value t212800[] = {TX(10675)}; call(G.shut_4079, undefined, t212800, uint32_t(1)); }), TX(1477)}; invoke(t212798, NM(121), SITE(137060), t212799, uint32_t(2)); }); });
(void)({ const Value t212801 = P15_92119; ({ const Value t212802[] = {({ const Value t212803[] = {TX(10676)}; call(G.shut_4079, undefined, t212803, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t212801, NM(121), SITE(137061), t212802, uint32_t(2)); }); });
(void)({ const Value t212804 = P15_92119; ({ const Value t212805[] = {TX(46), ({ const Value t212806[] = {TX(10677)}; call(G.shut_4079, undefined, t212806, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t212804, NM(272), SITE(137062), t212805, uint32_t(3)); }); });
(void)({ const Value t212807 = P15_92119; ({ const Value t212808[] = {TX(1905), ({ const Value t212809[] = {TX(10678)}; call(G.shut_4079, undefined, t212809, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t212807, NM(272), SITE(137063), t212808, uint32_t(3)); }); });
(void)({ const Value t212810 = P15_92119; ({ const Value t212811[] = {TX(2569), ({ const Value t212812[] = {TX(10679)}; call(G.shut_4079, undefined, t212812, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t212810, NM(272), SITE(137064), t212811, uint32_t(3)); }); });
for (Walk t212813(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t212813.next();) { Value y_92122 = t212813.now();
(void)({ const Value t212814 = P15_92119; ({ const Value t212815[] = {glue({TX(10680), y_92122, TX(10681)}), Value(0.22), TX(1477), Value(0.45)}; invoke(t212814, NM(1855), SITE(137065), t212815, uint32_t(4)); }); });
}
(void)({ const Value t212816 = P15_92119; ({ const Value t212817[] = {({ const Value t212818[] = {TX(10682)}; call(G.shut_4079, undefined, t212818, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t212816, NM(1856), SITE(137066), t212817, uint32_t(4)); }); });
(void)({ const Value t212819 = P15_92119; ({ const Value t212820[] = {({ const Value t212821[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_4081, undefined, t212821, uint32_t(3)); }), TX(1477), Value(0.6)}; invoke(t212819, NM(196), SITE(137067), t212820, uint32_t(3)); }); });
(void)({ const Value t212822 = P15_92119; ({ const Value t212823[] = {({ const Value t212824[] = {TX(10683)}; call(G.arch2_4078, undefined, t212824, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t212822, NM(198), SITE(137068), t212823, uint32_t(4)); }); });
(void)({ const Value t212825 = P15_92119; ({ const Value t212826[] = {({ const Value t212827[] = {TX(10684)}; call(G.half2_4077, undefined, t212827, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1470), Value(0.25)}), listed({Value(0.5), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t212825, NM(251), SITE(137069), t212826, uint32_t(4)); }); });
(void)({ const Value t212828 = P15_92119; ({ const Value t212829[] = {({ const Value t212830[] = {TX(10685)}; call(G.arch2_4078, undefined, t212830, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.85)}; invoke(t212828, NM(198), SITE(137070), t212829, uint32_t(4)); }); });
(void)({ const Value t212831 = P15_92119; ({ const Value t212832[] = {({ const Value t212833[] = {TX(10686)}; call(G.arch2_4078, undefined, t212833, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.45)}; invoke(t212831, NM(198), SITE(137071), t212832, uint32_t(4)); }); });
return undefined;
}
// front 129308
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92618 = c[0]; 
Value D10_92619 = ({ const Value t217034[] = {G.F11_4153}; call(G.sym_4128, undefined, t217034, uint32_t(1)); }); Value up6_92620 = ({ const Value t217039 = ({ const Value t217035 = get(get(P15_92618, NM(137), SITE(138606)), NM(495), SITE(138607)); truthy(t217035) ? t217035 : Value(equal(get(get(P15_92618, NM(137), SITE(138608)), NM(219), SITE(138609)), TX(8933))); }); truthy(t217039) ? t217039 : Value(less(({ Value t217037; t217037 = ({ const Value t217038 = get(get(P15_92618, NM(137), SITE(138610)), NM(219), SITE(138611)); if (t217038.none()) goto L217036; get(t217038, NM(468), SITE(138612)); }); L217036: t217037; }), Value(0.0), 1)); });
(void)({ const Value t217040 = P15_92618; ({ const Value t217041[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t217040, NM(568), SITE(138613), t217041, uint32_t(3)); }); });
(void)({ const Value t217042 = P15_92618; ({ const Value t217043[] = {D10_92619}; invoke(t217042, NM(196), SITE(138614), t217043, uint32_t(1)); }); });
(void)({ const Value t217044[] = {P15_92618, D10_92619, Value(84.5), Value(18.0), Value(126.8)}; call(G.round12_4132, undefined, t217044, uint32_t(5)); });
Value W9_92621 = TX(11517);
(void)({ const Value t217045[] = {P15_92618, W9_92621, TX(11518), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_4135, undefined, t217045, uint32_t(6)); });
(void)({ const Value t217046 = P15_92618; ({ const Value t217047[] = {({ const Value t217048[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box7_4131, undefined, t217048, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t217046, NM(196), SITE(138615), t217047, uint32_t(3)); }); });
(void)({ const Value t217049 = P15_92618; ({ const Value t217050[] = {TX(11519), Value(0.9), TX(1477), Value(1.0)}; invoke(t217049, NM(198), SITE(138616), t217050, uint32_t(4)); }); });
(void)({ const Value t217051 = P15_92618; ({ const Value t217052[] = {TX(11520), Value(0.9), TX(1477), Value(1.0)}; invoke(t217051, NM(198), SITE(138617), t217052, uint32_t(4)); }); });
Value N8_92622 = TX(11521);
(void)({ const Value t217053 = P15_92618; ({ const Value t217054[] = {N8_92622, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(0.4), TX(1409), Value(0.28)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t217053, NM(251), SITE(138618), t217054, uint32_t(4)); }); });
(void)({ const Value t217055 = P15_92618; ({ const Value t217056[] = {TX(11522), Value(0.5), TX(2550), Value(0.8)}; invoke(t217055, NM(1855), SITE(138619), t217056, uint32_t(4)); }); });
(void)({ const Value t217057 = P15_92618; ({ const Value t217058[] = {TX(11523), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t217057, NM(1856), SITE(138620), t217058, uint32_t(4)); }); });
(void)({ const Value t217059 = P15_92618; ({ const Value t217060[] = {TX(11524), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1499), Value(0.6)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t217059, NM(251), SITE(138621), t217060, uint32_t(4)); }); });
(void)({ const Value t217061 = P15_92618; ({ const Value t217062[] = {TX(11525), TX(1477)}; invoke(t217061, NM(196), SITE(138622), t217062, uint32_t(2)); }); });
(void)({ const Value t217063 = P15_92618; ({ const Value t217064[] = {TX(11526), Value(0.4), TX(2550), Value(0.6)}; invoke(t217063, NM(198), SITE(138623), t217064, uint32_t(4)); }); });
(void)({ const Value t217065 = P15_92618; ({ const Value t217066[] = {TX(11527), Value(0.55), TX(2550), Value(0.85)}; invoke(t217065, NM(198), SITE(138624), t217066, uint32_t(4)); }); });
(void)({ const Value t217067 = P15_92618; ({ const Value t217068[] = {TX(11528), Value(0.45), TX(2550), Value(0.8)}; invoke(t217067, NM(1855), SITE(138625), t217068, uint32_t(4)); }); });
if (truthy(up6_92620)) {
{
(void)({ const Value t217069 = P15_92618; ({ const Value t217070[] = {TX(11529), TX(1477)}; invoke(t217069, NM(121), SITE(138626), t217070, uint32_t(2)); }); });
(void)({ const Value t217071 = P15_92618; ({ const Value t217072[] = {TX(11530)}; invoke(t217071, NM(121), SITE(138627), t217072, uint32_t(1)); }); });
(void)({ const Value t217073 = P15_92618; ({ const Value t217074[] = {({ const Value t217075[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_4131, undefined, t217075, uint32_t(5)); }), TX(2594)}; invoke(t217073, NM(121), SITE(138628), t217074, uint32_t(2)); }); });
(void)({ const Value t217076 = P15_92618; ({ const Value t217077[] = {TX(202), ({ const Value t217078[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_4131, undefined, t217078, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t217076, NM(272), SITE(138629), t217077, uint32_t(3)); }); });
{ double x_92626 = 50.6;
for (; (x_92626 < 67.0); (void)(x_92626 = (x_92626 + 1.9))) {
(void)({ const Value t217080 = P15_92618; ({ const Value t217081[] = {glue({TX(1694), Value(x_92626), TX(11531)}), Value(0.22), TX(2577), Value(0.5)}; invoke(t217080, NM(1855), SITE(138630), t217081, uint32_t(4)); }); });
} }
}
}
Value L3_92623 = TX(11532);
(void)({ const Value t217082 = P15_92618; ({ const Value t217083[] = {L3_92623, TX(1477)}; invoke(t217082, NM(121), SITE(138631), t217083, uint32_t(2)); }); });
(void)({ const Value t217084 = P15_92618; ({ const Value t217085[] = {TX(8932), TX(11533), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t217084, NM(272), SITE(138632), t217085, uint32_t(3)); }); });
for (Walk t217086(listed({Value(52.8), Value(53.9)})); t217086.next();) { Value y_92627 = t217086.now();
(void)({ const Value t217087 = P15_92618; ({ const Value t217088[] = {glue({TX(11534), add(y_92627, Value(0.4)), TX(11535), Value((num(y_92627) - 0.1))}), Value(0.25), TX(2577), Value(0.7)}; invoke(t217087, NM(1855), SITE(138633), t217088, uint32_t(4)); }); });
}
Value S37_92624 = TX(11536);
(void)({ const Value t217089 = P15_92618; ({ const Value t217090[] = {S37_92624, TX(2555)}; invoke(t217089, NM(196), SITE(138634), t217090, uint32_t(2)); }); });
(void)({ const Value t217091 = P15_92618; ({ const Value t217092[] = {S37_92624, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t217091, NM(251), SITE(138635), t217092, uint32_t(4)); }); });
(void)({ const Value t217093 = P15_92618; ({ const Value t217094[] = {TX(11537), Value(0.5), TX(1477), Value(0.8)}; invoke(t217093, NM(198), SITE(138636), t217094, uint32_t(4)); }); });
(void)({ const Value t217095 = P15_92618; ({ const Value t217096[] = {TX(11538), Value(0.5), TX(1477), Value(0.8)}; invoke(t217095, NM(198), SITE(138637), t217096, uint32_t(4)); }); });
(void)({ const Value t217097 = P15_92618; ({ const Value t217098[] = {S37_92624, Value(0.4), TX(2550), Value(0.7)}; invoke(t217097, NM(198), SITE(138638), t217098, uint32_t(4)); }); });
(void)({ const Value t217099 = P15_92618; ({ const Value t217100[] = {TX(1905), ({ const Value t217101[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_4131, undefined, t217101, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t217099, NM(272), SITE(138639), t217100, uint32_t(3)); }); });
{ double x_92628 = 48.0;
for (; (x_92628 < 66.0); (void)(x_92628 = (x_92628 + 2.0))) {
(void)({ const Value t217103 = P15_92618; ({ const Value t217104[] = {glue({TX(1694), Value(x_92628), TX(11539)}), Value(0.22), TX(2550), Value(0.28)}; invoke(t217103, NM(1855), SITE(138640), t217104, uint32_t(4)); }); });
} }
(void)({ const Value t217105 = P15_92618; ({ const Value t217106[] = {TX(11540), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.45)})})}; invoke(t217105, NM(1856), SITE(138641), t217106, uint32_t(4)); }); });
Value M7_92625 = TX(11541);
(void)({ const Value t217107 = P15_92618; ({ const Value t217108[] = {M7_92625, TX(1477)}; invoke(t217107, NM(196), SITE(138642), t217108, uint32_t(2)); }); });
for (Walk t217109(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t217109.next();) { Value x_92629 = t217109.now();
(void)({ const Value t217110 = P15_92618; ({ const Value t217111[] = {glue({TX(1694), x_92629, TX(11542)}), Value(0.8), TX(2555), Value(1.0)}; invoke(t217110, NM(198), SITE(138643), t217111, uint32_t(4)); }); });
}
(void)({ const Value t217112 = P15_92618; ({ const Value t217113[] = {TX(11543), TX(1499)}; invoke(t217112, NM(196), SITE(138644), t217113, uint32_t(2)); }); });
(void)({ const Value t217114 = P15_92618; ({ const Value t217115[] = {TX(11543), TX(1470), Value(0.55)}; invoke(t217114, NM(196), SITE(138645), t217115, uint32_t(3)); }); });
(void)({ const Value t217116 = P15_92618; ({ const Value t217117[] = {M7_92625, Value(0.45), TX(2550), Value(0.7)}; invoke(t217116, NM(198), SITE(138646), t217117, uint32_t(4)); }); });
(void)({ const Value t217118 = P15_92618; ({ const Value t217119[] = {TX(11544), TX(1477)}; invoke(t217118, NM(121), SITE(138647), t217119, uint32_t(2)); }); });
(void)({ const Value t217120 = P15_92618; ({ const Value t217121[] = {({ const Value t217122[] = {TX(11545)}; call(G.sym_4128, undefined, t217122, uint32_t(1)); }), TX(1477)}; invoke(t217120, NM(196), SITE(138648), t217121, uint32_t(2)); }); });
(void)({ const Value t217123 = P15_92618; ({ const Value t217124[] = {({ const Value t217125[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_4131, undefined, t217125, uint32_t(5)); }), TX(1477)}; invoke(t217123, NM(196), SITE(138649), t217124, uint32_t(2)); }); });
(void)({ const Value t217126 = P15_92618; ({ const Value t217127[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t217126, NM(600), SITE(138650), t217127, uint32_t(4)); }); });
return undefined;
}
// draw 129405
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92641 = c[0]; 
(void)({ const Value t217214 = P15_92641; ({ const Value t217215[] = {({ const Value t217216[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4130, undefined, t217216, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t217214, NM(198), SITE(138683), t217215, uint32_t(4)); }); });
(void)({ const Value t217217 = P15_92641; ({ const Value t217218[] = {({ const Value t217219[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4130, undefined, t217219, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t217217, NM(198), SITE(138684), t217218, uint32_t(4)); }); });
Value H6_92642 = TX(11562);
(void)({ const Value t217220 = P15_92641; ({ const Value t217221[] = {H6_92642, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t217220, NM(196), SITE(138685), t217221, uint32_t(2)); }); });
(void)({ const Value t217222 = P15_92641; ({ const Value t217223[] = {H6_92642, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t217222, NM(251), SITE(138686), t217223, uint32_t(4)); }); });
(void)({ const Value t217224 = P15_92641; ({ const Value t217225[] = {H6_92642, Value(0.4), TX(1477), Value(0.7)}; invoke(t217224, NM(198), SITE(138687), t217225, uint32_t(4)); }); });
(void)({ const Value t217226 = P15_92641; ({ const Value t217227[] = {({ const Value t217228[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_4131, undefined, t217228, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t217226, NM(198), SITE(138688), t217227, uint32_t(4)); }); });
(void)({ const Value t217229 = P15_92641; ({ const Value t217230[] = {({ const Value t217231[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_4130, undefined, t217231, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t217229, NM(196), SITE(138689), t217230, uint32_t(2)); }); });
return undefined;
}
// front 129785
Value w15714(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92837 = c[0]; 
(void)({ const Value t217858 = P15_92837; ({ const Value t217859[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t217858, NM(568), SITE(138942), t217859, uint32_t(3)); }); });
(void)({ const Value t217860 = P15_92837; ({ const Value t217861[] = {TX(11663), TX(1477)}; invoke(t217860, NM(196), SITE(138943), t217861, uint32_t(2)); }); });
Value O2_92838 = ({ const Value t217862[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_4160, undefined, t217862, uint32_t(1)); });
(void)({ const Value t217863[] = {P15_92837, O2_92838, Value(84.0), Value(137.0)}; call(G.shell3_4164, undefined, t217863, uint32_t(4)); });
(void)({ const Value t217864[] = {P15_92837, ({ const Value t217865[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4160, undefined, t217865, uint32_t(1)); }), ({ const Value t217866[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4160, undefined, t217866, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_4165, undefined, t217864, uint32_t(6)); });
(void)({ const Value t217867 = P15_92837; ({ const Value t217868[] = {TX(11664), Value(0.9), TX(1477)}; invoke(t217867, NM(198), SITE(138944), t217868, uint32_t(3)); }); });
(void)({ const Value t217869 = P15_92837; ({ const Value t217870[] = {TX(11665), Value(0.9), TX(1477)}; invoke(t217869, NM(198), SITE(138945), t217870, uint32_t(3)); }); });
(void)({ const Value t217871 = P15_92837; ({ const Value t217872[] = {({ const Value t217873[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_4160, undefined, t217873, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.35), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t217871, NM(251), SITE(138946), t217872, uint32_t(4)); }); });
(void)({ const Value t217874 = P15_92837; ({ const Value t217875[] = {TX(11666), Value(0.55), TX(2550), Value(0.8)}; invoke(t217874, NM(1855), SITE(138947), t217875, uint32_t(4)); }); });
(void)({ const Value t217876 = P15_92837; ({ const Value t217877[] = {TX(11667), Value(0.6), TX(2550), Value(0.5)}; invoke(t217876, NM(1855), SITE(138948), t217877, uint32_t(4)); }); });
(void)({ const Value t217878 = P15_92837; ({ const Value t217879[] = {TX(11668), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.05)})})}; invoke(t217878, NM(1856), SITE(138949), t217879, uint32_t(4)); }); });
(void)({ const Value t217880 = P15_92837; ({ const Value t217881[] = {TX(11669), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t217880, NM(1856), SITE(138950), t217881, uint32_t(4)); }); });
Value G17_92839 = ({ const Value t217882[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4160, undefined, t217882, uint32_t(1)); });
(void)({ const Value t217883 = P15_92837; ({ const Value t217884[] = {G17_92839, TX(1477)}; invoke(t217883, NM(196), SITE(138951), t217884, uint32_t(2)); }); });
{ double y_92840 = 54.0;
for (; (y_92840 < 70.0); (void)(y_92840 = (y_92840 + 2.0))) {
(void)({ const Value t217886 = P15_92837; ({ const Value t217887[] = {glue({TX(11670), Value(y_92840), TX(2547), Value((((y_92840 < 57.0) || (y_92840 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_92840)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t217886, NM(1855), SITE(138952), t217887, uint32_t(4)); }); });
} }
(void)({ const Value t217888[] = {P15_92837, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_4170, undefined, t217888, uint32_t(4)); });
(void)({ const Value t217889[] = {P15_92837, Value(61.4), Value(61.4), Value(7.5), TX(202)}; call(G.glassRound_4170, undefined, t217889, uint32_t(5)); });
(void)({ const Value t217890 = P15_92837; ({ const Value t217891[] = {({ const Value t217892[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4162, undefined, t217892, uint32_t(5)); }), TX(1476)}; invoke(t217890, NM(121), SITE(138953), t217891, uint32_t(2)); }); });
(void)({ const Value t217893 = P15_92837; ({ const Value t217894[] = {({ const Value t217895[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4162, undefined, t217895, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t217893, NM(1856), SITE(138954), t217894, uint32_t(4)); }); });
(void)({ const Value t217896 = P15_92837; ({ const Value t217897[] = {({ const Value t217898[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_4162, undefined, t217898, uint32_t(5)); }), TX(1477)}; invoke(t217896, NM(121), SITE(138955), t217897, uint32_t(2)); }); });
for (Walk t217899(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t217899.next();) { Value x_92841 = t217899.now();
(void)({ const Value t217900 = P15_92837; ({ const Value t217901[] = {glue({TX(1694), x_92841, TX(11671), x_92841, TX(11672)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t217900, NM(1855), SITE(138956), t217901, uint32_t(4)); }); });
}
(void)({ const Value t217902 = P15_92837; ({ const Value t217903[] = {TX(11673), Value(1.0), TX(2550), Value(0.95)}; invoke(t217902, NM(198), SITE(138957), t217903, uint32_t(4)); }); });
(void)({ const Value t217904 = P15_92837; ({ const Value t217905[] = {({ const Value t217906[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_4160, undefined, t217906, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1499), Value(0.0)}), listed({Value(0.75), TX(1409), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t217904, NM(251), SITE(138958), t217905, uint32_t(4)); }); });
(void)({ const Value t217907 = P15_92837; ({ const Value t217908[] = {TX(11674), TX(1477)}; invoke(t217907, NM(196), SITE(138959), t217908, uint32_t(2)); }); });
(void)({ const Value t217909 = P15_92837; ({ const Value t217910[] = {TX(11675), TX(1477)}; invoke(t217909, NM(121), SITE(138960), t217910, uint32_t(2)); }); });
(void)({ const Value t217911 = P15_92837; ({ const Value t217912[] = {({ const Value t217913[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_4162, undefined, t217913, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t217911, NM(121), SITE(138961), t217912, uint32_t(3)); }); });
(void)({ const Value t217914 = P15_92837; ({ const Value t217915[] = {TX(1905), ({ const Value t217916[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_4162, undefined, t217916, uint32_t(5)); })}; invoke(t217914, NM(272), SITE(138962), t217915, uint32_t(2)); }); });
for (Walk t217917(listed({Value(57.0), Value(60.4), Value(63.8)})); t217917.next();) { Value x_92842 = t217917.now();
(void)({ const Value t217918 = P15_92837; ({ const Value t217919[] = {glue({TX(1694), x_92842, TX(11676), x_92842, TX(11677)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t217918, NM(1855), SITE(138963), t217919, uint32_t(4)); }); });
}
(void)({ const Value t217920 = P15_92837; ({ const Value t217921[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t217920, NM(600), SITE(138964), t217921, uint32_t(4)); }); });
(void)({ const Value t217922 = P15_92837; ({ const Value t217923[] = {TX(11678), Value(0.5), TX(2550), Value(0.55)}; invoke(t217922, NM(198), SITE(138965), t217923, uint32_t(4)); }); });
(void)({ const Value t217924 = P15_92837; ({ const Value t217925[] = {({ const Value t217926[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_4162, undefined, t217926, uint32_t(5)); }), TX(1477)}; invoke(t217924, NM(121), SITE(138966), t217925, uint32_t(2)); }); });
(void)({ const Value t217927 = P15_92837; ({ const Value t217928[] = {({ const Value t217929[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_4162, undefined, t217929, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t217927, NM(121), SITE(138967), t217928, uint32_t(2)); }); });
{ double x_92843 = 56.4;
for (; (x_92843 < 69.0); (void)(x_92843 = (x_92843 + 1.8))) {
(void)({ const Value t217931 = P15_92837; ({ const Value t217932[] = {glue({TX(1694), Value(x_92843), TX(11679), Value(x_92843), TX(11680)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t217931, NM(1855), SITE(138968), t217932, uint32_t(4)); }); });
} }
for (Walk t217933(listed({Value(28.0), Value(30.4), Value(32.8)})); t217933.next();) { Value y_92844 = t217933.now();
(void)({ const Value t217934 = P15_92837; ({ const Value t217935[] = {glue({TX(11681), y_92844, TX(10019), y_92844}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t217934, NM(1855), SITE(138969), t217935, uint32_t(4)); }); });
}
(void)({ const Value t217936 = P15_92837; ({ const Value t217937[] = {({ const Value t217938[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_4162, undefined, t217938, uint32_t(5)); }), TX(1477)}; invoke(t217936, NM(196), SITE(138970), t217937, uint32_t(2)); }); });
(void)({ const Value t217939 = P15_92837; ({ const Value t217940[] = {({ const Value t217941[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4162, undefined, t217941, uint32_t(5)); }), TX(1477)}; invoke(t217939, NM(196), SITE(138971), t217940, uint32_t(2)); }); });
for (Walk t217942(listed({Value((-7.6)), Value(7.6)})); t217942.next();) { Value x_92845 = t217942.now();
(void)({ const Value t217943 = P15_92837; ({ const Value t217944[] = {glue({TX(1694), x_92845, TX(11682), x_92845, TX(11683)}), Value(0.7), TX(1499), Value(0.9)}; invoke(t217943, NM(198), SITE(138972), t217944, uint32_t(4)); }); });
}
(void)({ const Value t217945 = P15_92837; ({ const Value t217946[] = {({ const Value t217947[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_4160, undefined, t217947, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(0.55), TX(1499), Value(0.0)}), listed({Value(0.9), TX(1409), Value(0.32)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t217945, NM(251), SITE(138973), t217946, uint32_t(4)); }); });
(void)({ const Value t217948 = P15_92837; ({ const Value t217949[] = {({ const Value t217950[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4162, undefined, t217950, uint32_t(5)); }), TX(1477)}; invoke(t217948, NM(196), SITE(138974), t217949, uint32_t(2)); }); });
for (Walk t217951(listed({Value((-7.6)), Value(7.6)})); t217951.next();) { Value x_92846 = t217951.now();
(void)({ const Value t217952 = P15_92837; ({ const Value t217953[] = {glue({TX(1694), x_92846, TX(11682), x_92846, TX(11683)}), Value(0.7), TX(1470), Value(1.0)}; invoke(t217952, NM(198), SITE(138975), t217953, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 130594
Value w15741(const Call& c) { (void)c;     Value P15_92983 = c[0]; 
Value m3_92984 = TX(11963); Value a2_92985 = TX(11964); Value b_92986 = TX(11965);
(void)({ const Value t219324 = P15_92983; ({ const Value t219325[] = {m3_92984, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.8), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t219324, NM(251), SITE(139498), t219325, uint32_t(4)); }); });
{ double i_92987 = 0.0;
for (; (i_92987 < 4.0); (i_92987 = (i_92987 + 1.0))) {
(void)({ const Value t219327 = P15_92983; ({ const Value t219328[] = {glue({TX(1694), Value((2.0 - (i_92987 * 2.0))), TX(1), Value(((-22.4) - (i_92987 * 1.1))), TX(2547), Value((54.0 + (i_92987 * 2.0))), TX(1), Value(((-22.4) - (i_92987 * 1.1)))}), Value(0.35), TX(1816), Value(0.7)}; invoke(t219327, NM(198), SITE(139499), t219328, uint32_t(4)); }); });
} }
for (Walk t219329(listed({a2_92985, b_92986})); t219329.next();) { Value d_92988 = t219329.now();
{
(void)({ const Value t219330 = P15_92983; ({ const Value t219331[] = {d_92988, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1816)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t219330, NM(251), SITE(139500), t219331, uint32_t(4)); }); });
(void)({ const Value t219332 = P15_92983; ({ const Value t219333[] = {d_92988, Value(0.4), TX(2550), Value(0.5)}; invoke(t219332, NM(198), SITE(139501), t219333, uint32_t(4)); }); });
}
}
(void)({ const Value t219334 = P15_92983; ({ const Value t219335[] = {TX(11966), Value(0.9), TX(1477), Value(0.95)}; invoke(t219334, NM(198), SITE(139502), t219335, uint32_t(4)); }); });
return undefined;
}
// rear 131012
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93075 = c[0]; 
(void)({ const Value t219991 = P15_93075; ({ const Value t219992[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t219991, NM(568), SITE(139763), t219992, uint32_t(3)); }); });
(void)({ const Value t219993 = P15_93075; ({ const Value t219994[] = {TX(12102), TX(1477)}; invoke(t219993, NM(196), SITE(139764), t219994, uint32_t(2)); }); });
(void)({ const Value t219995[] = {P15_93075, ({ const Value t219996[] = {G.S33_4186}; call(G.hull5_4160, undefined, t219996, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(699), {Value(0.5)})}; call(G.shell3_4164, undefined, t219995, uint32_t(5)); });
(void)({ const Value t219997[] = {P15_93075, TX(12103), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; call(G.side4_4168, undefined, t219997, uint32_t(5)); });
Value g_93076 = TX(12104);
(void)({ const Value t219998 = P15_93075; ({ const Value t219999[] = {g_93076, TX(1477)}; invoke(t219998, NM(121), SITE(139765), t219999, uint32_t(2)); }); });
(void)({ const Value t220000 = P15_93075; ({ const Value t220001[] = {g_93076, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t220000, NM(1856), SITE(139766), t220001, uint32_t(4)); }); });
(void)({ const Value t220002 = P15_93075; ({ const Value t220003[] = {g_93076, Value(0.8), TX(1477), Value(1.0)}; invoke(t220002, NM(1855), SITE(139767), t220003, uint32_t(4)); }); });
(void)({ const Value t220004 = P15_93075; ({ const Value t220005[] = {TX(12105), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t220004, NM(121), SITE(139768), t220005, uint32_t(2)); }); });
{ double x_93084 = 17.0;
for (; (x_93084 < 36.0); (void)(x_93084 = (x_93084 + 1.7))) {
(void)({ const Value t220007 = P15_93075; ({ const Value t220008[] = {glue({TX(1694), Value(x_93084), TX(12106), Value((x_93084 - 0.3)), TX(12107)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t220007, NM(1855), SITE(139769), t220008, uint32_t(4)); }); });
} }
Value d_93077 = TX(12108);
(void)({ const Value t220009 = P15_93075; ({ const Value t220010[] = {d_93077, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t220009, NM(196), SITE(139770), t220010, uint32_t(2)); }); });
(void)({ const Value t220011 = P15_93075; ({ const Value t220012[] = {d_93077, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t220011, NM(1854), SITE(139771), t220012, uint32_t(4)); }); });
(void)({ const Value t220013 = P15_93075; ({ const Value t220014[] = {d_93077, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.4), TX(1477), Value(0.15)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t220013, NM(251), SITE(139772), t220014, uint32_t(4)); }); });
(void)({ const Value t220015 = P15_93075; ({ const Value t220016[] = {d_93077, Value(0.45), TX(1477), Value(0.9)}; invoke(t220015, NM(198), SITE(139773), t220016, uint32_t(4)); }); });
(void)({ const Value t220017 = P15_93075; ({ const Value t220018[] = {TX(12109), Value(0.8), TX(1477), Value(1.0)}; invoke(t220017, NM(198), SITE(139774), t220018, uint32_t(4)); }); });
(void)({ const Value t220019 = P15_93075; ({ const Value t220020[] = {TX(12110), Value(0.8), TX(1477), Value(1.0)}; invoke(t220019, NM(198), SITE(139775), t220020, uint32_t(4)); }); });
Value t_93078 = ({ const Value t220021[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_4160, undefined, t220021, uint32_t(1)); });
(void)({ const Value t220022 = P15_93075; ({ const Value t220023[] = {t_93078, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t220022, NM(196), SITE(139776), t220023, uint32_t(2)); }); });
(void)({ const Value t220024 = P15_93075; ({ const Value t220025[] = {t_93078, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(0.9), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t220024, NM(251), SITE(139777), t220025, uint32_t(4)); }); });
(void)({ const Value t220026 = P15_93075; ({ const Value t220027[] = {t_93078, Value(0.5), TX(1477), Value(0.9)}; invoke(t220026, NM(198), SITE(139778), t220027, uint32_t(4)); }); });
Value m3_93079 = TX(12111);
(void)({ const Value t220028 = P15_93075; ({ const Value t220029[] = {m3_93079, TX(1477)}; invoke(t220028, NM(121), SITE(139779), t220029, uint32_t(2)); }); });

(void)({ const Value t220030 = P15_93075; ({ const Value t220031[] = {TX(12112), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t220030, NM(121), SITE(139780), t220031, uint32_t(3)); }); });
(void)({ const Value t220032 = P15_93075; ({ const Value t220033[] = {TX(12113), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t220032, NM(1855), SITE(139781), t220033, uint32_t(4)); }); });
(void)f15757(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_93075);
(void)f15757(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_93075);
(void)({ const Value t220034 = P15_93075; ({ const Value t220035[] = {TX(12114), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t220034, NM(1855), SITE(139782), t220035, uint32_t(4)); }); });
(void)({ const Value t220036 = P15_93075; ({ const Value t220037[] = {TX(12115), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t220036, NM(1855), SITE(139783), t220037, uint32_t(4)); }); });
(void)({ const Value t220038 = P15_93075; ({ const Value t220039[] = {({ const Value t220040[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_4163, undefined, t220040, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t220038, NM(121), SITE(139784), t220039, uint32_t(2)); }); });
(void)({ const Value t220041 = P15_93075; ({ const Value t220042[] = {({ const Value t220043[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_4163, undefined, t220043, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t220041, NM(121), SITE(139785), t220042, uint32_t(2)); }); });
(void)({ const Value t220044 = P15_93075; ({ const Value t220045[] = {({ const Value t220046[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_4163, undefined, t220046, uint32_t(3)); }), TX(1477)}; invoke(t220044, NM(121), SITE(139786), t220045, uint32_t(2)); }); });
(void)({ const Value t220047 = P15_93075; ({ const Value t220048[] = {TX(12116), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t220047, NM(121), SITE(139787), t220048, uint32_t(3)); }); });
(void)({ const Value t220049 = P15_93075; ({ const Value t220050[] = {({ const Value t220051[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_4163, undefined, t220051, uint32_t(3)); }), TX(1477)}; invoke(t220049, NM(121), SITE(139788), t220050, uint32_t(2)); }); });
(void)({ const Value t220052 = P15_93075; ({ const Value t220053[] = {({ const Value t220054[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_4177, undefined, t220054, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t220052, NM(121), SITE(139789), t220053, uint32_t(2)); }); });
for (Walk t220055(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t220055.next();) { const Value t220056 = listOf(t220055.now()); Value a2_93102 = element(t220056, 0.0); Value b_93103 = element(t220056, 1.0);
(void)({ const Value t220057 = P15_93075; ({ const Value t220058[] = {TX(46), ({ const Value t220059[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_93102, b_93103}; call(G.arc_4177, undefined, t220059, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t220057, NM(272), SITE(139790), t220058, uint32_t(3)); }); });
}
(void)({ const Value t220060 = P15_93075; ({ const Value t220061[] = {TX(1905), ({ const Value t220062[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_4177, undefined, t220062, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t220060, NM(272), SITE(139791), t220061, uint32_t(3)); }); });
(void)({ const Value t220063 = P15_93075; ({ const Value t220064[] = {TX(2569), ({ const Value t220065[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_4163, undefined, t220065, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t220063, NM(272), SITE(139792), t220064, uint32_t(3)); }); });
(void)({ const Value t220066 = P15_93075; ({ const Value t220067[] = {({ const Value t220068[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_4163, undefined, t220068, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t220066, NM(121), SITE(139793), t220067, uint32_t(3)); }); });
(void)({ const Value t220069 = P15_93075; ({ const Value t220070[] = {TX(12117), TX(1628), Value(0.3)}; invoke(t220069, NM(121), SITE(139794), t220070, uint32_t(3)); }); });
(void)({ const Value t220071 = P15_93075; ({ const Value t220072[] = {({ const Value t220073[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_4163, undefined, t220073, uint32_t(3)); }), TX(1477)}; invoke(t220071, NM(196), SITE(139795), t220072, uint32_t(2)); }); });
(void)({ const Value t220074 = P15_93075; ({ const Value t220075[] = {({ const Value t220076[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4163, undefined, t220076, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t220074, NM(196), SITE(139796), t220075, uint32_t(2)); }); });
(void)({ const Value t220077 = P15_93075; ({ const Value t220078[] = {({ const Value t220079[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4163, undefined, t220079, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t220077, NM(251), SITE(139797), t220078, uint32_t(4)); }); });
(void)({ const Value t220080 = P15_93075; ({ const Value t220081[] = {({ const Value t220082[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4163, undefined, t220082, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t220080, NM(196), SITE(139798), t220081, uint32_t(2)); }); });
for (Walk t220083(listed({Value(6.4), Value(9.6), Value(12.8)})); t220083.next();) { Value r_93104 = t220083.now();
(void)({ const Value t220084 = P15_93075; ({ const Value t220085[] = {({ const Value t220086[] = {Value(0.0), Value(79.4), r_93104}; call(G.el_4163, undefined, t220086, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t220084, NM(198), SITE(139799), t220085, uint32_t(4)); }); });
}
{ double i_93105 = 0.0;
for (; (i_93105 < 8.0); (i_93105 = (i_93105 + 1.0))) {
{
double a2_93106 = ((((i_93105 * 45.0) + 14.0) * M_PI) / 180.0); double x_93107 = std::cos(a2_93106); double y_93108 = std::sin(a2_93106); double n3_93109 = 0.42;
(void)({ const Value t220088 = P15_93075; ({ const Value t220089[] = {glue({TX(1694), Value(((2.0 * x_93107) - (n3_93109 * y_93108))), TX(1), Value(((79.4 + (2.0 * y_93108)) + (n3_93109 * x_93107))), TX(2547), Value(((15.6 * x_93107) - (0.2 * y_93108))), TX(1), Value(((79.4 + (15.6 * y_93108)) + (0.2 * x_93107))), TX(2547), Value(((15.6 * x_93107) + (0.2 * y_93108))), TX(1), Value(((79.4 + (15.6 * y_93108)) - (0.2 * x_93107))), TX(2547), Value(((2.0 * x_93107) + (n3_93109 * y_93108))), TX(1), Value(((79.4 + (2.0 * y_93108)) - (n3_93109 * x_93107))), TX(2548)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t220088, NM(196), SITE(139800), t220089, uint32_t(2)); }); });
}
} }
(void)({ const Value t220090 = P15_93075; ({ const Value t220091[] = {({ const Value t220092[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4163, undefined, t220092, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.9)}; invoke(t220090, NM(198), SITE(139801), t220091, uint32_t(4)); }); });
(void)({ const Value t220093 = P15_93075; ({ const Value t220094[] = {({ const Value t220095[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_4163, undefined, t220095, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t220093, NM(196), SITE(139802), t220094, uint32_t(2)); }); });
(void)({ const Value t220096 = P15_93075; ({ const Value t220097[] = {({ const Value t220098[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_4163, undefined, t220098, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t220096, NM(196), SITE(139803), t220097, uint32_t(3)); }); });
(void)({ const Value t220099 = P15_93075; ({ const Value t220100[] = {({ const Value t220101[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_4162, undefined, t220101, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t220099, NM(196), SITE(139804), t220100, uint32_t(2)); }); });
Value c2_93081 = TX(12118);
(void)({ const Value t220102 = P15_93075; ({ const Value t220103[] = {c2_93081, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t220102, NM(196), SITE(139805), t220103, uint32_t(2)); }); });
(void)f15757(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_93075);
(void)({ const Value t220104 = P15_93075; ({ const Value t220105[] = {c2_93081, Value(0.6), TX(1477), Value(0.9)}; invoke(t220104, NM(198), SITE(139806), t220105, uint32_t(4)); }); });
(void)({ const Value t220106 = P15_93075; ({ const Value t220107[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t220106, NM(600), SITE(139807), t220107, uint32_t(4)); }); });
Value u_93082 = TX(12119);
(void)({ const Value t220108 = P15_93075; ({ const Value t220109[] = {u_93082, TX(1477)}; invoke(t220108, NM(121), SITE(139808), t220109, uint32_t(2)); }); });
(void)({ const Value t220110 = P15_93075; ({ const Value t220111[] = {TX(12120), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t220110, NM(1855), SITE(139809), t220111, uint32_t(4)); }); });
(void)f15757(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_93075);
(void)({ const Value t220112 = P15_93075; ({ const Value t220113[] = {TX(12121), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t220112, NM(121), SITE(139810), t220113, uint32_t(2)); }); });
(void)({ const Value t220114 = P15_93075; ({ const Value t220115[] = {TX(12121), Value(0.3), TX(1477), Value(0.8)}; invoke(t220114, NM(1855), SITE(139811), t220115, uint32_t(4)); }); });
Value f3_93083 = TX(12122);
(void)({ const Value t220116 = P15_93075; ({ const Value t220117[] = {f3_93083, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t220116, NM(196), SITE(139812), t220117, uint32_t(2)); }); });
(void)({ const Value t220118 = P15_93075; ({ const Value t220119[] = {f3_93083, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t220118, NM(251), SITE(139813), t220119, uint32_t(4)); }); });
(void)({ const Value t220120 = P15_93075; ({ const Value t220121[] = {({ const Value t220122[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_4162, undefined, t220122, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t220120, NM(196), SITE(139814), t220121, uint32_t(3)); }); });
(void)({ const Value t220123 = P15_93075; ({ const Value t220124[] = {({ const Value t220125[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_4163, undefined, t220125, uint32_t(3)); }), TX(1477)}; invoke(t220123, NM(121), SITE(139815), t220124, uint32_t(2)); }); });
(void)({ const Value t220126 = P15_93075; ({ const Value t220127[] = {({ const Value t220128[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4163, undefined, t220128, uint32_t(3)); }), TX(45)}; invoke(t220126, NM(121), SITE(139816), t220127, uint32_t(2)); }); });
(void)({ const Value t220129 = P15_93075; ({ const Value t220130[] = {({ const Value t220131[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4163, undefined, t220131, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t220129, NM(1856), SITE(139817), t220130, uint32_t(4)); }); });
for (Walk t220132(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t220132.next();) { Value y_93110 = t220132.now();
(void)({ const Value t220133 = P15_93075; ({ const Value t220134[] = {glue({TX(9223), y_93110, TX(2547), Value((less(y_93110, Value(50.0), 0) ? (82.6 - ((num(y_93110) - 44.0) * 0.5)) : 78.4)), TX(1), y_93110}), Value(0.35), TX(1477), Value(0.8)}; invoke(t220133, NM(1855), SITE(139818), t220134, uint32_t(4)); }); });
}
(void)({ const Value t220135[] = {P15_93075, TX(12123), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.35), TX(1409), Value(0.7)}), listed({Value(0.7), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.35)})})}; call(G.side4_4168, undefined, t220135, uint32_t(5)); });
return undefined;
}
// oil 131390
Value w15768(const Call& c) { (void)c;     Value t_93168 = c[0]; 
return Value(less(({ const Value t220660 = get(t_93168, NM(2538), SITE(140025)); truthy(t220660) ? t220660 : Value(0.0); }), Value(0.7), 0));
}
// strip5 132416
Value f15812(double y02_93489, double y12_93490) { 
Value d_93491 = glue({TX(1694), ({ const Value t222427 = f15811(y02_93489, 0.0); ({ const Value t222428[] = {Value(1.0)}; invoke(t222427, NM(189), SITE(140724), t222428, uint32_t(1)); }); }), TX(1), Value(y02_93489)});
{ double y_93492 = y02_93489;
for (; (y_93492 <= (y12_93490 + 0.01)); (void)(y_93492 = (y_93492 + ((y12_93490 - y02_93489) / 4.0)))) {
(void)(d_93491 = ({ Value t222434 = d_93491; add(t222434, glue({TX(2547), ({ const Value t222430 = f15811(y_93492, 1.0); ({ const Value t222431[] = {Value(1.0)}; invoke(t222430, NM(189), SITE(140725), t222431, uint32_t(1)); }); }), TX(1), ({ const Value t222432 = Value(y_93492); ({ const Value t222433[] = {Value(1.0)}; invoke(t222432, NM(189), SITE(140726), t222433, uint32_t(1)); }); })})); }));
} }
{ double y_93493 = y12_93490;
for (; (y_93493 >= (y02_93489 - 0.01)); (void)(y_93493 = (y_93493 - ((y12_93490 - y02_93489) / 4.0)))) {
(void)(d_93491 = ({ Value t222440 = d_93491; add(t222440, glue({TX(2547), ({ const Value t222436 = f15811(y_93493, 0.0); ({ const Value t222437[] = {Value(1.0)}; invoke(t222436, NM(189), SITE(140727), t222437, uint32_t(1)); }); }), TX(1), ({ const Value t222438 = Value(y_93493); ({ const Value t222439[] = {Value(1.0)}; invoke(t222438, NM(189), SITE(140728), t222439, uint32_t(1)); }); })})); }));
} }
return add(d_93491, TX(2548));
}
// draw 135327
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94401 = c[0]; Value L3_94402 = c[1]; Value X_94403 = c[2]; 
const Value t227828 = listOf(({ const Value t227827[] = {P15_94401, L3_94402, X_94403, made(SHAPE(2139), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_4251, undefined, t227827, uint32_t(4)); })); Value x_94404 = element(t227828, 0.0); Value y_94405 = element(t227828, 1.0);
(void)({ const Value t227829[] = {P15_94401, ({ const Value t227830[] = {Value((num(x_94404) * 0.72)), Value(0.0), Value((num(x_94404) * 0.4)), Value((num(y_94405) - 2.0))}; call(G.between4_4262, undefined, t227830, uint32_t(4)); }), Value(0.0), y_94405, Value(0.1)}; call(G.raise_4254, undefined, t227829, uint32_t(5)); });
(void)({ const Value t227831[] = {P15_94401, ({ const Value t227832[] = {Value((num(x_94404) * 0.72)), Value(0.0), Value((num(x_94404) * 0.4)), Value((num(y_94405) - 2.0))}; call(G.two7_4260, undefined, t227832, uint32_t(4)); }), Value(0.42)}; call(G.fold_4253, undefined, t227831, uint32_t(3)); });
(void)({ const Value t227833 = P15_94401; ({ const Value t227834[] = {({ const Value t227835[] = {Value(((-num(x_94404)) * 0.74)), Value(1.0), Value((num(x_94404) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4257, undefined, t227835, uint32_t(5)); }), TX(1477), Value(0.92)}; invoke(t227833, NM(196), SITE(142553), t227834, uint32_t(3)); }); });
return undefined;
}
// draw 135484
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94524 = c[0]; Value L3_94525 = c[1]; Value X_94526 = c[2]; 
const Value t228124 = listOf(({ const Value t228123[] = {P15_94524, L3_94525, X_94526, made(SHAPE(2139), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_4251, undefined, t228123, uint32_t(4)); })); Value x_94527 = element(t228124, 0.0); Value y_94528 = element(t228124, 1.0);
(void)({ const Value t228125[] = {P15_94524, ({ const Value t228126[] = {Value((num(x_94527) * 0.56)), Value(0.0), Value((num(x_94527) * 0.5)), Value((num(y_94528) - 3.0))}; call(G.between4_4262, undefined, t228126, uint32_t(4)); }), Value(0.0), y_94528, Value(0.08)}; call(G.raise_4254, undefined, t228125, uint32_t(5)); });
(void)({ const Value t228127[] = {P15_94524, ({ const Value t228128[] = {Value((num(x_94527) * 0.56)), Value(0.0), Value((num(x_94527) * 0.5)), Value((num(y_94528) - 3.0))}; call(G.two7_4260, undefined, t228128, uint32_t(4)); }), Value(0.34)}; call(G.fold_4253, undefined, t228127, uint32_t(3)); });
(void)({ const Value t228129[] = {P15_94524, Value((num(x_94527) * 0.34)), Value(14.0)}; call(G.jets_4259, undefined, t228129, uint32_t(3)); });
return undefined;
}
// key7 135617
Value f15997(Value p_94582) { 
return ({ const Value t228238 = ({ const Value t228236 = p_94582; ({ const Value t228237[] = {Value(function(w15998, "", 1, {}, 2))}; invoke(t228236, NM(16), SITE(142648), t228237, uint32_t(1)); }); }); invoke(t228238, NM(17), SITE(142649), nullptr, uint32_t(0)); });
}
// function 136517
Value w16125(const Call& c) { (void)c;     Value a2_95028 = c[0]; Value b_95029 = c[1]; 
return Value(({ Value t229329 = (truthy(get(b_95029, NM(147), SITE(143645))) ? Value(({ Value t229327 = get(b_95029, NM(1164), SITE(143642)); (num(t229327) * Jmin(400.0, num(add(get(b_95029, NM(1869), SITE(143643)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_95029, NM(1869), SITE(143644)))); (num(t229329) - num((truthy(get(a2_95028, NM(147), SITE(143649))) ? Value(({ Value t229328 = get(a2_95028, NM(1164), SITE(143646)); (num(t229328) * Jmin(400.0, num(add(get(a2_95028, NM(1869), SITE(143647)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_95028, NM(1869), SITE(143648)))))); }));
}
// wagon 136659
Value w16141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_95146 = c[0]; Value f3_95147 = c[1]; Value r_95148 = c[2]; Value e_95149 = c[3]; Value j_95150 = c[4]; Value m3_95151 = c[5]; 
Value L3_95152 = get(self, NM(186), SITE(143801)); Value d_95153 = listed({Value(({ Value t229504 = element(f3_95147, 0.0); (num(t229504) - num(element(r_95148, 0.0))); })), Value(({ Value t229505 = element(f3_95147, 1.0); (num(t229505) - num(element(r_95148, 1.0))); })), Value(({ Value t229506 = element(f3_95147, 2.0); (num(t229506) - num(element(r_95148, 2.0))); }))}); double len2_95154 = ({ const double t229508 = ({ Value t229507 = element(d_95153, 0.0); Jhypot(num(t229507), num(element(d_95153, 2.0))); }); truthy(t229508) ? t229508 : 1.0; }); Value U2_95155 = ({ const Value t229509 = d_95153; ({ const Value t229510[] = {Value(function(w16142, "", 1, {Value(len2_95154)}, 2))}; invoke(t229509, NM(16), SITE(143802), t229510, uint32_t(1)); }); }); Value V4_95156 = listed({Value((-num(element(U2_95155, 2.0)))), Value(0.0), element(U2_95155, 0.0)}); Value C6_95157 = ({ const Value t229511 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t229512[] = {Value(function(w16143, "", 1, {f3_95147, r_95148}, 2))}; invoke(t229511, NM(16), SITE(143803), t229512, uint32_t(1)); }); }); double h4_95158 = (len2_95154 / 2.0); double near13_95160 = ((({ double t229515 = ({ Value t229513 = element(C6_95157, 0.0); (num(t229513) * num(element(V4_95156, 0.0))); }); (t229515 + ({ Value t229514 = element(C6_95157, 2.0); (num(t229514) * num(element(V4_95156, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_95161 = get(self, NM(2733), SITE(143804)); double back5_95162 = ((({ double t229518 = ({ Value t229516 = element(C6_95157, 0.0); (num(t229516) * num(element(U2_95155, 0.0))); }); (t229518 + ({ Value t229517 = element(C6_95157, 2.0); (num(t229517) * num(element(U2_95155, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_95163 = get(S37_95146, NM(4), SITE(143805)); bool tram2_95164 = equal(S37_95146, G.TRAM_4321); Value body3_95165 = (tram2_95164 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band6_95166 = (tram2_95164 ? (truthy(j_95150) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_95167 = add(Value(3.0), m3_95151); bool far7_95168 = (({ Value t229519 = element(C6_95157, 0.0); Jhypot(num(t229519), num(element(C6_95157, 2.0))); }) > 420.0);
double end_95170 = (equal(e_95149, Value(0.0)) ? 1.0 : (equal(e_95149, Value((num(get(S37_95146, NM(140), SITE(143806))) - 1.0))) ? (-1.0) : 0.0)); double y2_95171 = (num(get(S37_95146, NM(240), SITE(143807))) - 0.55);
(void)f16145((-h4_95158), h4_95158, get(S37_95146, NM(239), SITE(143808)), Value(y2_95171), body3_95165, undefined, MISSING, k_95167, L3_95152, near13_95160, W9_95163, C6_95157, U2_95155, V4_95156);
(void)({ const Value t229520 = L3_95152; ({ const Value t229521[] = {f16144((-h4_95158), Value(y2_95171), Value((near13_95160 * num(W9_95163))), C6_95157, U2_95155, V4_95156), f16144(h4_95158, Value(y2_95171), Value((near13_95160 * num(W9_95163))), C6_95157, U2_95155, V4_95156), ({ Value t229522 = get(S37_95146, NM(240), SITE(143809)); f16144(h4_95158, t229522, Value(((near13_95160 * num(W9_95163)) * 0.72)), C6_95157, U2_95155, V4_95156); }), ({ Value t229523 = get(S37_95146, NM(240), SITE(143810)); f16144((-h4_95158), t229523, Value(((near13_95160 * num(W9_95163)) * 0.72)), C6_95157, U2_95155, V4_95156); }), ({ const Value t229524[] = {body3_95165, Value(1.05)}; call(G.sh2_4319, undefined, t229524, uint32_t(2)); }), k_95167}; invoke(t229520, NM(1650), SITE(143811), t229521, uint32_t(6)); }); });
(void)({ const Value t229525 = L3_95152; ({ const Value t229526[] = {({ Value t229527 = get(S37_95146, NM(240), SITE(143812)); f16144((-h4_95158), t229527, Value(((-num(W9_95163)) * 0.72)), C6_95157, U2_95155, V4_95156); }), ({ Value t229528 = get(S37_95146, NM(240), SITE(143813)); f16144(h4_95158, t229528, Value(((-num(W9_95163)) * 0.72)), C6_95157, U2_95155, V4_95156); }), ({ Value t229529 = get(S37_95146, NM(240), SITE(143814)); f16144(h4_95158, t229529, Value((num(W9_95163) * 0.72)), C6_95157, U2_95155, V4_95156); }), ({ Value t229530 = get(S37_95146, NM(240), SITE(143815)); f16144((-h4_95158), t229530, Value((num(W9_95163) * 0.72)), C6_95157, U2_95155, V4_95156); }), ({ const Value t229531[] = {body3_95165, Value(0.92)}; call(G.sh2_4319, undefined, t229531, uint32_t(2)); }), k_95167}; invoke(t229525, NM(1650), SITE(143816), t229526, uint32_t(6)); }); });
(void)({ Value t229532 = add(get(S37_95146, NM(239), SITE(143817)), Value(0.1)); f16145((-h4_95158), h4_95158, t229532, add(get(S37_95146, NM(239), SITE(143818)), Value(0.62)), band6_95166, k_95167, 0.015, k_95167, L3_95152, near13_95160, W9_95163, C6_95157, U2_95155, V4_95156); });
Value y02_95172 = add(get(S37_95146, NM(239), SITE(143819)), Value(1.0)); double y12_95173 = (y2_95171 - 0.08);
if (far7_95168) {
(void)f16145(((-h4_95158) + 0.5), (h4_95158 - 0.5), y02_95172, Value(y12_95173), PANE4_95161, Value(2.0), 0.015, k_95167, L3_95152, near13_95160, W9_95163, C6_95157, U2_95155, V4_95156);
} else {
{ double u_95188 = ((-h4_95158) + 0.5);
for (; ((u_95188 + 1.5) < h4_95158); (void)(u_95188 = (u_95188 + 1.75))) {
(void)({ double t229534 = u_95188; f16145(t229534, Jmin((h4_95158 - 0.4), (u_95188 + 1.55)), y02_95172, Value(y12_95173), PANE4_95161, Value(2.0), 0.015, k_95167, L3_95152, near13_95160, W9_95163, C6_95157, U2_95155, V4_95156); });
} }
}
double g_95174 = (back5_95162 * h4_95158);
(void)({ Value t229536 = get(S37_95146, NM(239), SITE(143820)); f16146(t229536, Value(y2_95171), W9_95163, W9_95163, ({ const Value t229535[] = {body3_95165, Value(0.86)}; call(G.sh2_4319, undefined, t229535, uint32_t(2)); }), k_95167, MISSING, L3_95152, g_95174, back5_95162, C6_95157, U2_95155, V4_95156); });
(void)({ Value t229538 = get(S37_95146, NM(240), SITE(143821)); double t229539 = (num(W9_95163) * 0.72); f16146(Value(y2_95171), t229538, W9_95163, Value(t229539), ({ const Value t229537[] = {body3_95165, Value(0.86)}; call(G.sh2_4319, undefined, t229537, uint32_t(2)); }), k_95167, MISSING, L3_95152, g_95174, back5_95162, C6_95157, U2_95155, V4_95156); });
if ((end_95170 == back5_95162)) {
{
(void)({ Value t229541 = add(get(S37_95146, NM(239), SITE(143822)), Value(0.1)); Value t229542 = add(get(S37_95146, NM(239), SITE(143823)), Value(0.62)); f16146(t229541, t229542, W9_95163, W9_95163, ({ const Value t229540[] = {band6_95166, Value(0.86)}; call(G.sh2_4319, undefined, t229540, uint32_t(2)); }), k_95167, 0.015, L3_95152, g_95174, back5_95162, C6_95157, U2_95155, V4_95156); });
(void)({ Value t229543 = add(y02_95172, Value(0.1)); double t229544 = (num(W9_95163) * 0.82); double t229545 = (num(W9_95163) * 0.82); f16146(t229543, Value(y12_95173), Value(t229544), Value(t229545), listed({Value(70.0), Value(82.0), Value(92.0)}), k_95167, 0.015, L3_95152, g_95174, back5_95162, C6_95157, U2_95155, V4_95156); });
Value lit7_95196 = ((back5_95162 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t229546(listed({Value((-1.0)), Value(1.0)})); t229546.next();) { Value v_95197 = t229546.now();
{
(void)({ const Value t229547 = L3_95152; ({ const Value t229548[] = {({ Value t229549 = add(get(S37_95146, NM(239), SITE(143824)), Value(0.68)); f16144((g_95174 + (back5_95162 * 0.03)), t229549, Value(((num(v_95197) * num(W9_95163)) * 0.5)), C6_95157, U2_95155, V4_95156); }), ({ Value t229550 = add(get(S37_95146, NM(239), SITE(143825)), Value(0.68)); f16144((g_95174 + (back5_95162 * 0.03)), t229550, Value(((num(v_95197) * num(W9_95163)) * 0.82)), C6_95157, U2_95155, V4_95156); }), ({ Value t229551 = add(get(S37_95146, NM(239), SITE(143826)), Value(0.9)); f16144((g_95174 + (back5_95162 * 0.03)), t229551, Value(((num(v_95197) * num(W9_95163)) * 0.82)), C6_95157, U2_95155, V4_95156); }), ({ Value t229552 = add(get(S37_95146, NM(239), SITE(143827)), Value(0.9)); f16144((g_95174 + (back5_95162 * 0.03)), t229552, Value(((num(v_95197) * num(W9_95163)) * 0.5)), C6_95157, U2_95155, V4_95156); }), lit7_95196, Value(2.0)}; invoke(t229547, NM(1650), SITE(143828), t229548, uint32_t(6)); }); });
(void)({ const Value t229553 = get(self, NM(273), SITE(143829)); ({ const Value t229554[] = {listed({({ Value t229555 = add(get(S37_95146, NM(239), SITE(143830)), Value(0.79)); f16144((g_95174 + (back5_95162 * 0.06)), t229555, Value(((num(v_95197) * num(W9_95163)) * 0.66)), C6_95157, U2_95155, V4_95156); }), ({ const Value t229556 = lit7_95196; ({ const Value t229557[] = {Value(function(w16147, "", 1, {}, 2))}; invoke(t229556, NM(16), SITE(143831), t229557, uint32_t(1)); }); }), Value(((back5_95162 > 0.0) ? 0.8 : 0.45))})}; invoke(t229553, NM(2), SITE(143832), t229554, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// axle 137769
Value w16220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95725 = c[0]; Value s2_95726 = c[1]; Value o_95727 = c[2]; Value want_95728 = c[3]; Value dt_95729 = c[4]; 
Value P15_95730 = get(self, NM(663), SITE(144966));
Value i_95731 = element(get(self, NM(126), SITE(144967)), a2_95725);
if ((less(i_95731, Value(0.0), 3) && (std::fabs(({ Value t230934 = add(s2_95726, Value(G.FOOT2_4358)); (num(t230934) - num(element(P15_95730, (({ Value t230933 = i_95731; (num(t230933) * G.RP_4357); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_95731 = Value(({ const double t230935 = (-1.0); put(get(self, NM(126), SITE(144968)), a2_95725, Value(t230935)); t230935; })));
(void)({ const double t230936 = 0.0; put(get(self, NM(232), SITE(144969)), a2_95725, Value(t230936)); t230936; });
}
}
if (less(i_95731, Value(0.0), 0)) {
{
if (less(want_95728, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t230937 = 0.0; put(get(self, NM(232), SITE(144970)), a2_95725, Value(t230937)); t230937; });
(void)(i_95731 = ({ Value t230941 = get(self, NM(126), SITE(144972)); ({ const Value t230940 = ({ const Value t230938 = self; ({ const Value t230939[] = {a2_95725, Value((num(s2_95726) - G.FOOT2_4358)), o_95727, Value(0.0)}; invoke(t230938, NM(466), SITE(144971), t230939, uint32_t(4)); }); }); put(t230941, a2_95725, t230940); t230940; }); }));
}
}
double j_95732 = ({ Value t230942 = i_95731; (num(t230942) * G.RP_4357); }); Value at15_95733 = add(s2_95726, Value(G.FOOT2_4358)); double way3_95734 = std::fabs((num(at15_95733) - num(element(P15_95730, (j_95732 + 3.0)))));
if ((less(want_95728, Value(0.05), 0) && (way3_95734 < 0.0001))) {
{
(void)({ const double t230943 = (-1.0); put(get(self, NM(126), SITE(144973)), a2_95725, Value(t230943)); t230943; });
return undefined;
}
}
Value d_95735 = element(get(self, NM(232), SITE(144974)), a2_95725);
(void)(d_95735 = ({ Value t230945 = d_95735; add(t230945, Value(({ double t230944 = (num(want_95728) - num(d_95735)); (t230944 * (1.0 - std::exp((((-way3_95734) * 2.2) - (less(want_95728, d_95735, 1) ? (num(dt_95729) * 1.8) : 0.0))))); }))); }));
(void)({ Value t230947 = get(self, NM(232), SITE(144975)); ({ const Value t230946 = d_95735; put(t230947, a2_95725, t230946); t230946; }); });
bool back5_95736 = ((({ double t230949 = (num(at15_95733) - num(element(P15_95730, (j_95732 + 3.0)))); (t230949 * ({ Value t230948 = element(P15_95730, (j_95732 + 3.0)); (num(t230948) - num(element(P15_95730, j_95732))); })); }) < (-0.000001)) && (way3_95734 > 0.02));
Value k_95737 = i_95731;
if (back5_95736) {
(void)(k_95737 = ({ Value t230953 = get(self, NM(126), SITE(144977)); ({ const Value t230952 = ({ const Value t230950 = self; ({ const Value t230951[] = {a2_95725, i_95731}; invoke(t230950, NM(514), SITE(144976), t230951, uint32_t(2)); }); }); put(t230953, a2_95725, t230952); t230952; }); }));
}
{
double q2_95738 = ({ Value t230954 = k_95737; (num(t230954) * G.RP_4357); });
(void)({ const Value t230955 = at15_95733; put(P15_95730, Value((q2_95738 + 3.0)), t230955); t230955; });
(void)({ const Value t230956 = o_95727; put(P15_95730, Value((q2_95738 + 4.0)), t230956); t230956; });
(void)({ const Value t230957 = d_95735; put(P15_95730, Value((q2_95738 + 5.0)), t230957); t230957; });
(void)({ const Value t230958 = get(self, NM(148), SITE(144978)); put(P15_95730, Value((q2_95738 + 7.0)), t230958); t230958; });
(void)({ Value t230964 = get(self, NM(549), SITE(144981)); Value t230965 = k_95737; ({ const double t230963 = ({ const Value t230959 = self; const Value t230961 = get(t230959, NM(1365), SITE(144979)); const double t230962 = (num(t230961) + 1.0); set(t230959, NM(1365), Value(t230962), SITE(144980)); t230962; }); put(t230964, t230965, Value(t230963)); t230963; }); });
(void)({ const double t230966 = Jmax(num(get(self, NM(1297), SITE(144982))), num(at15_95733)); set(self, NM(1297), Value(t230966), SITE(144983)); t230966; });
double len2_95739 = std::fabs((num(at15_95733) - num(element(P15_95730, q2_95738))));
if ((less(want_95728, Value(0.05), 0) && less(d_95735, Value(0.02), 0))) {
{
(void)({ const double t230967 = (-1.0); put(get(self, NM(126), SITE(144984)), a2_95725, Value(t230967)); t230967; });
return undefined;
}
}
if ((((len2_95739 > 3.0) || ((len2_95739 > 0.3) && (std::fabs(({ Value t230968 = d_95735; (num(t230968) - num(element(P15_95730, (q2_95738 + 2.0)))); })) > 0.12))) || ((len2_95739 > 0.6) && (std::fabs((num(o_95727) - num(element(P15_95730, (q2_95738 + 1.0))))) > 0.1)))) {
(void)({ Value t230972 = get(self, NM(126), SITE(144986)); ({ const Value t230971 = ({ const Value t230969 = self; ({ const Value t230970[] = {a2_95725, k_95737}; invoke(t230969, NM(514), SITE(144985), t230970, uint32_t(2)); }); }); put(t230972, a2_95725, t230971); t230971; }); });
}
}
return undefined;
}
// door 140778
Value w16489(const Call& c) { (void)c;     Value D10_97187 = c[0]; Value P15_97188 = c[1]; Value far7_97189 = c[2]; 
if (truthy(far7_97189)) {
return undefined;
}
(void)({ const Value t235264 = D10_97187; ({ const Value t235265[] = {TX(13613), Value(0.5), TX(1477), Value(0.75)}; invoke(t235264, NM(198), SITE(148288), t235265, uint32_t(4)); }); });
(void)({ const Value t235266 = D10_97187; ({ const Value t235267[] = {({ const Value t235268 = D10_97187; ({ const Value t235269[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t235268, NM(15), SITE(148289), t235269, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t235266, NM(196), SITE(148290), t235267, uint32_t(2)); }); });
(void)({ const Value t235270 = D10_97187; ({ const Value t235271[] = {({ const Value t235272 = D10_97187; ({ const Value t235273[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t235272, NM(15), SITE(148291), t235273, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t235270, NM(47), SITE(148292), t235271, uint32_t(4)); }); });
(void)({ const Value t235274 = D10_97187; ({ const Value t235275[] = {({ const Value t235276 = D10_97187; ({ const Value t235277[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t235276, NM(15), SITE(148293), t235277, uint32_t(3)); }); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t235274, NM(47), SITE(148294), t235275, uint32_t(4)); }); });
(void)({ const Value t235278 = D10_97187; ({ const Value t235279[] = {({ const Value t235280 = D10_97187; ({ const Value t235281[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t235280, NM(107), SITE(148295), t235281, uint32_t(5)); }); }), TX(1477)}; invoke(t235278, NM(196), SITE(148296), t235279, uint32_t(2)); }); });
(void)({ const Value t235282 = D10_97187; ({ const Value t235283[] = {({ const Value t235284 = D10_97187; ({ const Value t235285[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t235284, NM(107), SITE(148297), t235285, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t235282, NM(196), SITE(148298), t235283, uint32_t(4)); }); });
(void)({ const Value t235286 = D10_97187; ({ const Value t235287[] = {TX(13700), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t235286, NM(196), SITE(148299), t235287, uint32_t(4)); }); });
(void)({ const Value t235288 = D10_97187; ({ const Value t235289[] = {TX(13701), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t235288, NM(198), SITE(148300), t235289, uint32_t(5)); }); });
return undefined;
}
// css 141706
Value w16561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97413 = c[0]; Value t236387 = c[1]; if (t236387.undef()) t236387 = Value(1.0); Value a2_97414 = t236387; 
Value v_97415 = (equal(Value(kindOf(q2_97413)), TX(104)) ? element(get(self, NM(158), SITE(148854)), q2_97413) : q2_97413);
if (!truthy(v_97415)) {
throw Thrown{({ const Value t236388[] = {add(TX(8929), q2_97413)}; call(global(NM(1516), SITE(148855)), undefined, t236388, uint32_t(1)); })};
}
return glue({TX(89), ({ const Value t236391 = ({ const Value t236389 = self; ({ const Value t236390[] = {v_97415}; invoke(t236389, NM(299), SITE(148856), t236390, uint32_t(1)); }); }); ({ const Value t236392[] = {Value(function(w16562, "", 1, {}, 2))}; invoke(t236391, NM(16), SITE(148857), t236392, uint32_t(1)); }); }), TX(1), a2_97414, TX(21)});
}
// function 143805
Value w16736(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t238687 = get(self, NM(2463), SITE(150616)); const Value t238689 = get(t238687, NM(3514), SITE(150617)); const double t238690 = (num(t238689) - 0.35); set(t238687, NM(3514), Value(t238690), SITE(150618)); t238690; });
(void)({ const Value t238691 = get(self, NM(2463), SITE(150619)); const Value t238693 = get(t238691, NM(3515), SITE(150620)); const double t238694 = (num(t238693) - 0.3); set(t238691, NM(3515), Value(t238694), SITE(150621)); t238694; });
return undefined;
}
// stuck 143946
Value w16745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98267 = c[0]; 
return Value((((!!truthy(get(self, NM(2045), SITE(150840))) && less(get(get(self, NM(2045), SITE(150841)), NM(2011), SITE(150842)), Value(0.0), 1)) || less(get(t_98267, NM(1901), SITE(150843)), Value(0.0), 2)) || less(get(t_98267, NM(1908), SITE(150844)), Value(0.0), 2)));
}
// rings 145207
Value w16813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98907 = c[0]; Value v_98908 = c[1]; 
Value S37_98909 = get(self, NM(631), SITE(152531)); Value k_98910 = get(v_98908, NM(158), SITE(152532)); Value y_98911 = get(v_98908, NM(8), SITE(152533)); Value now4_98912 = ({ const Value t240809 = G.SM_3757; ({ const Value t240810[] = {Value(function(w16814, "", 2, {self}, 2))}; invoke(t240809, NM(16), SITE(152534), t240810, uint32_t(1)); }); });
{ double j_98918 = 0.0;
for (; ({ double t240812 = j_98918; (t240812 < G.NS2_3758); }); (j_98918 = (j_98918 + 1.0))) {
{
double i_98919 = (({ Value t240814 = ({ Value t240813 = get(self, NM(2609), SITE(152535)); add(t240813, Value(j_98918)); }); Jmod(num(t240814), G.NS2_3758); }) * 9.0);
if (!less(element(S37_98909, (i_98919 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_98920 = element(S37_98909, (i_98919 + 6.0)); Value m3_98921 = element(G.SM_3757, ty_98920); double f3_98922 = ({ Value t240815 = element(S37_98909, (i_98919 + 5.0)); (num(t240815) / num(element(S37_98909, (i_98919 + 4.0)))); }); double r_98923 = Jmax(0.9, (num(({ Value t240818 = element(m3_98921, 2.0); add(t240818, Value(({ double t240817 = (({ Value t240816 = element(m3_98921, 3.0); (num(t240816) - num(element(m3_98921, 2.0))); }) * std::sqrt(f3_98922)); (t240817 * num(element(S37_98909, (i_98919 + 7.0)))); }))); })) * num(k_98910))); Value X_98924 = ({ const Value t240819 = v_98908; ({ const Value t240820[] = {element(S37_98909, i_98919)}; invoke(t240819, NM(108), SITE(152536), t240820, uint32_t(1)); }); }); double Y_98925 = ({ double t240821 = (num(y_98911) - (r_98923 * 0.55)); Jmin(t240821, (num(y_98911) - (num(element(S37_98909, (i_98919 + 1.0))) * num(k_98910)))); });
if (((less(X_98924, Value(((-r_98923) * 1.4)), 0) || less(X_98924, add(get(v_98908, NM(4), SITE(152537)), Value((r_98923 * 1.4))), 1)) || (Y_98925 < ((-r_98923) * 1.4)))) {
continue;
}
double al_98926 = ({ double t240822 = ((Jpow((1.0 - f3_98922), 1.35) * Jmin(1.0, ((f3_98922 * 9.0) + 0.25))) * num(element(m3_98921, 6.0))); (t240822 * (truthy(element(m3_98921, 1.0)) ? 0.95 : 0.72)); }); Value pic3_98927 = ((r_98923 > 1.6) ? ({ const Value t240823[] = {ty_98920, Value(double(i32(num(({ double t240824 = j_98918; add(Value(t240824), get(self, NM(2609), SITE(152538))); }))) & i32(3.0))), element(now4_98912, ty_98920)}; call(G.billow2_4593, undefined, t240823, uint32_t(3)); }) : null);
if ((al_98926 < 0.01)) {
continue;
}
(void)({ const double t240825 = al_98926; set(x_98907, NM(45), Value(t240825), SITE(152539)); t240825; });
if (!truthy(pic3_98927)) {
{
(void)({ const Value t240826 = element(now4_98912, ty_98920); set(x_98907, NM(25), t240826, SITE(152540)); t240826; });
(void)({ const double t240827 = (al_98926 * 0.7); set(x_98907, NM(45), Value(t240827), SITE(152541)); t240827; });
(void)({ const Value t240828 = x_98907; invoke(t240828, NM(174), SITE(152542), nullptr, uint32_t(0)); });
(void)({ const Value t240829 = x_98907; ({ const Value t240830[] = {X_98924, Value(Y_98925), Value(r_98923), Value(0.0), Value(G.TAU63_4524)}; invoke(t240829, NM(190), SITE(152543), t240830, uint32_t(5)); }); });
(void)({ const Value t240831 = x_98907; invoke(t240831, NM(176), SITE(152544), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_98928 = add(element(S37_98909, (i_98919 + 8.0)), Value((f3_98922 * 1.3))); double R4_98929 = (r_98923 * 1.45);
(void)({ const Value t240832 = x_98907; ({ const Value t240833[] = {X_98924, Value(Y_98925)}; invoke(t240832, NM(195), SITE(152545), t240833, uint32_t(2)); }); });
(void)({ const Value t240834 = x_98907; ({ const Value t240835[] = {a2_98928}; invoke(t240834, NM(583), SITE(152546), t240835, uint32_t(1)); }); });
(void)({ const Value t240836 = x_98907; ({ const Value t240837[] = {pic3_98927, Value((-R4_98929)), Value((-R4_98929)), Value((2.0 * R4_98929)), Value((2.0 * R4_98929))}; invoke(t240836, NM(46), SITE(152547), t240837, uint32_t(5)); }); });
(void)({ const Value t240838 = x_98907; ({ const Value t240839[] = {Value((-num(a2_98928)))}; invoke(t240838, NM(583), SITE(152548), t240839, uint32_t(1)); }); });
(void)({ const Value t240840 = x_98907; ({ const Value t240841[] = {Value((-num(X_98924))), Value((-Y_98925))}; invoke(t240840, NM(195), SITE(152549), t240841, uint32_t(2)); }); });
}
} }
(void)({ const double t240842 = 1.0; set(x_98907, NM(45), Value(t240842), SITE(152550)); t240842; });
return undefined;
}
// ground 145503
Value w16837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99055 = c[0]; Value L3_99056 = c[1]; Value k_99057 = c[2]; Value u_99058 = c[3]; 
Value m3_99059 = get(self, NM(250), SITE(152970)); Value C6_99060 = get(self, NM(154), SITE(152971)); Value v_99061 = get(self, NM(927), SITE(152972)); double ca_99062 = std::cos(num(get(m3_99059, NM(120), SITE(152973)))); double sa_99063 = std::sin(num(get(m3_99059, NM(120), SITE(152974)))); double slip3_99064 = std::fabs(({ double t241252 = ((-num(get(m3_99059, NM(2701), SITE(152975)))) * sa_99063); (t241252 + (num(get(m3_99059, NM(3568), SITE(152976))) * ca_99062)); })); Value hot3_99065 = (equal(k_99057, TX(5028)) ? ({ const Value t241253[] = {Value((num(v_99061) / 14.0))}; call(G.clamp20_4605, undefined, t241253, uint32_t(1)); }) : ({ const Value t241254[] = {Value((slip3_99064 / 6.0))}; call(G.clamp20_4605, undefined, t241254, uint32_t(1)); }));
if (less(hot3_99065, Value(0.06), 1)) {
{
{ Value i_99066 = ({ const Value t241256 = L3_99056; ({ const Value t241257[] = {Value(3.0), Value((55.0 * num(hot3_99065))), dt_99055}; invoke(t241256, NM(2859), SITE(152977), t241257, uint32_t(3)); }); });
for (; truthy(({ const double t241258 = num(i_99066); i_99066 = Value((t241258 - 1.0)); t241258; })); ) {
(void)({ const Value t241259 = L3_99056; ({ const Value t241260[] = {Value(0.0), ({ Value t241261 = get(m3_99059, NM(7), SITE(152978)); add(t241261, Value((num((truthy(double(i32(num(i_99066)) & i32(1.0))) ? get(C6_99060, NM(376), SITE(152979)) : get(C6_99060, NM(582), SITE(152980)))) * ca_99062))); }), Value(0.06), Value((num(get(m3_99059, NM(2701), SITE(152981))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t241262[] = {({ double t241263 = (num(u_99058) * 50.0); add(Value(t241263), i_99066); })}; call(G.rand_4611, undefined, t241262, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_99065))))}; invoke(t241259, NM(822), SITE(152982), t241260, uint32_t(7)); }); });
} }
}
}
for (Walk t241264(({ const Value t241266 = listed({get(C6_99060, NM(376), SITE(152983)), get(C6_99060, NM(582), SITE(152984))}); invoke(t241266, NM(51), SITE(152985), nullptr, uint32_t(0)); })); t241264.next();) { const Value t241265 = listOf(t241264.now()); Value j_99067 = element(t241265, 0.0); Value d_99068 = element(t241265, 1.0);
for (Walk t241267(listed({Value((-1.0)), Value(1.0)})); t241267.next();) { Value s2_99069 = t241267.now();
{
double o_99070 = ((num(s2_99069) * num(get(C6_99060, NM(4), SITE(152986)))) * 0.42); double X_99071 = (num(({ Value t241268 = get(m3_99059, NM(7), SITE(152987)); add(t241268, Value((num(d_99068) * ca_99062))); })) - (o_99070 * sa_99063)); Value Z6_99072 = add(({ Value t241269 = get(m3_99059, NM(133), SITE(152988)); add(t241269, Value((num(d_99068) * sa_99063))); }), Value((o_99070 * ca_99062))); double n3_99073 = ({ double t241270 = (num(j_99067) * 2.0); (t241270 + (less(s2_99069, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_99074 = element(({ const Value t241272 = self; Value t241271 = get(t241272, NM(1297), SITE(152989)); if (!truthy(t241271)) { t241271 = Value(array()); set(t241272, NM(1297), t241271, SITE(152990)); } t241271; }), n3_99073); Value on13_99075 = ({ const bool t241275 = less(hot3_99065, Value(0.1), 1); t241275 ? Value(t241275) : ({ const Value t241274 = ({ const bool t241273 = equal(k_99057, TX(6832)); !t241273 ? Value(t241273) : j_99067; }); !truthy(t241274) ? t241274 : Value(less(s2_99069, Value(0.0), 1)); }); });
if (truthy(({ const Value t241278 = ({ const Value t241276 = on13_99075; !truthy(t241276) ? t241276 : was_99074; }); !truthy(t241278) ? t241278 : Value((({ double t241277 = (X_99071 - num(element(was_99074, 0.0))); Jhypot(t241277, (num(Z6_99072) - num(element(was_99074, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3565), SITE(152991)), SITE(152992)), Value(700.0), 0)) {
(void)({ const Value t241279 = get(self, NM(3565), SITE(152993)); ({ const Value t241280[] = {listed({element(was_99074, 0.0), element(was_99074, 1.0), Value(X_99071), Z6_99072, Value((equal(k_99057, TX(6832)) ? 0.7 : (0.35 + (0.5 * num(hot3_99065))))), Value((equal(k_99057, TX(6832)) ? 2.0 : 0.0))})}; invoke(t241279, NM(2), SITE(152994), t241280, uint32_t(1)); }); });
}
(void)({ Value t241282 = get(self, NM(1297), SITE(152995)); ({ const Value t241281 = listed({Value(X_99071), Z6_99072}); put(t241282, Value(n3_99073), t241281); t241281; }); });
}
} else {
if ((!truthy(on13_99075) || !truthy(was_99074))) {
(void)({ Value t241284 = get(self, NM(1297), SITE(152996)); ({ const Value t241283 = listed({Value(X_99071), Z6_99072}); put(t241284, Value(n3_99073), t241283); t241283; }); });
}
}
}
}
}
if (truthy(({ const Value t241285 = get(self, NM(3571), SITE(152997)); !truthy(t241285) ? t241285 : Value(less(v_99061, Value(3.0), 1)); }))) {
{ Value i_99076 = ({ const Value t241287 = L3_99056; ({ const Value t241288[] = {Value(1.0), Value((80.0 * num(({ const Value t241289[] = {Value((num(v_99061) / 20.0))}; call(G.clamp20_4605, undefined, t241289, uint32_t(1)); })))), dt_99055}; invoke(t241287, NM(2859), SITE(152998), t241288, uint32_t(3)); }); });
for (; truthy(({ const double t241290 = num(i_99076); i_99076 = Value((t241290 - 1.0)); t241290; })); ) {
(void)({ const Value t241291 = L3_99056; ({ const Value t241292[] = {element(get(self, NM(1349), SITE(152999)), 0.0), Value((0.3 + (0.4 * num(({ const Value t241293[] = {({ double t241294 = (num(u_99058) * 60.0); add(Value(t241294), i_99076); })}; call(G.rand_4611, undefined, t241293, uint32_t(1)); }))))), Value(({ Value t241296 = get(m3_99059, NM(2701), SITE(153000)); (num(t241296) * (0.5 + (0.4 * num(({ const Value t241295[] = {add(u_99058, i_99076)}; call(G.rand_4611, undefined, t241295, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t241297[] = {({ double t241298 = (num(u_99058) * 20.0); add(Value(t241298), i_99076); })}; call(G.rand_4611, undefined, t241297, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t241299[] = {i_99076}; call(G.rand_4611, undefined, t241299, uint32_t(1)); })))))}; invoke(t241291, NM(3225), SITE(153001), t241292, uint32_t(5)); }); });
} }
}
if (equal(k_99057, TX(1165))) {
{ Value i_99077 = ({ const Value t241301 = L3_99056; ({ const Value t241302[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_99058)) * 0.32)))), dt_99055}; invoke(t241301, NM(2859), SITE(153002), t241302, uint32_t(3)); }); });
for (; truthy(({ const double t241303 = num(i_99077); i_99077 = Value((t241303 - 1.0)); t241303; })); ) {
(void)({ const Value t241304 = L3_99056; ({ const Value t241305[] = {Value((less(({ const Value t241306[] = {({ double t241307 = (num(u_99058) * 70.0); add(Value(t241307), i_99077); })}; call(G.rand_4611, undefined, t241306, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t241308 = get(m3_99059, NM(7), SITE(153003)); add(t241308, get(C6_99060, NM(1980), SITE(153004))); }), Value((num(get(C6_99060, NM(197), SITE(153005))) * 0.5)), Value((num(v_99061) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t241304, NM(822), SITE(153006), t241305, uint32_t(7)); }); });
} }
}
if ((equal(k_99057, TX(13888)) || equal(k_99057, TX(6832)))) {
{ Value i_99078 = ({ const Value t241310 = L3_99056; ({ const Value t241311[] = {Value(1.0), Value((num(({ const Value t241312[] = {Value((num(v_99061) / 20.0))}; call(G.clamp20_4605, undefined, t241312, uint32_t(1)); })) * 70.0)), dt_99055}; invoke(t241310, NM(2859), SITE(153007), t241311, uint32_t(3)); }); });
for (; truthy(({ const double t241313 = num(i_99078); i_99078 = Value((t241313 - 1.0)); t241313; })); ) {
(void)({ const Value t241314 = L3_99056; ({ const Value t241315[] = {({ Value t241316 = get(m3_99059, NM(7), SITE(153008)); add(t241316, (equal(k_99057, TX(6832)) ? get(C6_99060, NM(582), SITE(153009)) : Value(0.0))); }), Value(0.03), Value((num(v_99061) * (0.5 + (0.4 * num(({ const Value t241317[] = {({ double t241318 = (num(u_99058) * 40.0); add(Value(t241318), i_99078); })}; call(G.rand_4611, undefined, t241317, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t241319[] = {({ double t241320 = (num(u_99058) * 17.0); add(Value(t241320), i_99078); })}; call(G.rand_4611, undefined, t241319, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t241321[] = {i_99078}; call(G.rand_4611, undefined, t241321, uint32_t(1)); })))))}; invoke(t241314, NM(3225), SITE(153010), t241315, uint32_t(5)); }); });
} }
}
return undefined;
}
// bulbs 146750
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99766 = c[0]; Value high4_99767 = c[1]; Value w_99768 = c[2]; Value h4_99769 = c[3]; 
Value v_99770 = ({ Value t243274; t243274 = ({ const Value t243275 = get(get(A3_99766, NM(327), SITE(154940)), NM(3345), SITE(154941)); if (t243275.none()) goto L243273; get(t243275, NM(337), SITE(154942)); }); L243273: t243274; }); Value m3_99771 = get(get(A3_99766, NM(4), SITE(154943)), NM(117), SITE(154944));
if ((!truthy(v_99770) || !truthy(m3_99771))) {
return null;
}
double a2_99772 = 1000000000.0; double b_99773 = (-1000000000.0);
for (Walk t243276(listed({Value(0.86), Value(2.74)})); t243276.next();) { Value u_99774 = t243276.now();
{
Value p_99775 = ({ const Value t243277 = get(A3_99766, NM(1459), SITE(154945)); ({ const Value t243278[] = {add(get(m3_99771, NM(77), SITE(154946)), Value(11.0)), Value((-1.85)), u_99774}; invoke(t243277, NM(853), SITE(154947), t243278, uint32_t(3)); }); }); double x_99776 = ({ Value t243279 = element(p_99775, 0.0); (num(t243279) - num(element(get(A3_99766, NM(832), SITE(154948)), 0.0))); }); double y_99777 = ({ Value t243280 = element(p_99775, 1.0); (num(t243280) - num(element(get(A3_99766, NM(832), SITE(154949)), 1.0))); }); double z_99778 = ({ Value t243281 = element(p_99775, 2.0); (num(t243281) - num(element(get(A3_99766, NM(832), SITE(154950)), 2.0))); }); Value k_99779 = ({ double t243284 = ({ double t243283 = ({ double t243282 = (num(element(v_99770, 3.0)) * x_99776); (t243282 + (num(element(v_99770, 7.0)) * y_99777)); }); (t243283 + (num(element(v_99770, 11.0)) * z_99778)); }); add(Value(t243284), element(v_99770, 15.0)); });
if (less(k_99779, Value(1.0), 0)) {
return null;
}
Value q2_99780 = add(high4_99767, Value(({ double t243288 = ((1.0 - (num(({ double t243287 = ({ double t243286 = ({ double t243285 = (num(element(v_99770, 1.0)) * x_99776); (t243285 + (num(element(v_99770, 5.0)) * y_99777)); }); (t243286 + (num(element(v_99770, 9.0)) * z_99778)); }); add(Value(t243287), element(v_99770, 13.0)); })) / num(k_99779))) / 2.0); (t243288 * (num(h4_99769) - num(high4_99767))); })));
(void)(a2_99772 = Jmin(a2_99772, num(q2_99780)));
(void)(b_99773 = Jmax(b_99773, num(q2_99780)));
}
}
return listed({Value(a2_99772), Value(b_99773)});
}
// remove 147026
Value w16986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_99859 = c[0]; 
if (less(lengthOf(get(G.D8_4661, NM(74), SITE(155117)), SITE(155118)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t243479(({ const Value t243480[] = {id_99859}; call(G.keys3_4659, undefined, t243480, uint32_t(1)); })); t243479.next();) { Value k_99860 = t243479.now();
(void)({ const Value t243481 = global(NM(3614), SITE(155119)); ({ const Value t243482[] = {k_99860}; invoke(t243481, NM(3620), SITE(155120), t243482, uint32_t(1)); }); });
}
(void)({ Value t243486 = G.D8_4661; ({ const Value t243485 = ({ const Value t243483 = get(G.D8_4661, NM(74), SITE(155121)); ({ const Value t243484[] = {Value(function(w16987, "", 1, {id_99859}, 2))}; invoke(t243483, NM(52), SITE(155122), t243484, uint32_t(1)); }); }); set(t243486, NM(74), t243485, SITE(155123)); t243485; }); });
if (equal(get(G.D8_4661, NM(966), SITE(155124)), id_99859)) {
(void)({ Value t243488 = G.D8_4661; ({ const Value t243487 = get(element(get(G.D8_4661, NM(74), SITE(155125)), 0.0), NM(49), SITE(155126)); set(t243488, NM(966), t243487, SITE(155127)); t243487; }); });
}
return ({ const Value t243489 = self; invoke(t243489, NM(31), SITE(155128), nullptr, uint32_t(0)); });
}
// constructor 147143
Value w16998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_99875 = c[0]; Value app_99876 = c[1]; 
(void)({ const Value t243551 = el2_99875; set(self, NM(339), t243551, SITE(155181)); t243551; });
(void)({ const Value t243552 = app_99876; set(self, NM(3602), t243552, SITE(155182)); t243552; });
(void)({ const Value t243553 = TX(13957); set(el2_99875, NM(2407), t243553, SITE(155183)); t243553; });
(void)({ const Value t243554 = get(el2_99875, NM(3621), SITE(155184)); set(self, NM(74), t243554, SITE(155185)); t243554; });
(void)({ const Value t243555 = get(el2_99875, NM(2420), SITE(155186)); set(self, NM(107), t243555, SITE(155187)); t243555; });
(void)({ Value t243557 = get(self, NM(74), SITE(155188)); ({ const Value t243556 = Value(function(w16999, "", 1, {app_99876, self}, 2)); set(t243557, NM(3622), t243556, SITE(155189)); t243556; }); });
(void)({ const Value t243558 = self; invoke(t243558, NM(3623), SITE(155190), nullptr, uint32_t(0)); });
return self;
}
// crossing 147623
Value w17059(const Call& c) { (void)c;     Value g_100058 = c[0]; Value finish2_100059 = c[1]; 
{ double k_100060 = 1.0;
for (; ({ double t244105 = k_100060; less(Value(t244105), lengthOf(g_100058, SITE(155787)), 0); }); (k_100060 = (k_100060 + 1.0))) {
if (less(element(g_100058, k_100060), finish2_100059, 3)) {
return Value((({ double t244108 = (k_100060 - 1.0); (t244108 + ({ double t244107 = (num(finish2_100059) - num(element(g_100058, (k_100060 - 1.0)))); (t244107 / ({ Value t244106 = element(g_100058, k_100060); (num(t244106) - num(element(g_100058, (k_100060 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// up3 148742
Value w17167(const Call& c) { Globals& G = *now_; (void)c;     Value x_100388 = c[0]; Value a2_100389 = c[1]; Value b_100390 = c[2]; 
Value t_100391 = ({ const Value t245627[] = {Value(({ double t245628 = (num(x_100388) - num(a2_100389)); (t245628 / (num(b_100390) - num(a2_100389))); }))}; call(G.lim3_4711, undefined, t245627, uint32_t(1)); });
return Value(({ double t245629 = (num(t_100391) * num(t_100391)); (t245629 * (3.0 - (2.0 * num(t_100391)))); }));
}
// function 148780
Value w17198(const Call& c) { (void)c;     Value e_100428 = c[0]; 
return Value(({ double t245873 = ({ double t245872 = ({ Value t245869 = ({ const Value t245865 = e_100428; ({ const Value t245866[] = {TX(1902)}; invoke(t245865, NM(53), SITE(157368), t245866, uint32_t(1)); }); }); (num(t245869) * num(({ const Value t245867 = e_100428; ({ const Value t245868[] = {Value(0.0), Value(5.0)}; invoke(t245867, NM(394), SITE(157369), t245868, uint32_t(2)); }); }))); }); (t245872 * (0.35 + (0.4 * num(({ const Value t245870 = e_100428; ({ const Value t245871[] = {Value(255.0), Value(310.0)}; invoke(t245870, NM(411), SITE(157370), t245871, uint32_t(2)); }); }))))); }); (t245873 * double(less(get(e_100428, NM(197), SITE(157371)), Value(1700.0), 0))); }));
}
// function 148816
Value w17231(const Call& c) { (void)c;     Value e_100461 = c[0]; 
return Value((({ Value t246124 = ({ const Value t246120 = e_100461; ({ const Value t246121[] = {TX(2089), TX(14133), TX(56)}; invoke(t246120, NM(53), SITE(157494), t246121, uint32_t(3)); }); }); (num(t246124) * num(({ const Value t246122 = e_100461; ({ const Value t246123[] = {Value((-1.0)), Value(4.0)}; invoke(t246122, NM(394), SITE(157495), t246123, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148835
Value w17249(const Call& c) { Globals& G = *now_; (void)c;     Value e_100479 = c[0]; 
return Value(({ double t246234 = ({ Value t246233 = ({ const Value t246232[] = {e_100479, TX(14138), TX(1950), TX(14141), TX(14139)}; call(G.at13_4714, undefined, t246232, uint32_t(5)); }); (num(t246233) * num(get(e_100479, NM(341), SITE(157546)))); }); (t246234 * (equal(get(e_100479, NM(393), SITE(157547)), TX(14141)) ? 0.6 : 1.0)); }));
}
// function 148891
Value w17300(const Call& c) { Globals& G = *now_; (void)c;     Value e_100530 = c[0]; 
return Value((({ Value t246578 = ({ Value t246576 = ({ const Value t246574[] = {e_100530, TX(14154), TX(890), TX(14150), TX(14155)}; call(G.at13_4714, undefined, t246574, uint32_t(5)); }); add(t246576, Value((equal(get(e_100530, NM(78), SITE(157708)), TX(2447)) ? (0.5 * num(({ const Value t246575[] = {e_100530, TX(8310), TX(8259), TX(890), TX(14144)}; call(G.at13_4714, undefined, t246575, uint32_t(5)); }))) : 0.0))); }); (num(t246578) * num(({ const Value t246577[] = {e_100530, Value(1.6), Value(3.5)}; call(G.airy_4719, undefined, t246577, uint32_t(3)); }))); }) * 0.8));
}
// function 148961
Value w17369(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100600 = c.fn->held_()[0]; const Value b_100601 = c.fn->held_()[1];  Value e_100602 = c[0]; 
return ({ const Value t247062[] = {e_100602, a2_100600, b_100601, Value(0.3)}; call(G.hours_4715, undefined, t247062, uint32_t(4)); });
}
// function 149089
Value w17436(const Call& c) { (void)c;     Value e_100674 = c[0]; 
return Value((({ bool t247425 = equal(get(e_100674, NM(393), SITE(158112)), TX(6792)); (double(t247425) * num(({ const Value t247423 = e_100674; ({ const Value t247424[] = {Value(0.0), Value(5.0)}; invoke(t247423, NM(394), SITE(158113), t247424, uint32_t(2)); }); }))); }) * 0.8));
}
// recall 150331
Value w17674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101292 = c[0]; 
(void)({ const Value t250096 = get(self, NM(3783), SITE(160349)); ({ const Value t250097[] = {k_101292}; invoke(t250096, NM(2), SITE(160350), t250097, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3783), SITE(160351)), SITE(160352)), Value(2.0), 1)) {
(void)({ const Value t250098 = get(self, NM(3783), SITE(160353)); invoke(t250098, NM(257), SITE(160354), nullptr, uint32_t(0)); });
}
return undefined;
}
// hush 150402
Value w17684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t250202(({ Arr* t250203 = array(1); spread(t250203, get(self, NM(1382), SITE(160466))); Value{t250203}; })); t250202.next();) { Value v_101327 = t250202.now();
(void)({ const Value t250204 = self; ({ const Value t250205[] = {v_101327, Value(0.15)}; invoke(t250204, NM(940), SITE(160467), t250205, uint32_t(2)); }); });
}
(void)({ const Value t250206 = Value(array()); set(self, NM(463), t250206, SITE(160468)); t250206; });
(void)({ const Value t250207 = self; ({ const Value t250208[] = {Value(0.15)}; invoke(t250207, NM(3787), SITE(160469), t250208, uint32_t(1)); }); });
for (Keys t250209(get(self, NM(304), SITE(160470))); t250209.next();) { Value k_101328 = t250209.now();
(void)({ const Value t250210 = self; ({ const Value t250211[] = {k_101328, Value(0.15)}; invoke(t250210, NM(3800), SITE(160471), t250211, uint32_t(2)); }); });
}
(void)({ const Value t250212 = null; set(self, NM(3784), t250212, SITE(160472)); t250212; });
(void)({ const Value t250213 = null; set(self, NM(119), t250213, SITE(160473)); t250213; });
(void)({ const Value t250214 = get(self, NM(1417), SITE(160474)); invoke(t250214, NM(193), SITE(160475), nullptr, uint32_t(0)); });
(void)({ const Value t250215 = get(self, NM(3786), SITE(160476)); invoke(t250215, NM(193), SITE(160477), nullptr, uint32_t(0)); });
(void)({ const Value t250216 = null; set(self, NM(1297), t250216, SITE(160478)); t250216; });
(void)({ const double t250217 = 0.0; set(self, NM(128), Value(t250217), SITE(160479)); t250217; });
(void)({ Value t250219; t250219 = ({ const Value t250220 = self; const Value t250221 = get(t250220, NM(1977), SITE(160480)); if (t250221.none()) goto L250218; ({ const Value t250222[] = {made(SHAPE(2395), {get(self, NM(147), SITE(160481)), Value(true)})}; call(t250221, t250220, t250222, uint32_t(1)); }); }); L250218: t250219; });
return undefined;
}
// level2 150903
Value w17732(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_101565 = num(c.fn->held_()[0]);  Value spl_101573 = c[0]; 
return Value(({ Value t251077 = ({ const Value t251076[] = {Value(((((-18.0) + (0.7 * (num(spl_101573) - 45.0))) + 8.0) + ear_101565))}; call(G.db2_4747, undefined, t251076, uint32_t(1)); }); (num(t251077) * num(get(self, NM(873), SITE(161324)))); }));
}
// function 151046
Value w17744(const Call& c) { (void)c;   const Value m3_101605 = c.fn->held_()[0];  Value k_101611 = c[0]; 
return element(m3_101605, k_101611);
}
// air 151060
Value w17748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t251169; t251169 = ({ const Value t251170 = get(self, NM(74), SITE(161403)); if (t251170.none()) goto L251168; lengthOf(t251170, SITE(161404)); }); L251168: t251169; }))) {
return null;
}
double t_101618 = ({ Value t251173 = ({ Value t251172 = ({ const Value t251171 = self; invoke(t251171, NM(2062), SITE(161405), nullptr, uint32_t(0)); }); add(t251172, get(self, NM(131), SITE(161406))); }); Jmod(num(t251173), num(get(self, NM(285), SITE(161407)))); }); Value q2_101619 = ({ const Value t251174 = get(self, NM(74), SITE(161408)); ({ const Value t251175[] = {Value(function(w17749, "", 1, {Value(t_101618)}, 2))}; invoke(t251174, NM(1766), SITE(161409), t251175, uint32_t(1)); }); });
return made(SHAPE(2406), {q2_101619, Value(({ double t251176 = (t_101618 - num(get(q2_101619, NM(53), SITE(161410)))); (t251176 - G.GAP3_4763); }))});
}
// sweeps 151893
Value w17891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_102048 = c[0]; 
Value B13_102049 = get(get(self, NM(2052), SITE(162561)), NM(826), SITE(162562));
{ double i_102050 = 0.0;
for (; ({ double t252469 = i_102050; less(Value(t252469), lengthOf(B13_102049, SITE(162563)), 0); }); (void)(i_102050 = (i_102050 + 11.0))) {
if (((less(element(B13_102049, (i_102050 + 9.0)), Value(0.0), 1) && less(element(B13_102049, (i_102050 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t252470 = element(B13_102049, i_102050); (num(t252470) - num(get(m3_102048, NM(7), SITE(162564)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t252473 = i_102050; ({ const double t252472 = ({ double t252471 = (num(get(m3_102048, NM(7), SITE(162565))) - 0.5); (t252471 - (chance() * 0.16)); }); put(B13_102049, Value(t252473), Value(t252472)); t252472; }); });
(void)({ double t252475 = (i_102050 + 1.0); ({ const double t252474 = (0.02 + (chance() * 0.1)); put(B13_102049, Value(t252475), Value(t252474)); t252474; }); });
(void)({ const double t252476 = 3.0; put(B13_102049, Value((i_102050 + 9.0)), Value(t252476)); t252476; });
}
}
} }
return undefined;
}
// mouth2 152448
Value f17927(Value a3_102322, double y2_102323, double d_102324, Value x_102302, Value k_102304, double r_102313) { Globals& G = *now_; 
(void)({ const Value t253265 = x_102302; invoke(t253265, NM(31), SITE(163153), nullptr, uint32_t(0)); });
(void)({ const Value t253266 = x_102302; ({ const Value t253267[] = {a3_102322, Value(y2_102323)}; invoke(t253266, NM(195), SITE(163154), t253267, uint32_t(2)); }); });
(void)({ const Value t253268 = x_102302; ({ const Value t253269[] = {Value(d_102324)}; invoke(t253268, NM(583), SITE(163155), t253269, uint32_t(1)); }); });
(void)({ const Value t253270 = TX(3932); set(x_102302, NM(25), t253270, SITE(163156)); t253270; });
(void)({ const Value t253271 = G.INK8_4792; set(x_102302, NM(173), t253271, SITE(163157)); t253271; });
(void)({ const double t253272 = 1.0; set(x_102302, NM(177), Value(t253272), SITE(163158)); t253272; });
(void)({ const Value t253273 = x_102302; invoke(t253273, NM(174), SITE(163159), nullptr, uint32_t(0)); });
(void)({ const Value t253274 = x_102302; ({ const Value t253275[] = {Value(0.0), Value(((-0.15) * num(k_102304)))}; invoke(t253274, NM(181), SITE(163160), t253275, uint32_t(2)); }); });
(void)({ const Value t253276 = x_102302; ({ const Value t253277[] = {Value(((-0.2) * num(k_102304))), Value(((-r_102313) / 2.0))}; invoke(t253276, NM(180), SITE(163161), t253277, uint32_t(2)); }); });
(void)({ const Value t253278 = x_102302; ({ const Value t253279[] = {Value(((-0.2) * num(k_102304))), Value((r_102313 / 2.0))}; invoke(t253278, NM(180), SITE(163162), t253279, uint32_t(2)); }); });
(void)({ const Value t253280 = x_102302; ({ const Value t253281[] = {Value(0.0), Value((0.15 * num(k_102304)))}; invoke(t253280, NM(180), SITE(163163), t253281, uint32_t(2)); }); });
(void)({ const Value t253282 = x_102302; invoke(t253282, NM(179), SITE(163164), nullptr, uint32_t(0)); });
(void)({ const Value t253283 = x_102302; invoke(t253283, NM(176), SITE(163165), nullptr, uint32_t(0)); });
(void)({ const Value t253284 = x_102302; invoke(t253284, NM(178), SITE(163166), nullptr, uint32_t(0)); });
(void)({ const Value t253285 = TX(14292); set(x_102302, NM(25), t253285, SITE(163167)); t253285; });
(void)({ const Value t253286 = x_102302; invoke(t253286, NM(174), SITE(163168), nullptr, uint32_t(0)); });
(void)({ const Value t253287 = x_102302; ({ const Value t253288[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_102304))), Value((0.15 * num(k_102304))), Value(0.0), Value(0.0), Value(G.TAU66_4790)}; invoke(t253287, NM(175), SITE(163169), t253288, uint32_t(7)); }); });
(void)({ const Value t253289 = x_102302; invoke(t253289, NM(176), SITE(163170), nullptr, uint32_t(0)); });
(void)({ const Value t253290 = x_102302; invoke(t253290, NM(38), SITE(163171), nullptr, uint32_t(0)); });
return undefined;
}
// roofed 152924
Value w17955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t253894; t253894 = ({ const Value t253895 = get(self, NM(3851), SITE(163663)); if (t253895.none()) goto L253893; get(t253895, NM(264), SITE(163664)); }); L253893: t253894; })));
}
// function 153760
Value w18078(const Call& c) { (void)c;     Value p_103170 = c[0]; Value q2_103171 = c[1]; 
return Value(({ Value t255459 = get(p_103170, NM(77), SITE(165064)); (num(t255459) - num(get(q2_103171, NM(77), SITE(165065)))); }));
}
// to 153873
double f18083(Value x_103195, Value goes2_103190) { Globals& G = *now_; 
return (truthy(goes2_103190) ? ({ Value t255506 = ({ const Value t255505[] = {x_103195}; call(G.slip_779, undefined, t255505, uint32_t(1)); }); (num(t255506) * num(get(G.STOP_774, NM(879), SITE(165108)))); }) : 0.0);
}
// settle 154654
Value w18155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103438 = c[0]; Value dt_103439 = c[1]; 
(void)({ const bool t256384 = ((!!truthy(({ Value t256382; t256382 = ({ const Value t256383 = get(self, NM(914), SITE(166085)); if (t256383.none()) goto L256381; get(t256383, NM(447), SITE(166086)); }); L256381: t256382; })) && (std::fabs(num(v_103438)) < 0.3)) && less(get(get(self, NM(914), SITE(166087)), NM(879), SITE(166088)), Value(9.0), 1)); set(self, NM(2888), Value(t256384), SITE(166089)); t256384; });
if (!truthy(get(self, NM(2888), SITE(166090)))) {
{
(void)({ const double t256385 = 0.0; set(self, NM(3873), Value(t256385), SITE(166091)); t256385; });
(void)({ const double t256386 = 0.0; set(self, NM(1125), Value(t256386), SITE(166092)); t256386; });
}
}
{
Value o_103441 = get(self, NM(951), SITE(166093)); Value a2_103442 = ({ Value t256388; t256388 = ({ const Value t256389 = o_103441; if (t256389.none()) goto L256387; get(t256389, NM(120), SITE(166094)); }); L256387: t256388; }); Value V4_103443 = ({ Value t256391; t256391 = ({ const Value t256392 = get(self, NM(896), SITE(166095)); if (t256392.none()) goto L256390; get(t256392, NM(337), SITE(166096)); }); L256390: t256391; });
if (truthy(({ const Value t256396 = ({ const Value t256393 = a2_103442; !truthy(t256393) ? t256393 : V4_103443; }); !truthy(t256396) ? t256396 : ({ const bool t256395 = ({ Value t256394 = get(a2_103442, NM(136), SITE(166097)); !equal(t256394, ({ 0.0; undefined; })); }); t256395 ? Value(t256395) : get(a2_103442, NM(979), SITE(166098)); }); }))) {
{
Value lo_103444 = add(element(V4_103443, 0.0), Value(4.5)); double hi_103445 = (num(element(V4_103443, 1.0)) - 4.5); double d_103446 = (less(get(a2_103442, NM(7), SITE(166102)), lo_103444, 0) ? (num(get(a2_103442, NM(7), SITE(166099))) - num(lo_103444)) : (less(get(a2_103442, NM(7), SITE(166101)), Value(hi_103445), 1) ? (num(get(a2_103442, NM(7), SITE(166100))) - hi_103445) : 0.0));
(void)({ const Value t256400 = ({ const Value t256397[] = {({ Value t256399 = get(self, NM(3873), SITE(166103)); add(t256399, Value(((num(({ const Value t256398[] = {Value(d_103446), Value((-3.0)), Value(3.0)}; call(G.clamp27_4858, undefined, t256398, uint32_t(3)); })) * num(dt_103439)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp27_4858, undefined, t256397, uint32_t(3)); }); set(self, NM(3873), t256400, SITE(166104)); t256400; });
(void)({ const bool t256401 = true; set(self, NM(3877), Value(t256401), SITE(166105)); t256401; });
}
} else {
if (truthy(({ const bool t256402 = !truthy(o_103441); !t256402 ? Value(t256402) : get(self, NM(3877), SITE(166106)); }))) {
{
(void)({ const bool t256403 = false; set(self, NM(3877), Value(t256403), SITE(166107)); t256403; });
(void)({ const double t256404 = 0.0; set(self, NM(3873), Value(t256404), SITE(166108)); t256404; });
}
}
}
}

(void)({ const Value t256406 = (truthy(get(self, NM(2888), SITE(166110))) ? add(({ const Value t256405 = get(self, NM(541), SITE(166109)); truthy(t256405) ? t256405 : Value(0.0); }), dt_103439) : Value(0.0)); set(self, NM(541), t256406, SITE(166111)); t256406; });
(void)({ const Value t256414 = ({ Value t256412 = get(self, NM(859), SITE(166112)); double t256413 = (less(get(self, NM(541), SITE(166117)), Value(0.8), 1) ? (truthy(({ const Value t256411 = ({ const Value t256410 = ({ Value t256408; t256408 = ({ const Value t256409 = get(self, NM(896), SITE(166113)); if (t256409.none()) goto L256407; get(t256409, NM(314), SITE(166114)); }); L256407: t256408; }); !truthy(t256410) ? t256410 : Value(!truthy(get(self, NM(1125), SITE(166115)))); }); !truthy(t256411) ? t256411 : Value((std::fabs(num(get(self, NM(116), SITE(166116)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f18156(t256412, Value(t256413), (truthy(get(self, NM(2888), SITE(166118))) ? 1.3 : 0.9), dt_103439); }); set(self, NM(859), t256414, SITE(166119)); t256414; });
(void)({ const Value t256417 = ({ Value t256415 = get(self, NM(116), SITE(166120)); Value t256416 = get(self, NM(3873), SITE(166121)); f18156(t256415, t256416, (truthy(get(self, NM(2888), SITE(166122))) ? 0.12 : 0.6), dt_103439); }); set(self, NM(116), t256417, SITE(166123)); t256417; });
return undefined;
}
// horn 154684
Value w18158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_103451 = c[0]; 
if (truthy(({ const Value t256424 = ({ const Value t256423 = on13_103451; !truthy(t256423) ? t256423 : Value(!truthy(get(self, NM(2461), SITE(166128)))); }); !truthy(t256424) ? t256424 : get(self, NM(144), SITE(166129)); }))) {
(void)({ Value t256425 = get(self, NM(144), SITE(166130)); f2032(t256425, (truthy(get(self, NM(218), SITE(166131))) ? 1.0 : 0.0)); });
}
(void)({ const bool t256426 = !!truthy(on13_103451); set(self, NM(2461), Value(t256426), SITE(166132)); t256426; });
return undefined;
}
// function 154851
Value w18165(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103509 = c[0]; Value v2_103510 = c[1]; 
return ({ const Value t256774 = get(self, NM(3602), SITE(166548)); ({ const Value t256775[] = {TX(2777), made(SHAPE(1094), {k_103509, v2_103510})}; invoke(t256774, NM(2374), SITE(166549), t256775, uint32_t(2)); }); });
}
// q2 154878
Value f18170(Value text2_103532, Value cls_103533, Value first3_103534, bool rest5_103527, Value n3_103524) { if (missing(first3_103534)) first3_103534 = Value(true); 
return ({ const Value t256838 = global(NM(50), SITE(166626)); ({ const Value t256839[] = {listed({text2_103532, glue({cls_103533, TX(14360), ((rest5_103527 && !equal(({ Value t256841; t256841 = ({ const Value t256842 = n3_103524; if (t256842.none()) goto L256840; get(t256842, NM(158), SITE(166627)); }); L256840: t256841; }), TX(226))) ? TX(14361) : TX(2))})}), made(SHAPE(2487), {first3_103534})}; invoke(t256838, NM(443), SITE(166628), t256839, uint32_t(2)); }); });
}
// name 156279
Value w18320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_104228 = c[0]; 
if (!truthy(code_104228)) {
return TX(2);
}
if (truthy(({ const Value t258685 = code_104228; ({ const Value t258686[] = {TX(1)}; invoke(t258685, NM(292), SITE(168525), t258686, uint32_t(1)); }); }))) {
return ({ const Value t258690 = ({ const Value t258688 = ({ const Value t258687[] = {code_104228}; call(G.codes_4888, undefined, t258687, uint32_t(1)); }); ({ const Value t258689[] = {Value(function(w18321, "", 1, {self}, 2))}; invoke(t258688, NM(16), SITE(168526), t258689, uint32_t(1)); }); }); ({ const Value t258691[] = {TX(14544)}; invoke(t258690, NM(17), SITE(168527), t258691, uint32_t(1)); }); });
}
if (equal(element(code_104228, 0.0), TX(613))) {
return ({ const Value t258698 = ({ Value t258695 = ({ const Value t258692 = self; invoke(t258692, NM(3937), SITE(168528), nullptr, uint32_t(0)); }); element(t258695, num(({ const Value t258693 = code_104228; ({ const Value t258694[] = {Value(1.0)}; invoke(t258693, NM(226), SITE(168529), t258694, uint32_t(1)); }); }))); }); truthy(t258698) ? t258698 : glue({TX(14545), Value((num(({ const Value t258696 = code_104228; ({ const Value t258697[] = {Value(1.0)}; invoke(t258696, NM(226), SITE(168530), t258697, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_104229 = num(element(code_104228, 1.0)); Value d_104230 = element(code_104228, 2.0);
return (truthy(element(listed({TX(14550), TX(14550), TX(14551), TX(14551)}), n3_104229)) ? glue({((n3_104229 < 2.0) ? TX(14546) : TX(14547)), TX(14548), (truthy(Jmod(n3_104229, 2.0)) ? (equal(d_104230, TX(1426)) ? TX(835) : TX(2770)) : (equal(d_104230, TX(1426)) ? TX(12) : TX(9)))}) : glue({TX(14549), Value((n3_104229 + 1.0)), d_104230}));
}
// ask 157426
Value w18434(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14801), TX(14803), TX(14804)}), listed({TX(681), TX(14805), TX(14806)})})});
}
// lines 157442
Value w18440(const Call& c) { (void)c;     Value x_104420 = c[0]; 
return listed({listed({TX(2), TX(14824)}), listed({TX(1446), TX(3020)}), listed({TX(2), TX(14825)}), listed({TX(2), TX(14826)}), listed({TX(2), TX(14827)}), listed({TX(2), TX(14828)}), listed({TX(2), (truthy(get(get(x_104420, NM(196), SITE(168951)), NM(568), SITE(168952))) ? TX(14829) : TX(14830))})});
}
// ask 157546
Value w18469(const Call& c) { (void)c;      
return listed({TX(14978), listed({listed({TX(2499), TX(14979), TX(14980)}), listed({TX(2497), TX(14981), TX(14982)}), listed({TX(3210), TX(14983), TX(14984)}), listed({TX(3010), TX(14985), TX(14986)})})});
}
// none 157573
Value w18480(const Call& c) { (void)c;      
return TX(15017);
}
// tease 157785
Value w18546(const Call& c) { (void)c;      
return TX(15235);
}
// act 157855
Value w18558(const Call& c) { (void)c;     Value x_104530 = c[0]; Value k_104531 = c[1]; Value D10_104532 = c[2]; 
(void)({ const Value t259211 = TX(2441); set(get(get(x_104530, NM(77), SITE(169072)), NM(2047), SITE(169073)), NM(75), t259211, SITE(169074)); t259211; });
(void)({ const double t259212 = 1.0; set(get(x_104530, NM(196), SITE(169075)), NM(2065), Value(t259212), SITE(169076)); t259212; });
(void)({ const Value t259213 = D10_104532; ({ const Value t259214[] = {get(x_104530, NM(77), SITE(169077))}; invoke(t259213, NM(2561), SITE(169078), t259214, uint32_t(1)); }); });
return undefined;
}
// none 157885
Value w18568(const Call& c) { (void)c;     Value x_104544 = c[0]; 
(void)({ const Value t259227 = TX(3010); set(get(get(x_104544, NM(77), SITE(169096)), NM(2047), SITE(169097)), NM(75), t259227, SITE(169098)); t259227; });
return TX(15330);
}
// canHave 158491
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value i_104698 = c[0]; 
return ({ const Value t259389 = ({ const Value t259387 = global(NM(50), SITE(169298)); ({ const Value t259388[] = {G.FAULTS_4974}; invoke(t259387, NM(458), SITE(169299), t259388, uint32_t(1)); }); }); ({ const Value t259390[] = {Value(function(w18687, "", 1, {i_104698}, 2))}; invoke(t259389, NM(52), SITE(169300), t259390, uint32_t(1)); }); });
}
// ofWorth 158843
Value w18777(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104871 = c[0]; Value k_104872 = c[1]; 
return ({ const Value t259703[] = {Value((f5285(car3_104871) * num(k_104872)))}; call(G.round52_4942, undefined, t259703, uint32_t(1)); });
}
// ok 159269
Value w18846(const Call& c) { (void)c;     Value s2_104967 = c[0]; 
return lengthOf(get(s2_104967, NM(1417), SITE(169665)), SITE(169666));
}
// ok 159286
Value w18903(const Call& c) { (void)c;     Value s2_105002 = c[0]; 
return ({ const bool t259956 = ((!truthy(get(s2_105002, NM(2088), SITE(169726))) && !truthy(get(s2_105002, NM(2089), SITE(169727)))) && less(get(s2_105002, NM(2021), SITE(169728)), Value(0.0), 1)); !t259956 ? Value(t259956) : ({ const Value t259954 = get(s2_105002, NM(1417), SITE(169729)); ({ const Value t259955[] = {Value(function(w18904, "", 1, {s2_105002}, 2))}; invoke(t259954, NM(55), SITE(169730), t259955, uint32_t(1)); }); }); });
}
// scene 159846
Value w18976(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105206 = c[0]; Value id_105207 = c[1]; Value t260711 = c[2]; if (t260711.undef()) t260711 = TX(13570); Value k_105208 = t260711; 
(void)({ const Value t260712[] = {s2_105206}; call(G.free2_5129, undefined, t260712, uint32_t(1)); });
(void)({ const Value t260713[] = {({ const Value t260716 = get(s2_105206, NM(2047), SITE(170250)); !truthy(t260716) ? t260716 : Value(equal(({ const Value t260714 = G.TALE_5208; ({ const Value t260715[] = {s2_105206}; invoke(t260714, NM(2051), SITE(170251), t260715, uint32_t(1)); }); }), id_105207)); }), TX(15742)}; call(G.need2_5128, undefined, t260713, uint32_t(2)); });
Value q2_105209 = get(({ const Value t260717 = G.TALE_5208; ({ const Value t260718[] = {s2_105206, id_105207}; invoke(t260717, NM(2052), SITE(170252), t260718, uint32_t(2)); }); }), NM(535), SITE(170253));
if (truthy(q2_105209)) {
{
Value c2_105210 = ({ const Value t260719 = get(q2_105209, NM(2016), SITE(170254)); ({ const Value t260720[] = {Value(function(w18977, "", 1, {k_105208}, 2))}; invoke(t260719, NM(370), SITE(170255), t260720, uint32_t(1)); }); });
(void)({ const Value t260721[] = {c2_105210, TX(15743)}; call(G.need2_5128, undefined, t260721, uint32_t(2)); });
(void)({ const Value t260722[] = {Value(!truthy(get(c2_105210, NM(879), SITE(170256)))), get(c2_105210, NM(879), SITE(170257))}; call(G.need2_5128, undefined, t260722, uint32_t(2)); });
}
}
(void)({ const Value t260723 = G.TALE_5208; ({ const Value t260724[] = {s2_105206, id_105207, k_105208}; invoke(t260723, NM(1966), SITE(170258), t260724, uint32_t(3)); }); });
return undefined;
}
// southern 161127
Value w19063(const Call& c) { (void)c;     Value s2_105403 = c[0]; 
return made(SHAPE(2547), {Value(Jpow(({ Value t261358 = add(get(get(s2_105403, NM(1977), SITE(170805)), NM(2071), SITE(170806)), Value(2.0)); (num(t261358) / num(add(get(get(s2_105403, NM(1977), SITE(170807)), NM(989), SITE(170808)), Value(5.0)))); }), 1.5)), ({ Value t261360 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t261360, ({ const Value t261359 = get(get(s2_105403, NM(1990), SITE(170809)), NM(2185), SITE(170810)); truthy(t261359) ? t261359 : Value(0.0); })); })});
}
// function 161358
Value w19100(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105469 = c.fn->held_()[0];  Value o_105480 = c[0]; Value k_105481 = c[1]; 
return ({ const Value t261608[] = {({ const Value t261609[] = {get(o_105480, NM(1531), SITE(171089))}; call(G.cap3_5015, undefined, t261609, uint32_t(1)); }), listed({TX(15937), k_105481}), made(SHAPE(2553), {get(o_105480, NM(665), SITE(171090)), glue({get(o_105480, NM(37), SITE(171091)), TX(15738), get(o_105480, NM(894), SITE(171092)), TX(15938), ({ const Value t261610[] = {Value(({ Value t261611 = get(o_105480, NM(888), SITE(171093)); (num(t261611) - num(get(o_105480, NM(665), SITE(171094)))); }))}; call(G.money_4941, undefined, t261610, uint32_t(1)); }), TX(15939)}), (less(lengthOf(get(s2_105469, NM(1992), SITE(171095)), SITE(171096)), Value(2.0), 3) ? TX(15733) : TX(2))})}; call(G.ch_5198, undefined, t261608, uint32_t(3)); });
}
// function 161366
Value w19114(const Call& c) { (void)c;     Value x_105500 = c[0]; 
return element(x_105500, 1.0);
}
// function 161388
Value w19116(const Call& c) { (void)c;     Value x_105518 = c[0]; Value y_105519 = c[1]; 
return Value(({ Value t261761 = ({ const Value t261759 = get(y_105519, NM(3987), SITE(171296)); !t261759.none() ? t261759 : Value(1000000000.0); }); (num(t261761) - num(({ const Value t261760 = get(x_105518, NM(3987), SITE(171297)); !t261760.none() ? t261760 : Value(1000000000.0); }))); }));
}
// function 161466
Value w19168(const Call& c) { (void)c;     Value x_105625 = c[0]; 
return get(get(x_105625, NM(581), SITE(171926)), NM(543), SITE(171927));
}
// function 161484
Value w19186(const Call& c) { Globals& G = *now_; (void)c;     Value x_105651 = c[0]; 
return get(element(G.GEAR_5057, x_105651), NM(64), SITE(172001));
}
// f 161587
Value w19247(const Call& c) { (void)c;     Value v_105756 = c[0]; Value t262855 = c[1]; if (t262855.undef()) t262855 = Value(3.0); Value d_105757 = t262855; 
return (looseEqual(v_105756, null) ? TX(3464) : ({ const Value t262856 = v_105756; ({ const Value t262857[] = {d_105757}; invoke(t262856, NM(189), SITE(172354), t262857, uint32_t(1)); }); }));
}
// LIVE 161949
Value w19307(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_5237;
}
// line8 162798
Value f19386(Value P15_106129, Value u2_106130, Value dk_106122, Value x_106111) { Globals& G = *now_; 
if (less(u2_106130, Value(0.0), 2)) {
return undefined;
}
for (Walk t263946(listed({listed({({ const Value t263948 = dk_106122; truthy(t263948) ? t263948 : TX(232); }), Value(6.4)}), listed({({ const Value t263949 = dk_106122; truthy(t263949) ? t263949 : TX(16435); }), Value(4.0)})})); t263946.next();) { const Value t263947 = listOf(t263946.now()); Value c2_106131 = element(t263947, 0.0); Value w_106132 = element(t263947, 1.0);
{
(void)({ const Value t263950 = c2_106131; set(x_106111, NM(173), t263950, SITE(173607)); t263950; });
(void)({ const Value t263951 = w_106132; set(x_106111, NM(177), t263951, SITE(173608)); t263951; });
(void)({ const Value t263952 = x_106111; invoke(t263952, NM(174), SITE(173609), nullptr, uint32_t(0)); });
(void)({ const Value t263953 = x_106111; ({ Arr* t263954 = array(1); spread(t263954, element(P15_106129, 0.0)); const Value t263954r = invoke(t263953, NM(181), SITE(173610), t263954->a, uint32_t(t263954->n)); keep(t263954); t263954r; }); });
(void)({ const Value t263955 = x_106111; ({ const Value t263956[] = {({ const Value t263957[] = {element(element(P15_106129, 0.0), 0.0), element(element(P15_106129, 1.0), 0.0), u2_106130}; call(G.mix18_5240, undefined, t263957, uint32_t(3)); }), ({ const Value t263958[] = {element(element(P15_106129, 0.0), 1.0), element(element(P15_106129, 1.0), 1.0), u2_106130}; call(G.mix18_5240, undefined, t263958, uint32_t(3)); })}; invoke(t263955, NM(180), SITE(173611), t263956, uint32_t(2)); }); });
(void)({ const Value t263959 = x_106111; invoke(t263959, NM(178), SITE(173612), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fits 163177
Value w19453(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_5304;
}
// star2 163461
Value w19494(const Call& c) { Globals& G = *now_; (void)c;     Value p_106322 = c[0]; Value t264365 = c[1]; if (t264365.undef()) t264365 = Value(0.0); Value a2_106323 = t264365; 
double R4_106324 = 0.55;
(void)({ const Value t264366 = p_106322; ({ const Value t264367[] = {Value(0.0), Value(0.0), Value(0.3), TX(241)}; invoke(t264366, NM(137), SITE(173964), t264367, uint32_t(4)); }); });
{ double n3_106325 = 0.0;
for (; (n3_106325 < 9.0); (n3_106325 = (n3_106325 + 1.0))) {
(void)({ const Value t264369 = p_106322; ({ const Value t264370[] = {Value(0.0), Value(0.0), Value(function(w19495, "", 1, {Value(R4_106324)}, 2)), add(Value((({ double t264371 = n3_106325; (t264371 * num(G.TAU72_5282)); }) / 9.0)), a2_106323)}; invoke(t264369, NM(447), SITE(173965), t264370, uint32_t(4)); }); });
} }
(void)({ const Value t264372 = p_106322; ({ const Value t264373[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t264374 = p_106322; ({ const Value t264375[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(7068)}), listed({Value(0.5), TX(6134)}), listed({Value(1.0), TX(1693)})}; invoke(t264374, NM(251), SITE(173966), t264375, uint32_t(7)); }); })}; invoke(t264372, NM(137), SITE(173967), t264373, uint32_t(4)); }); });
{ double n3_106329 = 0.0;
for (; (n3_106329 < 9.0); (n3_106329 = (n3_106329 + 1.0))) {
(void)({ const Value t264377 = p_106322; ({ const Value t264378[] = {Value((std::cos((({ double t264379 = n3_106329; (t264379 * num(G.TAU72_5282)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t264380 = n3_106329; (t264380 * num(G.TAU72_5282)); }) / 9.0)) * 0.16)), Value(0.011), TX(7073), Value(0.0)}; invoke(t264377, NM(137), SITE(173968), t264378, uint32_t(5)); }); });
} }
(void)({ const Value t264381 = p_106322; ({ const Value t264382[] = {Value(0.0), Value(0.0), Value(0.09), TX(1677)}; invoke(t264381, NM(137), SITE(173969), t264382, uint32_t(4)); }); });
(void)({ const Value t264383 = p_106322; ({ const Value t264384[] = {Value(0.0), Value(0.0), Value(0.035), TX(7064)}; invoke(t264383, NM(137), SITE(173970), t264384, uint32_t(4)); }); });
return undefined;
}
// function 163916
Value w19526(const Call& c) { (void)c;     Value c2_106426 = c[0]; 
return ({ const Value t264657 = c2_106426; ({ const Value t264658[] = {TX(3985), Value(function(w19527, "", 1, {c2_106426}, 2))}; invoke(t264657, NM(2272), SITE(174112), t264658, uint32_t(2)); }); });
}
// mine4 164143
Value w19571(const Call& c) { (void)c;     Value a2_106563 = c[0]; Value more7_106564 = c[1]; 
return ({ Obj* t264968 = object(3); copyInto(t264968, a2_106563); t264968->put(NM(261), ({ const Value t264969 = get(a2_106563, NM(261), SITE(174410)); ({ const Value t264970[] = {Value(function(w19572, "", 1, {}, 2))}; invoke(t264969, NM(16), SITE(174411), t264970, uint32_t(1)); }); })); t264968->put(NM(53), Value(function(w19573, "at", 1, {a2_106563, more7_106564}, 2))); Value{t264968}; });
}
// haul2 164177
Value w19579(const Call& c) { (void)c;     Value m3_106587 = c[0]; Value x_106588 = c[1]; Value t_106589 = c[2]; 
return ({ double t264994 = (1.42 + (0.24 * std::sin((num(t_106589) * 7.0)))); f5623(m3_106587, x_106588, Value(t264994), made(SHAPE(985), {Value(1.0), Value((-0.26))})); });
}
// homeOf 164397
Value w19652(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5386;
}
// function 165053
Value w19734(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106851 = c[0]; 
return ({ const Value t265767[] = {p2_106851}; call(G.turbo_1707, undefined, t265767, uint32_t(1)); });
}
// function 165552
Value w19769(const Call& c) { (void)c;   const double o_106948 = num(c.fn->held_()[0]);  Value p_106950 = c[0]; 
(void)({ const Value t266072 = p_106950; ({ const Value t266073[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6019)}; invoke(t266072, NM(152), SITE(175192), t266073, uint32_t(5)); }); });
(void)({ const Value t266074 = p_106950; ({ const Value t266075[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_106948 > 0.5) ? TX(16707) : TX(4271)), Value(0.0)}; invoke(t266074, NM(152), SITE(175193), t266075, uint32_t(6)); }); });
if ((o_106948 > 0.3)) {
{
(void)({ const Value t266076 = p_106950; ({ const Value t266077[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_106948)), Value(0.5)}; invoke(t266076, NM(329), SITE(175194), t266077, uint32_t(6)); }); });
(void)({ const Value t266078 = p_106950; ({ const Value t266079[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_106948)), Value(1.2)}; invoke(t266078, NM(329), SITE(175195), t266079, uint32_t(6)); }); });
}
}
return undefined;
}
// function 166439
Value w19935(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107386 = c[0]; 
(void)({ const Value t267338 = p2_107386; ({ const Value t267339[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4436), G.INK14_5424, Value(0.004)}; invoke(t267338, NM(152), SITE(176027), t267339, uint32_t(7)); }); });
return undefined;
}
// db4 168646
Value w20184(const Call& c) { (void)c;     Value v_108027 = c[0]; 
return Value(Jpow(10.0, (num(v_108027) / 20.0)));
}
// ctx 168753
Value w20191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_108037 = get(self, NM(146), SITE(177187));
return (truthy(({ Value t268813; t268813 = ({ const Value t268814 = s2_108037; if (t268814.none()) goto L268812; const Value t268815 = get(t268814, NM(818), SITE(177190)); if (t268815.none()) goto L268812; call(t268815, t268814, nullptr, uint32_t(0)); }); L268812: t268813; })) ? get(get(s2_108037, NM(197), SITE(177188)), NM(2055), SITE(177189)) : null);
}
// function 168788
Value w20199(const Call& c) { (void)c;   const Value c2_108043 = c.fn->held_()[0]; const Value b_108060 = c.fn->held_()[1];  Value ok2_108061 = c[0]; Value no_108062 = c[1]; 
Value p_108063 = ({ const Value t268889 = c2_108043; ({ const Value t268890[] = {b_108060, ok2_108061, no_108062}; invoke(t268889, NM(3722), SITE(177261), t268890, uint32_t(3)); }); });
(void)({ Value t268892; t268892 = ({ const Value t268893 = p_108063; if (t268893.none()) goto L268891; const Value t268894 = get(t268893, NM(1245), SITE(177262)); if (t268894.none()) goto L268891; ({ const Value t268895[] = {ok2_108061, no_108062}; call(t268894, t268893, t268895, uint32_t(2)); }); }); L268891: t268892; });
return undefined;
}
// function 168791
Value w20200(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_108047 = c.fn->held_()[0];  Value k_108064 = c[0]; 
return ({ const Value t268896[] = {I2_108047, k_108064}; call(G.takes_5546, undefined, t268896, uint32_t(2)); });
}
// function 169299
Value w20270(const Call& c) { (void)c;   const Value V4_108248 = c.fn->held_()[0];  Value q2_108251 = c[0]; 
return made(SHAPE(2639), {get(q2_108251, NM(49), SITE(178084)), ({ const Value t269719 = V4_108248; ({ const Value t269720[] = {get(q2_108251, NM(7), SITE(178085))}; invoke(t269719, NM(108), SITE(178086), t269720, uint32_t(1)); }); }), Value(({ Value t269723 = get(V4_108248, NM(113), SITE(178087)); (num(t269723) - ({ Value t269722 = ({ Value t269721 = get(q2_108251, NM(8), SITE(178088)); add(t269721, get(q2_108251, NM(197), SITE(178089))); }); (num(t269722) * num(get(V4_108248, NM(158), SITE(178090)))); })); })), Value(({ Value t269724 = get(q2_108251, NM(4), SITE(178091)); (num(t269724) * num(get(V4_108248, NM(158), SITE(178092)))); })), Value(({ Value t269725 = get(q2_108251, NM(197), SITE(178093)); (num(t269725) * num(get(V4_108248, NM(158), SITE(178094)))); }))});
}
// layer 169435
Value f20294(Value n3_108351, Value a2_108330, Value live3_108340, Value run9_108319, bool marta_108329, Value c2_108341) { 
if (!truthy(get(a2_108330, NM(2052), SITE(178579)))) {
{
for (Keys t270225(live3_108340); t270225.next();) { Value id_108352 = t270225.now();
if ((equal(element(element(live3_108340, id_108352), 0.0), n3_108351) && !truthy(({ const Value t270227 = ({ const Value t270226 = run9_108319; !truthy(t270226) ? t270226 : Value(marta_108329); }); !truthy(t270227) ? t270227 : Value(equal(id_108352, TX(16950))); })))) {
(void)({ const Value t270228 = element(live3_108340, id_108352); const Value t270229 = element(t270228, Value(1.0)); ({ const Value t270230[] = {c2_108341}; call(t270229, t270228, t270230, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// floor9 169446
Value f20295(Value f3_108353, Value p_108336, Value X_108337, Value V4_108316) { 
return ({ const Value t270231 = p_108336; ({ const Value t270232[] = {({ const Value t270233[] = {Value(0.0)}; call(X_108337, undefined, t270233, uint32_t(1)); }), get(V4_108316, NM(8), SITE(178580)), f3_108353}; invoke(t270231, NM(53), SITE(178581), t270232, uint32_t(3)); }); });
}
Value w20295(const Call& c) { (void)c; const Value p_108336 = c.fn->held_()[0]; const Value X_108337 = c.fn->held_()[1]; const Value V4_108316 = c.fn->held_()[2]; return Value(f20295(c[0], p_108336, X_108337, V4_108316)); }
// function 169815
Value w20377(const Call& c) { (void)c;   const Value step4_108570 = c.fn->held_()[0];  Value q2_108581 = c[0]; 
return Value(equal(get(q2_108581, NM(49), SITE(179122)), step4_108570));
}
// function 172026
Value w20666(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_109664 = num(c.fn->held_()[0]); const Value on13_109663 = c.fn->held_()[1]; const Value T5_109659 = c.fn->held_()[2];  Value p2_109666 = c[0]; 
(void)({ const Value t273572 = p2_109666; ({ const Value t273573[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17295), Value(1.0), Value(0.0), Value(0.006)}; invoke(t273572, NM(152), SITE(181308), t273573, uint32_t(8)); }); });
(void)({ const Value t273574 = p2_109666; ({ const Value t273575[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t273576 = p2_109666; ({ const Value t273577[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17296)}), listed({Value(1.0), TX(17297)})}; invoke(t273576, NM(251), SITE(181309), t273577, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t273574, NM(152), SITE(181310), t273575, uint32_t(8)); }); });
(void)({ const Value t273578 = p2_109666; ({ const Value t273579[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17298), Value(1.0), Value(0.0), Value(0.006)}; invoke(t273578, NM(152), SITE(181311), t273579, uint32_t(8)); }); });
(void)({ const Value t273580 = p2_109666; ({ const Value t273581[] = {TX(17299), Value(0.5), Value((-0.19)), Value(0.15), TX(17300)}; invoke(t273580, NM(147), SITE(181312), t273581, uint32_t(5)); }); });
(void)({ const Value t273582 = p2_109666; ({ const Value t273583[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16888), Value(0.0)}; invoke(t273582, NM(152), SITE(181313), t273583, uint32_t(6)); }); });
(void)({ const Value t273584 = p2_109666; ({ const Value t273585[] = {Value(0.5), Value(0.012), Value(0.016), TX(7086), G.INK18_5677, Value(0.006)}; invoke(t273584, NM(137), SITE(181314), t273585, uint32_t(6)); }); });
double W9_109667 = (0.92 / 4.0); double H6_109668 = (1.06 / 5.0);
{ double i_109676 = 0.0;
for (; ({ double t273587 = i_109676; (t273587 < G.weeksOf_5699); }); (i_109676 = (i_109676 + 1.0))) {
{
double a2_109677 = (0.04 + (Jmod(i_109676, 4.0) * W9_109667)); double b_109678 = ((-0.32) - (double(i32((i_109676 / 4.0)) | i32(0.0)) * H6_109668));
(void)({ const Value t273588 = p2_109666; ({ const Value t273589[] = {Value(a2_109677), Value((b_109678 - H6_109668)), Value(W9_109667), Value(H6_109668), Value(0.0), TX(17301), Value(0.0), Value(0.007)}; invoke(t273588, NM(152), SITE(181315), t273589, uint32_t(8)); }); });
if ((z_109664 > 70.0)) {
(void)({ const Value t273590 = p2_109666; ({ const Value t273591[] = {Value(toStr(Value((i_109676 + 1.0)))), Value((a2_109677 + (W9_109667 / 2.0))), Value(((b_109678 - (H6_109668 * 0.5)) - 0.036)), Value(0.1), TX(17302)}; invoke(t273590, NM(147), SITE(181316), t273591, uint32_t(5)); }); });
}
}
} }
{ Box* i_109679 = box(Value(0.0));
for (bool t273592 = false;; t273592 = true) { if (t273592) { i_109679 = box(i_109679->v); (i_109679->v = Value((num(i_109679->v) + 1.0)));
 } if (!({ Value t273593 = i_109679->v; less(t273593, Value(G.weeksOf_5699), 0); })) break;
{
Value u_109680 = ({ const Value t273594[] = {on13_109663, Value(({ double t273596 = G.RING2_5690; (t273596 + ({ Value t273595 = i_109679->v; (num(t273595) * G.STEP12_5691); })); })), Value(({ double t273599 = ({ double t273598 = G.RING2_5690; (t273598 + ({ Value t273597 = i_109679->v; (num(t273597) * G.STEP12_5691); })); }); (t273599 + (G.STEP12_5691 * 0.92)); }))}; call(G.st2_5681, undefined, t273594, uint32_t(3)); });
if (less(u_109680, Value(0.0), 2)) {
break;
}
double a2_109681 = (0.04 + ((Jmod(num(i_109679->v), 4.0) + 0.5) * W9_109667)); double b_109682 = ((-0.32) - ((double(i32((num(i_109679->v) / 4.0)) | i32(0.0)) + 0.5) * H6_109668)); Value q2_109683 = ({ const Value t273600[] = {Value(function(w20667, "", 1, {Value(reinterpret_cast<uint64_t>(i_109679), 0), Value(a2_109681), Value(b_109682)}, 2))}; call(G.curve5_5695, undefined, t273600, uint32_t(1)); });
Value tip3_109684 = ({ const Value t273601[] = {p2_109666, q2_109683, u_109680, TX(17303), Value(0.017)}; call(G.inked_5694, undefined, t273601, uint32_t(5)); });
if (less(u_109680, Value(1.0), 0)) {
(void)({ const Value t273602 = tip3_109684; set(self, NM(547), t273602, SITE(181317)); t273602; });
}
}
} }
double busy3_109669 = ({ Value t273609 = ({ const Value t273603[] = {on13_109663, Value((G.RING2_5690 - 0.5)), Value((G.RING2_5690 - 0.05))}; call(G.st2_5681, undefined, t273603, uint32_t(3)); }); (num(t273609) * (1.0 - num(({ const Value t273604[] = {on13_109663, Value((({ double t273606 = G.RING2_5690; (t273606 + ({ double t273605 = G.weeksOf_5699; (t273605 * G.STEP12_5691); })); }) + 0.1)), Value((({ double t273608 = G.RING2_5690; (t273608 + ({ double t273607 = G.weeksOf_5699; (t273607 * G.STEP12_5691); })); }) + 0.7))}; call(G.st2_5681, undefined, t273604, uint32_t(3)); })))); }); Value hang2_109670 = listed({Value((1.035 + (0.006 * std::sin((num(T5_109659) * 0.8))))), Value((-0.78))}); Value tip2_109671 = (truthy(({ const Value t273611 = ({ const bool t273610 = (busy3_109669 > 0.0); !t273610 ? Value(t273610) : get(self, NM(547), SITE(181319)); }); !truthy(t273611) ? t273611 : Value(less(on13_109663, Value(G.RING2_5690), 1)); })) ? get(self, NM(547), SITE(181318)) : listed({Value(0.15), Value((-0.42))})); Value A3_109672 = listed({({ const Value t273612[] = {element(hang2_109670, 0.0), element(tip2_109671, 0.0), Value(busy3_109669)}; call(G.mix35_5679, undefined, t273612, uint32_t(3)); }), ({ const Value t273613[] = {element(hang2_109670, 1.0), element(tip2_109671, 1.0), Value(busy3_109669)}; call(G.mix35_5679, undefined, t273613, uint32_t(3)); })}); double l_109673 = 0.3; Value rot_109674 = ({ const Value t273614[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T5_109659) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_109669)}; call(G.mix35_5679, undefined, t273614, uint32_t(3)); }); Value B13_109675 = listed({Value((num(element(A3_109672, 0.0)) - (std::cos(num(rot_109674)) * l_109673))), Value((num(element(A3_109672, 1.0)) - (std::sin(num(rot_109674)) * l_109673)))});
(void)({ const Value t273615 = TX(17304); set(get(p2_109666, NM(7), SITE(181320)), NM(173), t273615, SITE(181321)); t273615; });
(void)({ const double t273616 = 0.008; set(get(p2_109666, NM(7), SITE(181322)), NM(177), Value(t273616), SITE(181323)); t273616; });
(void)({ const Value t273617 = get(p2_109666, NM(7), SITE(181324)); invoke(t273617, NM(174), SITE(181325), nullptr, uint32_t(0)); });
(void)({ const Value t273618 = get(p2_109666, NM(7), SITE(181326)); ({ const Value t273619[] = {Value(0.99), Value(0.0)}; invoke(t273618, NM(181), SITE(181327), t273619, uint32_t(2)); }); });
(void)({ const Value t273620 = get(p2_109666, NM(7), SITE(181328)); ({ Arr* t273621 = array(3); t273621->push(Value(((num(add(Value(0.99), element(B13_109675, 0.0))) / 2.0) + (0.1 * busy3_109669)))); t273621->push(Value(((num(element(B13_109675, 1.0)) / 2.0) - (0.22 * busy3_109669)))); spread(t273621, B13_109675); const Value t273621r = invoke(t273620, NM(227), SITE(181329), t273621->a, uint32_t(t273621->n)); keep(t273621); t273621r; }); });
(void)({ const Value t273622 = get(p2_109666, NM(7), SITE(181330)); invoke(t273622, NM(178), SITE(181331), nullptr, uint32_t(0)); });
(void)({ const Value t273623 = p2_109666; ({ Arr* t273624 = array(3); spread(t273624, B13_109675); t273624->push(Value(function(w20668, "", 1, {Value(l_109673)}, 2))); t273624->push(rot_109674); const Value t273624r = invoke(t273623, NM(447), SITE(181332), t273624->a, uint32_t(t273624->n)); keep(t273624); t273624r; }); });
return undefined;
}
// function 172184
Value w20690(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_109787 = c.fn->held_()[0]; const Value v_109788 = c.fn->held_()[1]; Box* i_109785 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_109782 = c.fn->held_()[3]; const Value r_109786 = c.fn->held_()[4];  Value p_109789 = c[0]; 
return ({ const Value t273880 = p_109789; ({ const Value t273881[] = {u_109787, v_109788, Value(function(w20691, "", 1, {Value(reinterpret_cast<uint64_t>(i_109785), 0), m3_109782, self}, 2)), r_109786}; invoke(t273880, NM(447), SITE(181486), t273881, uint32_t(4)); }); });
}
// function 172202
Value w20698(const Call& c) { (void)c;   const double w_109769 = num(c.fn->held_()[0]); const double h4_109770 = num(c.fn->held_()[1]); const double mouth2_109773 = num(c.fn->held_()[2]); const double rot_109771 = num(c.fn->held_()[3]);  Value p_109802 = c[0]; 
return ({ const Value t273899 = p_109802; ({ const Value t273900[] = {Value(0.0), Value(0.0), Value(function(w20699, "", 1, {Value(w_109769), Value(h4_109770), Value(mouth2_109773)}, 2)), Value(rot_109771)}; invoke(t273899, NM(447), SITE(181494), t273900, uint32_t(4)); }); });
}
// function 172215
Value w20702(const Call& c) { (void)c;   const double w_109769 = num(c.fn->held_()[0]);  Value p_109808 = c[0]; 
(void)({ const Value t273917 = p_109808; ({ const Value t273918[] = {Value((((-w_109769) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17346), Value(0.0062)}; invoke(t273917, NM(231), SITE(181502), t273918, uint32_t(7)); }); });
(void)({ const Value t273919 = p_109808; ({ const Value t273920[] = {Value((((-w_109769) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17347), Value(0.004)}; invoke(t273919, NM(231), SITE(181503), t273920, uint32_t(7)); }); });
return undefined;
}
// line 172593
Value w20754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_109985 = c[0]; 
return Value(({ double t274336 = G.LINE3_5715; (t274336 - (0.018 * std::sin((num(u_109985) * M_PI)))); }));
}
// calendar 172881
Value w20792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110106 = c[0]; 
const Value t274717 = listOf(G.CAL_5736); Value a2_110107 = element(t274717, 0.0); Value y_110108 = element(t274717, 1.0); Value w_110109 = element(t274717, 2.0); Value raced2_110110 = ({ const Value t274718[] = {get(get(self, NM(232), SITE(182103)), NM(2334), SITE(182104))}; construct(global(NM(472), SITE(182105)), t274718, uint32_t(1)); });
(void)({ const Value t274719 = p_110106; ({ const Value t274720[] = {add(a2_110107, Value(0.005)), Value((num(y_110108) - 0.006)), w_110109, Value((1.42 * num(w_110109))), TX(17291), Value(0.0)}; invoke(t274719, NM(152), SITE(182106), t274720, uint32_t(6)); }); });
(void)({ const Value t274721 = p_110106; ({ const Value t274722[] = {a2_110107, y_110108, Value(function(w20793, "", 1, {raced2_110110, self}, 2)), Value(0.0), w_110109}; invoke(t274721, NM(447), SITE(182107), t274722, uint32_t(5)); }); });
{ double n3_110117 = 0.0;
for (; ({ double t274725 = n3_110117; (t274725 < ({ double t274724 = G.WEEKS2_5740; (t274724 - G.LEFT3_5741); })); }); (n3_110117 = (n3_110117 + 1.0))) {
(void)({ const Value t274726 = self; ({ const Value t274727[] = {p_110106, Value(n3_110117), Value(1.0)}; invoke(t274726, NM(485), SITE(182108), t274727, uint32_t(3)); }); });
} }
return undefined;
}
// function 173099
Value w20824(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_110286 = c.fn->held_()[0]; const Value lit7_110287 = c.fn->held_()[1];  Value p2_110288 = c[0]; 
if (!truthy(b_110286)) {
(void)({ const Value t275094 = p2_110288; ({ const Value t275095[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t275094, NM(330), SITE(182336), t275095, uint32_t(4)); }); });
}
(void)({ const Value t275096[] = {p2_110288, Value(0.215), made(SHAPE(283), {Value(toStr(get(get(self, NM(232), SITE(182337)), NM(3219), SITE(182338))))})}; call(G.trophy_5599, undefined, t275096, uint32_t(3)); });
if (less(lit7_110287, Value(0.02), 1)) {
(void)({ const Value t275097 = p2_110288; ({ const Value t275098[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit7_110287)))}; invoke(t275097, NM(329), SITE(182339), t275098, uint32_t(5)); }); });
}
return undefined;
}
// clock 173449
Value w20867(const Call& c) { (void)c;     Value q2_110514 = c[0]; 
return made(SHAPE(2788), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3360), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14223), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4449), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1187), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3980), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3980), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(736), Value((-2.0)), Value(0.7)})}), Value(function(w20868, "back", 1, {}, 2)), Value(function(w20869, "live", 2, {}, 2))});
}
// function 173549
Value w20883(const Call& c) { Globals& G = *now_; (void)c;   const double f3_110549 = num(c.fn->held_()[0]);  Value p2_110550 = c[0]; 
(void)({ const Value t275710 = p2_110550; ({ const Value t275711[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17564), G.INK21_5750, Value(0.004)}; invoke(t275710, NM(152), SITE(182579), t275711, uint32_t(7)); }); });
(void)({ const Value t275712 = p2_110550; ({ const Value t275713[] = {Value(0.25), Value(0.27), Value(function(w20884, "", 1, {}, 2))}; invoke(t275712, NM(447), SITE(182580), t275713, uint32_t(3)); }); });
(void)({ const Value t275714 = p2_110550; ({ const Value t275715[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1687), G.INK21_5750}; invoke(t275714, NM(152), SITE(182581), t275715, uint32_t(6)); }); });
(void)({ const Value t275716 = p2_110550; ({ const Value t275717[] = {Value(0.25), Value(0.21), Value(function(w20886, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t275716, NM(447), SITE(182582), t275717, uint32_t(6)); }); });
(void)({ const Value t275718[] = {p2_110550, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines4_5784, undefined, t275718, uint32_t(5)); });
{ double i_110553 = 0.0;
for (; (i_110553 < 8.0); (i_110553 = (i_110553 + 1.0))) {
if ((!(i_110553 == 2.0) && !(i_110553 == 5.0))) {
(void)({ const Value t275720 = p2_110550; ({ const Value t275721[] = {Value((0.0 + (i_110553 * 0.0625))), Value(0.0), Value(function(w20887, "", 1, {}, 2)), Value((f3_110549 * num(add(Value(0.6), ({ const Value t275722[] = {Value(i_110553), Value(5.0)}; call(G.hash_228, undefined, t275722, uint32_t(2)); })))))}; invoke(t275720, NM(447), SITE(182583), t275721, uint32_t(4)); }); });
}
} }
(void)({ const Value t275723 = p2_110550; ({ const Value t275724[] = {Value(0.25), Value(0.485), Value(0.014), TX(17475), G.INK21_5750, Value(0.004)}; invoke(t275723, NM(137), SITE(182584), t275724, uint32_t(6)); }); });
return undefined;
}
// school 174135
Value w20986(const Call& c) { (void)c;     Value q2_110798 = c[0]; 
return made(SHAPE(2818), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17642), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14183), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(989), Value((-13.0)), Value(0.6)})}), Value(function(w20987, "back", 3, {}, 2)), Value(function(w20989, "live", 2, {}, 2))});
}
// function 174363
Value w21023(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110897 = c.fn->held_()[0];  Value p2_110900 = c[0]; 
double a2_110901 = ({ double t276731 = (0.16 * num(({ const Value t276730[] = {Value((num(t_110897) * 5.0))}; call(G.sin9_5755, undefined, t276730, uint32_t(1)); }))); (t276731 * (less(t_110897, Value(7.0), 0) ? std::exp(((-(num(t_110897) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t276732 = p2_110900; ({ const Value t276733[] = {Value(0.0), Value(0.0), Value(function(w21024, "", 1, {}, 2)), Value(a2_110901)}; invoke(t276732, NM(447), SITE(182965), t276733, uint32_t(4)); }); });
return undefined;
}
// draw 174514
Value w21052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(113), SITE(183127)))) {
(void)({ const Value t276929 = self; invoke(t276929, NM(4095), SITE(183128), nullptr, uint32_t(0)); });
}
Value E2_110981 = get(self, NM(442), SITE(183129)); Value x_110982 = get(self, NM(7), SITE(183130)); Value t_110983 = ({ const Value t276930 = self; invoke(t276930, NM(966), SITE(183131), nullptr, uint32_t(0)); }); Value p_110984 = ({ const Value t276931[] = {x_110982, get(self, NM(1324), SITE(183132))}; construct(G.Pen8_5748, t276931, uint32_t(2)); }); Value at15_110985 = Value(function(w21053, "at15", 1, {p_110984, self}, 2));
(void)({ const Value t276932 = x_110982; ({ const Value t276933[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276932, NM(1069), SITE(183133), t276933, uint32_t(6)); }); });
(void)({ const Value t276934 = x_110982; ({ const Value t276935[] = {get(self, NM(113), SITE(183134)), Value(0.0), Value(0.0)}; invoke(t276934, NM(46), SITE(183135), t276935, uint32_t(3)); }); });
(void)({ const Value t276936[] = {Value(function(w21054, "", 1, {E2_110981, t_110983}, 2))}; call(at15_110985, undefined, t276936, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(663), SITE(183136)), NM(579), SITE(183137)), SITE(183138)))) {
(void)({ const Value t276937[] = {Value(function(w21055, "", 1, {self}, 2))}; call(at15_110985, undefined, t276937, uint32_t(1)); });
}
if (truthy(get(E2_110981, NM(750), SITE(183139)))) {
(void)({ const Value t276938 = self; ({ const Value t276939[] = {get(self, NM(286), SITE(183140)), ({ const Value t276940 = E2_110981; ({ const Value t276941[] = {t_110983}; invoke(t276940, NM(750), SITE(183141), t276941, uint32_t(1)); }); })}; invoke(t276938, NM(272), SITE(183142), t276939, uint32_t(2)); }); });
}
(void)({ const Value t276942 = TX(1916); set(x_110982, NM(235), t276942, SITE(183143)); t276942; });
(void)({ const Value t276943 = x_110982; ({ const Value t276944[] = {get(self, NM(286), SITE(183144)), Value(0.0), Value(0.0)}; invoke(t276943, NM(46), SITE(183145), t276944, uint32_t(3)); }); });
(void)({ const Value t276945 = TX(101); set(x_110982, NM(235), t276945, SITE(183146)); t276945; });
if (truthy(get(E2_110981, NM(499), SITE(183147)))) {
(void)({ const Value t276946[] = {Value(function(w21056, "", 1, {E2_110981, t_110983}, 2))}; call(at15_110985, undefined, t276946, uint32_t(1)); });
}
return undefined;
}
// grass2 174821
Value w21065(const Call& c) { Globals& G = *now_; (void)c;     Value p_111030 = c[0]; Value w_111031 = c[1]; Value y_111032 = c[2]; Value t277006 = c[3]; if (t277006.undef()) t277006 = TX(17008); Value a2_111033 = t277006; Value t277007 = c[4]; if (t277007.undef()) t277007 = TX(17746); Value b_111034 = t277007; Value t277008 = c[5]; if (t277008.undef()) t277008 = Value(60.0); Value n3_111035 = t277008; Value t277009 = c[6]; if (t277009.undef()) t277009 = Value(0.8); Value low9_111036 = t277009; 
(void)({ const Value t277010 = p_111030; ({ const Value t277011[] = {Value((-0.1)), Value((-num(low9_111036))), add(w_111031, Value(0.2)), add(low9_111036, y_111032), ({ const Value t277012 = p_111030; ({ const Value t277013[] = {Value(0.0), y_111032, Value(0.0), Value(((-num(low9_111036)) * 0.7)), listed({Value(0.0), a2_111033}), listed({Value(1.0), b_111034})}; invoke(t277012, NM(251), SITE(183183), t277013, uint32_t(6)); }); }), Value(0.0)}; invoke(t277010, NM(152), SITE(183184), t277011, uint32_t(6)); }); });
{ double i_111037 = 0.0;
for (; less(Value(i_111037), n3_111035, 0); (i_111037 = (i_111037 + 1.0))) {
{
double x_111038 = (num(({ const Value t277015[] = {Value(1.0), Value(i_111037)}; call(G.hash_228, undefined, t277015, uint32_t(2)); })) * num(w_111031)); double q2_111039 = ({ double t277018 = (num(y_111032) - 0.03); (t277018 - ({ Value t277017 = ({ const Value t277016[] = {Value(2.0), Value(i_111037)}; call(G.hash_228, undefined, t277016, uint32_t(2)); }); (num(t277017) * num(add(y_111032, Value((num(low9_111036) * 0.6))))); })); }); double h4_111040 = (0.05 + (0.07 * num(({ const Value t277019[] = {Value(3.0), Value(i_111037)}; call(G.hash_228, undefined, t277019, uint32_t(2)); }))));
(void)({ const Value t277020 = p_111030; ({ const Value t277021[] = {listed({listed({Value(x_111038), Value(q2_111039)}), listed({Value((x_111038 - 0.02)), Value((q2_111039 + h4_111040))})}), (truthy(Jmod(i_111037, 3.0)) ? TX(17747) : TX(17748)), Value(0.012)}; invoke(t277020, NM(198), SITE(183185), t277021, uint32_t(3)); }); });
(void)({ const Value t277022 = p_111030; ({ const Value t277023[] = {listed({listed({Value(x_111038), Value(q2_111039)}), listed({Value((x_111038 + 0.025)), Value((q2_111039 + (h4_111040 * 0.8)))})}), (truthy(Jmod(i_111037, 2.0)) ? TX(17749) : TX(17750)), Value(0.012)}; invoke(t277022, NM(198), SITE(183186), t277023, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 174892
Value w21077(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111105 = c.fn->held_()[0];  Value p2_111106 = c[0]; 

(void)({ const Value t277132 = p2_111106; ({ const Value t277133[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f21078(0.35, t_111105)))}), listed({Value(0.68), Value(((-0.05) + f21078(0.7, t_111105)))}), listed({Value(1.0), Value(((-0.12) + f21078(1.0, t_111105)))}), listed({Value(0.68), Value(((-0.2) + f21078(0.7, t_111105)))}), listed({Value(0.32), Value(((-0.27) + f21078(0.35, t_111105)))}), listed({Value(0.0), Value((-0.32))})}), TX(380), G.INK22_5805, Value(0.012)}; invoke(t277132, NM(236), SITE(183234), t277133, uint32_t(4)); }); });
return undefined;
}
// KITCHEN 174989
Value w21096(const Call& c) { (void)c;     Value t277309 = c[0]; if (t277309.undef()) t277309 = Value(object()); const Value t277310 = t277309; needObject(t277310); Value stop2_111205 = get(t277310, NM(971), SITE(183312)); Value morning_111206 = get(t277310, NM(4103), SITE(183313)); 
return made(SHAPE(2829), {(truthy(morning_111206) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_111206) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_111206) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_111205) ? listed({listed({Value(1.4), TX(4440), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4449), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4449), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4449), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4449), Value((-18.0)), Value(0.7)})})), Value(function(w21097, "back", 3, {morning_111206, stop2_111205}, 2)), Value(function(w21100, "live", 3, {stop2_111205, morning_111206}, 2)), (truthy(morning_111206) ? null : Value(function(w21103, "", 1, {}, 2)))});
}
// function 175042
Value w21105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111228 = c[0]; 
return ({ const Value t277413[] = {p2_111228}; call(G.pegboard_1719, undefined, t277413, uint32_t(1)); });
}
// function 175308
Value w21154(const Call& c) { Globals& G = *now_; (void)c;     Value p_111341 = c[0]; Value w_111342 = c[1]; Value h4_111343 = c[2]; Value q2_111344 = c[3]; 
(void)({ const Value t277759 = p_111341; ({ const Value t277760[] = {Value((-0.1)), Value((-0.2)), add(w_111342, Value(0.2)), add(h4_111343, Value(0.3)), TX(5736), Value(0.0)}; invoke(t277759, NM(152), SITE(183543), t277760, uint32_t(6)); }); });
{ double i_111345 = 0.0;
for (; (i_111345 < 700.0); (i_111345 = (i_111345 + 1.0))) {
(void)({ const Value t277762 = p_111341; ({ const Value t277763[] = {Value((num(({ const Value t277764[] = {Value(1.0), Value(i_111345)}; call(G.hash_228, undefined, t277764, uint32_t(2)); })) * num(w_111342))), Value(((-0.1) + ({ Value t277766 = ({ const Value t277765[] = {Value(2.0), Value(i_111345)}; call(G.hash_228, undefined, t277765, uint32_t(2)); }); (num(t277766) * num(add(h4_111343, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_111345, 2.0)) ? TX(17867) : TX(17868)), Value(0.0)}; invoke(t277762, NM(152), SITE(183544), t277763, uint32_t(6)); }); });
} }
(void)({ const Value t277767 = p_111341; ({ const Value t277768[] = {Value((-0.1)), Value(0.41), add(w_111342, Value(0.2)), Value(0.1), TX(17869), Value(0.0)}; invoke(t277767, NM(152), SITE(183545), t277768, uint32_t(6)); }); });
{ double i_111346 = 0.0;
for (; (i_111346 < 30.0); (i_111346 = (i_111346 + 1.0))) {
(void)({ const Value t277770 = p_111341; ({ const Value t277771[] = {Value((num(({ const Value t277772[] = {Value(i_111346), Value(3.0)}; call(G.hash_228, undefined, t277772, uint32_t(2)); })) * num(w_111342))), Value((0.41 + (0.1 * num(({ const Value t277773[] = {Value(i_111346), Value(4.0)}; call(G.hash_228, undefined, t277773, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5736), Value(0.0)}; invoke(t277770, NM(231), SITE(183546), t277771, uint32_t(6)); }); });
} }
if (truthy(({ const Value t277774 = q2_111344; ({ const Value t277775[] = {TX(3015), TX(204)}; invoke(t277774, NM(4104), SITE(183547), t277775, uint32_t(2)); }); }))) {
(void)({ const Value t277776 = p_111341; ({ const Value t277777[] = {Value((-0.1)), Value(0.13), Value(function(w21155, "", 1, {}, 2)), Value(0.012)}; invoke(t277776, NM(447), SITE(183548), t277777, uint32_t(4)); }); });
} else {
(void)({ const Value t277778 = p_111341; ({ const Value t277779[] = {Value((-0.1)), Value(0.13), Value(function(w21156, "", 1, {}, 2)), Value(0.012)}; invoke(t277778, NM(447), SITE(183549), t277779, uint32_t(4)); }); });
}
(void)({ const Value t277780 = p_111341; ({ const Value t277781[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4066), Value(0.016)}; invoke(t277780, NM(198), SITE(183550), t277781, uint32_t(3)); }); });
(void)({ const Value t277782[] = {p_111341, TX(17870), Value(0.8), Value(0.25), Value(0.11), TX(4066), Value(0.06)}; call(G.hand5_5849, undefined, t277782, uint32_t(7)); });
for (Walk t277783(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t277783.next();) { const Value t277784 = listOf(t277783.now()); Value a2_111354 = element(t277784, 0.0); Value b_111355 = element(t277784, 1.0);
{
(void)({ const Value t277785 = p_111341; ({ const Value t277786[] = {a2_111354, b_111355, Value(0.03), TX(17772), G.INK22_5805, Value(0.003)}; invoke(t277785, NM(137), SITE(183551), t277786, uint32_t(6)); }); });
(void)({ const Value t277787 = p_111341; ({ const Value t277788[] = {a2_111354, b_111355, Value(0.02), TX(17773), Value(0.0)}; invoke(t277787, NM(137), SITE(183552), t277788, uint32_t(5)); }); });
}
}
(void)({ const Value t277789 = p_111341; ({ const Value t277790[] = {Value(1.36), Value(0.6), Value(function(w21157, "", 1, {}, 2))}; invoke(t277789, NM(447), SITE(183553), t277790, uint32_t(3)); }); });
return undefined;
}
// live 176399
Value w21344(const Call& c) { (void)c;     Value p_111864 = c[0]; Value t_111865 = c[1]; Value q3_111866 = c[2]; 
double a2_111867 = (0.1 + (0.32 * Jmod((num(t_111865) * 0.03), 1.6)));
(void)({ const Value t279298 = p_111864; ({ const Value t279299[] = {listed({listed({Value(a2_111867), Value(0.0)}), listed({Value((a2_111867 + 0.05)), Value(0.0)}), listed({Value((a2_111867 + 0.16)), get(q3_111866, NM(215), SITE(184211))}), listed({Value((a2_111867 + 0.11)), get(q3_111866, NM(215), SITE(184212))})}), TX(5953), Value(0.0)}; invoke(t279298, NM(236), SITE(184213), t279299, uint32_t(3)); }); });
return undefined;
}
// live 176447
Value w21355(const Call& c) { Globals& G = *now_; (void)c;     Value p_111897 = c[0]; Value t_111898 = c[1]; Value q3_111899 = c[2]; 
bool off3_111900 = equal(get(q3_111899, NM(946), SITE(184250)), TX(3002)); double b_111901 = (num(({ const Value t279380[] = {q3_111899, Value(1.3)}; call(G.pit2_5852, undefined, t279380, uint32_t(2)); })) - (off3_111900 ? 0.0 : 0.09));
(void)f6285(p_111897, TX(3005), 0.66, Value(b_111901), 1.3, made(SHAPE(2899), {t_111898, (off3_111900 ? TX(976) : TX(2153)), listed({Value(0.16), Value((-0.36))}), (off3_111900 ? Value(function(w21356, "", 2, {t_111898}, 2)) : Value(0.0)), Value(1.0), ({ const Value t279381 = q3_111899; ({ const Value t279382[] = {TX(3005), t_111898}; invoke(t279381, NM(2343), SITE(184251), t279382, uint32_t(2)); }); }), (off3_111900 ? TX(2) : TX(2770)), Value((off3_111900 ? 1.0 : (-0.5))), TX(4693)}));
if (!off3_111900) {
(void)({ const Value t279383[] = {p_111897, Value(0.69), Value((b_111901 + 0.245)), Value(1.32), t_111898, Value(1.0)}; call(G.helmet2_5863, undefined, t279383, uint32_t(6)); });
}
(void)({ const Value t279384[] = {p_111897, t_111898, Value(1.7), get(q3_111899, NM(215), SITE(184252)), Value(40.0)}; call(G.drops_5827, undefined, t279384, uint32_t(5)); });
return undefined;
}
// what 176645
Value w21403(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112044 = c[0]; 
return ({ const Value t279689 = p2_112044; ({ const Value t279690[] = {TX(18193), TX(18194), G.INK22_5805, Value(0.004)}; invoke(t279689, NM(232), SITE(184402), t279690, uint32_t(4)); }); });
}
// function 176780
Value w21427(const Call& c) { Globals& G = *now_; (void)c;     Value p_112118 = c[0]; Value w_112119 = c[1]; Value h4_112120 = c[2]; 
(void)({ const Value t279889[] = {p_112118, w_112119, h4_112120, made(SHAPE(2761), {Value(0.4)})}; call(G.FAR13_5856, undefined, t279889, uint32_t(4)); });
for (Walk t279890(listed({listed({TX(2930), Value(0.1), made(SHAPE(577), {TX(997)})}), listed({TX(3359), Value(0.3), made(SHAPE(1856), {TX(18220), TX(18221), TX(18222)})}), listed({TX(2931), Value(0.5), made(SHAPE(577), {TX(997)})}), listed({TX(14846), Value(0.7), made(SHAPE(166), {Value(0.86)})}), listed({TX(3359), Value(0.87), made(SHAPE(2909), {TX(18223), TX(18224), TX(16820), Value(1.0), Value(0.7)})}), listed({TX(14587), Value(1.05), made(SHAPE(577), {TX(4734)})}), listed({TX(3359), Value(1.23), made(SHAPE(424), {TX(18225), TX(18226), TX(18227), TX(17656)})}), listed({TX(14752), Value(1.41), Value(object())}), listed({TX(3018), Value(1.6), made(SHAPE(577), {TX(997)})}), listed({TX(3359), Value(1.8), made(SHAPE(2910), {TX(18228), TX(18229), Value(1.0), TX(17479)})}), listed({TX(3359), Value(2.0), made(SHAPE(1856), {TX(18230), TX(18231), TX(4514)})})})); t279890.next();) { const Value t279891 = listOf(t279890.now()); Value who4_112121 = element(t279891, 0.0); Value a2_112122 = element(t279891, 1.0); Value o_112123 = element(t279891, 2.0);
(void)({ const Value t279892 = p_112118; ({ const Value t279893[] = {a2_112122, Value((num(h4_112120) * 0.225)), Value(function(w21428, "", 1, {who4_112121, a2_112122, o_112123}, 2)), Value(0.0), Value(0.235)}; invoke(t279892, NM(447), SITE(184492), t279893, uint32_t(5)); }); });
}
(void)({ const Value t279894 = p_112118; ({ const Value t279895[] = {Value((-0.1)), Value((num(h4_112120) * 0.2)), add(w_112119, Value(0.2)), Value((num(h4_112120) * 0.4)), TX(18232), Value(0.0)}; invoke(t279894, NM(152), SITE(184493), t279895, uint32_t(6)); }); });
(void)({ const Value t279896 = p_112118; ({ const Value t279897[] = {Value((-0.1)), Value((num(h4_112120) * 0.2)), add(w_112119, Value(0.2)), Value((num(h4_112120) * 0.12)), TX(17483), Value(0.0)}; invoke(t279896, NM(152), SITE(184494), t279897, uint32_t(6)); }); });
return undefined;
}
// constructor 176960
Value w21468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_112245 = c[0]; Value name_112246 = c[1]; Value t280151 = c[2]; if (t280151.undef()) t280151 = Value(0.62); Value high4_112247 = t280151; 
(void)({ const Value t280152[] = {app_112245, name_112246, Value(array())}; superCall(self, c.fn, t280152, uint32_t(3), fresh); });
(void)({ const Value t280153 = high4_112247; set(self, NM(444), t280153, SITE(184617)); t280153; });
(void)({ const Value t280154 = made(SHAPE(2920), {Value(0.0), Value(array())}); set(self, NM(663), t280154, SITE(184618)); t280154; });
(void)({ const double t280155 = 0.0; set(self, NM(147), Value(t280155), SITE(184619)); t280155; });
return self;
}
// act 177037
Value w21482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_112268 = c[0]; Value t_112269 = c[1]; Value who4_112270 = c[2]; Value a2_112271 = c[3]; Value t280249 = c[4]; if (t280249.undef()) t280249 = Value(object()); Value o_112272 = t280249; Value t280250 = c[5]; if (t280250.undef()) t280250 = Value(0.0); Value y_112273 = t280250; 
if ((!truthy(get(o_112272, NM(1733), SITE(184713))) && !truthy(({ const Value t280251 = self; ({ const Value t280252[] = {who4_112270}; invoke(t280251, NM(57), SITE(184714), t280252, uint32_t(1)); }); })))) {
return null;
}
Value on13_112274 = ({ const Value t280253 = self; ({ const Value t280254[] = {who4_112270, t_112269}; invoke(t280253, NM(2343), SITE(184715), t280254, uint32_t(2)); }); });
Value x_112275 = a2_112271; Value go4_112276 = Value(object());
if (truthy(({ const bool t280260 = ({ Value t280255 = get(o_112272, NM(1668), SITE(184716)); !equal(t280255, ({ 0.0; undefined; })); }); !t280260 ? Value(t280260) : ({ Value t280257; t280257 = ({ const Value t280258 = get(self, NM(145), SITE(184717)); if (t280258.none()) goto L280256; ({ const Value t280259[] = {who4_112270}; invoke(t280258, NM(57), SITE(184718), t280259, uint32_t(1)); }); }); L280256: t280257; }); }))) {
} else {
if ((({ Value t280261 = get(o_112272, NM(1668), SITE(184719)); !equal(t280261, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1720), SITE(184720))))) {
{
Value f3_112281 = element(get(self, NM(475), SITE(184721)), who4_112270);
if (equal(f3_112281, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(541), SITE(184722)))) {
{
Value u_112282 = ({ const Value t280262[] = {Value(((num(t_112269) - num(f3_112281)) / 2.2))}; call(G.clamp53_5806, undefined, t280262, uint32_t(1)); }); double v_112283 = (1.0 - Jpow((1.0 - num(u_112282)), 2.0));
(void)(x_112275 = ({ const Value t280263[] = {get(o_112272, NM(1668), SITE(184723)), a2_112271, Value(v_112283)}; call(G.mix39_5807, undefined, t280263, uint32_t(3)); }));
if ((less(u_112282, Value(1.0), 0) && !truthy(get(o_112272, NM(567), SITE(184724))))) {
(void)(go4_112276 = made(SHAPE(2922), {Value(({ double t280264 = (num(x_112275) * 4.8); (t280264 * Jsign((num(a2_112271) - num(get(o_112272, NM(1668), SITE(184725)))))); })), Value((truthy(get(o_112272, NM(57), SITE(184726))) ? 1.0 : 0.0)), Value(Jsign((num(a2_112271) - num(get(o_112272, NM(1668), SITE(184727))))))}));
}
}
}
}
} else {
if (({ Value t280265 = get(o_112272, NM(1668), SITE(184728)); !equal(t280265, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_112277 = ({ Value t280267; t280267 = ({ const Value t280268 = get(self, NM(4106), SITE(184729)); if (t280268.none()) goto L280266; element(t280268, who4_112270); }); L280266: t280267; }); Value own9_112278 = element(G.DOES_5868, does_112277); Value pose3_112279 = (truthy(does_112277) ? ({ const Value t280272 = ({ Value t280270; t280270 = ({ const Value t280271 = own9_112278; if (t280271.none()) goto L280269; get(t280271, NM(138), SITE(184730)); }); L280269: t280270; }); truthy(t280272) ? t280272 : does_112277; }) : (truthy(on13_112274) ? ({ const Value t280275 = ({ const Value t280274 = get(o_112272, NM(994), SITE(184731)); truthy(t280274) ? t280274 : ({ Value t280273 = G.SAY6_5867; element(t280273, get(o_112272, NM(138), SITE(184732))); }); }); truthy(t280275) ? t280275 : (truthy(get(o_112272, NM(567), SITE(184733))) ? TX(1066) : TX(62)); }) : get(o_112272, NM(138), SITE(184734)))); Value q2_112280 = ({ Obj* t280276 = object(7); copyInto(t280276, ({ const Value t280277[] = {who4_112270}; call(G.LOOK7_5812, undefined, t280277, uint32_t(1)); })); copyInto(t280276, o_112272); copyInto(t280276, (truthy(get(o_112272, NM(1076), SITE(184735))) ? made(SHAPE(2923), {Value(0.0), TX(18263), Value(0.0)}) : Value(0.0))); t280276->put(NM(138), pose3_112279); t280276->put(NM(147), add(t_112269, Value((num(lengthOf(who4_112270, SITE(184736))) * 1.7)))); copyInto(t280276, own9_112278); copyInto(t280276, go4_112276); Value{t280276}; });
if (truthy(({ const Value t280278 = on13_112274; !truthy(t280278) ? t280278 : Value(equal(get(o_112272, NM(138), SITE(184737)), TX(1065))); }))) {
(void)({ const double t280279 = 0.0; set(q2_112280, NM(57), Value(t280279), SITE(184738)); t280279; });
}
if (truthy(get(o_112272, NM(571), SITE(184739)))) {
(void)({ const Value t280280 = p_112268; ({ const Value t280281[] = {x_112275, Value(0.3), Value(0.3), Value(0.04)}; invoke(t280280, NM(330), SITE(184740), t280281, uint32_t(4)); }); });
}
(void)({ const Value t280282[] = {p_112268, x_112275, who4_112270, q2_112280, ({ const Value t280283 = y_112273; truthy(t280283) ? t280283 : Value((truthy(get(o_112272, NM(571), SITE(184741))) ? 0.001 : 0.0)); })}; call(G.man2_5760, undefined, t280282, uint32_t(5)); });
if (truthy(get(o_112272, NM(1076), SITE(184742)))) {
(void)({ const Value t280284[] = {p_112268, x_112275, y_112273, Value(function(w21483, "", 2, {o_112272}, 2))}; call(G.px2_5632, undefined, t280284, uint32_t(4)); });
}
return x_112275;
}
// constructor 177159
Value w21493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_112324 = c[0]; Value app_112325 = c[1]; 
(void)({ const Value t280415 = el2_112324; set(self, NM(339), t280415, SITE(184876)); t280415; });
(void)({ const Value t280416 = app_112325; set(self, NM(3602), t280416, SITE(184877)); t280416; });
Value h4_112326 = get(app_112325, NM(245), SITE(184878)); Value b_112327 = ({ const Value t280419 = ({ const Value t280417 = global(NM(5), SITE(184879)); ({ const Value t280418[] = {TX(17044)}; invoke(t280417, NM(39), SITE(184880), t280418, uint32_t(1)); }); }); set(self, NM(107), t280419, SITE(184881)); t280419; });
(void)({ const Value t280420 = h4_112326; set(self, NM(197), t280420, SITE(184882)); t280420; });
(void)({ const Value t280421 = TX(18264); set(b_112327, NM(2403), t280421, SITE(184883)); t280421; });
(void)({ const Value t280422 = TX(18265); set(b_112327, NM(2407), t280422, SITE(184884)); t280422; });
(void)({ const Value t280424 = ({ const Value t280423[] = {app_112325, TX(18266), Value(0.62)}; construct(G.StoryArt_5870, t280423, uint32_t(3)); }); set(self, NM(1419), t280424, SITE(184885)); t280424; });
(void)({ const double t280425 = (-1.0); set(get(get(self, NM(1419), SITE(184886)), NM(107), SITE(184887)), NM(4111), Value(t280425), SITE(184888)); t280425; });
(void)({ const Value t280426 = b_112327; ({ const Value t280427[] = {get(get(self, NM(1419), SITE(184889)), NM(107), SITE(184890))}; invoke(t280426, NM(2402), SITE(184891), t280427, uint32_t(1)); }); });
(void)({ const Value t280429 = ({ const Value t280428[] = {app_112325, TX(18267), Value(0.4)}; construct(G.StoryArt_5870, t280428, uint32_t(3)); }); set(self, NM(3904), t280429, SITE(184892)); t280429; });
(void)({ const bool t280430 = true; set(get(self, NM(3904), SITE(184893)), NM(1720), Value(t280430), SITE(184894)); t280430; });
(void)({ const Value t280433 = ({ const Value t280431 = b_112327; ({ const Value t280432[] = {TX(13547)}; invoke(t280431, NM(2425), SITE(184895), t280432, uint32_t(1)); }); }); set(self, NM(2002), t280433, SITE(184896)); t280433; });
(void)({ const Value t280436 = ({ const Value t280434 = b_112327; ({ const Value t280435[] = {TX(18268)}; invoke(t280434, NM(2425), SITE(184897), t280435, uint32_t(1)); }); }); set(self, NM(2151), t280436, SITE(184898)); t280436; });
(void)({ const Value t280439 = ({ const Value t280437 = b_112327; ({ const Value t280438[] = {TX(18269)}; invoke(t280437, NM(2425), SITE(184899), t280438, uint32_t(1)); }); }); set(self, NM(203), t280439, SITE(184900)); t280439; });
(void)({ const Value t280442 = ({ const Value t280440 = b_112327; ({ const Value t280441[] = {TX(18270)}; invoke(t280440, NM(2425), SITE(184901), t280441, uint32_t(1)); }); }); set(self, NM(7), t280442, SITE(184902)); t280442; });
(void)({ const Value t280443 = b_112327; ({ const Value t280444[] = {TX(4449), Value(function(w21494, "", 1, {self}, 2))}; invoke(t280443, NM(2410), SITE(184903), t280444, uint32_t(2)); }); });
return self;
}
// function 177669
Value w21574(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_112448 = c.fn->held_()[0];   
if (({ Value t281156 = get(self, NM(126), SITE(185678)); equal(t281156, get(own9_112448, NM(49), SITE(185679))); })) {
{
(void)({ const Value t281157 = self; invoke(t281157, NM(2166), SITE(185680), nullptr, uint32_t(0)); });
(void)({ const Value t281158 = self; ({ const Value t281159[] = {listed({TX(2949), get(own9_112448, NM(49), SITE(185681))})}; invoke(t281158, NM(949), SITE(185682), t281159, uint32_t(1)); }); });
}
}
return undefined;
}
// chips 177998
Value w21680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_112704 = c[0]; 
return glue({TX(18523), ({ const Value t282011 = ({ const Value t282009 = l_112704; ({ const Value t282010[] = {Value(function(w21681, "", 1, {}, 2))}; invoke(t282009, NM(16), SITE(186594), t282010, uint32_t(1)); }); }); ({ const Value t282012[] = {TX(2)}; invoke(t282011, NM(17), SITE(186595), t282012, uint32_t(1)); }); }), TX(2740)});
}
// boxNow 179164
Value w21824(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5921, NM(1047), SITE(187663)), TX(38)) ? ({ const Value t283119 = get(G.S36_5921, NM(2422), SITE(187658)); truthy(t283119) ? t283119 : Value(Jmax(1.0, num(get(get(G.S36_5921, NM(2383), SITE(187659)), NM(107), SITE(187660))))); }) : get(get(G.S36_5921, NM(2383), SITE(187661)), NM(107), SITE(187662)));
}
// togThree 179719
Value w21924(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_5921, NM(337), SITE(188077)), TX(2832)) && !equal(get(G.S36_5921, NM(337), SITE(188078)), TX(38)))) {
return undefined;
}
if (truthy(({ const bool t283532 = equal(get(G.S36_5921, NM(337), SITE(188079)), TX(2832)); !t283532 ? Value(t283532) : call(G.stands4_6022, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6029, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t283533 = G.tour_6167; ({ const Value t283534[] = {Value(!truthy(get(get(G.tour_6167, NM(194), SITE(188080)), NM(1750), SITE(188081))))}; invoke(t283533, NM(905), SITE(188082), t283534, uint32_t(1)); }); });
(void)f6364();
return undefined;
}
// function 179943
Value w21990(const Call& c) { Globals& G = *now_; (void)c;     const Value t283878 = listOf(c[0]); Value n3_113115 = element(t283878, 0.0); 
Value c2_113116 = add(TX(613), n3_113115); Value d_113117 = ({ const Value t283879[] = {c2_113116}; call(G.doing_6139, undefined, t283879, uint32_t(1)); });
return glue({TX(18946), c2_113116, TX(4881), (equal(G.chosen_6137, c2_113116) ? TX(2461) : TX(2)), TX(18947), ({ const Value t283882 = ({ const Value t283880 = G.pad2_6192; ({ const Value t283881[] = {c2_113116}; invoke(t283880, NM(64), SITE(188451), t283881, uint32_t(1)); }); }); ({ const Value t283883[] = {TX(18948), TX(2)}; invoke(t283882, NM(1561), SITE(188452), t283883, uint32_t(2)); }); }), TX(18949), ({ const Value t283888 = ({ const Value t283886 = ({ const Value t283884 = d_113117; ({ const Value t283885[] = {Value(function(w21991, "", 1, {}, 2))}; invoke(t283884, NM(16), SITE(188453), t283885, uint32_t(1)); }); }); ({ const Value t283887[] = {TX(2726)}; invoke(t283886, NM(17), SITE(188454), t283887, uint32_t(1)); }); }); truthy(t283888) ? t283888 : TX(18950); }), TX(18443)});
}
// function 180318
Value w22065(const Call& c) { (void)c;     Value e_113202 = c[0]; 
if (truthy(get(get(get(e_113202, NM(3624), SITE(188878)), NM(2418), SITE(188879)), NM(945), SITE(188880)))) {
(void)f6368(get(get(get(e_113202, NM(3624), SITE(188881)), NM(2418), SITE(188882)), NM(945), SITE(188883)), undefined);
}
return undefined;
}
// turn 180517
Value w22102(const Call& c) { Globals& G = *now_; (void)c;     Value v_113228 = c[0]; 
return ({ const Value t284473 = G.host3_5902; ({ const Value t284474[] = {TX(1199), made(SHAPE(67), {v_113228})}; invoke(t284473, NM(2374), SITE(188961), t284474, uint32_t(2)); }); });
}
// function 180662
Value w22149(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6045, undefined, nullptr, uint32_t(0));
}
// back 180709
Value w22170(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.hello_6115)) {
return ({ const Value t284668 = G.hello_6115; ({ const Value t284669[] = {Value((-1.0))}; invoke(t284668, NM(380), SITE(189093), t284669, uint32_t(1)); }); });
}
if ((!truthy(get(G.S36_5921, NM(2393), SITE(189094))) && !truthy(G.sheet9_6118))) {
return undefined;
}
if (truthy(G.sheet9_6118)) {
(void)f6361(G.sheet9_6118, undefined);
} else {
if (truthy(call(G.open9_6178, undefined, nullptr, uint32_t(0)))) {
(void)f6338(false);
} else {
if (truthy(call(G.ended_5963, undefined, nullptr, uint32_t(0)))) {
return ({ f6338(true); (({ const Value t284670[] = {call(G.first2_6185, undefined, nullptr, uint32_t(0))}; call(G.point_6183, undefined, t284670, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t284672 = equal(get(G.S36_5921, NM(337), SITE(189095)), TX(4843)); !t284672 ? Value(t284672) : ({ const Value t284671 = G.career_6176; invoke(t284671, NM(562), SITE(189096), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t284673[] = {call(G.first2_6185, undefined, nullptr, uint32_t(0))}; call(G.point_6183, undefined, t284673, uint32_t(1)); });
} else {
(void)f6368(get(G.S36_5921, NM(1047), SITE(189097)), undefined);
}
}
}
}
(void)({ const Value t284674[] = {null}; call(G.point_6183, undefined, t284674, uint32_t(1)); });
return undefined;
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f18, "roadshape.js:67 h4"},
{(const void*)w206, "germanyview.js:113 function"},
{(const void*)w223, "germanydom.js:26 function"},
{(const void*)f391, "road.js:36 even"},
{(const void*)w395, "road.js:38 function"},
{(const void*)f550, "figure.js:153 hand7"},
{(const void*)f560, "figure.js:158 bone0"},
{(const void*)w581, "figure.js:200 function"},
{(const void*)w666, "figure.js:215 crate"},
{(const void*)w703, "fauna.js:195 function"},
{(const void*)w727, "fauna.js:294 function"},
{(const void*)w744, "wildkin.js:56 function"},
{(const void*)f747, "wildkin.js:94 iguana"}, {(const void*)w747, "wildkin.js:94 iguana"},
{(const void*)w772, "nature.js:22 function"},
{(const void*)f850, "roadstop.js:32 boxes"},
{(const void*)f865, "roadstop.js:45 go4"}, {(const void*)w865, "roadstop.js:45 go4"},
{(const void*)w1124, "stationlocal.js:162 function"},
{(const void*)w1129, "stationlocal.js:163 function"},
{(const void*)w1393, "stationmoonrest.js:35 function"},
{(const void*)w1595, "bodylight.js:30 function"},
{(const void*)w1648, "carart.js:1236 lineTo"},
{(const void*)w1745, "carart.js:1478 function"},
{(const void*)f1772, "clouds.js:53 recipe"},
{(const void*)w1888, "groundwork.js:26 function"},
{(const void*)f2043, "roadview.js:257 cirrus"},
{(const void*)f2075, "roadview.js:383 band6"},
{(const void*)f2184, "roadview.js:562 littles13"},
{(const void*)f2256, "roadview.js:702 wallY"},
{(const void*)f2268, "roadview.js:725 txt"}, {(const void*)w2268, "roadview.js:725 txt"},
{(const void*)w2347, "roadview.js:215 get"},
{(const void*)w2381, "roadview.js:304 draw"},
{(const void*)f2438, "roadview.js:865 drawAhead"},
{(const void*)w2454, "roadview.js:881 function"},
{(const void*)f2524, "nevadaview.js:116 path4"},
{(const void*)f2656, "nevadacanyon.js:55 flush2"},
{(const void*)w2668, "nevadacity.js:132 function"},
{(const void*)w2680, "nevadacity.js:154 function"},
{(const void*)w2701, "africahouses.js:23 tinhouse"},
{(const void*)f2702, "africahouses.js:24 q2"},
{(const void*)f2754, "africaview.js:126 part2"},
{(const void*)w2759, "africaview.js:134 function"},
{(const void*)w2892, "asiaplaces.js:51 function"},
{(const void*)f2904, "asiaplaces.js:71 r"},
{(const void*)f3012, "floridaview.js:115 groves3"},
{(const void*)f3273, "mooncity.js:179 y"},
{(const void*)f3338, "moonsky.js:10 bent"},
{(const void*)f3504, "japankit.js:170 wood4"},
{(const void*)f3514, "japankit.js:176 there2"},
{(const void*)w3604, "japantokyo.js:176 function"},
{(const void*)f3653, "japantowns.js:22 gate2"},
{(const void*)f3756, "coarse.js:12 plot2"},
{(const void*)f3852, "bridges.js:30 q2"},
{(const void*)w3888, "earth.js:40 function"},
{(const void*)w3926, "earth.js:77 function"},
{(const void*)w3979, "roofs.js:111 function"},
{(const void*)w4015, "portal.js:33 at15"},
{(const void*)f4194, "stop.js:35 dim15"},
{(const void*)w4220, "form3.js:35 function"},
{(const void*)w4356, "houses.js:13 function"},
{(const void*)w4388, "houses.js:42 function"},
{(const void*)f4392, "houses.js:46 island"},
{(const void*)w4468, "meet.js:44 function"},
{(const void*)f4490, "meet.js:82 dim15"},
{(const void*)f4545, "tokyo.js:31 deck2"},
{(const void*)f4592, "wetland.js:14 q2"},
{(const void*)w4596, "wetland.js:17 function"},
{(const void*)f4688, "solid.js:37 Y"},
{(const void*)w4727, "solid.js:65 function"},
{(const void*)f4879, "traffic.js:336 tail2"},
{(const void*)f4903, "traffic.js:590 suited"},
{(const void*)f5004, "scene.js:113 rolled"},
{(const void*)w5063, "ground.js:29 function"},
{(const void*)f5119, "builder.js:62 fell"}, {(const void*)w5119, "builder.js:62 fell"},
{(const void*)w5168, "builder.js:15 function"},
{(const void*)f5176, "builder.js:21 keepOld"},
{(const void*)w5305, "career.js:350 function"},
{(const void*)f5331, "career.js:396 listing"},
{(const void*)f5468, "career.js:896 without4"},
{(const void*)w5551, "shoprudy.js:31 function"},
{(const void*)w5556, "shoprudy.js:32 function"},
{(const void*)f5587, "shoprudy.js:48 bury"},
{(const void*)f5662, "shopollie.js:49 still8"}, {(const void*)w5662, "shopollie.js:49 still8"},
{(const void*)w5756, "shopdrive.js:38 function"},
{(const void*)w5837, "shophome.js:71 function"},
{(const void*)w5894, "shopshed.js:145 function"},
{(const void*)w6135, "shopacts.js:123 function"},
{(const void*)f6226, "shopbig.js:12 start2"},
{(const void*)w6441, "flat.js:2 watch"},
{(const void*)w6459, "draw.js:61 layer"},
{(const void*)w6498, "draw.js:172 flank"},
{(const void*)w6547, "draw.js:252 function"},
{(const void*)w6584, "dials2.js:32 bend"},
{(const void*)w6604, "dials2.js:79 live"},
{(const void*)w6623, "dials2.js:145 function"},
{(const void*)w6859, "dials.js:182 back"},
{(const void*)w6880, "dials.js:237 live"},
{(const void*)w6896, "dials.js:288 X"},
{(const void*)w6967, "dials.js:410 back"},
{(const void*)w7380, "trains.js:6 n"},
{(const void*)w7451, "form.js:45 scale"},
{(const void*)w7669, "pumproofs.js:40 function"},
{(const void*)w7692, "germanystation.js:35 function"},
{(const void*)w7725, "germanystation.js:94 function"},
{(const void*)f7757, "alpsview.js:51 H6"},
{(const void*)w7911, "germanysights.js:118 houseboats"},
{(const void*)w7990, "germanyland.js:69 has"},
{(const void*)w8029, "germanyregions.js:7 warm"},
{(const void*)w8136, "europe.js:50 species"},
{(const void*)w8163, "roadlean.js:8 two2"},
{(const void*)w8315, "roadclose.js:49 function"},
{(const void*)w8353, "roadsolid.js:52 function"},
{(const void*)w8522, "roadlife.js:4 P4"},
{(const void*)w8630, "figure.js:109 jack"},
{(const void*)w8662, "fauna.js:10 function"},
{(const void*)w8682, "fauna.js:119 function"},
{(const void*)w8698, "wildkin.js:92 function"},
{(const void*)w8753, "roadside.js:78 tracks"},
{(const void*)w8755, "roadside.js:79 track"},
{(const void*)w8819, "stationroom.js:26 function"},
{(const void*)w8841, "stationkinds.js:23 bikeRow"},
{(const void*)w8846, "stationkinds.js:44 function"},
{(const void*)w8878, "roadstop.js:11 hx3"},
{(const void*)g9023, "stationplays.js:76 function"}, {(const void*)w9023, "stationplays.js:76 function"},
{(const void*)g9061, "stationplays.js:102 function"}, {(const void*)w9061, "stationplays.js:102 function"},
{(const void*)w9146, "stationlife.js:72 view"},
{(const void*)w9239, "stationlife.js:178 function"},
{(const void*)w9357, "stationlife.js:267 saucer"},
{(const void*)f9390, "africabeasts.js:121 a2"},
{(const void*)w9610, "shopthings.js:1 mix"},
{(const void*)w9613, "shopthings.js:1 pan"},
{(const void*)w9657, "roadage.js:67 looks"},
{(const void*)w9665, "roadage.js:76 function"},
{(const void*)f9679, "roadage.js:90 near13"}, {(const void*)w9679, "roadage.js:90 near13"},
{(const void*)w9683, "roadage.js:91 throwN"},
{(const void*)w9692, "roadage.js:109 function"},
{(const void*)w9731, "roadage.js:157 function"},
{(const void*)w9791, "cloudpaint.js:178 cs"},
{(const void*)w9861, "weather.js:141 step"},
{(const void*)w9938, "wild.js:107 held"},
{(const void*)w9939, "wild.js:112 breath"},
{(const void*)w9962, "wild.js:146 function"},
{(const void*)w10103, "shopthings.js:116 jacket"},
{(const void*)w10198, "roadcut.js:9 soilOf2"},
{(const void*)w10200, "groundwork.js:28 ease1"},
{(const void*)w10313, "roadview.js:124 scale"},
{(const void*)w10337, "roadview.js:151 alike"},
{(const void*)w10484, "alpsland.js:10 lake2"},
{(const void*)w10626, "alps.js:45 function"},
{(const void*)f10705, "nevadaview.js:177 wood4"},
{(const void*)w10725, "nevadaview.js:228 function"},
{(const void*)w10730, "nevadaview.js:232 pinnacle"},
{(const void*)w10759, "nevadaview.js:271 roadrunner"},
{(const void*)w10768, "nevadaview.js:277 function"},
{(const void*)w10860, "nevadaland.js:125 function"},
{(const void*)w10940, "nevadasights.js:12 rooted"},
{(const void*)w10945, "nevadasights.js:19 shade3"},
{(const void*)w10953, "nevadasights.js:23 shed"},
{(const void*)w10954, "nevadasights.js:27 saltworks"},
{(const void*)w11008, "nevadasights.js:90 function"},
{(const void*)w11036, "nevadasights.js:127 radarhill"},
{(const void*)w11058, "nevadasights.js:148 digsite"},
{(const void*)w11068, "nevadasights.js:159 grainbins"},
{(const void*)w11095, "nevadalittles.js:22 tent"},
{(const void*)w11148, "nevadalittles.js:96 hoops"},
{(const void*)w11167, "nevadalittles.js:117 snowshoes"},
{(const void*)w11170, "nevadalittles.js:121 logpile"},
{(const void*)w11274, "nevadacity.js:89 function"},
{(const void*)w11351, "africaplants.js:32 camel"},
{(const void*)w11427, "africalittles.js:44 kudus"},
{(const void*)w11468, "africalittles.js:76 footballkids"},
{(const void*)w11482, "africalittles.js:89 bigfive"},
{(const void*)w11541, "africaview.js:48 function"},
{(const void*)f11633, "africamarket.js:12 hand7"},
{(const void*)w11702, "asiaview.js:13 lines"},
{(const void*)w11934, "asiaplaces.js:187 function"},
{(const void*)w12122, "africa.js:8 by"},
{(const void*)w12171, "africa.js:128 dry"},
{(const void*)w12258, "asiabazaar.js:81 function"},
{(const void*)w12262, "asia.js:5 fair"},
{(const void*)w12286, "asia.js:39 snow"},
{(const void*)w12338, "floridaview.js:31 slashpine"},
{(const void*)w12409, "floridaview.js:202 roadboards"},
{(const void*)w12697, "floridacity.js:10 each3"},
{(const void*)w12801, "moonlock.js:28 function"},
{(const void*)w12849, "moonstamp.js:50 roofing"},
{(const void*)w12889, "moontown.js:14 win2"},
{(const void*)w13027, "mooncity.js:127 css"},
{(const void*)w13074, "moonlockview.js:22 gauge"},
{(const void*)f13081, "moonlockview.js:28 r"},
{(const void*)w13182, "dreamview.js:15 function"},
{(const void*)w13257, "dream.js:21 species"},
{(const void*)w13281, "japankit.js:16 bon"},
{(const void*)w13294, "japankit.js:47 soft6"},
{(const void*)w13356, "japantokyo.js:7 signOn"},
{(const void*)w13493, "japanplaces.js:74 function"},
{(const void*)w13612, "japanlittles.js:110 drummers"},
{(const void*)w13640, "japanlittles.js:139 lavender"},
{(const void*)w13724, "japan.js:91 function"},
{(const void*)w13725, "japan.js:91 function"},
{(const void*)w13860, "roofs.js:55 swept"},
{(const void*)w13924, "rails.js:55 constructor"},
{(const void*)w14099, "sites.js:226 function"},
{(const void*)w14109, "sites.js:232 function"},
{(const void*)w14184, "close.js:21 put"},
{(const void*)f14321, "moon.js:130 one9"},
{(const void*)w14427, "moon.js:182 free"},
{(const void*)w14428, "moon.js:186 constructor"},
{(const void*)w14446, "moon.js:216 put"},
{(const void*)w14477, "form3.js:8 span5"},
{(const void*)w14592, "meet.js:76 function"},
{(const void*)f14643, "scene.js:49 a2"},
{(const void*)w14713, "scene.js:161 line8"},
{(const void*)w14789, "scene.js:222 function"},
{(const void*)w14850, "scene.js:275 function"},
{(const void*)w14892, "scene.js:335 function"},
{(const void*)w14893, "scene.js:337 function"},
{(const void*)w14959, "sky.js:7 lifeOf"},
{(const void*)w15036, "solid.js:157 turnOf2"},
{(const void*)w15129, "traffic.js:197 nose"},
{(const void*)w15146, "traffic.js:236 back"},
{(const void*)w15179, "traffic.js:280 nose"},
{(const void*)w15190, "traffic.js:290 nose"},
{(const void*)w15231, "traffic.js:366 first"},
{(const void*)w15268, "traffic.js:435 function"},
{(const void*)w15292, "traffic.js:474 lid"},
{(const void*)w15334, "traffic.js:549 front"},
{(const void*)w15356, "traffic.js:600 back"},
{(const void*)w15411, "traffic.js:666 lid"},
{(const void*)w15496, "eight.js:630 dash"},
{(const void*)w15505, "young.js:5 once2"},
{(const void*)w15514, "young.js:11 flip2"},
{(const void*)w15579, "young.js:441 function"},
{(const void*)w15675, "street.js:445 front"},
{(const void*)w15678, "street.js:475 draw"},
{(const void*)w15714, "icons.js:80 front"},
{(const void*)w15741, "icons.js:427 bonnet"},
{(const void*)w15756, "icons.js:587 rear"},
{(const void*)w15768, "tells.js:5 oil"},
{(const void*)f15812, "cars3.js:292 strip5"},
{(const void*)w15955, "hoods.js:82 draw"},
{(const void*)w15979, "hoods.js:108 draw"},
{(const void*)f15997, "out.js:17 key7"},
{(const void*)w16125, "herd.js:23 function"},
{(const void*)w16141, "moonview.js:17 wagon"},
{(const void*)w16220, "rubber.js:12 axle"},
{(const void*)w16489, "eight.js:66 door"},
{(const void*)w16561, "cab.js:28 css"},
{(const void*)w16736, "scene.js:398 function"},
{(const void*)w16745, "scene.js:425 stuck"},
{(const void*)w16813, "scene.js:684 rings"},
{(const void*)w16837, "crash.js:58 ground"},
{(const void*)w16943, "strip.js:95 bulbs"},
{(const void*)w16986, "profile.js:17 remove"},
{(const void*)w16998, "garage.js:18 constructor"},
{(const void*)w17059, "rival.js:19 crossing"},
{(const void*)w17167, "surroundlife.js:6 up3"},
{(const void*)w17198, "surroundlife.js:36 function"},
{(const void*)w17231, "surroundlife.js:71 function"},
{(const void*)w17249, "surroundlife.js:90 function"},
{(const void*)w17300, "surroundlife.js:144 function"},
{(const void*)w17369, "surroundlife.js:206 function"},
{(const void*)w17436, "surround.js:76 function"},
{(const void*)w17674, "station.js:137 recall"},
{(const void*)w17684, "station.js:148 hush"},
{(const void*)w17732, "station.js:233 level2"},
{(const void*)w17744, "radio.js:34 function"},
{(const void*)w17748, "radio.js:38 air"},
{(const void*)w17891, "stage.js:67 sweeps"},
{(const void*)f17927, "stage.js:143 mouth2"},
{(const void*)w17955, "venue.js:36 roofed"},
{(const void*)w18078, "roaddock.js:24 function"},
{(const void*)f18083, "roaddock.js:47 to"},
{(const void*)w18155, "tour.js:82 settle"},
{(const void*)w18158, "tour.js:88 horn"},
{(const void*)w18165, "tour.js:110 function"},
{(const void*)f18170, "tour.js:122 q2"},
{(const void*)w18320, "pad.js:31 name"},
{(const void*)w18434, "story.js:147 ask"},
{(const void*)w18440, "story.js:156 lines"},
{(const void*)w18469, "story.js:220 ask"},
{(const void*)w18480, "story.js:237 none"},
{(const void*)w18546, "story.js:339 tease"},
{(const void*)w18558, "story.js:361 act"},
{(const void*)w18568, "story.js:372 none"},
{(const void*)w18686, "career.js:113 canHave"},
{(const void*)w18777, "career.js:315 ofWorth"},
{(const void*)w18846, "career.js:489 ok"},
{(const void*)w18903, "career.js:503 ok"},
{(const void*)w18976, "career.js:595 scene"},
{(const void*)w19063, "career.js:883 southern"},
{(const void*)w19100, "career.js:965 function"},
{(const void*)w19114, "career.js:969 function"},
{(const void*)w19116, "career.js:979 function"},
{(const void*)w19168, "career.js:1016 function"},
{(const void*)w19186, "career.js:1023 function"},
{(const void*)w19247, "careerrun.js:7 f"},
{(const void*)w19307, "shoprudy.js:1 LIVE"},
{(const void*)f19386, "shopcar.js:41 line8"},
{(const void*)w19453, "shopollie.js:1 fits"},
{(const void*)w19494, "shopollie.js:33 star2"},
{(const void*)w19526, "shopollie.js:100 function"},
{(const void*)w19571, "shopollie.js:137 mine4"},
{(const void*)w19579, "shopollie.js:149 haul2"},
{(const void*)w19652, "shophome.js:1 homeOf"},
{(const void*)w19734, "shophome.js:27 function"},
{(const void*)w19769, "shophome.js:89 function"},
{(const void*)w19935, "shopshed.js:102 function"},
{(const void*)w20184, "shopsound.js:5 db4"},
{(const void*)w20191, "shopsound.js:21 ctx"},
{(const void*)w20199, "shopsound.js:30 function"},
{(const void*)w20200, "shopsound.js:30 function"},
{(const void*)w20270, "shop.js:57 function"},
{(const void*)f20294, "shop.js:83 layer"},
{(const void*)f20295, "shop.js:84 floor9"}, {(const void*)w20295, "shop.js:84 floor9"},
{(const void*)w20377, "shopview.js:47 function"},
{(const void*)w20666, "firstevening.js:148 function"},
{(const void*)w20690, "firstevening.js:176 function"},
{(const void*)w20698, "firstevening.js:179 function"},
{(const void*)w20702, "firstevening.js:181 function"},
{(const void*)w20754, "tin.js:84 line"},
{(const void*)w20792, "lastweek.js:40 calendar"},
{(const void*)w20824, "lastweek.js:92 function"},
{(const void*)w20867, "weekcard.js:80 clock"},
{(const void*)w20883, "weekcard.js:95 function"},
{(const void*)w20986, "weekcard.js:163 school"},
{(const void*)w21023, "weekcard.js:186 function"},
{(const void*)w21052, "weekcard.js:213 draw"},
{(const void*)w21065, "storyart.js:20 grass2"},
{(const void*)w21077, "storyart.js:32 function"},
{(const void*)w21096, "storyart.js:51 KITCHEN"},
{(const void*)w21105, "storyart.js:60 function"},
{(const void*)w21154, "storyart.js:94 function"},
{(const void*)w21344, "storyart.js:189 live"},
{(const void*)w21355, "storyart.js:194 live"},
{(const void*)w21403, "storyart.js:209 what"},
{(const void*)w21427, "storyart.js:218 function"},
{(const void*)w21468, "storyart.js:243 constructor"},
{(const void*)w21482, "storyart.js:255 act"},
{(const void*)w21493, "storyview.js:26 constructor"},
{(const void*)w21574, "careerview.js:112 function"},
{(const void*)w21680, "careerview.js:241 chips"},
{(const void*)w21824, "main.js:247 boxNow"},
{(const void*)w21924, "main.js:322 togThree"},
{(const void*)w21990, "main.js:382 function"},
{(const void*)w22065, "main.js:451 function"},
{(const void*)w22102, "main.js:480 turn"},
{(const void*)w22149, "main.js:502 function"},
{(const void*)w22170, "main.js:507 back"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
