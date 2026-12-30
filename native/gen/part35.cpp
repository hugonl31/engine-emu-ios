#include "game.hpp"
// function 8560
Value w16(const Call& c) { (void)c;   const Value seed2_7127 = c.fn->held_()[0]; const Value id_7128 = c.fn->held_()[1]; const Value top2_7123 = c.fn->held_()[2]; const Value L3_7129 = c.fn->held_()[3]; const Value out10_7131 = c.fn->held_()[4]; const Value land_7124 = c.fn->held_()[5];  Value q2_7134 = c[0]; Value i_7135 = c[1]; 
Value end_7137 = ({ const Value t193 = ({ Value t191; t191 = ({ const Value t192 = element(top2_7123, add(i_7135, Value(1.0))); if (t192.none()) goto L190; get(t192, NM(7), SITE(116)); }); L190: t191; }); !t193.none() ? t193 : L3_7129; });
if (((!equal(get(q2_7134, NM(64), SITE(117)), TX(29)) && !equal(get(q2_7134, NM(64), SITE(118)), TX(30))) && !equal(get(q2_7134, NM(64), SITE(119)), TX(31)))) {
{
(void)({ const Value t194 = out10_7131; ({ const Value t195[] = {q2_7134}; invoke(t194, NM(2), SITE(120), t195, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7138 = (equal(get(q2_7134, NM(64), SITE(126)), TX(30)) ? listed({listed({TX(32), ({ const Value t196 = get(land_7124, NM(68), SITE(121)); !t196.none() ? t196 : Value((equal(get(land_7124, NM(49), SITE(124)), TX(35)) ? 0.6 : (equal(get(land_7124, NM(49), SITE(123)), TX(34)) ? 0.5 : (equal(get(land_7124, NM(49), SITE(122)), TX(33)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7134, NM(64), SITE(125)), TX(29)) ? listed({listed({TX(36), Value(0.3)})}) : listed({listed({TX(37), Value(0.4)}), listed({TX(38), Value(0.3)}), listed({TX(39), Value(0.3)})})));
Value u_7139 = f17(0.0, seed2_7127, id_7128, i_7135); Value made4_7140 = (equal(get(q2_7134, NM(64), SITE(127)), TX(30)) ? TX(30) : TX(29));
for (Walk t197(all6_7138); t197.next();) { const Value t198 = listOf(t197.now()); Value k_7142 = element(t198, 0.0); Value p_7143 = element(t198, 1.0);
if (less((u_7139 = Value((num(u_7139) - num(p_7143)))), Value(0.0), 0)) {
{
(void)(made4_7140 = k_7142);
break;
}
}
}
(void)({ const Value t199 = out10_7131; ({ const Value t200[] = {({ Obj* t201 = object(3); copyInto(t201, q2_7134); t201->put(NM(66), made4_7140); t201->put(NM(65), ({ Value t202 = get(q2_7134, NM(65), SITE(128)); add(t202, Value((equal(made4_7140, TX(32)) ? 0.15 : (equal(made4_7140, TX(36)) ? (-0.08) : 0.0)))); })); Value{t201}; })}; invoke(t199, NM(2), SITE(129), t200, uint32_t(1)); }); });
if (equal(get(q2_7134, NM(64), SITE(130)), TX(29))) {
{ Value x_7144 = ({ Value t204 = add(get(q2_7134, NM(7), SITE(131)), Value(1200.0)); add(t204, Value((2500.0 * num(f17(1.0, seed2_7127, id_7128, i_7135))))); }); double k_7145 = 0.0;
for (; ({ Value t205 = x_7144; less(t205, Value((num(end_7137) - 900.0)), 0); }); (k_7145 = (k_7145 + 1.0))) {
{
double len2_7146 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7145)), seed2_7127, id_7128, i_7135))));
if (less(f17((11.0 + (2.0 * k_7145)), seed2_7127, id_7128, i_7135), Value(0.45), 0)) {
(void)({ const Value t206 = out10_7131; ({ const Value t207[] = {made(SHAPE(1), {x_7144, TX(29), Value(0.14), TX(36)}), ({ Obj* t208 = object(5); t208->put(NM(7), add(x_7144, Value(len2_7146))); copyInto(t208, q2_7134); t208->put(NM(7), add(x_7144, Value(len2_7146))); t208->put(NM(66), made4_7140); t208->put(NM(65), get(q2_7134, NM(65), SITE(132))); Value{t208}; })}; invoke(t206, NM(2), SITE(133), t207, uint32_t(2)); }); });
}
(void)(x_7144 = ({ Value t209 = x_7144; add(t209, Value(((len2_7146 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7145)), seed2_7127, id_7128, i_7135)))))); }));
}
} }
}
return undefined;
}
// turn5 9877
double f82(Value o_7566, Value a2_7567, Value b_7568) { 
return ({ double t756 = ({ double t752 = ({ Value t750 = element(a2_7567, 0.0); (num(t750) - num(element(o_7566, 0.0))); }); (t752 * ({ Value t751 = element(b_7568, 1.0); (num(t751) - num(element(o_7566, 1.0))); })); }); (t756 - ({ double t755 = ({ Value t753 = element(a2_7567, 1.0); (num(t753) - num(element(o_7566, 1.0))); }); (t755 * ({ Value t754 = element(b_7568, 0.0); (num(t754) - num(element(o_7566, 0.0))); })); })); });
}
// function 9991
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7616 = c.fn->held_()[0]; const Value y_7617 = c.fn->held_()[1];  Value l_7618 = c[0]; 
return ({ const Value t922[] = {l_7618, x_7616, y_7617}; call(G.inside2_372, undefined, t922, uint32_t(3)); });
}
// lamps 10551
Value w150(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7918 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const Value c2_7915 = c.fn->held_()[3]; const Value css12_7916 = c.fn->held_()[4]; const Value x_7922 = c.fn->held_()[5]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7920 = num(c.fn->held_()[7]); const Value dir_7921 = c.fn->held_()[8]; const double y_7923 = num(c.fn->held_()[9]);  Value n3_8062 = c[0]; Value at14_8063 = c[1]; Value t1377 = c[2]; if (t1377.undef()) t1377 = Value(1.5); Value r_8064 = t1377; Value t1378 = c[3]; if (t1378.undef()) t1378 = G.WARM4_392; Value q2_8065 = t1378; Value t1379 = c[4]; if (t1379.undef()) t1379 = Value(0.4); Value p_8066 = t1379; 
Value v_8067 = ({ const Value t1380 = L3_7918; ({ const Value t1381[] = {p_8066, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1380, NM(101), SITE(889), t1381, uint32_t(4)); }); }); Value l_8068 = Value(array());
{ double k_8069 = 0.0;
for (; less(Value(k_8069), n3_8062, 0); (k_8069 = (k_8069 + 1.0))) {
{
const Value t1384 = listOf(({ const Value t1383[] = {Value(k_8069)}; call(at14_8063, undefined, t1383, uint32_t(1)); })); Value a2_8070 = element(t1384, 0.0); Value b_8071 = element(t1384, 1.0); Value al_8072 = element(t1384, 2.0); double e_8073 = Jround((num(({ const Value t1385[] = {Value((num(v_8067) * num(al_8072)))}; call(G.clamp4_220, undefined, t1385, uint32_t(1)); })) * 20.0));
if (truthy(e_8073)) {
(void)({ const Value t1389 = ({ const Value t1387 = l_8068; const Value t1388 = Value(e_8073); Value t1386 = element(t1387, t1388); if (!truthy(t1386)) { t1386 = Value(array()); put(t1387, t1388, t1386); } t1386; }); ({ const Value t1390[] = {Value(({ Value t1391 = f127(a2_8070, x_7922, ox_7932, m3_7920, dir_7921); (num(t1391) - (num(r_8064) / 2.0)); })), Value(({ double t1392 = f128(b_8071, y_7923, m3_7920); (t1392 - (num(r_8064) / 2.0)); }))}; invoke(t1389, NM(2), SITE(890), t1390, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1393 = l_8068; ({ const Value t1394[] = {Value(function(w151, "", 2, {c2_7915, r_8064, css12_7916, q2_8065}, 2))}; invoke(t1393, NM(21), SITE(891), t1394, uint32_t(1)); }); });
return undefined;
}
// beach 12098
Value f202(Value K_8612, Value i0_8613, Value N8_8614, Value x02_8615, Value dx_8616, Value SP_8617, Value Y_8618) { Globals& G = *now_; 
const Value t2475 = K_8612; needObject(t2475); Value c2_8619 = get(t2475, NM(128), SITE(1620)); Value land_8620 = get(t2475, NM(78), SITE(1621)); Value world_8621 = get(t2475, NM(119), SITE(1622)); Value css12_8622 = get(t2475, NM(233), SITE(1623)); Value mixc16_8623 = get(t2475, NM(234), SITE(1624)); Value tone3_8624 = get(t2475, NM(284), SITE(1625)); Value L3_8625 = get(t2475, NM(171), SITE(1626));
Box* a2_8626 = box(Value((-1.0)));

double i1_8628 = double(i32(num(i0_8613)) & i32(1.0));
{ Box* i_8631 = box(Value(i1_8628));
for (bool t2476 = false;; t2476 = true) { if (t2476) { i_8631 = box(i_8631->v); (void)(i_8631->v = add(i_8631->v, Value(2.0)));
 } if (!({ Value t2477 = i_8631->v; less(t2477, add(N8_8614, Value(1.0)), 2); })) break;
{
bool q2_8632 = f203(num(i_8631->v), N8_8614, land_8620, i0_8613, dx_8616, world_8621);
if ((q2_8632 && less(a2_8626->v, Value(0.0), 0))) {
(void)(a2_8626->v = i_8631->v);
}
if ((q2_8632 || less(a2_8626->v, Value(0.0), 0))) {
continue;
}
double n3_8633 = ({ Value t2478 = i_8631->v; (num(t2478) - num(a2_8626->v)); }); bool cut3_8634 = equal(a2_8626->v, Value(i1_8628)); bool on13_8635 = less(i_8631->v, N8_8614, 3);
if ((n3_8633 > 4.0)) {
{
Value col_8636 = ({ const Value t2479[] = {Value(95.0), ({ const Value t2480 = K_8612; ({ const Value t2481[] = {({ const Value t2482 = L3_8625; ({ const Value t2483[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2482, NM(267), SITE(1627), t2483, uint32_t(1)); }); })}; invoke(t2480, NM(281), SITE(1628), t2481, uint32_t(1)); }); })}; call(tone3_8624, undefined, t2479, uint32_t(2)); });
(void)({ const Value t2484 = c2_8619; invoke(t2484, NM(159), SITE(1629), nullptr, uint32_t(0)); });
{ double e_8641 = num(a2_8626->v);
for (; ({ double t2486 = e_8641; less(Value(t2486), i_8631->v, 2); }); (void)(e_8641 = (e_8641 + 2.0))) {
(void)({ const Value t2487 = c2_8619; ({ Arr* t2488 = array(1); spread(t2488, f205(e_8641, 0.0, cut3_8634, a2_8626, on13_8635, i_8631, x02_8615, SP_8617, Y_8618, N8_8614, world_8621, i0_8613)); const Value t2488r = invoke(t2487, NM(165), SITE(1630), t2488->a, uint32_t(t2488->n)); keep(t2488); t2488r; }); });
} }
{ double e_8642 = num(i_8631->v);
for (; ({ double t2490 = e_8642; less(Value(t2490), a2_8626->v, 3); }); (void)(e_8642 = (e_8642 - 2.0))) {
(void)({ const Value t2491 = c2_8619; ({ Arr* t2492 = array(1); spread(t2492, f205(e_8642, 8.0, cut3_8634, a2_8626, on13_8635, i_8631, x02_8615, SP_8617, Y_8618, N8_8614, world_8621, i0_8613)); const Value t2492r = invoke(t2491, NM(165), SITE(1631), t2492->a, uint32_t(t2492->n)); keep(t2492); t2492r; }); });
} }
(void)({ const Value t2493 = c2_8619; invoke(t2493, NM(164), SITE(1632), nullptr, uint32_t(0)); });
(void)({ const Value t2495 = ({ const Value t2494[] = {col_8636, Value(0.9)}; call(css12_8622, undefined, t2494, uint32_t(2)); }); set(c2_8619, NM(25), t2495, SITE(1633)); t2495; });
(void)({ const Value t2496 = c2_8619; invoke(t2496, NM(161), SITE(1634), nullptr, uint32_t(0)); });
(void)({ const Value t2497 = c2_8619; invoke(t2497, NM(159), SITE(1635), nullptr, uint32_t(0)); });
{ double e_8643 = num(a2_8626->v);
for (; ({ double t2499 = e_8643; less(Value(t2499), i_8631->v, 2); }); (void)(e_8643 = (e_8643 + 2.0))) {
(void)({ const Value t2500 = c2_8619; ({ Arr* t2501 = array(1); spread(t2501, f205(e_8643, 0.2, cut3_8634, a2_8626, on13_8635, i_8631, x02_8615, SP_8617, Y_8618, N8_8614, world_8621, i0_8613)); const Value t2501r = invoke(t2500, NM(165), SITE(1636), t2501->a, uint32_t(t2501->n)); keep(t2501); t2501r; }); });
} }
(void)({ const Value t2504 = ({ const Value t2502[] = {({ const Value t2503[] = {get(L3_8625, NM(48), SITE(1637)), G.WHITE4_459, Value((0.5 * num(get(L3_8625, NM(263), SITE(1638)))))}; call(mixc16_8623, undefined, t2503, uint32_t(3)); }), Value(0.6)}; call(css12_8622, undefined, t2502, uint32_t(2)); }); set(c2_8619, NM(158), t2504, SITE(1639)); t2504; });
(void)({ const double t2505 = 1.2; set(c2_8619, NM(162), Value(t2505), SITE(1640)); t2505; });
(void)({ const Value t2506 = c2_8619; invoke(t2506, NM(163), SITE(1641), nullptr, uint32_t(0)); });
}
}
(void)(a2_8626->v = Value((-1.0)));
}
} }
return undefined;
}
// function 13245
Value w236(const Call& c) { (void)c;   const Value c2_8846 = c.fn->held_()[0]; const Value x_8842 = c.fn->held_()[1]; const Value m3_8844 = c.fn->held_()[2]; const Value y_8843 = c.fn->held_()[3];  const Value t3085 = listOf(c[0]); Value a2_8882 = element(t3085, 0.0); Value b_8883 = element(t3085, 1.0); Value i_8884 = c[1]; 
return ({ const Value t3086 = c2_8846; const Value t3087 = element(t3086, (truthy(i_8884) ? TX(102) : TX(103))); ({ const Value t3088[] = {f233(a2_8882, x_8842, m3_8844), Value(f234(b_8883, y_8843, m3_8844))}; call(t3087, t3086, t3088, uint32_t(2)); }); });
}
// officer 20701
Value f494(Value c2_10491, Value X_10492, Value win3_10493, double w_10494, Value line8_10495, Value tone3_10496, Value look7_10497, Value time_10498) { Globals& G = *now_; 
Value vest_10499 = ((equal(look7_10497, TX(282)) || equal(look7_10497, TX(285))) ? TX(300) : TX(301)); double nod_10500 = (0.02 * std::sin((num(time_10498) * 1.3))); double top2_10501 = 1.46;
(void)({ const Value t6378 = line8_10495; set(c2_10491, NM(158), t6378, SITE(4263)); t6378; });
(void)({ const double t6379 = w_10494; set(c2_10491, NM(162), Value(t6379), SITE(4264)); t6379; });

(void)f495(listed({listed({add(X_10492, Value(0.12)), Value((-0.06))}), listed({add(X_10492, Value(0.1)), Value(0.42)}), listed({add(X_10492, Value(0.06)), Value(0.84)})}), 0.13, TX(302), c2_10491, line8_10495, w_10494, tone3_10496);
(void)f495(listed({listed({Value((num(X_10492) - 0.1)), Value((-0.06))}), listed({Value((num(X_10492) - 0.06)), Value(0.42)}), listed({X_10492, Value(0.84)})}), 0.13, TX(302), c2_10491, line8_10495, w_10494, tone3_10496);
(void)({ const Value t6380 = c2_10491; invoke(t6380, NM(159), SITE(4265), nullptr, uint32_t(0)); });
(void)({ const Value t6381 = c2_10491; ({ const Value t6382[] = {Value((num(X_10492) - 0.13)), Value(0.82)}; invoke(t6381, NM(166), SITE(4266), t6382, uint32_t(2)); }); });
(void)({ const Value t6383 = c2_10491; ({ const Value t6384[] = {add(X_10492, Value(0.16)), Value(0.82)}; invoke(t6383, NM(165), SITE(4267), t6384, uint32_t(2)); }); });
(void)({ const Value t6385 = c2_10491; ({ const Value t6386[] = {add(X_10492, Value(0.08)), Value(top2_10501)}; invoke(t6385, NM(165), SITE(4268), t6386, uint32_t(2)); }); });
(void)({ const Value t6387 = c2_10491; ({ const Value t6388[] = {Value((num(X_10492) - 0.16)), Value((top2_10501 - 0.02))}; invoke(t6387, NM(165), SITE(4269), t6388, uint32_t(2)); }); });
(void)({ const Value t6389 = c2_10491; invoke(t6389, NM(164), SITE(4270), nullptr, uint32_t(0)); });
(void)({ const Value t6391 = ({ const Value t6390[] = {vest_10499}; call(tone3_10496, undefined, t6390, uint32_t(1)); }); set(c2_10491, NM(25), t6391, SITE(4271)); t6391; });
(void)({ const Value t6392 = c2_10491; invoke(t6392, NM(161), SITE(4272), nullptr, uint32_t(0)); });
(void)({ const Value t6393 = line8_10495; set(c2_10491, NM(158), t6393, SITE(4273)); t6393; });
(void)({ const double t6394 = w_10494; set(c2_10491, NM(162), Value(t6394), SITE(4274)); t6394; });
(void)({ const Value t6395 = c2_10491; invoke(t6395, NM(163), SITE(4275), nullptr, uint32_t(0)); });
if (equal(vest_10499, TX(301))) {
{
(void)({ const Value t6397 = ({ const Value t6396[] = {TX(298)}; call(tone3_10496, undefined, t6396, uint32_t(1)); }); set(c2_10491, NM(25), t6397, SITE(4276)); t6397; });
(void)({ const Value t6398 = c2_10491; ({ const Value t6399[] = {Value((num(X_10492) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t6398, NM(44), SITE(4277), t6399, uint32_t(4)); }); });
}
}
(void)f495(listed({listed({Value((num(X_10492) - 0.04)), Value((top2_10501 - 0.09))}), listed({Value((num(X_10492) - 0.2)), Value(1.14)}), listed({Value((num(X_10492) - 0.4)), Value((1.18 + nod_10500))})}), 0.08, vest_10499, c2_10491, line8_10495, w_10494, tone3_10496);
(void)({ const Value t6401 = ({ const Value t6400[] = {TX(298)}; call(tone3_10496, undefined, t6400, uint32_t(1)); }); set(c2_10491, NM(25), t6401, SITE(4278)); t6401; });
(void)({ const Value t6402 = c2_10491; ({ const Value t6403[] = {Value((num(X_10492) - 0.5)), Value((1.17 + nod_10500)), Value(0.15), Value(0.1)}; invoke(t6402, NM(44), SITE(4279), t6403, uint32_t(4)); }); });
double hx7_10503 = (num(X_10492) - 0.12); double hy2_10504 = ((top2_10501 + 0.15) + nod_10500);
(void)({ const Value t6404 = c2_10491; invoke(t6404, NM(159), SITE(4280), nullptr, uint32_t(0)); });
(void)({ const Value t6405 = c2_10491; ({ const Value t6406[] = {Value(hx7_10503), Value(hy2_10504), Value(0.115), Value(0.0), Value(G.TAU13_710)}; invoke(t6405, NM(175), SITE(4281), t6406, uint32_t(5)); }); });
(void)({ const Value t6408 = ({ const Value t6407[] = {TX(303)}; call(tone3_10496, undefined, t6407, uint32_t(1)); }); set(c2_10491, NM(25), t6408, SITE(4282)); t6408; });
(void)({ const Value t6409 = c2_10491; invoke(t6409, NM(161), SITE(4283), nullptr, uint32_t(0)); });
(void)({ const double t6410 = (w_10494 * 0.8); set(c2_10491, NM(162), Value(t6410), SITE(4284)); t6410; });
(void)({ const Value t6411 = c2_10491; invoke(t6411, NM(163), SITE(4285), nullptr, uint32_t(0)); });
(void)({ const Value t6412 = c2_10491; invoke(t6412, NM(159), SITE(4286), nullptr, uint32_t(0)); });
if (equal(look7_10497, TX(282))) {
{
(void)({ const Value t6413 = c2_10491; ({ const Value t6414[] = {Value((hx7_10503 - 0.24)), Value((hy2_10504 + 0.05)), Value(0.46), Value(0.035)}; invoke(t6413, NM(214), SITE(4287), t6414, uint32_t(4)); }); });
(void)({ const Value t6415 = c2_10491; ({ const Value t6416[] = {Value((hx7_10503 + 0.1)), Value((hy2_10504 + 0.08))}; invoke(t6415, NM(166), SITE(4288), t6416, uint32_t(2)); }); });
(void)({ const Value t6417 = c2_10491; ({ const Value t6418[] = {Value((hx7_10503 + 0.07)), Value((hy2_10504 + 0.2))}; invoke(t6417, NM(165), SITE(4289), t6418, uint32_t(2)); }); });
(void)({ const Value t6419 = c2_10491; ({ const Value t6420[] = {Value((hx7_10503 - 0.1)), Value((hy2_10504 + 0.2))}; invoke(t6419, NM(165), SITE(4290), t6420, uint32_t(2)); }); });
(void)({ const Value t6421 = c2_10491; ({ const Value t6422[] = {Value((hx7_10503 - 0.12)), Value((hy2_10504 + 0.08))}; invoke(t6421, NM(165), SITE(4291), t6422, uint32_t(2)); }); });
(void)({ const Value t6423 = c2_10491; invoke(t6423, NM(164), SITE(4292), nullptr, uint32_t(0)); });
(void)({ const Value t6425 = ({ const Value t6424[] = {TX(304)}; call(tone3_10496, undefined, t6424, uint32_t(1)); }); set(c2_10491, NM(25), t6425, SITE(4293)); t6425; });
}
} else {
{
(void)({ const Value t6426 = c2_10491; ({ const Value t6427[] = {Value((hx7_10503 - 0.19)), Value((hy2_10504 + 0.04))}; invoke(t6426, NM(166), SITE(4294), t6427, uint32_t(2)); }); });
(void)({ const Value t6428 = c2_10491; ({ const Value t6429[] = {Value((hx7_10503 + 0.12)), Value((hy2_10504 + 0.05))}; invoke(t6428, NM(165), SITE(4295), t6429, uint32_t(2)); }); });
(void)({ const Value t6430 = c2_10491; ({ const Value t6431[] = {Value((hx7_10503 + 0.14)), Value((hy2_10504 + 0.15))}; invoke(t6430, NM(165), SITE(4296), t6431, uint32_t(2)); }); });
(void)({ const Value t6432 = c2_10491; ({ const Value t6433[] = {Value((hx7_10503 - 0.13)), Value((hy2_10504 + 0.17))}; invoke(t6432, NM(165), SITE(4297), t6433, uint32_t(2)); }); });
(void)({ const Value t6434 = c2_10491; invoke(t6434, NM(164), SITE(4298), nullptr, uint32_t(0)); });
(void)({ const Value t6436 = ({ const Value t6435[] = {(equal(look7_10497, TX(274)) ? TX(283) : TX(305))}; call(tone3_10496, undefined, t6435, uint32_t(1)); }); set(c2_10491, NM(25), t6436, SITE(4299)); t6436; });
}
}
(void)({ const Value t6437 = c2_10491; invoke(t6437, NM(161), SITE(4300), nullptr, uint32_t(0)); });
(void)({ const Value t6438 = c2_10491; invoke(t6438, NM(163), SITE(4301), nullptr, uint32_t(0)); });
(void)({ win3_10493; undefined; });
return undefined;
}
// function 21154
Value w498(const Call& c) { (void)c;     Value e_10521 = c[0]; 
return Value((!equal(element(e_10521, 0.0), TX(312)) && !equal(element(e_10521, 0.0), TX(313))));
}
// umbrella 25727
Value w591(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value S37_10981 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
return ({ Value t7920 = listed({listed({x_10984, Value((num(y_10985) - 0.06))}), listed({add(element(S37_10981, 0.0), Value(0.04)), add(element(S37_10981, 1.0), Value(0.8))})}); f556(t7920, 0.025, ({ const Value t7919[] = {TX(81)}; call(tint4_10976, undefined, t7919, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
}
// text 30222
Value w819(const Call& c) { (void)c; Value self = c.self;  const Value K_12403 = c.fn->held_()[0]; const double m3_12419 = num(c.fn->held_()[1]); const Value c2_12407 = c.fn->held_()[2];  Value t_12451 = c[0]; Value x_12452 = c[1]; Value y_12453 = c[2]; Value h4_12454 = c[3]; Value col_12455 = c[4]; Value t12852 = c[5]; if (t12852.undef()) t12852 = Value(600.0); Value w_12456 = t12852; Value t12853 = c[6]; if (t12853.undef()) t12853 = TX(12); Value al_12457 = t12853; 
(void)({ const Value t12856 = ({ const Value t12854 = K_12403; ({ const Value t12855[] = {Value(Jmax(7.0, (num(h4_12454) * m3_12419))), w_12456}; invoke(t12854, NM(283), SITE(8224), t12855, uint32_t(2)); }); }); set(c2_12407, NM(24), t12856, SITE(8225)); t12856; });
(void)({ const Value t12857 = al_12457; set(c2_12407, NM(28), t12857, SITE(8226)); t12857; });
(void)({ const Value t12858 = col_12455; set(c2_12407, NM(25), t12858, SITE(8227)); t12858; });
(void)({ const Value t12859 = c2_12407; ({ const Value t12860[] = {t_12451, ({ const Value t12861 = self; ({ const Value t12862[] = {x_12452}; invoke(t12861, NM(83), SITE(8228), t12862, uint32_t(1)); }); }), ({ const Value t12863 = self; ({ const Value t12864[] = {y_12453, x_12452}; invoke(t12863, NM(241), SITE(8229), t12864, uint32_t(2)); }); })}; invoke(t12859, NM(29), SITE(8230), t12860, uint32_t(3)); }); });
(void)({ const Value t12865 = TX(12); set(c2_12407, NM(28), t12865, SITE(8231)); t12865; });
return undefined;
}
// function 31148
Value w889(const Call& c) { (void)c;     Value v_12804 = c[0]; 
return Value((num(v_12804) * 0.8));
}
// function 31823
static Sleeper g971(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13006 = c[0]; 
Value a2_13007 = ({ const Value t14809 = S37_13006; ({ const Value t14810[] = {({ Obj* t14811 = object(12); copyInto(t14811, ({ const Value t14812 = S37_13006; ({ const Value t14813[] = {TX(672)}; invoke(t14812, NM(907), SITE(9415), t14813, uint32_t(1)); }); })); t14811->put(NM(130), TX(993)); t14811->put(NM(131), TX(993)); t14811->put(NM(652), TX(319)); t14811->put(NM(644), TX(993)); t14811->put(NM(664), Value(1.0)); t14811->put(NM(132), TX(484)); t14811->put(NM(143), Value(0.0)); t14811->put(NM(663), Value(0.0)); t14811->put(NM(139), Value(0.0)); t14811->put(NM(140), Value(0.0)); t14811->put(NM(141), Value(0.0)); Value{t14811}; }), TX(687)}; invoke(t14809, NM(918), SITE(9416), t14810, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14814 = a2_13007; ({ const Value t14815[] = {get(S37_13006, NM(7), SITE(9417)), get(S37_13006, NM(108), SITE(9418))}; invoke(t14814, NM(916), SITE(9419), t14815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14816 = a2_13007; ({ const Value t14817[] = {TX(975), Value(4.0)}; invoke(t14816, NM(920), SITE(9420), t14817, uint32_t(2)); }); })});
(void)({ const Value t14818 = S37_13006; ({ const Value t14819[] = {TX(737), Value((-14.0)), a2_13007}; invoke(t14818, NM(900), SITE(9421), t14819, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14820 = a2_13007; ({ const Value t14821[] = {TX(470), Value(1.6)}; invoke(t14820, NM(920), SITE(9422), t14821, uint32_t(2)); }); })});
Value l_13008 = ({ const Value t14822[] = {S37_13006, listed({TX(886), TX(671), TX(718)}), Value(2.0), TX(9)}; call(G.group_1107, undefined, t14822, uint32_t(4)); });
(void)(co_await Each{({ const Value t14823 = S37_13006; ({ Arr* t14824 = array(1); spread(t14824, ({ const Value t14825 = l_13008; ({ const Value t14826[] = {Value(function(w972, "", 2, {S37_13006}, 2))}; invoke(t14825, NM(16), SITE(9423), t14826, uint32_t(1)); }); })); const Value t14824r = invoke(t14823, NM(270), SITE(9424), t14824->a, uint32_t(t14824->n)); keep(t14824); t14824r; }); })});
(void)({ const Value t14827 = l_13008; ({ const Value t14828[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t14827, NM(21), SITE(9425), t14828, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14829 = S37_13006; ({ Arr* t14830 = array(2); t14830->push(({ const Value t14831 = a2_13007; ({ const Value t14832[] = {TX(736), Value(7.0), made(SHAPE(104), {TX(994)})}; invoke(t14831, NM(920), SITE(9426), t14832, uint32_t(3)); }); })); spread(t14830, ({ const Value t14833 = l_13008; ({ const Value t14834[] = {Value(function(w974, "", 1, {S37_13006}, 2))}; invoke(t14833, NM(16), SITE(9427), t14834, uint32_t(1)); }); })); const Value t14830r = invoke(t14829, NM(270), SITE(9428), t14830->a, uint32_t(t14830->n)); keep(t14830); t14830r; }); })});
(void)({ const Value t14835 = S37_13006; ({ const Value t14836[] = {TX(791), Value((-14.0)), element(l_13008, 0.0)}; invoke(t14835, NM(900), SITE(9429), t14836, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14837 = a2_13007; ({ const Value t14838[] = {TX(908), Value(2.0)}; invoke(t14837, NM(920), SITE(9430), t14838, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14839 = S37_13006; ({ Arr* t14840 = array(2); t14840->push(({ const Value t14841 = a2_13007; ({ const Value t14842[] = {Value((-1.0))}; invoke(t14841, NM(922), SITE(9431), t14842, uint32_t(1)); }); })); spread(t14840, ({ const Value t14843 = l_13008; ({ const Value t14844[] = {Value(function(w975, "", 1, {}, 2))}; invoke(t14843, NM(16), SITE(9432), t14844, uint32_t(1)); }); })); const Value t14840r = invoke(t14839, NM(270), SITE(9433), t14840->a, uint32_t(t14840->n)); keep(t14840); t14840r; }); })});
co_return undefined;
}
Value w971(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g971(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31835
Value w975(const Call& c) { (void)c;     Value b_13013 = c[0]; 
return ({ const Value t14853 = b_13013; ({ const Value t14854[] = {Value(1.0)}; invoke(t14853, NM(922), SITE(9440), t14854, uint32_t(1)); }); });
}
// function 32060
Value w1000(const Call& c) { (void)c;     Value S37_13071 = c[0]; 
return ({ Obj* t15274 = object(5); copyInto(t15274, ({ const Value t15275 = S37_13071; ({ const Value t15276[] = {TX(672)}; invoke(t15275, NM(907), SITE(9757), t15276, uint32_t(1)); }); })); t15274->put(NM(143), Value(2.0)); t15274->put(NM(144), TX(1023)); t15274->put(NM(664), Value(1.0)); t15274->put(NM(650), TX(1024)); Value{t15274}; });
}
// function 32721
static Sleeper g1121(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13312 = c[0]; 
Value a2_13313 = ({ const Value t16822 = S37_13312; ({ const Value t16823[] = {TX(721), TX(12)}; invoke(t16822, NM(918), SITE(10755), t16823, uint32_t(2)); }); }); Value k_13314 = ({ const Value t16824 = S37_13312; ({ const Value t16825[] = {TX(1121), TX(12)}; invoke(t16824, NM(918), SITE(10756), t16825, uint32_t(2)); }); }); Value m3_13315 = ({ const Value t16826 = S37_13312; ({ const Value t16827[] = {({ const Value t16828 = S37_13312; ({ const Value t16829[] = {TX(672), TX(886)}; invoke(t16828, NM(917), SITE(10757), t16829, uint32_t(2)); }); }), TX(12)}; invoke(t16826, NM(918), SITE(10758), t16827, uint32_t(2)); }); });
(void)({ const Value t16830 = m3_13315; const Value t16832 = get(t16830, NM(7), SITE(10759)); const double t16833 = (num(t16832) - 1.4); set(t16830, NM(7), Value(t16833), SITE(10760)); t16833; });
(void)(co_await Each{({ const Value t16834 = S37_13312; ({ const Value t16835[] = {({ const Value t16836 = a2_13313; ({ const Value t16837[] = {Value((num(get(S37_13312, NM(7), SITE(10761))) - 0.8)), get(S37_13312, NM(108), SITE(10762))}; invoke(t16836, NM(916), SITE(10763), t16837, uint32_t(2)); }); }), ({ const Value t16838 = k_13314; ({ const Value t16839[] = {add(get(S37_13312, NM(7), SITE(10764)), Value(0.7)), get(S37_13312, NM(108), SITE(10765))}; invoke(t16838, NM(916), SITE(10766), t16839, uint32_t(2)); }); }), ({ const Value t16840 = m3_13315; ({ const Value t16841[] = {Value((num(get(S37_13312, NM(7), SITE(10767))) - 2.0)), get(S37_13312, NM(108), SITE(10768))}; invoke(t16840, NM(916), SITE(10769), t16841, uint32_t(2)); }); })}; invoke(t16834, NM(270), SITE(10770), t16835, uint32_t(3)); }); })});
(void)({ const double t16842 = 1.0; set(a2_13313, NM(114), Value(t16842), SITE(10771)); t16842; });
Value b_13316 = ({ const Value t16843 = S37_13312; ({ const Value t16844[] = {TX(1122), get(a2_13313, NM(7), SITE(10772)), Value((num(get(S37_13312, NM(108), SITE(10773))) - 0.1)), made(SHAPE(232), {Value(3.0), Value(1.0)})}; invoke(t16843, NM(925), SITE(10774), t16844, uint32_t(4)); }); });
(void)({ const Value t16845 = S37_13312; ({ const Value t16846[] = {({ const Value t16847 = m3_13315; ({ const Value t16848[] = {TX(59), Value(14.0), made(SHAPE(104), {TX(59)})}; invoke(t16847, NM(920), SITE(10775), t16848, uint32_t(3)); }); })}; invoke(t16845, NM(317), SITE(10776), t16846, uint32_t(1)); }); });
(void)({ const Value t16849 = S37_13312; ({ const Value t16850[] = {({ const Value t16851 = a2_13313; ({ const Value t16852[] = {TX(919), Value(14.0)}; invoke(t16851, NM(920), SITE(10777), t16852, uint32_t(2)); }); })}; invoke(t16849, NM(317), SITE(10778), t16850, uint32_t(1)); }); });
{ double i_13317 = 0.0;
for (; (i_13317 < 5.0); (i_13317 = (i_13317 + 1.0))) {
{
(void)(co_await Each{({ const Value t16854 = k_13314; ({ const Value t16855[] = {({ Value t16858 = get(S37_13312, NM(7), SITE(10779)); add(t16858, ({ const Value t16856 = S37_13312; ({ const Value t16857[] = {Value(0.2), Value(2.2)}; invoke(t16856, NM(115), SITE(10780), t16857, uint32_t(2)); }); })); }), get(S37_13312, NM(108), SITE(10781)), made(SHAPE(191), {Value(true)})}; invoke(t16854, NM(916), SITE(10782), t16855, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16859 = k_13314; ({ const Value t16860[] = {TX(950), ({ const Value t16861 = S37_13312; ({ const Value t16862[] = {Value(1.2), Value(2.2)}; invoke(t16861, NM(115), SITE(10783), t16862, uint32_t(2)); }); })}; invoke(t16859, NM(920), SITE(10784), t16860, uint32_t(2)); }); })});
if (truthy(({ const Value t16863 = S37_13312; ({ const Value t16864[] = {Value(0.5)}; invoke(t16863, NM(221), SITE(10785), t16864, uint32_t(1)); }); }))) {
(void)({ const Value t16865 = S37_13312; ({ const Value t16866[] = {TX(958), Value((-18.0)), k_13314}; invoke(t16865, NM(900), SITE(10786), t16866, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t16867 = true; set(b_13316, NM(926), Value(t16867), SITE(10787)); t16867; });
(void)(co_await Each{({ const Value t16868 = S37_13312; ({ const Value t16869[] = {({ const Value t16870 = a2_13313; ({ const Value t16871[] = {Value(1.0)}; invoke(t16870, NM(922), SITE(10788), t16871, uint32_t(1)); }); }), ({ const Value t16872 = k_13314; ({ const Value t16873[] = {Value(1.0)}; invoke(t16872, NM(922), SITE(10789), t16873, uint32_t(1)); }); }), ({ const Value t16874 = m3_13315; ({ const Value t16875[] = {Value(1.0)}; invoke(t16874, NM(922), SITE(10790), t16875, uint32_t(1)); }); })}; invoke(t16868, NM(270), SITE(10791), t16869, uint32_t(3)); }); })});
co_return undefined;
}
Value w1121(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1121(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33090
Value w1166(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13404 = c.fn->held_()[0]; const Value n3_13408 = c.fn->held_()[1];  Value a2_13428 = c[0]; Value i_13429 = c[1]; 
(void)({ const bool t17728 = false; set(a2_13428, NM(950), Value(t17728), SITE(11394)); t17728; });
(void)({ const double t17729 = (num(D9_13404) - (num(i_13429) * 0.6)); set(a2_13428, NM(7), Value(t17729), SITE(11395)); t17729; });
(void)({ const Value t17730 = get(G.Z_1125, NM(111), SITE(11396)); set(a2_13428, NM(108), t17730, SITE(11397)); t17730; });
(void)({ const Value t17732 = (truthy(({ const Value t17731 = i_13429; truthy(t17731) ? t17731 : Value(equal(n3_13408, Value(1.0))); })) ? TX(1142) : TX(1138)); set(a2_13428, NM(57), t17732, SITE(11398)); t17732; });
(void)({ const double t17733 = (-1.0); set(a2_13428, NM(114), Value(t17733), SITE(11399)); t17733; });
return undefined;
}
// function 33174
static Sleeper g1174(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13439 = c[0]; 
Value v_13440 = (co_await Each{({ const Value t17754 = S37_13439; ({ const Value t17755[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17754, NM(928), SITE(11419), t17755, uint32_t(1)); }); })});
if (!truthy(v_13440)) {
co_return undefined;
}
Value a2_13441 = ({ const Value t17756 = v_13440; ({ const Value t17757[] = {TX(684)}; invoke(t17756, NM(922), SITE(11420), t17757, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17758 = a2_13441; ({ const Value t17759[] = {add(get(v_13440, NM(533), SITE(11421)), Value(0.5)), get(v_13440, NM(84), SITE(11422))}; invoke(t17758, NM(916), SITE(11423), t17759, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17760 = a2_13441; ({ const Value t17761[] = {TX(657), Value(12.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17760, NM(920), SITE(11424), t17761, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17762 = a2_13441; ({ const Value t17763[] = {({ const Value t17764[] = {S37_13439}; call(G.door_1109, undefined, t17764, uint32_t(1)); }), get(G.Z_1125, NM(341), SITE(11425))}; invoke(t17762, NM(916), SITE(11426), t17763, uint32_t(2)); }); })});
(void)({ const Value t17765 = S37_13439; ({ const Value t17766[] = {TX(1136), Value((-20.0)), a2_13441}; invoke(t17765, NM(900), SITE(11427), t17766, uint32_t(3)); }); });
Value buy2_13442 = ({ const Value t17767 = S37_13439; ({ const Value t17768[] = {({ const Value t17769 = a2_13441; ({ const Value t17770[] = {Value(60.0)}; invoke(t17769, NM(360), SITE(11428), t17770, uint32_t(1)); }); })}; invoke(t17767, NM(317), SITE(11429), t17768, uint32_t(1)); }); });
Value t_13443 = ({ const Value t17771 = S37_13439; ({ const Value t17772[] = {({ Obj* t17773 = object(4); copyInto(t17773, ({ const Value t17774 = S37_13439; ({ const Value t17775[] = {TX(1137)}; invoke(t17774, NM(907), SITE(11430), t17775, uint32_t(1)); }); })); t17773->put(NM(659), Value(0.0)); t17773->put(NM(143), Value(1.0)); t17773->put(NM(144), TX(1143)); Value{t17773}; }), TX(12)}; invoke(t17771, NM(918), SITE(11431), t17772, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17776 = t_13443; ({ const Value t17777[] = {Value((num(get(v_13440, NM(533), SITE(11432))) - 1.4)), get(v_13440, NM(84), SITE(11433)), made(SHAPE(181), {Value(1.0)})}; invoke(t17776, NM(916), SITE(11434), t17777, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17778 = t_13443; ({ const Value t17779[] = {TX(60), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t17778, NM(920), SITE(11435), t17779, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17780 = t_13443; ({ const Value t17781[] = {TX(180), Value(1.4), made(SHAPE(183), {Value(1.0)})}; invoke(t17780, NM(920), SITE(11436), t17781, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17782 = v_13440; ({ const Value t17783[] = {t_13443}; invoke(t17782, NM(929), SITE(11437), t17783, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17784 = S37_13439; ({ const Value t17785[] = {Value(0.6)}; invoke(t17784, NM(854), SITE(11438), t17785, uint32_t(1)); }); })});
(void)({ const Value t17786 = v_13440; invoke(t17786, NM(930), SITE(11439), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17787 = S37_13439; ({ const Value t17788[] = {Value(1.1)}; invoke(t17787, NM(854), SITE(11440), t17788, uint32_t(1)); }); })});
(void)({ const Value t17789 = S37_13439; ({ const Value t17790[] = {TX(1144), Value((-12.0)), v_13440}; invoke(t17789, NM(900), SITE(11441), t17790, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17791 = S37_13439; ({ const Value t17792[] = {Value(1.0)}; invoke(t17791, NM(854), SITE(11442), t17792, uint32_t(1)); }); })});
(void)({ const Value t17793 = v_13440; invoke(t17793, NM(953), SITE(11443), nullptr, uint32_t(0)); });
(void)({ const bool t17794 = true; set(buy2_13442, NM(858), Value(t17794), SITE(11444)); t17794; });
Value LR_13444 = get(get(S37_13439, NM(871), SITE(11445)), NM(419), SITE(11446));
if (truthy(LR_13444)) {
(void)({ const Value t17797 = ({ const Value t17795 = get(LR_13444, NM(551), SITE(11447)); ({ const Value t17796[] = {Value(function(w1175, "", 1, {a2_13441}, 2))}; invoke(t17795, NM(52), SITE(11448), t17796, uint32_t(1)); }); }); set(LR_13444, NM(551), t17797, SITE(11449)); t17797; });
}
(void)({ const bool t17798 = false; set(a2_13441, NM(950), Value(t17798), SITE(11450)); t17798; });
(void)({ const Value t17799 = ({ 0.0; undefined; }); set(a2_13441, NM(57), t17799, SITE(11451)); t17799; });
(void)({ const double t17800 = 0.0; set(a2_13441, NM(145), Value(t17800), SITE(11452)); t17800; });
if (!truthy(get(a2_13441, NM(431), SITE(11453)))) {
{
(void)({ const Value t17802 = ({ const Value t17801[] = {S37_13439}; call(G.door_1109, undefined, t17801, uint32_t(1)); }); set(a2_13441, NM(7), t17802, SITE(11454)); t17802; });
(void)({ const Value t17803 = get(G.Z_1125, NM(111), SITE(11455)); set(a2_13441, NM(108), t17803, SITE(11456)); t17803; });
}
}
(void)({ const Value t17804 = S37_13439; ({ const Value t17805[] = {TX(1053), Value((-8.0)), a2_13441}; invoke(t17804, NM(900), SITE(11457), t17805, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17806 = a2_13441; ({ const Value t17807[] = {add(({ const Value t17808[] = {S37_13439}; call(G.door_1109, undefined, t17808, uint32_t(1)); }), Value(5.0)), get(G.Z_1125, NM(111), SITE(11458)), made(SHAPE(191), {Value(true)})}; invoke(t17806, NM(916), SITE(11459), t17807, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17809 = a2_13441; ({ const Value t17810[] = {TX(926), Value(2.5)}; invoke(t17809, NM(920), SITE(11460), t17810, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17811 = a2_13441; ({ const Value t17812[] = {TX(923), Value(2.4)}; invoke(t17811, NM(920), SITE(11461), t17812, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17813 = a2_13441; ({ const Value t17814[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t17813, NM(920), SITE(11462), t17814, uint32_t(3)); }); })});
Value c2_13445 = ({ const Value t17819 = ({ const Value t17815 = S37_13439; ({ const Value t17816[] = {Value(0.7)}; invoke(t17815, NM(221), SITE(11463), t17816, uint32_t(1)); }); }); !truthy(t17819) ? t17819 : (co_await Each{({ const Value t17817[] = {S37_13439, Value((num(({ const Value t17818[] = {S37_13439}; call(G.door_1109, undefined, t17818, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6056, undefined, t17817, uint32_t(3)); })}); });
if (truthy(c2_13445)) {
{
Value p_13447 = ({ const Value t17820 = c2_13445; ({ const Value t17821[] = {({ const Value t17822 = S37_13439; invoke(t17822, NM(951), SITE(11464), nullptr, uint32_t(0)); })}; invoke(t17820, NM(922), SITE(11465), t17821, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17823 = S37_13439; ({ const Value t17824[] = {({ const Value t17825 = p_13447; ({ const Value t17826[] = {Value((num(get(a2_13441, NM(7), SITE(11466))) - 0.9)), get(G.Z_1125, NM(111), SITE(11467)), made(SHAPE(191), {Value(true)})}; invoke(t17825, NM(916), SITE(11468), t17826, uint32_t(3)); }); }), ({ const Value t17827 = a2_13441; ({ const Value t17828[] = {TX(762), Value(3.0)}; invoke(t17827, NM(920), SITE(11469), t17828, uint32_t(2)); }); })}; invoke(t17823, NM(270), SITE(11470), t17824, uint32_t(2)); }); })});
(void)({ const double t17829 = (-1.0); set(a2_13441, NM(114), Value(t17829), SITE(11471)); t17829; });
(void)(co_await Each{({ const Value t17830 = S37_13439; ({ const Value t17831[] = {({ const Value t17832 = p_13447; ({ const Value t17833[] = {TX(920), Value(6.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17832, NM(920), SITE(11472), t17833, uint32_t(3)); }); }), ({ const Value t17834 = a2_13441; ({ const Value t17835[] = {TX(923), Value(6.0)}; invoke(t17834, NM(920), SITE(11473), t17835, uint32_t(2)); }); })}; invoke(t17830, NM(270), SITE(11474), t17831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17836 = a2_13441; ({ const Value t17837[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17836, NM(920), SITE(11475), t17837, uint32_t(3)); }); })});
(void)({ const Value t17838 = S37_13439; ({ const Value t17839[] = {({ const Value t17840 = Value(function(w1176, "", 0, {a2_13441, c2_13445}, 0)); call(t17840, undefined, nullptr, uint32_t(0)); })}; invoke(t17838, NM(317), SITE(11476), t17839, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17841 = c2_13445; ({ const Value t17842[] = {p_13447}; invoke(t17841, NM(929), SITE(11477), t17842, uint32_t(1)); }); })});
(void)({ const Value t17843 = c2_13445; invoke(t17843, NM(930), SITE(11478), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17844 = S37_13439; ({ const Value t17845[] = {Value(2.0)}; invoke(t17844, NM(854), SITE(11479), t17845, uint32_t(1)); }); })});
(void)({ const Value t17846 = S37_13439; ({ const Value t17847[] = {TX(737), Value((-10.0)), c2_13445}; invoke(t17846, NM(900), SITE(11480), t17847, uint32_t(3)); }); });
(void)({ const Value t17848 = c2_13445; invoke(t17848, NM(953), SITE(11481), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t17849 = a2_13441; ({ const Value t17850[] = {Value(1.0)}; invoke(t17849, NM(922), SITE(11482), t17850, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33196
Value w1175(const Call& c) { (void)c;   const Value a2_13441 = c.fn->held_()[0];  Value q2_13446 = c[0]; 
return Value(!equal(q2_13446, a2_13441));
}
// function 33445
Value w1187(const Call& c) { (void)c;   const Value S37_13484 = c.fn->held_()[0]; const Value s2_13485 = c.fn->held_()[1];  Value a2_13493 = c[0]; 
return (({ Value t18388 = get(get(S37_13484, NM(927), SITE(11844)), NM(859), SITE(11845)); !equal(t18388, ({ 0.0; undefined; })); }) ? ({ const Value t18384 = a2_13493; ({ const Value t18385[] = {made(SHAPE(191), {Value(true)})}; invoke(t18384, NM(447), SITE(11842), t18385, uint32_t(1)); }); }) : ({ const Value t18386 = a2_13493; ({ const Value t18387[] = {s2_13485, made(SHAPE(191), {Value(true)})}; invoke(t18386, NM(922), SITE(11843), t18387, uint32_t(2)); }); }));
}
// pose3 33845
Value f1244(Value p_13599, Value secs_13600, Value o_13601, Value S37_13587, Value a2_13592) { if (missing(o_13601)) o_13601 = Value(object()); 
Value t0_13602 = get(S37_13587, NM(122), SITE(12449));
return ({ const Value t19200 = a2_13592; ({ const Value t19201[] = {p_13599, Value(function(w1245, "", 0, {S37_13587, t0_13602, secs_13600}, 2)), ({ Obj* t19202 = object(2); t19202->put(NM(3), Value(60.0)); copyInto(t19202, o_13601); Value{t19202}; })}; invoke(t19200, NM(920), SITE(12450), t19201, uint32_t(3)); }); });
}
// function 34496
static Sleeper g1315(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13797 = c.fn->held_()[0]; const Value g_13801 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20507 = S37_13797; ({ const Value t20508[] = {Value(1.5)}; invoke(t20507, NM(854), SITE(13262), t20508, uint32_t(1)); }); })});
(void)({ const double t20509 = (-num(get(g_13801, NM(114), SITE(13263)))); set(g_13801, NM(114), Value(t20509), SITE(13264)); t20509; });
(void)({ const double t20510 = 1.0; set(g_13801, NM(91), Value(t20510), SITE(13265)); t20510; });
(void)(co_await Each{({ const Value t20511 = S37_13797; ({ const Value t20512[] = {Value(2.0)}; invoke(t20511, NM(854), SITE(13266), t20512, uint32_t(1)); }); })});
(void)({ const Value t20513 = ({ 0.0; undefined; }); set(g_13801, NM(91), t20513, SITE(13267)); t20513; });
co_return undefined;
}
Value w1315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34797
Value w1345(const Call& c) { (void)c;     Value a2_13911 = c[0]; Value i_13912 = c[1]; 
return Value(({ const double t21119 = (truthy(i_13912) ? (-1.0) : 1.0); set(a2_13911, NM(114), Value(t21119), SITE(13642)); t21119; }));
}
// function 36501
static Sleeper g1418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14146 = c.fn->held_()[0]; const Value c2_14149 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22616 = S37_14146; ({ const Value t22617[] = {Value(3.0)}; invoke(t22616, NM(854), SITE(14608), t22617, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22618 = c2_14149; ({ const Value t22619[] = {TX(941), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22618, NM(920), SITE(14609), t22619, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22620 = c2_14149; ({ const Value t22621[] = {TX(960), Value(4.0)}; invoke(t22620, NM(920), SITE(14610), t22621, uint32_t(2)); }); })});
co_return undefined;
}
Value w1418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41705
Value w1557(const Call& c) { (void)c;     Value q2_15083 = c[0]; 
return element(q2_15083, 0.0);
}
// function 44357
Value w1592(const Call& c) { (void)c;     Value t_15355 = c[0]; 
return ({ const Value t25557 = t_15355; invoke(t25557, NM(1054), SITE(16754), nullptr, uint32_t(0)); });
}
// high4 48292
double f1733(Value e_16713, Value plane2_16692, Value r_16679, Value f3_16614, double T1_16699) { 
return (truthy(plane2_16692) ? (({ Value t28837 = get(get(e_16713, NM(221), SITE(18824)), NM(1137), SITE(18825)); (num(t28837) - num(element(get(r_16679, NM(122), SITE(18826)), 0.0))); }) * num(f3_16614)) : T1_16699);
}
// valley2 48422
Value f1742(Value K_16857, Value H6_16858, Value a2_16859, Value was_16860, Value z_16861) { Globals& G = *now_; 
if ((less(z_16861, Value(480.0), 0) || less(was_16860, Value(16000.0), 1))) {
return undefined;
}
const Value t28981 = K_16857; needObject(t28981); Value c2_16862 = get(t28981, NM(128), SITE(18940)); Value css12_16863 = get(t28981, NM(233), SITE(18941)); Value mixc16_16864 = get(t28981, NM(234), SITE(18942)); Value L3_16865 = get(t28981, NM(171), SITE(18943)); Value box10_16866 = get(t28981, NM(82), SITE(18944)); Value right_16867 = get(t28981, NM(300), SITE(18945)); Value s2_16868 = get(t28981, NM(77), SITE(18946)); Value PX_16869 = get(t28981, NM(296), SITE(18947)); Value PY_16870 = get(t28981, NM(297), SITE(18948)); Value f3_16871 = get(t28981, NM(181), SITE(18949)); Value dz_16872 = get(t28981, NM(285), SITE(18950)); Value world_16873 = get(t28981, NM(119), SITE(18951)); Value land_16874 = get(t28981, NM(78), SITE(18952)); Value here3_16875 = get(t28981, NM(120), SITE(18953)); Value bot_16876 = get(t28981, NM(294), SITE(18954)); double zz_16877 = std::sqrt((num(was_16860) * num(z_16861))); double m3_16878 = (num(f3_16871) / num(add(Value(zz_16877), dz_16872))); double G16_16879 = 2600.0; Value eye4_16880 = ({ const Value t28982 = get(K_16857, NM(610), SITE(18955)); !t28982.none() ? t28982 : get(here3_16875, NM(40), SITE(18956)); }); Value x02_16881 = ({ const Value t28983[] = {s2_16868, Value(zz_16877)}; call(PX_16869, undefined, t28983, uint32_t(2)); });

Value P14_16884 = Value(array());
double y02_16885 = 1000000000.0; double y12_16886 = (-1000000000.0);
{ double x_16901 = (num(get(box10_16866, NM(7), SITE(18957))) - 20.0);
for (; ({ double t28985 = x_16901; less(Value(t28985), add(right_16867, Value(40.0)), 2); }); (void)(x_16901 = (x_16901 + 20.0))) {
{
Value X_16902 = add(s2_16868, Value(((x_16901 - num(x02_16881)) / m3_16878))); Value y_16903 = ({ const Value t28986[] = {Value(({ double t28988 = f1744(X_16902, G16_16879, zz_16877, H6_16858, z_16861, eye4_16880, land_16874); (t28988 + ((2.2 + (zz_16877 * 0.0006)) * num(({ const Value t28987[] = {get(H6_16858, NM(106), SITE(18958)), Value(3451.0), Value((num(X_16902) / 170.0)), z_16861}; call(G.noise_225, undefined, t28987, uint32_t(4)); })))); })), Value(zz_16877)}; call(PY_16870, undefined, t28986, uint32_t(2)); });
(void)({ const Value t28989 = P14_16884; ({ const Value t28990[] = {Value(x_16901), y_16903}; invoke(t28989, NM(2), SITE(18959), t28990, uint32_t(2)); }); });
(void)(y02_16885 = Jmin(y02_16885, num(y_16903)));
(void)(y12_16886 = Jmax(y12_16886, num(y_16903)));
}
} }
if (({ double t28992 = y02_16885; less(Value(t28992), ({ const Value t28991 = bot_16876; !t28991.none() ? t28991 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16887 = ({ const Value t28993[] = {({ const Value t28994[] = {get(L3_16865, NM(274), SITE(18960)), get(L3_16865, NM(337), SITE(18961)), Value(0.3)}; call(mixc16_16864, undefined, t28994, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_16865, NM(263), SITE(18962))))))}; call(mixc16_16864, undefined, t28993, uint32_t(3)); }); double soft9_16888 = Jmax(3.0, (16.0 * m3_16878)); Value g_16889 = ({ const Value t28995 = c2_16862; ({ const Value t28996[] = {Value(0.0), Value(y02_16885), Value(0.0), Value((y12_16886 + soft9_16888))}; invoke(t28995, NM(265), SITE(18963), t28996, uint32_t(4)); }); }); double k_16890 = ({ double t29000 = (0.9 * num(({ const Value t28997[] = {a2_16859, Value(0.05), Value(0.6)}; call(G.ease_223, undefined, t28997, uint32_t(3)); }))); (t29000 * (1.0 - num(({ const Value t28998[] = {({ const Value t28999 = get(here3_16875, NM(1145), SITE(18964)); truthy(t28999) ? t28999 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t28998, uint32_t(3)); })))); });
(void)({ const Value t29001 = g_16889; ({ const Value t29002[] = {Value(0.0), ({ const Value t29003[] = {({ const Value t29004[] = {col_16887, element(({ const Value t29005 = L3_16865; ({ const Value t29006[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29005, NM(186), SITE(18965), t29006, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc16_16864, undefined, t29004, uint32_t(3)); }), Value((0.55 * k_16890))}; call(css12_16863, undefined, t29003, uint32_t(2)); })}; invoke(t29001, NM(43), SITE(18966), t29002, uint32_t(2)); }); });
(void)({ const Value t29007 = g_16889; ({ const Value t29008[] = {Value(1.0), ({ const Value t29009[] = {col_16887, Value(k_16890)}; call(css12_16863, undefined, t29009, uint32_t(2)); })}; invoke(t29007, NM(43), SITE(18967), t29008, uint32_t(2)); }); });
(void)({ const Value t29010 = g_16889; set(c2_16862, NM(25), t29010, SITE(18968)); t29010; });
(void)({ const Value t29011 = c2_16862; invoke(t29011, NM(159), SITE(18969), nullptr, uint32_t(0)); });
(void)({ const Value t29012 = c2_16862; ({ const Value t29013[] = {element(P14_16884, 0.0), element(P14_16884, 1.0)}; invoke(t29012, NM(166), SITE(18970), t29013, uint32_t(2)); }); });
{ double i_16904 = 2.0;
for (; ({ double t29015 = i_16904; less(Value(t29015), lengthOf(P14_16884, SITE(18971)), 0); }); (void)(i_16904 = (i_16904 + 2.0))) {
(void)({ const Value t29016 = c2_16862; ({ const Value t29017[] = {element(P14_16884, i_16904), element(P14_16884, (i_16904 + 1.0))}; invoke(t29016, NM(165), SITE(18972), t29017, uint32_t(2)); }); });
} }
double foot8_16891 = ({ Value t29019 = ({ const Value t29018 = bot_16876; !t29018.none() ? t29018 : Value(1000000000.0); }); Jmin(num(t29019), ((y12_16886 + (90.0 * m3_16878)) + 12.0)); });
(void)({ const Value t29020 = c2_16862; ({ const Value t29021[] = {add(right_16867, Value(40.0)), Value(foot8_16891)}; invoke(t29020, NM(165), SITE(18973), t29021, uint32_t(2)); }); });
(void)({ const Value t29022 = c2_16862; ({ const Value t29023[] = {Value((num(get(box10_16866, NM(7), SITE(18974))) - 20.0)), Value(foot8_16891)}; invoke(t29022, NM(165), SITE(18975), t29023, uint32_t(2)); }); });
(void)({ const Value t29024 = c2_16862; invoke(t29024, NM(164), SITE(18976), nullptr, uint32_t(0)); });
(void)({ const Value t29025 = c2_16862; invoke(t29025, NM(161), SITE(18977), nullptr, uint32_t(0)); });
return undefined;
}
// find2 49112
Value f1755(double a2_16944, double b_16945, Value world_16938, double day17_16939, double el2_16940) { 
if ((({ double t29096 = f1754(a2_16944, world_16938, day17_16939, el2_16940); (t29096 * f1754(b_16945, world_16938, day17_16939, el2_16940)); }) > 0.0)) {
return null;
}
bool up6_16946 = (f1754(b_16945, world_16938, day17_16939, el2_16940) > 0.0);
{ double i_16947 = 0.0;
for (; (i_16947 < 24.0); (i_16947 = (i_16947 + 1.0))) {
{
double m3_16948 = (({ double t29098 = a2_16944; (t29098 + b_16945); }) / 2.0);
if (((f1754(m3_16948, world_16938, day17_16939, el2_16940) > 0.0) == up6_16946)) {
(void)(b_16945 = m3_16948);
} else {
(void)(a2_16944 = m3_16948);
}
}
} }
return Value((({ double t29099 = a2_16944; (t29099 + b_16945); }) / 2.0));
}
// done2 53247
Value f1911(Box* l_17870, Value z0_17866, Value Q2_17726, Value c2_17714, Value PX_17715, Value X02_17728, Value dX_17730, Value PY_17716, Value P14_17731, double a2_17868, Value z1_17867, double b_17869) { 
if (less(lengthOf(l_17870->v, SITE(20042)), Value(1.0), 1)) {
{
(void)({ const Value t30818 = l_17870->v; ({ const Value t30819[] = {Value(function(w1912, "", 2, {z0_17866, Q2_17726, c2_17714, PX_17715, X02_17728, dX_17730, PY_17716, P14_17731, Value(a2_17868)}, 2))}; invoke(t30818, NM(21), SITE(20043), t30819, uint32_t(1)); }); });
for (Walk t30820(({ const Value t30821 = l_17870->v; invoke(t30821, NM(201), SITE(20044), nullptr, uint32_t(0)); })); t30820.next();) { Value i_17875 = t30820.now();
{
Value z_17876 = ({ const Value t30822[] = {element(Q2_17726, i_17875)}; call(z1_17867, undefined, t30822, uint32_t(1)); });
(void)({ const Value t30823 = c2_17714; ({ const Value t30824[] = {({ const Value t30825[] = {add(X02_17728, Value((num(i_17875) * num(dX_17730)))), z_17876}; call(PX_17715, undefined, t30825, uint32_t(2)); }), ({ const Value t30826[] = {add(element(P14_17731, i_17875), Value(b_17869)), z_17876}; call(PY_17716, undefined, t30826, uint32_t(2)); })}; invoke(t30823, NM(165), SITE(20045), t30824, uint32_t(2)); }); });
}
}
(void)({ const Value t30827 = c2_17714; invoke(t30827, NM(164), SITE(20046), nullptr, uint32_t(0)); });
}
}
(void)(l_17870->v = Value(array()));
return undefined;
}
// function 54898
Value w1971(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18553 = c.fn->held_()[0];  Value q2_18555 = c[0]; 
return ({ const Value t32070 = ({ const Value t32067 = G.DOGGY_1736; ({ const Value t32068[] = {get(q2_18555, NM(64), SITE(20623))}; invoke(t32067, NM(57), SITE(20624), t32068, uint32_t(1)); }); }); !truthy(t32070) ? t32070 : Value((std::fabs(({ Value t32069 = get(q2_18555, NM(77), SITE(20625)); (num(t32069) - num(get(get(l_18553, NM(583), SITE(20626)), NM(77), SITE(20627)))); })) < 130.0)); });
}
// show4 55853
Value f1991(Value q2_19004, Box* f3_18587, Box* dz_18579, Box* PX_18602, Box* PY_18603, Value world_18568, Box* airy2_18663, Box* tone3_18665, Box* L3_18623, Value MATS_18652, Value line__18662, Box* win3_18645, Box* c2_18566, Box* time_18581, Box* bot_18600, Box* big3_18669, Box* here3_18594, Box* land_18584, Box* turn5_18583, Value box10_18567, Box* right_18601, Box* hour_18641, Box* k_18586, Box* rests_18570, Box* carX_18597, Box* s2_18589, Value st4_18569, Box* yh_18599, Box* H0_18596, Box* ground5_18658, Box* gone__18582, Box* keep4_18676, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* v_18576, Box* vel_18575, Box* X02_18700, Box* X12_18701, Box* line8_18661, Box* pale2_18660, Box* white2_18617, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* frost_18655, Box* dry6_18656, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672, Box* SOFT8_18626, Box* LEAFS2_18650, Box* WX_18624, Box* note2_18670, Box* snowy7_18654, Box* mo_18573, Box* need3_18631, Box* facing_18610, Box* w_18571) { 
if (truthy(get(q2_19004, NM(307), SITE(21860)))) { (void)({ const Value t33843 = q2_19004; invoke(t33843, NM(307), SITE(21861), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_19004, NM(85), SITE(21862)))) { (void)f2065(q2_19004, f3_18587, dz_18579, PX_18602, PY_18603, world_18568, airy2_18663, tone3_18665, L3_18623, MATS_18652, line__18662, win3_18645, c2_18566, time_18581, bot_18600, big3_18669, here3_18594, land_18584, turn5_18583, box10_18567, right_18601, hour_18641, k_18586, carX_18597, s2_18589, st4_18569, yh_18599, H0_18596, ground5_18658, gone__18582, keep4_18676, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, X02_18700, X12_18701, line8_18661, pale2_18660, white2_18617, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672);
 } else { (void)f2087(q2_19004, rests_18570, f3_18587, dz_18579, PX_18602, PY_18603, world_18568, land_18584, line8_18661, airy2_18663, tone3_18665, L3_18623, c2_18566, SOFT8_18626, herd_18774, time_18581, here3_18594, dust2_18775, veh_18816, turn5_18583, white2_18617, blinkOn_18776, folk3_18770, looks_18769, RG_18580, v_18576, s2_18589, frost_18655, LEAFS2_18650, stroll2_18771, st4_18569, carX_18597, yh_18599, H0_18596, keep4_18676, big3_18669, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, lives_18766, animal_18772, headlamp_18818, near13_18708, clearOf_18715, kit__18672, WX_18624, note2_18670, gone__18582, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571);
 }
 }
return undefined;
}
// yard3 56217
Value f2025(Box* near13_18708, Box* X12_18701, Box* X02_18700, Box* FARS2_18695, Value world_18568, Box* along3_18777, Box* frost_18655, Box* L3_18623, Box* c2_18566, Box* PX_18602, Box* PY_18603, Box* smear_18666, Box* line8_18661, Value box10_18567, Box* right_18601, Box* tone3_18665, Box* airy2_18663, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596, Box* snowy7_18654, Box* white2_18617, Box* ground5_18658, Value st4_18569, Box* here3_18594) { 
for (Walk t34449(near13_18708->v); t34449.next();) { Value t_19261 = t34449.now();
if ((((equal(get(t_19261, NM(56), SITE(22182)), TX(52)) && !truthy(get(t_19261, NM(94), SITE(22183)))) && ({ Value t34450 = add(get(t_19261, NM(77), SITE(22184)), Value(60.0)); less(t34450, add(X12_18701->v, Value(12.0)), 0); })) && ({ double t34451 = (num(get(t_19261, NM(75), SITE(22185))) - 80.0); (t34451 > (num(X02_18700->v) - 12.0)); }))) {
(void)f2026(t_19261, X02_18700, X12_18701, along3_18777, world_18568, frost_18655, L3_18623, FARS2_18695, c2_18566, PX_18602, PY_18603, smear_18666, line8_18661, snowy7_18654, white2_18617, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
}
}
(void)({ Value t34452 = add(FARS2_18695->v, Value(0.3)); Value t34453 = get(world_18568, NM(40), SITE(22186)); f2001(Value(60.5), t34452, t34453, get(world_18568, NM(40), SITE(22187)), near13_18708, box10_18567, right_18601, c2_18566, tone3_18665, line8_18661, L3_18623, airy2_18663, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, frost_18655, snowy7_18654, white2_18617, ground5_18658, st4_18569, here3_18594); });
return undefined;
}
// lift6 57965
Value f2147(Value X_20153, Value world_18568) { 
return ({ const Value t37147 = world_18568; ({ const Value t37148[] = {X_20153}; invoke(t37147, NM(40), SITE(23763), t37148, uint32_t(1)); }); });
}
// txt 58223
Value f2166(Value t_20292, Value x_20293, Value y_20294, Value col_20295, double size2_20296, double w2_20297, Box* c2_18566) { Globals& G = *now_; if (missing(size2_20296)) size2_20296 = 11.0; if (missing(w2_20297)) w2_20297 = 600.0; 
(void)({ Value t37539 = c2_18566->v; ({ const Value t37538 = ({ const Value t37537[] = {Value(size2_20296), Value(w2_20297)}; call(G.F_31, undefined, t37537, uint32_t(2)); }); set(t37539, NM(24), t37538, SITE(24001)); t37538; }); });
(void)({ const Value t37540 = TX(11); set(c2_18566->v, NM(28), t37540, SITE(24002)); t37540; });
(void)({ const Value t37541 = col_20295; set(c2_18566->v, NM(25), t37541, SITE(24003)); t37541; });
(void)({ const Value t37542 = c2_18566->v; ({ const Value t37543[] = {t_20292, x_20293, y_20294}; invoke(t37542, NM(29), SITE(24004), t37543, uint32_t(3)); }); });
(void)({ const Value t37544 = TX(12); set(c2_18566->v, NM(28), t37544, SITE(24005)); t37544; });
return undefined;
}
// G16 59216
double f2356(double i_21340, double D9_21230, Value H6_21235, double i0_21232, double R3_21231) { 
return (({ Value t39356 = f2334((i_21340 + 1.0), H6_21235, i0_21232, R3_21231); (num(t39356) - num(f2334((i_21340 - 1.0), H6_21235, i0_21232, R3_21231))); }) / (2.0 * D9_21230));
}
// h4 60661
Value f2369(double q2_21439, Value K_21416, Value o_21420) { Globals& G = *now_; 
return ({ const Value t39622[] = {get(get(K_21416, NM(119), SITE(25355)), NM(106), SITE(25356)), Value((763.0 + q2_21439)), get(o_21420, NM(110), SITE(25357)), get(o_21420, NM(115), SITE(25358))}; call(G.hash_224, undefined, t39622, uint32_t(4)); });
}
// haze2 62301
Value f2399(Value q2_21580, Value mixc16_21558, Value L3_21556, Value K_21549, Value z_21561) { Globals& G = *now_; 
return ({ const Value t39975[] = {q2_21580, get(L3_21556, NM(274), SITE(25614)), Value(({ double t39979 = (num(({ const Value t39976 = K_21549; ({ const Value t39977[] = {z_21561}; invoke(t39976, NM(292), SITE(25615), t39977, uint32_t(1)); }); })) * 0.8); (t39979 + (0.1 * num(({ const Value t39978[] = {z_21561, Value(1500.0), Value(9000.0)}; call(G.ease_223, undefined, t39978, uint32_t(3)); })))); }))}; call(mixc16_21558, undefined, t39975, uint32_t(3)); });
}
// function 62402
Value w2407(const Call& c) { (void)c;     Value q2_21638 = c[0]; 
return ({ const Value t40026 = get(q2_21638, NM(1512), SITE(25643)); truthy(t40026) ? t40026 : Value(0.0); });
}
// function 62602
Value w2434(const Call& c) { (void)c;   const Value c2_21791 = c.fn->held_()[0];  Value p_21816 = c[0]; Value i_21817 = c[1]; 
return ({ const Value t40362 = c2_21791; const Value t40363 = element(t40362, (truthy(i_21817) ? TX(102) : TX(103))); ({ const Value t40364[] = {element(p_21816, 0.0), element(p_21816, 1.0)}; call(t40363, t40362, t40364, uint32_t(2)); }); });
}
// function 64116
Value w2474(const Call& c) { (void)c;     Value p_22154 = c[0]; Value q2_22155 = c[1]; 
return Value(({ Value t41071 = element(p_22154, 1.0); (num(t41071) - num(element(q2_22155, 1.0))); }));
}
// dumps 64168
Value f2481(Value K_22208, Value n3_22209, Value z_22210, Value i0_22211, Value N8_22212, Value x02_22213, Value dx_22214) { Globals& G = *now_; 
const Value t41147 = K_22208; needObject(t41147); Value c2_22215 = get(t41147, NM(128), SITE(26315)); Value css12_22216 = get(t41147, NM(233), SITE(26316)); Value L3_22217 = get(t41147, NM(171), SITE(26317)); Value mixc16_22218 = get(t41147, NM(234), SITE(26318)); Value sd_22219 = get(get(K_22208, NM(119), SITE(26319)), NM(106), SITE(26320)); double G16_22220 = (num(z_22210) * 1.3); double m3_22221 = ({ Value t41148 = get(K_22208, NM(181), SITE(26321)); (num(t41148) / num(add(z_22210, get(K_22208, NM(285), SITE(26322))))); }); Value on13_22222 = ({ const Value t41149[] = {K_22208, TX(1905)}; call(G.share_1953, undefined, t41149, uint32_t(2)); });
{ Box* g_22223 = box(Value((std::floor(((num(i0_22211) * num(dx_22214)) / G16_22220)) - 1.0)));
for (bool t41150 = false;; t41150 = true) { if (t41150) { g_22223 = box(g_22223->v); (g_22223->v = Value((num(g_22223->v) + 1.0)));
 } if (!({ Value t41151 = g_22223->v; less(t41151, Value(std::ceil(((num(add(i0_22211, N8_22212)) * num(dx_22214)) / G16_22220))), 2); })) break;
{
double X_22225 = (num(({ Value t41152 = add(g_22223->v, Value(0.3)); add(t41152, Value((0.4 * num(f2482(1.0, sd_22219, g_22223, n3_22209))))); })) * G16_22220);
if ((less(f2482(0.0, sd_22219, g_22223, n3_22209), Value(0.62), 1) || less(({ const Value t41153[] = {Value(X_22225)}; call(on13_22222, undefined, t41153, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_22226 = (num(z_22210) * (0.24 + (0.2 * num(f2482(2.0, sd_22219, g_22223, n3_22209))))); Value x_22227 = ({ const Value t41154 = K_22208; ({ const Value t41155[] = {Value(X_22225), z_22210}; invoke(t41154, NM(296), SITE(26323), t41155, uint32_t(2)); }); }); Value y_22228 = ({ const Value t41156 = K_22208; ({ const Value t41157[] = {({ const Value t41158 = get(K_22208, NM(78), SITE(26324)); ({ const Value t41159[] = {Value(X_22225), z_22210}; invoke(t41158, NM(53), SITE(26325), t41159, uint32_t(2)); }); }), z_22210}; invoke(t41156, NM(297), SITE(26326), t41157, uint32_t(2)); }); }); double h4_22229 = ({ double t41160 = (less(z_22210, Value(1000.0), 1) ? 66.0 : 34.0); (t41160 * (0.7 + (0.6 * num(f2482(3.0, sd_22219, g_22223, n3_22209))))); }); double k_22230 = 3.0; Value q2_22231 = ({ Value t41161 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t41161, double(i32((num(f2482(4.0, sd_22219, g_22223, n3_22209)) * 4.0)) | i32(0.0))); });
if ((({ Value t41162 = add(x_22227, Value((w_22226 * m3_22221))); less(t41162, get(get(K_22208, NM(82), SITE(26327)), NM(7), SITE(26328)), 0); }) || ({ double t41163 = (num(x_22227) - (w_22226 * m3_22221)); less(Value(t41163), get(K_22208, NM(300), SITE(26329)), 1); }))) {
continue;
}
{ Box* e_22233 = box(Value(0.0));
for (bool t41164 = false;; t41164 = true) { if (t41164) { e_22233 = box(e_22233->v); (e_22233->v = Value((num(e_22233->v) + 1.0)));
 } if (!less(e_22233->v, Value(k_22230), 0)) break;
{
double a2_22234 = (w_22226 * (1.0 - (0.16 * num(e_22233->v)))); double b0_22235 = ((h4_22229 * num(e_22233->v)) / k_22230); double b1_22236 = ((h4_22229 * num(add(e_22233->v, Value(1.0)))) / k_22230); double s2_22237 = ((b1_22236 - b0_22235) * 1.35);
(void)({ const Value t41165 = c2_22215; invoke(t41165, NM(159), SITE(26330), nullptr, uint32_t(0)); });
for (Walk t41166(listed({listed({Value(((-a2_22234) - (truthy(e_22233->v) ? 0.0 : 60.0))), Value((truthy(e_22233->v) ? b0_22235 : (-60.0)))}), listed({Value((-a2_22234)), Value(b0_22235)}), listed({Value(((-a2_22234) + s2_22237)), Value(b1_22236)}), listed({Value((a2_22234 - s2_22237)), Value(b1_22236)}), listed({Value(a2_22234), Value(b0_22235)}), listed({Value((a2_22234 + (truthy(e_22233->v) ? 0.0 : 60.0))), Value((truthy(e_22233->v) ? b0_22235 : (-60.0)))})})); t41166.next();) { const Value t41167 = listOf(t41166.now()); Value u_22239 = element(t41167, 0.0); Value v_22240 = element(t41167, 1.0);
(void)({ const Value t41168 = c2_22215; ({ const Value t41169[] = {add(x_22227, Value((num(u_22239) * m3_22221))), Value((num(y_22228) - (num(v_22240) * m3_22221)))}; invoke(t41168, NM(165), SITE(26331), t41169, uint32_t(2)); }); });
}
(void)({ const Value t41170 = c2_22215; invoke(t41170, NM(164), SITE(26332), nullptr, uint32_t(0)); });
Value col_22238 = ({ const Value t41171 = K_22208; ({ const Value t41172[] = {z_22210, ({ const Value t41173 = K_22208; ({ const Value t41174[] = {({ const Value t41175 = L3_22217; ({ const Value t41176[] = {({ const Value t41177 = q2_22231; ({ const Value t41178[] = {Value(function(w2483, "", 1, {Value(reinterpret_cast<uint64_t>(e_22233), 0)}, 2))}; invoke(t41177, NM(16), SITE(26333), t41178, uint32_t(1)); }); })}; invoke(t41175, NM(267), SITE(26334), t41176, uint32_t(1)); }); }), Value(0.7)}; invoke(t41173, NM(281), SITE(26335), t41174, uint32_t(2)); }); })}; invoke(t41171, NM(284), SITE(26336), t41172, uint32_t(2)); }); });
(void)({ const Value t41180 = ({ const Value t41179[] = {col_22238}; call(css12_22216, undefined, t41179, uint32_t(1)); }); set(c2_22215, NM(25), t41180, SITE(26337)); t41180; });
(void)({ const Value t41181 = c2_22215; invoke(t41181, NM(161), SITE(26338), nullptr, uint32_t(0)); });
(void)({ const Value t41182 = c2_22215; invoke(t41182, NM(159), SITE(26339), nullptr, uint32_t(0)); });
(void)({ const Value t41183 = c2_22215; ({ const Value t41184[] = {add(x_22227, Value((((-a2_22234) + s2_22237) * m3_22221))), Value((num(y_22228) - (b1_22236 * m3_22221)))}; invoke(t41183, NM(166), SITE(26340), t41184, uint32_t(2)); }); });
(void)({ const Value t41185 = c2_22215; ({ const Value t41186[] = {add(x_22227, Value(((a2_22234 - s2_22237) * m3_22221))), Value((num(y_22228) - (b1_22236 * m3_22221)))}; invoke(t41185, NM(165), SITE(26341), t41186, uint32_t(2)); }); });
(void)({ const Value t41189 = ({ const Value t41187[] = {({ const Value t41188[] = {col_22238, get(L3_22217, NM(78), SITE(26342)), Value(0.4)}; call(mixc16_22218, undefined, t41188, uint32_t(3)); }), Value(0.7)}; call(css12_22216, undefined, t41187, uint32_t(2)); }); set(c2_22215, NM(158), t41189, SITE(26343)); t41189; });
(void)({ const double t41190 = 0.8; set(c2_22215, NM(162), Value(t41190), SITE(26344)); t41190; });
(void)({ const Value t41191 = c2_22215; invoke(t41191, NM(163), SITE(26345), nullptr, uint32_t(0)); });
if (((h4_22229 * m3_22221) > 24.0)) {
{
(void)({ const Value t41192 = c2_22215; invoke(t41192, NM(159), SITE(26346), nullptr, uint32_t(0)); });
{ double j_22242 = 0.0;
for (; (j_22242 < 9.0); (j_22242 = (j_22242 + 1.0))) {
{
double u_22243 = (((-a2_22234) + s2_22237) + (((num(({ double t41195 = j_22242; add(Value(t41195), ({ const Value t41194[] = {sd_22219, g_22223->v, Value(j_22242)}; call(G.hash_224, undefined, t41194, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_22234 - s2_22237)));
(void)({ const Value t41196 = c2_22215; ({ const Value t41197[] = {add(x_22227, Value((u_22243 * m3_22221))), Value((num(y_22228) - (b1_22236 * m3_22221)))}; invoke(t41196, NM(166), SITE(26347), t41197, uint32_t(2)); }); });
(void)({ const Value t41198 = c2_22215; ({ const Value t41199[] = {add(x_22227, Value(((u_22243 + 4.0) * m3_22221))), Value((num(y_22228) - ((b0_22235 + 2.0) * m3_22221)))}; invoke(t41198, NM(165), SITE(26348), t41199, uint32_t(2)); }); });
}
} }
(void)({ const Value t41202 = ({ const Value t41200[] = {({ const Value t41201[] = {col_22238, get(L3_22217, NM(78), SITE(26349)), Value(0.45)}; call(mixc16_22218, undefined, t41201, uint32_t(3)); }), Value(0.3)}; call(css12_22216, undefined, t41200, uint32_t(2)); }); set(c2_22215, NM(158), t41202, SITE(26350)); t41202; });
(void)({ const Value t41203 = c2_22215; invoke(t41203, NM(163), SITE(26351), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 64439
Value w2507(const Call& c) { (void)c;   const double X_22367 = num(c.fn->held_()[0]); const Value W8_22368 = c.fn->held_()[1];  Value t_22374 = c[0]; 
return Value(((X_22367 > (num(get(t_22374, NM(77), SITE(26498))) - 160.0)) && ({ Value t41441 = add(Value(X_22367), W8_22368); less(t41441, add(get(t_22374, NM(75), SITE(26499)), Value(200.0)), 0); })));
}
// function 69287
Value w2590(const Call& c) { (void)c;   const Value K_22851 = c.fn->held_()[0];  Value X_22879 = c[0]; 
return listed({Value((num(X_22879) - num(get(K_22851, NM(77), SITE(27273))))), Value((({ double t42697 = f2587(X_22879, K_22851); (t42697 + f2585(X_22879, K_22851)); }) - 1.5))});
}
// win3 69998
Value f2598(double a2_22942, double n3_22943, Value K_22927, Value P14_22928, Value x_22931, Value mat5_22929, Value s2_22930, Value lit6_22936) { Globals& G = *now_; 
(void)({ const Value t42845[] = {K_22927, P14_22928, add(x_22931, Value(a2_22942)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t42846[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_22929, undefined, t42846, uint32_t(1)); }), Value(((num(s2_22930) * 3.0) + n3_22943)), lit6_22936, ({ const Value t42847[] = {P14_22928}; call(G.all2_2153, undefined, t42847, uint32_t(1)); })}; call(G.window2_2144, undefined, t42845, uint32_t(10)); });
if (truthy(({ const Value t42848[] = {P14_22928}; call(G.all2_2153, undefined, t42848, uint32_t(1)); }))) {
(void)({ const Value t42849 = P14_22928; ({ const Value t42850[] = {listed({listed({listed({add(add(x_22931, Value(a2_22942)), Value(0.55)), Value(1.0)}), listed({add(add(x_22931, Value(a2_22942)), Value(0.55)), Value(1.95)})})}), ({ const Value t42851 = K_22927; ({ const Value t42852[] = {G.BLACK9_2148, Value(0.4)}; invoke(t42851, NM(233), SITE(27333), t42852, uint32_t(2)); }); }), Value(0.6)}; invoke(t42849, NM(246), SITE(27334), t42850, uint32_t(3)); }); });
}
return undefined;
}
// hi 73112
Value f2702(double X_23737, Value dx_23714, Value i0_23711, Value N8_23712, Value Y_23716) { Globals& G = *now_; 
Value u_23738 = ({ const Value t44481[] = {Value(((X_23737 / num(dx_23714)) - num(i0_23711))), Value(0.0), Value((num(N8_23712) - 1.001))}; call(G.clamp4_220, undefined, t44481, uint32_t(3)); }); double j_23739 = double(i32(num(u_23738)) | i32(0.0));
return ({ const Value t44482[] = {element(Y_23716, j_23739), element(Y_23716, (j_23739 + 1.0)), Value((num(u_23738) - j_23739))}; call(G.mix3_221, undefined, t44482, uint32_t(3)); });
}
// done2 81552
Value f2890(Box* l_25410, Value c2_25397, Value base10_25407, Value css12_25398, Value col_25408, Value K_25388, Value L3_25399, Value z_25390, Value foot_2_25409, double m3_25405) { Globals& G = *now_; 
if (less(lengthOf(l_25410->v, SITE(30328)), Value(1.0), 1)) {
{
(void)({ const Value t48059 = c2_25397; invoke(t48059, NM(159), SITE(30329), nullptr, uint32_t(0)); });
(void)({ const Value t48060 = c2_25397; ({ const Value t48061[] = {Value((num(element(element(l_25410->v, 0.0), 0.0)) - 2.0)), base10_25407}; invoke(t48060, NM(166), SITE(30330), t48061, uint32_t(2)); }); });
for (Walk t48062(l_25410->v); t48062.next();) { Value p_25412 = t48062.now();
(void)({ const Value t48063 = c2_25397; ({ const Value t48064[] = {element(p_25412, 0.0), element(p_25412, 1.0)}; invoke(t48063, NM(165), SITE(30331), t48064, uint32_t(2)); }); });
}
(void)({ const Value t48065 = c2_25397; ({ const Value t48066[] = {add(element(({ const Value t48067 = l_25410->v; ({ const Value t48068[] = {Value((-1.0))}; invoke(t48067, NM(53), SITE(30332), t48068, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_25407}; invoke(t48065, NM(165), SITE(30333), t48066, uint32_t(2)); }); });
(void)({ const Value t48069 = c2_25397; invoke(t48069, NM(164), SITE(30334), nullptr, uint32_t(0)); });
(void)({ const Value t48071 = ({ const Value t48070[] = {col_25408}; call(css12_25398, undefined, t48070, uint32_t(1)); }); set(c2_25397, NM(25), t48071, SITE(30335)); t48071; });
(void)({ const Value t48072 = c2_25397; invoke(t48072, NM(161), SITE(30336), nullptr, uint32_t(0)); });
(void)({ const Value t48078 = ({ const Value t48073[] = {({ const Value t48074 = K_25388; ({ const Value t48075[] = {get(K_25388, NM(48), SITE(30337)), get(L3_25399, NM(274), SITE(30338)), Value((num(({ const Value t48076 = K_25388; ({ const Value t48077[] = {z_25390}; invoke(t48076, NM(292), SITE(30339), t48077, uint32_t(1)); }); })) * 0.8))}; invoke(t48074, NM(234), SITE(30340), t48075, uint32_t(3)); }); }), Value(0.5)}; call(css12_25398, undefined, t48073, uint32_t(2)); }); set(c2_25397, NM(158), t48078, SITE(30341)); t48078; });
(void)({ const double t48079 = 0.8; set(c2_25397, NM(162), Value(t48079), SITE(30342)); t48079; });
(void)({ const Value t48080 = c2_25397; invoke(t48080, NM(163), SITE(30343), nullptr, uint32_t(0)); });
(void)({ const Value t48082 = ({ const Value t48081[] = {foot_2_25409, Value(0.8)}; call(css12_25398, undefined, t48081, uint32_t(2)); }); set(c2_25397, NM(25), t48082, SITE(30344)); t48082; });
(void)({ const Value t48083 = c2_25397; ({ const Value t48084[] = {element(element(l_25410->v, 0.0), 0.0), Value((num(base10_25407) - (0.9 * m3_25405))), Value(({ Value t48087 = element(({ const Value t48085 = l_25410->v; ({ const Value t48086[] = {Value((-1.0))}; invoke(t48085, NM(53), SITE(30345), t48086, uint32_t(1)); }); }), 0.0); (num(t48087) - num(element(element(l_25410->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_25405)))}; invoke(t48083, NM(44), SITE(30346), t48084, uint32_t(4)); }); });
(void)({ const Value t48091 = ({ const Value t48088[] = {({ const Value t48089 = K_25388; ({ const Value t48090[] = {get(L3_25399, NM(48), SITE(30347)), G.WHITE15_2465, Value((0.7 * num(get(L3_25399, NM(263), SITE(30348)))))}; invoke(t48089, NM(234), SITE(30349), t48090, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_25399, NM(263), SITE(30350))))))}; call(css12_25398, undefined, t48088, uint32_t(2)); }); set(c2_25397, NM(25), t48091, SITE(30351)); t48091; });
(void)({ const Value t48092 = c2_25397; ({ const Value t48093[] = {Value((num(element(element(l_25410->v, 0.0), 0.0)) - 2.0)), base10_25407, Value((({ Value t48096 = element(({ const Value t48094 = l_25410->v; ({ const Value t48095[] = {Value((-1.0))}; invoke(t48094, NM(53), SITE(30352), t48095, uint32_t(1)); }); }), 0.0); (num(t48096) - num(element(element(l_25410->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t48092, NM(44), SITE(30353), t48093, uint32_t(4)); }); });
}
}
(void)(l_25410->v = Value(array()));
return undefined;
}
// fronts12 84315
Value f2982(Value K_26330) { Globals& G = *now_; 
Value t_26331 = ({ const Value t50006 = get(K_26330, NM(197), SITE(31381)); ({ const Value t50007[] = {Value(function(w2983, "", 1, {K_26330}, 2))}; invoke(t50006, NM(355), SITE(31382), t50007, uint32_t(1)); }); }); Value look7_26332 = ({ const Value t50011 = t_26331; !truthy(t50011) ? t50011 : get(get(({ const Value t50008 = get(K_26330, NM(119), SITE(31383)); ({ const Value t50009[] = {Value((num(({ Value t50010 = get(t_26331, NM(77), SITE(31384)); add(t50010, get(t_26331, NM(75), SITE(31385))); })) / 2.0))}; invoke(t50008, NM(87), SITE(31386), t50009, uint32_t(1)); }); }), NM(90), SITE(31387)), NM(91), SITE(31388)); });
if (equal(look7_26332, TX(2085))) {
{
(void)f2869(K_26330, 24.0, G.bayblock_6336, 0.95, G.ROOM7_2577);
(void)f2978(K_26330, t_26331);
}
} else {
if (equal(look7_26332, TX(2086))) {
(void)f2869(K_26330, 9.4, G.spanishhouse_6337, 0.95, G.ROOM7_2577);
} else {
if (equal(look7_26332, TX(2087))) {
(void)f2869(K_26330, 9.0, G.callehouse_6338, 0.95, G.ROOM7_2577);
} else {
(void)({ const Value t50012 = G.view6_2526; ({ const Value t50013[] = {K_26330}; invoke(t50012, NM(1365), SITE(31389), t50013, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2982(const Call& c) { (void)c;  return Value(f2982(c[0])); }
// function 89515
Value w3109(const Call& c) { (void)c;   const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1]; const Value st4_27105 = c.fn->held_()[2];   
return f3123(K_27103, Q2_27104, 40.4, get(st4_27105, NM(1611), SITE(32801)));
}
// P14 89813
Value f3152(Value q2_27446, Value mixc16_27427, Value L3_27425) { 
return ({ const Value t52801[] = {({ const Value t52802 = L3_27425; ({ const Value t52803[] = {q2_27446}; invoke(t52802, NM(267), SITE(33159), t52803, uint32_t(1)); }); }), get(L3_27425, NM(78), SITE(33160)), Value(0.12)}; call(mixc16_27427, undefined, t52801, uint32_t(3)); });
}
// function 90001
Value w3166(const Call& c) { Globals& G = *now_; (void)c;   const double sd_27547 = num(c.fn->held_()[0]);  Value B12_27548 = c[0]; 
return ({ const Value t52975 = G.TOWER2_2697; ({ const Value t52976[] = {B12_27548, Value(6.0), Value(9.0), Value(sd_27547)}; invoke(t52975, NM(261), SITE(33253), t52976, uint32_t(4)); }); });
}
// cut3 90380
Value f3202(Value p_27818, Value q2_27819, double near13_27805) { 
if ((less(element(p_27818, 1.0), Value(near13_27805), 0) && less(element(q2_27819, 1.0), Value(near13_27805), 0))) {
return null;
}
if ((less(element(p_27818, 1.0), Value(near13_27805), 3) && less(element(q2_27819, 1.0), Value(near13_27805), 3))) {
return listed({p_27818, q2_27819});
}
double u_27820 = ({ double t53793 = (near13_27805 - num(element(p_27818, 1.0))); (t53793 / ({ Value t53792 = element(q2_27819, 1.0); (num(t53792) - num(element(p_27818, 1.0))); })); }); Value m3_27821 = ({ const Value t53794 = p_27818; ({ const Value t53795[] = {Value(function(w3203, "", 2, {q2_27819, Value(u_27820)}, 2))}; invoke(t53794, NM(16), SITE(33781), t53795, uint32_t(1)); }); });
return (less(element(p_27818, 1.0), Value(near13_27805), 0) ? listed({m3_27821, q2_27819}) : listed({p_27818, m3_27821}));
}
// under4 90440
Value f3206(Value K_27861, Value Q2_27862, Value far7_27863, Value z_27864, Value z2_27865, Value P14_27866) { Globals& G = *now_; 
{ double i_27867 = 0.0;
for (; ({ double t53798 = i_27867; less(Value(t53798), lengthOf(G.DZ_2776, SITE(33782)), 0); }); (i_27867 = (i_27867 + 1.0))) {
{
Value Z6_27868 = ({ Value t53799 = G.DZ_2776; element(t53799, i_27867); });
if (((less(Z6_27868, z_27864, 3) || less(Z6_27868, z2_27865, 0)) || less(Z6_27868, Value((num(far7_27863) - 90.0)), 1))) {
continue;
}
double u_27869 = (num(Z6_27868) / 1500.0);
(void)({ Value t53801 = add(Z6_27868, Value(24.0)); f3052(K_27861, Q2_27862, t53801, ({ const Value t53800[] = {((Jmod(i_27867, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_27867, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_27866, undefined, t53800, uint32_t(1)); }), MISSING); });
if ((i_27867 == 4.0)) {
(void)f3210(K_27861, Q2_27862, add(Z6_27868, Value(30.0)));
}
if (truthy(Jmod(i_27867, 2.0))) {
(void)f3059(K_27861, Q2_27862, add(Z6_27868, Value(18.0)), 0.6);
}
if (less(Z6_27868, Value(200.0), 1)) {
(void)f3043(K_27861, Q2_27862, Z6_27868, made(SHAPE(481), {Value((40.0 + (num(Z6_27868) * 0.02))), Value((0.82 - (0.3 * double((i_27867 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_27869)) + 40.0))}), Value(0.12)}));
} else {
(void)f3043(K_27861, Q2_27862, Z6_27868, made(SHAPE(486), {(less(Z6_27868, Value(120.0), 1) ? TX(1410) : TX(180)), Value(46.0), Value(0.6), (less(Z6_27868, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t53802 = (num(Z6_27868) - 10.0); f3158(K_27861, Q2_27862, t53802, (less(Z6_27868, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_27867 == 5.0)) {
(void)f3060(K_27861, Q2_27862, (num(Z6_27868) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// overDome 90454
Value f3207(Value K_27870, Value n3_27871, Value z_27872, Value z2_27873) { Globals& G = *now_; 
Value list5_27874 = ({ const Value t53803[] = {get(K_27870, NM(119), SITE(33783)), Value((num(get(K_27870, NM(77), SITE(33784))) - 3200.0)), add(get(K_27870, NM(77), SITE(33785)), Value(3200.0))}; call(G.domesNear_2673, undefined, t53803, uint32_t(3)); });
if (!truthy(lengthOf(list5_27874, SITE(33786)))) {
return undefined;
}
const Value t53804 = K_27870; needObject(t53804); Value L3_27875 = get(t53804, NM(171), SITE(33787)); Value P14_27876 = Value(function(w3208, "P14", 1, {K_27870, L3_27875}, 2));
for (Walk t53805(list5_27874); t53805.next();) { Value d_27878 = t53805.now();
{
Value Q2_27879 = ({ const Value t53806[] = {get(K_27870, NM(119), SITE(33788)), d_27878}; call(G.domePlace_2745, undefined, t53806, uint32_t(2)); }); const Value t53809 = listOf(({ const Value t53807[] = {K_27870, Value(Jmin(num(z_27872), num(({ Value t53808 = get(d_27878, NM(1619), SITE(33789)); add(t53808, get(d_27878, NM(90), SITE(33790))); })))), Value(0.0)}; call(G.span3_2737, undefined, t53807, uint32_t(3)); })); Value x02_27880 = element(t53809, 0.0); Value x12_27881 = element(t53809, 1.0);
if ((({ Value t53811 = ({ Value t53810 = get(d_27878, NM(1056), SITE(33791)); add(t53810, get(d_27878, NM(90), SITE(33792))); }); less(t53811, Value((num(x02_27880) - 200.0)), 0); }) || ({ double t53813 = ({ Value t53812 = get(d_27878, NM(1056), SITE(33793)); (num(t53812) - num(get(d_27878, NM(90), SITE(33794)))); }); less(Value(t53813), add(x12_27881, Value(200.0)), 1); }))) {
continue;
}
Value far7_27882 = ({ Value t53814 = get(d_27878, NM(1619), SITE(33795)); add(t53814, get(d_27878, NM(90), SITE(33796))); });
if ((less(z_27872, far7_27882, 1) && less(z2_27873, far7_27882, 2))) {
(void)f3197(K_27870, Q2_27879, TX(662));
}
(void)f3206(K_27870, Q2_27879, far7_27882, z_27872, z2_27873, P14_27876);
}
}
return undefined;
}
// function 90493
Value w3216(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27902 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q2_27897 = c.fn->held_()[1];  Value B12_27913 = c[0]; 
return ({ const Value t53890 = G.TOWER2_2697; ({ const Value t53891[] = {B12_27913, Value(2.0), Value(1.4), Value(f3214(6.0, i_27902, Q2_27897))}; invoke(t53890, NM(1618), SITE(33871), t53891, uint32_t(4)); }); });
}
// r 92164
Value f3310(double n3_28617, Value o_28593, Box* i_28611) { Globals& G = *now_; 
return ({ const Value t55346[] = {Value(Jmod(std::fabs(num(({ const Value t55347 = get(o_28593, NM(49), SITE(34754)); truthy(t55347) ? t55347 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_28617)), i_28611->v}; call(G.hash_224, undefined, t55346, uint32_t(3)); });
}
// frame5 92537
Value f3314(double d_28651, double y_28652, double t_28653, Value x_28641, double r_28645) { 
return listed({listed({Value((num(x_28641) - d_28651)), Value(y_28652)}), listed({Value((num(x_28641) - d_28651)), Value((t_28653 - r_28645))}), listed({Value(((num(x_28641) - d_28651) + r_28645)), Value(t_28653)}), listed({Value((num(add(add(x_28641, Value(1.0)), Value(d_28651))) - r_28645)), Value(t_28653)}), listed({add(add(x_28641, Value(1.0)), Value(d_28651)), Value((t_28653 - r_28645))}), listed({add(add(x_28641, Value(1.0)), Value(d_28651)), Value(y_28652)})});
}
// redtower 95073
Value f3436(Value K_29618, double X_29619, double D9_29620) { Globals& G = *now_; if (missing(D9_29620)) D9_29620 = 820.0; 
const Value t57391 = K_29618; needObject(t57391); Value L3_29621 = get(t57391, NM(171), SITE(36050)); Value mixc16_29622 = get(t57391, NM(234), SITE(36051)); Value css12_29623 = get(t57391, NM(233), SITE(36052)); Value tone3_29624 = get(t57391, NM(284), SITE(36053)); Value c2_29625 = get(t57391, NM(128), SITE(36054)); double m3_29626 = ({ Value t57392 = get(K_29618, NM(181), SITE(36055)); (num(t57392) / num(add(Value(D9_29620), get(K_29618, NM(285), SITE(36056))))); }); Value x_29627 = ({ const Value t57393 = K_29618; ({ const Value t57394[] = {Value(X_29619), Value(D9_29620)}; invoke(t57393, NM(296), SITE(36057), t57394, uint32_t(2)); }); });
if ((less(x_29627, Value((num(get(get(K_29618, NM(82), SITE(36058)), NM(7), SITE(36059))) - (70.0 * m3_29626))), 0) || less(x_29627, add(get(K_29618, NM(300), SITE(36060)), Value((70.0 * m3_29626))), 1))) {
return undefined;
}
Value P14_29628 = ({ const Value t57395[] = {K_29618, x_29627, ({ const Value t57396 = K_29618; ({ const Value t57397[] = {Value((num(({ const Value t57398 = get(K_29618, NM(119), SITE(36061)); ({ const Value t57399[] = {Value(X_29619)}; invoke(t57398, NM(40), SITE(36062), t57399, uint32_t(1)); }); })) - 4.0)), Value(D9_29620)}; invoke(t57396, NM(297), SITE(36063), t57397, uint32_t(2)); }); }), Value(m3_29626), TX(1443)}; call(G.pen6_2953, undefined, t57395, uint32_t(5)); }); Value n3_29629 = ({ const Value t57400[] = {K_29618}; call(G.eve3_2962, undefined, t57400, uint32_t(1)); }); Value o_29630 = ({ const Value t57401[] = {({ const Value t57402[] = {({ const Value t57403[] = {({ const Value t57404[] = {Value(D9_29620), ({ const Value t57405 = L3_29621; ({ const Value t57406[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t57405, NM(267), SITE(36064), t57406, uint32_t(1)); }); })}; call(tone3_29624, undefined, t57404, uint32_t(2)); }), get(L3_29621, NM(78), SITE(36065)), Value((0.3 * (1.0 - num(get(L3_29621, NM(263), SITE(36066))))))}; call(mixc16_29622, undefined, t57403, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_29629)))}; call(mixc16_29622, undefined, t57402, uint32_t(3)); })}; call(css12_29623, undefined, t57401, uint32_t(1)); }); Value w_29631 = ({ const Value t57407[] = {({ const Value t57408[] = {({ const Value t57409[] = {({ const Value t57410[] = {Value(D9_29620), ({ const Value t57411 = L3_29621; ({ const Value t57412[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t57411, NM(267), SITE(36067), t57412, uint32_t(1)); }); })}; call(tone3_29624, undefined, t57410, uint32_t(2)); }), get(L3_29621, NM(78), SITE(36068)), Value((0.3 * (1.0 - num(get(L3_29621, NM(263), SITE(36069))))))}; call(mixc16_29622, undefined, t57409, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_29629)))}; call(mixc16_29622, undefined, t57408, uint32_t(3)); })}; call(css12_29623, undefined, t57407, uint32_t(1)); });
if (less(n3_29629, Value(0.05), 1)) {
(void)({ const Value t57413[] = {K_29618, x_29627, ({ const Value t57414 = P14_29628; ({ const Value t57415[] = {Value(150.0)}; invoke(t57414, NM(241), SITE(36070), t57415, uint32_t(1)); }); }), Value((190.0 * m3_29626)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_29629)))}; call(G.glow2_2239, undefined, t57413, uint32_t(6)); });
}
double lw_29633 = Jmax(1.0, (2.6 * m3_29626));
(void)f3438(0.0, 145.0, o_29630, (lw_29633 * 1.7), lw_29633, P14_29628);
Value X12_29635 = Value(array());
{ double h4_29643 = 0.0; double i_29644 = 0.0;
for (; (h4_29643 < 250.0); (i_29644 = (i_29644 + 1.0))) {
{
double s2_29645 = ((h4_29643 < 145.0) ? Jmax(9.0, (num(f3437(h4_29643)) * 0.75)) : 9.0); double q2_29646 = Jmin(250.0, (h4_29643 + s2_29645));
(void)({ const Value t57417 = X12_29635; ({ const Value t57418[] = {listed({listed({Value((-num(f3437(h4_29643)))), Value(h4_29643)}), listed({f3437(q2_29646), Value(q2_29646)})}), listed({listed({f3437(h4_29643), Value(h4_29643)}), listed({Value((-num(f3437(q2_29646)))), Value(q2_29646)})}), listed({listed({Value((-num(f3437(q2_29646)))), Value(q2_29646)}), listed({f3437(q2_29646), Value(q2_29646)})})}; invoke(t57417, NM(2), SITE(36071), t57418, uint32_t(3)); }); });
(void)(h4_29643 = q2_29646);
}
} }
(void)({ const Value t57419 = P14_29628; ({ const Value t57420[] = {X12_29635, o_29630, Value(Jmax(0.55, (lw_29633 * 0.42)))}; invoke(t57419, NM(246), SITE(36072), t57420, uint32_t(3)); }); });
(void)({ const Value t57421 = P14_29628; ({ const Value t57422[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_29630}; invoke(t57421, NM(481), SITE(36073), t57422, uint32_t(3)); }); });
(void)f3438(145.0, 170.0, o_29630, (lw_29633 * 1.4), lw_29633, P14_29628);
(void)f3438(170.0, 198.0, w_29631, (lw_29633 * 1.4), lw_29633, P14_29628);
(void)f3438(198.0, 226.0, o_29630, (lw_29633 * 1.3), lw_29633, P14_29628);
(void)f3438(226.0, 250.0, w_29631, (lw_29633 * 1.2), lw_29633, P14_29628);
(void)({ const Value t57423 = P14_29628; ({ const Value t57424[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_29630, Value(false)}; invoke(t57423, NM(245), SITE(36074), t57424, uint32_t(3)); }); });
(void)({ const Value t57425 = P14_29628; ({ const Value t57426[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_29631, Value(false)}; invoke(t57425, NM(82), SITE(36075), t57426, uint32_t(6)); }); });
(void)({ const Value t57427 = P14_29628; ({ const Value t57428[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_29631, Value(false)}; invoke(t57427, NM(82), SITE(36076), t57428, uint32_t(6)); }); });
(void)({ const Value t57429 = P14_29628; ({ const Value t57430[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_29631, Value(false)}; invoke(t57429, NM(82), SITE(36077), t57430, uint32_t(6)); }); });
(void)({ const Value t57431 = P14_29628; ({ const Value t57432[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t57433[] = {({ const Value t57434[] = {({ const Value t57435[] = {({ const Value t57436 = L3_29621; ({ const Value t57437[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t57436, NM(267), SITE(36078), t57437, uint32_t(1)); }); }), get(L3_29621, NM(274), SITE(36079)), Value(0.3)}; call(mixc16_29622, undefined, t57435, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_29629}; call(mixc16_29622, undefined, t57434, uint32_t(3)); })}; call(css12_29623, undefined, t57433, uint32_t(1)); }), Value(false)}; invoke(t57431, NM(82), SITE(36080), t57432, uint32_t(6)); }); });
(void)({ const Value t57438 = P14_29628; ({ const Value t57439[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_29631, Value(false)}; invoke(t57438, NM(82), SITE(36081), t57439, uint32_t(6)); }); });
if (less(n3_29629, Value(0.05), 1)) {
{
(void)({ const Value t57441 = ({ const Value t57440[] = {G.RED15_2946, n3_29629}; call(css12_29623, undefined, t57440, uint32_t(2)); }); set(c2_29625, NM(25), t57441, SITE(36082)); t57441; });
(void)({ const Value t57442 = c2_29625; ({ const Value t57443[] = {Value((num(x_29627) - 1.0)), Value((num(({ const Value t57444 = P14_29628; ({ const Value t57445[] = {Value(334.0)}; invoke(t57444, NM(241), SITE(36083), t57445, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57442, NM(44), SITE(36084), t57443, uint32_t(4)); }); });
}
}
return undefined;
}
// function 95217
Value w3450(const Call& c) { (void)c;   const Value K_29712 = c.fn->held_()[0];  Value __29743 = c[0]; Value e_29744 = c[1]; 
return Value(Jmod(num(add(e_29744, Value(std::floor((num(get(K_29712, NM(123), SITE(36242))) * 3.0))))), 3.0));
}
// function 95722
Value w3510(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30077 = c.fn->held_()[0];  Value X_30114 = c[0]; 
return ({ const Value t58811[] = {K_30077, X_30114}; call(G.lookAt2_3019, undefined, t58811, uint32_t(2)); });
}
// function 96367
Value w3568(const Call& c) { (void)c;   const double a2_30501 = num(c.fn->held_()[0]); const double w_30502 = num(c.fn->held_()[1]);  Value __30519 = c[0]; Value e_30520 = c[1]; 
return listed({listed({Value(((a2_30501 + 0.3) + ((num(e_30520) * (w_30502 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_30501 + 0.3) + ((num(e_30520) * (w_30502 - 0.6)) / 8.0))), Value(2.6)})});
}
// nakamise 96621
Value f3585(Value K_30658, Value i_30659, Value T4_30660) { Globals& G = *now_; 
Value P14_30661 = ({ const Value t60240[] = {K_30658, T4_30660}; call(G.at6_3069, undefined, t60240, uint32_t(2)); }); Value f3_30662 = ({ const Value t60241[] = {K_30658}; call(G.near6_2235, undefined, t60241, uint32_t(1)); }); const Value t60242 = K_30658; needObject(t60242); Value L3_30663 = get(t60242, NM(171), SITE(37340)); Value s2_30664 = get(i_30659, NM(106), SITE(37341)); double n3_30665 = 6.0; double w_30666 = 3.6; Value GOODS4_30667 = listed({listed({TX(2318), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2319), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2320), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2321), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2322), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2323), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2324), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2325), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_30668 = ({ const Value t60243[] = {K_30658}; call(G.hourOf_2951, undefined, t60243, uint32_t(1)); }); bool open11_30669 = (less(t_30668, Value(9.0), 1) && less(t_30668, Value(19.5), 0));
{ double e_30670 = 0.0;
for (; (e_30670 < n3_30665); (e_30670 = (e_30670 + 1.0))) {
{
double a2_30671 = ((e_30670 - (n3_30665 / 2.0)) * w_30666); const Value t60246 = listOf(element(GOODS4_30667, ({ const Value t60245[] = {add(s2_30664, Value(e_30670)), Value(8.0)}; call(G.mod2_3016, undefined, t60245, uint32_t(2)); }))); Value name_30672 = element(t60246, 0.0); Value q2_30673 = element(t60246, 1.0);
(void)({ const Value t60247 = P14_30661; ({ const Value t60248[] = {Value(a2_30671), Value(0.0), Value(w_30666), Value(4.4), ({ const Value t60249[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_30662, undefined, t60249, uint32_t(1)); })}; invoke(t60247, NM(82), SITE(37342), t60248, uint32_t(5)); }); });
if (open11_30669) {
{
(void)({ const Value t60250 = P14_30661; ({ const Value t60251[] = {Value((a2_30671 + 0.25)), Value(0.0), Value((w_30666 - 0.5)), Value(2.6), ({ const Value t60252 = K_30658; ({ const Value t60253[] = {({ const Value t60254 = K_30658; ({ const Value t60255[] = {({ const Value t60256 = L3_30663; ({ const Value t60257[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t60256, NM(267), SITE(37343), t60257, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t60258[] = {K_30658}; call(G.eve3_2962, undefined, t60258, uint32_t(1)); })))))}; invoke(t60254, NM(234), SITE(37344), t60255, uint32_t(3)); }); })}; invoke(t60252, NM(233), SITE(37345), t60253, uint32_t(1)); }); })}; invoke(t60250, NM(82), SITE(37346), t60251, uint32_t(5)); }); });
{ double k_30674 = 0.0;
for (; (k_30674 < 10.0); (k_30674 = (k_30674 + 1.0))) {
(void)({ const Value t60260 = P14_30661; ({ const Value t60261[] = {Value(((a2_30671 + 0.35) + (Jmod(k_30674, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_30674 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t60262[] = {({ const Value t60263 = K_30658; ({ const Value t60264[] = {q2_30673, ({ Value t60267 = G.BAND_2949; element(t60267, ({ const Value t60265[] = {Value(({ double t60266 = k_30674; (t60266 + e_30670); })), Value(8.0)}; call(G.mod2_3016, undefined, t60265, uint32_t(2)); })); }), Value(0.35)}; invoke(t60263, NM(234), SITE(37347), t60264, uint32_t(3)); }); })}; call(f3_30662, undefined, t60262, uint32_t(1)); }), Value(false)}; invoke(t60260, NM(82), SITE(37348), t60261, uint32_t(6)); }); });
} }
(void)({ const Value t60268 = P14_30661; ({ const Value t60269[] = {Value((a2_30671 + 0.2)), Value(0.1), Value((w_30666 - 0.4)), Value(0.5), ({ const Value t60270[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_30662, undefined, t60270, uint32_t(1)); })}; invoke(t60268, NM(82), SITE(37349), t60269, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t60271 = P14_30661; ({ const Value t60272[] = {Value((a2_30671 + 0.2)), Value(0.0), Value((w_30666 - 0.4)), Value(2.7), ({ const Value t60273[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30662, undefined, t60273, uint32_t(1)); })}; invoke(t60271, NM(82), SITE(37350), t60272, uint32_t(5)); }); });
(void)({ const Value t60274 = P14_30661; ({ const Value t60275[] = {({ const Value t60276 = global(NM(154), SITE(37351)); ({ const Value t60277[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3586, "", 2, {Value(a2_30671), Value(w_30666)}, 2))}; invoke(t60276, NM(100), SITE(37352), t60277, uint32_t(2)); }); }), ({ const Value t60278[] = {K_30658, Value(0.2)}; call(G.shade7_2970, undefined, t60278, uint32_t(2)); }), Value(0.8)}; invoke(t60274, NM(246), SITE(37353), t60275, uint32_t(3)); }); });
}
}
(void)({ const Value t60279[] = {K_30658, P14_30661, Value((a2_30671 + 0.2)), Value(2.8), Value((w_30666 - 0.4)), Value(0.8), name_30672, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value((open11_30669 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate3_2968, undefined, t60279, uint32_t(9)); });
(void)({ const Value t60280 = P14_30661; ({ const Value t60281[] = {listed({listed({Value((a2_30671 - 0.1)), Value(4.3)}), listed({Value((a2_30671 + 0.2)), Value(5.1)}), listed({Value(((a2_30671 + w_30666) - 0.2)), Value(5.1)}), listed({Value(((a2_30671 + w_30666) + 0.1)), Value(4.3)})}), ({ const Value t60282[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_30662, undefined, t60282, uint32_t(1)); })}; invoke(t60280, NM(245), SITE(37354), t60281, uint32_t(2)); }); });
(void)({ const Value t60283[] = {K_30658, P14_30661, Value((a2_30671 + (w_30666 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_2975, undefined, t60283, uint32_t(7)); });
}
} }
if (open11_30669) {
{ double e_30677 = 0.0;
for (; (e_30677 < 5.0); (e_30677 = (e_30677 + 1.0))) {
(void)({ const Value t60285[] = {K_30658, get(i_30659, NM(77), SITE(37355)), Value((num(get(i_30659, NM(108), SITE(37356))) - 0.7)), Value(({ double t60286 = (num(s2_30664) * 11.0); (t60286 + e_30677); })), Value(26.0), Value((0.6 + (0.1 * e_30677))), (truthy(Jmod(e_30677, 2.0)) ? Value(object()) : made(SHAPE(165), {({ Value t60287 = listed({TX(2326), TX(2327), TX(2328)}); element(t60287, Jmod(e_30677, 3.0)); }), ({ Value t60288 = listed({TX(2326), TX(2327), TX(2328)}); element(t60288, Jmod(e_30677, 3.0)); })}))}; call(G.goes_3073, undefined, t60285, uint32_t(7)); });
} }
}
return undefined;
}
Value w3585(const Call& c) { (void)c;  return Value(f3585(c[0], c[1], c[2])); }
// warehouses 96929
Value f3604(Value K_30888, Value i_30889, Value T4_30890) { Globals& G = *now_; 
Value P14_30891 = ({ const Value t60992[] = {K_30888, T4_30890}; call(G.at6_3069, undefined, t60992, uint32_t(2)); }); Value f3_30892 = ({ const Value t60993[] = {K_30888}; call(G.near6_2235, undefined, t60993, uint32_t(1)); }); Value s2_30893 = get(i_30889, NM(106), SITE(37705));
{ double e_30894 = 0.0;
for (; (e_30894 < 3.0); (e_30894 = (e_30894 + 1.0))) {
{
double a2_30895 = ((-25.0) + (e_30894 * 17.0));
(void)({ const Value t60995 = P14_30891; ({ const Value t60996[] = {Value(a2_30895), Value(0.0), Value(16.0), Value(7.0), ({ const Value t60997[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_30892, undefined, t60997, uint32_t(1)); })}; invoke(t60995, NM(82), SITE(37706), t60996, uint32_t(5)); }); });
(void)({ const Value t60998 = P14_30891; ({ const Value t60999[] = {listed({listed({Value((a2_30895 - 0.4)), Value(7.0)}), listed({Value((a2_30895 + 8.0)), Value(10.4)}), listed({Value((a2_30895 + 16.4)), Value(7.0)})}), ({ const Value t61000[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_30892, undefined, t61000, uint32_t(1)); })}; invoke(t60998, NM(245), SITE(37707), t60999, uint32_t(2)); }); });
(void)({ const Value t61001 = P14_30891; ({ const Value t61002[] = {Value((a2_30895 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t61003[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_30892, undefined, t61003, uint32_t(1)); })}; invoke(t61001, NM(82), SITE(37708), t61002, uint32_t(5)); }); });
for (Walk t61004(listed({Value(1.6), Value(12.4)})); t61004.next();) { Value x_30896 = t61004.now();
(void)({ const Value t61005 = P14_30891; ({ const Value t61006[] = {add(Value(a2_30895), x_30896), Value(3.4), Value(2.0), Value(1.8), ({ const Value t61007 = K_30888; ({ const Value t61008[] = {({ const Value t61009 = K_30888; ({ const Value t61010[] = {({ const Value t61011 = get(K_30888, NM(171), SITE(37709)); ({ const Value t61012[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t61011, NM(267), SITE(37710), t61012, uint32_t(1)); }); }), G.WARM22_2943, Value((0.8 * num(({ const Value t61013[] = {K_30888, ({ const Value t61014[] = {s2_30893, Value(e_30894), x_30896}; call(G.hash_224, undefined, t61014, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2963, undefined, t61013, uint32_t(3)); }))))}; invoke(t61009, NM(234), SITE(37711), t61010, uint32_t(3)); }); })}; invoke(t61007, NM(233), SITE(37712), t61008, uint32_t(1)); }); })}; invoke(t61005, NM(82), SITE(37713), t61006, uint32_t(5)); }); });
}
(void)({ const Value t61015 = P14_30891; ({ const Value t61016[] = {Value(a2_30895), Value(5.6), Value(16.0), Value(0.3), ({ const Value t61017[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_30892, undefined, t61017, uint32_t(1)); }), Value(false)}; invoke(t61015, NM(82), SITE(37714), t61016, uint32_t(6)); }); });
(void)({ const Value t61018 = P14_30891; ({ const Value t61019[] = {add(({ Value t61020 = listed({TX(2351), TX(2352), TX(2353)}); element(t61020, e_30894); }), TX(2354)), Value((a2_30895 + 8.0)), Value(7.4), Value(1.0), ({ const Value t61021[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_30892, undefined, t61021, uint32_t(1)); })}; invoke(t61018, NM(37), SITE(37715), t61019, uint32_t(5)); }); });
}
} }
{ double e_30897 = 0.0;
for (; (e_30897 < 4.0); (e_30897 = (e_30897 + 1.0))) {
(void)({ const Value t61023 = P14_30891; ({ const Value t61024[] = {Value(((-26.0) + (e_30897 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t61025[] = {({ Value t61027 = G.BAND_2949; element(t61027, ({ const Value t61026[] = {add(s2_30893, Value((e_30897 * 3.0))), Value(8.0)}; call(G.mod2_3016, undefined, t61026, uint32_t(2)); })); })}; call(f3_30892, undefined, t61025, uint32_t(1)); })}; invoke(t61023, NM(82), SITE(37716), t61024, uint32_t(5)); }); });
} }
(void)({ const Value t61028[] = {K_30888, add(get(i_30889, NM(77), SITE(37717)), Value(17.0)), Value((num(get(i_30889, NM(108), SITE(37718))) - 2.4)), TX(1997), Value(1.0), s2_30893}; call(G.park3_3072, undefined, t61028, uint32_t(6)); });
return undefined;
}
Value w3604(const Call& c) { (void)c;  return Value(f3604(c[0], c[1], c[2])); }
// foot8 101081
Value f3687(Value a2_31525, double b_31526, Box* y02_31508, Value sc_31469, Value out10_31471, Value q2_31494, Value v_31506, Value side7_31485, double X_31490) { 
return f3686(a2_31525, b_31526, Value(Jmin((-0.3), (({ Value t62173 = f3685(a2_31525, Value(b_31526), sc_31469, out10_31471, q2_31494, v_31506, side7_31485, X_31490); (num(t62173) - num(y02_31508->v)); }) - 0.8))), q2_31494, v_31506, side7_31485, y02_31508, out10_31471);
}
// faces2 107517
Value f3954(Value f3_33556, Value card3_33557, Value put6_33558, Value tone3_33559, Value V3_33560, Value cut3_33561) { Globals& G = *now_; if (missing(V3_33560)) V3_33560 = construct(G.Walls_3423, nullptr, uint32_t(0)); if (missing(cut3_33561)) cut3_33561 = null; 
Value c0_33562 = (truthy(cut3_33561) ? element(cut3_33561, 0.0) : Value((-1000000000.0))); Value c1_33563 = (truthy(cut3_33561) ? element(cut3_33561, 1.0) : Value(1000000000.0));
double W8_33566 = ({ Value t65702 = get(card3_33557, NM(223), SITE(40438)); (num(t65702) - num(get(card3_33557, NM(222), SITE(40439)))); }); double T4_33567 = ({ Value t65703 = get(card3_33557, NM(225), SITE(40440)); (num(t65703) - num(get(card3_33557, NM(224), SITE(40441)))); }); Value U2_33568 = Value(function(w3959, "U2", 2, {card3_33557, Value(W8_33566), Value(T4_33567)}, 2));
for (Walk t65704(get(f3_33556, NM(183), SITE(40442))); t65704.next();) { Value s2_33578 = t65704.now();
{
Box* at14_33584 = box();
Box* ex_33585 = box();
Box* eb_33586 = box();
Box* col_33589 = box();
Box* B12_33590 = box();
Box* D9_33591 = box();
Box* over21_33596 = box();
Value roof4_33579 = Value(function(w3960, "roof4", 2, {c0_33562, c1_33563, s2_33578, Value(reinterpret_cast<uint64_t>(D9_33591), 0), Value(reinterpret_cast<uint64_t>(B12_33590), 0), Value(reinterpret_cast<uint64_t>(col_33589), 0), tone3_33559, Value(reinterpret_cast<uint64_t>(over21_33596), 0), cut3_33561, Value(reinterpret_cast<uint64_t>(ex_33585), 0), Value(reinterpret_cast<uint64_t>(eb_33586), 0), U2_33568, V3_33560, Value(reinterpret_cast<uint64_t>(at14_33584), 0), f3_33556}, 0)); Value hull32_33580 = Value(function(w3970, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B12_33590), 0), Value(reinterpret_cast<uint64_t>(D9_33591), 0), s2_33578, Value(reinterpret_cast<uint64_t>(col_33589), 0), U2_33568, Value(reinterpret_cast<uint64_t>(ex_33585), 0), Value(reinterpret_cast<uint64_t>(eb_33586), 0), V3_33560, Value(reinterpret_cast<uint64_t>(at14_33584), 0)}, 0)); Value ring6_33581 = Value(function(w3976, "ring6", 4, {s2_33578, Value(reinterpret_cast<uint64_t>(B12_33590), 0), Value(reinterpret_cast<uint64_t>(D9_33591), 0), Value(reinterpret_cast<uint64_t>(ex_33585), 0), Value(reinterpret_cast<uint64_t>(eb_33586), 0), V3_33560, Value(reinterpret_cast<uint64_t>(at14_33584), 0)}, 0)); Value round13_33582 = Value(function(w3978, "round13", 3, {Value(reinterpret_cast<uint64_t>(B12_33590), 0), Value(reinterpret_cast<uint64_t>(D9_33591), 0), tone3_33559, U2_33568, card3_33557, V3_33560, Value(reinterpret_cast<uint64_t>(at14_33584), 0), Value(W8_33566), Value(T4_33567), Value(reinterpret_cast<uint64_t>(ex_33585), 0), Value(reinterpret_cast<uint64_t>(eb_33586), 0)}, 0));
if ((less(get(s2_33578, NM(222), SITE(40443)), c1_33563, 3) || less(get(s2_33578, NM(223), SITE(40444)), c0_33562, 2))) {
continue;
}
Value P14_33583 = ({ const Value t65705[] = {s2_33578}; call(put6_33558, undefined, t65705, uint32_t(1)); });
if (!truthy(P14_33583)) {
continue;
}
const Value t65706 = P14_33583; needObject(t65706); at14_33584->v = get(t65706, NM(53), SITE(40445)); ex_33585->v = get(t65706, NM(1720), SITE(40446)); eb_33586->v = get(t65706, NM(1721), SITE(40447)); col_33589->v = ({ const Value t65711 = f3991(get(s2_33578, NM(128), SITE(40448)), tone3_33559); truthy(t65711) ? t65711 : (truthy(get(tone3_33559, NM(326), SITE(40455))) ? get(tone3_33559, NM(341), SITE(40449)) : ({ const Value t65707 = tone3_33559; ({ const Value t65708[] = {({ Value t65709 = get(s2_33578, NM(222), SITE(40450)); add(t65709, Value((0.12 * num(get(s2_33578, NM(4), SITE(40451)))))); }), ({ Value t65710 = get(s2_33578, NM(224), SITE(40452)); add(t65710, Value((0.4 * num(get(s2_33578, NM(182), SITE(40453)))))); })}; invoke(t65707, NM(917), SITE(40454), t65708, uint32_t(2)); }); })); }); B12_33590->v = get(s2_33578, NM(96), SITE(40456)); D9_33591->v = get(s2_33578, NM(860), SITE(40457)); Value r_33592 = get(s2_33578, NM(249), SITE(40458)); Value side7_33593 = ({ const Value t65712[] = {s2_33578, col_33589->v, tone3_33559}; call(G.flank3_3424, undefined, t65712, uint32_t(3)); }); Value rc_33594 = (truthy(r_33592) ? ({ const Value t65717 = f3991(get(r_33592, NM(128), SITE(40459)), tone3_33559); truthy(t65717) ? t65717 : ({ const Value t65713 = tone3_33559; ({ const Value t65714[] = {Value((num(({ Value t65715 = get(r_33592, NM(222), SITE(40460)); add(t65715, get(r_33592, NM(223), SITE(40461))); })) / 2.0)), ({ Value t65716 = get(r_33592, NM(224), SITE(40462)); add(t65716, Value((0.3 * num(get(r_33592, NM(182), SITE(40463)))))); })}; invoke(t65713, NM(917), SITE(40464), t65714, uint32_t(2)); }); }); }) : ({ const Value t65727 = ({ Value t65719; t65719 = ({ const Value t65720 = get(s2_33578, NM(1167), SITE(40465)); if (t65720.none()) goto L65718; get(t65720, NM(128), SITE(40466)); }); L65718: t65719; }); truthy(t65727) ? t65727 : (truthy(({ const Value t65726 = ({ const Value t65722 = get(s2_33578, NM(1717), SITE(40468)); !truthy(t65722) ? t65722 : get(tone3_33559, NM(1649), SITE(40469)); }); !truthy(t65726) ? t65726 : Value(({ Value t65725 = ({ const Value t65723[] = {col_33589->v}; call(G.lum_3406, undefined, t65723, uint32_t(1)); }); less(t65725, Value((1.3 * num(({ const Value t65724[] = {get(tone3_33559, NM(1649), SITE(40470))}; call(G.lum_3406, undefined, t65724, uint32_t(1)); })))), 1); })); })) ? get(tone3_33559, NM(1649), SITE(40467)) : ({ const Value t65721[] = {col_33589->v, Value(0.72)}; call(G.dark3_3431, undefined, t65721, uint32_t(2)); })); }));

over21_33596->v = Value(array());

if (truthy(({ const Value t65728 = cut3_33561; !truthy(t65728) ? t65728 : Value(!equal(get(s2_33578, NM(56), SITE(40471)), TX(2416))); }))) {
{
double m3_33781 = (num(({ Value t65729 = get(s2_33578, NM(222), SITE(40472)); add(t65729, get(s2_33578, NM(223), SITE(40473))); })) / 2.0);
if ((less(Value(m3_33781), c0_33562, 0) || less(Value(m3_33781), c1_33563, 3))) {
continue;
}
}
}
if (equal(get(s2_33578, NM(56), SITE(40474)), TX(1857))) {
{
(void)({ const Value t65730[] = {get(s2_33578, NM(221), SITE(40475)), s2_33578, get(s2_33578, NM(255), SITE(40476))}; call(round13_33582, undefined, t65730, uint32_t(3)); });
if (truthy(get(P14_33583, NM(911), SITE(40477)))) {
{
Value g_33782 = ({ const Value t65731[] = {get(s2_33578, NM(221), SITE(40478)), add(get(s2_33578, NM(224), SITE(40479)), Value(0.1))}; call(G.span5_3403, undefined, t65731, uint32_t(2)); });
if (truthy(g_33782)) {
(void)({ const Value t65732[] = {Value(({ Value t65733 = element(g_33782, 1.0); (num(t65733) - num(element(g_33782, 0.0))); })), Value(({ Value t65734 = get(s2_33578, NM(224), SITE(40480)); (num(t65734) - num(get(P14_33583, NM(911), SITE(40481)))); })), get(s2_33578, NM(224), SITE(40482)), (truthy(get(P14_33583, NM(339), SITE(40486))) ? ({ const Value t65735[] = {({ const Value t65736 = get(s2_33578, NM(128), SITE(40483)); truthy(t65736) ? t65736 : get(tone3_33559, NM(889), SITE(40484)); }), Value(0.8)}; call(G.dark3_3431, undefined, t65735, uint32_t(2)); }) : get(tone3_33559, NM(889), SITE(40485)))}; call(ring6_33581, undefined, t65732, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_33578, NM(56), SITE(40487)), TX(2417))) {
(void)call(hull32_33580, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_33578, NM(56), SITE(40488)), TX(631))) {
{
Value g_33783 = ({ const Value t65737[] = {({ const double t65739 = (({ Value t65738 = get(s2_33578, NM(4), SITE(40489)); (num(t65738) - num(get(s2_33578, NM(13), SITE(40490)))); }) / 2.0); truthy(t65739) ? Value(t65739) : get(s2_33578, NM(4), SITE(40491)); }), Value(0.0), Value((num(D9_33591->v) / 2.0))}; call(G.clamp4_220, undefined, t65737, uint32_t(3)); });
(void)({ const Value t65740[] = {({ Obj* t65741 = object(4); copyInto(t65741, s2_33578); t65741->put(NM(194), Value(({ Value t65742 = get(s2_33578, NM(194), SITE(40492)); Jmax(num(t65742), (0.36 * num(get(s2_33578, NM(182), SITE(40493))))); }))); t65741->put(NM(1706), Value(({ Value t65743 = get(s2_33578, NM(1706), SITE(40494)); Jmax(num(t65743), (0.36 * num(get(s2_33578, NM(182), SITE(40495))))); }))); t65741->put(NM(533), g_33783); Value{t65741}; }), null}; call(roof4_33579, undefined, t65740, uint32_t(2)); });
Value e_33784 = ({ const Value t65746 = ({ const Value t65744 = f3955(get(s2_33578, NM(221), SITE(40496)), cut3_33561, c0_33562, c1_33563); !truthy(t65744) ? t65744 : Value(less(get(P14_33583, NM(911), SITE(40497)), Value(0.3), 1)); }); !truthy(t65746) ? t65746 : ({ const Value t65745[] = {get(s2_33578, NM(221), SITE(40498)), add(get(s2_33578, NM(224), SITE(40499)), Value(0.15))}; call(G.span5_3403, undefined, t65745, uint32_t(2)); }); });
if (truthy(e_33784)) {
{
Value d_33785 = get(P14_33583, NM(911), SITE(40500)); double w_33786 = (0.8 * num(d_33785)); Value y12_33787 = add(get(s2_33578, NM(224), SITE(40501)), Value(0.05)); double y_33788 = (num(y12_33787) - num(d_33785)); Value c2_33789 = ({ const Value t65747 = get(tone3_33559, NM(243), SITE(40502)); truthy(t65747) ? t65747 : col_33589->v; }); double k_33790 = 0.62; double h4_33791 = 0.78; Value l_33792 = listed({listed({element(e_33784, 0.0), B12_33590->v}), listed({element(e_33784, 1.0), B12_33590->v}), listed({element(e_33784, 1.0), add(B12_33590->v, D9_33591->v)}), listed({element(e_33784, 0.0), add(B12_33590->v, D9_33591->v)})}); Value o_33793 = listed({listed({Value((num(element(e_33784, 0.0)) - w_33786)), Value((num(B12_33590->v) - w_33786))}), listed({add(element(e_33784, 1.0), Value(w_33786)), Value((num(B12_33590->v) - w_33786))}), listed({add(element(e_33784, 1.0), Value(w_33786)), add(add(B12_33590->v, D9_33591->v), Value(w_33786))}), listed({Value((num(element(e_33784, 0.0)) - w_33786)), add(add(B12_33590->v, D9_33591->v), Value(w_33786))})}); Value N8_33794 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_33795 = box(Value(0.0));
for (bool t65748 = false;; t65748 = true) { if (t65748) { i_33795 = box(i_33795->v); (i_33795->v = Value((num(i_33795->v) + 1.0)));
 } if (!less(i_33795->v, Value(4.0), 0)) break;
{
double j_33796 = Jmod(num(add(i_33795->v, Value(1.0))), 4.0);
(void)({ Value t65750 = listed({listed({element(element(l_33792, i_33795->v), 0.0), y12_33787, element(element(l_33792, i_33795->v), 1.0)}), listed({element(element(l_33792, j_33796), 0.0), y12_33787, element(element(l_33792, j_33796), 1.0)}), listed({element(element(o_33793, j_33796), 0.0), Value(y_33788), element(element(o_33793, j_33796), 1.0)}), listed({element(element(o_33793, i_33795->v), 0.0), Value(y_33788), element(element(o_33793, i_33795->v), 1.0)})}); double t65751 = G.ROOF6_3427; Value t65752 = ({ double t65749 = (num(element(element(N8_33794, i_33795->v), 0.0)) * h4_33791); f3989(Value(t65749), k_33790, (num(element(element(N8_33794, i_33795->v), 1.0)) * h4_33791), ex_33585, eb_33586); }); f3992(t65750, t65751, c2_33789, t65752, Value(function(w3996, "", 3, {Value(reinterpret_cast<uint64_t>(i_33795), 0)}, 2)), undefined, V3_33560, at14_33584); });
}
} }
}
}
}
} else {
{
Box* blind_33812 = box();
Value p0_33800 = f3955(get(s2_33578, NM(221), SITE(40503)), cut3_33561, c0_33562, c1_33563);
if (!truthy(p0_33800)) {
continue;
}
Value p_33801 = ({ const Value t65753[] = {p0_33800}; call(G.ccw_3417, undefined, t65753, uint32_t(1)); });
if (!truthy(get(s2_33578, NM(1717), SITE(40504)))) {
(void)({ Value t65754 = Value(function(w3997, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33590), 0)}, 2)); f3994(p0_33800, t65754, f3989(Value(0.0), 0.0, (-1.0), ex_33585, eb_33586), col_33589->v, U2_33568, over21_33596, f3_33556, s2_33578, V3_33560, at14_33584); });
}
for (Walk t65755(({ const Value t65756[] = {p_33801}; call(G.pieces2_3421, undefined, t65756, uint32_t(1)); })); t65755.next();) { Value e2_33814 = t65755.now();
(void)({ Value t65760 = ({ const Value t65757 = e2_33814; ({ const Value t65758[] = {Value(function(w3998, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33590), 0), Value(reinterpret_cast<uint64_t>(D9_33591), 0)}, 2))}; invoke(t65757, NM(16), SITE(40505), t65758, uint32_t(1)); }); }); double t65761 = G.PLAIN4_3428; Value t65762 = ({ const Value t65759[] = {col_33589->v, Value(0.9)}; call(G.dark3_3431, undefined, t65759, uint32_t(2)); }); f3992(t65760, t65761, t65762, f3989(Value(0.0), 0.0, 1.0, ex_33585, eb_33586), undefined, undefined, V3_33560, at14_33584); });
}
Value e_33802 = get(s2_33578, NM(254), SITE(40506)); bool tall2_33803 = (equal(get(s2_33578, NM(1711), SITE(40507)), TX(1779)) || (!truthy(get(s2_33578, NM(107), SITE(40508))) && (((less(get(s2_33578, NM(836), SITE(40509)), Value(2.0), 1) && less(get(s2_33578, NM(4), SITE(40510)), Value(4.0), 1)) && less(D9_33591->v, Value(3.0), 1)) || (((((!truthy(r_33592) && !truthy(get(s2_33578, NM(1167), SITE(40511)))) && ({ Value t65763 = get(s2_33578, NM(13), SITE(40512)); less(t65763, Value((0.8 * num(get(s2_33578, NM(450), SITE(40513))))), 1); })) && ((less(lengthOf(e_33802, SITE(40514)), Value(9.0), 1) || (less(get(s2_33578, NM(182), SITE(40515)), Value(14.0), 1) && less(get(s2_33578, NM(1580), SITE(40516)), Value(6.0), 1))) || (less(get(s2_33578, NM(182), SITE(40517)), Value(30.0), 1) && less(get(s2_33578, NM(4), SITE(40518)), Value(10.0), 1)))) && less(get(s2_33578, NM(4), SITE(40519)), Value(4.0), 1)) && !truthy(({ const Value t65764 = get(f3_33556, NM(183), SITE(40520)); ({ const Value t65765[] = {Value(function(w3999, "", 1, {s2_33578, Value(reinterpret_cast<uint64_t>(B12_33590), 0)}, 2))}; invoke(t65764, NM(55), SITE(40521), t65765, uint32_t(1)); }); }))))));
Box* win3_33804 = box(null); Box* y02_33805 = box(Value(0.0)); Box* dy_33806 = box(Value(3.0)); Box* nc_33807 = box(Value(1.0));
if (((!tall2_33803 && less(lengthOf(e_33802, SITE(40522)), Value(1.0), 1)) && less(D9_33591->v, Value(3.0), 1))) {
{
Value w_33817 = ({ const Value t65766[] = {({ const Value t65767 = e_33802; ({ const Value t65768[] = {Value(function(w4000, "", 1, {}, 2))}; invoke(t65767, NM(16), SITE(40523), t65768, uint32_t(1)); }); })}; call(G.mid22_3430, undefined, t65766, uint32_t(1)); }); Value h4_33818 = ({ const Value t65769[] = {({ const Value t65770 = e_33802; ({ const Value t65771[] = {Value(function(w4001, "", 1, {}, 2))}; invoke(t65770, NM(16), SITE(40524), t65771, uint32_t(1)); }); })}; call(G.mid22_3430, undefined, t65769, uint32_t(1)); }); Value ys_33819 = ({ const Value t65778 = ({ Arr* t65772 = array(1); spread(t65772, ({ const Value t65773[] = {({ const Value t65776 = ({ const Value t65774 = e_33802; ({ const Value t65775[] = {Value(function(w4002, "", 1, {h4_33818}, 2))}; invoke(t65774, NM(52), SITE(40525), t65775, uint32_t(1)); }); }); ({ const Value t65777[] = {Value(function(w4003, "", 1, {}, 2))}; invoke(t65776, NM(16), SITE(40526), t65777, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40527)), t65773, uint32_t(1)); })); Value{t65772}; }); ({ const Value t65779[] = {Value(function(w4004, "", 2, {}, 2))}; invoke(t65778, NM(67), SITE(40528), t65779, uint32_t(1)); }); }); Value st4_33820 = ({ const Value t65780 = ys_33819; ({ const Value t65781[] = {Value(function(w4005, "", 2, {ys_33819}, 2))}; invoke(t65780, NM(52), SITE(40529), t65781, uint32_t(1)); }); }); Value xs_33821 = ({ const Value t65784 = ({ const Value t65782 = e_33802; ({ const Value t65783[] = {Value(function(w4006, "", 1, {}, 2))}; invoke(t65782, NM(16), SITE(40530), t65783, uint32_t(1)); }); }); ({ const Value t65785[] = {Value(function(w4007, "", 2, {}, 2))}; invoke(t65784, NM(67), SITE(40531), t65785, uint32_t(1)); }); }); Value g_33822 = ({ const Value t65788 = ({ const Value t65786 = xs_33821; ({ const Value t65787[] = {Value(function(w4008, "", 2, {xs_33821}, 2))}; invoke(t65786, NM(16), SITE(40532), t65787, uint32_t(1)); }); }); ({ const Value t65789[] = {Value(function(w4009, "", 1, {w_33817}, 2))}; invoke(t65788, NM(52), SITE(40533), t65789, uint32_t(1)); }); });
(void)(dy_33806->v = ({ const Value t65790[] = {(less(lengthOf(st4_33820, SITE(40536)), Value(1.0), 1) ? ({ const Value t65791[] = {({ const Value t65794 = ({ const Value t65792 = st4_33820; ({ const Value t65793[] = {Value(1.0)}; invoke(t65792, NM(211), SITE(40534), t65793, uint32_t(1)); }); }); ({ const Value t65795[] = {Value(function(w4010, "", 2, {st4_33820}, 2))}; invoke(t65794, NM(16), SITE(40535), t65795, uint32_t(1)); }); })}; call(G.mid22_3430, undefined, t65791, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_33818) * 1.5))), Value(6.0)}; call(G.clamp4_220, undefined, t65790, uint32_t(3)); }));
Value dx_33823 = ({ const Value t65796[] = {(truthy(lengthOf(g_33822, SITE(40537))) ? ({ const Value t65797[] = {g_33822}; call(G.mid22_3430, undefined, t65797, uint32_t(1)); }) : Value(3.0)), Value((num(w_33817) * 1.5)), Value(6.0)}; call(G.clamp4_220, undefined, t65796, uint32_t(3)); });
(void)(nc_33807->v = Value(Jmax(1.0, Jround(((num(D9_33591->v) - 0.8) / num(dx_33823))))));
(void)(y02_33805->v = Value(({ Value t65798 = element(ys_33819, 0.0); (num(t65798) - (0.3 * num(dy_33806->v))); })));
(void)(win3_33804->v = listed({Value((255.0 * Jmin(0.8, ((num(w_33817) * num(nc_33807->v)) / num(D9_33591->v))))), Value((255.0 * Jmin(0.66, (num(h4_33818) / num(dy_33806->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t65800 = ({ Value t65799 = get(s2_33578, NM(225), SITE(40538)); (num(t65799) - num(y02_33805->v)); }); (t65800 / num(dy_33806->v)); }))))), Value((num(({ const Value t65801[] = {get(s2_33578, NM(115), SITE(40539)), Value(Jround((num(get(s2_33578, NM(4), SITE(40540))) * 9.0)))}; call(G.hash_224, undefined, t65801, uint32_t(2)); })) * 255.0))}));
}
}
Value mute_33808 = Value(array());
if (tall2_33803) {
{
for (Walk t65802(({ const Value t65804 = get(f3_33556, NM(230), SITE(40541)); truthy(t65804) ? t65804 : Value(array()); })); t65802.next();) { const Value t65803 = listOf(t65802.now()); Value x_33840 = element(t65803, 0.0); Value y_33841 = element(t65803, 1.0); Value h4_33842 = element(t65803, 2.0);
if ((((less(x_33840, Value((num(get(s2_33578, NM(222), SITE(40542))) - 0.2)), 1) && less(x_33840, add(get(s2_33578, NM(223), SITE(40543)), Value(0.2)), 0)) && less(y_33841, Value((num(get(s2_33578, NM(224), SITE(40544))) - 0.2)), 1)) && less(y_33841, add(get(s2_33578, NM(225), SITE(40545)), Value(0.2)), 0))) {
(void)({ const Value t65805 = mute_33808; ({ const Value t65806[] = {listed({Value((less(y_33841, add(get(s2_33578, NM(224), SITE(40546)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_33841) - (1.1 * num(h4_33842))) - 0.15))), add(add(y_33841, Value((1.1 * num(h4_33842)))), Value(0.15))})}; invoke(t65805, NM(2), SITE(40547), t65806, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t65807 = mute_33808; ({ const Value t65808[] = {Value(function(w4011, "", 2, {}, 2))}; invoke(t65807, NM(67), SITE(40548), t65808, uint32_t(1)); }); });

Value wall4_33810 = Value(function(w4013, "wall4", 3, {side7_33593, mute_33808, Value(reinterpret_cast<uint64_t>(blind_33812), 0), Value(reinterpret_cast<uint64_t>(D9_33591), 0), Value(reinterpret_cast<uint64_t>(ex_33585), 0), Value(reinterpret_cast<uint64_t>(eb_33586), 0), Value(tall2_33803), Value(reinterpret_cast<uint64_t>(B12_33590), 0), s2_33578, U2_33568, c0_33562, c1_33563, Value(reinterpret_cast<uint64_t>(win3_33804), 0), Value(reinterpret_cast<uint64_t>(nc_33807), 0), Value(reinterpret_cast<uint64_t>(y02_33805), 0), Value(reinterpret_cast<uint64_t>(dy_33806), 0), V3_33560, Value(reinterpret_cast<uint64_t>(at14_33584), 0), tone3_33559, card3_33557, Value(W8_33566), Value(T4_33567)}, 2));

blind_33812->v = Value((((((((((((!truthy(win3_33804->v) && !tall2_33803) && !truthy(get(s2_33578, NM(1717), SITE(40549)))) && !truthy(get(P14_33583, NM(339), SITE(40550)))) && less(get(s2_33578, NM(1580), SITE(40551)), Value(3.0), 1)) && less(get(s2_33578, NM(224), SITE(40552)), Value(1.0), 0)) && less(get(s2_33578, NM(182), SITE(40553)), Value(2.6), 1)) && less(get(s2_33578, NM(182), SITE(40554)), Value(8.5), 0)) && less(get(s2_33578, NM(4), SITE(40555)), Value(4.0), 1)) && less(get(s2_33578, NM(4), SITE(40556)), Value(30.0), 0)) && less(D9_33591->v, Value(5.0), 1)) && less(D9_33591->v, Value(30.0), 0)));
{ double i_33907 = 0.0;
for (; ({ double t65810 = i_33907; less(Value(t65810), lengthOf(p_33801, SITE(40557)), 0); }); (i_33907 = (i_33907 + 1.0))) {
{
Value a2_33908 = element(p_33801, i_33907); Value b_33909 = element(p_33801, ({ double t65811 = (i_33907 + 1.0); Jmod(t65811, num(lengthOf(p_33801, SITE(40558)))); })); double dx_33910 = ({ Value t65812 = element(b_33909, 0.0); (num(t65812) - num(element(a2_33908, 0.0))); }); double dy__33911 = ({ Value t65813 = element(b_33909, 1.0); (num(t65813) - num(element(a2_33908, 1.0))); }); double g_33912 = Jhypot(dx_33910, dy__33911);
if (truthy(({ const bool t65814 = (g_33912 < 0.03); t65814 ? Value(t65814) : f3958(a2_33908, b_33909, cut3_33561, c0_33562, c1_33563); }))) {
continue;
}
double nx_33913 = (dy__33911 / g_33912); double ny_33914 = ((-dx_33910) / g_33912); Value q2_33915 = listed({listed({element(a2_33908, 0.0), element(a2_33908, 1.0), B12_33590->v}), listed({element(a2_33908, 0.0), element(a2_33908, 1.0), add(B12_33590->v, D9_33591->v)}), listed({element(b_33909, 0.0), element(b_33909, 1.0), add(B12_33590->v, D9_33591->v)}), listed({element(b_33909, 0.0), element(b_33909, 1.0), B12_33590->v})});
if (less(({ const Value t65815[] = {Value(nx_33913)}; call(G.abs10_3401, undefined, t65815, uint32_t(1)); }), Value(0.86), 1)) {
(void)f4013(q2_33915, element(a2_33908, 0.0), Value(Jsign(nx_33913)), side7_33593, mute_33808, blind_33812, D9_33591, ex_33585, eb_33586, tall2_33803, B12_33590, s2_33578, U2_33568, c0_33562, c1_33563, win3_33804, nc_33807, y02_33805, dy_33806, V3_33560, at14_33584, tone3_33559, card3_33557, W8_33566, T4_33567);
} else {
if ((ny_33914 < 0.0)) {
{
if ((less(({ const Value t65816[] = {Value(nx_33913)}; call(G.abs10_3401, undefined, t65816, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_33578, NM(224), SITE(40559)), Value(1.4), 1) && !truthy(get(s2_33578, NM(1288), SITE(40560)))))) {
(void)({ double t65818 = G.PLAIN4_3428; Value t65819 = ({ const Value t65817[] = {col_33589->v, Value(0.5)}; call(G.dark3_3431, undefined, t65817, uint32_t(2)); }); f3992(q2_33915, t65818, t65819, f3989(Value(nx_33913), ny_33914, 0.0, ex_33585, eb_33586), undefined, undefined, V3_33560, at14_33584); });
}
}
} else {
if (truthy(({ const Value t65820 = r_33592; !truthy(t65820) ? t65820 : Value((ny_33914 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_33578, NM(1167), SITE(40561)))) {
continue;
} else {
(void)({ double t65823 = ((ny_33914 > 0.97) ? G.PLAIN4_3428 : G.ROOF6_3427); Value t65824 = ({ const Value t65822 = get(tone3_33559, NM(243), SITE(40562)); truthy(t65822) ? t65822 : ((ny_33914 > 0.97) ? (less(get(s2_33578, NM(4), SITE(40564)), Value(2.0), 0) ? ({ const Value t65821[] = {col_33589->v, Value(0.8)}; call(G.dark3_3431, undefined, t65821, uint32_t(2)); }) : get(tone3_33559, NM(634), SITE(40563))) : rc_33594); }); Value t65825 = f3989(Value(nx_33913), ny_33914, 0.0, ex_33585, eb_33586); f3992(q2_33915, t65823, t65824, t65825, Value(function(w4022, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33590), 0)}, 2)), undefined, V3_33560, at14_33584); });
}
}
}
}
}
} }
if (truthy(get(s2_33578, NM(1167), SITE(40565)))) {
{
Value t_33919 = get(s2_33578, NM(1167), SITE(40566)); double o_33920 = 0.45; double xm_33922 = (num(({ Value t65826 = get(s2_33578, NM(222), SITE(40567)); add(t65826, get(s2_33578, NM(223), SITE(40568))); })) / 2.0); Value top2_33923 = get(t_33919, NM(225), SITE(40569)); Value C5_33924 = ({ const Value t65827 = get(tone3_33559, NM(243), SITE(40570)); truthy(t65827) ? t65827 : rc_33594; });
Value ax2_33925 = Value(xm_33922);
for (Walk t65828(get(t_33919, NM(221), SITE(40571))); t65828.next();) { Value q2_33931 = t65828.now();
if (({ Value t65829 = element(q2_33931, 1.0); less(t65829, Value((num(top2_33923) - 0.02)), 1); })) {
(void)(ax2_33925 = element(q2_33931, 0.0));
}
}
Value ax0_33926 = ax2_33925;
for (Walk t65830(listed({listed({get(t_33919, NM(222), SITE(40572)), Value((-1.0))}), listed({get(t_33919, NM(223), SITE(40573)), Value(1.0)})})); t65830.next();) { const Value t65831 = listOf(t65830.now()); Value xx_33932 = element(t65831, 0.0); Value sx_33933 = element(t65831, 1.0);
{
Box* x_33934 = box(xx_33932); Value ax3_33935 = ax0_33926; Value top3_33936 = get(t_33919, NM(225), SITE(40574)); Box* y_33937 = box(Value(f4023(x_33934->v, true, t_33919)));

if ((less(Value(({ Value t65832 = x_33934->v; Jmax(num(t65832), num(ax3_33935)); })), c0_33562, 2) || less(Value(({ Value t65833 = x_33934->v; Jmin(num(t65833), num(ax3_33935)); })), c1_33563, 3))) {
continue;
}
{
Value v_33943 = ({ const Value t65834[] = {ax3_33935, c0_33562, c1_33563}; call(G.clamp4_220, undefined, t65834, uint32_t(3)); }); Value w_33944 = ({ const Value t65835[] = {x_33934->v, c0_33562, c1_33563}; call(G.clamp4_220, undefined, t65835, uint32_t(3)); });
(void)(top3_33936 = f4024(v_33943, xx_33932, t_33919, ax0_33926));
(void)(y_33937->v = f4024(w_33944, xx_33932, t_33919, ax0_33926));
(void)(ax3_33935 = v_33943);
(void)(x_33934->v = w_33944);
}
double g_33939 = ({ const double t65839 = ({ double t65838 = ({ Value t65836 = top3_33936; (num(t65836) - num(y_33937->v)); }); Jhypot(t65838, ({ Value t65837 = ax3_33935; (num(t65837) - num(x_33934->v)); })); }); truthy(t65839) ? t65839 : 1.0; }); Value n3_33940 = ({ double t65843 = ((num(sx_33933) * ({ Value t65840 = top3_33936; (num(t65840) - num(y_33937->v)); })) / g_33939); f3989(Value(t65843), (num(({ const Value t65841[] = {Value(({ Value t65842 = ax3_33935; (num(t65842) - num(x_33934->v)); }))}; call(G.abs10_3401, undefined, t65841, uint32_t(1)); })) / g_33939), 0.0, ex_33585, eb_33586); }); double th2_33941 = 0.22;
(void)({ Value t65844 = listed({listed({x_33934->v, y_33937->v, Value((num(B12_33590->v) - o_33920))}), listed({x_33934->v, y_33937->v, add(add(B12_33590->v, D9_33591->v), Value(o_33920))}), listed({ax3_33935, top3_33936, add(add(B12_33590->v, D9_33591->v), Value(o_33920))}), listed({ax3_33935, top3_33936, Value((num(B12_33590->v) - o_33920))})}); double t65845 = G.ROOF6_3427; f3992(t65844, t65845, C5_33924, n3_33940, Value(function(w4025, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33590), 0), Value(reinterpret_cast<uint64_t>(x_33934), 0), Value(reinterpret_cast<uint64_t>(y_33937), 0)}, 2)), undefined, V3_33560, at14_33584); });
(void)({ Value t65847 = listed({listed({x_33934->v, Value((num(y_33937->v) - th2_33941)), Value((num(B12_33590->v) - o_33920))}), listed({x_33934->v, Value((num(y_33937->v) - th2_33941)), add(add(B12_33590->v, D9_33591->v), Value(o_33920))}), listed({ax3_33935, Value((num(top3_33936) - th2_33941)), add(add(B12_33590->v, D9_33591->v), Value(o_33920))}), listed({ax3_33935, Value((num(top3_33936) - th2_33941)), Value((num(B12_33590->v) - o_33920))})}); double t65848 = G.PLAIN4_3428; Value t65849 = ({ const Value t65846[] = {rc_33594, Value(0.5)}; call(G.dark3_3431, undefined, t65846, uint32_t(2)); }); f3992(t65847, t65848, t65849, f3989(Value(0.0), (-1.0), 0.0, ex_33585, eb_33586), undefined, undefined, V3_33560, at14_33584); });
(void)({ Value t65851 = listed({listed({x_33934->v, Value((num(y_33937->v) - th2_33941)), Value((num(B12_33590->v) - o_33920))}), listed({x_33934->v, y_33937->v, Value((num(B12_33590->v) - o_33920))}), listed({x_33934->v, y_33937->v, add(add(B12_33590->v, D9_33591->v), Value(o_33920))}), listed({x_33934->v, Value((num(y_33937->v) - th2_33941)), add(add(B12_33590->v, D9_33591->v), Value(o_33920))})}); double t65852 = G.PLAIN4_3428; Value t65853 = ({ const Value t65850[] = {rc_33594, Value(0.8)}; call(G.dark3_3431, undefined, t65850, uint32_t(2)); }); f3992(t65851, t65852, t65853, f3989(sx_33933, 0.0, 0.0, ex_33585, eb_33586), undefined, undefined, V3_33560, at14_33584); });
}
}
{
Value q2_33948 = f3955(get(t_33919, NM(221), SITE(40575)), cut3_33561, c0_33562, c1_33563);
if (truthy(q2_33948)) {
(void)({ Value t65854 = Value(function(w4026, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33590), 0), Value(o_33920)}, 2)); f3994(q2_33948, t65854, f3989(Value(0.0), 0.0, (-1.0), ex_33585, eb_33586), rc_33594, U2_33568, over21_33596, f3_33556, s2_33578, V3_33560, at14_33584); });
}
}
if ((less(get(t_33919, NM(222), SITE(40576)), c0_33562, 1) && less(get(t_33919, NM(223), SITE(40577)), c1_33563, 0))) {
(void)({ Value t65858 = ({ const Value t65856 = ({ const Value t65855[] = {listed({listed({get(t_33919, NM(222), SITE(40578)), Value(f4023(get(t_33919, NM(222), SITE(40579)), true, t_33919))}), listed({ax2_33925, top2_33923}), listed({get(t_33919, NM(223), SITE(40580)), Value(f4023(get(t_33919, NM(223), SITE(40581)), true, t_33919))}), listed({ax2_33925, Value((num(top2_33923) - 0.3))})})}; call(G.ccw_3417, undefined, t65855, uint32_t(1)); }); ({ const Value t65857[] = {Value(function(w4027, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33590), 0), Value(reinterpret_cast<uint64_t>(D9_33591), 0), Value(o_33920)}, 2))}; invoke(t65856, NM(16), SITE(40582), t65857, uint32_t(1)); }); }); double t65859 = G.PLAIN4_3428; f3992(t65858, t65859, rc_33594, f3989(Value(0.0), 0.0, 1.0, ex_33585, eb_33586), undefined, undefined, V3_33560, at14_33584); });
}
}
}
if (truthy(r_33592)) {
(void)({ const Value t65860[] = {r_33592, wall4_33810}; call(roof4_33579, undefined, t65860, uint32_t(2)); });
}
if (less(get(P14_33583, NM(911), SITE(40583)), Value(0.05), 1)) {
{
Value y12_33950 = add(get(s2_33578, NM(224), SITE(40584)), Value(0.02)); double y_33951 = (num(y12_33950) - num(get(P14_33583, NM(911), SITE(40585)))); Value c2_33952 = (truthy(get(P14_33583, NM(339), SITE(40589))) ? ({ const Value t65861[] = {({ const Value t65862 = get(s2_33578, NM(128), SITE(40586)); truthy(t65862) ? t65862 : get(tone3_33559, NM(889), SITE(40587)); }), Value(0.8)}; call(G.dark3_3431, undefined, t65861, uint32_t(2)); }) : get(tone3_33559, NM(889), SITE(40588))); Value g_33953 = ({ const Value t65865 = ({ const Value t65864 = ({ const Value t65863[] = {get(s2_33578, NM(221), SITE(40590)), add(get(s2_33578, NM(224), SITE(40591)), Value(0.15))}; call(G.span5_3403, undefined, t65863, uint32_t(2)); }); truthy(t65864) ? t65864 : listed({get(s2_33578, NM(222), SITE(40592)), get(s2_33578, NM(223), SITE(40593))}); }); ({ const Value t65866[] = {Value(function(w4028, "", 1, {c0_33562, c1_33563}, 2))}; invoke(t65865, NM(16), SITE(40594), t65866, uint32_t(1)); }); });
(void)({ Value t65867 = listed({listed({element(g_33953, 0.0), Value(y_33951), B12_33590->v}), listed({element(g_33953, 1.0), Value(y_33951), B12_33590->v}), listed({element(g_33953, 1.0), y12_33950, B12_33590->v}), listed({element(g_33953, 0.0), y12_33950, B12_33590->v})}); double t65868 = G.PLAIN4_3428; f3992(t65867, t65868, c2_33952, f3989(Value(0.0), 0.0, (-1.0), ex_33585, eb_33586), undefined, undefined, V3_33560, at14_33584); });
for (Walk t65869(listed({listed({element(g_33953, 0.0), Value((-1.0))}), listed({element(g_33953, 1.0), Value(1.0)})})); t65869.next();) { const Value t65870 = listOf(t65869.now()); Value x_33955 = element(t65870, 0.0); Value sx_33956 = element(t65870, 1.0);
if ((less(x_33955, c0_33562, 1) && less(x_33955, c1_33563, 0))) {
(void)({ Value t65871 = listed({listed({x_33955, Value(y_33951), B12_33590->v}), listed({x_33955, Value(y_33951), add(B12_33590->v, D9_33591->v)}), listed({x_33955, y12_33950, add(B12_33590->v, D9_33591->v)}), listed({x_33955, y12_33950, B12_33590->v})}); double t65872 = G.PLAIN4_3428; f3992(t65871, t65872, c2_33952, f3989(sx_33956, 0.0, 0.0, ex_33585, eb_33586), undefined, undefined, V3_33560, at14_33584); });
}
}
(void)({ Value t65873 = listed({listed({element(g_33953, 0.0), Value(y_33951), add(B12_33590->v, D9_33591->v)}), listed({element(g_33953, 1.0), Value(y_33951), add(B12_33590->v, D9_33591->v)}), listed({element(g_33953, 1.0), y12_33950, add(B12_33590->v, D9_33591->v)}), listed({element(g_33953, 0.0), y12_33950, add(B12_33590->v, D9_33591->v)})}); double t65874 = G.PLAIN4_3428; f3992(t65873, t65874, c2_33952, f3989(Value(0.0), 0.0, 1.0, ex_33585, eb_33586), undefined, undefined, V3_33560, at14_33584); });
}
}
}
}
}
}
if (truthy(({ const Value t65875 = r_33592; !truthy(t65875) ? t65875 : Value(equal(get(r_33592, NM(56), SITE(40595)), TX(1857))); }))) {
{
(void)({ const double t65876 = 0.0; set(over21_33596->v, NM(54), Value(t65876), SITE(40596)); t65876; });
(void)({ const Value t65877[] = {get(r_33592, NM(221), SITE(40597)), r_33592, Value(false)}; call(round13_33582, undefined, t65877, uint32_t(3)); });
}
}
}
}
return V3_33560;
}
// function 107920
Value w4052(const Call& c) { (void)c;   const Value card3_34041 = c.fn->held_()[0]; const double k_34047 = num(c.fn->held_()[1]); const double q2_34053 = num(c.fn->held_()[2]); const double ny_34055 = num(c.fn->held_()[3]); const double nx_34054 = num(c.fn->held_()[4]); const Value on13_34056 = c.fn->held_()[5]; const Value tr_34057 = c.fn->held_()[6];  const Value t66522 = listOf(c[0]); Value a2_34071 = element(t66522, 0.0); Value b_34072 = element(t66522, 1.0); Value u_34073 = element(t66522, 2.0); Value v_34074 = element(t66522, 3.0); Value i_34075 = c[1]; 
if (less(i_34075, Value(250.0), 1)) {
return undefined;
}

{ double y_34080 = Jmax(0.0, (f4054(v_34074, card3_34041, k_34047, q2_34053) - 1.0));
for (; ({ double t66524 = y_34080; (t66524 < Jmin(ny_34055, (f4054(u_34073, card3_34041, k_34047, q2_34053) + 1.0))); }); (y_34080 = (y_34080 + 1.0))) {
{ double x_34081 = Jmax(0.0, f4053(a2_34071, card3_34041, k_34047, q2_34053));
for (; ({ double t66526 = x_34081; (t66526 < Jmin(nx_34054, (f4053(b_34072, card3_34041, k_34047, q2_34053) + 1.0))); }); (x_34081 = (x_34081 + 1.0))) {
if (truthy(element(on13_34056, ({ double t66527 = (y_34080 * nx_34054); (t66527 + x_34081); })))) {
(void)({ double t66530 = ({ double t66528 = (y_34080 * nx_34054); (t66528 + x_34081); }); ({ const Value t66529 = add(i_34075, Value(1.0)); put(tr_34057, Value(t66530), t66529); t66529; }); });
}
} }
} }
return undefined;
}
// lamp8 108391
Value f4115(Value px3_34470, Value py2_34471, Value lit6_34472, Value c2_34473, double k_34474, Value x_34453, double r_34460) { Globals& G = *now_; if (missing(k_34474)) k_34474 = 1.0; 
if (truthy(lit6_34472)) {
{
Value g_34475 = ({ const Value t66990 = x_34453; ({ const Value t66991[] = {px3_34470, py2_34471, Value(0.0), px3_34470, py2_34471, Value(((r_34460 * 2.1) * k_34474))}; invoke(t66990, NM(42), SITE(41493), t66991, uint32_t(6)); }); });
(void)({ const Value t66992 = g_34475; ({ const Value t66993[] = {Value(0.0), add(c2_34473, TX(2432))}; invoke(t66992, NM(43), SITE(41494), t66993, uint32_t(2)); }); });
(void)({ const Value t66994 = g_34475; ({ const Value t66995[] = {Value(1.0), add(c2_34473, TX(2433))}; invoke(t66994, NM(43), SITE(41495), t66995, uint32_t(2)); }); });
(void)({ const Value t66996 = g_34475; set(x_34453, NM(25), t66996, SITE(41496)); t66996; });
(void)({ const Value t66997 = x_34453; invoke(t66997, NM(159), SITE(41497), nullptr, uint32_t(0)); });
(void)({ const Value t66998 = x_34453; ({ const Value t66999[] = {px3_34470, py2_34471, Value(((r_34460 * 2.1) * k_34474)), Value(0.0), Value(G.TAU55_3444)}; invoke(t66998, NM(175), SITE(41498), t66999, uint32_t(5)); }); });
(void)({ const Value t67000 = x_34453; invoke(t67000, NM(161), SITE(41499), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67001 = x_34453; invoke(t67001, NM(159), SITE(41500), nullptr, uint32_t(0)); });
(void)({ const Value t67002 = x_34453; ({ const Value t67003[] = {px3_34470, py2_34471, Value((r_34460 * k_34474)), Value(0.0), Value(G.TAU55_3444)}; invoke(t67002, NM(175), SITE(41501), t67003, uint32_t(5)); }); });
(void)({ const Value t67004 = (truthy(lit6_34472) ? c2_34473 : TX(249)); set(x_34453, NM(25), t67004, SITE(41502)); t67004; });
(void)({ const Value t67005 = x_34453; invoke(t67005, NM(161), SITE(41503), nullptr, uint32_t(0)); });
(void)({ const Value t67006 = (truthy(lit6_34472) ? TX(1357) : TX(2434)); set(x_34453, NM(158), t67006, SITE(41504)); t67006; });
(void)({ const double t67007 = (truthy(lit6_34472) ? 0.8 : 1.1); set(x_34453, NM(162), Value(t67007), SITE(41505)); t67007; });
(void)({ const Value t67008 = x_34453; invoke(t67008, NM(163), SITE(41506), nullptr, uint32_t(0)); });
return undefined;
}
// Q2 109888
Value f4227(Value x_35206, Value y_35207, Value c2_35194, Value X_35196, double r_35192) { 
return listed({({ Value t68564 = element(c2_35194, 0.0); add(t68564, Value(((num(element(X_35196, 0.0)) * num(x_35206)) * r_35192))); }), ({ Value t68565 = element(c2_35194, 1.0); add(t68565, Value(((num(y_35207) * r_35192) * 0.92))); }), ({ Value t68566 = element(c2_35194, 2.0); add(t68566, Value(((num(element(X_35196, 2.0)) * num(x_35206)) * r_35192))); })});
}
// quad2 110227
Value w4285(const Call& c) { (void)c;   const Value side7_35494 = c.fn->held_()[0]; const Value L3_35482 = c.fn->held_()[1];  Value p_35546 = c[0]; Value q2_35547 = c[1]; Value r_35548 = c[2]; Value t_35549 = c[3]; Value c3_35550 = c[4]; Value k_35551 = c[5]; Value w2_35552 = restArgs(c, 6); 
return (less(side7_35494, Value(0.0), 0) ? ({ const Value t69008 = L3_35482; ({ Arr* t69009 = array(7); t69009->push(p_35546); t69009->push(q2_35547); t69009->push(r_35548); t69009->push(t_35549); t69009->push(c3_35550); t69009->push(k_35551); spread(t69009, w2_35552); const Value t69009r = invoke(t69008, NM(1623), SITE(42773), t69009->a, uint32_t(t69009->n)); keep(t69009); t69009r; }); }) : ({ const Value t69010 = L3_35482; ({ const Value t69011[] = {q2_35547, p_35546, t_35549, r_35548, c3_35550, k_35551, element(w2_35552, 1.0), element(w2_35552, 0.0), element(w2_35552, 3.0), element(w2_35552, 2.0)}; invoke(t69010, NM(1623), SITE(42774), t69011, uint32_t(10)); }); }));
}
// inside 113017
Value w4380(const Call& c) { Globals& G = *now_; (void)c;   const double H6_36033 = num(c.fn->held_()[0]); const double k_36031 = num(c.fn->held_()[1]); const double W8_36032 = num(c.fn->held_()[2]); const Value d_36034 = c.fn->held_()[3];  Value y_36065 = c[0]; Value x_36066 = c[1]; Value dir_36067 = c[2]; 
double r_36068 = Jround(((H6_36033 - 2.0) - (num(y_36065) * k_36031)));
if (((r_36068 < 0.0) || (r_36068 >= H6_36033))) {
return x_36066;
}
{ double q2_36069 = 0.0;
for (; (q2_36069 < 18.0); (void)(q2_36069 = (q2_36069 + (1.0 / k_36031)))) {
{
Value i_36070 = ({ const Value t69620[] = {Value(Jround(((num(add(x_36066, Value((num(dir_36067) * q2_36069)))) * k_36031) + 4.0))), Value(0.0), Value((W8_36032 - 1.0))}; call(G.clamp4_220, undefined, t69620, uint32_t(3)); });
if (less(element(d_36034, add(Value((r_36068 * W8_36032)), i_36070)), Value(150.0), 1)) {
return add(x_36066, Value((num(dir_36067) * q2_36069)));
}
}
} }
return x_36066;
}
// up6 113172
double f4402(double m4_36197, Value Ol_36109, Value len2_36101) { 
return (({ Value t70560 = f4401(m4_36197, Ol_36109, len2_36101); (num(t70560) - num(f4401((m4_36197 - 12.0), Ol_36109, len2_36101))); }) / 12.0);
}
// four3 113719
Value f4516(Value q2_36881, Value k_36882, Value n4_36883, Value uv_36884, double m4_36885, Value out__36365, Value put6_36140, Value shine3_36363, Value V3_36139, Value len2_36101) { if (missing(m4_36885)) m4_36885 = 0.0; 
for (Walk t71065((truthy(({ const Value t71066[] = {element(q2_36881, 0.0), element(q2_36881, 1.0), element(q2_36881, 2.0), n4_36883}; call(out__36365, undefined, t71066, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71065.next();) { Value i_36886 = t71065.now();
(void)({ Value t71068 = element(q2_36881, i_36886); Value t71069 = (truthy(uv_36884) ? ({ const Value t71067[] = {element(q2_36881, i_36886)}; call(uv_36884, undefined, t71067, uint32_t(1)); }) : (equal(k_36882, Value(5.0)) ? shine3_36363 : listed({Value(0.0), Value(0.0)}))); f4420(t71068, t71069, (equal(k_36882, Value(5.0)) ? Value(0.0) : k_36882), Value(m4_36885), n4_36883, V3_36139, len2_36101); });
}
return undefined;
}
// function 113723
Value w4518(const Call& c) { (void)c;   const Value s2_36889 = c.fn->held_()[0];  const Value t71071 = listOf(c[0]); Value y_36892 = element(t71071, 0.0); Value a2_36893 = element(t71071, 1.0); Value b_36894 = element(t71071, 2.0); Value e_36895 = element(t71071, 3.0); Value f3_36896 = element(t71071, 4.0); 
return listed({listed({Value((num(s2_36889) * num(a2_36893))), y_36892, e_36895}), listed({Value((num(s2_36889) * num(b_36894))), y_36892, e_36895}), listed({Value((num(s2_36889) * num(b_36894))), y_36892, f3_36896}), listed({Value((num(s2_36889) * num(a2_36893))), y_36892, f3_36896})});
}
// function 113840
Value w4543(const Call& c) { (void)c;     Value q2_37046 = c[0]; 
return Value(equal(get(q2_37046, NM(56), SITE(43908)), TX(2517)));
}
// round9 113929
Value f4549(Value P14_37056, Value s2_37057, Value k_37058) { Globals& G = *now_; if (missing(k_37058)) k_37058 = Value(1.0); 
Value d_37059 = ({ const Value t71134[] = {s2_37057}; call(G.shell2_3630, undefined, t71134, uint32_t(1)); }); Value h4_37060 = element(element(s2_37057, (num(lengthOf(s2_37057, SITE(43915))) - 1.0)), 1.0); Value y_37061 = element(element(s2_37057, 0.0), 1.0); double w_37062 = num(({ const Value t71135 = global(NM(14), SITE(43916)); ({ Arr* t71136 = array(1); spread(t71136, ({ const Value t71137 = s2_37057; ({ const Value t71138[] = {Value(function(w4550, "", 1, {}, 2))}; invoke(t71137, NM(16), SITE(43917), t71138, uint32_t(1)); }); })); const Value t71136r = invoke(t71135, NM(288), SITE(43918), t71136->a, uint32_t(t71136->n)); keep(t71136); t71136r; }); }));
(void)({ const Value t71139 = P14_37056; ({ const Value t71140[] = {d_37059, y_37061, h4_37060, listed({listed({Value(0.0), G.SH_3633, Value(0.55)}), listed({Value(0.14), G.SH_3633, Value(0.27)}), listed({Value(0.4), G.SH_3633, Value(0.0)})})}; invoke(t71139, NM(236), SITE(43919), t71140, uint32_t(4)); }); });
(void)({ const Value t71141 = P14_37056; ({ const Value t71142[] = {d_37059, y_37061, h4_37060, listed({listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.25 + (0.2 * num(k_37058))))})})}; invoke(t71141, NM(236), SITE(43920), t71142, uint32_t(4)); }); });
double a2_37063 = (0.15 + (0.2 * num(k_37058)));
(void)({ const Value t71143 = P14_37056; ({ const Value t71144[] = {d_37059, Value((-w_37062)), Value(w_37062), listed({listed({Value(0.0), G.SH_3633, Value(a2_37063)}), listed({Value(0.05), G.SH_3633, Value((a2_37063 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_37058)))), G.SH_3633, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_37058)))), G.SH_3633, Value(0.0)}), listed({Value(0.95), G.SH_3633, Value((a2_37063 * 0.45))}), listed({Value(1.0), G.SH_3633, Value(a2_37063)})})}; invoke(t71143, NM(1798), SITE(43921), t71144, uint32_t(4)); }); });
return undefined;
}
// wallfront 116125
Value f4588(Value P14_37211, Value s2_37212, Value unit3_37213) { Globals& G = *now_; 
Value w_37214 = element(element(s2_37212, 1.0), 0.0); Value h4_37215 = element(element(s2_37212, (num(lengthOf(s2_37212, SITE(44165))) - 1.0)), 1.0);
(void)({ const Value t71695 = P14_37211; ({ const Value t71696[] = {({ const Value t71697[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3625, undefined, t71697, uint32_t(4)); }), TX(2503)}; invoke(t71695, NM(96), SITE(44166), t71696, uint32_t(2)); }); });
for (Walk t71698(listed({Value(40.0), Value(80.0)})); t71698.next();) { Value x_37216 = t71698.now();
(void)({ const Value t71699 = P14_37211; ({ const Value t71700[] = {glue({TX(1643), x_37216, TX(2527), x_37216, TX(1), Value((num(h4_37215) - 12.0))}), Value(0.8), TX(2498), Value(0.4)}; invoke(t71699, NM(1799), SITE(44167), t71700, uint32_t(4)); }); });
}
(void)({ const Value t71701[] = {P14_37211, Value((num(w_37214) - 12.0)), Value((num(h4_37215) - 9.0)), TX(1596)}; call(G.tops_3704, undefined, t71701, uint32_t(4)); });
if (truthy(unit3_37213)) {
{
Value d_37217 = ({ const Value t71702[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t71702, uint32_t(7)); });
(void)({ const Value t71703 = P14_37211; ({ const Value t71704[] = {d_37217, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t71703, NM(181), SITE(44168), t71704, uint32_t(2)); }); });
(void)({ const Value t71705 = P14_37211; ({ const Value t71706[] = {d_37217, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t71705, NM(236), SITE(44169), t71706, uint32_t(4)); }); });
(void)({ const Value t71707 = P14_37211; ({ const Value t71708[] = {d_37217, Value(0.7), TX(1424), Value(0.7)}; invoke(t71707, NM(183), SITE(44170), t71708, uint32_t(4)); }); });
(void)({ const Value t71709[] = {P14_37211, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_3688, undefined, t71709, uint32_t(6)); });
(void)({ const Value t71710[] = {P14_37211, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_3688, undefined, t71710, uint32_t(6)); });
}
}
return undefined;
}
// leg2 138074
Value f4709(Value c2_38010, Value a2_38011, double i_38012, Value tint4_38013) { Globals& G = *now_; 
Value cloth4_38014 = (({ Value t73389 = tint4_38013; equal(t73389, get(get(a2_38011, NM(91), SITE(45131)), NM(48), SITE(45132))); }) ? get(get(a2_38011, NM(91), SITE(45127)), NM(161), SITE(45128)) : get(get(a2_38011, NM(91), SITE(45129)), NM(337), SITE(45130)));
(void)(tint4_38013 = get(get(a2_38011, NM(91), SITE(45133)), NM(48), SITE(45134)));
Value s2_38015 = get(a2_38011, NM(77), SITE(45135)); double r_38016 = (truthy(i_38012) ? 1.0 : (-1.0)); double b_38017 = (3.0 + (i_38012 * 3.0)); Value f3_38018 = element(s2_38015, (b_38017 + 2.0)); double C1_38019 = std::cos(num(f3_38018)); double S110_38020 = std::sin(num(f3_38018)); double sp_38021 = (r_38016 * 0.1);
(void)({ Value t73390 = element(s2_38015, 0.0); Value t73391 = element(s2_38015, b_38017); Value t73392 = element(s2_38015, (b_38017 + 1.0)); double t73393 = G.TH_4219; f4706(Value(0.0), t73390, t73391, t73392, Value(t73393), Value(G.SH2_4220), Value(1.0)); });
(void)({ Value t73400 = ({ const Value t73394[] = {Value(0.0), Value((r_38016 * 0.08))}; call(G.fx_4254, undefined, t73394, uint32_t(2)); }); Value t73401 = ({ const Value t73395[] = {Value((num(element(s2_38015, 0.0)) - 0.02))}; call(G.fy_4255, undefined, t73395, uint32_t(1)); }); Value t73402 = ({ const Value t73396[] = {element(G.J3_4248, 0.0), Value(sp_38021)}; call(G.fx_4254, undefined, t73396, uint32_t(2)); }); Value t73403 = ({ const Value t73397[] = {element(G.J3_4248, 1.0)}; call(G.fy_4255, undefined, t73397, uint32_t(1)); }); Value t73404 = ({ const Value t73398[] = {element(G.J3_4248, 2.0), Value(sp_38021)}; call(G.fx_4254, undefined, t73398, uint32_t(2)); }); Value t73405 = ({ const Value t73399[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73399, uint32_t(1)); }); f4707(c2_38010, 0.125, t73400, t73401, t73402, t73403, t73404, t73405, tint4_38013, cloth4_38014); });
double q2_38022 = (G.AN_4221 * 0.55); Value bx2_38023 = add(({ Value t73406 = element(G.J3_4248, 2.0); add(t73406, Value((G.BALL_4230 * C1_38019))); }), Value((q2_38022 * S110_38020))); double by3_38024 = (num(({ Value t73407 = element(G.J3_4248, 3.0); add(t73407, Value((G.BALL_4230 * S110_38020))); })) - (q2_38022 * C1_38019)); Value bend3_38025 = ((less(f3_38018, Value((-0.05)), 0) && (by3_38024 < 0.07)) ? Value(0.0) : f3_38018);
(void)({ const Value t73408 = c2_38010; invoke(t73408, NM(159), SITE(45136), nullptr, uint32_t(0)); });
(void)({ const Value t73409 = c2_38010; ({ const Value t73410[] = {({ const Value t73411[] = {add(({ Value t73412 = element(G.J3_4248, 2.0); add(t73412, Value((G.HEEL_4226 * C1_38019))); }), Value((q2_38022 * S110_38020))), Value(sp_38021)}; call(G.fx_4254, undefined, t73411, uint32_t(2)); }), ({ const Value t73413[] = {Value((num(({ Value t73414 = element(G.J3_4248, 3.0); add(t73414, Value((G.HEEL_4226 * S110_38020))); })) - (q2_38022 * C1_38019)))}; call(G.fy_4255, undefined, t73413, uint32_t(1)); })}; invoke(t73409, NM(166), SITE(45137), t73410, uint32_t(2)); }); });
(void)({ const Value t73415 = c2_38010; ({ const Value t73416[] = {({ const Value t73417[] = {bx2_38023, Value((sp_38021 + (r_38016 * 0.02)))}; call(G.fx_4254, undefined, t73417, uint32_t(2)); }), ({ const Value t73418[] = {Value(by3_38024)}; call(G.fy_4255, undefined, t73418, uint32_t(1)); })}; invoke(t73415, NM(165), SITE(45138), t73416, uint32_t(2)); }); });
(void)({ const Value t73419 = c2_38010; ({ const Value t73420[] = {({ const Value t73421[] = {add(bx2_38023, Value((({ double t73422 = G.TOE_4227; (t73422 - G.BALL_4230); }) * std::cos(num(bend3_38025))))), Value((sp_38021 + (r_38016 * 0.03)))}; call(G.fx_4254, undefined, t73421, uint32_t(2)); }), ({ const Value t73423[] = {Value((by3_38024 + (({ double t73424 = G.TOE_4227; (t73424 - G.BALL_4230); }) * std::sin(num(bend3_38025)))))}; call(G.fy_4255, undefined, t73423, uint32_t(1)); })}; invoke(t73419, NM(165), SITE(45139), t73420, uint32_t(2)); }); });
(void)({ const double t73427 = ({ double t73426 = ({ double t73425 = (less(G.Fk_4251, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t73425, (0.075 * num(G.Fk_4251))); }); (t73426 + (less(G.Fk_4251, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_38010, NM(162), Value(t73427), SITE(45140)); t73427; });
(void)({ const Value t73428 = (less(G.Fk_4251, Value(14.0), 0) ? get(get(a2_38011, NM(91), SITE(45141)), NM(1738), SITE(45142)) : tint4_38013); set(c2_38010, NM(158), t73428, SITE(45143)); t73428; });
(void)({ const Value t73429 = c2_38010; invoke(t73429, NM(163), SITE(45144), nullptr, uint32_t(0)); });
if (less(G.Fk_4251, Value(14.0), 3)) {
{
(void)({ const double t73430 = (0.075 * num(G.Fk_4251)); set(c2_38010, NM(162), Value(t73430), SITE(45145)); t73430; });
(void)({ const Value t73431 = get(get(a2_38011, NM(91), SITE(45146)), NM(1738), SITE(45147)); set(c2_38010, NM(158), t73431, SITE(45148)); t73431; });
(void)({ const Value t73432 = c2_38010; invoke(t73432, NM(163), SITE(45149), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 153014
Value w4993(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_39234 = c.fn->held_()[0]; const Value s2_39233 = c.fn->held_()[1];  Value id_39236 = c[0]; 
return ({ const Value t76172 = ({ const Value t76168 = get(element(G.RIVALS_4663, id_39236), NM(2053), SITE(47510)); ({ const Value t76169[] = {cls_39234}; invoke(t76168, NM(277), SITE(47511), t76169, uint32_t(1)); }); }); !truthy(t76172) ? t76172 : Value(({ Value t76171 = get(element(get(s2_39233, NM(1945), SITE(47512)), id_39236), NM(922), SITE(47513)); less(t76171, ({ const Value t76170[] = {s2_39233}; call(G.stamp2_4713, undefined, t76170, uint32_t(1)); }), 2); })); });
}
// function 153128
Value w5003(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39261 = c.fn->held_()[0];  Value c2_39268 = c[0]; 
return ({ const Value t76273 = ({ const Value t76271[] = {get(c2_39268, NM(110), SITE(47562))}; call(G.roadable_4686, undefined, t76271, uint32_t(1)); }); !truthy(t76273) ? t76273 : ({ const Value t76272[] = {s2_39261, c2_39268}; call(G.ready6_4711, undefined, t76272, uint32_t(2)); }); });
}
// function 153337
Value w5035(const Call& c) { (void)c;     Value l_39371 = c[0]; 
return get(l_39371, NM(100), SITE(47915));
}
// function 154549
Value w5081(const Call& c) { (void)c;   const Value s2_39524 = c.fn->held_()[0];  Value g_39530 = c[0]; 
return ({ const bool t77177 = !equal(g_39530, TX(3243)); t77177 ? Value(t77177) : ({ const Value t77175 = get(s2_39524, NM(1389), SITE(48372)); ({ const Value t77176[] = {Value(function(w5082, "", 1, {}, 2))}; invoke(t77175, NM(55), SITE(48373), t77176, uint32_t(1)); }); }); });
}
// function 154650
Value w5092(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39551 = c.fn->held_()[0];  Value id_39566 = c[0]; 
return Value((!truthy(({ const Value t77436[] = {id_39566}; call(G.isRival_4717, undefined, t77436, uint32_t(1)); })) || ({ Value t77438 = get(element(get(s2_39551, NM(1945), SITE(48640)), id_39566), NM(922), SITE(48641)); less(t77438, ({ const Value t77437[] = {s2_39551}; call(G.stamp2_4713, undefined, t77437, uint32_t(1)); }), 2); })));
}
// function 159943
Value w5545(const Call& c) { (void)c;   const Value t_41093 = c.fn->held_()[0];  Value p3_41103 = c[0]; 
(void)({ const Value t82109 = p3_41103; ({ const Value t82110[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4320), Value(0.008)}; invoke(t82109, NM(183), SITE(52080), t82110, uint32_t(3)); }); });
(void)({ const Value t82111 = p3_41103; ({ const Value t82112[] = {TX(4321), TX(4320)}; invoke(t82111, NM(217), SITE(52081), t82112, uint32_t(2)); }); });
(void)({ const Value t82113 = p3_41103; ({ const Value t82114[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4322), Value(0.0)}; invoke(t82113, NM(112), SITE(52082), t82114, uint32_t(5)); }); });
(void)({ const Value t82115 = p3_41103; ({ const Value t82116[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4322), Value(0.0)}; invoke(t82115, NM(221), SITE(52083), t82116, uint32_t(3)); }); });
(void)({ const Value t82117 = p3_41103; ({ const Value t82118[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4322), Value(0.0)}; invoke(t82117, NM(221), SITE(52084), t82118, uint32_t(3)); }); });
if ((Jmod(num(t_41093), 6.0) < 0.2)) {
for (Walk t82119(listed({Value((-0.008)), Value(0.008)})); t82119.next();) { Value d_41104 = t82119.now();
(void)({ const Value t82120 = p3_41103; ({ const Value t82121[] = {d_41104, Value((-0.168)), Value(0.004), TX(4170), Value(0.0)}; invoke(t82120, NM(112), SITE(52085), t82121, uint32_t(5)); }); });
}
}
return undefined;
}
// function 161004
Value w5644(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41393 = c.fn->held_()[0]; const Value X_41385 = c.fn->held_()[1];  Value p_41407 = c[0]; 
if (less(t_41393, Value(12.0), 1)) {
(void)({ const Value t82807[] = {p_41407, Value(((num(X_41385) - 0.3) - 0.27)), Value((less(t_41393, Value(14.4), 1) ? 1.12 : 1.32)), t_41393}; call(G.baked_5117, undefined, t82807, uint32_t(4)); });
}
return undefined;
}
// smells 161009
Value f5645(Value c2_41408, Value d_41409) { Globals& G = *now_; 
const Value t82808 = c2_41408; needObject(t82808); Value P14_41410 = get(t82808, NM(630), SITE(52464)); Value G16_41411 = get(t82808, NM(425), SITE(52465)); double dies_41413 = 1.8; double len2_41414 = 11.5; Value X_41415 = add(get(G16_41411, NM(532), SITE(52466)), Value(0.75)); Value pitch_41416 = get(({ const Value t82809[] = {d_41409}; call(G.low7_5105, undefined, t82809, uint32_t(1)); }), NM(169), SITE(52467));
return made(SHAPE(898), {Value(len2_41414), listed({Value(0.6)}), Value(dies_41413), Value(array()), Value(function(w5647, "view", 1, {P14_41410}, 2)), listed({listed({Value(8.6), TX(4332), TX(4400)})}), listed({listed({Value(dies_41413), TX(1406), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1127)})}), Value(function(w5648, "at", 1, {G16_41411, X_41415, P14_41410, d_41409, Value(dies_41413), pitch_41416, Value(len2_41414)}, 0))});
}
Value w5645(const Call& c) { (void)c;  return Value(f5645(c[0], c[1])); }
// view 161099
Value w5680(const Call& c) { Globals& G = *now_; (void)c;   const double half__41520 = num(c.fn->held_()[0]); const Value P14_41516 = c.fn->held_()[1];  Value t_41524 = c[0]; 
return (less(t_41524, Value(half__41520), 0) ? listed({({ const Value t82987[] = {Value((num(get(P14_41516, NM(128), SITE(52610))) - 0.5)), Value((num(get(P14_41516, NM(128), SITE(52611))) - 0.3)), ({ const Value t82988[] = {t_41524, Value(1.0), Value(4.0)}; call(G.S19_5083, undefined, t82988, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82987, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_41516, NM(128), SITE(52612)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// pads 161518
Value f5768(Value c2_41862) { Globals& G = *now_; 
Value w_41863 = get(get(c2_41862, NM(425), SITE(53030)), NM(359), SITE(53031)); Value cx_41864 = ({ Value t83632 = get(w_41863, NM(7), SITE(53032)); add(t83632, Value((equal(get(get(c2_41862, NM(425), SITE(53033)), NM(56), SITE(53034)), TX(1226)) ? 0.1 : (-0.06)))); }); Value cy_41865 = add(get(w_41863, NM(126), SITE(53035)), Value(0.1)); Value mx_41866 = add(({ Value t83633 = get(w_41863, NM(7), SITE(53036)); add(t83633, get(w_41863, NM(126), SITE(53037))); }), Value(0.26));
return made(SHAPE(844), {TX(4078), listed({Value((num(get(w_41863, NM(7), SITE(53038))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_41862, NM(907), SITE(53039)), TX(4078)})}), ({ Arr* t83634 = array(3); spread(t83634, ({ const Value t83635[] = {({ const Value t83636[] = {Value(0.02), Value(0.7)}; call(G.backs2_4919, undefined, t83636, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t83635, uint32_t(2)); })); t83634->push(listed({Value(1.72), TX(4493)})); spread(t83634, ({ const Value t83637[] = {({ const Value t83638[] = {Value(3.12), Value(3.9)}; call(G.backs2_4919, undefined, t83638, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t83637, uint32_t(2)); })); Value{t83634}; }), Value(function(w5769, "at", 1, {cx_41864, cy_41865, c2_41862, mx_41866}, 0))});
}
// function 161543
Value w5775(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41882 = num(c.fn->held_()[0]);  Value p2_41895 = c[0]; 
return ({ const Value t83708[] = {p2_41895, made(SHAPE(961), {Value(R3_41882), null})}; call(G.hub_1505, undefined, t83708, uint32_t(2)); });
}
// function 164543
Value w5957(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42610 = c.fn->held_()[0]; const Value t_42620 = c.fn->held_()[1];  Value p_42627 = c[0]; 
Value x02_42629 = add(element(get(P14_42610, NM(444), SITE(53894)), 0.0), Value(0.1)); Value x12_42630 = get(P14_42610, NM(2089), SITE(53895));
for (Walk t84920(listed({listed({x02_42629, add(get(P14_42610, NM(128), SITE(53896)), Value(0.3))}), listed({add(get(P14_42610, NM(128), SITE(53897)), Value(0.3)), x12_42630})})); t84920.next();) { const Value t84921 = listOf(t84920.now()); Value f3_42632 = element(t84921, 0.0); Value g_42633 = element(t84921, 1.0);
{
Value q2_42634 = null;
{ double n3_42635 = 0.0;
for (; (n3_42635 <= 14.0); (n3_42635 = (n3_42635 + 1.0))) {
{
Value s2_42636 = listed({({ const Value t84923[] = {f3_42632, g_42633, Value((n3_42635 / 14.0))}; call(G.mix31_5250, undefined, t84923, uint32_t(3)); }), Value(f5958((n3_42635 / 14.0)))});
if (truthy(q2_42634)) {
(void)({ const Value t84924 = p_42627; ({ const Value t84925[] = {listed({q2_42634, s2_42636}), TX(210), Value(0.012)}; invoke(t84924, NM(183), SITE(53898), t84925, uint32_t(3)); }); });
}
(void)(q2_42634 = s2_42636);
if (truthy(Jmod(n3_42635, 2.0))) {
{
(void)({ const Value t84926 = p_42627; ({ const Value t84927[] = {element(s2_42636, 0.0), Value((num(element(s2_42636, 1.0)) - 0.05)), Value(0.035), ({ Value t84928 = listed({TX(4600), TX(4601), TX(4602), TX(4603)}); element(t84928, Jmod(double(i32(n3_42635) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t84926, NM(112), SITE(53899), t84927, uint32_t(5)); }); });
(void)({ const Value t84929 = p_42627; ({ const Value t84930[] = {element(s2_42636, 0.0), Value((num(element(s2_42636, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t84931 = (num(t_42620) * 3.0); (t84931 + n3_42635); })))))}; invoke(t84929, NM(314), SITE(53900), t84930, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 164640
Value w5968(const Call& c) { (void)c;     Value c3_42668 = c[0]; 
return Value(!truthy(get(c3_42668, NM(1923), SITE(54006))));
}
// function 174533
Value w6064(const Call& c) { Globals& G = *now_; (void)c;     Value b_43035 = c[0]; 
return ({ const bool t86354 = !equal(b_43035, G.body2_5553); !t86354 ? Value(t86354) : ({ const Value t86351 = get(b_43035, NM(18), SITE(55294)); ({ const Value t86352[] = {TX(2415), Value(({ Value t86353 = get(get(b_43035, NM(2359), SITE(55295)), NM(2368), SITE(55296)); equal(t86353, get(G.S36_5579, NM(2368), SITE(55297))); }))}; invoke(t86351, NM(19), SITE(55298), t86352, uint32_t(2)); }); }); });
}
// function 805
Value w6214(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at14_43490 = c.fn->held_()[0]; const double ch2_43486 = num(c.fn->held_()[1]); const Value t_43470 = c.fn->held_()[2]; const Value cw_43480 = c.fn->held_()[3]; const Value x_43469 = c.fn->held_()[4]; const Value B12_43471 = c.fn->held_()[5]; const Value fz_43487 = c.fn->held_()[6]; const Value desk_43477 = c.fn->held_()[7]; const Value grey_43491 = c.fn->held_()[8];  const Value t88219 = listOf(c[0]); Value k_43507 = element(t88219, 0.0); Value name_43508 = element(t88219, 1.0); Value unit3_43509 = element(t88219, 2.0); Value dec_43510 = element(t88219, 3.0); Value top2_43511 = element(t88219, 4.0); Value warn_43512 = element(t88219, 5.0); Value alarm_43513 = element(t88219, 6.0); Value t88220 = element(t88219, 7.0); if (t88220.undef()) t88220 = Value(0.0); Value lowest_43514 = t88220; Value t88221 = element(t88219, 8.0); if (t88221.undef()) t88221 = Value(1.0); Value mul_43515 = t88221; Value t88222 = element(t88219, 9.0); if (t88222.undef()) t88222 = Value(0.0); Value plus2_43516 = t88222; Value i_43517 = c[1]; 
const Value t88224 = listOf(({ const Value t88223[] = {i_43517}; call(at14_43490, undefined, t88223, uint32_t(1)); })); Value px3_43518 = element(t88224, 0.0); Value py2_43519 = element(t88224, 1.0); double y_43520 = (num(add(py2_43519, Value(ch2_43486))) - 6.0); Value v_43521 = add(Value((num(({ const Value t88225 = element(t_43470, k_43507); !t88225.none() ? t88225 : Value(0.0); })) * num(mul_43515))), plus2_43516); double p_43523 = f6215(v_43521, lowest_43514, top2_43511, cw_43480); double z_43524 = f6215((less(lowest_43514, Value(0.0), 0) ? Value(0.0) : lowest_43514), lowest_43514, top2_43511, cw_43480); Value c2_43525 = ({ const Value t88226[] = {k_43507, v_43521, warn_43512, alarm_43513}; call(G.worry_79, undefined, t88226, uint32_t(4)); });
if (less(({ const Value t88228 = ({ const Value t88227[] = {c2_43525}; call(G.still_75, undefined, t88227, uint32_t(1)); }); set(x_43469, NM(45), t88228, SITE(57314)); t88228; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t88229[] = {x_43469, name_43508, px3_43518, Value(((y_43520 - 5.0) - (truthy(B12_43471) ? (num(fz_43487) * 1.02) : (truthy(desk_43477) ? ((num(fz_43487) * 0.72) + 6.0) : (num(fz_43487) * 0.85))))), Value((truthy(desk_43477) ? 12.5 : 11.5)), grey_43491}; call(G.label_52, undefined, t88229, uint32_t(6)); });
(void)({ const Value t88231 = ({ const Value t88230[] = {Value(10.5)}; call(G.F_31, undefined, t88230, uint32_t(1)); }); set(x_43469, NM(24), t88231, SITE(57315)); t88231; });
(void)({ const Value t88232[] = {x_43469, unit3_43509, add(px3_43518, cw_43480), Value((y_43520 - 4.5)), Value((truthy(desk_43477) ? 11.5 : 10.5)), grey_43491, TX(9)}; call(G.label_52, undefined, t88232, uint32_t(7)); });
(void)({ Value t88237 = ({ const Value t88233[] = {({ const Value t88234 = get(self, NM(757), SITE(57316)); ({ const Value t88235[] = {k_43507, v_43521, Value((num(top2_43511) - num(lowest_43514))), dec_43510}; invoke(t88234, NM(53), SITE(57317), t88235, uint32_t(4)); }); }), dec_43510}; call(G.fix_32, undefined, t88233, uint32_t(2)); }); Value t88238 = ({ const Value t88236[] = {fz_43487, Value(600.0)}; call(G.F_31, undefined, t88236, uint32_t(2)); }); f4(x_43469, t88237, px3_43518, Value((y_43520 - 4.5)), t88238, (equal(c2_43525, get(G.C_30, NM(855), SITE(57319))) ? get(G.C_30, NM(37), SITE(57318)) : c2_43525), TX(12)); });
(void)({ const Value t88239 = TX(5091); set(x_43469, NM(25), t88239, SITE(57320)); t88239; });
(void)({ const Value t88240 = x_43469; ({ const Value t88241[] = {px3_43518, Value(y_43520), cw_43480, Value(2.0)}; invoke(t88240, NM(44), SITE(57321), t88241, uint32_t(4)); }); });
(void)({ const Value t88242 = c2_43525; set(x_43469, NM(25), t88242, SITE(57322)); t88242; });
(void)({ const Value t88243 = x_43469; ({ const Value t88244[] = {add(px3_43518, Value(Jmin(p_43523, z_43524))), Value(y_43520), Value(std::fabs((p_43523 - z_43524))), Value(2.0)}; invoke(t88243, NM(44), SITE(57323), t88244, uint32_t(4)); }); });
(void)({ const Value t88245 = get(G.C_30, NM(37), SITE(57324)); set(x_43469, NM(25), t88245, SITE(57325)); t88245; });
(void)({ const Value t88246 = x_43469; ({ const Value t88247[] = {Value((num(add(px3_43518, Value(p_43523))) - 1.0)), Value((y_43520 - 1.5)), Value(2.0), Value(5.0)}; invoke(t88246, NM(44), SITE(57326), t88247, uint32_t(4)); }); });
return undefined;
}
// live 1348
Value w6285(const Call& c) { (void)c;   const Value press3_43689 = c.fn->held_()[0]; const Value oilP2_43685 = c.fn->held_()[1]; const Value water5_43687 = c.fn->held_()[2]; const Value fuel2_43688 = c.fn->held_()[3]; const Value clamp52_43684 = c.fn->held_()[4]; const Value TALL9_43697 = c.fn->held_()[5]; const Value num22_43691 = c.fn->held_()[6]; const Value clk2_43682 = c.fn->held_()[7]; const Value TOP13_43704 = c.fn->held_()[8]; const Value bodyOf3_43694 = c.fn->held_()[9]; const Value U2_43693 = c.fn->held_()[10];  Value p_43881 = c[0]; Value S37_43882 = c[1]; Value D9_43883 = c[2]; Value v_43884 = c[3]; 
Value t_43885 = get(v_43884, NM(122), SITE(57869));
(void)({ const Value t88994 = listed({({ const Value t88990[] = {t_43885, D9_43883}; call(press3_43689, undefined, t88990, uint32_t(2)); }), ({ const Value t88991[] = {t_43885}; call(oilP2_43685, undefined, t88991, uint32_t(1)); }), ({ const Value t88992[] = {t_43885}; call(water5_43687, undefined, t88992, uint32_t(1)); }), ({ const Value t88993[] = {t_43885, D9_43883}; call(fuel2_43688, undefined, t88993, uint32_t(2)); })}); ({ const Value t88995[] = {Value(function(w6286, "", 2, {clamp52_43684, p_43881}, 2))}; invoke(t88994, NM(21), SITE(57870), t88995, uint32_t(1)); }); });
(void)({ const Value t88996 = p_43881; ({ const Value t88997[] = {get(v_43884, NM(35), SITE(57871)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t88998 = v_43884; ({ const Value t88999[] = {TX(4521), TX(5267)}; invoke(t88998, NM(239), SITE(57872), t88999, uint32_t(2)); }); }), ({ Obj* t89000 = object(2); copyInto(t89000, TALL9_43697); t89000->put(NM(2458), Value(20.0)); Value{t89000}; })}; invoke(t88996, NM(2503), SITE(57873), t88997, uint32_t(6)); }); });
(void)({ const Value t89001[] = {p_43881, get(v_43884, NM(897), SITE(57874)), Value(68.0), Value(37.0), Value(18.0), TX(4521), Value(40.0)}; call(num22_43691, undefined, t89001, uint32_t(7)); });
for (Walk t89002(listed({listed({Value(68.0), ({ const Value t89004[] = {Value(((-130.0) + (260.0 * num(f6259(v_43884, f6255(D9_43883, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t89004, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t89005 = p_43881; ({ const Value t89006[] = {S37_43882, get(v_43884, NM(0), SITE(57875))}; invoke(t89005, NM(1383), SITE(57876), t89006, uint32_t(2)); }); })})})); t89002.next();) { const Value t89003 = listOf(t89002.now()); Value x_43889 = element(t89003, 0.0); Value w_43890 = element(t89003, 1.0);
{
(void)({ const Value t89007 = p_43881; ({ const Value t89008[] = {x_43889, Value((-12.0)), w_43890, TX(5200), Value(56.0), Value(4.0), TX(5268), Value(0.0)}; invoke(t89007, NM(549), SITE(57877), t89008, uint32_t(8)); }); });
(void)({ const Value t89009 = p_43881; ({ const Value t89010[] = {x_43889, Value((-12.0)), Value(10.0), TX(1538)}; invoke(t89009, NM(231), SITE(57878), t89010, uint32_t(4)); }); });
(void)({ const Value t89011 = p_43881; ({ const Value t89012[] = {x_43889, Value((-12.0)), Value(10.0), Value(1.0), TX(1679)}; invoke(t89011, NM(47), SITE(57879), t89012, uint32_t(5)); }); });
}
}
return undefined;
}
// function 1823
Value w6315(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value p_44091 = c.fn->held_()[1]; const Value W8_44094 = c.fn->held_()[2];  const Value t89678 = listOf(c[0]); Value X_44103 = element(t89678, 0.0); Value y_44104 = element(t89678, 1.0); Value n3_44105 = element(t89678, 2.0); Value i_44106 = c[1]; 
{ double k_44107 = 0.0;
for (; (k_44107 <= 4.0); (k_44107 = (k_44107 + 1.0))) {
{
Value w_44108 = ({ const Value t89680[] = {Value(((-56.0) + (k_44107 * 28.0)))}; call(clk2_43682, undefined, t89680, uint32_t(1)); }); double c2_44109 = std::cos(num(w_44108)); double s2_44110 = std::sin(num(w_44108));
(void)({ const Value t89681 = p_44091; ({ const Value t89682[] = {((equal(i_44106, Value(1.0)) ? (k_44107 == 4.0) : (k_44107 == 0.0)) ? TX(5426) : W8_44094), Value((truthy(Jmod(k_44107, 2.0)) ? 1.0 : 2.0)), add(X_44103, Value((c2_44109 * 21.0))), add(add(y_44104, Value(8.0)), Value((s2_44110 * 21.0))), add(X_44103, Value((c2_44109 * 14.5))), add(add(y_44104, Value(8.0)), Value((s2_44110 * 14.5)))}; invoke(t89681, NM(48), SITE(58267), t89682, uint32_t(6)); }); });
}
} }
(void)({ const Value t89683 = p_44091; ({ const Value t89684[] = {n3_44105, X_44103, add(y_44104, Value(19.0)), Value(7.4), W8_44094, made(SHAPE(108), {Value(5.4)})}; invoke(t89683, NM(593), SITE(58268), t89684, uint32_t(6)); }); });
return undefined;
}
// T4 2722
Value f6391(double x_44663, double a2_44664, Value hot3_44665, bool big3_44666, Value clk2_43682, Value p_44653, Value Y_44656) { 
Value g_44667 = ({ const Value t91067[] = {Value(a2_44664)}; call(clk2_43682, undefined, t91067, uint32_t(1)); }); double c2_44668 = std::cos(num(g_44667)); double s2_44669 = std::sin(num(g_44667)); double q2_44670 = (big3_44666 ? 41.4 : 43.6);
(void)({ const Value t91068 = p_44653; ({ const Value t91069[] = {(truthy(hot3_44665) ? TX(5669) : Y_44656), Value((big3_44666 ? 3.2 : 2.0)), Value((x_44663 + (c2_44668 * 48.6))), Value((8.0 + (s2_44669 * 48.6))), Value((x_44663 + (c2_44668 * q2_44670))), Value((8.0 + (s2_44669 * q2_44670)))}; invoke(t91068, NM(48), SITE(59071), t91069, uint32_t(6)); }); });
return undefined;
}
// max 5279
Value w6593(const Call& c) { (void)c;     Value r_45844 = c[0]; 
return Value((less(r_45844, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// back 5428
Value w6605(const Call& c) { Globals& G = *now_; (void)c;     Value p_45904 = c[0]; Value S37_45905 = c[1]; 
(void)({ const Value t94109 = p_45904; ({ const Value t94110[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5465), TX(6060), Value(1.4)}; invoke(t94109, NM(278), SITE(60978), t94110, uint32_t(5)); }); });
(void)({ const Value t94111 = p_45904; ({ const Value t94112[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5644)}; invoke(t94111, NM(278), SITE(60979), t94112, uint32_t(3)); }); });
(void)({ const Value t94113 = p_45904; ({ const Value t94114[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6061)}; invoke(t94113, NM(231), SITE(60980), t94114, uint32_t(4)); }); });
(void)({ const Value t94115 = p_45904; ({ const Value t94116[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6062), TX(6063)}; invoke(t94115, NM(680), SITE(60981), t94116, uint32_t(5)); }); });
(void)({ const Value t94117 = p_45904; ({ const Value t94118[] = {S37_45905, Value(85.0), made(SHAPE(1149), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6064), TX(6064), TX(6065)}), TX(6066)})}; invoke(t94117, NM(2504), SITE(60982), t94118, uint32_t(3)); }); });
(void)({ const Value t94119 = p_45904; ({ const Value t94120[] = {S37_45905, get(S37_45905, NM(1095), SITE(60983)), get(S37_45905, NM(288), SITE(60984)), Value(86.0), Value(2.4), TX(6066)}; invoke(t94119, NM(899), SITE(60985), t94120, uint32_t(6)); }); });
(void)({ const Value t94121 = p_45904; ({ const Value t94122[] = {S37_45905, Value(62.0), Value(13.5), TX(6064), made(SHAPE(1108), {({ Obj* t94123 = object(2); copyInto(t94123, G.SANS_126); t94123->put(NM(122), Value(0.14)); Value{t94123}; }), TX(6067)})}; invoke(t94121, NM(2505), SITE(60986), t94122, uint32_t(5)); }); });
(void)({ const Value t94124 = p_45904; ({ const Value t94125[] = {add(TX(5217), get(S37_45905, NM(2506), SITE(60987))), Value((-42.0)), Value(38.0), Value(8.0), TX(6068)}; invoke(t94124, NM(593), SITE(60988), t94125, uint32_t(5)); }); });
for (Walk t94126(listed({listed({Value(55.0), TX(932)}), listed({Value(105.0), TX(1623)})})); t94126.next();) { const Value t94127 = listOf(t94126.now()); Value px3_45906 = element(t94127, 0.0); Value a2_45907 = element(t94127, 1.0);
{
double y_45908 = (equal(px3_45906, Value(55.0)) ? (-57.0) : (-40.0)); double r_45909 = 24.0;
(void)({ const Value t94128 = p_45904; ({ const Value t94129[] = {px3_45906, Value(y_45908), Value(r_45909), TX(6061)}; invoke(t94128, NM(231), SITE(60989), t94129, uint32_t(4)); }); });
(void)({ const Value t94130 = p_45904; ({ const Value t94131[] = {px3_45906, Value(y_45908), Value((r_45909 - 1.2)), TX(6062), TX(6063)}; invoke(t94130, NM(680), SITE(60990), t94131, uint32_t(5)); }); });
{ double i_45910 = 0.0;
for (; (i_45910 <= 4.0); (i_45910 = (i_45910 + 1.0))) {
{
Value q2_45911 = ({ const Value t94133[] = {Value(((-70.0) + (i_45910 * 35.0)))}; call(G.clk_97, undefined, t94133, uint32_t(1)); }); double c2_45912 = std::cos(num(q2_45911)); double s2_45913 = std::sin(num(q2_45911));
(void)({ const Value t94134 = p_45904; ({ const Value t94135[] = {(equal(px3_45906, Value(55.0)) ? ((i_45910 == 4.0) ? TX(6066) : TX(6064)) : (truthy(i_45910) ? TX(6064) : TX(6066))), Value((truthy(Jmod(i_45910, 2.0)) ? 1.2 : 2.2)), add(px3_45906, Value((c2_45912 * 20.6))), Value(((y_45908 + 5.0) + (s2_45913 * 20.6))), add(px3_45906, Value((c2_45912 * 15.0))), Value(((y_45908 + 5.0) + (s2_45913 * 15.0)))}; invoke(t94134, NM(48), SITE(60991), t94135, uint32_t(6)); }); });
}
} }
(void)({ const Value t94136 = p_45904; ({ const Value t94137[] = {(equal(px3_45906, Value(55.0)) ? TX(5127) : TX(5124)), px3_45906, Value((y_45908 + 15.0)), Value(7.6), TX(6064), made(SHAPE(108), {Value(6.4)})}; invoke(t94136, NM(593), SITE(60992), t94137, uint32_t(6)); }); });
}
}
(void)({ const Value t94138 = p_45904; ({ const Value t94139[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6069), TX(6070), Value(1.4)}; invoke(t94138, NM(82), SITE(60993), t94139, uint32_t(8)); }); });
(void)({ const Value t94140 = p_45904; ({ const Value t94141[] = {TX(5979), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t94140, NM(48), SITE(60994), t94141, uint32_t(6)); }); });
return undefined;
}
// V 5530
Value w6612(const Call& c) { Globals& G = *now_; (void)c;     Value D9_45964 = c[0]; 
double top2_45965 = ({ Value t94256 = ({ const Value t94255 = get(get(D9_45964, NM(928), SITE(61066)), NM(2306), SITE(61067)); truthy(t94255) ? t94255 : Value(256.0); }); (num(t94256) * num(get(G.U_21, NM(135), SITE(61068)))); }); double st4_45966 = ((top2_45965 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1174), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top2_45965 / st4_45966)) * st4_45966)), Value(st4_45966), Value(1.0), Value(1000000000.0)});
}
// arc 5659
Value w6621(const Call& c) { (void)c;     Value p_46017 = c[0]; Value S37_46018 = c[1]; Value col_46019 = c[2]; 
{ double i_46020 = 0.0;
for (; (i_46020 < 50.0); (i_46020 = (i_46020 + 1.0))) {
{
Value c2_46021 = ({ const Value t94460[] = {Value(({ double t94461 = ((i_46020 + 0.5) / 50.0); (t94461 * num(get(S37_46018, NM(288), SITE(61193)))); }))}; call(col_46019, undefined, t94460, uint32_t(1)); });
if (truthy(c2_46021)) {
(void)({ const Value t94462 = p_46017; ({ const Value t94463[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_46021, add(({ const Value t94464 = p_46017; ({ const Value t94465[] = {S37_46018, Value(({ double t94466 = (i_46020 / 50.0); (t94466 * num(get(S37_46018, NM(288), SITE(61194)))); }))}; invoke(t94464, NM(1383), SITE(61195), t94465, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t94467 = p_46017; ({ const Value t94468[] = {S37_46018, Value(({ double t94469 = ((i_46020 + 1.0) / 50.0); (t94469 * num(get(S37_46018, NM(288), SITE(61196)))); }))}; invoke(t94467, NM(1383), SITE(61197), t94468, uint32_t(2)); }); })) - 0.012))}; invoke(t94462, NM(47), SITE(61198), t94463, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// live 5762
Value w6638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46078 = c[0]; Value S37_46079 = c[1]; Value D9_46080 = c[2]; Value v_46081 = c[3]; 
Value t_46082 = get(v_46081, NM(122), SITE(61293)); Value q2_46083 = Value(function(w6639, "q2", 2, {p_46078, self}, 2));
(void)({ const Value t94594[] = {Value(0.0), ({ const Value t94595[] = {t_46082}; call(G.oilP_114, undefined, t94595, uint32_t(1)); })}; call(q2_46083, undefined, t94594, uint32_t(2)); });
(void)({ const Value t94596[] = {Value(1.0), ({ const Value t94597[] = {t_46082}; call(G.water_116, undefined, t94597, uint32_t(1)); })}; call(q2_46083, undefined, t94596, uint32_t(2)); });
(void)({ const Value t94598[] = {Value(5.0), ({ const Value t94599[] = {t_46082, D9_46080}; call(G.fuel_117, undefined, t94599, uint32_t(2)); })}; call(q2_46083, undefined, t94598, uint32_t(2)); });
if (truthy(get(v_46081, NM(101), SITE(61294)))) {
(void)({ const Value t94600 = p_46078; ({ const Value t94601[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_46082, NM(2317), SITE(61295))) ? TX(6160) : TX(6153))}; invoke(t94600, NM(231), SITE(61296), t94601, uint32_t(4)); }); });
}
(void)({ const Value t94602 = p_46078; ({ const Value t94603[] = {get(v_46081, NM(35), SITE(61297)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t94604 = v_46081; ({ const Value t94605[] = {TX(6151), TX(5267)}; invoke(t94604, NM(239), SITE(61298), t94605, uint32_t(2)); }); }), ({ Obj* t94606 = object(2); copyInto(t94606, G.SANS_126); t94606->put(NM(2458), Value(28.0)); Value{t94606}; })}; invoke(t94602, NM(2503), SITE(61299), t94603, uint32_t(6)); }); });
(void)({ const Value t94607 = p_46078; ({ const Value t94608[] = {get(v_46081, NM(897), SITE(61300)), Value(102.0), Value(40.0), Value(22.0), TX(6151), ({ Obj* t94609 = object(2); copyInto(t94609, G.SANS_126); t94609->put(NM(2458), Value(54.0)); Value{t94609}; })}; invoke(t94607, NM(2503), SITE(61301), t94608, uint32_t(6)); }); });
(void)({ const Value t94610 = p_46078; ({ const Value t94611[] = {get(v_46081, NM(2512), SITE(61302)), Value(102.0), Value(61.0), Value(8.6), TX(6154), made(SHAPE(1111), {Value(44.0)})}; invoke(t94610, NM(37), SITE(61303), t94611, uint32_t(6)); }); });
(void)({ const Value t94612 = p_46078; ({ const Value t94613[] = {Value((-62.0)), Value(4.0), ({ const Value t94614 = p_46078; ({ const Value t94615[] = {S37_46079, get(v_46081, NM(0), SITE(61304))}; invoke(t94614, NM(1383), SITE(61305), t94615, uint32_t(2)); }); }), TX(5171), Value(67.0), Value(6.0), TX(5616), Value(13.0)}; invoke(t94612, NM(549), SITE(61306), t94613, uint32_t(8)); }); });
(void)({ const Value t94616 = p_46078; ({ const Value t94617[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6161)}; invoke(t94616, NM(231), SITE(61307), t94617, uint32_t(4)); }); });
(void)({ const Value t94618 = p_46078; ({ const Value t94619[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6156)}; invoke(t94618, NM(47), SITE(61308), t94619, uint32_t(5)); }); });
return undefined;
}
// function 5936
Value w6657(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46142 = c.fn->held_()[0];  Value i_46150 = c[0]; Value f3_46151 = c[1]; 
return ({ const Value t94868 = self; ({ const Value t94869[] = {p_46142, Value(1.0), f3_46151, TX(6201), Value(14.0)}; invoke(t94868, NM(1599), SITE(61465), t94869, uint32_t(5)); }); });
}
// pos 6010
Value w6669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46198 = c[0]; Value r_46199 = c[1]; 
Value f3_46200 = ({ const Value t94967[] = {Value((num(r_46199) / num(get(S37_46198, NM(288), SITE(61530)))))}; call(G.clamp2_96, undefined, t94967, uint32_t(1)); });
return listed({({ const Value t94968 = self; ({ const Value t94969[] = {f3_46200}; invoke(t94968, NM(83), SITE(61531), t94969, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// P 6298
Value w6702(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46328 = c[0]; Value r_46329 = c[1]; Value now4_46330 = c[2]; 
double a2_46331 = (({ double t95391 = (num(r_46329) - num(now4_46330)); (t95391 / num(get(S37_46328, NM(2530), SITE(61828)))); }) * 1.05);
return listed({Value(a2_46331), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t95392[] = {Value(a2_46331), Value((-1.5)), Value(1.5)}; call(G.clamp2_96, undefined, t95392, uint32_t(3)); }))))))});
}
// function 6664
Value w6734(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_46505 = c.fn->held_()[0]; const Value c2_46510 = c.fn->held_()[1]; const Value s2_46508 = c.fn->held_()[2]; const Value face4_46507 = c.fn->held_()[3]; const Value D9_46502 = c.fn->held_()[4]; const Value S37_46503 = c.fn->held_()[5];  Value k_46511 = c[0]; 
(void)({ const Value t95901 = add(({ const Value t95900 = n3_46505; truthy(t95900) ? t95900 : TX(6309); }), TX(6310)); set(c2_46510, NM(33), t95901, SITE(62339)); t95901; });
(void)({ const double t95903 = ({ double t95902 = Jmax(2.0, (5.0 * num(k_46511))); (t95902 * num(get(s2_46508, NM(217), SITE(62340)))); }); set(c2_46510, NM(34), Value(t95903), SITE(62341)); t95903; });
Value p_46512 = ({ const Value t95904[] = {c2_46510, k_46511, n3_46505, face4_46507}; construct(G.Glow_113, t95904, uint32_t(4)); });
(void)({ const Value t95905 = get(self, NM(937), SITE(62342)); set(p_46512, NM(295), t95905, SITE(62343)); t95905; });
(void)({ const Value t95906 = get(self, NM(2374), SITE(62344)); set(p_46512, NM(2098), t95906, SITE(62345)); t95906; });
(void)({ const Value t95907 = get(D9_46502, NM(533), SITE(62346)); ({ const Value t95908[] = {D9_46502, p_46512, S37_46503, self}; invoke(t95907, NM(226), SITE(62347), t95908, uint32_t(4)); }); });
return undefined;
}
// wear 6745
Value w6740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46555 = c[0]; Value a2_46556 = restArgs(c, 1); 
(void)({ const Value t95993 = x_46555; invoke(t95993, NM(31), SITE(62436), nullptr, uint32_t(0)); });
(void)({ const Value t95994 = TX(1871); set(x_46555, NM(33), t95994, SITE(62437)); t95994; });
(void)({ const double t95995 = (4.0 * num(get(get(self, NM(77), SITE(62438)), NM(217), SITE(62439)))); set(x_46555, NM(34), Value(t95995), SITE(62440)); t95995; });
(void)({ Arr* t95996 = array(2); t95996->push(x_46555); spread(t95996, a2_46556); const Value t95996r = call(G.wear_72, undefined, t95996->a, uint32_t(t95996->n)); keep(t95996); t95996r; });
(void)({ const Value t95997 = x_46555; invoke(t95997, NM(38), SITE(62441), nullptr, uint32_t(0)); });
return undefined;
}
// under 7428
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     Value i_46885 = c[0]; Value x_46886 = c[1]; Value r_46887 = c[2]; Value tilt2_46888 = c[3]; 
double y_46889 = INFINITY;
for (Walk t96581(({ const Value t96583[] = {i_46885}; call(G.large_183, undefined, t96583, uint32_t(1)); })); t96581.next();) { const Value t96582 = listOf(t96581.now()); Value a2_46890 = element(t96582, 0.0); Value b_46891 = element(t96582, 1.0); Value q2_46892 = element(t96582, 2.0); Value a0_46893 = element(t96582, 3.0); Value a1_46894 = element(t96582, 4.0);
{ double j_46895 = 0.0;
for (; (j_46895 <= 16.0); (j_46895 = (j_46895 + 1.0))) {
{
Value g_46896 = ({ const Value t96585[] = {({ const Value t96586[] = {a0_46893, a1_46894, Value((j_46895 / 16.0))}; call(G.mix2_149, undefined, t96586, uint32_t(3)); })}; call(G.rad_150, undefined, t96585, uint32_t(1)); }); double X_46897 = (num(add(a2_46890, Value(((std::cos(num(g_46896)) * num(q2_46892)) * 0.8)))) - num(x_46886)); double Y_46898 = ((num(b_46891) - ((std::sin(num(g_46896)) * num(q2_46892)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_46897)), r_46887, 0)) {
(void)(y_46889 = ({ double t96587 = y_46889; Jmin(t96587, (Y_46898 - (num(tilt2_46888) * std::sqrt(((num(r_46887) * num(r_46887)) - (X_46897 * X_46897)))))); }));
}
}
} }
}
return Value(y_46889);
}
// stop 8125
Value w6912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(64037)))) {
return undefined;
}
Value t_47293 = call(G.now_198, undefined, nullptr, uint32_t(0)); double own8_47294 = (num(t_47293) - num(get(self, NM(1136), SITE(64038))));
(void)({ const Value t97666 = get(self, NM(94), SITE(64039)); ({ const Value t97667[] = {Value(own8_47294)}; invoke(t97666, NM(2), SITE(64040), t97667, uint32_t(1)); }); });
for (Keys t97668(get(self, NM(221), SITE(64041))); t97668.next();) { Value k_47297 = t97668.now();
{
Value e_47298 = ({ const Value t97670 = get(self, NM(531), SITE(64042)); const Value t97671 = k_47297; Value t97669 = element(t97670, t97671); if (!truthy(t97669)) { t97669 = listed({Value(0.0), Value(0.0)}); put(t97670, t97671, t97669); } t97669; });
(void)({ const Value t97672 = e_47298; const Value t97673 = Value(0.0); const Value t97674 = element(t97672, t97673); const Value t97675 = add(t97674, element(get(self, NM(221), SITE(64043)), k_47297)); put(t97672, t97673, t97675); t97675; });
(void)({ const double t97677 = ({ Value t97676 = element(e_47298, 1.0); Jmax(num(t97676), num(element(get(self, NM(221), SITE(64044)), k_47297))); }); put(e_47298, Value(1.0), Value(t97677)); t97677; });
}
}
double up6_47295 = 0.0; Value sh3_47296 = Value(0.0);
{ try {
const Value t97680 = ({ const Value t97679 = self; invoke(t97679, NM(2580), SITE(64045), nullptr, uint32_t(0)); }); needObject(t97680); Value F6_47299 = get(t97680, NM(283), SITE(64046)); Value A3_47300 = get(t97680, NM(1383), SITE(64047)); Value ride5_47301 = get(t97680, NM(1472), SITE(64048)); Value chip3_47302 = (truthy(({ const Value t97687 = ({ Value t97685; t97685 = ({ const Value t97686 = ride5_47301; if (t97686.none()) goto L97684; get(t97686, NM(2401), SITE(64051)); }); L97684: t97685; }); !truthy(t97687) ? t97687 : A3_47300; })) ? get(A3_47300, NM(312), SITE(64049)) : (truthy(({ Value t97682; t97682 = ({ const Value t97683 = F6_47299; if (t97683.none()) goto L97681; get(t97683, NM(2187), SITE(64050)); }); L97681: t97682; })) ? F6_47299 : null));
if (truthy(F6_47299)) {
{
(void)(up6_47295 = ({ Value t97689 = get(get(F6_47299, NM(2609), SITE(64052)), NM(632), SITE(64053)); (num(t97689) - num(({ const Value t97688 = get(self, NM(2610), SITE(64054)); truthy(t97688) ? t97688 : Value(0.0); }))); }));
(void)({ const Value t97690 = get(get(F6_47299, NM(2609), SITE(64055)), NM(632), SITE(64056)); set(self, NM(2610), t97690, SITE(64057)); t97690; });
(void)(sh3_47296 = ({ const Value t97694 = ({ Value t97692; t97692 = ({ const Value t97693 = get(F6_47299, NM(2187), SITE(64058)); if (t97693.none()) goto L97691; get(t97693, NM(2611), SITE(64059)); }); L97691: t97692; }); truthy(t97694) ? t97694 : Value(0.0); }));
}
}
if (truthy(({ const Value t97696 = ({ const Value t97695 = ride5_47301; !truthy(t97695) ? t97695 : Value(less(get(ride5_47301, NM(135), SITE(64060)), Value(1.0), 3)); }); !truthy(t97696) ? t97696 : Value(!truthy(get(ride5_47301, NM(2010), SITE(64061)))); }))) {
{
if ((({ const Value t97697 = self; const Value t97699 = get(t97697, NM(1441), SITE(64062)); const double t97700 = (num(t97699) + 1.0); set(t97697, NM(1441), Value(t97700), SITE(64063)); t97700; }) == 4.0)) {
(void)({ const Value t97701 = self; ({ const Value t97702[] = {TX(2951), made(SHAPE(1204), {(truthy(({ Value t97704; t97704 = ({ const Value t97705 = A3_47300; if (t97705.none()) goto L97703; get(t97705, NM(1665), SITE(64075)); }); L97703: t97704; })) ? listed({get(get(get(A3_47300, NM(1665), SITE(64064)), NM(197), SITE(64065)), NM(177), SITE(64066)), get(get(get(A3_47300, NM(1665), SITE(64067)), NM(618), SITE(64068)), NM(177), SITE(64069)), lengthOf(get(get(A3_47300, NM(1665), SITE(64070)), NM(551), SITE(64071)), SITE(64072)), get(get(A3_47300, NM(1665), SITE(64073)), NM(2612), SITE(64074))}) : Value(0.0)), get(ride5_47301, NM(2127), SITE(64076))})}; invoke(t97701, NM(2030), SITE(64077), t97702, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1441), SITE(64078)))) {
{
if (less(get(self, NM(1441), SITE(64079)), Value(3.0), 1)) {
(void)({ const Value t97706 = self; ({ const Value t97707[] = {TX(662), made(SHAPE(1205), {get(self, NM(1441), SITE(64080))})}; invoke(t97706, NM(2030), SITE(64081), t97707, uint32_t(2)); }); });
}
(void)({ const double t97708 = 0.0; set(self, NM(1441), Value(t97708), SITE(64082)); t97708; });
}
}
}
Value g_47303 = ({ Value t97710; t97710 = ({ const Value t97711 = chip3_47302; if (t97711.none()) goto L97709; get(t97711, NM(236), SITE(64083)); }); L97709: t97710; });
if (truthy(({ const Value t97716 = ({ Value t97713; t97713 = ({ const Value t97714 = g_47303; if (t97714.none()) goto L97712; get(t97714, NM(2614), SITE(64084)); }); L97712: t97713; }); !truthy(t97716) ? t97716 : Value(!truthy(({ const Value t97715 = g_47303; invoke(t97715, NM(2615), SITE(64085), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_47304 = ({ const Value t97717 = g_47303; ({ const Value t97718[] = {get(g_47303, NM(2616), SITE(64086)), Value(0.0)}; invoke(t97717, NM(2614), SITE(64087), t97718, uint32_t(2)); }); });
(void)({ const Value t97719 = g_47303; invoke(t97719, NM(2617), SITE(64088), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(735), SITE(64089))) && ((num(t_47293) - num(({ const Value t97720 = get(self, NM(2618), SITE(64090)); truthy(t97720) ? t97720 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_47305 = box();
(void)({ const bool t97721 = true; set(self, NM(735), Value(t97721), SITE(64091)); t97721; });
(void)({ const Value t97722 = t_47293; set(self, NM(2618), t97722, SITE(64092)); t97722; });
look7_47305->v = Value(function(w6913, "look7", 0, {g_47303, s2_47304, t_47293, Value(reinterpret_cast<uint64_t>(look7_47305), 0), self}, 2));
(void)({ const Value t97723[] = {look7_47305->v, Value(1.0)}; call(global(NM(1028), SITE(64093)), undefined, t97723, uint32_t(2)); });
}
} else {
(void)({ const Value t97724 = made(SHAPE(1206), {g_47303, s2_47304}); set(self, NM(2603), t97724, SITE(64094)); t97724; });
}
}
}
}
 catch (Thrown& t97678) { (void)t97678; 
} }
(void)({ const Value t97725 = self; const Value t97727 = get(t97725, NM(632), SITE(64095)); const Value t97728 = add(t97727, Value(up6_47295)); set(t97725, NM(632), t97728, SITE(64096)); t97728; });
(void)({ const Value t97729 = self; const Value t97731 = get(t97729, NM(2572), SITE(64097)); const Value t97732 = add(t97731, sh3_47296); set(t97729, NM(2572), t97732, SITE(64098)); t97732; });
(void)({ const Value t97745 = ({ const Value t97743 = ({ Arr* t97733 = array(4); t97733->push(Value(Jround(own8_47294))); spread(t97733, ({ const Value t97740 = ({ const Value t97738 = ({ const Value t97736 = ({ const Value t97734 = global(NM(50), SITE(64099)); ({ const Value t97735[] = {get(self, NM(221), SITE(64100))}; invoke(t97734, NM(51), SITE(64101), t97735, uint32_t(1)); }); }); ({ const Value t97737[] = {Value(function(w6914, "", 2, {}, 2))}; invoke(t97736, NM(67), SITE(64102), t97737, uint32_t(1)); }); }); ({ const Value t97739[] = {Value(0.0), Value(2.0)}; invoke(t97738, NM(211), SITE(64103), t97739, uint32_t(2)); }); }); ({ const Value t97741[] = {Value(function(w6915, "", 1, {}, 2))}; invoke(t97740, NM(16), SITE(64104), t97741, uint32_t(1)); }); })); t97733->push(((up6_47295 > 0.0) ? add(TX(790), ({ const Value t97742[] = {Value((up6_47295 / 1000000.0))}; call(G.r1_200, undefined, t97742, uint32_t(1)); })) : TX(2))); t97733->push((truthy(sh3_47296) ? add(TX(6441), sh3_47296) : TX(2))); Value{t97733}; }); ({ const Value t97744[] = {Value(function(w6916, "", 1, {}, 2))}; invoke(t97743, NM(52), SITE(64105), t97744, uint32_t(1)); }); }); set(self, NM(1198), t97745, SITE(64106)); t97745; });
if (({ double t97746 = (num(t_47293) - num(get(self, NM(100), SITE(64107)))); (t97746 > G.EVERY_196); })) {
{
(void)({ const Value t97747 = self; invoke(t97747, NM(48), SITE(64108), nullptr, uint32_t(0)); });
(void)({ const Value t97748 = self; invoke(t97748, NM(2313), SITE(64109), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2601), SITE(64110)))) {
(void)({ const Value t97749 = self; invoke(t97749, NM(2313), SITE(64111), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step 8705
Value w6988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47521 = c[0]; Value dt_47522 = c[1]; Value t98253 = c[2]; if (t98253.undef()) t98253 = Value(object()); Value o_47523 = t98253; 
if ((less(dt_47522, Value(0.004), 1) && less(dt_47522, Value(0.2), 0))) {
(void)({ const Value t98258 = ({ Value t98257 = ({ const Value t98254 = get(self, NM(956), SITE(64517)); truthy(t98254) ? t98254 : Value((1.0 / 60.0)); }); add(t98257, Value((({ Value t98256 = dt_47522; (num(t98256) - num(({ const Value t98255 = get(self, NM(956), SITE(64518)); truthy(t98255) ? t98255 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(956), t98258, SITE(64519)); t98258; });
}
(void)({ const Value t98259 = t_47521; set(self, NM(122), t98259, SITE(64520)); t98259; });
(void)(dt_47522 = ({ const Value t98260[] = {dt_47522, Value(0.0), Value(0.1)}; call(G.clamp4_220, undefined, t98260, uint32_t(3)); }));
Value vel_47524 = ({ const Value t98262 = get(t_47521, NM(1400), SITE(64521)); !t98262.none() ? t98262 : Value((num(({ const Value t98261 = get(t_47521, NM(1824), SITE(64522)); truthy(t98261) ? t98261 : Value(0.0); })) / 3.6)); }); Value want_47525 = ({ const Value t98264 = ({ Value t98263 = G.HOW_271; element(t98263, get(G.set_267, NM(2643), SITE(64523))); }); !t98264.none() ? t98264 : Value(1.0); }); double q2_47526 = (equal(get(self, NM(2373), SITE(64526)), null) ? 0.0 : ({ Value t98265 = get(t_47521, NM(122), SITE(64524)); (num(t98265) - num(get(self, NM(2373), SITE(64525)))); })); bool fresh4_47527 = (((equal(get(self, NM(2373), SITE(64527)), null) || (q2_47526 < 0.0)) || (q2_47526 > 2.5)) || (std::fabs((num(vel_47524) - num(get(self, NM(1113), SITE(64528))))) > ((60.0 * Jmax(q2_47526, 0.02)) + 4.0)));
(void)({ const Value t98266 = get(t_47521, NM(122), SITE(64529)); set(self, NM(2373), t98266, SITE(64530)); t98266; });
if ((equal(get(self, NM(135), SITE(64531)), null) || fresh4_47527)) {
(void)({ const Value t98267 = want_47525; set(self, NM(135), t98267, SITE(64532)); t98267; });
} else {
{
(void)({ const Value t98268 = self; const Value t98270 = get(t98268, NM(135), SITE(64533)); const Value t98271 = add(t98270, Value(({ double t98272 = (num(want_47525) - num(get(self, NM(135), SITE(64534)))); (t98272 * (1.0 - std::exp(((-num(dt_47522)) * 3.0)))); }))); set(t98268, NM(135), t98271, SITE(64535)); t98271; });
if ((std::fabs((num(get(self, NM(135), SITE(64536))) - num(want_47525))) < 0.004)) {
(void)({ const Value t98273 = want_47525; set(self, NM(135), t98273, SITE(64537)); t98273; });
}
}
}
Value k_47528 = get(self, NM(135), SITE(64538));
if (!truthy(k_47528)) {
{
(void)({ const Value t98274 = vel_47524; set(self, NM(1113), t98274, SITE(64539)); t98274; });
Value l_47558 = get(self, NM(2373), SITE(64540));
(void)({ const Value t98275 = self; invoke(t98275, NM(2639), SITE(64541), nullptr, uint32_t(0)); });
(void)({ const Value t98276 = l_47558; set(self, NM(2373), t98276, SITE(64542)); t98276; });
(void)({ const Value t98277 = vel_47524; set(self, NM(167), t98277, SITE(64543)); t98277; });
return self;
}
}
(void)({ const bool t98278 = true; set(self, NM(101), Value(t98278), SITE(64544)); t98278; });
Value a2_47529 = (fresh4_47527 ? Value(0.0) : ((q2_47526 > 0.0001) ? ({ const Value t98279[] = {Value(({ double t98280 = ((num(vel_47524) - num(get(self, NM(1113), SITE(64545)))) / q2_47526); (t98280 / G.G_259); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_220, undefined, t98279, uint32_t(3)); }) : ({ const Value t98281 = get(self, NM(95), SITE(64546)); truthy(t98281) ? t98281 : Value(0.0); }))); double v_47530 = std::fabs(num(vel_47524)); double dir_47531 = (less(vel_47524, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t98282 = vel_47524; set(self, NM(1113), t98282, SITE(64547)); t98282; });
(void)({ const Value t98283 = a2_47529; set(self, NM(95), t98283, SITE(64548)); t98283; });
(void)({ const Value t98284 = vel_47524; set(self, NM(167), t98284, SITE(64549)); t98284; });
const Value t98285 = self; needObject(t98285); Value P14_47532 = get(t98285, NM(630), SITE(64550)); Value B12_47533 = get(t98285, NM(796), SITE(64551)); Value L3_47534 = get(t98285, NM(171), SITE(64552)); Value N8_47535 = get(t98285, NM(172), SITE(64553)); Value S37_47536 = get(t98285, NM(598), SITE(64554));
double wheel5_47537 = (num(({ const Value t98286 = get(t_47521, NM(2546), SITE(64555)); truthy(t98286) ? t98286 : Value(0.0); })) / 3.6); Value turn5_47538 = ({ const Value t98287[] = {Value((((wheel5_47537 - v_47530) - 0.8) / (3.0 + (v_47530 * 0.25))))}; call(G.clamp4_220, undefined, t98287, uint32_t(1)); });
(void)({ const Value t98288 = self; const Value t98290 = get(t98288, NM(530), SITE(64556)); const Value t98291 = add(t98290, Value(({ double t98292 = (num(turn5_47538) - num(get(self, NM(530), SITE(64557)))); (t98292 * (1.0 - std::exp(((-num(dt_47522)) * 7.0)))); }))); set(t98288, NM(530), t98291, SITE(64558)); t98291; });
bool wrecked2_47539 = (equal(get(t_47521, NM(1753), SITE(64559)), Value(5.0)) && less(get(t_47521, NM(1752), SITE(64560)), Value(0.0), 1));
double nos_47540 = (less(({ const Value t98293 = get(t_47521, NM(2046), SITE(64561)); truthy(t98293) ? t98293 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_47541 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_47529))))); double way3_47542 = (wrecked2_47539 ? 0.0 : ({ Value t98295 = ({ const Value t98294[] = {a2_47529}; call(G.place_276, undefined, t98294, uint32_t(1)); }); (num(t98295) * (1.0 - (0.6 * num(get(self, NM(530), SITE(64562)))))); }));
if (fresh4_47527) {
{
(void)({ const double t98301 = ({ const double t98300 = ({ const double t98299 = ({ const double t98298 = ({ const double t98297 = ({ const double t98296 = 0.0; set(S37_47536, NM(167), Value(t98296), SITE(64563)); t98296; }); set(N8_47535, NM(167), Value(t98297), SITE(64564)); t98297; }); set(L3_47534, NM(167), Value(t98298), SITE(64565)); t98298; }); set(B12_47533, NM(167), Value(t98299), SITE(64566)); t98299; }); set(P14_47532, NM(167), Value(t98300), SITE(64567)); t98300; }); set(P14_47532, NM(7), Value(t98301), SITE(64568)); t98301; });
(void)({ const double t98303 = ({ const double t98302 = nos_47540; set(S37_47536, NM(7), Value(t98302), SITE(64569)); t98302; }); set(N8_47535, NM(7), Value(t98303), SITE(64570)); t98303; });
(void)({ const Value t98304 = turn5_47538; set(self, NM(530), t98304, SITE(64571)); t98304; });
(void)({ const double t98305 = 9.0; set(self, NM(1134), Value(t98305), SITE(64572)); t98305; });
(void)({ const Value t98306 = get(o_47523, NM(293), SITE(64573)); set(self, NM(293), t98306, SITE(64574)); t98306; });
(void)({ const double t98307 = 0.0; set(get(self, NM(183), SITE(64575)), NM(54), Value(t98307), SITE(64576)); t98307; });
}
}
(void)({ const Value t98308[] = {P14_47532, Value(way3_47542), Value(w_47541), dt_47522}; call(G.spring_275, undefined, t98308, uint32_t(4)); });
(void)({ const Value t98309[] = {N8_47535, Value(nos_47540), Value(7.0), dt_47522}; call(G.spring_275, undefined, t98309, uint32_t(4)); });
(void)({ const Value t98310[] = {S37_47536, Value(nos_47540), Value(1.3), dt_47522}; call(G.spring_275, undefined, t98310, uint32_t(4)); });
(void)({ const Value t98313 = ({ const Value t98311[] = {Value(({ Value t98312 = get(N8_47535, NM(7), SITE(64577)); (num(t98312) - num(get(S37_47536, NM(7), SITE(64578)))); }))}; call(G.clamp4_220, undefined, t98311, uint32_t(1)); }); set(self, NM(2), t98313, SITE(64579)); t98313; });
Value fast_47543 = ({ const Value t98314[] = {Value(v_47530), Value(14.0), Value(76.0)}; call(G.ease_223, undefined, t98314, uint32_t(3)); }); double ahead3_47544 = (equal(get(o_47523, NM(924), SITE(64580)), Value(false)) ? 0.0 : 1.0); double to_47545 = ({ double t98316 = (3.6 * num(fast_47543)); (t98316 - (1.6 * (1.0 - num(({ const Value t98315[] = {Value(v_47530), Value(0.5), Value(14.0)}; call(G.ease_223, undefined, t98315, uint32_t(3)); }))))); }); double lead_47546 = ((((-0.06) * num(fast_47543)) * dir_47531) * ahead3_47544);
if (fresh4_47527) {
{
(void)({ const double t98317 = to_47545; set(B12_47533, NM(7), Value(t98317), SITE(64581)); t98317; });
(void)({ const double t98318 = lead_47546; set(L3_47534, NM(7), Value(t98318), SITE(64582)); t98318; });
}
}
(void)({ const Value t98319[] = {B12_47533, Value(to_47545), Value(1.6), dt_47522}; call(G.spring_275, undefined, t98319, uint32_t(4)); });
(void)({ const Value t98320[] = {L3_47534, Value(lead_47546), Value(1.1), dt_47522}; call(G.spring_275, undefined, t98320, uint32_t(4)); });
(void)({ const double t98322 = (num(({ Value t98321 = get(B12_47533, NM(7), SITE(64583)); add(t98321, Value((2.2 * num(get(N8_47535, NM(7), SITE(64584)))))); })) * num(k_47528)); set(self, NM(533), Value(t98322), SITE(64585)); t98322; });
(void)({ const double t98323 = (30.0 / num(add(Value(30.0), get(self, NM(533), SITE(64586))))); set(self, NM(337), Value(t98323), SITE(64587)); t98323; });
Value at14_47547 = ({ const Value t98324 = get(o_47523, NM(53), SITE(64588)); !t98324.none() ? t98324 : Value(0.34); }); double low9_47548 = ({ double t98326 = G.LOW_272; Jmax(t98326, Jmin(num(at14_47547), num(add(({ const Value t98325 = get(o_47523, NM(552), SITE(64589)); truthy(t98325) ? t98325 : Value(0.0); }), Value(0.02))))); }); double high4_47549 = Jmax(num(at14_47547), ({ double t98328 = G.HIGH_273; Jmin(t98328, (1.0 - num(({ const Value t98327 = get(o_47523, NM(359), SITE(64590)); truthy(t98327) ? t98327 : Value(0.0); })))); }));
Value x_47550 = add(at14_47547, Value((num(({ Value t98330 = ({ Value t98329 = get(P14_47532, NM(7), SITE(64591)); add(t98329, get(L3_47534, NM(7), SITE(64592))); }); add(t98330, Value((0.035 * num(get(self, NM(2), SITE(64593)))))); })) * num(k_47528))));
double soft9_47551 = 0.05;
if (less(x_47550, Value((low9_47548 + soft9_47551)), 0)) {
(void)(x_47550 = Value((low9_47548 + (soft9_47551 * std::exp((((num(x_47550) - low9_47548) - soft9_47551) / soft9_47551))))));
}
if (less(x_47550, Value((high4_47549 - soft9_47551)), 1)) {
(void)(x_47550 = Value((high4_47549 - (soft9_47551 * std::exp((((high4_47549 - soft9_47551) - num(x_47550)) / soft9_47551))))));
}
double near13_47552 = ((less(at14_47547, Value((low9_47548 + soft9_47551)), 0) || less(at14_47547, Value((high4_47549 - soft9_47551)), 1)) ? 0.0 : (num(x_47550) - num(at14_47547)));
(void)({ const Value t98335 = (fresh4_47527 ? Value(near13_47552) : ({ Value t98334 = get(self, NM(221), SITE(64594)); add(t98334, ({ const Value t98331[] = {Value((near13_47552 - num(get(self, NM(221), SITE(64595))))), Value(({ double t98332 = (-G.MOST2_274); (t98332 * num(dt_47522)); })), Value(({ double t98333 = G.MOST2_274; (t98333 * num(dt_47522)); }))}; call(G.clamp4_220, undefined, t98331, uint32_t(3)); })); })); set(self, NM(221), t98335, SITE(64596)); t98335; });
(void)({ const Value t98336 = self; const Value t98338 = get(t98336, NM(2641), SITE(64597)); const Value t98339 = add(t98338, Value(({ Value t98340 = dt_47522; (num(t98340) * (8.0 + (5.0 * num(fast_47543)))); }))); set(t98336, NM(2641), t98339, SITE(64598)); t98339; });
Value rough_47553 = ({ const Value t98341 = get(o_47523, NM(65), SITE(64599)); !t98341.none() ? t98341 : Value(0.2); }); Value sh3_47554 = (truthy(({ const Value t98342[] = {TX(1111)}; call(G.lively_269, undefined, t98342, uint32_t(1)); })) ? k_47528 : Value(0.0)); double amp_47555 = ({ double t98354 = ({ double t98349 = ({ double t98345 = ({ double t98344 = (1.5 * num(sh3_47554)); (t98344 * num(({ const Value t98343[] = {Value(v_47530), Value((46.0 - (14.0 * num(rough_47553)))), Value(86.0)}; call(G.ease_223, undefined, t98343, uint32_t(3)); }))); }); (t98345 * (0.55 + (0.75 * num(rough_47553)))); }); (t98349 + ({ double t98348 = ({ double t98346 = (0.5 * num(sh3_47554)); (t98346 * num(get(N8_47535, NM(7), SITE(64600)))); }); (t98348 * num(({ const Value t98347[] = {Value(v_47530), Value(5.0), Value(30.0)}; call(G.ease_223, undefined, t98347, uint32_t(3)); }))); })); }); (t98354 + ({ double t98353 = ({ double t98351 = (1.7 * num(sh3_47554)); (t98351 * num(({ const Value t98350 = get(o_47523, NM(364), SITE(64601)); truthy(t98350) ? t98350 : Value(0.0); }))); }); (t98353 * num(({ const Value t98352[] = {Value(v_47530), Value(3.0), Value(22.0)}; call(G.ease_223, undefined, t98352, uint32_t(3)); }))); })); });
if (({ Value t98355 = get(o_47523, NM(293), SITE(64602)); !equal(t98355, get(self, NM(293), SITE(64603))); })) {
{
(void)({ const Value t98356 = get(o_47523, NM(293), SITE(64604)); set(self, NM(293), t98356, SITE(64605)); t98356; });
if ((v_47530 > 12.0)) {
(void)({ const Value t98357 = self; ({ const Value t98358[] = {Value(1.1)}; invoke(t98357, NM(856), SITE(64606), t98358, uint32_t(1)); }); });
}
}
}
(void)({ const Value t98359 = self; const Value t98361 = get(t98359, NM(1134), SITE(64607)); const Value t98362 = add(t98361, dt_47522); set(t98359, NM(1134), t98362, SITE(64608)); t98362; });
double kn_47556 = (truthy(({ const Value t98366 = sh3_47554; !truthy(t98366) ? t98366 : Value(less(get(self, NM(1134), SITE(64612)), Value(0.3), 0)); })) ? ({ double t98365 = ({ double t98364 = (num(get(self, NM(2640), SITE(64609))) * num(sh3_47554)); (t98364 * std::sin(({ double t98363 = (G.TAU4_258 * 7.0); (t98363 * num(get(self, NM(1134), SITE(64610)))); }))); }); (t98365 * std::exp(((-num(get(self, NM(1134), SITE(64611)))) / 0.055))); }) : 0.0);
(void)({ const Value t98369 = ({ const Value t98367[] = {Value((((amp_47555 * num(({ const Value t98368[] = {Value(3.0), Value(1.0), get(self, NM(2641), SITE(64613))}; call(G.noise_225, undefined, t98368, uint32_t(3)); }))) * 1.25) + kn_47556)), Value((-4.0)), Value(4.0)}; call(G.clamp4_220, undefined, t98367, uint32_t(3)); }); set(self, NM(238), t98369, SITE(64614)); t98369; });
(void)({ const double t98371 = (((amp_47555 * 0.5) * num(({ const Value t98370[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2641), SITE(64615))) * 0.9))}; call(G.noise_225, undefined, t98370, uint32_t(3)); }))) - (kn_47556 * 0.4)); set(self, NM(237), Value(t98371), SITE(64616)); t98371; });
double bl_47557 = (truthy(({ const Value t98372[] = {TX(6449)}; call(G.lively_269, undefined, t98372, uint32_t(1)); })) ? Jmin(1.3, num(k_47528)) : 0.0);
(void)({ const double t98377 = (bl_47557 * ({ Value t98376 = ({ const Value t98373[] = {Value(v_47530), Value(48.0), Value(80.0)}; call(G.ease_223, undefined, t98373, uint32_t(3)); }); Jmax(num(t98376), ({ double t98375 = (0.85 * num(get(N8_47535, NM(7), SITE(64617)))); (t98375 * num(({ const Value t98374[] = {Value(v_47530), Value(8.0), Value(25.0)}; call(G.ease_223, undefined, t98374, uint32_t(3)); }))); })); })); set(self, NM(187), Value(t98377), SITE(64618)); t98377; });
(void)({ const double t98379 = (truthy(bl_47557) ? ({ double t98378 = (0.07 * num(k_47528)); (t98378 * (1.0 + (0.7 * num(get(N8_47535, NM(7), SITE(64619)))))); }) : 0.0); set(self, NM(1455), Value(t98379), SITE(64620)); t98379; });
(void)({ const Value t98382 = ({ const Value t98380 = self; ({ const Value t98381[] = {Value(Jmax(v_47530, wheel5_47537)), get(o_47523, NM(126), SITE(64621))}; invoke(t98380, NM(1456), SITE(64622), t98381, uint32_t(2)); }); }); set(self, NM(1125), t98382, SITE(64623)); t98382; });
(void)({ const Value t98385 = ({ const Value t98383 = self; ({ const Value t98384[] = {Value(v_47530), get(o_47523, NM(126), SITE(64624))}; invoke(t98383, NM(1456), SITE(64625), t98384, uint32_t(2)); }); }); set(self, NM(458), t98385, SITE(64626)); t98385; });
{ Value i_47559 = lengthOf(get(self, NM(183), SITE(64627)), SITE(64628));
for (; truthy(({ const double t98387 = num(i_47559); i_47559 = Value((t98387 - 1.0)); t98387; })); ) {
{
Value l_47560 = ({ Value t98388 = get(self, NM(183), SITE(64629)); element(t98388, i_47559); });
(void)({ const Value t98389 = l_47560; const Value t98391 = get(t98389, NM(122), SITE(64630)); const Value t98392 = add(t98391, dt_47522); set(t98389, NM(122), t98392, SITE(64631)); t98392; });
(void)({ const Value t98393 = l_47560; const Value t98395 = get(t98393, NM(2644), SITE(64632)); const double t98396 = (num(t98395) * std::exp(((-num(dt_47522)) * 1.5))); set(t98393, NM(2644), Value(t98396), SITE(64633)); t98396; });
(void)({ const Value t98397 = l_47560; const Value t98399 = get(t98397, NM(602), SITE(64634)); const Value t98400 = add(t98399, Value(({ double t98401 = ((-1.6) - num(get(l_47560, NM(602), SITE(64635)))); (t98401 * (1.0 - std::exp(((-num(dt_47522)) * 1.8)))); }))); set(t98397, NM(602), t98400, SITE(64636)); t98400; });
(void)({ const Value t98402 = l_47560; const Value t98404 = get(t98402, NM(83), SITE(64637)); const Value t98405 = add(t98404, Value(({ Value t98406 = get(l_47560, NM(2644), SITE(64638)); (num(t98406) * num(dt_47522)); }))); set(t98402, NM(83), t98405, SITE(64639)); t98405; });
(void)({ const Value t98407 = l_47560; const Value t98409 = get(t98407, NM(200), SITE(64640)); const Value t98410 = add(t98409, Value(({ double t98414 = ({ Value t98411 = get(l_47560, NM(602), SITE(64641)); (num(t98411) * num(dt_47522)); }); (t98414 + ({ double t98413 = (std::sin(num(({ double t98412 = (num(get(l_47560, NM(122), SITE(64642))) * 9.0); add(Value(t98412), get(l_47560, NM(95), SITE(64643))); }))) * 0.6); (t98413 * num(dt_47522)); })); }))); set(t98407, NM(200), t98410, SITE(64644)); t98410; });
(void)({ const Value t98415 = l_47560; const Value t98417 = get(t98415, NM(95), SITE(64645)); const Value t98418 = add(t98417, Value(({ Value t98419 = get(l_47560, NM(4), SITE(64646)); (num(t98419) * num(dt_47522)); }))); set(t98415, NM(95), t98418, SITE(64647)); t98418; });
if ((({ Value t98420 = get(l_47560, NM(122), SITE(64648)); less(t98420, get(l_47560, NM(75), SITE(64649)), 1); }) || (less(get(l_47560, NM(200), SITE(64650)), Value(0.02), 0) && less(get(l_47560, NM(122), SITE(64651)), Value(0.3), 1)))) {
(void)({ const Value t98421 = get(self, NM(183), SITE(64652)); ({ const Value t98422[] = {i_47559, Value(1.0)}; invoke(t98421, NM(318), SITE(64653), t98422, uint32_t(2)); }); });
}
}
} }
return self;
}
// make 9575
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value r_47958 = c[0]; Value g_47959 = c[1]; Value b_47960 = c[2]; Value n3_47961 = c[3]; 
Value cv_47962 = ({ const Value t99039 = global(NM(5), SITE(65200)); ({ const Value t99040[] = {TX(18)}; invoke(t99039, NM(39), SITE(65201), t99040, uint32_t(1)); }); });
(void)({ const double t99042 = ({ const double t99041 = G.S3_339; set(cv_47962, NM(40), Value(t99041), SITE(65202)); t99041; }); set(cv_47962, NM(27), Value(t99042), SITE(65203)); t99042; });
Value c2_47963 = ({ const Value t99043 = cv_47962; ({ const Value t99044[] = {TX(19)}; invoke(t99043, NM(41), SITE(65204), t99044, uint32_t(1)); }); });
if (!truthy(({ Value t99046; t99046 = ({ const Value t99047 = c2_47963; if (t99047.none()) goto L99045; get(t99047, NM(42), SITE(65205)); }); L99045: t99046; }))) {
return null;
}
double turn5_47964 = (num(n3_47961) * 2.1); double q2_47965 = (1.0 + (0.12 * (num(n3_47961) - 1.0)));
for (Walk t99048(({ const Value t99051 = G.LOBES_340; invoke(t99051, NM(51), SITE(65206), nullptr, uint32_t(0)); })); t99048.next();) { const Value t99049 = listOf(t99048.now()); Value i_47966 = element(t99049, 0.0); const Value t99050 = listOf(element(t99049, 1.0)); Value x_47967 = element(t99050, 0.0); Value y_47968 = element(t99050, 1.0); Value w_47969 = element(t99050, 2.0);
{
double X_47970 = ({ double t99054 = (G.S3_339 / 2.0); (t99054 + ((({ double t99053 = ({ double t99052 = (num(x_47967) * std::cos(turn5_47964)); (t99052 - (num(y_47968) * std::sin(turn5_47964))); }); (t99053 * G.S3_339); }) / 2.0) * q2_47965)); }); double Y_47971 = ({ double t99057 = (G.S3_339 / 2.0); (t99057 + (({ double t99056 = ({ double t99055 = (num(x_47967) * std::sin(turn5_47964)); (t99055 + (num(y_47968) * std::cos(turn5_47964))); }); (t99056 * G.S3_339); }) / 2.0)); }); double R3_47972 = ({ double t99059 = ((num(w_47969) * G.S3_339) / 2.0); (t99059 * (1.0 + (0.1 * (Jmod(({ double t99058 = (num(i_47966) * 7.0); (t99058 + (num(n3_47961) * 3.0)); }), 3.0) - 1.0)))); }); Value t_47973 = ({ const Value t99060 = c2_47963; ({ const Value t99061[] = {Value(X_47970), Value(Y_47971), Value(0.0), Value(X_47970), Value(Y_47971), Value(R3_47972)}; invoke(t99060, NM(42), SITE(65207), t99061, uint32_t(6)); }); });
(void)({ const Value t99062 = t_47973; ({ const Value t99063[] = {Value(0.0), glue({TX(85), r_47958, TX(1), g_47959, TX(1), b_47960, TX(6450)})}; invoke(t99062, NM(43), SITE(65208), t99063, uint32_t(2)); }); });
(void)({ const Value t99064 = t_47973; ({ const Value t99065[] = {Value(0.55), glue({TX(85), r_47958, TX(1), g_47959, TX(1), b_47960, TX(1364)})}; invoke(t99064, NM(43), SITE(65209), t99065, uint32_t(2)); }); });
(void)({ const Value t99066 = t_47973; ({ const Value t99067[] = {Value(1.0), glue({TX(85), r_47958, TX(1), g_47959, TX(1), b_47960, TX(254)})}; invoke(t99066, NM(43), SITE(65210), t99067, uint32_t(2)); }); });
(void)({ const Value t99068 = t_47973; set(c2_47963, NM(25), t99068, SITE(65211)); t99068; });
(void)({ const Value t99069 = c2_47963; ({ const Value t99070[] = {Value(0.0), Value(0.0), Value(G.S3_339), Value(G.S3_339)}; invoke(t99069, NM(44), SITE(65212), t99070, uint32_t(4)); }); });
}
}
return cv_47962;
}
// still3 11455
Value w7139(const Call& c) { Globals& G = *now_; (void)c;     Value K_48351 = c[0]; Value H6_48352 = c[1]; Value far7_48353 = c[2]; Value own8_48354 = c[3]; 
return ({ Value t99645 = ({ const Value t99640 = K_48351; ({ const Value t99641[] = {H6_48352, far7_48353}; invoke(t99640, NM(297), SITE(65665), t99641, uint32_t(2)); }); }); double t99646 = (0.58 - (0.5 * num(({ const Value t99642[] = {K_48351}; call(G.roughOf_453, undefined, t99642, uint32_t(1)); })))); f179(K_48351, H6_48352, far7_48353, t99645, t99646, ({ const Value t99643 = get(K_48351, NM(171), SITE(65666)); ({ const Value t99644[] = {own8_48354}; invoke(t99643, NM(267), SITE(65667), t99644, uint32_t(1)); }); }), Value(90.0)); });
}
// sun 13204
Value w7283(const Call& c) { (void)c;   const Value K_49247 = c.fn->held_()[0];  Value q2_49249 = c[0]; 
return ({ const Value t101960 = K_49247; ({ const Value t101961[] = {({ const Value t101962 = K_49247; ({ const Value t101963[] = {({ const Value t101964 = get(K_49247, NM(171), SITE(67123)); ({ const Value t101965[] = {q2_49249}; invoke(t101964, NM(377), SITE(67124), t101965, uint32_t(1)); }); }), get(get(K_49247, NM(171), SITE(67125)), NM(78), SITE(67126)), Value(0.14)}; invoke(t101962, NM(234), SITE(67127), t101963, uint32_t(3)); }); })}; invoke(t101960, NM(233), SITE(67128), t101961, uint32_t(1)); }); });
}
// marterl 14133
Value w7353(const Call& c) { Globals& G = *now_; (void)c;     Value K_49669 = c[0]; Value q2_49670 = c[1]; Value T4_49671 = c[2]; 
const Value t102976 = K_49669; needObject(t102976); Value c2_49672 = get(t102976, NM(128), SITE(67860)); Value L3_49673 = get(t102976, NM(171), SITE(67861)); Value css12_49674 = get(t102976, NM(233), SITE(67862)); const Value t102977 = T4_49671; needObject(t102977); Value x_49675 = get(t102977, NM(7), SITE(67863)); Value y_49676 = get(t102977, NM(8), SITE(67864)); Value m3_49677 = get(t102977, NM(235), SITE(67865)); Value fill_49678 = get(t102977, NM(161), SITE(67866)); Value ink_49679 = get(t102977, NM(239), SITE(67867));
(void)({ const Value t102978 = ink_49679; set(c2_49672, NM(158), t102978, SITE(67868)); t102978; });
(void)({ const double t102979 = 1.0; set(c2_49672, NM(162), Value(t102979), SITE(67869)); t102979; });
(void)({ const Value t102980 = T4_49671; ({ const Value t102981[] = {x_49675, y_49676, Value(0.5)}; invoke(t102980, NM(315), SITE(67870), t102981, uint32_t(3)); }); });
(void)({ const Value t102983 = ({ const Value t102982[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_49678, undefined, t102982, uint32_t(1)); }); set(c2_49672, NM(25), t102983, SITE(67871)); t102983; });
(void)({ const Value t102984 = c2_49672; invoke(t102984, NM(159), SITE(67872), nullptr, uint32_t(0)); });
(void)({ const Value t102985 = c2_49672; ({ const Value t102986[] = {Value((num(x_49675) - (0.1 * num(m3_49677)))), Value((num(y_49676) - (2.95 * num(m3_49677)))), Value((0.2 * num(m3_49677))), Value((2.95 * num(m3_49677)))}; invoke(t102985, NM(214), SITE(67873), t102986, uint32_t(4)); }); });
(void)({ const Value t102987 = c2_49672; invoke(t102987, NM(161), SITE(67874), nullptr, uint32_t(0)); });
(void)({ const Value t102988 = c2_49672; invoke(t102988, NM(159), SITE(67875), nullptr, uint32_t(0)); });
(void)({ const Value t102989 = c2_49672; ({ const Value t102990[] = {Value((num(x_49675) - (0.62 * num(m3_49677)))), Value((num(y_49676) - (2.35 * num(m3_49677))))}; invoke(t102989, NM(166), SITE(67876), t102990, uint32_t(2)); }); });
(void)({ const Value t102991 = c2_49672; ({ const Value t102992[] = {x_49675, Value((num(y_49676) - (2.9 * num(m3_49677))))}; invoke(t102991, NM(165), SITE(67877), t102992, uint32_t(2)); }); });
(void)({ const Value t102993 = c2_49672; ({ const Value t102994[] = {add(x_49675, Value((0.62 * num(m3_49677)))), Value((num(y_49676) - (2.35 * num(m3_49677))))}; invoke(t102993, NM(165), SITE(67878), t102994, uint32_t(2)); }); });
(void)({ const Value t102995 = c2_49672; ({ const Value t102996[] = {add(x_49675, Value((0.5 * num(m3_49677)))), Value((num(y_49676) - (1.3 * num(m3_49677))))}; invoke(t102995, NM(165), SITE(67879), t102996, uint32_t(2)); }); });
(void)({ const Value t102997 = c2_49672; ({ const Value t102998[] = {Value((num(x_49675) - (0.5 * num(m3_49677)))), Value((num(y_49676) - (1.3 * num(m3_49677))))}; invoke(t102997, NM(165), SITE(67880), t102998, uint32_t(2)); }); });
(void)({ const Value t102999 = c2_49672; invoke(t102999, NM(164), SITE(67881), nullptr, uint32_t(0)); });
(void)({ const Value t103000 = c2_49672; invoke(t103000, NM(161), SITE(67882), nullptr, uint32_t(0)); });
(void)({ const Value t103001 = c2_49672; invoke(t103001, NM(163), SITE(67883), nullptr, uint32_t(0)); });
(void)({ const Value t103002 = c2_49672; invoke(t103002, NM(159), SITE(67884), nullptr, uint32_t(0)); });
(void)({ const Value t103003 = c2_49672; ({ const Value t103004[] = {Value((num(x_49675) - (0.85 * num(m3_49677)))), Value((num(y_49676) - (2.3 * num(m3_49677))))}; invoke(t103003, NM(166), SITE(67885), t103004, uint32_t(2)); }); });
(void)({ const Value t103005 = c2_49672; ({ const Value t103006[] = {x_49675, Value((num(y_49676) - (3.1 * num(m3_49677))))}; invoke(t103005, NM(165), SITE(67886), t103006, uint32_t(2)); }); });
(void)({ const Value t103007 = c2_49672; ({ const Value t103008[] = {add(x_49675, Value((0.85 * num(m3_49677)))), Value((num(y_49676) - (2.3 * num(m3_49677))))}; invoke(t103007, NM(165), SITE(67887), t103008, uint32_t(2)); }); });
(void)({ const Value t103009 = c2_49672; ({ const Value t103010[] = {add(x_49675, Value((0.74 * num(m3_49677)))), Value((num(y_49676) - (2.16 * num(m3_49677))))}; invoke(t103009, NM(165), SITE(67888), t103010, uint32_t(2)); }); });
(void)({ const Value t103011 = c2_49672; ({ const Value t103012[] = {x_49675, Value((num(y_49676) - (2.86 * num(m3_49677))))}; invoke(t103011, NM(165), SITE(67889), t103012, uint32_t(2)); }); });
(void)({ const Value t103013 = c2_49672; ({ const Value t103014[] = {Value((num(x_49675) - (0.74 * num(m3_49677)))), Value((num(y_49676) - (2.16 * num(m3_49677))))}; invoke(t103013, NM(165), SITE(67890), t103014, uint32_t(2)); }); });
(void)({ const Value t103015 = c2_49672; invoke(t103015, NM(164), SITE(67891), nullptr, uint32_t(0)); });
(void)({ const Value t103018 = (less(get(K_49669, NM(332), SITE(67892)), Value(0.4), 1) ? ({ const Value t103016[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_49678, undefined, t103016, uint32_t(1)); }) : ({ const Value t103017[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_49678, undefined, t103017, uint32_t(1)); })); set(c2_49672, NM(25), t103018, SITE(67893)); t103018; });
(void)({ const Value t103019 = c2_49672; invoke(t103019, NM(161), SITE(67894), nullptr, uint32_t(0)); });
(void)({ const Value t103020 = c2_49672; invoke(t103020, NM(163), SITE(67895), nullptr, uint32_t(0)); });
(void)({ const Value t103022 = ({ const Value t103021[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_49678, undefined, t103021, uint32_t(1)); }); set(c2_49672, NM(158), t103022, SITE(67896)); t103022; });
(void)({ const double t103023 = Jmax(1.0, (0.1 * num(m3_49677))); set(c2_49672, NM(162), Value(t103023), SITE(67897)); t103023; });
(void)({ const Value t103024 = c2_49672; invoke(t103024, NM(159), SITE(67898), nullptr, uint32_t(0)); });
(void)({ const Value t103025 = c2_49672; ({ const Value t103026[] = {x_49675, Value((num(y_49676) - (1.35 * num(m3_49677))))}; invoke(t103025, NM(166), SITE(67899), t103026, uint32_t(2)); }); });
(void)({ const Value t103027 = c2_49672; ({ const Value t103028[] = {x_49675, Value((num(y_49676) - (2.3 * num(m3_49677))))}; invoke(t103027, NM(165), SITE(67900), t103028, uint32_t(2)); }); });
(void)({ const Value t103029 = c2_49672; ({ const Value t103030[] = {Value((num(x_49675) - (0.36 * num(m3_49677)))), Value((num(y_49676) - (2.1 * num(m3_49677))))}; invoke(t103029, NM(166), SITE(67901), t103030, uint32_t(2)); }); });
(void)({ const Value t103031 = c2_49672; ({ const Value t103032[] = {add(x_49675, Value((0.36 * num(m3_49677)))), Value((num(y_49676) - (2.1 * num(m3_49677))))}; invoke(t103031, NM(165), SITE(67902), t103032, uint32_t(2)); }); });
(void)({ const Value t103033 = c2_49672; invoke(t103033, NM(163), SITE(67903), nullptr, uint32_t(0)); });
if (less(get(K_49669, NM(332), SITE(67904)), Value(0.4), 0)) {
{
(void)({ const Value t103035 = ({ const Value t103034[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_49678, undefined, t103034, uint32_t(1)); }); set(c2_49672, NM(25), t103035, SITE(67905)); t103035; });
{ double e_49680 = (-2.0);
for (; (e_49680 < 3.0); (e_49680 = (e_49680 + 1.0))) {
{
(void)({ const Value t103037 = c2_49672; invoke(t103037, NM(159), SITE(67906), nullptr, uint32_t(0)); });
(void)({ const Value t103038 = c2_49672; ({ const Value t103039[] = {add(x_49675, Value(((e_49680 * 0.13) * num(m3_49677)))), Value((num(y_49676) - ((1.2 + (double(i32(e_49680) & i32(1.0)) * 0.1)) * num(m3_49677)))), Value((0.09 * num(m3_49677))), Value(0.0), Value(G.TAU11_537)}; invoke(t103038, NM(175), SITE(67907), t103039, uint32_t(5)); }); });
(void)({ const Value t103040 = c2_49672; invoke(t103040, NM(161), SITE(67908), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_49673, NM(203), SITE(67909)), Value(0.01), 1)) {
{
(void)({ const Value t103044 = ({ const Value t103041[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t103042 = L3_49673; ({ const Value t103043[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t103042, NM(101), SITE(67910), t103043, uint32_t(4)); }); }))))}; call(css12_49674, undefined, t103041, uint32_t(2)); }); set(c2_49672, NM(25), t103044, SITE(67911)); t103044; });
(void)({ const Value t103045 = c2_49672; ({ const Value t103046[] = {Value((num(x_49675) - 1.0)), Value((num(y_49676) - (1.5 * num(m3_49677)))), Value(2.0), Value(2.0)}; invoke(t103045, NM(44), SITE(67912), t103046, uint32_t(4)); }); });
}
}
return undefined;
}
// snowman 14397
Value w7364(const Call& c) { Globals& G = *now_; (void)c;     Value K_49780 = c[0]; Value q2_49781 = c[1]; Value T4_49782 = c[2]; 
const Value t103421 = K_49780; needObject(t103421); Value c2_49783 = get(t103421, NM(128), SITE(68201)); Value css12_49784 = get(t103421, NM(233), SITE(68202)); Value L3_49785 = get(t103421, NM(171), SITE(68203)); const Value t103422 = T4_49782; needObject(t103422); Value x_49786 = get(t103422, NM(7), SITE(68204)); Value y_49787 = get(t103422, NM(8), SITE(68205)); Value m3_49788 = get(t103422, NM(235), SITE(68206));
(void)({ const Value t103423 = T4_49782; ({ const Value t103424[] = {x_49786, y_49787, Value(0.7)}; invoke(t103423, NM(315), SITE(68207), t103424, uint32_t(3)); }); });
(void)({ const Value t103428 = ({ const Value t103425[] = {({ const Value t103426 = K_49780; ({ const Value t103427[] = {get(L3_49785, NM(78), SITE(68208)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_49785, NM(263), SITE(68209))))))}; invoke(t103426, NM(234), SITE(68210), t103427, uint32_t(3)); }); })}; call(css12_49784, undefined, t103425, uint32_t(1)); }); set(c2_49783, NM(25), t103428, SITE(68211)); t103428; });
(void)({ const Value t103429 = get(T4_49782, NM(239), SITE(68212)); set(c2_49783, NM(158), t103429, SITE(68213)); t103429; });
(void)({ const double t103430 = 0.9; set(c2_49783, NM(162), Value(t103430), SITE(68214)); t103430; });
for (Walk t103431(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t103431.next();) { const Value t103432 = listOf(t103431.now()); Value b_49789 = element(t103432, 0.0); Value r_49790 = element(t103432, 1.0);
{
(void)({ const Value t103433 = c2_49783; invoke(t103433, NM(159), SITE(68215), nullptr, uint32_t(0)); });
(void)({ const Value t103434 = c2_49783; ({ const Value t103435[] = {x_49786, Value((num(y_49787) - (num(b_49789) * num(m3_49788)))), Value((num(r_49790) * num(m3_49788))), Value(0.0), Value(G.TAU11_537)}; invoke(t103434, NM(175), SITE(68216), t103435, uint32_t(5)); }); });
(void)({ const Value t103436 = c2_49783; invoke(t103436, NM(161), SITE(68217), nullptr, uint32_t(0)); });
(void)({ const Value t103437 = c2_49783; invoke(t103437, NM(163), SITE(68218), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103440 = ({ const Value t103438 = T4_49782; ({ const Value t103439[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t103438, NM(161), SITE(68219), t103439, uint32_t(1)); }); }); set(c2_49783, NM(25), t103440, SITE(68220)); t103440; });
(void)({ const Value t103441 = c2_49783; invoke(t103441, NM(159), SITE(68221), nullptr, uint32_t(0)); });
(void)({ const Value t103442 = c2_49783; ({ const Value t103443[] = {x_49786, Value((num(y_49787) - (1.86 * num(m3_49788))))}; invoke(t103442, NM(166), SITE(68222), t103443, uint32_t(2)); }); });
(void)({ const Value t103444 = c2_49783; ({ const Value t103445[] = {add(x_49786, Value((0.38 * num(m3_49788)))), Value((num(y_49787) - (1.8 * num(m3_49788))))}; invoke(t103444, NM(165), SITE(68223), t103445, uint32_t(2)); }); });
(void)({ const Value t103446 = c2_49783; ({ const Value t103447[] = {x_49786, Value((num(y_49787) - (1.77 * num(m3_49788))))}; invoke(t103446, NM(165), SITE(68224), t103447, uint32_t(2)); }); });
(void)({ const Value t103448 = c2_49783; invoke(t103448, NM(161), SITE(68225), nullptr, uint32_t(0)); });
(void)({ const Value t103449 = TX(286); set(c2_49783, NM(25), t103449, SITE(68226)); t103449; });
(void)({ const Value t103450 = c2_49783; ({ const Value t103451[] = {Value((num(x_49786) - (0.28 * num(m3_49788)))), Value((num(y_49787) - (2.14 * num(m3_49788)))), Value((0.56 * num(m3_49788))), Value((0.08 * num(m3_49788)))}; invoke(t103450, NM(44), SITE(68227), t103451, uint32_t(4)); }); });
(void)({ const Value t103452 = c2_49783; ({ const Value t103453[] = {Value((num(x_49786) - (0.2 * num(m3_49788)))), Value((num(y_49787) - (2.5 * num(m3_49788)))), Value((0.4 * num(m3_49788))), Value((0.38 * num(m3_49788)))}; invoke(t103452, NM(44), SITE(68228), t103453, uint32_t(4)); }); });
for (Walk t103454(listed({Value(1.15), Value(1.38)})); t103454.next();) { Value b_49791 = t103454.now();
(void)({ const Value t103455 = c2_49783; ({ const Value t103456[] = {add(x_49786, Value((0.02 * num(m3_49788)))), Value((num(y_49787) - (num(b_49791) * num(m3_49788)))), Value(1.5), Value(1.5)}; invoke(t103455, NM(44), SITE(68229), t103456, uint32_t(4)); }); });
}
if (less(get(get(K_49780, NM(171), SITE(68230)), NM(352), SITE(68231)), Value((-2.0)), 1)) {
{
(void)({ const Value t103457 = K_49780; ({ const Value t103458[] = {add(get(q2_49781, NM(77), SITE(68232)), Value(1.6)), get(q2_49781, NM(108), SITE(68233)), ({ const Value t103459[] = {K_49780, get(q2_49781, NM(110), SITE(68234)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.kid_555, undefined, t103459, uint32_t(3)); })}; invoke(t103457, NM(125), SITE(68235), t103458, uint32_t(3)); }); });
(void)({ const Value t103460 = K_49780; ({ const Value t103461[] = {Value((num(get(q2_49781, NM(77), SITE(68236))) - 1.5)), get(q2_49781, NM(108), SITE(68237)), ({ const Value t103462[] = {K_49780, add(get(q2_49781, NM(110), SITE(68238)), Value(1.0)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.kid_555, undefined, t103462, uint32_t(3)); })}; invoke(t103460, NM(125), SITE(68239), t103461, uint32_t(3)); }); });
}
}
return undefined;
}
// autumn 17308
Value w7572(const Call& c) { (void)c;     Value e_51259 = c[0]; 
return Value((less(get(e_51259, NM(333), SITE(70932)), Value(244.0), 1) && less(get(e_51259, NM(333), SITE(70933)), Value(330.0), 0)));
}
// fleamarket 18264
Value w7635(const Call& c) { Globals& G = *now_; (void)c;     Value K_51583 = c[0]; Value q2_51584 = c[1]; Value T4_51585 = c[2]; 
Value P14_51586 = f126(K_51583, T4_51585, undefined);
{ double e_51587 = 0.0;
for (; (e_51587 < 4.0); (e_51587 = (e_51587 + 1.0))) {
{
double a2_51588 = ((e_51587 - 1.5) * 4.0);
(void)({ const Value t108439[] = {P14_51586, Value((a2_51588 - 1.4)), Value(2.8)}; call(G.table_646, undefined, t108439, uint32_t(3)); });
{ double u_51589 = 0.0;
for (; (u_51589 < 6.0); (u_51589 = (u_51589 + 1.0))) {
(void)({ const Value t108441 = P14_51586; ({ const Value t108442[] = {Value(((a2_51588 - 1.3) + (u_51589 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t108443[] = {get(q2_51584, NM(110), SITE(71418)), Value(e_51587), Value(u_51589)}; call(G.hash_224, undefined, t108443, uint32_t(3)); }))))), ({ Value t108445 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t108445, double(i32((num(({ const Value t108444[] = {get(q2_51584, NM(110), SITE(71419)), Value(u_51589), Value(e_51587)}; call(G.hash_224, undefined, t108444, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t108441, NM(82), SITE(71420), t108442, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_51587) & i32(1.0)))) {
(void)({ const Value t108446[] = {P14_51586, Value(a2_51588), Value(2.6), Value(1.5), ({ Value t108447 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t108447, double(i32(e_51587) >> (u32(1.0) & 31))); })}; call(G.umbrella_645, undefined, t108446, uint32_t(5)); });
}
(void)({ const Value t108448 = P14_51586; ({ const Value t108449[] = {listed({listed({listed({Value((a2_51588 + 1.8)), Value(0.0)}), listed({Value((a2_51588 + 1.8)), Value(1.7)}), listed({Value((a2_51588 + 3.0)), Value(1.7)}), listed({Value((a2_51588 + 3.0)), Value(0.0)})})}), get(P14_51586, NM(239), SITE(71421)), Value(0.9)}; invoke(t108448, NM(246), SITE(71422), t108449, uint32_t(3)); }); });
{ double u_51590 = 0.0;
for (; (u_51590 < 4.0); (u_51590 = (u_51590 + 1.0))) {
(void)({ const Value t108451 = P14_51586; ({ const Value t108452[] = {Value(((a2_51588 + 1.9) + (u_51590 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t108453 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t108453, u_51590); }), Value(false)}; invoke(t108451, NM(82), SITE(71423), t108452, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t108454[] = {K_51583}; call(G.out_640, undefined, t108454, uint32_t(1)); }))) {
{ double e_51591 = 0.0;
for (; (e_51591 < 7.0); (e_51591 = (e_51591 + 1.0))) {
(void)({ const Value t108456[] = {K_51583, q2_51584, Value(((-7.0) + (e_51591 * 2.3))), made(SHAPE(187), {Value((truthy(double(i32(e_51591) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51591 == 3.0) ? TX(72) : ({ 0.0; undefined; }))}), Value(e_51591)}; call(G.one2_642, undefined, t108456, uint32_t(5)); });
} }
}
return undefined;
}
// function 18315
Value w7641(const Call& c) { (void)c;     Value a2_51620 = c[0]; 
return listed({listed({a2_51620, Value(2.9)}), listed({a2_51620, Value(3.9)})});
}
// plough 18374
Value w7645(const Call& c) { Globals& G = *now_; (void)c;     Value K_51652 = c[0]; Value q2_51653 = c[1]; Value T4_51654 = c[2]; 
Value doy_51655 = ({ const Value t108650[] = {K_51652}; call(G.doyOf_400, undefined, t108650, uint32_t(1)); }); bool on13_51656 = ((less(doy_51655, Value(250.0), 1) && less(doy_51655, Value(330.0), 0)) || (less(doy_51655, Value(66.0), 1) && less(doy_51655, Value(118.0), 0))); Value g_51657 = ({ const Value t108651[] = {K_51652, Value(80.0), Value(2.0), Value((num(({ const Value t108652 = T4_51654; ({ const Value t108653[] = {Value(1.0)}; invoke(t108652, NM(126), SITE(71564), t108653, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108651, uint32_t(4)); }); Value X_51658 = ((on13_51656 && less(get(get(K_51652, NM(120), SITE(71568)), NM(488), SITE(71569)), Value(0.4), 0)) ? ({ Value t108654 = get(q2_51653, NM(77), SITE(71565)); add(t108654, get(g_51657, NM(7), SITE(71566))); }) : get(q2_51653, NM(77), SITE(71567))); Value d_51659 = get(g_51657, NM(114), SITE(71570));
(void)({ const Value t108655 = K_51652; ({ const Value t108656[] = {made(SHAPE(1258), {TX(1798), X_51658, d_51659, Value((on13_51656 ? 2.0 : 0.0)), Value(4.6), ({ Value t108657 = listed({TX(961), TX(6614), TX(6615)}); element(t108657, Jmod(std::fabs(num(get(q2_51653, NM(110), SITE(71571)))), 3.0)); }), get(g_51657, NM(80), SITE(71572)), Value(less(get(get(K_51652, NM(171), SITE(71573)), NM(352), SITE(71574)), Value(1.0), 1))}), get(q2_51653, NM(108), SITE(71575)), get(T4_51654, NM(1432), SITE(71576))}; invoke(t108655, NM(1473), SITE(71577), t108656, uint32_t(3)); }); });
const Value t108660 = listOf(({ const Value t108658 = T4_51654; ({ const Value t108659[] = {Value((num(X_51658) - (num(d_51659) * 3.4)))}; invoke(t108658, NM(53), SITE(71578), t108659, uint32_t(1)); }); })); Value x_51660 = element(t108660, 0.0); Value y_51661 = element(t108660, 1.0); Value P14_51662 = ({ Value t108662 = ({ Obj* t108661 = object(3); copyInto(t108661, T4_51654); t108661->put(NM(7), x_51660); t108661->put(NM(8), y_51661); Value{t108661}; }); f126(K_51652, t108662, made(SHAPE(183), {d_51659})); });
(void)({ const Value t108663 = P14_51662; ({ const Value t108664[] = {({ Arr* t108665 = array(3); t108665->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t108665->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t108665, ({ const Value t108666 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t108667[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t108666, NM(16), SITE(71579), t108667, uint32_t(1)); }); })); Value{t108665}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t108663, NM(246), SITE(71580), t108664, uint32_t(3)); }); });
if ((on13_51656 && less(get(get(K_51652, NM(171), SITE(71581)), NM(352), SITE(71582)), Value((-2.0)), 1))) {
{
const Value t108668 = K_51652; needObject(t108668); Value c2_51664 = get(t108668, NM(128), SITE(71583));
(void)({ const Value t108669 = c2_51664; invoke(t108669, NM(159), SITE(71584), nullptr, uint32_t(0)); });
{ double e_51665 = 0.0;
for (; (e_51665 < 11.0); (e_51665 = (e_51665 + 1.0))) {
(void)({ const Value t108671 = K_51652; ({ const Value t108672[] = {c2_51664, ({ const Value t108673 = P14_51662; ({ const Value t108674[] = {Value(({ double t108676 = ((-4.0) - (1.5 * e_51665)); (t108676 + (1.4 * std::sin(({ double t108675 = (num(get(K_51652, NM(123), SITE(71585))) * 0.9); (t108675 + (e_51665 * 2.0)); })))); }))}; invoke(t108673, NM(83), SITE(71586), t108674, uint32_t(1)); }); }), ({ const Value t108677 = P14_51662; ({ const Value t108678[] = {Value(({ double t108681 = (1.4 + (1.6 * num(({ const Value t108679[] = {get(q2_51653, NM(110), SITE(71587)), Value(e_51665)}; call(G.hash_224, undefined, t108679, uint32_t(2)); })))); (t108681 + (0.8 * std::sin(({ double t108680 = (num(get(K_51652, NM(123), SITE(71588))) * 1.3); (t108680 + e_51665); })))); }))}; invoke(t108677, NM(241), SITE(71589), t108678, uint32_t(1)); }); }), Value((0.5 * num(get(T4_51654, NM(235), SITE(71590))))), Value(({ double t108682 = (num(get(K_51652, NM(123), SITE(71591))) * 19.0); (t108682 + (e_51665 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t108671, NM(1481), SITE(71592), t108672, uint32_t(8)); }); });
} }
(void)({ const Value t108687 = ({ const Value t108683 = K_51652; ({ const Value t108684[] = {({ const Value t108685 = K_51652; ({ const Value t108686[] = {get(get(K_51652, NM(171), SITE(71593)), NM(48), SITE(71594)), G.WHITE2_391, Value((0.5 * num(get(get(K_51652, NM(171), SITE(71595)), NM(263), SITE(71596)))))}; invoke(t108685, NM(234), SITE(71597), t108686, uint32_t(3)); }); })}; invoke(t108683, NM(233), SITE(71598), t108684, uint32_t(1)); }); }); set(c2_51664, NM(158), t108687, SITE(71599)); t108687; });
(void)({ const double t108688 = 1.1; set(c2_51664, NM(162), Value(t108688), SITE(71600)); t108688; });
(void)({ const Value t108689 = c2_51664; invoke(t108689, NM(163), SITE(71601), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 21511
Value w7800(const Call& c) { (void)c;   Box* x_52224 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_52230 = c[0]; 
return ({ const Value t110145 = ({ const Value t110142 = ({ const Value t110139 = listed({TX(40), TX(56), TX(47), TX(175), TX(173), TX(41), TX(176), TX(52)}); ({ const Value t110140[] = {get(i_52230, NM(56), SITE(72803))}; invoke(t110139, NM(277), SITE(72804), t110140, uint32_t(1)); }); }); !truthy(t110142) ? t110142 : Value(({ Value t110141 = get(i_52230, NM(77), SITE(72805)); less(t110141, add(x_52224->v, Value(330.0)), 0); })); }); !truthy(t110145) ? t110145 : Value(({ Value t110144 = ({ const Value t110143 = get(i_52230, NM(75), SITE(72806)); !t110143.none() ? t110143 : get(i_52230, NM(77), SITE(72807)); }); less(t110144, Value((num(x_52224->v) - 330.0)), 1); })); });
}
// tail 21650
Value w7824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_52306 = c[0]; Value half5_52307 = c[1]; Value rel_52308 = c[2]; 
return Value((num(add(add(gap3_52306, Value((2.0 * num(half5_52307)))), Value(3.0))) / Jmax(1.0, num(rel_52308))));
}
// dirt 22475
Value w7898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52741 = c[0]; Value t_52742 = c[1]; Value me_52743 = c[2]; Value W8_52744 = c[3]; Value t111351 = c[4]; if (t111351.undef()) t111351 = ({ const Value t111352 = self; ({ const Value t111353[] = {o_52741, t_52742, me_52743, W8_52744}; invoke(t111352, NM(74), SITE(74072), t111353, uint32_t(4)); }); }); Value list5_52745 = t111351; 
Value E2_52746 = ({ const Value t111354 = self; ({ const Value t111355[] = {o_52741, W8_52744}; invoke(t111354, NM(1303), SITE(74073), t111355, uint32_t(2)); }); }); Value h4_52747 = ({ const Value t111356[] = {o_52741}; call(G.halfOf_798, undefined, t111356, uint32_t(1)); }); Value z0_52748 = ({ const Value t111357 = self; ({ const Value t111358[] = {o_52741}; invoke(t111357, NM(108), SITE(74074), t111358, uint32_t(1)); }); });
Value best2_52749 = null;
for (Walk t111359(listed({Value(1.0), Value((-1.0))})); t111359.next();) { Value side7_52750 = t111359.now();
{
if (truthy(({ const Value t111360 = get(E2_52746, NM(505), SITE(74075)); !truthy(t111360) ? t111360 : Value(!equal(side7_52750, get(o_52741, NM(114), SITE(74076)))); }))) {
continue;
}
Value end_52751 = ({ const Value t111361 = self; ({ const Value t111362[] = {o_52741, side7_52750}; invoke(t111361, NM(187), SITE(74077), t111362, uint32_t(2)); }); });
for (Walk t111363(listed({Value(0.5), Value(0.3), Value(G.TIGHT_800)})); t111363.next();) { Value air_52752 = t111363.now();
{
Value want_52753 = (less(side7_52750, Value(0.0), 1) ? Value(((num(get(me_52743, NM(95), SITE(74078))) - num(h4_52747)) - num(air_52752))) : add(add(get(me_52743, NM(96), SITE(74079)), h4_52747), air_52752)); double z_52754 = (less(side7_52750, Value(0.0), 1) ? Jmin(num(want_52753), num(add(get(E2_52746, NM(1052), SITE(74080)), h4_52747))) : Jmax(num(want_52753), (num(get(E2_52746, NM(621), SITE(74081))) - num(h4_52747))));
if ((less(side7_52750, Value(0.0), 1) ? less(Value(z_52754), end_52751, 0) : less(Value(z_52754), end_52751, 1))) {
continue;
}
Value slack_52755 = ({ const Value t111364 = self; ({ const Value t111365[] = {o_52741, z0_52748, Value(z_52754), h4_52747, list5_52745, Value(Jmin(num(air_52752), G.GAP_799))}; invoke(t111364, NM(210), SITE(74082), t111365, uint32_t(6)); }); });
if (truthy(({ const bool t111368 = equal(slack_52755, null); t111368 ? Value(t111368) : ({ const Value t111366 = self; ({ const Value t111367[] = {o_52741, Value(z_52754), get(E2_52746, NM(550), SITE(74083))}; invoke(t111366, NM(2754), SITE(74084), t111367, uint32_t(3)); }); }); }))) {
continue;
}
Value u_52756 = ({ Value t111371 = ({ const Value t111369 = self; ({ const Value t111370[] = {o_52741, Value((z_52754 - num(z0_52748)))}; invoke(t111369, NM(2516), SITE(74085), t111370, uint32_t(2)); }); }); add(t111371, Value((!equal(side7_52750, get(o_52741, NM(114), SITE(74086))) ? 1.0 : 0.0))); });
if ((!truthy(best2_52749) || less(u_52756, get(best2_52749, NM(851), SITE(74087)), 0))) {
(void)(best2_52749 = made(SHAPE(1338), {Value(z_52754), slack_52755, u_52756, Value(true), Value(!equal(side7_52750, get(o_52741, NM(114), SITE(74088)))), get(self, NM(457), SITE(74089))}));
}
break;
}
}
}
}
return best2_52749;
}
// flee 22893
Value w7942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52973 = c[0]; Value r_52974 = c[1]; Value t_52975 = c[2]; Value why_52976 = c[3]; Value how_52977 = c[4]; 
Value T4_52978 = get(self, NM(828), SITE(74645)); Value S37_52979 = get(self, NM(598), SITE(74646)); bool first3_52980 = ({ Value t111931 = get(o_52973, NM(2726), SITE(74647)); equal(t111931, ({ 0.0; undefined; })); });
if (truthy(get(r_52974, NM(317), SITE(74648)))) {
{
Value q2_52982 = get(r_52974, NM(317), SITE(74649)); Value was_52983 = get(q2_52982, NM(2726), SITE(74650));
(void)({ const Value t111932 = ({ 0.0; undefined; }); set(q2_52982, NM(1988), t111932, SITE(74651)); t111932; });
(void)({ const double t111933 = 0.0; set(q2_52982, NM(2724), Value(t111933), SITE(74652)); t111933; });
(void)({ const Value t111936 = ({ const Value t111934 = S37_52979; ({ const Value t111935[] = {q2_52982, get(r_52974, NM(504), SITE(74653))}; invoke(t111934, NM(1988), SITE(74654), t111935, uint32_t(2)); }); }); set(q2_52982, NM(2726), t111936, SITE(74655)); t111936; });
(void)({ const Value t111937 = get(T4_52978, NM(831), SITE(74656)); ({ const Value t111938[] = {q2_52982, get(q2_52982, NM(2726), SITE(74657)), Value(1.1), Value(true)}; invoke(t111937, NM(1988), SITE(74658), t111938, uint32_t(4)); }); });
if (truthy(({ const bool t111939 = equal(was_52983, ({ 0.0; undefined; })); t111939 ? Value(t111939) : get(r_52974, NM(80), SITE(74659)); }))) {
{
({ const Value t111940 = get(self, NM(2273), SITE(74660)); const Value t111941 = (truthy(get(r_52974, NM(80), SITE(74661))) ? TX(6668) : TX(6669)); const Value t111942 = element(t111940, t111941); const double t111943 = (num(t111942) + 1.0); put(t111940, t111941, Value(t111943)); t111943; });
(void)({ const Value t111944 = self; ({ const Value t111945[] = {q2_52982, Value(G.LONG_749), TX(6667), Value(0.15)}; invoke(t111944, NM(2107), SITE(74662), t111945, uint32_t(4)); }); });
}
}
if (truthy(get(r_52974, NM(80), SITE(74663)))) {
(void)({ const Value t111946 = get(get(r_52974, NM(80), SITE(74664)), NM(852), SITE(74665)); set(q2_52982, NM(2768), t111946, SITE(74666)); t111946; });
}
(void)({ const Value t111947 = add(get(T4_52978, NM(123), SITE(74667)), Value(1.2)); set(q2_52982, NM(2769), t111947, SITE(74668)); t111947; });
(void)({ Value t111949; t111949 = ({ const Value t111950 = self; const Value t111951 = get(t111950, NM(1907), SITE(74669)); if (t111951.none()) goto L111948; ({ const Value t111952[] = {made(SHAPE(1344), {q2_52982, (truthy(get(r_52974, NM(80), SITE(74670))) ? Value(9.0) : t_52975), ({ const Value t111953 = get(r_52974, NM(80), SITE(74671)); truthy(t111953) ? t111953 : made(SHAPE(1345), {get(r_52974, NM(504), SITE(74672)), Value(false)}); }), (truthy(get(r_52974, NM(80), SITE(74673))) ? TX(6668) : TX(6669))})}; call(t111951, t111950, t111952, uint32_t(1)); }); }); L111948: t111949; });
}
}
Value l_52981 = ({ const Value t111954 = S37_52979; ({ const Value t111955[] = {o_52973, get(r_52974, NM(108), SITE(74674))}; invoke(t111954, NM(1988), SITE(74675), t111955, uint32_t(2)); }); });
(void)({ const Value t111956 = ({ 0.0; undefined; }); set(o_52973, NM(1988), t111956, SITE(74676)); t111956; });
(void)({ const double t111957 = 0.0; set(o_52973, NM(2724), Value(t111957), SITE(74677)); t111957; });
(void)({ const Value t111958 = l_52981; set(o_52973, NM(2726), t111958, SITE(74678)); t111958; });
(void)({ const Value t111959 = get(r_52974, NM(852), SITE(74679)); set(o_52973, NM(2768), t111959, SITE(74680)); t111959; });
(void)({ const Value t111960 = (truthy(get(r_52974, NM(1269), SITE(74682))) ? get(r_52974, NM(108), SITE(74681)) : ({ 0.0; undefined; })); set(o_52973, NM(2764), t111960, SITE(74683)); t111960; });
(void)({ const Value t111961 = get(T4_52978, NM(831), SITE(74684)); ({ const Value t111962[] = {o_52973, l_52981, Value(Jmax(0.7, Jmin(3.0, num(add(t_52975, Value(0.5)))))), Value(true)}; invoke(t111961, NM(1988), SITE(74685), t111962, uint32_t(4)); }); });
if ((((!truthy(get(r_52974, NM(852), SITE(74686))) && (std::fabs((num(l_52981) - Jround(num(l_52981)))) < 0.2)) && less(l_52981, Value((-0.2)), 1)) && less(l_52981, Value((num(({ const Value t111963[] = {get(o_52973, NM(551), SITE(74687)), get(o_52973, NM(114), SITE(74688))}; call(G.lanesOf_239, undefined, t111963, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t111964 = Jround(num(l_52981)); set(o_52973, NM(519), Value(t111964), SITE(74689)); t111964; });
(void)({ const double t111965 = 0.0; set(o_52973, NM(2298), Value(t111965), SITE(74690)); t111965; });
}
}
(void)({ Value t111967; t111967 = ({ const Value t111968 = self; const Value t111969 = get(t111968, NM(1907), SITE(74691)); if (t111969.none()) goto L111966; ({ const Value t111970[] = {made(SHAPE(1344), {o_52973, t_52975, r_52974, why_52976})}; call(t111969, t111968, t111970, uint32_t(1)); }); }); L111966: t111967; });
if (!first3_52980) {
return undefined;
}
({ const Value t111971 = get(self, NM(2273), SITE(74692)); const Value t111972 = why_52976; const Value t111973 = element(t111971, t111972); const double t111974 = (num(t111973) + 1.0); put(t111971, t111972, Value(t111974)); t111974; });
(void)({ const double t111975 = 1.0; set(self, NM(2212), Value(t111975), SITE(74693)); t111975; });
(void)({ const Value t111976 = why_52976; set(self, NM(1269), t111976, SITE(74694)); t111976; });
if (!equal(how_52977, ({ 0.0; undefined; }))) {
(void)({ const Value t111977 = self; ({ const Value t111978[] = {o_52973, how_52977, TX(6667)}; invoke(t111977, NM(2107), SITE(74695), t111978, uint32_t(3)); }); });
}
return undefined;
}
// ground 24900
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value t_53747 = c[0]; 
return made(SHAPE(1370), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t114567[] = {Value((num(t_53747) * 0.6))}; call(G.sin2_844, undefined, t114567, uint32_t(1)); }))))});
}
// shove 24958
Value w8103(const Call& c) { (void)c;     Value t_53787 = c[0]; 
return made(SHAPE(1385), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// tree 24990
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value t_53811 = c[0]; 
return made(SHAPE(1391), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t114677[] = {Value((num(t_53811) * 1.7))}; call(G.sin2_844, undefined, t114677, uint32_t(1)); }))))});
}
// beside 29322
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value d_54350 = c[0]; 
return Value((1.0 - num(({ const Value t115650[] = {({ const Value t115651[] = {d_54350}; call(G.abs4_992, undefined, t115651, uint32_t(1)); }), Value((num(get(G.STOP_672, NM(100), SITE(78188))) - 14.0)), add(get(G.STOP_672, NM(100), SITE(78189)), Value(32.0))}; call(G.ease_223, undefined, t115650, uint32_t(3)); }))));
}
// slope 29328
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value d_54358 = c[0]; Value u_54359 = c[1]; 
return Value(std::atan(({ Value t115674 = ({ const Value t115672[] = {add(d_54358, Value(0.5)), u_54359}; call(G.lat_1005, undefined, t115672, uint32_t(2)); }); (num(t115674) - num(({ const Value t115673[] = {Value((num(d_54358) - 0.5)), u_54359}; call(G.lat_1005, undefined, t115673, uint32_t(2)); }))); })));
}
// r 30255
Value w8344(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54535 = c.fn->held_()[0];  Value n3_54545 = c[0]; 
return ({ const Value t116282[] = {({ const Value t116283 = get(i_54535, NM(106), SITE(78727)); truthy(t116283) ? t116283 : Value(1.0); }), n3_54545}; call(G.hash_224, undefined, t116282, uint32_t(2)); });
}
// shop 30409
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value K_54590 = c[0]; Value i_54591 = c[1]; Value B12_54592 = c[2]; Value T4_54593 = c[3]; 
(void)({ const Value t116444 = B12_54592; ({ const Value t116445[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t116446 = T4_54593; ({ const Value t116447[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t116446, NM(630), SITE(78808), t116447, uint32_t(1)); }); })}; invoke(t116444, NM(214), SITE(78809), t116445, uint32_t(5)); }); });
(void)({ const Value t116448 = B12_54592; ({ const Value t116449[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t116450 = T4_54593; ({ const Value t116451[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t116450, NM(630), SITE(78810), t116451, uint32_t(1)); }); })}; invoke(t116448, NM(214), SITE(78811), t116449, uint32_t(5)); }); });
(void)({ const Value t116452 = T4_54593; ({ const Value t116453[] = {B12_54592}; invoke(t116452, NM(419), SITE(78812), t116453, uint32_t(1)); }); });
(void)({ const Value t116454 = B12_54592; ({ const Value t116455[] = {TX(6711), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t116456 = K_54590; ({ const Value t116457[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t116456, NM(233), SITE(78813), t116457, uint32_t(2)); }); })}; invoke(t116454, NM(37), SITE(78814), t116455, uint32_t(5)); }); });
(void)({ const Value t116458[] = {B12_54592, T4_54593, listed({listed({TX(4810), Value((-8.8))}), listed({TX(641), Value(5.1)}), listed({TX(930), Value(7.95)}), listed({TX(6709), Value(8.6)}), listed({TX(6710), Value(12.9)})})}; call(G.front_1061, undefined, t116458, uint32_t(3)); });
return undefined;
}
// room8 30536
Value f8373(Value x_54659, Value l_54650, Value len2_54644, Value lane3_54643, bool rest5_54648) { 
return ({ const Value t116734 = l_54650; ({ const Value t116735[] = {Value(function(w8374, "", 1, {x_54659, len2_54644, lane3_54643, Value(rest5_54648)}, 2))}; invoke(t116734, NM(304), SITE(79066), t116735, uint32_t(1)); }); });
}
// mix32 30928
Value w8410(const Call& c) { (void)c;     Value a2_54809 = c[0]; Value b_54810 = c[1]; Value u_54811 = c[2]; 
return ({ const Value t117287 = a2_54809; ({ const Value t117288[] = {Value(function(w8411, "", 2, {b_54810, u_54811}, 2))}; invoke(t117287, NM(16), SITE(79680), t117288, uint32_t(1)); }); });
}
// beastBy 31193
Value w8417(const Call& c) { (void)c;     Value kind3_54853 = c[0]; Value t117376 = c[1]; if (t117376.undef()) t117376 = Value(object()); Value o_54854 = t117376; 
return Value(function(w8418, "", 1, {o_54854, kind3_54853}, 0));
}
// function 31392
Value w8448(const Call& c) { (void)c;     Value a2_54938 = c[0]; 
return ({ const Value t117861 = a2_54938; ({ const Value t117862[] = {Value(1.0)}; invoke(t117861, NM(922), SITE(80092), t117862, uint32_t(1)); }); });
}
// function 32576
static Sleeper g8455(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_54958 = c.fn->held_()[0]; const Value S37_54956 = c.fn->held_()[1]; const Value p_54960 = c.fn->held_()[2]; const Value o_54959 = c.fn->held_()[3];  
while (truthy(({ const Value t117903 = ({ const bool t117902 = less(get(car3_54958, NM(7), SITE(80118)), Value(85.0), 0); !t117902 ? Value(t117902) : ({ const Value t117900 = get(get(get(S37_54956, NM(871), SITE(80119)), NM(1397), SITE(80120)), NM(183), SITE(80121)); ({ const Value t117901[] = {get(car3_54958, NM(236), SITE(80122))}; invoke(t117900, NM(277), SITE(80123), t117901, uint32_t(1)); }); }); }); !truthy(t117903) ? t117903 : Value(!truthy(get(p_54960, NM(926), SITE(80124)))); }))) {
{
(void)({ const Value t117906 = ({ Value t117905 = get(car3_54958, NM(7), SITE(80125)); add(t117905, ({ const Value t117904 = get(o_54959, NM(237), SITE(80126)); truthy(t117904) ? t117904 : Value(0.0); })); }); set(p_54960, NM(7), t117906, SITE(80127)); t117906; });
(void)({ const double t117907 = (num(get(car3_54958, NM(108), SITE(80128))) - 0.1); set(p_54960, NM(108), Value(t117907), SITE(80129)); t117907; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t117908 = true; set(p_54960, NM(926), Value(t117908), SITE(80130)); t117908; });
co_return undefined;
}
Value w8455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// end 37719
Value w8664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55606 = c[0]; 
if (equal(S37_55606, get(self, NM(1732), SITE(82683)))) {
(void)({ const Value t121208 = null; set(self, NM(1732), t121208, SITE(82684)); t121208; });
}
for (Walk t121209(({ const Value t121210 = get(self, NM(1544), SITE(82685)); truthy(t121210) ? t121210 : Value(array()); })); t121209.next();) { Value t_55608 = t121209.now();
if (equal(get(t_55608, NM(1503), SITE(82686)), S37_55606)) {
(void)({ const Value t121211 = null; set(t_55608, NM(1503), t121211, SITE(82687)); t121211; });
}
}
Value i_55607 = ({ const Value t121212 = get(self, NM(2844), SITE(82688)); ({ const Value t121213[] = {S37_55606}; invoke(t121212, NM(357), SITE(82689), t121213, uint32_t(1)); }); });
if (less(i_55607, Value(0.0), 3)) {
(void)({ const Value t121214 = get(self, NM(2844), SITE(82690)); ({ const Value t121215[] = {i_55607, Value(1.0)}; invoke(t121214, NM(318), SITE(82691), t121215, uint32_t(2)); }); });
}
for (Walk t121216(get(S37_55606, NM(1389), SITE(82692))); t121216.next();) { Value g_55609 = t121216.now();
if (truthy(get(g_55609, NM(499), SITE(82693)))) {
{
(void)({ const bool t121217 = false; set(g_55609, NM(499), Value(t121217), SITE(82694)); t121217; });
(void)({ const Value t121220 = ({ const Value t121218[] = {({ const Value t121219 = get(g_55609, NM(75), SITE(82695)); !t121219.none() ? t121219 : Value(0.0); }), get(g_55609, NM(122), SITE(82696))}; call(G.min8_1160, undefined, t121218, uint32_t(2)); }); set(g_55609, NM(75), t121220, SITE(82697)); t121220; });
}
}
}
for (Walk t121221(({ Arr* t121222 = array(1); spread(t121222, get(self, NM(2841), SITE(82698))); Value{t121222}; })); t121221.next();) { Value q2_55610 = t121221.now();
if (equal(get(q2_55610, NM(1983), SITE(82699)), S37_55606)) {
(void)({ const Value t121223 = get(self, NM(2841), SITE(82700)); ({ const Value t121224[] = {q2_55610}; invoke(t121223, NM(496), SITE(82701), t121224, uint32_t(1)); }); });
}
}
(void)({ Value t121226; t121226 = ({ const Value t121227 = self; const Value t121228 = get(t121227, NM(1907), SITE(82702)); if (t121228.none()) goto L121225; ({ const Value t121229[] = {made(SHAPE(1461), {get(self, NM(122), SITE(82703)), get(get(S37_55606, NM(888), SITE(82704)), NM(49), SITE(82705)), get(S37_55606, NM(122), SITE(82706))})}; call(t121228, t121227, t121229, uint32_t(1)); }); }); L121225: t121226; });
return undefined;
}
// function 37839
Value w8688(const Call& c) { (void)c;   const Value p_55671 = c.fn->held_()[0];  Value S37_55672 = c[0]; 
return ({ const bool t121443 = ({ Value t121440 = get(get(S37_55672, NM(888), SITE(82901)), NM(49), SITE(82902)); equal(t121440, get(p_55671, NM(49), SITE(82903))); }); t121443 ? Value(t121443) : ({ const Value t121442 = get(p_55671, NM(903), SITE(82904)); !truthy(t121442) ? t121442 : Value(({ Value t121441 = get(get(S37_55672, NM(888), SITE(82905)), NM(903), SITE(82906)); equal(t121441, get(p_55671, NM(903), SITE(82907))); })); }); });
}
// at14 38028
Value w8735(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_55837 = c.fn->held_()[0]; const Value K_55835 = c.fn->held_()[1]; const Value out10_55836 = c.fn->held_()[2];  Value a2_55839 = c[0]; 
if (truthy(({ const Value t121798 = ({ const Value t121796 = ({ const Value t121795 = get(a2_55839, NM(950), SITE(83224)); truthy(t121795) ? t121795 : get(a2_55839, NM(926), SITE(83225)); }); truthy(t121796) ? t121796 : get(a2_55839, NM(431), SITE(83226)); }); truthy(t121798) ? t121798 : ({ const Value t121797 = get(a2_55839, NM(975), SITE(83227)); !truthy(t121797) ? t121797 : Value(less(get(a2_55839, NM(108), SITE(83228)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_55840 = ({ Value t121799 = get(P14_55837, NM(77), SITE(83229)); add(t121799, get(a2_55839, NM(7), SITE(83230))); }); double m3_55841 = ({ Value t121801 = get(K_55835, NM(181), SITE(83231)); (num(t121801) / num(({ Value t121800 = get(a2_55839, NM(108), SITE(83232)); add(t121800, get(K_55835, NM(285), SITE(83233))); }))); }); Value x_55842 = ({ const Value t121802 = K_55835; ({ const Value t121803[] = {X_55840, get(a2_55839, NM(108), SITE(83234))}; invoke(t121802, NM(296), SITE(83235), t121803, uint32_t(2)); }); }); Value y_55843 = ({ const Value t121804 = K_55835; ({ const Value t121805[] = {({ Value t121809 = ({ const Value t121806 = get(K_55835, NM(119), SITE(83236)); ({ const Value t121807[] = {X_55840}; invoke(t121806, NM(40), SITE(83237), t121807, uint32_t(1)); }); }); add(t121809, ({ const Value t121808 = get(a2_55839, NM(632), SITE(83238)); truthy(t121808) ? t121808 : Value(0.0); })); }), get(a2_55839, NM(108), SITE(83239))}; invoke(t121804, NM(297), SITE(83240), t121805, uint32_t(2)); }); });
if ((less(x_55842, Value(({ double t121811 = (num(get(get(K_55835, NM(82), SITE(83241)), NM(7), SITE(83242))) - 60.0); (t121811 - (num(({ const Value t121810 = get(a2_55839, NM(299), SITE(83243)); truthy(t121810) ? t121810 : Value(0.0); })) * m3_55841)); })), 0) || less(x_55842, ({ Value t121813 = add(get(K_55835, NM(300), SITE(83244)), Value(60.0)); add(t121813, Value((num(({ const Value t121812 = get(a2_55839, NM(299), SITE(83245)); truthy(t121812) ? t121812 : Value(0.0); })) * m3_55841))); }), 1))) {
return undefined;
}
(void)({ const Value t121814 = out10_55836; ({ const Value t121815[] = {listed({Value(({ Value t121817 = get(a2_55839, NM(108), SITE(83246)); (num(t121817) - num(({ const Value t121816 = get(a2_55839, NM(2466), SITE(83247)); truthy(t121816) ? t121816 : Value(0.0); }))); })), Value(function(w8736, "", 0, {K_55835, a2_55839, x_55842, y_55843, Value(m3_55841), self}, 2))})}; invoke(t121814, NM(2), SITE(83248), t121815, uint32_t(1)); }); });
return undefined;
}
// function 38114
Value w8750(const Call& c) { (void)c;   const Value c2_55865 = c.fn->held_()[0]; const Value X_55867 = c.fn->held_()[1]; const Value Y_55868 = c.fn->held_()[2]; const Value x_55861 = c.fn->held_()[3]; const Value m3_55863 = c.fn->held_()[4]; const Value d_55866 = c.fn->held_()[5]; const Value y_55862 = c.fn->held_()[6];  const Value t121876 = listOf(c[0]); Value u_55880 = element(t121876, 0.0); Value v_55881 = element(t121876, 1.0); Value i_55882 = c[1]; 
return ({ const Value t121877 = c2_55865; const Value t121878 = element(t121877, (truthy(i_55882) ? TX(102) : TX(103))); ({ const Value t121879[] = {f8746(u_55880, x_55861, m3_55863, d_55866), Value(f8747(v_55881, y_55862, m3_55863))}; call(t121878, t121877, t121879, uint32_t(2)); }); });
}
// trolley 38397
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value K_56260 = c[0]; Value a2_56261 = c[1]; Value x_56262 = c[2]; Value y_56263 = c[3]; Value m3_56264 = c[4]; Value t_56265 = c[5]; Value line8_56266 = c[6]; 
Value P14_56267 = ({ const Value t122358[] = {K_56260, a2_56261, x_56262, y_56263, m3_56264, line8_56266}; call(G.pen2_1184, undefined, t122358, uint32_t(6)); });
(void)({ const Value t122359 = P14_56267; ({ const Value t122360[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t122361[] = {TX(394)}; call(t_56265, undefined, t122361, uint32_t(1)); }), Value(0.035)}; invoke(t122359, NM(48), SITE(83507), t122360, uint32_t(3)); }); });
(void)({ const Value t122362 = P14_56267; ({ const Value t122363[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_56261, NM(524), SITE(83508))) ? ({ const Value t122364[] = {TX(429)}; call(t_56265, undefined, t122364, uint32_t(1)); }) : null)}; invoke(t122362, NM(278), SITE(83509), t122363, uint32_t(2)); }); });
(void)({ const Value t122365[] = {P14_56267, t_56265, Value((-0.32)), Value(0.08)}; call(G.wheel2_1185, undefined, t122365, uint32_t(4)); });
(void)({ const Value t122366[] = {P14_56267, t_56265, Value(0.32), Value(0.08)}; call(G.wheel2_1185, undefined, t122366, uint32_t(4)); });
return undefined;
}
// water 38498
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value K_56347 = c[0]; Value a2_56348 = c[1]; Value x_56349 = c[2]; Value y_56350 = c[3]; Value m3_56351 = c[4]; 
Value P14_56352 = ({ const Value t122522[] = {K_56347, a2_56348, x_56349, y_56350, m3_56351}; call(G.pen2_1184, undefined, t122522, uint32_t(5)); }); Value u_56353 = ({ const Value t122523[] = {Value((num(get(a2_56348, NM(122), SITE(83612))) / 0.5))}; call(G.clamp6_1166, undefined, t122523, uint32_t(1)); });
(void)({ const Value t122524 = get(K_56347, NM(128), SITE(83613)); invoke(t122524, NM(31), SITE(83614), nullptr, uint32_t(0)); });
(void)({ const Value t122525 = get(K_56347, NM(128), SITE(83615)); const Value t122527 = get(t122525, NM(45), SITE(83616)); const double t122528 = (num(t122527) * (1.0 - num(({ const Value t122529[] = {Value(((num(get(a2_56348, NM(122), SITE(83617))) - 0.4) / 0.4))}; call(G.clamp6_1166, undefined, t122529, uint32_t(1)); })))); set(t122525, NM(45), Value(t122528), SITE(83618)); t122528; });
{ double i_56354 = 0.0;
for (; (i_56354 < 12.0); (i_56354 = (i_56354 + 1.0))) {
(void)({ const Value t122531 = P14_56352; ({ const Value t122532[] = {Value((0.1 + (num(u_56353) * (1.4 + (Jmod(i_56354, 4.0) * 0.2))))), Value(({ double t122534 = ({ double t122533 = (1.0 + (0.5 * num(u_56353))); (t122533 - ((1.6 * num(u_56353)) * num(u_56353))); }); (t122534 + (Jmod(i_56354, 5.0) * 0.1)); })), Value(0.05), ({ const Value t122535 = K_56347; ({ const Value t122536[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t122535, NM(233), SITE(83619), t122536, uint32_t(2)); }); }), Value(false)}; invoke(t122531, NM(231), SITE(83620), t122532, uint32_t(5)); }); });
} }
(void)({ const Value t122537 = get(K_56347, NM(128), SITE(83621)); invoke(t122537, NM(38), SITE(83622), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 38645
Value w8826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56457 = c[0]; 
return ({ const Value t122794 = get(self, NM(183), SITE(83852)); ({ const Value t122795[] = {Value(function(w8827, "", 1, {K_56457}, 2))}; invoke(t122794, NM(16), SITE(83853), t122795, uint32_t(1)); }); });
}
// tint2 39681
Value w8845(const Call& c) { (void)c;     Value q2_56566 = c[0]; Value f3_56567 = c[1]; Value t123275 = c[2]; if (t123275.undef()) t123275 = Value(object()); Value o_56568 = t123275; 
Value n3_56569 = ({ const Value t123276 = get(o_56568, NM(315), SITE(84161)); !t123276.none() ? t123276 : Value(1.0); }); Value C5_56571 = ({ const Value t123277 = get(o_56568, NM(173), SITE(84162)); truthy(t123277) ? t123277 : get(q2_56566, NM(173), SITE(84163)); });
return made(SHAPE(1477), {f8846(get(C5_56571, NM(181), SITE(84164)), MISSING, f3_56567, n3_56569), f8846(get(C5_56571, NM(181), SITE(84165)), 0.74, f3_56567, n3_56569), f8846(get(C5_56571, NM(217), SITE(84166)), MISSING, f3_56567, n3_56569), f8846(get(C5_56571, NM(183), SITE(84167)), MISSING, f3_56567, n3_56569), f8846(get(C5_56571, NM(183), SITE(84168)), 0.74, f3_56567, n3_56569), f8846(get(C5_56571, NM(182), SITE(84169)), MISSING, f3_56567, n3_56569), f8846(({ const Value t123278 = get(q2_56566, NM(276), SITE(84170)); truthy(t123278) ? t123278 : get(C5_56571, NM(183), SITE(84171)); }), MISSING, f3_56567, n3_56569), f8846(({ const Value t123279 = get(q2_56566, NM(276), SITE(84172)); truthy(t123279) ? t123279 : get(C5_56571, NM(183), SITE(84173)); }), 0.74, f3_56567, n3_56569), get(o_56568, NM(48), SITE(84174))});
}
// herdsman 39931
Value w8874(const Call& c) { (void)c;     Value m3_56715 = c[0]; Value K_56716 = c[1]; 
return ({ Obj* t123587 = object(6); copyInto(t123587, ({ const Value t123588 = K_56716; ({ const Value t123589[] = {get(m3_56715, NM(91), SITE(84513))}; invoke(t123588, NM(353), SITE(84514), t123589, uint32_t(1)); }); })); t123587->put(NM(57), TX(934)); t123587->put(NM(143), Value(2.0)); t123587->put(NM(144), TX(1977)); t123587->put(NM(114), Value(1.0)); t123587->put(NM(111), (truthy(get(m3_56715, NM(101), SITE(84516))) ? Value(((num(get(m3_56715, NM(235), SITE(84515))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t123587}; });
}
// cloudy 41294
Value w8899(const Call& c) { (void)c;     Value x_56811 = c[0]; Value w_56812 = c[1]; Value h4_56813 = c[2]; Value r_56814 = c[3]; Value cols_56815 = c[4]; Value n3_56816 = c[5]; Value s2_56817 = c[6]; 
{ double i_56818 = 0.0;
for (; less(Value(i_56818), n3_56816, 0); (i_56818 = (i_56818 + 1.0))) {
{
double X_56819 = (num(call(r_56814, undefined, nullptr, uint32_t(0))) * num(w_56812)); double Y_56820 = (num(call(r_56814, undefined, nullptr, uint32_t(0))) * num(h4_56813)); double R3_56821 = (num(add(s2_56817, Value((num(call(r_56814, undefined, nullptr, uint32_t(0))) * num(s2_56817))))) * num(h4_56813)); Value g_56822 = ({ const Value t123749 = x_56811; ({ const Value t123750[] = {Value(X_56819), Value(Y_56820), Value(0.0), Value(X_56819), Value(Y_56820), Value(R3_56821)}; invoke(t123749, NM(42), SITE(84590), t123750, uint32_t(6)); }); }); Value c2_56823 = element(cols_56815, ({ double t123751 = i_56818; Jmod(t123751, num(lengthOf(cols_56815, SITE(84591)))); }));
(void)({ const Value t123752 = g_56822; ({ const Value t123753[] = {Value(0.0), add(c2_56823, TX(6840))}; invoke(t123752, NM(43), SITE(84592), t123753, uint32_t(2)); }); });
(void)({ const Value t123754 = g_56822; ({ const Value t123755[] = {Value(1.0), add(c2_56823, TX(2433))}; invoke(t123754, NM(43), SITE(84593), t123755, uint32_t(2)); }); });
(void)({ const Value t123756 = g_56822; set(x_56811, NM(25), t123756, SITE(84594)); t123756; });
(void)({ const Value t123757 = x_56811; ({ const Value t123758[] = {Value((X_56819 - R3_56821)), Value((Y_56820 - R3_56821)), Value((2.0 * R3_56821)), Value((2.0 * R3_56821))}; invoke(t123757, NM(44), SITE(84595), t123758, uint32_t(4)); }); });
}
} }
return undefined;
}
// other 41494
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value i_56950 = c[0]; Value t123995 = c[1]; if (t123995.undef()) t123995 = Value(0.0); Value id_56951 = t123995; Value t123996 = c[2]; if (t123996.undef()) t123996 = ({ const Value t123997[] = {i_56950}; call(G.worn_1266, undefined, t123997, uint32_t(1)); }); Value not_56952 = t123996; 
Value l_56953 = element(G.PAINTS_1255, i_56950); Value own8_56954 = ({ Value t123999; t123999 = ({ const Value t124000 = element(G.KNOWN2_1269, id_56951); if (t124000.none()) goto L123998; element(t124000, i_56950); }); L123998: t123999; });
if (!looseEqual(own8_56954, null)) {
return element(l_56953, own8_56954);
}
double n3_56955 = ({ double t124002 = std::fabs((({ double t124001 = (num(id_56951) * 7.0); (t124001 + (num(i_56950) * 3.0)); }) + 1.0)); Jmod(t124002, num(lengthOf(l_56953, SITE(84710)))); });
if (equal(element(l_56953, n3_56955), not_56952)) {
(void)(n3_56955 = ({ double t124003 = (n3_56955 + 1.0); Jmod(t124003, num(lengthOf(l_56953, SITE(84711)))); }));
}
return element(l_56953, n3_56955);
}
// function 44116
Value w8941(const Call& c) { (void)c;   const Value q2_57004 = c.fn->held_()[0];  Value b_57011 = c[0]; Value i_57012 = c[1]; 
return Value(({ const double t124179 = Jpow(({ double t124178 = ({ Value t124176 = get(b_57011, NM(7), SITE(84785)); (num(t124176) - num(get(element(q2_57004, i_57012), NM(7), SITE(84786)))); }); Jhypot(t124178, ({ Value t124177 = get(b_57011, NM(8), SITE(84787)); (num(t124177) - num(get(element(q2_57004, i_57012), NM(8), SITE(84788)))); })); }), 0.7); truthy(t124179) ? t124179 : 0.000001; }));
}
// panes2 44719
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value i_57108 = c[0]; 
return (truthy(get(element(G.D3_1291, i_57108), NM(266), SITE(84888))) ? made(SHAPE(1496), {get(f1613(i_57108), NM(266), SITE(84884)), Value(function(w8966, "one", 1, {i_57108}, 2)), ({ const Value t124319 = ({ const Value t124317 = Value(array()); ({ const Value t124318[] = {get(element(G.D3_1291, i_57108), NM(266), SITE(84885))}; invoke(t124317, NM(386), SITE(84886), t124318, uint32_t(1)); }); }); ({ const Value t124320[] = {Value(function(w8968, "", 1, {}, 2))}; invoke(t124319, NM(16), SITE(84887), t124320, uint32_t(1)); }); })}) : null);
}
// function 44742
Value w8982(const Call& c) { (void)c;     Value a2_57142 = c[0]; Value b2_57143 = c[1]; 
return add(a2_57142, element(b2_57143, 0.0));
}
// star 46115
Value w9025(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6151;
}
// function 47803
Value w9263(const Call& c) { (void)c;     const Value t126254 = listOf(c[0]); Value z_58316 = element(t126254, 0.0); Value gap3_58317 = element(t126254, 1.0); Value share6_58318 = element(t126254, 2.0); Value i_58319 = c[1]; 
return made(SHAPE(1531), {TX(6922), z_58316, gap3_58317, listed({Value((420.0 + (num(z_58316) * 0.12))), Value((900.0 + (num(z_58316) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_58318, Value(0.0), Value(0.74), Value(1.7), i_58319});
}
// constructor 48529
Value w9290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t126751 = c[0]; if (t126751.undef()) t126751 = Value(object()); const Value t126752 = t126751; needObject(t126752); Value world_58470 = get(t126752, NM(119), SITE(86020)); Value t126753 = get(t126752, NM(2879), SITE(86021)); if (t126753.undef()) t126753 = Value(0.0); Value choice_58471 = t126753; Value t126754 = get(t126752, NM(1267), SITE(86022)); if (t126754.undef()) t126754 = get(global(NM(14), SITE(86023)), NM(1268), SITE(86024)); Value rnd5_58472 = t126754; Value t126755 = get(t126752, NM(787), SITE(86025)); if (t126755.undef()) t126755 = null; Value live3_58473 = t126755; Value t126756 = get(t126752, NM(2880), SITE(86026)); if (t126756.undef()) t126756 = Value(true); Value instant_58474 = t126756; Value t126757 = get(t126752, NM(94), SITE(86027)); if (t126757.undef()) t126757 = null; Value own8_58475 = t126757; 
(void)({ const Value t126759 = ({ Obj* t126758 = object(2); copyInto(t126758, G.OWN4_1444); copyInto(t126758, own8_58475); Value{t126758}; }); set(self, NM(94), t126759, SITE(86028)); t126759; });
(void)({ const Value t126761 = ({ Obj* t126760 = object(1); copyInto(t126760, get(self, NM(94), SITE(86029))); Value{t126760}; }); set(self, NM(2871), t126761, SITE(86030)); t126761; });
(void)({ const Value t126762 = listed({Value(0.0), Value(0.0)}); set(self, NM(2881), t126762, SITE(86031)); t126762; });
(void)({ const Value t126763 = world_58470; set(self, NM(119), t126763, SITE(86032)); t126763; });
(void)({ const Value t126764 = get(world_58470, NM(78), SITE(86033)); set(self, NM(78), t126764, SITE(86034)); t126764; });
(void)({ const Value t126765 = get(world_58470, NM(106), SITE(86035)); set(self, NM(106), t126765, SITE(86036)); t126765; });
(void)({ const Value t126766 = rnd5_58472; set(self, NM(1267), t126766, SITE(86037)); t126766; });
{
Value q2_58476 = get(get(self, NM(78), SITE(86038)), NM(927), SITE(86039));
(void)({ const Value t126769 = (truthy(q2_58476) ? made(SHAPE(1542), {get(q2_58476, NM(64), SITE(86040)), get(q2_58476, NM(394), SITE(86041)), get(q2_58476, NM(1207), SITE(86042)), get(q2_58476, NM(899), SITE(86043))}) : ({ const Value t126768 = ({ Value t126767 = G.PLACES3_1450; element(t126767, get(get(self, NM(78), SITE(86044)), NM(49), SITE(86045))); }); truthy(t126768) ? t126768 : get(G.PLACES3_1450, NM(536), SITE(86046)); })); set(self, NM(927), t126769, SITE(86047)); t126769; });
}
(void)({ const Value t126770 = live3_58473; set(self, NM(787), t126770, SITE(86048)); t126770; });
(void)({ const bool t126771 = !!truthy(get(get(self, NM(78), SITE(86049)), NM(2883), SITE(86050))); set(self, NM(276), Value(t126771), SITE(86051)); t126771; });
(void)({ const Value t126772 = TX(3216); set(self, NM(937), t126772, SITE(86052)); t126772; });
(void)({ const Value t126773 = null; set(self, NM(1198), t126773, SITE(86053)); t126773; });
(void)({ const double t126774 = 1.0; set(self, NM(851), Value(t126774), SITE(86054)); t126774; });
(void)({ const double t126775 = 1.0; set(self, NM(168), Value(t126775), SITE(86055)); t126775; });
(void)({ const double t126776 = 0.0; set(self, NM(123), Value(t126776), SITE(86056)); t126776; });
(void)({ const double t126777 = 0.0; set(self, NM(494), Value(t126777), SITE(86057)); t126777; });
(void)({ const double t126778 = 0.0; set(self, NM(77), Value(t126778), SITE(86058)); t126778; });
(void)({ const double t126779 = 12.0; set(self, NM(122), Value(t126779), SITE(86059)); t126779; });
(void)({ const double t126780 = 0.0; set(self, NM(1134), Value(t126780), SITE(86060)); t126780; });
(void)({ const double t126781 = 0.0; set(self, NM(947), Value(t126781), SITE(86061)); t126781; });
(void)({ const double t126782 = 0.0; set(self, NM(236), Value(t126782), SITE(86062)); t126782; });
(void)({ const double t126783 = 0.0; set(self, NM(2751), Value(t126783), SITE(86063)); t126783; });
(void)({ const double t126784 = 0.0; set(self, NM(2884), Value(t126784), SITE(86064)); t126784; });
(void)({ const bool t126785 = true; set(self, NM(2885), Value(t126785), SITE(86065)); t126785; });
(void)({ const double t126786 = 0.0; set(self, NM(2886), Value(t126786), SITE(86066)); t126786; });
(void)({ const double t126787 = 0.0; set(self, NM(2887), Value(t126787), SITE(86067)); t126787; });
(void)({ const Value t126788 = null; set(self, NM(2888), t126788, SITE(86068)); t126788; });
(void)({ const double t126789 = 4.0; set(self, NM(2889), Value(t126789), SITE(86069)); t126789; });
(void)({ const double t126790 = 0.0; set(self, NM(480), Value(t126790), SITE(86070)); t126790; });
(void)({ const double t126791 = 100000.0; set(self, NM(874), Value(t126791), SITE(86071)); t126791; });
(void)({ const Value t126792 = Value(array()); set(self, NM(2890), t126792, SITE(86072)); t126792; });
(void)({ const Value t126793 = made(SHAPE(1543), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(364), t126793, SITE(86073)); t126793; });
(void)({ const Value t126794 = call(G.blank_1459, undefined, nullptr, uint32_t(0)); set(self, NM(1383), t126794, SITE(86074)); t126794; });
(void)({ const Value t126795 = call(G.blank_1459, undefined, nullptr, uint32_t(0)); set(self, NM(796), t126795, SITE(86075)); t126795; });
(void)({ const Value t126796 = construct(global(NM(396), SITE(86076)), nullptr, uint32_t(0)); set(self, NM(2892), t126796, SITE(86077)); t126796; });
(void)({ const Value t126797 = construct(global(NM(396), SITE(86078)), nullptr, uint32_t(0)); set(self, NM(2893), t126797, SITE(86079)); t126797; });
(void)({ const bool t126798 = true; set(self, NM(2894), Value(t126798), SITE(86080)); t126798; });
(void)({ const Value t126799 = self; set(world_58470, NM(410), t126799, SITE(86081)); t126799; });
if (!truthy(get(self, NM(276), SITE(86082)))) {
(void)({ const Value t126800 = Value(function(w9291, "", 3, {self}, 2)); set(world_58470, NM(490), t126800, SITE(86083)); t126800; });
}
(void)({ const Value t126801 = instant_58474; set(self, NM(1271), t126801, SITE(86084)); t126801; });
(void)({ const Value t126802 = self; ({ const Value t126803[] = {choice_58471, instant_58474}; invoke(t126802, NM(448), SITE(86085), t126803, uint32_t(2)); }); });
return self;
}
// function 51787
Value w9568(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60317 = c.fn->held_()[0]; const Value f3_60318 = c.fn->held_()[1]; const Value d_60319 = c.fn->held_()[2]; const Value w_60320 = c.fn->held_()[3];  Value p2_60332 = c[0]; 
return ({ const Value t131527[] = {p2_60332, s2_60317, f3_60318, d_60319, w_60320}; call(G.head2_1544, undefined, t131527, uint32_t(5)); });
}
// function 51870
Value w9586(const Call& c) { (void)c;   Box* s2_60371 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_60371->v = Value(Jmod((num(s2_60371->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 52106
Value w9623(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60470 = c.fn->held_()[0]; const Value t_60471 = c.fn->held_()[1]; const bool late3_60462 = truthy(c.fn->held_()[2]);  Value p3_60472 = c[0]; 
(void)({ const Value t131841 = p3_60472; ({ const Value t131842[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f9621(c2_60470, TX(7186), late3_60462), G.INK4_1558, Value(0.008)}; invoke(t131841, NM(221), SITE(89991), t131842, uint32_t(4)); }); });
(void)({ const Value t131843 = p3_60472; ({ const Value t131844[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f9621(TX(7187), TX(7188), late3_60462), G.INK4_1558, Value(0.008)}; invoke(t131843, NM(221), SITE(89992), t131844, uint32_t(4)); }); });
if (truthy(t_60471)) {
(void)({ const Value t131845 = p3_60472; ({ const Value t131846[] = {t_60471, Value(0.0), Value(0.1), Value(0.15), TX(7189)}; invoke(t131845, NM(122), SITE(89993), t131846, uint32_t(5)); }); });
}
return undefined;
}
// function 53592
Value w9698(const Call& c) { (void)c;     Value r_60857 = c[0]; 
return element(r_60857, 0.0);
}
// height 54526
Value w9746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61045 = c[0]; Value z_61046 = c[1]; Value k_61047 = c[2]; 
Value w_61048 = get(self, NM(4), SITE(90746)); Value B0_61049 = ({ const Value t132962 = w_61048; ({ const Value t132963[] = {X_61045}; invoke(t132962, NM(400), SITE(90747), t132963, uint32_t(1)); }); }); Value dp_61050 = ({ const Value t132968 = ({ const Value t132964 = get(get(w_61048, NM(78), SITE(90748)), NM(127), SITE(90749)); !truthy(t132964) ? t132964 : Value(less(element(B0_61049, 2.0), Value(0.0), 1)); }); !truthy(t132968) ? t132968 : Value(({ bool t132967 = !!truthy(get(({ Value t132965 = get(self, NM(372), SITE(90750)); element(t132965, element(B0_61049, 0.0)); }), NM(127), SITE(90751))); !(t132967 == !!truthy(get(({ Value t132966 = get(self, NM(372), SITE(90752)); element(t132966, element(B0_61049, 1.0)); }), NM(127), SITE(90753)))); })); }); const Value t132977 = listOf((truthy(({ const Value t132976 = ({ const Value t132972 = get(get(w_61048, NM(78), SITE(90757)), NM(127), SITE(90758)); !truthy(t132972) ? t132972 : Value(less(z_61046, Value(1500.0), 1)); }); !truthy(t132976) ? t132976 : get(({ Value t132975 = get(self, NM(372), SITE(90759)); element(t132975, get(({ const Value t132973 = w_61048; ({ const Value t132974[] = {X_61045}; invoke(t132973, NM(87), SITE(90760), t132974, uint32_t(1)); }); }), NM(89), SITE(90761))); }), NM(127), SITE(90762)); })) ? ({ const Value t132969 = self; ({ const Value t132970[] = {X_61045}; invoke(t132969, NM(976), SITE(90754), t132970, uint32_t(1)); }); }) : (truthy(dp_61050) ? (truthy(get(({ Value t132971 = get(self, NM(372), SITE(90755)); element(t132971, element(B0_61049, 0.0)); }), NM(127), SITE(90756))) ? listed({element(B0_61049, 1.0), element(B0_61049, 1.0), Value(0.0)}) : listed({element(B0_61049, 0.0), element(B0_61049, 0.0), Value(0.0)})) : B0_61049))); Value a2_61051 = element(t132977, 0.0); Value b_61052 = element(t132977, 1.0); Value t_61053 = element(t132977, 2.0); double r_61054 = Jmin((num(z_61046) * 0.5), 2600.0); Value base10_61055 = (less(z_61046, Value(100.0), 0) ? ({ const Value t132978 = w_61048; ({ const Value t132979[] = {X_61045}; invoke(t132978, NM(40), SITE(90763), t132979, uint32_t(1)); }); }) : Value((num(({ Value t132987 = ({ Value t132984 = ({ const Value t132980 = w_61048; ({ const Value t132981[] = {Value((num(X_61045) - r_61054))}; invoke(t132980, NM(40), SITE(90764), t132981, uint32_t(1)); }); }); add(t132984, ({ const Value t132982 = w_61048; ({ const Value t132983[] = {add(X_61045, Value(r_61054))}; invoke(t132982, NM(40), SITE(90765), t132983, uint32_t(1)); }); })); }); add(t132987, Value((2.0 * num(({ const Value t132985 = w_61048; ({ const Value t132986[] = {X_61045}; invoke(t132985, NM(40), SITE(90766), t132986, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_61056 = ({ const Value t132988 = self; ({ const Value t132989[] = {a2_61051, X_61045, z_61046, base10_61055, k_61047}; invoke(t132988, NM(850), SITE(90767), t132989, uint32_t(5)); }); });
if (less(t_61053, Value(0.002), 1)) {
(void)(h4_61056 = ({ const Value t132990[] = {h4_61056, ({ const Value t132991 = self; ({ const Value t132992[] = {b_61052, X_61045, z_61046, base10_61055, k_61047}; invoke(t132991, NM(850), SITE(90768), t132992, uint32_t(5)); }); }), t_61053}; call(G.mix3_221, undefined, t132990, uint32_t(3)); }));
}
Value A3_61057 = element(get(self, NM(372), SITE(90769)), a2_61051); Value B12_61058 = element(get(self, NM(372), SITE(90770)), b_61052); Value sea_61059 = ({ double t132993 = (truthy(get(A3_61057, NM(459), SITE(90771))) ? (1.0 - num(t_61053)) : 0.0); add(Value(t132993), (truthy(get(B12_61058, NM(459), SITE(90772))) ? t_61053 : Value(0.0))); });
double water5_61060 = 0.0;
Value rv_61061 = ({ const Value t132994 = get(A3_61057, NM(421), SITE(90773)); truthy(t132994) ? t132994 : get(B12_61058, NM(421), SITE(90774)); });
if ((less(z_61046, Value(2600.0), 0) && !truthy(get(get(w_61048, NM(78), SITE(90775)), NM(846), SITE(90776))))) {
{
Value road6_61062 = ({ const Value t132995 = w_61048; ({ const Value t132996[] = {X_61045}; invoke(t132995, NM(40), SITE(90777), t132996, uint32_t(1)); }); }); Value high4_61063 = (truthy(rv_61061) ? ({ const Value t132997[] = {Value((num(road6_61062) - num(({ const Value t132998 = get(rv_61061, NM(422), SITE(90778)); truthy(t132998) ? t132998 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_223, undefined, t132997, uint32_t(3)); }) : Value(1.0)); double tw_61064 = (num(({ const Value t132999[] = {({ double t133000 = (truthy(get(A3_61057, NM(99), SITE(90779))) ? (1.0 - num(t_61053)) : 0.0); add(Value(t133000), (truthy(get(B12_61058, NM(99), SITE(90780))) ? t_61053 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t132999, uint32_t(3)); })) * num(high4_61063));
if (((tw_61064 > 0.0) && ({ Value t133001 = h4_61056; less(t133001, Value((num(road6_61062) - 2.0)), 0); }))) {
(void)(h4_61056 = Value(({ Value t133004 = h4_61056; Jmax(num(t133004), num(({ const Value t133002[] = {h4_61056, Value(({ double t133003 = (num(road6_61062) - 2.0); (t133003 - (num(z_61046) * 0.035)); })), Value(tw_61064)}; call(G.mix3_221, undefined, t133002, uint32_t(3)); }))); })));
}
if (truthy(({ const Value t133009 = ({ const Value t133008 = ({ const Value t133007 = ({ const Value t133006 = ({ const Value t133005 = rv_61061; !truthy(t133005) ? t133005 : Value(less(high4_61063, Value(0.0), 1)); }); !truthy(t133006) ? t133006 : Value(!truthy(get(A3_61057, NM(417), SITE(90781)))); }); !truthy(t133007) ? t133007 : Value(!truthy(get(B12_61058, NM(417), SITE(90782)))); }); !truthy(t133008) ? t133008 : Value(!truthy(get(A3_61057, NM(2958), SITE(90783)))); }); !truthy(t133009) ? t133009 : Value(!truthy(get(B12_61058, NM(2958), SITE(90784)))); }))) {
(void)(h4_61056 = Value(({ Value t133011 = h4_61056; Jmax(num(t133011), num(({ const Value t133010[] = {h4_61056, Value((num(road6_61062) - (Jmax(0.0, (num(z_61046) - 44.0)) * 0.4))), high4_61063}; call(G.mix3_221, undefined, t133010, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_61061)) {
{
Value u_61065 = (truthy(get(A3_61057, NM(421), SITE(90786))) ? Value((truthy(get(B12_61058, NM(421), SITE(90785))) ? 1.0 : (1.0 - num(t_61053)))) : t_61053);
if (less(u_61065, Value(0.5), 0)) {
(void)(h4_61056 = ({ const Value t133012[] = {h4_61056, Value(({ Value t133015 = h4_61056; Jmax(num(t133015), ({ Value t133014 = add(get(rv_61061, NM(422), SITE(90787)), Value(3.0)); (num(t133014) - (9.0 * num(({ const Value t133013[] = {u_61065, Value(0.36), Value(0.5)}; call(G.ease_223, undefined, t133013, uint32_t(3)); })))); })); })), ({ const Value t133016[] = {u_61065, Value(0.1), Value(0.34)}; call(G.ease_223, undefined, t133016, uint32_t(3)); })}; call(G.mix3_221, undefined, t133012, uint32_t(3)); }));
}
double up6_61066 = ({ Value t133019 = add(get(rv_61061, NM(422), SITE(90788)), Value(0.5)); (num(t133019) - num(({ const Value t133017 = w_61048; ({ const Value t133018[] = {X_61045}; invoke(t133017, NM(40), SITE(90789), t133018, uint32_t(1)); }); }))); });
if ((up6_61066 > 0.0)) {
(void)(h4_61056 = ({ const Value t133020[] = {h4_61056, Value(({ Value t133024 = h4_61056; Jmin(num(t133024), num(({ Value t133023 = add(({ const Value t133021 = w_61048; ({ const Value t133022[] = {X_61045}; invoke(t133021, NM(40), SITE(90790), t133022, uint32_t(1)); }); }), Value(2.0)); add(t133023, Value((num(z_61046) * 0.025))); }))); })), ({ const Value t133025[] = {Value(up6_61066), Value(0.0), Value(5.0)}; call(G.ease_223, undefined, t133025, uint32_t(3)); })}; call(G.mix3_221, undefined, t133020, uint32_t(3)); }));
}
if (truthy(({ const Value t133026 = get(rv_61061, NM(422), SITE(90791)); !truthy(t133026) ? t133026 : Value((up6_61066 > (-7.0))); }))) {
(void)(h4_61056 = Value(({ Value t133033 = h4_61056; Jmax(num(t133033), num(({ const Value t133027[] = {h4_61056, Value(({ Value t133031 = add(get(rv_61061, NM(422), SITE(90792)), Value(0.8)); (num(t133031) - (1.6 * Jmax(0.0, ({ double t133030 = (((-up6_61066) - 0.5) - (num(z_61046) * 0.008)); (t133030 - (0.7 * num(({ const Value t133028[] = {get(w_61048, NM(106), SITE(90793)), Value(1710.0), Value(({ double t133029 = (num(X_61045) / 90.0); (t133029 + (num(z_61046) * 0.01)); }))}; call(G.noise_225, undefined, t133028, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t133032[] = {Value(up6_61066), Value(1.0), Value(6.0)}; call(G.ease_223, undefined, t133032, uint32_t(3)); }))))}; call(G.mix3_221, undefined, t133027, uint32_t(3)); }))); })));
}
return listed({h4_61056, Value((((({ Value t133034 = h4_61056; less(t133034, get(rv_61061, NM(422), SITE(90794)), 0); }) && less(u_61065, Value(0.36), 1)) && (up6_61066 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_61059, Value(0.02), 1)) {
{
Value cliff_61067 = ({ double t133035 = (truthy(get(A3_61057, NM(2959), SITE(90795))) ? (1.0 - num(t_61053)) : 0.0); add(Value(t133035), (truthy(get(B12_61058, NM(2959), SITE(90796))) ? t_61053 : Value(0.0))); }); Value shore5_61068 = (truthy(({ const Value t133039 = get(A3_61057, NM(63), SITE(90798)); truthy(t133039) ? t133039 : get(B12_61058, NM(63), SITE(90799)); })) ? Value(120.0) : ({ const Value t133036[] = {Value((110.0 + (90.0 * num(({ const Value t133037[] = {get(w_61048, NM(106), SITE(90797)), Value(620.0), Value((num(X_61045) / 900.0))}; call(G.noise_225, undefined, t133037, uint32_t(3)); }))))), Value(46.0), ({ const Value t133038[] = {cliff_61067, Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t133038, uint32_t(3)); })}; call(G.mix3_221, undefined, t133036, uint32_t(3)); }));
if (less(sea_61059, Value(0.5), 1)) {
(void)(water5_61060 = 1.0);
}
if (less(z_61046, Value((num(shore5_61068) - 20.0)), 1)) {
{
double cape2_61069 = ({ double t133042 = (num(({ const Value t133040[] = {get(w_61048, NM(106), SITE(90800)), add(k_61047, Value(200.0)), Value((num(X_61045) / ((num(z_61046) * 0.55) + 500.0)))}; call(G.noise_225, undefined, t133040, uint32_t(3)); })) - 0.28); (t133042 + (0.1 * num(({ const Value t133041[] = {get(w_61048, NM(106), SITE(90801)), add(k_61047, Value(240.0)), Value((num(X_61045) / ((num(z_61046) * 0.1) + 60.0)))}; call(G.noise_225, undefined, t133041, uint32_t(3)); })))); }); double H6_61070 = ((cape2_61069 > 0.0) ? ({ double t133047 = ({ double t133046 = ((1.0 - std::exp(((-cape2_61069) * 2.6))) * num(({ const Value t133043[] = {Value((truthy(({ const Value t133044 = get(A3_61057, NM(63), SITE(90802)); truthy(t133044) ? t133044 : get(B12_61058, NM(63), SITE(90803)); })) ? (3.0 + (num(z_61046) * 0.0022)) : (22.0 + (num(z_61046) * 0.035)))), Value((60.0 + (num(z_61046) * 0.085))), ({ const Value t133045[] = {cliff_61067, Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t133045, uint32_t(3)); })}; call(G.mix3_221, undefined, t133043, uint32_t(3)); }))); (t133046 * (less(z_61046, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t133047 * (less(z_61046, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_61056 = ({ const Value t133048[] = {h4_61056, Value(H6_61070), Value(({ Value t133051 = ({ const Value t133049[] = {sea_61059, Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t133049, uint32_t(3)); }); (num(t133051) * num(({ const Value t133050[] = {Value((num(z_61046) - num(shore5_61068))), Value((-20.0)), Value(6.0)}; call(G.ease_223, undefined, t133050, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t133048, uint32_t(3)); }));
}
}
if (truthy(({ const bool t133053 = less(z_61046, Value(200.0), 0); !t133053 ? Value(t133053) : ({ const Value t133052 = get(A3_61057, NM(63), SITE(90804)); truthy(t133052) ? t133052 : get(B12_61058, NM(63), SITE(90805)); }); }))) {
{
double D9_61071 = ({ Value t133057 = ({ const Value t133054 = self; ({ const Value t133055[] = {X_61045}; invoke(t133054, NM(63), SITE(90806), t133055, uint32_t(1)); }); }); (num(t133057) * num(({ const Value t133056[] = {sea_61059, Value(0.7), Value(1.0)}; call(G.ease_223, undefined, t133056, uint32_t(3)); }))); });
if (less(z_61046, Value(120.0), 1)) {
{
(void)(h4_61056 = ({ const Value t133058[] = {h4_61056, ({ Value t133061 = ({ const Value t133059 = get(A3_61057, NM(63), SITE(90807)); truthy(t133059) ? t133059 : get(B12_61058, NM(63), SITE(90808)); }); add(t133061, Value((0.25 * num(({ const Value t133060[] = {get(w_61048, NM(106), SITE(90809)), Value(626.0), Value((num(X_61045) / 160.0))}; call(G.noise_225, undefined, t133060, uint32_t(3)); }))))); }), Value(D9_61071)}; call(G.mix3_221, undefined, t133058, uint32_t(3)); }));
if ((D9_61071 > 0.3)) {
(void)(water5_61060 = 0.0);
}
}
} else {
(void)(h4_61056 = ({ const Value t133062[] = {h4_61056, Value(({ Value t133066 = h4_61056; Jmin(num(t133066), num(({ Value t133065 = ({ const Value t133063[] = {Value(Jmax(2.4, (num(base10_61055) - 3.3))), Value(2.6), Value(D9_61071)}; call(G.mix3_221, undefined, t133063, uint32_t(3)); }); add(t133065, Value((0.5 * num(({ const Value t133064[] = {get(w_61048, NM(106), SITE(90810)), Value(627.0), add(Value((num(X_61045) / 60.0)), k_61047)}; call(G.noise_225, undefined, t133064, uint32_t(3)); }))))); }))); })), Value(({ Value t133069 = ({ const Value t133067[] = {sea_61059, Value(0.7), Value(1.0)}; call(G.ease_223, undefined, t133067, uint32_t(3)); }); (num(t133069) * num(({ const Value t133068[] = {z_61046, Value(56.0), Value(90.0)}; call(G.ease_223, undefined, t133068, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t133062, uint32_t(3)); }));
}
}
}
if ((less(h4_61056, Value(0.0), 0) && less(z_61046, Value((num(shore5_61068) - 20.0)), 1))) {
(void)(water5_61060 = 1.0);
}
}
} else {
(void)(h4_61056 = ({ const Value t133070 = get(self, NM(334), SITE(90811)); ({ const Value t133071[] = {X_61045, z_61046, Value(Jmax(num(h4_61056), 1.0))}; invoke(t133070, NM(364), SITE(90812), t133071, uint32_t(3)); }); }));
}
return listed({Value(({ Value t133076 = ({ const Value t133072 = self; ({ const Value t133073[] = {X_61045, z_61046, h4_61056}; invoke(t133072, NM(342), SITE(90813), t133073, uint32_t(3)); }); }); (num(t133076) - num(({ const Value t133074 = self; ({ const Value t133075[] = {X_61045, z_61046}; invoke(t133074, NM(306), SITE(90814), t133075, uint32_t(2)); }); }))); })), Value(water5_61060)});
}
// arm3 54798
Value f9773(double x_61253, double y_61254, double a2_61255, double len2_61256, double deep4_61257, Value l_61249, Value wide4_61248, Value s2_61247, Box* n3_61250) { Globals& G = *now_; 
double x12_61258 = (x_61253 + (std::sin(a2_61255) * len2_61256)); double y12_61259 = (y_61254 + (std::cos(a2_61255) * len2_61256));
(void)({ const Value t133345 = l_61249; ({ const Value t133346[] = {listed({Value(x_61253), Value(y_61254), Value(x12_61258), Value(y12_61259), Value(deep4_61257)})}; invoke(t133345, NM(2), SITE(90982), t133346, uint32_t(1)); }); });
if (!truthy(deep4_61257)) {
return undefined;
}
double k_61260 = ((deep4_61257 > 2.0) ? 3.0 : 2.0);
{ double i_61261 = 0.0;
for (; (i_61261 < k_61260); (i_61261 = (i_61261 + 1.0))) {
(void)({ double t133353 = ({ double t133351 = ((a2_61255 * 0.8) + ({ double t133349 = ((i_61261 - ((k_61260 - 1.0) / 2.0)) * num(wide4_61248)); (t133349 * (1.1 + (0.5 * num(({ const Value t133348[] = {s2_61247, (n3_61250->v = Value((num(n3_61250->v) + 1.0)))}; call(G.hash_224, undefined, t133348, uint32_t(2)); }))))); })); (t133351 + ((num(({ const Value t133350[] = {s2_61247, (n3_61250->v = Value((num(n3_61250->v) + 1.0)))}; call(G.hash_224, undefined, t133350, uint32_t(2)); })) - 0.5) * 0.2)); }); f9773(x12_61258, y12_61259, t133353, (len2_61256 * (0.62 + (0.2 * num(({ const Value t133352[] = {s2_61247, (n3_61250->v = Value((num(n3_61250->v) + 1.0)))}; call(G.hash_224, undefined, t133352, uint32_t(2)); }))))), (deep4_61257 - 1.0), l_61249, wide4_61248, s2_61247, n3_61250); });
} }
return undefined;
}
// turning 54809
Value w9776(const Call& c) { (void)c;     Value l_61264 = c[0]; 
return ({ const Value t133354 = l_61264; ({ const Value t133355[] = {Value(function(w9777, "", 3, {l_61264}, 2)), Value(0.0)}; invoke(t133354, NM(498), SITE(90983), t133355, uint32_t(2)); }); });
}
// function 59719
Value w9840(const Call& c) { Globals& G = *now_; (void)c;   const Value d_61684 = c.fn->held_()[0]; const Value i_61669 = c.fn->held_()[1]; const double deep4_61689 = num(c.fn->held_()[2]); const double h4_61678 = num(c.fn->held_()[3]);  const Value t134544 = listOf(c[0]); Value x_61701 = element(t134544, 0.0); Value y_61702 = element(t134544, 1.0); Value e_61703 = c[1]; 
return listed({add(x_61701, Value(({ double t134546 = (num(d_61684) * 4.0); (t134546 * (num(({ const Value t134545[] = {get(i_61669, NM(106), SITE(91648)), e_61703, add(d_61684, Value(11.0))}; call(G.hash_224, undefined, t134545, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_61702) - ((deep4_61689 * (0.25 + (0.9 * num(({ const Value t134547[] = {get(i_61669, NM(106), SITE(91649)), e_61703, add(d_61684, Value(12.0))}; call(G.hash_224, undefined, t134547, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_61702))) / h4_61678)))), Jmin(num(y_61702), (-20.0))))});
}
// species 61832
Value w10068(const Call& c) { (void)c;     Value r_62774 = c[0]; Value d_62775 = c[1]; Value H6_62776 = c[2]; 
return (less(r_62774, Value(0.55), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62774, Value(0.74), 0) ? listed({TX(105), Value(7.0), Value(15.0)}) : (less(r_62774, Value(0.88), 0) ? listed({TX(7348), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// function 61889
Value w10070(const Call& c) { (void)c;   const Value h4_62778 = c.fn->held_()[0];  Value s2_62780 = c[0]; 
Value l_62781 = Value(array()); double n3_62782 = 9.0;
{ double e_62783 = 0.0;
for (; (e_62783 <= n3_62782); (e_62783 = (e_62783 + 1.0))) {
(void)({ const Value t136940 = l_62781; ({ const Value t136941[] = {listed({Value((-(0.03 + ({ double t136943 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62783) / n3_62782))))); (t136943 * (0.85 + (0.3 * num(({ const Value t136942[] = {s2_62780, Value(e_62783)}; call(h4_62778, undefined, t136942, uint32_t(2)); }))))); })))), Value(((e_62783 / n3_62782) * 0.96))})}; invoke(t136940, NM(2), SITE(93176), t136941, uint32_t(1)); }); });
} }
(void)({ const Value t136944 = l_62781; ({ const Value t136945[] = {listed({Value(0.0), Value(1.0)})}; invoke(t136944, NM(2), SITE(93177), t136945, uint32_t(1)); }); });
{ double e_62784 = n3_62782;
for (; (e_62784 >= 0.0); (e_62784 = (e_62784 - 1.0))) {
(void)({ const Value t136947 = l_62781; ({ const Value t136948[] = {listed({Value((0.03 + ({ double t136950 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62784) / n3_62782))))); (t136950 * (0.85 + (0.3 * num(({ const Value t136949[] = {s2_62780, Value(e_62784), Value(1.0)}; call(h4_62778, undefined, t136949, uint32_t(3)); }))))); }))), Value(((e_62784 / n3_62782) * 0.96))})}; invoke(t136947, NM(2), SITE(93178), t136948, uint32_t(1)); }); });
} }
(void)({ const Value t136953 = ({ const Value t136951 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t136952[] = {Value(function(w10071, "", 1, {h4_62778, s2_62780}, 2))}; invoke(t136951, NM(16), SITE(93179), t136952, uint32_t(1)); }); }); set(l_62781, NM(243), t136953, SITE(93180)); t136953; });
return l_62781;
}
// straight 63244
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K_63392 = c[0]; Value q2_63393 = c[1]; Value T4_63394 = c[2]; 
return ({ const Value t138802[] = {K_63392, get(T4_63394, NM(7), SITE(94286)), get(T4_63394, NM(8), SITE(94287)), get(T4_63394, NM(235), SITE(94288)), get(T4_63394, NM(239), SITE(94289))}; call(G.pen4_1889, undefined, t138802, uint32_t(5)); });
}
// oldlodge 66601
Value w10463(const Call& c) { Globals& G = *now_; (void)c;     Value K_64759 = c[0]; Value i_64760 = c[1]; Value T4_64761 = c[2]; 
Value o_64762 = ({ const Value t141982[] = {K_64759, i_64760, T4_64761, Value(18.0)}; call(G.across_1766, undefined, t141982, uint32_t(4)); });
if (!truthy(o_64762)) {
return undefined;
}
Value P14_64763 = ({ const Value t141983[] = {K_64759, get(o_64762, NM(828), SITE(96252)), made(SHAPE(1270), {Value(Jmax(1.0, (0.9 / num(get(get(o_64762, NM(828), SITE(96253)), NM(235), SITE(96254)))))), Value((less(({ const Value t141984 = T4_64761; ({ const Value t141985[] = {Value(1.0)}; invoke(t141984, NM(126), SITE(96255), t141985, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141983, uint32_t(3)); }); Value wood4_64764 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t141986(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t141986.next();) { const Value t141987 = listOf(t141986.now()); Value a2_64765 = element(t141987, 0.0); Value w_64766 = element(t141987, 1.0); Value h4_64767 = element(t141987, 2.0);
{
(void)({ const Value t141988 = P14_64763; ({ const Value t141989[] = {a2_64765, Value((-1.0)), w_64766, h4_64767, Value(8.0), wood4_64764, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t141988, NM(151), SITE(96256), t141989, uint32_t(9)); }); });
(void)({ const Value t141990 = P14_64763; ({ const Value t141991[] = {add(a2_64765, Value(2.0)), Value(1.4), Value(double(i32((num(w_64766) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_64760, NM(106), SITE(96257)), a2_64765)}; invoke(t141990, NM(254), SITE(96258), t141991, uint32_t(9)); }); });
}
}
for (Walk t141992(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t141992.next();) { Value a2_64768 = t141992.now();
{
(void)({ const Value t141993 = P14_64763; ({ const Value t141994[] = {a2_64768, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t141993, NM(82), SITE(96259), t141994, uint32_t(5)); }); });
if (less(get(get(K_64759, NM(120), SITE(96260)), NM(104), SITE(96261)), Value(8.0), 0)) {
(void)({ const Value t141995 = P14_64763; ({ const Value t141996[] = {add(a2_64768, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t141995, NM(260), SITE(96262), t141996, uint32_t(7)); }); });
}
}
}
(void)({ const Value t141997 = P14_64763; ({ const Value t141998[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t141997, NM(82), SITE(96263), t141998, uint32_t(5)); }); });
{ double e_64769 = 0.0;
for (; (e_64769 < 9.0); (e_64769 = (e_64769 + 1.0))) {
(void)({ const Value t142000 = P14_64763; ({ const Value t142001[] = {Value(((-66.0) + (e_64769 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t142002[] = {get(i_64760, NM(106), SITE(96264)), Value(e_64769)}; call(G.hash_224, undefined, t142002, uint32_t(2)); }))))), TX(105), Value(e_64769)}; invoke(t142000, NM(261), SITE(96265), t142001, uint32_t(5)); }); });
} }
(void)({ const Value t142003 = P14_64763; ({ const Value t142004[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142003, NM(82), SITE(96266), t142004, uint32_t(5)); }); });
(void)({ const Value t142005[] = {K_64759, P14_64763, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_403, undefined, t142005, uint32_t(6)); });
return undefined;
}
// haulroad 66886
Value w10491(const Call& c) { Globals& G = *now_; (void)c;     Value K_64943 = c[0]; Value i_64944 = c[1]; Value T4_64945 = c[2]; 
Value P14_64946 = ({ const Value t142471[] = {K_64943, T4_64945, made(SHAPE(183), {Value((less(({ const Value t142472 = T4_64945; ({ const Value t142473[] = {Value(1.0)}; invoke(t142472, NM(126), SITE(96518), t142473, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142471, uint32_t(3)); });
(void)({ const Value t142474 = P14_64946; ({ const Value t142475[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142476 = K_64943; ({ const Value t142477[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t142476, NM(281), SITE(96519), t142477, uint32_t(2)); }); })}; invoke(t142474, NM(245), SITE(96520), t142475, uint32_t(2)); }); });
(void)({ const Value t142478 = P14_64946; ({ const Value t142479[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t142480 = K_64943; ({ const Value t142481[] = {({ const Value t142482 = get(K_64943, NM(171), SITE(96521)); ({ const Value t142483[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t142482, NM(267), SITE(96522), t142483, uint32_t(1)); }); }), Value(0.6)}; invoke(t142480, NM(233), SITE(96523), t142481, uint32_t(2)); }); }), Value(1.0)}; invoke(t142478, NM(246), SITE(96524), t142479, uint32_t(3)); }); });
{ double e_64947 = 0.0;
for (; (e_64947 < 2.0); (e_64947 = (e_64947 + 1.0))) {
{
double d_64948 = (truthy(e_64947) ? (-1.0) : 1.0); Value x_64949 = ({ const Value t142485[] = {K_64943, Value(250.0), Value(6.0), ({ const Value t142486 = T4_64945; ({ const Value t142487[] = {Value((3.0 + e_64947))}; invoke(t142486, NM(126), SITE(96525), t142487, uint32_t(1)); }); }), Value(d_64948)}; call(G.run_398, undefined, t142485, uint32_t(5)); });
if ((std::fabs(num(x_64949)) > 82.0)) {
continue;
}
double al_64950 = (1.0 - num(({ const Value t142488[] = {Value(std::fabs(num(x_64949))), Value(66.0), Value(82.0)}; call(G.ease_223, undefined, t142488, uint32_t(3)); })));
(void)({ const Value t142489 = get(K_64943, NM(128), SITE(96526)); const Value t142491 = get(t142489, NM(45), SITE(96527)); const double t142492 = (num(t142491) * al_64950); set(t142489, NM(45), Value(t142492), SITE(96528)); t142492; });
(void)({ double t142493 = (4.6 + (num(x_64949) * 0.012)); f2552(P14_64946, x_64949, t142493, d_64948, !truthy(e_64947)); });
(void)({ const Value t142494 = get(K_64943, NM(128), SITE(96529)); const Value t142496 = get(t142494, NM(45), SITE(96530)); const double t142497 = (num(t142496) / ({ const double t142498 = al_64950; truthy(t142498) ? t142498 : 1.0; })); set(t142494, NM(45), Value(t142497), SITE(96531)); t142497; });
}
} }
(void)({ const Value t142499 = P14_64946; ({ const Value t142500[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t142499, NM(82), SITE(96532), t142500, uint32_t(5)); }); });
(void)({ const Value t142501 = P14_64946; ({ const Value t142502[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t142501, NM(257), SITE(96533), t142502, uint32_t(4)); }); });
return undefined;
}
// function 67218
Value w10531(const Call& c) { (void)c;   const Value q2_65170 = c.fn->held_()[0]; const Value K_65169 = c.fn->held_()[1];  Value X_65177 = c[0]; 
return (less(get(q2_65170, NM(108), SITE(96924)), Value(52.0), 0) ? ({ const Value t143094 = get(K_65169, NM(119), SITE(96919)); ({ const Value t143095[] = {X_65177}; invoke(t143094, NM(40), SITE(96920), t143095, uint32_t(1)); }); }) : ({ const Value t143096 = get(K_65169, NM(78), SITE(96921)); ({ const Value t143097[] = {X_65177, get(q2_65170, NM(108), SITE(96922))}; invoke(t143096, NM(53), SITE(96923), t143097, uint32_t(2)); }); }));
}
// umbrella3 67225
Value w10533(const Call& c) { (void)c;     Value P14_65186 = c[0]; Value a2_65187 = c[1]; Value h4_65188 = c[2]; Value w_65189 = c[3]; Value q2_65190 = c[4]; 
(void)({ const Value t143104 = P14_65186; ({ const Value t143105[] = {listed({listed({listed({a2_65187, Value(0.0)}), listed({a2_65187, h4_65188})})}), get(P14_65186, NM(239), SITE(96930)), Value(1.0)}; invoke(t143104, NM(246), SITE(96931), t143105, uint32_t(3)); }); });
(void)({ const Value t143106 = P14_65186; ({ const Value t143107[] = {listed({listed({Value((num(a2_65187) - num(w_65189))), Value((num(h4_65188) - 0.5))}), listed({Value((num(a2_65187) - (num(w_65189) * 0.5))), Value((num(h4_65188) - 0.05))}), listed({a2_65187, add(h4_65188, Value(0.15))}), listed({add(a2_65187, Value((num(w_65189) * 0.5))), Value((num(h4_65188) - 0.05))}), listed({add(a2_65187, w_65189), Value((num(h4_65188) - 0.5))})}), q2_65190}; invoke(t143106, NM(245), SITE(96932), t143107, uint32_t(2)); }); });
return undefined;
}
// protea 69920
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66647 = c[0]; 
Value L3_66648 = Value(array()); Value W8_66649 = Value(array());
{ double i_66650 = 0.0;
for (; (i_66650 < 6.0); (i_66650 = (i_66650 + 1.0))) {
{
double a2_66651 = ((-1.0) + ((2.0 * i_66650) / 5.0)); double x_66652 = (std::sin(a2_66651) * 0.5); double y_66653 = (0.4 + ((std::cos(a2_66651) * 0.34) * (0.8 + (0.4 * num(({ const Value t146462[] = {s2_66647, Value(i_66650)}; call(G.hash_224, undefined, t146462, uint32_t(2)); }))))));
(void)({ const Value t146463 = L3_66648; ({ const Value t146464[] = {({ const Value t146465[] = {Value(({ double t146466 = (num(s2_66647) * 5.0); (t146466 + i_66650); })), Value(x_66652), Value(y_66653), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2117, undefined, t146465, uint32_t(7)); })}; invoke(t146463, NM(2), SITE(98908), t146464, uint32_t(1)); }); });
if (less(({ const Value t146467[] = {s2_66647, Value(i_66650), Value(7.0)}; call(G.hash_224, undefined, t146467, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t146468 = W8_66649; ({ const Value t146469[] = {listed({listed({Value((x_66652 - 0.05)), Value((y_66653 + 0.14))}), listed({Value((x_66652 - 0.07)), Value((y_66653 + 0.25))}), listed({Value(x_66652), Value((y_66653 + 0.3))}), listed({Value((x_66652 + 0.07)), Value((y_66653 + 0.25))}), listed({Value((x_66652 + 0.05)), Value((y_66653 + 0.14))})})}; invoke(t146468, NM(2), SITE(98909), t146469, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146470[] = {L3_66648, W8_66649}; call(G.many2_2115, undefined, t146470, uint32_t(2)); });
}
// lala 69933
Value w10804(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146487[] = {Value(6.0), G.palm2_2128}; call(G.set5_2114, undefined, t146487, uint32_t(2)); });
}
// goats 70158
Value w10826(const Call& c) { (void)c;     Value c2_66723 = c[0]; Value a2_66724 = c[1]; Value b_66725 = c[2]; Value y_66726 = c[3]; 
{ double i_66727 = 0.0;
for (; (i_66727 < 4.0); (i_66727 = (i_66727 + 1.0))) {
{
Value x_66728 = ({ Value t146593 = add(a2_66724, Value(0.25)); add(t146593, Value((({ double t146592 = ((num(b_66725) - num(a2_66724)) - 0.5); (t146592 * i_66727); }) / 3.0))); }); double d_66729 = (truthy(double(i32(i_66727) & i32(1.0))) ? (-1.0) : 1.0); Value h4_66730 = ({ Value t146594 = add(y_66726, Value(0.3)); add(t146594, Value((0.06 * Jmod(i_66727, 3.0)))); });
(void)({ const Value t146595 = c2_66723; ({ const Value t146596[] = {Value((num(x_66728) - (0.2 * d_66729))), y_66726}; invoke(t146595, NM(166), SITE(98956), t146596, uint32_t(2)); }); });
(void)({ const Value t146597 = c2_66723; ({ const Value t146598[] = {Value((num(x_66728) - (0.2 * d_66729))), Value((num(h4_66730) - 0.06))}; invoke(t146597, NM(165), SITE(98957), t146598, uint32_t(2)); }); });
(void)({ const Value t146599 = c2_66723; ({ const Value t146600[] = {add(x_66728, Value((0.1 * d_66729))), h4_66730}; invoke(t146599, NM(165), SITE(98958), t146600, uint32_t(2)); }); });
(void)({ const Value t146601 = c2_66723; ({ const Value t146602[] = {add(x_66728, Value((0.16 * d_66729))), add(h4_66730, Value(0.22))}; invoke(t146601, NM(165), SITE(98959), t146602, uint32_t(2)); }); });
(void)({ const Value t146603 = c2_66723; ({ const Value t146604[] = {add(x_66728, Value((0.1 * d_66729))), add(h4_66730, Value(0.42))}; invoke(t146603, NM(165), SITE(98960), t146604, uint32_t(2)); }); });
(void)({ const Value t146605 = c2_66723; ({ const Value t146606[] = {add(x_66728, Value((0.2 * d_66729))), add(h4_66730, Value(0.26))}; invoke(t146605, NM(165), SITE(98961), t146606, uint32_t(2)); }); });
(void)({ const Value t146607 = c2_66723; ({ const Value t146608[] = {add(x_66728, Value((0.38 * d_66729))), add(h4_66730, Value(0.14))}; invoke(t146607, NM(165), SITE(98962), t146608, uint32_t(2)); }); });
(void)({ const Value t146609 = c2_66723; ({ const Value t146610[] = {add(x_66728, Value((0.36 * d_66729))), add(h4_66730, Value(0.06))}; invoke(t146609, NM(165), SITE(98963), t146610, uint32_t(2)); }); });
(void)({ const Value t146611 = c2_66723; ({ const Value t146612[] = {add(x_66728, Value((0.24 * d_66729))), add(h4_66730, Value(0.06))}; invoke(t146611, NM(165), SITE(98964), t146612, uint32_t(2)); }); });
(void)({ const Value t146613 = c2_66723; ({ const Value t146614[] = {add(x_66728, Value((0.2 * d_66729))), y_66726}; invoke(t146613, NM(165), SITE(98965), t146614, uint32_t(2)); }); });
(void)({ const Value t146615 = c2_66723; invoke(t146615, NM(164), SITE(98966), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// bakkie 70621
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value K_67111 = c[0]; Value q2_67112 = c[1]; Value T4_67113 = c[2]; 
(void)({ const Value t147465[] = {K_67111, q2_67112, made(SHAPE(1739), {TX(1287), get(q2_67112, NM(77), SITE(99490)), Value((less(({ const Value t147466 = T4_67113; ({ const Value t147467[] = {Value(1.0)}; invoke(t147466, NM(126), SITE(99491), t147467, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t147470 = listed({TX(362), TX(7966), TX(7967)}); element(t147470, double(i32((num(({ const Value t147468 = T4_67113; ({ const Value t147469[] = {Value(2.0)}; invoke(t147468, NM(126), SITE(99492), t147469, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t147473 = listed({TX(7338), TX(7968), TX(3640)}); element(t147473, double(i32((num(({ const Value t147471 = T4_67113; ({ const Value t147472[] = {Value(3.0)}; invoke(t147471, NM(126), SITE(99493), t147472, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2172, undefined, t147465, uint32_t(3)); });
(void)({ const Value t147474 = K_67111; ({ const Value t147475[] = {add(get(q2_67112, NM(77), SITE(99494)), Value(3.4)), get(q2_67112, NM(108), SITE(99495)), ({ Obj* t147476 = object(3); copyInto(t147476, ({ const Value t147477 = K_67111; ({ const Value t147478[] = {get(q2_67112, NM(110), SITE(99496))}; invoke(t147477, NM(353), SITE(99497), t147478, uint32_t(1)); }); })); t147476->put(NM(143), Value(2.0)); t147476->put(NM(144), TX(7969)); Value{t147476}; })}; invoke(t147474, NM(125), SITE(99498), t147475, uint32_t(3)); }); });
return undefined;
}
// at5 70846
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value K_67238 = c[0]; Value i_67239 = c[1]; Value T4_67240 = c[2]; Value t147880 = c[3]; if (t147880.undef()) t147880 = Value(0.0); Value a2_67241 = t147880; 
Value P14_67242 = ({ const Value t147881[] = {K_67238, add(get(i_67239, NM(77), SITE(99749)), a2_67241), get(i_67239, NM(108), SITE(99750)), get(T4_67240, NM(48), SITE(99751))}; call(G.spot_2152, undefined, t147881, uint32_t(4)); });
(void)({ const double t147882 = 0.9; set(get(K_67238, NM(128), SITE(99752)), NM(162), Value(t147882), SITE(99753)); t147882; });
(void)({ Value t147884 = get(K_67238, NM(128), SITE(99755)); ({ const Value t147883 = get(T4_67240, NM(48), SITE(99754)); set(t147884, NM(158), t147883, SITE(99756)); t147883; }); });
return P14_67242;
}
// mats 72597
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68072 = c[0]; 
const Value t150456 = S37_68072; needObject(t150456); Value P14_68073 = get(t150456, NM(630), SITE(101461)); Value mat5_68074 = get(t150456, NM(240), SITE(101462));
{ double e_68075 = 0.0;
for (; (e_68075 < 5.0); (e_68075 = (e_68075 + 1.0))) {
{
double x_68076 = ((-1.8) + (e_68075 * 0.5)); double h4_68077 = (1.5 + (0.3 * num(({ const Value t150458 = S37_68072; ({ const Value t150459[] = {Value((10.0 + e_68075))}; invoke(t150458, NM(126), SITE(101463), t150459, uint32_t(1)); }); }))));
(void)({ const Value t150460 = P14_68073; ({ const Value t150461[] = {listed({listed({Value((x_68076 - 0.17)), Value(0.0)}), listed({Value((x_68076 - 0.13)), Value(h4_68077)}), listed({Value((x_68076 + 0.15)), Value(h4_68077)}), listed({Value((x_68076 + 0.19)), Value(0.0)})}), ({ const Value t150462[] = {({ Value t150464 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t150464, Jmod(num(({ double t150463 = e_68075; add(Value(t150463), get(S37_68072, NM(110), SITE(101464))); })), 4.0)); })}; call(mat5_68074, undefined, t150462, uint32_t(1)); })}; invoke(t150460, NM(245), SITE(101465), t150461, uint32_t(2)); }); });
}
} }
(void)({ const Value t150465 = S37_68072; ({ const Value t150466[] = {Value(function(w11115, "", 0, {P14_68073, mat5_68074, S37_68072}, 2))}; invoke(t150465, NM(1032), SITE(101466), t150466, uint32_t(1)); }); });
(void)({ const Value t150467[] = {S37_68072, Value(0.4)}; call(G.seller_2215, undefined, t150467, uint32_t(2)); });
(void)({ const Value t150468[] = {S37_68072, listed({Value(3.0)})}; call(G.buyers_2216, undefined, t150468, uint32_t(2)); });
return undefined;
}
// tw 74013
Value f11213(double a2_68616, double w_68617, double h4_68618, double u_68619, Value r_68608, Value P14_68610, Value st4_68611, Value K_68605, Value T4_68607) { Globals& G = *now_; 
Value l_68620 = listed({listed({Value((a2_68616 - w_68617)), Value(0.0)})}); double n3_68621 = 6.0;
{ double e_68623 = 0.0;
for (; (e_68623 <= n3_68621); (e_68623 = (e_68623 + 1.0))) {
{
double v_68624 = (e_68623 / n3_68621); double x_68625 = ((w_68617 * Jpow((1.0 - v_68624), 0.55)) * (1.0 - (0.06 * num(({ const Value t151767[] = {Value((u_68619 + e_68623))}; call(r_68608, undefined, t151767, uint32_t(1)); })))));
(void)({ const Value t151768 = l_68620; ({ const Value t151769[] = {listed({Value(((a2_68616 - x_68625) - 0.25)), Value(((h4_68618 * (0.3 + (0.7 * v_68624))) - 0.5))}), listed({Value((a2_68616 - x_68625)), Value((h4_68618 * (0.3 + (0.7 * v_68624))))})}; invoke(t151768, NM(2), SITE(102245), t151769, uint32_t(2)); }); });
}
} }
{ double e_68626 = n3_68621;
for (; (e_68626 >= 0.0); (e_68626 = (e_68626 - 1.0))) {
{
double v_68627 = (e_68626 / n3_68621); double x_68628 = ((w_68617 * Jpow((1.0 - v_68627), 0.55)) * (1.0 - (0.06 * num(({ const Value t151771[] = {Value(((u_68619 + 9.0) + e_68626))}; call(r_68608, undefined, t151771, uint32_t(1)); })))));
(void)({ const Value t151772 = l_68620; ({ const Value t151773[] = {listed({Value((a2_68616 + x_68628)), Value((h4_68618 * (0.3 + (0.7 * v_68627))))}), listed({Value(((a2_68616 + x_68628) + 0.25)), Value(((h4_68618 * (0.3 + (0.7 * v_68627))) - 0.5))})}; invoke(t151772, NM(2), SITE(102246), t151773, uint32_t(2)); }); });
}
} }
(void)({ const Value t151774 = l_68620; ({ const Value t151775[] = {listed({Value((a2_68616 + w_68617)), Value(0.0)})}; invoke(t151774, NM(2), SITE(102247), t151775, uint32_t(1)); }); });
(void)({ const Value t151776 = P14_68610; ({ const Value t151777[] = {l_68620, st4_68611}; invoke(t151776, NM(245), SITE(102248), t151777, uint32_t(2)); }); });
Value b_68622 = Value(array());
{ double e_68629 = 1.0;
for (; (e_68629 < 9.0); (e_68629 = (e_68629 + 1.0))) {
(void)({ const Value t151779 = b_68622; ({ const Value t151780[] = {listed({listed({Value((a2_68616 - ((w_68617 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68629 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68618 * e_68629) / 9.0))}), listed({Value((a2_68616 + ((w_68617 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68629 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68618 * e_68629) / 9.0))})})}; invoke(t151779, NM(2), SITE(102249), t151780, uint32_t(1)); }); });
} }
(void)({ const Value t151781 = P14_68610; ({ const Value t151782[] = {b_68622, ({ const Value t151783 = K_68605; ({ const Value t151784[] = {G.BLACK11_2230, Value(0.2)}; invoke(t151783, NM(233), SITE(102250), t151784, uint32_t(2)); }); }), Value(0.7)}; invoke(t151781, NM(246), SITE(102251), t151782, uint32_t(3)); }); });
if (((h4_68618 > 11.0) && less(get(T4_68607, NM(235), SITE(102252)), Value(1.6), 1))) {
{
(void)({ const Value t151785 = P14_68610; ({ const Value t151786[] = {listed({listed({Value((a2_68616 - 1.5)), Value((h4_68618 * 0.62))}), listed({Value((a2_68616 - 1.0)), Value((h4_68618 * 0.56)), Value((a2_68616 - 0.5)), Value((h4_68618 * 0.6))})}), null, ({ const Value t151787 = K_68605; ({ const Value t151788[] = {G.BLACK11_2230, Value(0.5)}; invoke(t151787, NM(233), SITE(102253), t151788, uint32_t(2)); }); })}; invoke(t151785, NM(481), SITE(102254), t151786, uint32_t(3)); }); });
(void)({ const Value t151789 = P14_68610; ({ const Value t151790[] = {listed({listed({Value((a2_68616 + 0.5)), Value((h4_68618 * 0.6))}), listed({Value((a2_68616 + 1.0)), Value((h4_68618 * 0.56)), Value((a2_68616 + 1.5)), Value((h4_68618 * 0.62))})}), null, ({ const Value t151791 = K_68605; ({ const Value t151792[] = {G.BLACK11_2230, Value(0.5)}; invoke(t151791, NM(233), SITE(102255), t151792, uint32_t(2)); }); })}; invoke(t151789, NM(481), SITE(102256), t151790, uint32_t(3)); }); });
(void)({ const Value t151793 = P14_68610; ({ const Value t151794[] = {listed({listed({Value((a2_68616 - 1.1)), Value((h4_68618 * 0.45))}), listed({Value(a2_68616), Value((h4_68618 * 0.41)), Value((a2_68616 + 1.1)), Value((h4_68618 * 0.45))})}), null, ({ const Value t151795 = K_68605; ({ const Value t151796[] = {G.BLACK11_2230, Value(0.5)}; invoke(t151795, NM(233), SITE(102257), t151796, uint32_t(2)); }); })}; invoke(t151793, NM(481), SITE(102258), t151794, uint32_t(3)); }); });
(void)({ const Value t151797 = P14_68610; ({ const Value t151798[] = {listed({listed({listed({Value((a2_68616 - 0.1)), Value((h4_68618 * 0.58))}), listed({Value((a2_68616 - 0.35)), Value((h4_68618 * 0.5))}), listed({Value((a2_68616 + 0.3)), Value((h4_68618 * 0.5))})})}), ({ const Value t151799 = K_68605; ({ const Value t151800[] = {G.BLACK11_2230, Value(0.4)}; invoke(t151799, NM(233), SITE(102259), t151800, uint32_t(2)); }); }), Value(0.8)}; invoke(t151797, NM(246), SITE(102260), t151798, uint32_t(3)); }); });
}
}
return undefined;
}
// coveredbridge 76232
Value w11337(const Call& c) { Globals& G = *now_; (void)c;     Value K_69656 = c[0]; Value i_69657 = c[1]; Value T4_69658 = c[2]; 
Value P14_69659 = ({ const Value t154812[] = {K_69656, i_69657, ({ Obj* t154813 = object(2); copyInto(t154813, T4_69658); t154813->put(NM(235), Value((num(get(T4_69658, NM(235), SITE(104261))) * 0.82))); Value{t154813}; })}; call(G.PT_2311, undefined, t154812, uint32_t(3)); }); const Value t154814 = K_69656; needObject(t154814); Value c2_69660 = get(t154814, NM(128), SITE(104262)); Value L3_69661 = get(t154814, NM(171), SITE(104263)); Value st4_69662 = ({ const Value t154815 = T4_69658; ({ const Value t154816[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t154815, NM(240), SITE(104264), t154816, uint32_t(1)); }); }); Value pink_69663 = ({ const Value t154817 = T4_69658; ({ const Value t154818[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t154817, NM(240), SITE(104265), t154818, uint32_t(1)); }); }); Value tile_69664 = ({ const Value t154819 = T4_69658; ({ const Value t154820[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t154819, NM(240), SITE(104266), t154820, uint32_t(1)); }); }); Value wood4_69665 = ({ const Value t154821 = T4_69658; ({ const Value t154822[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t154821, NM(240), SITE(104267), t154822, uint32_t(1)); }); });
(void)({ const Value t154823 = P14_69659; ({ const Value t154824[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_69662}; invoke(t154823, NM(245), SITE(104268), t154824, uint32_t(2)); }); });
for (Walk t154825(listed({Value((-5.2)), Value(5.2)})); t154825.next();) { Value a2_69666 = t154825.now();
{
(void)({ const Value t154826 = P14_69659; ({ const Value t154827[] = {listed({listed({Value((num(a2_69666) - 3.6)), Value(0.0)}), listed({Value((num(a2_69666) - 3.6)), Value(2.3), a2_69666, Value(2.6)}), listed({add(a2_69666, Value(3.6)), Value(2.3), add(a2_69666, Value(3.6)), Value(0.0)})}), ({ const Value t154828 = K_69656; ({ const Value t154829[] = {({ const Value t154830 = K_69656; ({ const Value t154831[] = {G.BLACK12_2307, get(L3_69661, NM(78), SITE(104269)), Value(0.4)}; invoke(t154830, NM(234), SITE(104270), t154831, uint32_t(3)); }); }), Value(0.8)}; invoke(t154828, NM(233), SITE(104271), t154829, uint32_t(2)); }); })}; invoke(t154826, NM(481), SITE(104272), t154827, uint32_t(2)); }); });
(void)({ const Value t154832 = P14_69659; ({ const Value t154833[] = {Value((num(a2_69666) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_69662}; invoke(t154832, NM(82), SITE(104273), t154833, uint32_t(5)); }); });
(void)({ const Value t154834 = P14_69659; ({ const Value t154835[] = {Value((num(a2_69666) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_69662}; invoke(t154834, NM(82), SITE(104274), t154835, uint32_t(5)); }); });
if (less(get(T4_69658, NM(235), SITE(104275)), Value(3.0), 1)) {
(void)({ const Value t154836 = P14_69659; ({ const Value t154837[] = {({ const Value t154838 = global(NM(154), SITE(104276)); ({ const Value t154839[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11338, "", 2, {a2_69666}, 2))}; invoke(t154838, NM(100), SITE(104277), t154839, uint32_t(2)); }); }), ({ const Value t154840[] = {K_69656, Value(0.2)}; call(G.shade5_2310, undefined, t154840, uint32_t(2)); }), Value(0.8)}; invoke(t154836, NM(246), SITE(104278), t154837, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154841 = P14_69659; ({ const Value t154842[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_69663}; invoke(t154841, NM(82), SITE(104279), t154842, uint32_t(5)); }); });
{ double e_69669 = 0.0;
for (; (e_69669 < 7.0); (e_69669 = (e_69669 + 1.0))) {
{
double a2_69670 = ((-9.4) + (e_69669 * 2.9));
(void)({ const Value t154844 = P14_69659; ({ const Value t154845[] = {Value(a2_69670), Value(3.9), Value(1.5), Value(1.7), ({ const Value t154846[] = {K_69656, Value((0.1 + (0.1 * e_69669))), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154846, uint32_t(3)); })}; invoke(t154844, NM(82), SITE(104280), t154845, uint32_t(5)); }); });
(void)({ const Value t154847 = P14_69659; ({ const Value t154848[] = {({ const Value t154849 = listed({Value(0.5), Value(1.0)}); ({ const Value t154850[] = {Value(function(w11339, "", 1, {Value(a2_69670)}, 2))}; invoke(t154849, NM(16), SITE(104281), t154850, uint32_t(1)); }); }), wood4_69665, Value(1.0)}; invoke(t154847, NM(246), SITE(104282), t154848, uint32_t(3)); }); });
}
} }
(void)({ const Value t154851 = P14_69659; ({ const Value t154852[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_69664}; invoke(t154851, NM(481), SITE(104283), t154852, uint32_t(2)); }); });
if (less(get(T4_69658, NM(235), SITE(104284)), Value(3.0), 1)) {
(void)({ const Value t154853 = P14_69659; ({ const Value t154854[] = {({ const Value t154855 = global(NM(154), SITE(104285)); ({ const Value t154856[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w11340, "", 2, {}, 2))}; invoke(t154855, NM(100), SITE(104286), t154856, uint32_t(2)); }); }), ({ const Value t154857[] = {K_69656, Value(0.18)}; call(G.shade5_2310, undefined, t154857, uint32_t(2)); }), Value(0.6)}; invoke(t154853, NM(246), SITE(104287), t154854, uint32_t(3)); }); });
}
for (Walk t154858(listed({Value((-1.0)), Value(1.0)})); t154858.next();) { Value d_69674 = t154858.now();
(void)({ const Value t154859 = P14_69659; ({ const Value t154860[] = {listed({listed({Value((num(d_69674) * 10.6)), Value(8.2)}), listed({Value((num(d_69674) * 11.6)), Value(8.2), Value((num(d_69674) * 11.8)), Value(9.2)})}), null, wood4_69665}; invoke(t154859, NM(481), SITE(104288), t154860, uint32_t(3)); }); });
}
(void)({ const Value t154861 = P14_69659; ({ const Value t154862[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_69663}; invoke(t154861, NM(82), SITE(104289), t154862, uint32_t(5)); }); });
(void)({ const Value t154863 = P14_69659; ({ const Value t154864[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t154865 = T4_69658; ({ const Value t154866[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t154865, NM(240), SITE(104290), t154866, uint32_t(1)); }); })}; invoke(t154863, NM(82), SITE(104291), t154864, uint32_t(5)); }); });
(void)({ const Value t154867 = P14_69659; ({ const Value t154868[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t154869[] = {K_69656, Value(0.05), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154869, uint32_t(3)); })}; invoke(t154867, NM(82), SITE(104292), t154868, uint32_t(5)); }); });
for (Walk t154870(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t154870.next();) { Value a2_69675 = t154870.now();
(void)({ const Value t154871[] = {K_69656, P14_69659, a2_69675, Value(5.4), ({ Value t154872 = G.NEON3_2233; element(t154872, (less(a2_69675, Value(0.0), 0) ? TX(45) : TX(1983))); }), Value(0.34)}; call(G.silk_2329, undefined, t154871, uint32_t(6)); });
}
for (Walk t154873(listed({Value((-1.0)), Value(1.0)})); t154873.next();) { Value d_69676 = t154873.now();
(void)({ const Value t154874 = P14_69659; ({ const Value t154875[] = {listed({listed({Value((num(d_69676) * 13.0)), Value(1.4)}), listed({Value((num(d_69676) * 13.0)), Value(2.5)}), listed({Value((num(d_69676) * 24.0)), Value(2.2)}), listed({Value((num(d_69676) * 24.0)), Value(1.2)})}), st4_69662}; invoke(t154874, NM(245), SITE(104293), t154875, uint32_t(2)); }); });
}
if (less(get(T4_69658, NM(235), SITE(104294)), Value(3.0), 1)) {
(void)({ const Value t154876 = K_69656; ({ const Value t154877[] = {add(get(i_69657, NM(77), SITE(104295)), Value(17.0)), Value((num(get(i_69657, NM(108), SITE(104296))) - 2.0)), ({ Obj* t154878 = object(3); copyInto(t154878, ({ const Value t154879 = K_69656; ({ const Value t154880[] = {get(i_69657, NM(106), SITE(104297))}; invoke(t154879, NM(353), SITE(104298), t154880, uint32_t(1)); }); })); t154878->put(NM(114), Value((-1.0))); t154878->put(NM(57), TX(624)); Value{t154878}; })}; invoke(t154876, NM(125), SITE(104299), t154877, uint32_t(3)); }); });
}
if (less(get(L3_69661, NM(203), SITE(104300)), Value(0.01), 1)) {
(void)({ const Value t154881[] = {K_69656, ({ const Value t154882 = P14_69659; ({ const Value t154883[] = {Value(0.0)}; invoke(t154882, NM(83), SITE(104301), t154883, uint32_t(1)); }); }), ({ const Value t154884 = P14_69659; ({ const Value t154885[] = {Value(5.0)}; invoke(t154884, NM(241), SITE(104302), t154885, uint32_t(1)); }); }), Value((12.0 * num(get(T4_69658, NM(235), SITE(104303))))), G.WARM13_2306, Value((0.22 * num(get(L3_69661, NM(203), SITE(104304)))))}; call(G.glow2_2239, undefined, t154881, uint32_t(6)); });
}
(void)({ c2_69660; undefined; });
return undefined;
}
// shade6 77186
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_70342 = c[0]; Value a2_70343 = c[1]; 
return ({ const Value t156844 = K_70342; ({ const Value t156845[] = {G.BLACK13_2344, a2_70343}; invoke(t156844, NM(233), SITE(105508), t156845, uint32_t(2)); }); });
}
// mesas 78657
Value w11555(const Call& c) { Globals& G = *now_; (void)c;     Value X_71209 = c[0]; Value z_71210 = c[1]; Value base10_71211 = c[2]; Value k_71212 = c[3]; Value sd_71213 = c[4]; 
Value n3_71214 = ({ const Value t159233[] = {sd_71213, k_71212, X_71209, z_71210}; call(G.roll2_2390, undefined, t159233, uint32_t(4)); }); double off3_71215 = Jmax(0.0, (num(z_71210) - 45.0)); Value low9_71216 = add(add(base10_71211, Value(({ double t159235 = (num(({ const Value t159234[] = {Value(off3_71215), Value(10.0), Value(200.0)}; call(G.ease_223, undefined, t159234, uint32_t(3)); })) * 1.8); (t159235 * (num(n3_71214) - 0.1)); }))), Value((Jmin(off3_71215, 5000.0) * 0.004)));
if (less(z_71210, Value(1200.0), 0)) {
return low9_71216;
}
Value q2_71217 = ({ Value t159238 = ({ const Value t159236[] = {sd_71213, add(k_71212, Value(300.0)), Value((num(X_71209) / ((num(z_71210) * 0.17) + 520.0)))}; call(G.noise_225, undefined, t159236, uint32_t(3)); }); add(t159238, Value((0.1 * num(({ const Value t159237[] = {sd_71213, add(k_71212, Value(310.0)), Value((num(X_71209) / ((num(z_71210) * 0.03) + 90.0)))}; call(G.noise_225, undefined, t159237, uint32_t(3)); }))))); }); double sheet10_71218 = (less(z_71210, Value(2600.0), 0) ? 120.0 : (less(z_71210, Value(5000.0), 0) ? 190.0 : (less(z_71210, Value(9000.0), 0) ? 330.0 : (less(z_71210, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_71219 = ({ double t159241 = (0.6 * num(({ const Value t159239[] = {q2_71217, Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t159239, uint32_t(3)); }))); (t159241 + (0.4 * num(({ const Value t159240[] = {q2_71217, Value(0.27), Value(0.315)}; call(G.ease_223, undefined, t159240, uint32_t(3)); })))); }); Value butte_71220 = ({ const Value t159242[] = {sd_71213, add(k_71212, Value(330.0)), Value((num(X_71209) / ((num(z_71210) * 0.05) + 160.0)))}; call(G.noise_225, undefined, t159242, uint32_t(3)); }); double b2_71221 = ({ double t159245 = (0.52 * num(({ const Value t159243[] = {butte_71220, Value(0.34), Value(0.6)}; call(G.ease_223, undefined, t159243, uint32_t(3)); }))); (t159245 + (0.3 * num(({ const Value t159244[] = {butte_71220, Value(0.58), Value(0.63)}; call(G.ease_223, undefined, t159244, uint32_t(3)); })))); });
return ({ Value t159246 = add(low9_71216, Value((sheet10_71218 * Jmax(step4_71219, (b2_71221 * 0.8))))); add(t159246, Value(((step4_71219 > 0.98) ? (3.0 * num(n3_71214)) : 0.0))); });
}
// function 79948
Value w11608(const Call& c) { (void)c;     Value p_71335 = c[0]; 
return ({ const Value t159345 = Value((num(p_71335) * 15.7)); ({ const Value t159346[] = {Value(2.0)}; invoke(t159345, NM(174), SITE(106922), t159346, uint32_t(1)); }); });
}
// bread 80085
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71398 = c[0]; 
const Value t159580 = S37_71398; needObject(t159580); Value P14_71399 = get(t159580, NM(630), SITE(107058)); Value mat5_71400 = get(t159580, NM(240), SITE(107059)); Value K_71401 = get(t159580, NM(986), SITE(107060)); Value q2_71402 = ({ Value t159581 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t159581, Jmod(num(get(S37_71398, NM(110), SITE(107061))), 3.0)); });
(void)({ const Value t159582[] = {S37_71398, Value(0.0), Value(1.7), q2_71402}; call(G.cart_2418, undefined, t159582, uint32_t(4)); });
(void)({ const Value t159583 = P14_71399; ({ const Value t159584[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t159585 = K_71401; ({ const Value t159586[] = {({ const Value t159587 = K_71401; ({ const Value t159588[] = {({ const Value t159589 = get(K_71401, NM(171), SITE(107062)); ({ const Value t159590[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t159589, NM(267), SITE(107063), t159590, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t159591 = (0.75 * num(get(S37_71398, NM(204), SITE(107064)))); (t159591 * num(get(S37_71398, NM(922), SITE(107065)))); }))}; invoke(t159587, NM(234), SITE(107066), t159588, uint32_t(3)); }); }), Value(0.75)}; invoke(t159585, NM(233), SITE(107067), t159586, uint32_t(2)); }); })}; invoke(t159583, NM(82), SITE(107068), t159584, uint32_t(5)); }); });
(void)({ const Value t159592 = P14_71399; ({ const Value t159593[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t159594[] = {q2_71402}; call(mat5_71400, undefined, t159594, uint32_t(1)); })}; invoke(t159592, NM(82), SITE(107069), t159593, uint32_t(5)); }); });
(void)({ const Value t159595 = P14_71399; ({ const Value t159596[] = {(truthy(get(S37_71398, NM(3026), SITE(107070))) ? TX(8122) : TX(8123)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t159597 = K_71401; ({ const Value t159598[] = {G.WHITE11_2198, Value(0.95)}; invoke(t159597, NM(233), SITE(107071), t159598, uint32_t(2)); }); })}; invoke(t159595, NM(37), SITE(107072), t159596, uint32_t(5)); }); });
(void)({ const Value t159599 = S37_71398; ({ const Value t159600[] = {Value(function(w11632, "", 0, {P14_71399, mat5_71400, S37_71398}, 2))}; invoke(t159599, NM(1032), SITE(107073), t159600, uint32_t(1)); }); });
(void)({ const Value t159601[] = {S37_71398, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2416, undefined, t159601, uint32_t(2)); });
(void)({ const Value t159602 = S37_71398; ({ const Value t159603[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t159602, NM(1545), SITE(107074), t159603, uint32_t(3)); }); });
return undefined;
}
// helmets 80110
Value w11635(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71406 = c[0]; 
const Value t159621 = S37_71406; needObject(t159621); Value P14_71407 = get(t159621, NM(630), SITE(107083)); Value mat5_71408 = get(t159621, NM(240), SITE(107084));
(void)({ const Value t159622 = P14_71407; ({ const Value t159623[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t159624[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71408, undefined, t159624, uint32_t(1)); }), get(S37_71406, NM(811), SITE(107085))}; invoke(t159622, NM(246), SITE(107086), t159623, uint32_t(3)); }); });
{ double k_71409 = 0.0;
for (; (k_71409 < 3.0); (k_71409 = (k_71409 + 1.0))) {
(void)({ const Value t159626 = P14_71407; ({ const Value t159627[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_71409 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_71409 * 0.6)))})})}), ({ const Value t159628[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71408, undefined, t159628, uint32_t(1)); }), get(S37_71406, NM(811), SITE(107087))}; invoke(t159626, NM(246), SITE(107088), t159627, uint32_t(3)); }); });
} }
(void)({ const Value t159629 = S37_71406; ({ const Value t159630[] = {Value(function(w11636, "", 0, {S37_71406, P14_71407, mat5_71408}, 2))}; invoke(t159629, NM(1032), SITE(107089), t159630, uint32_t(1)); }); });
(void)({ const Value t159631[] = {S37_71406, Value(2.5)}; call(G.seller2_2415, undefined, t159631, uint32_t(2)); });
(void)({ const Value t159632[] = {S37_71406, listed({Value(0.4)})}; call(G.buyers2_2416, undefined, t159632, uint32_t(2)); });
if (less(({ const Value t159633 = S37_71406; ({ const Value t159634[] = {Value(3.0)}; invoke(t159633, NM(126), SITE(107090), t159634, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159635[] = {S37_71406, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6257, undefined, t159635, uint32_t(5)); });
}
return undefined;
}
// flowers 80126
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71415 = c[0]; 
const Value t159648 = S37_71415; needObject(t159648); Value P14_71416 = get(t159648, NM(630), SITE(107096)); Value mat5_71417 = get(t159648, NM(240), SITE(107097)); Value r_71418 = get(t159648, NM(126), SITE(107098));
(void)({ const Value t159649 = S37_71415; ({ const Value t159650[] = {Value(function(w11638, "", 0, {S37_71415, P14_71416, mat5_71417, r_71418}, 2))}; invoke(t159649, NM(1032), SITE(107099), t159650, uint32_t(1)); }); });
(void)({ const Value t159651[] = {S37_71415, Value(0.4)}; call(G.seller2_2415, undefined, t159651, uint32_t(2)); });
(void)({ const Value t159652[] = {S37_71415, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2416, undefined, t159652, uint32_t(2)); });
if (less(({ const Value t159653[] = {Value(2.0)}; call(r_71418, undefined, t159653, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t159654[] = {S37_71415, Value((-0.6)), ({ const Value t159655 = S37_71415; ({ const Value t159656[] = {G.CLOTHS_2201, Value(3.0)}; invoke(t159655, NM(917), SITE(107100), t159656, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6258, undefined, t159654, uint32_t(4)); });
}
return undefined;
}
// function 80800
Value w11709(const Call& c) { (void)c;     Value q2_71683 = c[0]; 
return Value(!equal(element(q2_71683, 0.0), TX(846)));
}
// g 82489
double f11822(double u_72340) { 
return (std::sin((((u_72340 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// roadboards 82519
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value K_72351 = c[0]; Value i_72352 = c[1]; Value T4_72353 = c[2]; 
const Value t162177 = T4_72353; needObject(t162177); Value r_72354 = get(t162177, NM(126), SITE(108546)); Value P14_72355 = ({ const Value t162178[] = {K_72351, i_72352, T4_72353}; call(G.begin_2476, undefined, t162178, uint32_t(3)); }); Value mat5_72356 = ({ const Value t162179[] = {K_72351}; call(G.near6_2235, undefined, t162179, uint32_t(1)); }); const Value t162180 = K_72351; needObject(t162180); Value c2_72357 = get(t162180, NM(128), SITE(108547)); Value L3_72358 = get(t162180, NM(171), SITE(108548));
{ double j_72359 = 0.0;
for (; (j_72359 < 3.0); (j_72359 = (j_72359 + 1.0))) {
{
double a2_72360 = ((-22.0) + (j_72359 * 17.0)); double h4_72361 = (5.0 + (2.0 * num(({ const Value t162182[] = {Value(j_72359)}; call(r_72354, undefined, t162182, uint32_t(1)); })))); double k_72362 = Jmod(num(({ Value t162183 = get(i_72352, NM(106), SITE(108549)); add(t162183, Value((j_72359 * 3.0))); })), 9.0); Value back5_72363 = ({ const Value t162184[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_72362)}; call(mat5_72356, undefined, t162184, uint32_t(1)); });
(void)({ const Value t162185 = P14_72355; ({ const Value t162186[] = {listed({listed({listed({Value((a2_72360 + 2.5)), Value(0.0)}), listed({Value((a2_72360 + 2.5)), Value(h4_72361)})}), listed({listed({Value((a2_72360 + 10.5)), Value(0.0)}), listed({Value((a2_72360 + 10.5)), Value(h4_72361)})})}), ({ const Value t162187[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_72356, undefined, t162187, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_72355, NM(235), SITE(108550))))))}; invoke(t162185, NM(246), SITE(108551), t162186, uint32_t(3)); }); });
(void)({ const Value t162188 = P14_72355; ({ const Value t162189[] = {Value(a2_72360), Value(h4_72361), Value(13.0), Value(4.6), back5_72363}; invoke(t162188, NM(82), SITE(108552), t162189, uint32_t(5)); }); });
Value t_72364 = element(listed({listed({TX(8248), TX(8249)}), listed({TX(8250), TX(8251)}), listed({TX(8252), TX(8253)}), listed({TX(8237), TX(8254)}), listed({TX(8255), TX(8256)}), listed({TX(8257), TX(8258)}), listed({TX(8259), TX(8260)}), listed({TX(8261), TX(8262)}), listed({TX(8263), TX(8264)})}), k_72362); Value dark5_72365 = (truthy(({ const Value t162190 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t162191[] = {Value(k_72362)}; invoke(t162190, NM(277), SITE(108553), t162191, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t162192 = P14_72355; ({ const Value t162193[] = {element(t_72364, 0.0), Value((a2_72360 + 6.5)), Value((h4_72361 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_72364, 0.0), SITE(108554)))))), ({ const Value t162194 = K_72351; ({ const Value t162195[] = {dark5_72365, Value(0.97)}; invoke(t162194, NM(233), SITE(108555), t162195, uint32_t(2)); }); })}; invoke(t162192, NM(37), SITE(108556), t162193, uint32_t(5)); }); });
(void)({ const Value t162196 = P14_72355; ({ const Value t162197[] = {element(t_72364, 1.0), Value((a2_72360 + 6.5)), Value((h4_72361 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_72364, 1.0), SITE(108557)))))), ({ const Value t162198 = K_72351; ({ const Value t162199[] = {dark5_72365, Value(0.9)}; invoke(t162198, NM(233), SITE(108558), t162199, uint32_t(2)); }); })}; invoke(t162196, NM(37), SITE(108559), t162197, uint32_t(5)); }); });
if (less(get(L3_72358, NM(203), SITE(108560)), Value(0.02), 1)) {
{
(void)({ const Value t162202 = ({ const Value t162200 = K_72351; ({ const Value t162201[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_72358, NM(203), SITE(108561)))))}; invoke(t162200, NM(233), SITE(108562), t162201, uint32_t(2)); }); }); set(c2_72357, NM(25), t162202, SITE(108563)); t162202; });
(void)({ const Value t162203 = c2_72357; ({ const Value t162204[] = {({ const Value t162205 = P14_72355; ({ const Value t162206[] = {Value(a2_72360)}; invoke(t162205, NM(83), SITE(108564), t162206, uint32_t(1)); }); }), ({ const Value t162207 = P14_72355; ({ const Value t162208[] = {Value((h4_72361 + 4.6))}; invoke(t162207, NM(241), SITE(108565), t162208, uint32_t(1)); }); }), Value((13.0 * num(get(P14_72355, NM(235), SITE(108566))))), Value((4.6 * num(get(P14_72355, NM(235), SITE(108567)))))}; invoke(t162203, NM(44), SITE(108568), t162204, uint32_t(4)); }); });
}
}
(void)({ const Value t162209[] = {K_72351, P14_72355, listed({listed({Value((a2_72360 + 2.0)), Value((h4_72361 - 0.3))}), listed({Value((a2_72360 + 6.5)), Value((h4_72361 - 0.3))}), listed({Value((a2_72360 + 11.0)), Value((h4_72361 - 0.3))})}), G.WARM15_2466, Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t162209, uint32_t(6)); });
}
} }
return undefined;
}
// function 82928
Value w11857(const Call& c) { (void)c;   const Value K_72646 = c.fn->held_()[0]; const Value q2_72647 = c.fn->held_()[1];  Value __72650 = c[0]; Value e_72651 = c[1]; 
const Value t163015 = listOf(({ Value t163014 = get(K_72646, NM(123), SITE(109049)); f59(t163014, Value(2.0), e_72651, get(q2_72647, NM(110), SITE(109050))); })); Value u_72652 = element(t163015, 0.0); Value r_72653 = element(t163015, 1.0); Value a2_72654 = ({ const Value t163016[] = {Value(1.0)}; call(r_72653, undefined, t163016, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_72654) * 0.24))), Value((2.2 - (0.5 * num(u_72652))))}), listed({Value((0.24 + (num(a2_72654) * 0.4))), Value((1.8 - (0.9 * num(u_72652))))})});
}
// function 85026
Value w12014(const Call& c) { (void)c;     Value __73663 = c[0]; Value e_73664 = c[1]; 
return listed({Value((truthy(double(i32(num(e_73664)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_73664) * 2.5))});
}
// function 85323
Value w12043(const Call& c) { (void)c;     Value __73875 = c[0]; Value e_73876 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_73876)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_73876) * 8.0)))}), listed({Value((truthy(double(i32(num(e_73876)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_73876) * 8.0)))})});
}
// glass 87447
Value w12225(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74570 = c[0]; const Value t168386 = c[1]; needObject(t168386); Value put6_74571 = get(t168386, NM(448), SITE(112198)); Value r_74572 = get(t168386, NM(126), SITE(112199)); Value name_74573 = get(t168386, NM(64), SITE(112200)); Value fuel2_74574 = get(t168386, NM(441), SITE(112201)); Value seed2_74575 = get(t168386, NM(106), SITE(112202)); 
double R3_74576 = ({ Value t168390 = ({ const Value t168387[] = {Value((((num(get(c2_74570, NM(171), SITE(112203))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_220, undefined, t168387, uint32_t(3)); }); (num(t168390) * num(({ const Value t168388[] = {Value(0.7), Value(1.0), ({ const Value t168389[] = {seed2_74575, Value(7010.0), get(c2_74570, NM(49), SITE(112204))}; call(G.hash_224, undefined, t168389, uint32_t(3)); })}; call(G.mix3_221, undefined, t168388, uint32_t(3)); }))); }); double zc_74577 = (0.3 * R3_74576); double half5_74578 = std::sqrt(((R3_74576 * R3_74576) - Jpow((zc_74577 - 31.0), 2.0))); double cx_74579 = (num(get(c2_74570, NM(171), SITE(112205))) / 2.0);
(void)({ const Value t168391[] = {TX(52), Value(((cx_74579 - half5_74578) + 98.0)), made(SHAPE(1830), {TX(2), Value((num(add(add(get(c2_74570, NM(98), SITE(112206)), Value(cx_74579)), Value(half5_74578))) - 98.0)), Value(true)})}; call(put6_74571, undefined, t168391, uint32_t(3)); });
Value d_74580 = ({ const Value t168392[] = {TX(316), Value((cx_74579 - half5_74578)), made(SHAPE(1831), {Value((2.0 * half5_74578)), add(add(get(c2_74570, NM(98), SITE(112207)), Value(cx_74579)), Value(half5_74578)), add(get(c2_74570, NM(98), SITE(112208)), Value(cx_74579)), Value(zc_74577), Value(R3_74576), Value((0.36 * R3_74576)), Value(half5_74578), call(name_74573, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t168393[] = {seed2_74575, Value(7003.0), get(c2_74570, NM(49), SITE(112209))}; call(G.hash_224, undefined, t168393, uint32_t(3)); })))))})}; call(put6_74571, undefined, t168392, uint32_t(3)); });
(void)({ Value t168397 = ({ const Value t168394 = get(c2_74570, NM(440), SITE(112211)); ({ const Value t168395[] = {Value(function(w12226, "", 1, {}, 2))}; invoke(t168394, NM(355), SITE(112212), t168395, uint32_t(1)); }); }); ({ const Value t168396 = get(d_74580, NM(64), SITE(112210)); set(t168397, NM(64), t168396, SITE(112213)); t168396; }); });
(void)({ const Value t168398 = d_74580; set(c2_74570, NM(842), t168398, SITE(112214)); t168398; });
(void)({ const Value t168399 = f2996(d_74580, TX(1410)); set(d_74580, NM(3035), t168399, SITE(112215)); t168399; });
for (Walk t168400(listed({listed({Value(0.0), Value(((cx_74579 - half5_74578) - 1250.0))}), listed({Value(1.0), Value(((cx_74579 + half5_74578) + 1250.0))})})); t168400.next();) { const Value t168401 = listOf(t168400.now()); Value i_74582 = element(t168401, 0.0); Value x_74583 = element(t168401, 1.0);
if ((less(x_74583, Value(120.0), 1) && less(x_74583, Value((num(get(c2_74570, NM(171), SITE(112216))) - 60.0)), 0))) {
{
Value what_74584 = (truthy(i_74582) ? ({ Value t168403 = listed({TX(8440), TX(8441), TX(7516)}); element(t168403, double(i32((num(({ const Value t168402[] = {seed2_74575, Value(7015.0), get(c2_74570, NM(49), SITE(112217))}; call(G.hash_224, undefined, t168402, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8442));
(void)({ const Value t168404[] = {TX(172), x_74583, made(SHAPE(50), {what_74584, Value((truthy(i_74582) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t168405[] = {seed2_74575, Value(7014.0), get(c2_74570, NM(49), SITE(112218))}; call(G.hash_224, undefined, t168405, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t168406[] = {seed2_74575, add(Value(7016.0), i_74582), get(c2_74570, NM(49), SITE(112219))}; call(G.hash_224, undefined, t168406, uint32_t(3)); }))))), TX(2)})}; call(put6_74571, undefined, t168404, uint32_t(3)); });
}
}
}
(void)({ const Value t168407[] = {Value((cx_74579 + ({ double t168409 = ((less(call(r_74572, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_74578); (t168409 * num(({ const Value t168408[] = {Value(0.34), Value(0.55), call(r_74572, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t168408, uint32_t(3)); }))); }))), TX(1410)}; call(fuel2_74574, undefined, t168407, uint32_t(2)); });
return d_74580;
}
// r 87795
Value f12272(double i_74795, Value sd_74792) { Globals& G = *now_; 
return ({ const Value t168775[] = {sd_74792, Value(3.0), Value(i_74795)}; call(G.hash_224, undefined, t168775, uint32_t(3)); });
}
// pipes 87951
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74902 = c[0]; Value w_74903 = c[1]; Value h4_74904 = c[2]; Value sd_74905 = c[3]; 
{ double i_74906 = 0.0;
for (; (i_74906 < 5.0); (i_74906 = (i_74906 + 1.0))) {
{
double y_74907 = (num(h4_74904) * (0.15 + (0.16 * i_74906))); Value q2_74908 = ({ Value t168980 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t168980, Jmod(num(add(sd_74905, Value(i_74906))), 3.0)); });
(void)({ const Value t168981 = B12_74902; ({ const Value t168982[] = {listed({listed({Value(((-num(w_74903)) / 2.0)), Value(y_74907)}), listed({Value((num(w_74903) / 2.0)), Value(y_74907)})}), q2_74908, Value((num(h4_74904) * 0.07))}; invoke(t168981, NM(48), SITE(112526), t168982, uint32_t(3)); }); });
(void)({ const Value t168983 = B12_74902; ({ const Value t168984[] = {listed({listed({Value(((-num(w_74903)) / 2.0)), Value((y_74907 + (num(h4_74904) * 0.02)))}), listed({Value((num(w_74903) / 2.0)), Value((y_74907 + (num(h4_74904) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_74904) * 0.012)), Value(0.6)}; invoke(t168983, NM(48), SITE(112527), t168984, uint32_t(4)); }); });
}
} }
{ double x_74909 = (((-num(w_74903)) / 2.0) + 3.0);
for (; ({ double t168987 = x_74909; (t168987 < (num(w_74903) / 2.0)); }); (void)(x_74909 = ({ double t168985 = x_74909; (t168985 + (num(w_74903) / 5.0)); }))) {
{
(void)({ const Value t168988 = B12_74902; ({ const Value t168989[] = {listed({listed({Value(x_74909), Value(0.0)}), listed({Value(x_74909), h4_74904})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t168988, NM(48), SITE(112528), t168989, uint32_t(3)); }); });
(void)({ const Value t168990 = B12_74902; ({ const Value t168991[] = {listed({listed({Value(x_74909), Value((num(h4_74904) * 0.9))}), listed({Value(({ double t168992 = x_74909; (t168992 + (num(w_74903) / 5.0)); })), Value((num(h4_74904) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t168990, NM(48), SITE(112529), t168991, uint32_t(3)); }); });
}
} }
(void)({ const Value t168993 = B12_74902; ({ const Value t168994[] = {Value(((-num(w_74903)) * 0.14)), Value((num(h4_74904) * 0.9)), Value((num(w_74903) * 0.3)), Value((num(h4_74904) * 0.16)), element(G.STONE3_2687, 3.0)}; invoke(t168993, NM(82), SITE(112530), t168994, uint32_t(5)); }); });
(void)({ const Value t168995 = B12_74902; ({ const Value t168996[] = {Value(((-num(w_74903)) * 0.12)), Value((num(h4_74904) * 0.93)), Value((num(w_74903) * 0.26)), Value((num(h4_74904) * 0.08)), ({ const Value t168997 = B12_74902; ({ const Value t168998[] = {G.WARM18_2680, Value(0.9), Value(0.3)}; invoke(t168997, NM(101), SITE(112531), t168998, uint32_t(3)); }); }), Value(0.0)}; invoke(t168995, NM(82), SITE(112532), t168996, uint32_t(6)); }); });
return undefined;
}
// r 87980
Value f12292(double q2_74941, Value sd_74925, Box* i_74928) { Globals& G = *now_; 
return ({ const Value t169056[] = {sd_74925, Value((40.0 + q2_74941)), i_74928->v}; call(G.hash_224, undefined, t169056, uint32_t(3)); });
}
// function 88410
Value w12345(const Call& c) { (void)c;     Value v_75209 = c[0]; 
return Value((num(v_75209) * 0.7));
}
// roof 90527
Value w12457(const Call& c) { (void)c;   const Value h4_75570 = c.fn->held_()[0]; const Value w_75559 = c.fn->held_()[1];  Value X_75572 = c[0]; Value z_75573 = c[1]; 
return Value(f3021(h4_75570, X_75572, z_75573, get(w_75559, NM(106), SITE(113365))));
}
// shop 92475
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_76188 = c[0]; Value i_76189 = c[1]; Value B12_76190 = c[2]; Value T4_76191 = c[3]; 
(void)({ const double t172224 = 1.0; set(get(K_76188, NM(128), SITE(114352)), NM(162), Value(t172224), SITE(114353)); t172224; });
Value P14_76192 = ({ const Value t172225[] = {K_76188, ({ const Value t172226 = B12_76190; ({ const Value t172227[] = {Value(0.0)}; invoke(t172226, NM(83), SITE(114354), t172227, uint32_t(1)); }); }), ({ const Value t172228 = B12_76190; ({ const Value t172229[] = {Value(0.0)}; invoke(t172228, NM(241), SITE(114355), t172229, uint32_t(1)); }); }), get(B12_76190, NM(235), SITE(114356)), get(T4_76191, NM(239), SITE(114357))}; call(G.pen5_2238, undefined, t172225, uint32_t(5)); }); Value mat5_76193 = Value(function(w12574, "mat5", 1, {K_76188, T4_76191}, 2));
(void)({ const Value t172230 = Value(function(w12575, "", 1, {T4_76191}, 2)); set(mat5_76193, NM(1628), t172230, SITE(114358)); t172230; });
(void)({ const Value t172231 = G.SHOP_2869; const Value t172232 = element(t172231, ({ const Value t172233[] = {i_76189}; call(G.kindOf5_2862, undefined, t172233, uint32_t(1)); })); ({ const Value t172234[] = {K_76188, i_76189, B12_76190, T4_76191, P14_76192, mat5_76193}; call(t172232, t172231, t172234, uint32_t(6)); }); });
return undefined;
}
// function 93965
Value w12701(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76777 = c.fn->held_()[0]; const Value b_76778 = c.fn->held_()[1]; const Value t_76779 = c.fn->held_()[2];  Value i_76780 = c[0]; 
return ({ const Value t173542[] = {element(a2_76777, i_76780), element(b_76778, i_76780), t_76779}; call(G.mix3_221, undefined, t173542, uint32_t(3)); });
}
// function 96331
Value w12834(const Call& c) { (void)c;   const Value K_77523 = c.fn->held_()[0]; const Value z_77525 = c.fn->held_()[1];  Value x_77531 = c[0]; 
return ({ const Value t174806 = get(K_77523, NM(78), SITE(115736)); ({ const Value t174807[] = {x_77531, z_77525}; invoke(t174806, NM(53), SITE(115737), t174807, uint32_t(2)); }); });
}
// function 98138
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value v_78355 = c[0]; 
return ({ const Value t177128 = ({ const Value t177126 = Value(Jround(num(({ const Value t177125[] = {v_78355, Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t177125, uint32_t(3)); })))); ({ const Value t177127[] = {Value(16.0)}; invoke(t177126, NM(984), SITE(116952), t177127, uint32_t(1)); }); }); ({ const Value t177129[] = {Value(2.0), TX(10)}; invoke(t177128, NM(985), SITE(116953), t177129, uint32_t(2)); }); });
}
// cats 98331
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value K_78484 = c[0]; Value q2_78485 = c[1]; Value T4_78486 = c[2]; 
double n3_78487 = (1.0 + double(i32((num(({ const Value t177483 = T4_78486; ({ const Value t177484[] = {Value(1.0)}; invoke(t177483, NM(126), SITE(117123), t177484, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C5_78488 = listed({TX(8614), TX(80), TX(2119), TX(7444), TX(8615)});
{ Box* e_78490 = box(Value(0.0));
for (bool t177485 = false;; t177485 = true) { if (t177485) { e_78490 = box(e_78490->v); (e_78490->v = Value((num(e_78490->v) + 1.0)));
 } if (!less(e_78490->v, Value(n3_78487), 0)) break;
{
bool w_78491 = less(({ const Value t177486 = T4_78486; ({ const Value t177487[] = {add(Value(3.0), e_78490->v)}; invoke(t177486, NM(126), SITE(117124), t177487, uint32_t(1)); }); }), Value(0.35), 0);
if (w_78491) {
(void)({ const Value t177488[] = {K_78484, get(q2_78485, NM(77), SITE(117125)), get(q2_78485, NM(108), SITE(117126)), ({ double t177489 = (num(get(q2_78485, NM(110), SITE(117127))) * 3.0); add(Value(t177489), e_78490->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w12969, "", 3, {K_78484, q2_78485, C5_78488, Value(reinterpret_cast<uint64_t>(e_78490), 0)}, 2))}; call(G.goes_3073, undefined, t177488, uint32_t(8)); });
} else {
(void)({ const Value t177490 = K_78484; ({ const Value t177491[] = {TX(1270), ({ Value t177492 = get(q2_78485, NM(77), SITE(117128)); add(t177492, Value(((num(e_78490->v) - (n3_78487 / 2.0)) * 0.9))); }), get(q2_78485, NM(108), SITE(117129)), made(SHAPE(1621), {Value((less(({ const Value t177493 = T4_78486; ({ const Value t177494[] = {add(Value(6.0), e_78490->v)}; invoke(t177493, NM(126), SITE(117130), t177494, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C5_78488, ({ const Value t177495[] = {({ Value t177496 = get(q2_78485, NM(110), SITE(117131)); add(t177496, e_78490->v); }), Value(5.0)}; call(G.mod2_3016, undefined, t177495, uint32_t(2)); }))})}; invoke(t177490, NM(944), SITE(117132), t177491, uint32_t(4)); }); });
}
}
} }
Value P14_78489 = ({ const Value t177497[] = {K_78484, T4_78486}; call(G.at7_3108, undefined, t177497, uint32_t(2)); });
(void)({ const Value t177498 = P14_78489; ({ const Value t177499[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t177501 = ({ const Value t177500[] = {K_78484}; call(G.near6_2235, undefined, t177500, uint32_t(1)); }); ({ const Value t177502[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t177501, undefined, t177502, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78489, NM(235), SITE(117133))))))}; invoke(t177498, NM(246), SITE(117134), t177499, uint32_t(3)); }); });
return undefined;
}
// monkwalk 98554
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value K_78653 = c[0]; Value q2_78654 = c[1]; Value T4_78655 = c[2]; 
bool still12_78656 = less(({ const Value t178001 = T4_78655; ({ const Value t178002[] = {Value(4.0)}; invoke(t178001, NM(126), SITE(117436), t178002, uint32_t(1)); }); }), Value(0.4), 0); Value one8_78657 = Value(function(w12990, "one8", 3, {K_78653, q2_78654, Value(still12_78656), T4_78655}, 2));
if (still12_78656) { (void)({ Value t178005 = get(q2_78654, NM(77), SITE(117437)); f12990(t178005, Value((less(({ const Value t178003 = T4_78655; ({ const Value t178004[] = {Value(1.0)}; invoke(t178003, NM(126), SITE(117438), t178004, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_78653, q2_78654, still12_78656, T4_78655); });
 } else { (void)({ const Value t178006[] = {K_78653, get(q2_78654, NM(77), SITE(117439)), get(q2_78654, NM(108), SITE(117440)), get(q2_78654, NM(110), SITE(117441)), Value(44.0), Value(0.9), Value(object()), one8_78657}; call(G.goes_3073, undefined, t178006, uint32_t(8)); });
 }
return undefined;
}
// jogger 98808
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value K_78847 = c[0]; Value q2_78848 = c[1]; Value T4_78849 = c[2]; 
(void)({ const Value t178610[] = {K_78847, get(q2_78848, NM(77), SITE(117798)), get(q2_78848, NM(108), SITE(117799)), get(q2_78848, NM(110), SITE(117800)), Value(80.0), Value(2.9), Value(object()), Value(function(w13021, "", 3, {K_78847, q2_78848}, 2))}; call(G.goes_3073, undefined, t178610, uint32_t(8)); });
return undefined;
}
// roofed 101307
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value w_79715 = c[0]; Value s2_79716 = c[1]; 
return ({ const Value t180403 = ({ const Value t180402[] = {w_79715, s2_79716}; call(G.near8_3227, undefined, t180402, uint32_t(2)); }); ({ const Value t180404[] = {Value(function(w13214, "", 1, {s2_79716}, 2))}; invoke(t180403, NM(355), SITE(118902), t180404, uint32_t(1)); }); });
}
// function 101425
Value w13219(const Call& c) { (void)c;   const Value top2_79732 = c.fn->held_()[0]; const double most_79737 = num(c.fn->held_()[1]); const Value G16_79731 = c.fn->held_()[2];  Value q2_79751 = c[0]; Value i_79752 = c[1]; 
return Value(({ Value t180484 = element(top2_79732, i_79752); Jmin(num(t180484), Jmax(num(q2_79751), (f13218(i_79752, G16_79731) + most_79737))); }));
}
// sh3 101463
Value f13232(Value q2_79801, double k_79802) { 
return ({ const Value t180655 = q2_79801; ({ const Value t180656[] = {Value(function(w13233, "", 1, {Value(k_79802)}, 2))}; invoke(t180655, NM(16), SITE(119075), t180656, uint32_t(1)); }); });
}
// tree 103126
Value w13334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80447 = c[0]; Value d_80448 = c[1]; Value h4_80449 = c[2]; Value t181483 = c[3]; if (t181483.undef()) t181483 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_80450 = t181483; 
(void)({ const Value t181484 = self; ({ const Value t181485[] = {X_80447, d_80448}; invoke(t181484, NM(53), SITE(119559), t181485, uint32_t(2)); }); });
(void)({ const Value t181486 = self; ({ const Value t181487[] = {Value((num(X_80447) - 0.22)), add(X_80447, Value(0.22)), Value((num(d_80448) - 0.2)), add(d_80448, Value(0.2)), Value(0.0), Value((num(h4_80449) * 0.5)), get(G.C2_3305, NM(209), SITE(119560))}; invoke(t181486, NM(82), SITE(119561), t181487, uint32_t(7)); }); });
{ double i_80451 = 0.0;
for (; (i_80451 < 6.0); (i_80451 = (i_80451 + 1.0))) {
{
Value a2_80452 = ({ double t181490 = (((i_80451 / 6.0) * M_PI) * 2.0); add(Value(t181490), ({ const Value t181489 = self; invoke(t181489, NM(126), SITE(119562), nullptr, uint32_t(0)); })); }); double q2_80453 = ((i_80451 == 5.0) ? 0.0 : (0.22 * num(h4_80449))); Value x_80454 = add(X_80447, Value((std::cos(num(a2_80452)) * q2_80453))); double r_80455 = (num(h4_80449) * (0.21 + (0.07 * num(({ const Value t181491 = self; invoke(t181491, NM(126), SITE(119563), nullptr, uint32_t(0)); })))));
(void)({ const Value t181492 = self; ({ const Value t181493[] = {x_80454, Value(({ double t181495 = (num(h4_80449) * (0.62 + (0.16 * num(({ const Value t181494 = self; invoke(t181494, NM(126), SITE(119564), nullptr, uint32_t(0)); }))))); (t181495 + ((i_80451 == 5.0) ? (num(h4_80449) * 0.1) : 0.0)); })), add(d_80448, Value(((std::sin(num(a2_80452)) * q2_80453) * 0.7))), Value(r_80455), ({ const Value t181496[] = {c2_80450, Value((0.78 + (0.3 * num(({ const Value t181497 = self; invoke(t181497, NM(126), SITE(119565), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181496, uint32_t(2)); })}; invoke(t181492, NM(706), SITE(119566), t181493, uint32_t(5)); }); });
}
} }
return undefined;
}
// shrine 103206
Value w13338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80506 = c[0]; Value d_80507 = c[1]; Value t181612 = c[2]; if (t181612.undef()) t181612 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_80508 = t181612; 
(void)({ const Value t181613 = self; ({ const Value t181614[] = {X_80506, d_80507}; invoke(t181613, NM(53), SITE(119609), t181614, uint32_t(2)); }); });
double w_80509 = 2.2; Value t_80510 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t181615 = self; ({ const Value t181616[] = {Value(((num(X_80506) - w_80509) - 0.5)), add(add(X_80506, Value(w_80509)), Value(0.5)), Value(((num(d_80507) - w_80509) - 0.5)), add(add(d_80507, Value(w_80509)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t181617[] = {get(G.C2_3305, NM(3099), SITE(119610)), Value(0.92)}; call(G.dim6_3304, undefined, t181617, uint32_t(2)); })}; invoke(t181615, NM(82), SITE(119611), t181616, uint32_t(7)); }); });
(void)({ const Value t181618 = self; ({ const Value t181619[] = {Value((num(X_80506) - w_80509)), add(X_80506, Value(w_80509)), Value((num(d_80507) - w_80509)), add(d_80507, Value(w_80509)), Value(0.5), Value(3.0), c2_80508}; invoke(t181618, NM(82), SITE(119612), t181619, uint32_t(7)); }); });
(void)({ const Value t181620 = self; ({ const Value t181621[] = {Value((num(X_80506) - 0.6)), add(X_80506, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_80507) - w_80509) - 0.02)), t_80510}; invoke(t181620, NM(341), SITE(119613), t181621, uint32_t(6)); }); });
(void)({ const Value t181622 = self; ({ const Value t181623[] = {Value((num(X_80506) - 0.45)), add(X_80506, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_80507) - w_80509) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t181622, NM(341), SITE(119614), t181623, uint32_t(6)); }); });
(void)({ const Value t181624 = self; ({ const Value t181625[] = {Value(((num(X_80506) - w_80509) - 0.02)), Value((num(d_80507) - 0.6)), add(d_80507, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t181626[] = {t_80510, Value(0.85)}; call(G.dim6_3304, undefined, t181626, uint32_t(2)); })}; invoke(t181624, NM(84), SITE(119615), t181625, uint32_t(6)); }); });
(void)({ const Value t181627 = self; ({ const Value t181628[] = {Value(((num(X_80506) - w_80509) - 0.25)), add(add(X_80506, Value(w_80509)), Value(0.25)), Value(((num(d_80507) - w_80509) - 0.25)), add(add(d_80507, Value(w_80509)), Value(0.25)), Value(3.0), Value(3.25), t_80510}; invoke(t181627, NM(82), SITE(119616), t181628, uint32_t(7)); }); });
{ double i_80511 = 0.0;
for (; (i_80511 < 7.0); (i_80511 = (i_80511 + 1.0))) {
{
double u_80512 = (i_80511 / 7.0); double q2_80513 = ((w_80509 * 0.82) * (1.0 - Jpow(u_80512, 1.7))); double y_80514 = (3.25 + (i_80511 * 0.62));
(void)({ const Value t181630 = self; ({ const Value t181631[] = {Value((num(X_80506) - q2_80513)), add(X_80506, Value(q2_80513)), Value((num(d_80507) - q2_80513)), add(d_80507, Value(q2_80513)), Value(y_80514), Value((y_80514 + 0.54)), ({ const Value t181632[] = {c2_80508, Value((truthy(double(i32(i_80511) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim6_3304, undefined, t181632, uint32_t(2)); })}; invoke(t181630, NM(82), SITE(119617), t181631, uint32_t(7)); }); });
(void)({ const Value t181633 = self; ({ const Value t181634[] = {Value(((num(X_80506) - q2_80513) - 0.08)), add(add(X_80506, Value(q2_80513)), Value(0.08)), Value(((num(d_80507) - q2_80513) - 0.08)), add(add(d_80507, Value(q2_80513)), Value(0.08)), Value((y_80514 + 0.54)), Value((y_80514 + 0.62)), ({ const Value t181635[] = {t_80510, Value(0.96)}; call(G.dim6_3304, undefined, t181635, uint32_t(2)); })}; invoke(t181633, NM(82), SITE(119618), t181634, uint32_t(7)); }); });
}
} }
(void)({ const Value t181636 = self; ({ const Value t181637[] = {X_80506, Value(7.9), d_80507, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t181636, NM(706), SITE(119619), t181637, uint32_t(6)); }); });
(void)({ const Value t181638 = self; ({ const Value t181639[] = {X_80506, d_80507, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3305, NM(618), SITE(119620))}; invoke(t181638, NM(460), SITE(119621), t181639, uint32_t(6)); }); });
(void)({ const Value t181640 = self; ({ const Value t181641[] = {listed({listed({X_80506, Value(9.2), d_80507}), listed({add(X_80506, Value(1.1)), Value(9.5), d_80507}), listed({add(X_80506, Value(1.1)), Value(9.5), d_80507}), listed({X_80506, Value(9.95), d_80507})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t181640, NM(641), SITE(119622), t181641, uint32_t(2)); }); });
for (Walk t181642(listed({Value((-1.0)), Value(1.0)})); t181642.next();) { Value e_80515 = t181642.now();
(void)({ const Value t181643 = self; ({ const Value t181644[] = {Value((num(add(X_80506, Value((num(e_80515) * 1.5)))) - 0.16)), add(add(X_80506, Value((num(e_80515) * 1.5))), Value(0.16)), Value(((num(d_80507) - w_80509) - 1.9)), Value(((num(d_80507) - w_80509) - 1.6)), Value(0.0), Value(2.4), ({ const Value t181645[] = {c2_80508, Value(0.95)}; call(G.dim6_3304, undefined, t181645, uint32_t(2)); })}; invoke(t181643, NM(82), SITE(119623), t181644, uint32_t(7)); }); });
}
(void)({ const Value t181646 = self; ({ const Value t181647[] = {Value((num(X_80506) - 1.8)), add(X_80506, Value(1.8)), Value(((num(d_80507) - w_80509) - 1.95)), Value(((num(d_80507) - w_80509) - 1.55)), Value(2.4), Value(2.7), t_80510}; invoke(t181646, NM(82), SITE(119624), t181647, uint32_t(7)); }); });
return undefined;
}
// reeds 103691
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K_80889 = c[0]; Value a2_80890 = c[1]; Value b_80891 = c[2]; Value d_80892 = c[3]; 
{ double X_80893 = (std::ceil((num(a2_80890) / 2.0)) * 2.0);
for (; less(Value(X_80893), b_80891, 0); (void)(X_80893 = (X_80893 + 2.0))) {
{
Value c2_80894 = ({ const Value t182361[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t182362[] = {Value(81.0), Value(X_80893), add(get(K_80889, NM(77), SITE(119924)), Value(2.0))}; call(G.hash_224, undefined, t182362, uint32_t(3)); })))))}; call(G.dim6_3304, undefined, t182361, uint32_t(2)); });
(void)({ const Value t182363 = K_80889; ({ const Value t182364[] = {Value(X_80893), Value((X_80893 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t182365[] = {Value(82.0), Value(X_80893), add(get(K_80889, NM(77), SITE(119925)), Value(2.0))}; call(G.hash_224, undefined, t182365, uint32_t(3)); }))))), d_80892, c2_80894}; invoke(t182363, NM(341), SITE(119926), t182364, uint32_t(6)); }); });
for (Walk t182366(listed({Value(0.25), Value(0.62)})); t182366.next();) { Value y_80895 = t182366.now();
(void)({ const Value t182367 = K_80889; ({ const Value t182368[] = {Value(X_80893), Value((X_80893 + 1.98)), y_80895, add(y_80895, Value(0.05)), Value((num(d_80892) - 0.02)), ({ const Value t182369[] = {c2_80894, Value(0.72)}; call(G.dim6_3304, undefined, t182369, uint32_t(2)); })}; invoke(t182367, NM(341), SITE(119927), t182368, uint32_t(6)); }); });
}
(void)({ const Value t182370 = K_80889; ({ const Value t182371[] = {Value(X_80893), Value((num(d_80892) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3305, NM(209), SITE(119928))}; invoke(t182370, NM(460), SITE(119929), t182371, uint32_t(6)); }); });
}
} }
return undefined;
}
// up 103836
Value w13405(const Call& c) { (void)c;      
return TX(2405);
}
// band5 105887
Value f13541(Value l_81627, Value oa_81628, Value ua_81629, Value ob_81630, Value ub_81631, Value col_81632, Value k_81633, Value F6_81609, Value L3_81600, Value pt_81611, Value W8_81612, Value cache2_81608, Value sc_81599, Value out10_81601, Value S03_81606) { 
{ double i_81634 = 0.0;
for (; ({ double t184443 = (i_81634 + 1.0); less(Value(t184443), lengthOf(l_81627, SITE(121246)), 0); }); (i_81634 = (i_81634 + 1.0))) {
{
Value a2_81635 = f13538(element(l_81627, i_81634), cache2_81608, sc_81599, out10_81601); Value b_81636 = f13538(element(l_81627, (i_81634 + 1.0)), cache2_81608, sc_81599, out10_81601); Value c2_81638 = (equal(Value(kindOf(col_81632)), TX(111)) ? ({ const Value t184444[] = {a2_81635, b_81636}; call(col_81632, undefined, t184444, uint32_t(2)); }) : col_81632);
if (!truthy(c2_81638)) {
continue;
}
Value va_81639 = ({ Value t184445 = f13542(oa_81628, a2_81635); add(t184445, Value((num(f13542(ua_81629, a2_81635)) * 0.7))); }); Value vb_81640 = ({ Value t184446 = f13542(ob_81630, a2_81635); add(t184446, Value((num(f13542(ub_81631, a2_81635)) * 0.7))); });
(void)({ const Value t184447 = L3_81600; ({ Arr* t184448 = array(7); t184448->push(({ Value t184449 = f13542(oa_81628, a2_81635); f13539(a2_81635, t184449, f13542(ua_81629, a2_81635), out10_81601); })); t184448->push(({ Value t184450 = f13542(oa_81628, b_81636); f13539(b_81636, t184450, f13542(ua_81629, b_81636), out10_81601); })); t184448->push(({ Value t184451 = f13542(ob_81630, b_81636); f13539(b_81636, t184451, f13542(ub_81631, b_81636), out10_81601); })); t184448->push(({ Value t184452 = f13542(ob_81630, a2_81635); f13539(a2_81635, t184452, f13542(ub_81631, a2_81635), out10_81601); })); t184448->push(c2_81638); t184448->push(k_81633); spread(t184448, (equal(k_81633, Value(18.0)) ? Value(array()) : listed({f13540(a2_81635, va_81639, S03_81606), f13540(b_81636, va_81639, S03_81606), f13540(b_81636, vb_81640, S03_81606), f13540(a2_81635, vb_81640, S03_81606)}))); const Value t184448r = invoke(t184447, NM(1623), SITE(121247), t184448->a, uint32_t(t184448->n)); keep(t184448); t184448r; }); });
}
} }
return undefined;
}
Value w13541(const Call& c) { (void)c; const Value F6_81609 = c.fn->held_()[0]; const Value L3_81600 = c.fn->held_()[1]; const Value pt_81611 = c.fn->held_()[2]; const Value W8_81612 = c.fn->held_()[3]; const Value cache2_81608 = c.fn->held_()[4]; const Value sc_81599 = c.fn->held_()[5]; const Value out10_81601 = c.fn->held_()[6]; const Value S03_81606 = c.fn->held_()[7]; return Value(f13541(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_81609, L3_81600, pt_81611, W8_81612, cache2_81608, sc_81599, out10_81601, S03_81606)); }
// function 106191
Value w13616(const Call& c) { (void)c;   const Value L3_81983 = c.fn->held_()[0]; const Value pt_81985 = c.fn->held_()[1]; const Value f3_82021 = c.fn->held_()[2]; const Value c2_82022 = c.fn->held_()[3];  Value A3_82023 = c[0]; Value B12_82024 = c[1]; Value C5_82025 = c[2]; Value D9_82026 = c[3]; 
return ({ const Value t185045 = L3_81983; ({ const Value t185046[] = {({ Arr* t185047 = array(2); t185047->push(f3_82021); spread(t185047, A3_82023); const Value t185047r = call(pt_81985, undefined, t185047->a, uint32_t(t185047->n)); keep(t185047); t185047r; }), ({ Arr* t185048 = array(2); t185048->push(f3_82021); spread(t185048, B12_82024); const Value t185048r = call(pt_81985, undefined, t185048->a, uint32_t(t185048->n)); keep(t185048); t185048r; }), ({ Arr* t185049 = array(2); t185049->push(f3_82021); spread(t185049, C5_82025); const Value t185049r = call(pt_81985, undefined, t185049->a, uint32_t(t185049->n)); keep(t185049); t185049r; }), ({ Arr* t185050 = array(2); t185050->push(f3_82021); spread(t185050, D9_82026); const Value t185050r = call(pt_81985, undefined, t185050->a, uint32_t(t185050->n)); keep(t185050); t185050r; }), c2_82022, Value(18.0)}; invoke(t185045, NM(1623), SITE(121504), t185046, uint32_t(6)); }); });
}
// function 106337
Value w13649(const Call& c) { (void)c;   const Value clip2_82233 = c.fn->held_()[0]; const Value side7_82237 = c.fn->held_()[1]; const Value z0_82244 = c.fn->held_()[2]; const Value k_82226 = c.fn->held_()[3];  Value f3_82245 = c[0]; 
Value z2_82246 = (truthy(clip2_82233) ? ({ const Value t185297[] = {side7_82237, get(f3_82245, NM(77), SITE(121616)), z0_82244}; call(clip2_82233, undefined, t185297, uint32_t(3)); }) : z0_82244); Value shut3_82247 = ({ const Value t185300 = clip2_82233; !truthy(t185300) ? t185300 : ({ const Value t185298 = get(get(k_82226, NM(1300), SITE(121617)), NM(3035), SITE(121618)); ({ const Value t185299[] = {Value(function(w13650, "", 1, {f3_82245}, 2))}; invoke(t185298, NM(55), SITE(121619), t185299, uint32_t(1)); }); }); });
return Value((less(side7_82237, Value(0.0), 0) ? ({ double t185301 = (30.0 - num(z2_82246)); Jmin(t185301, (truthy(shut3_82247) ? (-8.6) : (-num(get(f3_82245, NM(1662), SITE(121620)))))); }) : ({ double t185302 = (num(add(get(f3_82245, NM(1675), SITE(121621)), z2_82246)) - 35.6); Jmax(t185302, num((truthy(shut3_82247) ? add(get(f3_82245, NM(1675), SITE(121622)), Value(1.6)) : get(f3_82245, NM(1663), SITE(121623))))); })));
}
// function 106338
Value w13650(const Call& c) { (void)c;   const Value f3_82245 = c.fn->held_()[0];  Value q2_82248 = c[0]; 
return Value((({ Value t185303 = get(f3_82245, NM(77), SITE(121624)); less(t185303, Value((num(get(q2_82248, NM(95), SITE(121625))) - 0.05)), 1); }) && ({ Value t185304 = get(f3_82245, NM(77), SITE(121626)); less(t185304, add(get(q2_82248, NM(96), SITE(121627)), Value(0.05)), 0); })));
}
// w 106926
double f13781(Value m3_82866, double u0_82861, double u1_82862) { 
return (u0_82861 + (((u1_82862 - u0_82861) * num(add(m3_82866, Value(1.0)))) / 2.0));
}
// curled 107199
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value r_82954 = c[0]; 
if ((((less(lengthOf(get(r_82954, NM(221), SITE(122492)), SITE(122493)), Value(8.0), 0) || ({ Value t186287 = get(r_82954, NM(182), SITE(122494)); less(t186287, Value((0.95 * num(get(r_82954, NM(4), SITE(122495))))), 1); })) || ({ Value t186288 = get(r_82954, NM(182), SITE(122496)); less(t186288, Value((0.22 * num(get(r_82954, NM(4), SITE(122497))))), 0); })) || ({ Value t186289 = get(r_82954, NM(13), SITE(122498)); less(t186289, Value((0.5 * num(get(r_82954, NM(450), SITE(122499))))), 1); }))) {
return Value(false);
}
Value p_82955 = ({ const Value t186290[] = {get(r_82954, NM(221), SITE(122500))}; call(G.ccw_3417, undefined, t186290, uint32_t(1)); }); Value b_82956 = ({ const Value t186291[] = {p_82955, ({ Value t186292 = get(r_82954, NM(224), SITE(122501)); add(t186292, Value((0.03 * num(get(r_82954, NM(182), SITE(122502)))))); })}; call(G.span5_3403, undefined, t186291, uint32_t(2)); });
if ((!truthy(b_82956) || ({ double t186294 = ({ Value t186293 = element(b_82956, 1.0); (num(t186293) - num(element(b_82956, 0.0))); }); (t186294 < (0.93 * num(get(r_82954, NM(4), SITE(122503))))); }))) {
return Value(false);
}
double n3_82957 = 0.0;
{ double i_82958 = 0.0;
for (; ({ double t186296 = i_82958; less(Value(t186296), lengthOf(p_82955, SITE(122504)), 0); }); (i_82958 = (i_82958 + 1.0))) {
{
Value a2_82959 = element(p_82955, i_82958); Value c2_82960 = element(p_82955, ({ double t186297 = (i_82958 + 1.0); Jmod(t186297, num(lengthOf(p_82955, SITE(122505)))); })); Value e_82961 = element(p_82955, ({ double t186298 = (i_82958 + 2.0); Jmod(t186298, num(lengthOf(p_82955, SITE(122506)))); })); Value u_82962 = listed({Value(({ Value t186299 = element(c2_82960, 0.0); (num(t186299) - num(element(a2_82959, 0.0))); })), Value(({ Value t186300 = element(c2_82960, 1.0); (num(t186300) - num(element(a2_82959, 1.0))); }))}); Value v_82963 = listed({Value(({ Value t186301 = element(e_82961, 0.0); (num(t186301) - num(element(c2_82960, 0.0))); })), Value(({ Value t186302 = element(e_82961, 1.0); (num(t186302) - num(element(c2_82960, 1.0))); }))});
if ((({ double t186312 = ({ double t186305 = ({ Value t186303 = element(u_82962, 0.0); (num(t186303) * num(element(v_82963, 1.0))); }); (t186305 - ({ Value t186304 = element(u_82962, 1.0); (num(t186304) * num(element(v_82963, 0.0))); })); }); (t186312 / ({ const double t186311 = ({ Value t186310 = ({ const Value t186306 = global(NM(14), SITE(122507)); ({ Arr* t186307 = array(1); spread(t186307, u_82962); const Value t186307r = invoke(t186306, NM(1722), SITE(122508), t186307->a, uint32_t(t186307->n)); keep(t186307); t186307r; }); }); (num(t186310) * num(({ const Value t186308 = global(NM(14), SITE(122509)); ({ Arr* t186309 = array(1); spread(t186309, v_82963); const Value t186309r = invoke(t186308, NM(1722), SITE(122510), t186309->a, uint32_t(t186309->n)); keep(t186309); t186309r; }); }))); }); truthy(t186311) ? t186311 : 1.0; })); }) < (-0.08))) {
(n3_82957 = (n3_82957 + 1.0));
}
}
} }
return Value((n3_82957 > 1.0));
}
// arena 108341
Value w13840(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_6634;
}
// clocks 108347
Value w13846(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_6642;
}
// clamp12 108360
Value w13856(const Call& c) { (void)c;     Value x_83075 = c[0]; Value t186529 = c[1]; if (t186529.undef()) t186529 = Value(0.0); Value a2_83076 = t186529; Value t186530 = c[2]; if (t186530.undef()) t186530 = Value(1.0); Value b_83077 = t186530; 
return (less(x_83075, a2_83076, 0) ? a2_83076 : (less(x_83075, b_83077, 1) ? b_83077 : x_83075));
}
// function 110702
Value w13985(const Call& c) { (void)c;     Value i_83660 = c[0]; 
return Value((equal(get(i_83660, NM(56), SITE(124004)), TX(40)) || (equal(get(i_83660, NM(56), SITE(124005)), TX(41)) && ({ Value t188159 = get(i_83660, NM(106), SITE(124006)); !equal(t188159, ({ 0.0; undefined; })); }))));
}
// line8 110704
Value w13992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T4_83623 = c.fn->held_()[0]; const Value w_83622 = c.fn->held_()[1]; const Value ox_83626 = c.fn->held_()[2]; const Value oy_83627 = c.fn->held_()[3]; const Value oz_83628 = c.fn->held_()[4]; const Value stops2_83639 = c.fn->held_()[5]; const Value tun_83636 = c.fn->held_()[6];  Value s2_83667 = c[0]; 
Value p_83668 = ({ const Value t188167 = T4_83623; ({ const Value t188168[] = {s2_83667, Value(object())}; invoke(t188167, NM(53), SITE(124016), t188168, uint32_t(2)); }); }); Value q2_83669 = ({ const Value t188169 = w_83622; ({ const Value t188170[] = {s2_83667}; invoke(t188169, NM(116), SITE(124017), t188170, uint32_t(1)); }); });
return ({ Obj* t188171 = object(13); t188171->put(NM(77), s2_83667); copyInto(t188171, ({ const Value t188172 = T4_83623; ({ const Value t188173[] = {s2_83667, Value(object())}; invoke(t188172, NM(979), SITE(124018), t188173, uint32_t(2)); }); })); t188171->put(NM(7), Value((num(get(p_83668, NM(7), SITE(124019))) - num(ox_83626)))); t188171->put(NM(8), Value((num(get(p_83668, NM(8), SITE(124020))) - num(oy_83627)))); t188171->put(NM(108), Value((num(get(p_83668, NM(108), SITE(124021))) - num(oz_83628)))); t188171->put(NM(128), Value(std::cos(num(get(p_83668, NM(95), SITE(124022)))))); t188171->put(NM(115), Value(std::sin(num(get(p_83668, NM(95), SITE(124023)))))); t188171->put(NM(200), get(p_83668, NM(8), SITE(124024))); t188171->put(NM(551), q2_83669); t188171->put(NM(1662), Value((num(({ const Value t188174[] = {q2_83669}; call(G.farOf_238, undefined, t188174, uint32_t(1)); })) - 30.0))); t188171->put(NM(1663), ({ double t188179 = (30.0 - num(({ const Value t188175[] = {q2_83669}; call(G.nearOf_237, undefined, t188175, uint32_t(1)); }))); add(Value(t188179), (truthy(f13990(s2_83667, stops2_83639)) ? ({ const Value t188176 = self; ({ const Value t188177[] = {f13990(s2_83667, stops2_83639), s2_83667, Value((30.0 - num(({ const Value t188178[] = {q2_83669}; call(G.nearOf_237, undefined, t188178, uint32_t(1)); }))))}; invoke(t188176, NM(1412), SITE(124025), t188177, uint32_t(3)); }); }) : Value(0.0))); })); t188171->put(NM(1675), Value((30.0 - num(({ const Value t188180[] = {q2_83669}; call(G.nearOf_237, undefined, t188180, uint32_t(1)); }))))); t188171->put(NM(1778), f13986(s2_83667, tun_83636)); Value{t188171}; });
}
// function 110898
Value w14024(const Call& c) { (void)c;     Value v_83818 = c[0]; Value i2_83819 = c[1]; 
return add(v_83818, Value((num(i2_83819) * 7.0)));
}
// function 111564
Value w14159(const Call& c) { (void)c;   const Value i_84489 = c.fn->held_()[0];  Value K_84538 = c[0]; 
return f3917(K_84538, i_84489, get(i_84489, NM(1774), SITE(125776)));
}
// function 112106
Value w14223(const Call& c) { (void)c;   const Value g_85046 = c.fn->held_()[0];  Value K_85049 = c[0]; 
return ({ const Value t190691 = K_85049; ({ const Value t190692[] = {g_85046}; invoke(t190691, NM(934), SITE(126628), t190692, uint32_t(1)); }); });
}
// r 112504
double f14253(double k_85209, Value e_85201) { 
double x_85210 = (std::sin(((num(get(e_85201, NM(115), SITE(127243))) * 12.9898) + (k_85209 * 78.233))) * 43758.5453);
return (x_85210 - std::floor(x_85210));
}
// mix10 112531
Value w14256(const Call& c) { (void)c;     Value a2_85217 = c[0]; Value b_85218 = c[1]; Value t_85219 = c[2]; 
return add(a2_85217, Value(((num(b_85218) - num(a2_85217)) * num(t_85219))));
}
// constructor 112545
Value w14260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_85229 = c[0]; Value t191284 = c[1]; if (t191284.undef()) t191284 = Value(object()); Value o_85230 = t191284; 
(void)({ const Value t191285 = c2_85229; set(self, NM(128), t191285, SITE(127267)); t191285; });
(void)({ const Value t191286 = o_85230; set(self, NM(112), t191286, SITE(127268)); t191286; });
(void)({ const bool t191287 = false; set(self, NM(314), Value(t191287), SITE(127269)); t191287; });
(void)({ const bool t191288 = false; set(self, NM(1164), Value(t191288), SITE(127270)); t191288; });
(void)({ const Value t191289 = null; set(self, NM(133), t191289, SITE(127271)); t191289; });
Value b_85231 = ({ const Value t191290 = get(o_85230, NM(6), SITE(127272)); truthy(t191290) ? t191290 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t191297 = ({ Obj* t191291 = object(7); copyInto(t191291, G.INKS_3607); t191291->put(NM(6), b_85231); t191291->put(NM(1054), ({ const Value t191292 = get(o_85230, NM(1054), SITE(127273)); truthy(t191292) ? t191292 : get(G.INKS_3607, NM(3233), SITE(127274)); })); t191291->put(NM(127), ({ const Value t191293[] = {b_85231, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc11_3606, undefined, t191293, uint32_t(3)); })); t191291->put(NM(203), ({ const Value t191294[] = {b_85231, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc11_3606, undefined, t191294, uint32_t(3)); })); t191291->put(NM(271), ({ const Value t191295[] = {b_85231, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc11_3606, undefined, t191295, uint32_t(3)); })); t191291->put(NM(239), ({ const Value t191296[] = {b_85231, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc11_3606, undefined, t191296, uint32_t(3)); })); Value{t191291}; }); set(self, NM(135), t191297, SITE(127275)); t191297; });
(void)({ const Value t191299 = ({ const Value t191298 = TX(82); set(c2_85229, NM(157), t191298, SITE(127276)); t191298; }); set(c2_85229, NM(156), t191299, SITE(127277)); t191299; });
return self;
}
// back 114214
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85526 = c[0]; 
Value d_85527 = ({ const Value t191809[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t191809, uint32_t(7)); });
(void)({ const Value t191810 = P14_85526; ({ const Value t191811[] = {d_85527, Value(0.6), TX(2498), Value(0.8)}; invoke(t191810, NM(183), SITE(127514), t191811, uint32_t(4)); }); });
for (Walk t191812(listed({Value(80.0), Value(84.0), Value(88.0)})); t191812.next();) { Value y_85528 = t191812.now();
for (Walk t191813(listed({Value(6.0), Value(13.5), Value(21.0)})); t191813.next();) { Value x_85529 = t191813.now();
(void)({ const Value t191814 = P14_85526; ({ const Value t191815[] = {({ const Value t191816[] = {Value((num(x_85529) - 2.8)), y_85528, add(x_85529, Value(2.8)), add(y_85528, Value(1.5)), Value(0.7)}; call(G.bx_3625, undefined, t191816, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t191814, NM(96), SITE(127515), t191815, uint32_t(3)); }); });
}
}
(void)({ const Value t191817 = P14_85526; ({ const Value t191818[] = {({ const Value t191819[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3625, undefined, t191819, uint32_t(5)); }), TX(1423)}; invoke(t191817, NM(181), SITE(127516), t191818, uint32_t(2)); }); });
(void)({ const Value t191820[] = {P14_85526, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8828), Value(true), Value(3.6), TX(1423)}; call(G.lam_6667, undefined, t191820, uint32_t(6)); });
(void)({ const Value t191821 = P14_85526; ({ const Value t191822[] = {({ const Value t191823[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3625, undefined, t191823, uint32_t(5)); }), TX(1423)}; invoke(t191821, NM(96), SITE(127517), t191822, uint32_t(2)); }); });
return undefined;
}
// nose 114255
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85532 = c[0]; 
(void)f4563(P14_85532, TX(8833), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t191860 = P14_85532; ({ const Value t191861[] = {({ const Value t191862[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3626, undefined, t191862, uint32_t(3)); }), Value(0.5), TX(2525), Value(0.8)}; invoke(t191860, NM(1799), SITE(127530), t191861, uint32_t(4)); }); });
(void)({ const Value t191863 = P14_85532; ({ const Value t191864[] = {TX(1857), TX(8834)}; invoke(t191863, NM(257), SITE(127531), t191864, uint32_t(2)); }); });
Value d_85533 = ({ const Value t191865[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_3627, undefined, t191865, uint32_t(7)); });
(void)({ const Value t191866[] = {P14_85532, d_85533, Value(55.0), Value(65.0)}; call(G.hole2_3650, undefined, t191866, uint32_t(4)); });
(void)({ const Value t191867[] = {P14_85532, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3649, undefined, t191867, uint32_t(6)); });
(void)({ const Value t191868[] = {P14_85532, ({ const Value t191869[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_3627, undefined, t191869, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3650, undefined, t191868, uint32_t(4)); });
(void)({ const Value t191870 = P14_85532; ({ const Value t191871[] = {({ const Value t191872[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3626, undefined, t191872, uint32_t(4)); }), TX(1424)}; invoke(t191870, NM(96), SITE(127532), t191871, uint32_t(2)); }); });
(void)f4575(P14_85532, 66.0, 32.0, 3.5);
return undefined;
}
// nose 114294
Value w14342(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85535 = c[0]; 
(void)({ Value t191891 = ({ const Value t191890[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3624, undefined, t191890, uint32_t(4)); }); f4563(P14_85535, t191891, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191892 = P14_85535; ({ const Value t191893[] = {TX(1857), ({ const Value t191894[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3624, undefined, t191894, uint32_t(4)); })}; invoke(t191892, NM(257), SITE(127538), t191893, uint32_t(2)); }); });
Value d_85536 = ({ const Value t191895[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t191895, uint32_t(7)); });
(void)({ const Value t191896[] = {P14_85535, d_85536, Value(70.0), Value(88.0)}; call(G.hole2_3650, undefined, t191896, uint32_t(4)); });
(void)({ const Value t191897[] = {P14_85535, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2542), Value(0.6), Value(1.4)}; call(G.slats_3649, undefined, t191897, uint32_t(9)); });
(void)({ const Value t191898 = P14_85535; ({ const Value t191899[] = {d_85536, Value(1.1), TX(2542), Value(0.7)}; invoke(t191898, NM(183), SITE(127539), t191899, uint32_t(4)); }); });
(void)({ const Value t191900 = P14_85535; ({ const Value t191901[] = {({ const Value t191902[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_3627, undefined, t191902, uint32_t(5)); }), TX(2524), Value(0.8)}; invoke(t191900, NM(181), SITE(127540), t191901, uint32_t(3)); }); });
(void)({ const Value t191903 = P14_85535; ({ const Value t191904[] = {({ const Value t191905[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t191905, uint32_t(4)); }), TX(1424)}; invoke(t191903, NM(96), SITE(127541), t191904, uint32_t(2)); }); });
(void)f4575(P14_85535, 74.0, 52.0, 4.2);
return undefined;
}
// back 115423
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85733 = c[0]; 
(void)({ const Value t193103 = P14_85733; ({ const Value t193104[] = {({ const Value t193105[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3625, undefined, t193105, uint32_t(5)); }), Value(0.6), TX(2498), Value(0.5)}; invoke(t193103, NM(183), SITE(127873), t193104, uint32_t(4)); }); });
(void)({ const Value t193106[] = {P14_85733, ({ const Value t193107[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3625, undefined, t193107, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_3668, undefined, t193106, uint32_t(5)); });
(void)({ const Value t193108 = P14_85733; ({ const Value t193109[] = {({ const Value t193110[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3625, undefined, t193110, uint32_t(5)); }), TX(1575), Value(0.14)}; invoke(t193108, NM(181), SITE(127874), t193109, uint32_t(3)); }); });
for (Walk t193111(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t193111.next();) { const Value t193112 = listOf(t193111.now()); Value x_85734 = element(t193112, 0.0); Value c2_85735 = element(t193112, 1.0);
{
(void)({ const Value t193113 = P14_85733; ({ const Value t193114[] = {({ const Value t193115[] = {listed({x_85734, Value(112.0), Value(0.0)}), listed({add(x_85734, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_85734) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3624, undefined, t193115, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193113, NM(181), SITE(127875), t193114, uint32_t(2)); }); });
(void)({ const Value t193116 = P14_85733; ({ const Value t193117[] = {({ const Value t193118[] = {x_85734, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3626, undefined, t193118, uint32_t(4)); }), c2_85735}; invoke(t193116, NM(181), SITE(127876), t193117, uint32_t(2)); }); });
}
}
(void)({ const Value t193119[] = {P14_85733, Value(40.0), Value(58.0), TX(1423), Value(98.0), Value(88.0)}; call(G.bump2_6670, undefined, t193119, uint32_t(6)); });
(void)({ const Value t193120[] = {P14_85733, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8920), Value(true), Value(1.4), TX(2503)}; call(G.lam_6667, undefined, t193120, uint32_t(6)); });
(void)({ const Value t193121 = P14_85733; ({ const Value t193122[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t193121, NM(570), SITE(127877), t193122, uint32_t(4)); }); });
(void)({ const Value t193123 = P14_85733; ({ const Value t193124[] = {({ const Value t193125[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3625, undefined, t193125, uint32_t(5)); }), TX(45)}; invoke(t193123, NM(96), SITE(127878), t193124, uint32_t(2)); }); });
(void)({ const Value t193126 = P14_85733; ({ const Value t193127[] = {({ const Value t193128[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3625, undefined, t193128, uint32_t(5)); }), TX(2503)}; invoke(t193126, NM(181), SITE(127879), t193127, uint32_t(2)); }); });
(void)({ const Value t193129[] = {P14_85733, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3640, undefined, t193129, uint32_t(4)); });
return undefined;
}
// lid 117105
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86037 = c[0]; 
(void)({ const Value t194787 = P14_86037; ({ const Value t194788[] = {({ const Value t194789[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3625, undefined, t194789, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t194787, NM(181), SITE(128370), t194788, uint32_t(2)); }); });
return undefined;
}
// nose 117218
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86066 = c[0]; 
(void)({ Value t194944 = ({ const Value t194943[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3624, undefined, t194943, uint32_t(4)); }); f4563(P14_86066, t194944, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t194945 = P14_86066; ({ const Value t194946[] = {TX(1857), ({ const Value t194947[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3624, undefined, t194947, uint32_t(4)); })}; invoke(t194945, NM(257), SITE(128417), t194946, uint32_t(2)); }); });
Value d_86067 = ({ const Value t194948[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_3627, undefined, t194948, uint32_t(7)); });
(void)({ const Value t194949[] = {P14_86066, d_86067, Value(58.0), Value(67.0)}; call(G.hole2_3650, undefined, t194949, uint32_t(4)); });
(void)({ const Value t194950[] = {P14_86066, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3649, undefined, t194950, uint32_t(6)); });
(void)({ const Value t194951[] = {P14_86066, ({ const Value t194952[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_3627, undefined, t194952, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3650, undefined, t194951, uint32_t(4)); });
(void)({ const Value t194953 = P14_86066; ({ const Value t194954[] = {({ const Value t194955[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3625, undefined, t194955, uint32_t(5)); }), TX(2503)}; invoke(t194953, NM(96), SITE(128418), t194954, uint32_t(2)); }); });
(void)({ const Value t194956 = P14_86066; ({ const Value t194957[] = {TX(9020), Value(3.4), TX(2525), Value(1.0)}; invoke(t194956, NM(1799), SITE(128419), t194957, uint32_t(4)); }); });
(void)({ const Value t194958 = P14_86066; ({ const Value t194959[] = {({ const Value t194960[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3625, undefined, t194960, uint32_t(5)); }), TX(2503)}; invoke(t194958, NM(181), SITE(128420), t194959, uint32_t(2)); }); });
(void)({ const Value t194961 = P14_86066; ({ const Value t194962[] = {({ const Value t194963[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3625, undefined, t194963, uint32_t(5)); }), TX(2503)}; invoke(t194961, NM(181), SITE(128421), t194962, uint32_t(2)); }); });
return undefined;
}
// rear 119301
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86487 = c[0]; 
Value B12_86488 = ({ const Value t197750[] = {G.S62_3763, TX(9334)}; call(G.hull4_3756, undefined, t197750, uint32_t(2)); });
(void)({ const Value t197751 = P14_86487; ({ const Value t197752[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t197751, NM(539), SITE(129340), t197752, uint32_t(3)); }); });
(void)({ const Value t197753 = P14_86487; ({ const Value t197754[] = {({ const Value t197755[] = {TX(9335)}; call(G.m_3755, undefined, t197755, uint32_t(1)); }), TX(1424)}; invoke(t197753, NM(181), SITE(129341), t197754, uint32_t(2)); }); });
(void)({ const Value t197756 = P14_86487; ({ const Value t197757[] = {B12_86488}; invoke(t197756, NM(181), SITE(129342), t197757, uint32_t(1)); }); });
(void)({ const Value t197758[] = {P14_86487, B12_86488, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3759, undefined, t197758, uint32_t(6)); });
if (!truthy(get(get(P14_86487, NM(112), SITE(129343)), NM(976), SITE(129344)))) {
(void)({ const Value t197759 = P14_86487; ({ const Value t197760[] = {({ const Value t197761[] = {TX(9336)}; call(G.s_3754, undefined, t197761, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t197759, NM(1800), SITE(129345), t197760, uint32_t(4)); }); });
}
Value G16_86489 = ({ const Value t197762[] = {TX(9337)}; call(G.m_3755, undefined, t197762, uint32_t(1)); });
(void)({ const Value t197763 = P14_86487; ({ const Value t197764[] = {G16_86489, TX(1424)}; invoke(t197763, NM(181), SITE(129346), t197764, uint32_t(2)); }); });
(void)({ const Value t197765 = P14_86487; ({ const Value t197766[] = {({ const Value t197767[] = {TX(9338)}; call(G.m_3755, undefined, t197767, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197765, NM(236), SITE(129347), t197766, uint32_t(4)); }); });
(void)({ const Value t197768 = P14_86487; ({ const Value t197769[] = {G16_86489, Value(0.4), TX(2498), Value(0.6)}; invoke(t197768, NM(183), SITE(129348), t197769, uint32_t(4)); }); });
(void)({ const Value t197770 = P14_86487; ({ const Value t197771[] = {({ const Value t197772[] = {TX(9339)}; call(G.s_3754, undefined, t197772, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197770, NM(183), SITE(129349), t197771, uint32_t(4)); }); });
(void)({ const Value t197773 = P14_86487; ({ const Value t197774[] = {({ const Value t197775[] = {TX(9340)}; call(G.s_3754, undefined, t197775, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.22)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197773, NM(1800), SITE(129350), t197774, uint32_t(4)); }); });
(void)({ const Value t197776 = P14_86487; ({ const Value t197777[] = {({ const Value t197778[] = {TX(9341)}; call(G.s_3754, undefined, t197778, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.8)}; invoke(t197776, NM(1799), SITE(129351), t197777, uint32_t(4)); }); });
(void)({ const Value t197779 = P14_86487; ({ const Value t197780[] = {({ const Value t197781[] = {TX(9342)}; call(G.m_3755, undefined, t197781, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.28)}), listed({Value(0.4), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197779, NM(236), SITE(129352), t197780, uint32_t(4)); }); });
(void)({ const Value t197782 = P14_86487; ({ const Value t197783[] = {({ const Value t197784[] = {TX(9343)}; call(G.m_3755, undefined, t197784, uint32_t(1)); }), TX(1416), Value(0.22)}; invoke(t197782, NM(181), SITE(129353), t197783, uint32_t(3)); }); });
(void)({ const Value t197785 = P14_86487; ({ const Value t197786[] = {({ const Value t197787[] = {TX(9343)}; call(G.m_3755, undefined, t197787, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t197785, NM(183), SITE(129354), t197786, uint32_t(4)); }); });
(void)({ const Value t197788 = P14_86487; ({ const Value t197789[] = {({ const Value t197790[] = {TX(9344)}; call(G.m_3755, undefined, t197790, uint32_t(1)); }), TX(1424)}; invoke(t197788, NM(181), SITE(129355), t197789, uint32_t(2)); }); });
{ double i_86491 = 0.0;
for (; (i_86491 < 8.0); (i_86491 = (i_86491 + 1.0))) {
(void)({ const Value t197792 = P14_86487; ({ const Value t197793[] = {({ const Value t197794[] = {glue({TX(9345), Value((77.6 + (i_86491 * 1.34))), TX(2550), Value((78.8 + (i_86491 * 1.4))), TX(9346), Value((77.6 + (i_86491 * 1.34)))})}; call(G.s_3754, undefined, t197794, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197792, NM(183), SITE(129356), t197793, uint32_t(4)); }); });
} }
(void)({ const Value t197795 = P14_86487; ({ const Value t197796[] = {TX(1421), ({ const Value t197797[] = {TX(9347)}; call(G.m_3755, undefined, t197797, uint32_t(1)); }), TX(8806)}; invoke(t197795, NM(257), SITE(129357), t197796, uint32_t(3)); }); });
Value L3_86490 = ({ const Value t197798[] = {TX(9348)}; call(G.m_3755, undefined, t197798, uint32_t(1)); });
(void)({ const Value t197799 = P14_86487; ({ const Value t197800[] = {L3_86490, TX(1424)}; invoke(t197799, NM(181), SITE(129358), t197800, uint32_t(2)); }); });
(void)({ const Value t197801 = P14_86487; ({ const Value t197802[] = {TX(1857), ({ const Value t197803[] = {TX(9349)}; call(G.s_3754, undefined, t197803, uint32_t(1)); })}; invoke(t197801, NM(257), SITE(129359), t197802, uint32_t(2)); }); });
(void)({ const Value t197804 = P14_86487; ({ const Value t197805[] = {TX(46), ({ const Value t197806[] = {TX(9350)}; call(G.s_3754, undefined, t197806, uint32_t(1)); })}; invoke(t197804, NM(257), SITE(129360), t197805, uint32_t(2)); }); });
(void)({ const Value t197807 = P14_86487; ({ const Value t197808[] = {TX(160), ({ const Value t197809[] = {TX(9351)}; call(G.s_3754, undefined, t197809, uint32_t(1)); })}; invoke(t197807, NM(257), SITE(129361), t197808, uint32_t(2)); }); });
(void)({ const Value t197810 = P14_86487; ({ const Value t197811[] = {TX(9352), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197810, NM(181), SITE(129362), t197811, uint32_t(2)); }); });
(void)({ const Value t197812 = P14_86487; ({ const Value t197813[] = {TX(2517), ({ const Value t197814[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_3758, undefined, t197814, uint32_t(5)); })}; invoke(t197812, NM(257), SITE(129363), t197813, uint32_t(2)); }); });
(void)({ const Value t197815 = P14_86487; ({ const Value t197816[] = {L3_86490, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t197815, NM(236), SITE(129364), t197816, uint32_t(4)); }); });
{ double y_86492 = 55.4;
for (; (y_86492 < 63.0); (void)(y_86492 = (y_86492 + 0.95))) {
(void)({ const Value t197818 = P14_86487; ({ const Value t197819[] = {glue({TX(9353), Value(y_86492), TX(9354)}), Value(0.16), TX(1424), Value(0.32)}; invoke(t197818, NM(183), SITE(129365), t197819, uint32_t(4)); }); });
} }
(void)({ const Value t197820 = P14_86487; ({ const Value t197821[] = {TX(9355), Value(0.6), TX(1424), Value(0.9)}; invoke(t197820, NM(1799), SITE(129366), t197821, uint32_t(4)); }); });
(void)({ const Value t197822 = P14_86487; ({ const Value t197823[] = {L3_86490, Value(0.4), TX(2498), Value(0.7)}; invoke(t197822, NM(183), SITE(129367), t197823, uint32_t(4)); }); });
(void)({ const Value t197824 = P14_86487; ({ const Value t197825[] = {({ const Value t197826[] = {TX(9356)}; call(G.s_3754, undefined, t197826, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.8)}; invoke(t197824, NM(1799), SITE(129368), t197825, uint32_t(4)); }); });
(void)({ const Value t197827[] = {P14_86487, B12_86488, Value(45.0), Value(55.0), TX(1355), Value(0.42)}; call(G.band3_3760, undefined, t197827, uint32_t(6)); });
(void)({ const Value t197828 = P14_86487; ({ const Value t197829[] = {({ const Value t197830[] = {TX(9357)}; call(G.m_3755, undefined, t197830, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t197828, NM(236), SITE(129369), t197829, uint32_t(4)); }); });
(void)({ const Value t197831 = P14_86487; ({ const Value t197832[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t197831, NM(570), SITE(129370), t197832, uint32_t(4)); }); });
(void)({ const Value t197833 = P14_86487; ({ const Value t197834[] = {TX(9358), Value(0.35), TX(2498), Value(0.45)}; invoke(t197833, NM(183), SITE(129371), t197834, uint32_t(4)); }); });
(void)({ const Value t197835 = P14_86487; ({ const Value t197836[] = {({ const Value t197837[] = {TX(9359)}; call(G.s_3754, undefined, t197837, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t197835, NM(1799), SITE(129372), t197836, uint32_t(4)); }); });
(void)({ const Value t197838 = P14_86487; ({ const Value t197839[] = {({ const Value t197840[] = {TX(9360)}; call(G.m_3755, undefined, t197840, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t197838, NM(236), SITE(129373), t197839, uint32_t(4)); }); });
(void)({ const Value t197841 = P14_86487; ({ const Value t197842[] = {({ const Value t197843[] = {TX(9361)}; call(G.s_3754, undefined, t197843, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197841, NM(96), SITE(129374), t197842, uint32_t(2)); }); });
(void)({ const Value t197844 = P14_86487; ({ const Value t197845[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t197844, NM(740), SITE(129375), t197845, uint32_t(4)); }); });
(void)({ const Value t197846 = P14_86487; ({ const Value t197847[] = {({ const Value t197848[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3757, undefined, t197848, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t197846, NM(1799), SITE(129376), t197847, uint32_t(4)); }); });
return undefined;
}
// function 121112
Value w14784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86977 = c[0]; 
return ({ const Value t201464[] = {({ const Value t201465[] = {s2_86977}; call(G.list2_3776, undefined, t201465, uint32_t(1)); }), Value(false)}; call(G.curve2_3777, undefined, t201464, uint32_t(2)); });
}
// draw 123448
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87491 = c[0]; 
(void)({ const Value t206232 = P14_87491; ({ const Value t206233[] = {TX(10933), Value(1.6), TX(1424), Value(1.0)}; invoke(t206232, NM(1799), SITE(132214), t206233, uint32_t(4)); }); });
(void)({ const Value t206234 = P14_87491; ({ const Value t206235[] = {({ const Value t206236[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3783, undefined, t206236, uint32_t(4)); }), TX(1424)}; invoke(t206234, NM(96), SITE(132215), t206235, uint32_t(2)); }); });
(void)({ const Value t206237 = P14_87491; ({ const Value t206238[] = {({ const Value t206239[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3783, undefined, t206239, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t206237, NM(552), SITE(132216), t206238, uint32_t(4)); }); });
(void)({ const Value t206240[] = {P14_87491, ({ const Value t206241[] = {TX(10934)}; call(G.run4_3782, undefined, t206241, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3805, undefined, t206240, uint32_t(5)); });
(void)({ const Value t206242[] = {P14_87491, ({ const Value t206243[] = {TX(10935)}; call(G.run4_3782, undefined, t206243, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3805, undefined, t206242, uint32_t(5)); });
(void)({ const Value t206244 = P14_87491; ({ const Value t206245[] = {({ const Value t206246[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_3784, undefined, t206246, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t206244, NM(96), SITE(132217), t206245, uint32_t(2)); }); });
(void)({ const Value t206247 = P14_87491; ({ const Value t206248[] = {({ const Value t206249[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3783, undefined, t206249, uint32_t(3)); }), TX(45), Value(0.8)}; invoke(t206247, NM(96), SITE(132218), t206248, uint32_t(3)); }); });
(void)({ const Value t206250 = P14_87491; ({ const Value t206251[] = {({ const Value t206252[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_3784, undefined, t206252, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t206250, NM(96), SITE(132219), t206251, uint32_t(2)); }); });
(void)({ const Value t206253[] = {P14_87491, TX(10936), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t206253, uint32_t(5)); });
return undefined;
}
// rear 127122
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88478 = c[0]; 
Value D9_88479 = ({ const Value t212385[] = {G.B37_3900}; call(G.sym_3830, undefined, t212385, uint32_t(1)); });
(void)({ const Value t212386 = P14_88478; ({ const Value t212387[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t212386, NM(539), SITE(134635), t212387, uint32_t(3)); }); });
(void)({ const Value t212388[] = {P14_88478, Value(118.0), Value(14.0), Value(30.0)}; call(G.under7_3836, undefined, t212388, uint32_t(4)); });
Value X_88480 = TX(12184);
(void)({ const Value t212389 = P14_88478; ({ const Value t212390[] = {X_88480, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2525)})})}; invoke(t212389, NM(236), SITE(134636), t212390, uint32_t(4)); }); });
(void)({ const Value t212391 = P14_88478; ({ const Value t212392[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t212391, NM(740), SITE(134637), t212392, uint32_t(5)); }); });
(void)({ const Value t212393 = P14_88478; ({ const Value t212394[] = {D9_88479}; invoke(t212393, NM(181), SITE(134638), t212394, uint32_t(1)); }); });
(void)({ const Value t212395[] = {P14_88478, D9_88479, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3834, undefined, t212395, uint32_t(5)); });
(void)({ const Value t212396 = P14_88478; ({ const Value t212397[] = {TX(12185), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t212396, NM(96), SITE(134639), t212397, uint32_t(3)); }); });
Value V3_88481 = TX(12186);
(void)({ const Value t212398 = P14_88478; ({ const Value t212399[] = {V3_88481, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212398, NM(96), SITE(134640), t212399, uint32_t(2)); }); });
for (Walk t212400(listed({Value(87.0), Value(89.6), Value(92.2)})); t212400.next();) { Value y_88487 = t212400.now();
(void)({ const Value t212401 = P14_88478; ({ const Value t212402[] = {glue({TX(12187), y_88487, TX(2495), Value((69.4 - ((num(y_88487) - 87.0) * 0.56))), TX(1), y_88487}), Value(0.5), TX(1424), Value(0.9)}; invoke(t212401, NM(1799), SITE(134641), t212402, uint32_t(4)); }); });
}
(void)({ const Value t212403 = P14_88478; ({ const Value t212404[] = {V3_88481, Value(0.35), TX(2498), Value(0.7)}; invoke(t212403, NM(1799), SITE(134642), t212404, uint32_t(4)); }); });
(void)({ const Value t212405 = P14_88478; ({ const Value t212406[] = {TX(12188), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212405, NM(1800), SITE(134643), t212406, uint32_t(4)); }); });
(void)({ const Value t212407 = P14_88478; ({ const Value t212408[] = {TX(12189), Value(0.5), TX(2498), Value(0.8)}; invoke(t212407, NM(1799), SITE(134644), t212408, uint32_t(4)); }); });
(void)({ const Value t212409 = P14_88478; ({ const Value t212410[] = {TX(12190), Value(0.5), TX(2498), Value(0.7)}; invoke(t212409, NM(183), SITE(134645), t212410, uint32_t(4)); }); });
Value W8_88482 = TX(12191);
(void)({ const Value t212411[] = {P14_88478, W8_88482, TX(12192), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3837, undefined, t212411, uint32_t(6)); });
(void)({ const Value t212412 = P14_88478; ({ const Value t212413[] = {W8_88482, Value(0.5), TX(2503), Value(0.8)}; invoke(t212412, NM(183), SITE(134646), t212413, uint32_t(4)); }); });
{ double y_88488 = 103.0;
for (; (y_88488 < 124.0); (void)(y_88488 = (y_88488 + 3.0))) {
(void)({ const Value t212415 = P14_88478; ({ const Value t212416[] = {glue({TX(12193), Value(y_88488), TX(2521), Value((y_88488 + 1.4)), TX(12194), Value(y_88488)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t212415, NM(183), SITE(134647), t212416, uint32_t(4)); }); });
} }
Value L3_88483 = TX(12195);
(void)({ const Value t212417 = P14_88478; ({ const Value t212418[] = {L3_88483, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212417, NM(236), SITE(134648), t212418, uint32_t(4)); }); });
(void)({ const Value t212419 = P14_88478; ({ const Value t212420[] = {TX(12196), Value(0.35), TX(1355), Value(0.7)}; invoke(t212419, NM(183), SITE(134649), t212420, uint32_t(4)); }); });
(void)({ const Value t212421 = P14_88478; ({ const Value t212422[] = {TX(12197), Value(0.55), TX(2498), Value(0.85)}; invoke(t212421, NM(183), SITE(134650), t212422, uint32_t(4)); }); });
(void)({ const Value t212423 = P14_88478; ({ const Value t212424[] = {({ const Value t212425[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3832, undefined, t212425, uint32_t(4)); }), TX(2542)}; invoke(t212423, NM(181), SITE(134651), t212424, uint32_t(2)); }); });
(void)({ const Value t212426 = P14_88478; ({ const Value t212427[] = {({ const Value t212428[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3832, undefined, t212428, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212426, NM(181), SITE(134652), t212427, uint32_t(2)); }); });
(void)({ const Value t212429 = P14_88478; ({ const Value t212430[] = {({ const Value t212431[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3832, undefined, t212431, uint32_t(3)); }), TX(1424)}; invoke(t212429, NM(181), SITE(134653), t212430, uint32_t(2)); }); });
(void)({ const Value t212432 = P14_88478; ({ const Value t212433[] = {({ const Value t212434[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3832, undefined, t212434, uint32_t(3)); }), Value(0.3), TX(2542), Value(0.8)}; invoke(t212432, NM(183), SITE(134654), t212433, uint32_t(4)); }); });
(void)({ const Value t212435 = P14_88478; ({ const Value t212436[] = {({ const Value t212437[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_3833, undefined, t212437, uint32_t(5)); }), TX(2542), Value(0.9)}; invoke(t212435, NM(181), SITE(134655), t212436, uint32_t(3)); }); });
(void)({ const Value t212438 = P14_88478; ({ const Value t212439[] = {({ const Value t212440[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_3833, undefined, t212440, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t212438, NM(181), SITE(134656), t212439, uint32_t(2)); }); });
(void)({ const Value t212441 = P14_88478; ({ const Value t212442[] = {TX(12198), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t212441, NM(236), SITE(134657), t212442, uint32_t(4)); }); });
Value R3_88484 = TX(12199);
(void)({ const Value t212443 = P14_88478; ({ const Value t212444[] = {R3_88484, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t212443, NM(236), SITE(134658), t212444, uint32_t(4)); }); });
(void)({ const Value t212445 = P14_88478; ({ const Value t212446[] = {TX(12200), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t212445, NM(1800), SITE(134659), t212446, uint32_t(4)); }); });
(void)({ const Value t212447 = P14_88478; ({ const Value t212448[] = {R3_88484, Value(0.35), TX(2498), Value(0.5)}; invoke(t212447, NM(183), SITE(134660), t212448, uint32_t(4)); }); });
(void)({ const Value t212449 = P14_88478; ({ const Value t212450[] = {({ const Value t212451[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_3833, undefined, t212451, uint32_t(5)); }), TX(1424)}; invoke(t212449, NM(181), SITE(134661), t212450, uint32_t(2)); }); });
Value T4_88485 = TX(12201);
(void)({ const Value t212452 = P14_88478; ({ const Value t212453[] = {T4_88485, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t212452, NM(96), SITE(134662), t212453, uint32_t(2)); }); });
(void)({ const Value t212454 = P14_88478; ({ const Value t212455[] = {T4_88485, Value(0.4), TX(2498), Value(0.8)}; invoke(t212454, NM(1799), SITE(134663), t212455, uint32_t(4)); }); });
(void)({ const Value t212456 = P14_88478; ({ const Value t212457[] = {TX(46), TX(12202), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t212456, NM(257), SITE(134664), t212457, uint32_t(3)); }); });
(void)({ const Value t212458 = P14_88478; ({ const Value t212459[] = {TX(12203), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t212458, NM(96), SITE(134665), t212459, uint32_t(3)); }); });
for (Walk t212460(listed({Value(44.8), Value(57.6)})); t212460.next();) { Value x_88489 = t212460.now();
(void)({ const Value t212461 = P14_88478; ({ const Value t212462[] = {glue({TX(1643), x_88489, TX(12204), x_88489, TX(12205)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t212461, NM(1799), SITE(134666), t212462, uint32_t(4)); }); });
}
{ double y_88490 = 70.0;
for (; (y_88490 < 78.0); (void)(y_88490 = (y_88490 + 1.3))) {
(void)({ const Value t212464 = P14_88478; ({ const Value t212465[] = {glue({TX(12206), Value(y_88490), TX(2495), Value((70.0 - (Jmax(0.0, (y_88490 - 70.0)) * 0.95))), TX(1), Value(y_88490)}), Value(0.2), TX(1424), Value(0.35)}; invoke(t212464, NM(1799), SITE(134667), t212465, uint32_t(4)); }); });
} }
(void)({ const Value t212466 = P14_88478; ({ const Value t212467[] = {TX(1857), TX(12207), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t212466, NM(257), SITE(134668), t212467, uint32_t(3)); }); });
(void)({ const Value t212468 = P14_88478; ({ const Value t212469[] = {TX(2517), TX(12208), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t212468, NM(257), SITE(134669), t212469, uint32_t(3)); }); });
(void)({ const Value t212470 = P14_88478; ({ const Value t212471[] = {TX(12209), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.24)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t212470, NM(1800), SITE(134670), t212471, uint32_t(4)); }); });
(void)({ const Value t212472 = P14_88478; ({ const Value t212473[] = {TX(12210), Value(0.7), TX(1424), Value(0.9)}; invoke(t212472, NM(1799), SITE(134671), t212473, uint32_t(4)); }); });
(void)({ const Value t212474 = P14_88478; ({ const Value t212475[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t212474, NM(570), SITE(134672), t212475, uint32_t(4)); }); });
(void)({ const Value t212476 = P14_88478; ({ const Value t212477[] = {TX(12211), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212476, NM(236), SITE(134673), t212477, uint32_t(4)); }); });
Value U2_88486 = ({ const Value t212478[] = {TX(12212)}; call(G.sym_3830, undefined, t212478, uint32_t(1)); });
(void)({ const Value t212479 = P14_88478; ({ const Value t212480[] = {U2_88486, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212479, NM(181), SITE(134674), t212480, uint32_t(2)); }); });
(void)({ const Value t212481 = P14_88478; ({ const Value t212482[] = {U2_88486, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.3), TX(1424), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t212481, NM(236), SITE(134675), t212482, uint32_t(4)); }); });
(void)({ const Value t212483 = P14_88478; ({ const Value t212484[] = {TX(12213), Value(0.5), TX(1424), Value(0.9)}; invoke(t212483, NM(183), SITE(134676), t212484, uint32_t(4)); }); });
(void)({ const Value t212485 = P14_88478; ({ const Value t212486[] = {TX(12214), Value(0.4), TX(2542), Value(0.55)}; invoke(t212485, NM(183), SITE(134677), t212486, uint32_t(4)); }); });
(void)({ const Value t212487 = P14_88478; ({ const Value t212488[] = {TX(12215), Value(0.9), TX(1424), Value(0.95)}; invoke(t212487, NM(183), SITE(134678), t212488, uint32_t(4)); }); });
(void)({ const Value t212489 = P14_88478; ({ const Value t212490[] = {TX(12216), Value(0.4), TX(2525), Value(0.8)}; invoke(t212489, NM(183), SITE(134679), t212490, uint32_t(4)); }); });
(void)({ const Value t212491 = P14_88478; ({ const Value t212492[] = {TX(12217), TX(1424), Value(0.45)}; invoke(t212491, NM(96), SITE(134680), t212492, uint32_t(3)); }); });
(void)({ const Value t212493 = P14_88478; ({ const Value t212494[] = {TX(12218), Value(0.35), TX(2525), Value(0.55)}; invoke(t212493, NM(1799), SITE(134681), t212494, uint32_t(4)); }); });
(void)({ const Value t212495 = P14_88478; ({ const Value t212496[] = {U2_88486, Value(0.35), TX(2498), Value(0.8)}; invoke(t212495, NM(183), SITE(134682), t212496, uint32_t(4)); }); });
(void)({ const Value t212497 = P14_88478; ({ const Value t212498[] = {({ const Value t212499[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_3833, undefined, t212499, uint32_t(5)); }), TX(1424)}; invoke(t212497, NM(96), SITE(134683), t212498, uint32_t(2)); }); });
return undefined;
}
// front 127184
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88491 = c[0]; 
Value D9_88492 = ({ const Value t212500[] = {G.F37_3901}; call(G.sym_3830, undefined, t212500, uint32_t(1)); });
(void)({ const Value t212501 = P14_88491; ({ const Value t212502[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t212501, NM(539), SITE(134684), t212502, uint32_t(3)); }); });
(void)({ const Value t212503[] = {P14_88491, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3836, undefined, t212503, uint32_t(4)); });
(void)({ const Value t212504 = P14_88491; ({ const Value t212505[] = {D9_88492}; invoke(t212504, NM(181), SITE(134685), t212505, uint32_t(1)); }); });
(void)({ const Value t212506[] = {P14_88491, D9_88492, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3834, undefined, t212506, uint32_t(5)); });
Value W8_88493 = TX(12219);
(void)({ const Value t212507[] = {P14_88491, W8_88493, TX(12220), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t212507, uint32_t(6)); });
(void)({ const Value t212508 = P14_88491; ({ const Value t212509[] = {W8_88493, Value(0.5), TX(2503), Value(0.9)}; invoke(t212508, NM(183), SITE(134686), t212509, uint32_t(4)); }); });
(void)({ const Value t212510 = P14_88491; ({ const Value t212511[] = {({ const Value t212512[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_3833, undefined, t212512, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212510, NM(181), SITE(134687), t212511, uint32_t(3)); }); });
Value N8_88494 = TX(12221);
(void)({ const Value t212513 = P14_88491; ({ const Value t212514[] = {N8_88494, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212513, NM(236), SITE(134688), t212514, uint32_t(4)); }); });
(void)({ const Value t212515 = P14_88491; ({ const Value t212516[] = {TX(12222), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t212515, NM(236), SITE(134689), t212516, uint32_t(4)); }); });
(void)({ const Value t212517 = P14_88491; ({ const Value t212518[] = {TX(12223), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212517, NM(1800), SITE(134690), t212518, uint32_t(4)); }); });
(void)({ const Value t212519 = P14_88491; ({ const Value t212520[] = {TX(12224), Value(0.3), TX(1355), Value(0.7)}; invoke(t212519, NM(1799), SITE(134691), t212520, uint32_t(4)); }); });
(void)({ const Value t212521 = P14_88491; ({ const Value t212522[] = {TX(12225), Value(0.5), TX(2498), Value(0.85)}; invoke(t212521, NM(183), SITE(134692), t212522, uint32_t(4)); }); });
(void)({ const Value t212523 = P14_88491; ({ const Value t212524[] = {TX(12226), Value(0.5), TX(2498), Value(0.8)}; invoke(t212523, NM(1799), SITE(134693), t212524, uint32_t(4)); }); });
Value G16_88495 = TX(12227);
(void)({ const Value t212525 = P14_88491; ({ const Value t212526[] = {G16_88495, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212525, NM(181), SITE(134694), t212526, uint32_t(2)); }); });
(void)({ const Value t212527 = P14_88491; ({ const Value t212528[] = {G16_88495, Value(0.5), TX(2498), Value(0.8)}; invoke(t212527, NM(183), SITE(134695), t212528, uint32_t(4)); }); });
{ double x_88500 = (-13.0);
for (; (x_88500 < 14.0); (void)(x_88500 = (x_88500 + 1.6))) {
(void)({ const Value t212530 = P14_88491; ({ const Value t212531[] = {glue({TX(1643), Value(x_88500), TX(12228), Value((x_88500 * 0.97)), TX(12229)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t212530, NM(183), SITE(134696), t212531, uint32_t(4)); }); });
} }
Value K_88496 = TX(12230);
(void)({ const Value t212532 = P14_88491; ({ const Value t212533[] = {K_88496, TX(1424)}; invoke(t212532, NM(181), SITE(134697), t212533, uint32_t(2)); }); });
{ double x_88501 = (-45.0);
for (; (x_88501 < 46.0); (void)(x_88501 = (x_88501 + 1.7))) {
(void)({ const Value t212535 = P14_88491; ({ const Value t212536[] = {glue({TX(1643), Value(x_88501), TX(12231)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t212535, NM(183), SITE(134698), t212536, uint32_t(4)); }); });
} }
(void)({ const Value t212537 = P14_88491; ({ const Value t212538[] = {TX(12232), Value(0.9), TX(1424)}; invoke(t212537, NM(183), SITE(134699), t212538, uint32_t(3)); }); });
(void)({ const Value t212539 = P14_88491; ({ const Value t212540[] = {TX(12233), Value(0.9), TX(1424)}; invoke(t212539, NM(183), SITE(134700), t212540, uint32_t(3)); }); });
(void)({ const Value t212541 = P14_88491; ({ const Value t212542[] = {({ const Value t212543[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3832, undefined, t212543, uint32_t(3)); }), TX(1424)}; invoke(t212541, NM(181), SITE(134701), t212542, uint32_t(2)); }); });
(void)({ const Value t212544 = P14_88491; ({ const Value t212545[] = {({ const Value t212546[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3832, undefined, t212546, uint32_t(3)); }), TX(1424)}; invoke(t212544, NM(181), SITE(134702), t212545, uint32_t(2)); }); });
(void)({ const Value t212547 = P14_88491; ({ const Value t212548[] = {TX(12234), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t212547, NM(236), SITE(134703), t212548, uint32_t(4)); }); });
Value Z6_88497 = ({ const Value t212549[] = {TX(12235)}; call(G.sym_3830, undefined, t212549, uint32_t(1)); });
(void)({ const Value t212550 = P14_88491; ({ const Value t212551[] = {Z6_88497, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212550, NM(181), SITE(134704), t212551, uint32_t(2)); }); });
(void)({ const Value t212552 = P14_88491; ({ const Value t212553[] = {Z6_88497, Value(0.4), TX(2498), Value(0.7)}; invoke(t212552, NM(183), SITE(134705), t212553, uint32_t(4)); }); });
{ double y_88502 = 51.6;
for (; (y_88502 < 65.0); (void)(y_88502 = (y_88502 + 1.85))) {
(void)({ const Value t212555 = P14_88491; ({ const Value t212556[] = {glue({TX(12236), Value(y_88502), TX(12237), Value(y_88502)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t212555, NM(183), SITE(134706), t212556, uint32_t(4)); }); });
} }
for (Walk t212557(listed({Value(16.6), Value(27.4)})); t212557.next();) { Value x_88503 = t212557.now();
(void)({ const Value t212558 = P14_88491; ({ const Value t212559[] = {glue({TX(1643), x_88503, TX(12238), x_88503, TX(12239)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212558, NM(1799), SITE(134707), t212559, uint32_t(4)); }); });
}
for (Walk t212560(listed({Value(45.0), Value(60.8)})); t212560.next();) { Value x_88504 = t212560.now();
{
(void)({ const Value t212561 = P14_88491; ({ const Value t212562[] = {({ const Value t212563[] = {x_88504, Value(58.4), Value(7.2)}; call(G.ell_3832, undefined, t212563, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t212561, NM(96), SITE(134708), t212562, uint32_t(2)); }); });
(void)({ const Value t212564 = P14_88491; ({ const Value t212565[] = {({ const Value t212566[] = {x_88504, Value(58.4), Value(6.7)}; call(G.ell_3832, undefined, t212566, uint32_t(3)); }), TX(1423)}; invoke(t212564, NM(96), SITE(134709), t212565, uint32_t(2)); }); });
(void)({ const Value t212567 = P14_88491; ({ const Value t212568[] = {({ const Value t212569[] = {x_88504, Value(58.4), Value(6.7)}; call(G.ell_3832, undefined, t212569, uint32_t(3)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t212567, NM(1799), SITE(134710), t212568, uint32_t(4)); }); });
(void)({ const Value t212570 = P14_88491; ({ const Value t212571[] = {TX(180), ({ const Value t212572[] = {x_88504, Value(58.4), Value(6.0)}; call(G.ell_3832, undefined, t212572, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t212570, NM(257), SITE(134711), t212571, uint32_t(3)); }); });
(void)({ const Value t212573 = P14_88491; ({ const Value t212574[] = {({ const Value t212575[] = {x_88504, Value(58.4), Value(6.0)}; call(G.ell_3832, undefined, t212575, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1575), Value(0.26)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.26)})})}; invoke(t212573, NM(1800), SITE(134712), t212574, uint32_t(4)); }); });
{ double k_88505 = (-4.5);
for (; (k_88505 < 5.0); (void)(k_88505 = (k_88505 + 1.5))) {
(void)({ const Value t212577 = P14_88491; ({ const Value t212578[] = {glue({TX(1643), add(x_88504, Value(k_88505)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t212579 = k_88505; (t212579 * k_88505); }))))), TX(2495), add(x_88504, Value(k_88505)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t212580 = k_88505; (t212580 * k_88505); })))))}), Value(0.16), TX(2525), Value(0.55)}; invoke(t212577, NM(1799), SITE(134713), t212578, uint32_t(4)); }); });
} }
(void)({ const Value t212581 = P14_88491; ({ const Value t212582[] = {glue({TX(1643), Value((num(x_88504) - 5.8)), TX(12240), add(x_88504, Value(5.8)), TX(12241)}), Value(0.2), TX(2525), Value(0.5)}; invoke(t212581, NM(1799), SITE(134714), t212582, uint32_t(4)); }); });
}
}

(void)({ const Value t212583 = P14_88491; ({ const Value t212584[] = {f15059(1.06), TX(1423)}; invoke(t212583, NM(181), SITE(134715), t212584, uint32_t(2)); }); });
(void)({ const Value t212585 = P14_88491; ({ const Value t212586[] = {f15059(1.07), Value(0.3), TX(2498), Value(0.7)}; invoke(t212585, NM(183), SITE(134716), t212586, uint32_t(4)); }); });
(void)({ const Value t212587 = P14_88491; ({ const Value t212588[] = {f15059(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212587, NM(181), SITE(134717), t212588, uint32_t(2)); }); });
{ double y_88507 = 53.6;
for (; (y_88507 < 64.0); (void)(y_88507 = (y_88507 + 1.85))) {
(void)({ const Value t212590 = P14_88491; ({ const Value t212591[] = {glue({TX(1643), Value(((-(y_88507 - 50.0)) * 0.62)), TX(1), Value(y_88507), TX(2495), Value(((y_88507 - 50.0) * 0.62)), TX(1), Value(y_88507)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t212590, NM(183), SITE(134718), t212591, uint32_t(4)); }); });
} }
(void)({ const Value t212592 = P14_88491; ({ const Value t212593[] = {({ const Value t212594[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3832, undefined, t212594, uint32_t(3)); }), TX(2542)}; invoke(t212592, NM(181), SITE(134719), t212593, uint32_t(2)); }); });
(void)({ const Value t212595 = P14_88491; ({ const Value t212596[] = {({ const Value t212597[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3832, undefined, t212597, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t212595, NM(181), SITE(134720), t212596, uint32_t(2)); }); });
(void)({ const Value t212598 = P14_88491; ({ const Value t212599[] = {TX(12242), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t212598, NM(183), SITE(134721), t212599, uint32_t(4)); }); });
Value U2_88499 = ({ const Value t212600[] = {TX(12243)}; call(G.sym_3830, undefined, t212600, uint32_t(1)); });
(void)({ const Value t212601 = P14_88491; ({ const Value t212602[] = {U2_88499, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212601, NM(181), SITE(134722), t212602, uint32_t(2)); }); });
(void)({ const Value t212603 = P14_88491; ({ const Value t212604[] = {U2_88499, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.4), TX(1424), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t212603, NM(236), SITE(134723), t212604, uint32_t(4)); }); });
(void)({ const Value t212605 = P14_88491; ({ const Value t212606[] = {TX(12244), Value(0.6), TX(1424), Value(0.9)}; invoke(t212605, NM(183), SITE(134724), t212606, uint32_t(4)); }); });
(void)({ const Value t212607 = P14_88491; ({ const Value t212608[] = {TX(12245), Value(0.35), TX(2542), Value(0.5)}; invoke(t212607, NM(183), SITE(134725), t212608, uint32_t(4)); }); });
(void)({ const Value t212609 = P14_88491; ({ const Value t212610[] = {TX(12246), Value(0.9), TX(1424), Value(0.95)}; invoke(t212609, NM(183), SITE(134726), t212610, uint32_t(4)); }); });
(void)({ const Value t212611 = P14_88491; ({ const Value t212612[] = {TX(12247), Value(0.4), TX(2525), Value(0.8)}; invoke(t212611, NM(183), SITE(134727), t212612, uint32_t(4)); }); });
(void)({ const Value t212613 = P14_88491; ({ const Value t212614[] = {({ const Value t212615[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_3833, undefined, t212615, uint32_t(5)); }), TX(1424)}; invoke(t212613, NM(96), SITE(134728), t212614, uint32_t(2)); }); });
(void)({ const Value t212616 = P14_88491; ({ const Value t212617[] = {TX(1857), ({ const Value t212618[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_3833, undefined, t212618, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t212616, NM(257), SITE(134729), t212617, uint32_t(3)); }); });
{ double x_88508 = 54.6;
for (; (x_88508 < 69.0); (void)(x_88508 = (x_88508 + 1.4))) {
(void)({ const Value t212620 = P14_88491; ({ const Value t212621[] = {glue({TX(1643), Value(x_88508), TX(12248), Value(x_88508), TX(12249)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t212620, NM(1799), SITE(134730), t212621, uint32_t(4)); }); });
} }
(void)({ const Value t212622 = P14_88491; ({ const Value t212623[] = {TX(12250), TX(1424)}; invoke(t212622, NM(96), SITE(134731), t212623, uint32_t(2)); }); });
{ double y_88509 = 26.6;
for (; (y_88509 < 35.0); (void)(y_88509 = (y_88509 + 1.3))) {
(void)({ const Value t212625 = P14_88491; ({ const Value t212626[] = {glue({TX(12251), Value(y_88509), TX(12252), Value(y_88509)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t212625, NM(1799), SITE(134732), t212626, uint32_t(4)); }); });
} }
{ double x_88510 = 5.0;
for (; (x_88510 < 36.0); (void)(x_88510 = (x_88510 + 3.8))) {
(void)({ const Value t212628 = P14_88491; ({ const Value t212629[] = {glue({TX(1643), Value(x_88510), TX(12253), Value(x_88510), TX(11787)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t212628, NM(1799), SITE(134733), t212629, uint32_t(4)); }); });
} }
(void)({ const Value t212630 = P14_88491; ({ const Value t212631[] = {TX(12254), Value(0.4), TX(2525), Value(0.5)}; invoke(t212630, NM(183), SITE(134734), t212631, uint32_t(4)); }); });
(void)({ const Value t212632 = P14_88491; ({ const Value t212633[] = {TX(12255), Value(0.4), TX(2525), Value(0.6)}; invoke(t212632, NM(1799), SITE(134735), t212633, uint32_t(4)); }); });
(void)({ const Value t212634 = P14_88491; ({ const Value t212635[] = {U2_88499, Value(0.35), TX(2498), Value(0.8)}; invoke(t212634, NM(183), SITE(134736), t212635, uint32_t(4)); }); });
(void)({ const Value t212636 = P14_88491; ({ const Value t212637[] = {({ const Value t212638[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_3833, undefined, t212638, uint32_t(5)); }), TX(1424)}; invoke(t212636, NM(181), SITE(134737), t212637, uint32_t(2)); }); });
(void)({ const Value t212639 = P14_88491; ({ const Value t212640[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t212639, NM(570), SITE(134738), t212640, uint32_t(4)); }); });
(void)({ const Value t212641 = P14_88491; ({ const Value t212642[] = {({ const Value t212643[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3832, undefined, t212643, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t212641, NM(96), SITE(134739), t212642, uint32_t(2)); }); });
return undefined;
}
// front 127399
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88553 = c[0]; 
Value D9_88554 = ({ const Value t212894[] = {G.F38_3910}; call(G.sym_3830, undefined, t212894, uint32_t(1)); });
(void)({ const Value t212895 = P14_88553; ({ const Value t212896[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212895, NM(539), SITE(134832), t212896, uint32_t(3)); }); });
(void)({ const Value t212897[] = {P14_88553, Value(100.0), Value(13.0), Value(26.0)}; call(G.under7_3836, undefined, t212897, uint32_t(4)); });
(void)({ const Value t212898 = P14_88553; ({ const Value t212899[] = {({ const Value t212900[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_3833, undefined, t212900, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212898, NM(181), SITE(134833), t212899, uint32_t(2)); }); });
(void)({ const Value t212901 = P14_88553; ({ const Value t212902[] = {D9_88554}; invoke(t212901, NM(181), SITE(134834), t212902, uint32_t(1)); }); });
(void)({ const Value t212903[] = {P14_88553, D9_88554, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3834, undefined, t212903, uint32_t(5)); });
Value W8_88555 = TX(12295);
(void)({ const Value t212904[] = {P14_88553, W8_88555, TX(12296), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t212904, uint32_t(6)); });
(void)({ const Value t212905 = P14_88553; ({ const Value t212906[] = {W8_88555, Value(0.9), TX(1423), Value(0.95)}; invoke(t212905, NM(183), SITE(134835), t212906, uint32_t(4)); }); });
(void)({ const Value t212907 = P14_88553; ({ const Value t212908[] = {W8_88555, Value(0.25), TX(2498), Value(0.45)}; invoke(t212907, NM(183), SITE(134836), t212908, uint32_t(4)); }); });
(void)({ const Value t212909 = P14_88553; ({ const Value t212910[] = {({ const Value t212911[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_3833, undefined, t212911, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212909, NM(181), SITE(134837), t212910, uint32_t(3)); }); });
for (Walk t212912(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t212912.next();) { Value x_88562 = t212912.now();
{
(void)({ const Value t212913 = P14_88553; ({ const Value t212914[] = {glue({TX(1643), x_88562, TX(12297), Value((num(x_88562) - 21.0)), TX(12298)}), Value(0.7), TX(2542), Value(1.0)}; invoke(t212913, NM(183), SITE(134838), t212914, uint32_t(4)); }); });
(void)({ const Value t212915 = P14_88553; ({ const Value t212916[] = {glue({TX(1643), Value((num(x_88562) - 24.0)), TX(12299), Value((num(x_88562) - 2.0)), TX(12300)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212915, NM(183), SITE(134839), t212916, uint32_t(4)); }); });
}
}
Value N8_88556 = TX(12301);
(void)({ const Value t212917 = P14_88553; ({ const Value t212918[] = {N8_88556}; invoke(t212917, NM(181), SITE(134840), t212918, uint32_t(1)); }); });
(void)({ const Value t212919 = P14_88553; ({ const Value t212920[] = {N8_88556, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212919, NM(236), SITE(134841), t212920, uint32_t(4)); }); });
(void)({ const Value t212921 = P14_88553; ({ const Value t212922[] = {TX(12302), Value(0.45), TX(2498), Value(0.55)}; invoke(t212921, NM(183), SITE(134842), t212922, uint32_t(4)); }); });
(void)({ const Value t212923 = P14_88553; ({ const Value t212924[] = {TX(12303), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212923, NM(1800), SITE(134843), t212924, uint32_t(4)); }); });
(void)({ const Value t212925 = P14_88553; ({ const Value t212926[] = {TX(12304), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.26)})})}; invoke(t212925, NM(1800), SITE(134844), t212926, uint32_t(4)); }); });
(void)({ const Value t212927 = P14_88553; ({ const Value t212928[] = {TX(12305), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212927, NM(236), SITE(134845), t212928, uint32_t(4)); }); });
(void)({ const Value t212929 = P14_88553; ({ const Value t212930[] = {TX(12306), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212929, NM(1800), SITE(134846), t212930, uint32_t(4)); }); });
{ double i_88563 = 0.0;
for (; (i_88563 < 5.0); (i_88563 = (i_88563 + 1.0))) {
(void)({ const Value t212932 = P14_88553; ({ const Value t212933[] = {glue({TX(12307), Value((80.0 + (i_88563 * 1.0))), TX(12308), Value((79.0 + (i_88563 * 0.95)))}), Value(0.4), TX(1416), Value(0.75)}; invoke(t212932, NM(1799), SITE(134847), t212933, uint32_t(4)); }); });
} }
(void)({ const Value t212934 = P14_88553; ({ const Value t212935[] = {TX(12309), Value(0.3), TX(1416), Value(0.3)}; invoke(t212934, NM(1799), SITE(134848), t212935, uint32_t(4)); }); });
Value M7_88557 = TX(12310);
(void)({ const Value t212936 = P14_88553; ({ const Value t212937[] = {TX(12311), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.34)})})}; invoke(t212936, NM(236), SITE(134849), t212937, uint32_t(4)); }); });
(void)({ const Value t212938 = P14_88553; ({ const Value t212939[] = {M7_88557, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t212938, NM(181), SITE(134850), t212939, uint32_t(2)); }); });
(void)({ const Value t212940 = P14_88553; ({ const Value t212941[] = {M7_88557, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t212940, NM(236), SITE(134851), t212941, uint32_t(4)); }); });
(void)({ const Value t212942 = P14_88553; ({ const Value t212943[] = {M7_88557, Value(0.5), TX(2498), Value(0.85)}; invoke(t212942, NM(183), SITE(134852), t212943, uint32_t(4)); }); });
(void)({ const Value t212944 = P14_88553; ({ const Value t212945[] = {TX(12312), TX(1423)}; invoke(t212944, NM(181), SITE(134853), t212945, uint32_t(2)); }); });
(void)({ const Value t212946 = P14_88553; ({ const Value t212947[] = {TX(12313), Value(0.3), TX(2498), Value(0.7)}; invoke(t212946, NM(183), SITE(134854), t212947, uint32_t(4)); }); });
(void)({ const Value t212948 = P14_88553; ({ const Value t212949[] = {({ const Value t212950[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3832, undefined, t212950, uint32_t(3)); }), TX(1423)}; invoke(t212948, NM(181), SITE(134855), t212949, uint32_t(2)); }); });
(void)({ const Value t212951 = P14_88553; ({ const Value t212952[] = {({ const Value t212953[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3832, undefined, t212953, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t212951, NM(181), SITE(134856), t212952, uint32_t(2)); }); });
(void)({ const Value t212954 = P14_88553; ({ const Value t212955[] = {({ const Value t212956[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3832, undefined, t212956, uint32_t(3)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t212954, NM(183), SITE(134857), t212955, uint32_t(4)); }); });
Value G16_88558 = TX(12314);
(void)({ const Value t212957 = P14_88553; ({ const Value t212958[] = {G16_88558, TX(1423)}; invoke(t212957, NM(96), SITE(134858), t212958, uint32_t(2)); }); });
(void)({ const Value t212959 = P14_88553; ({ const Value t212960[] = {G16_88558, Value(0.4), TX(2498), Value(0.8)}; invoke(t212959, NM(1799), SITE(134859), t212960, uint32_t(4)); }); });
Value H6_88559 = TX(12315);
(void)({ const Value t212961 = P14_88553; ({ const Value t212962[] = {H6_88559, TX(1446)}; invoke(t212961, NM(96), SITE(134860), t212962, uint32_t(2)); }); });
(void)({ const Value t212963 = P14_88553; ({ const Value t212964[] = {H6_88559, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.5), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t212963, NM(1800), SITE(134861), t212964, uint32_t(4)); }); });
(void)({ const Value t212965 = P14_88553; ({ const Value t212966[] = {({ const Value t212967[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3832, undefined, t212967, uint32_t(3)); }), TX(1423)}; invoke(t212965, NM(96), SITE(134862), t212966, uint32_t(2)); }); });
(void)({ const Value t212968 = P14_88553; ({ const Value t212969[] = {({ const Value t212970[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3832, undefined, t212970, uint32_t(3)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t212968, NM(1799), SITE(134863), t212969, uint32_t(4)); }); });
(void)({ const Value t212971 = P14_88553; ({ const Value t212972[] = {TX(180), ({ const Value t212973[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3832, undefined, t212973, uint32_t(3)); })}; invoke(t212971, NM(257), SITE(134864), t212972, uint32_t(2)); }); });
{ double x_88564 = 52.0;
for (; (x_88564 < 64.0); (void)(x_88564 = (x_88564 + 1.7))) {
(void)({ const Value t212975 = P14_88553; ({ const Value t212976[] = {glue({TX(1643), Value(x_88564), TX(12316), Value(x_88564), TX(12317)}), Value(0.18), TX(2525), Value(0.55)}; invoke(t212975, NM(1799), SITE(134865), t212976, uint32_t(4)); }); });
} }
(void)({ const Value t212977 = P14_88553; ({ const Value t212978[] = {H6_88559, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t212977, NM(1800), SITE(134866), t212978, uint32_t(4)); }); });
(void)({ const Value t212979 = P14_88553; ({ const Value t212980[] = {TX(12318), Value(0.5), TX(1575), Value(0.7)}; invoke(t212979, NM(1799), SITE(134867), t212980, uint32_t(4)); }); });
Value U2_88560 = TX(12319);
(void)({ const Value t212981 = P14_88553; ({ const Value t212982[] = {U2_88560, TX(1423)}; invoke(t212981, NM(96), SITE(134868), t212982, uint32_t(2)); }); });
(void)({ const Value t212983 = P14_88553; ({ const Value t212984[] = {U2_88560, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2498), Value(0.7)}), listed({Value(0.3), TX(2525), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t212983, NM(1800), SITE(134869), t212984, uint32_t(4)); }); });
(void)({ const Value t212985 = P14_88553; ({ const Value t212986[] = {U2_88560, Value(0.4), TX(2498), Value(0.7)}; invoke(t212985, NM(1799), SITE(134870), t212986, uint32_t(4)); }); });
Value I2_88561 = TX(12320);
(void)({ const Value t212987 = P14_88553; ({ const Value t212988[] = {I2_88561, TX(1423)}; invoke(t212987, NM(96), SITE(134871), t212988, uint32_t(2)); }); });
(void)({ const Value t212989 = P14_88553; ({ const Value t212990[] = {I2_88561, Value(0.35), TX(2498), Value(0.7)}; invoke(t212989, NM(1799), SITE(134872), t212990, uint32_t(4)); }); });
(void)({ const Value t212991 = P14_88553; ({ const Value t212992[] = {TX(1857), TX(12321), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t212991, NM(257), SITE(134873), t212992, uint32_t(3)); }); });
(void)({ const Value t212993 = P14_88553; ({ const Value t212994[] = {TX(8808), TX(12322)}; invoke(t212993, NM(257), SITE(134874), t212994, uint32_t(2)); }); });
(void)({ const Value t212995[] = {P14_88553, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3911, undefined, t212995, uint32_t(4)); });
(void)({ const Value t212996 = P14_88553; ({ const Value t212997[] = {TX(12323), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t212996, NM(1800), SITE(134875), t212997, uint32_t(4)); }); });
(void)({ const Value t212998 = P14_88553; ({ const Value t212999[] = {({ const Value t213000[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_3833, undefined, t213000, uint32_t(5)); }), TX(1424)}; invoke(t212998, NM(181), SITE(134876), t212999, uint32_t(2)); }); });
(void)({ const Value t213001 = P14_88553; ({ const Value t213002[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t213001, NM(570), SITE(134877), t213002, uint32_t(4)); }); });
return undefined;
}
// dash 129146
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88967 = c[0]; 
(void)({ const Value t216132 = P14_88967; ({ const Value t216133[] = {({ const Value t216134[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_3784, undefined, t216134, uint32_t(5)); }), TX(1424)}; invoke(t216132, NM(181), SITE(136039), t216133, uint32_t(2)); }); });
(void)({ const Value t216135 = P14_88967; ({ const Value t216136[] = {({ const Value t216137[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_3784, undefined, t216137, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216135, NM(236), SITE(136040), t216136, uint32_t(4)); }); });
(void)({ const Value t216138 = P14_88967; ({ const Value t216139[] = {({ const Value t216140[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_3784, undefined, t216140, uint32_t(4)); }), TX(1424)}; invoke(t216138, NM(181), SITE(136041), t216139, uint32_t(2)); }); });
Value d_88968 = ({ const Value t216141[] = {TX(12940)}; call(G.shut_3781, undefined, t216141, uint32_t(1)); });
(void)({ const Value t216142 = P14_88967; ({ const Value t216143[] = {d_88968, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t216142, NM(181), SITE(136042), t216143, uint32_t(2)); }); });
(void)({ const Value t216144 = P14_88967; ({ const Value t216145[] = {d_88968, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t216144, NM(236), SITE(136043), t216145, uint32_t(4)); }); });
(void)({ const Value t216146 = P14_88967; ({ const Value t216147[] = {({ const Value t216148[] = {TX(12941)}; call(G.shut_3781, undefined, t216148, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216146, NM(181), SITE(136044), t216147, uint32_t(2)); }); });
(void)({ const Value t216149 = P14_88967; ({ const Value t216150[] = {({ const Value t216151[] = {TX(12942)}; call(G.shut_3781, undefined, t216151, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t216149, NM(236), SITE(136045), t216150, uint32_t(4)); }); });
(void)({ const Value t216152 = P14_88967; ({ const Value t216153[] = {({ const Value t216154[] = {TX(12943)}; call(G.shut_3781, undefined, t216154, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t216152, NM(236), SITE(136046), t216153, uint32_t(4)); }); });
{ double k_88970 = 0.0;
for (; (k_88970 < 6.0); (k_88970 = (k_88970 + 1.0))) {
{
double y_88971 = ((-21.8) - (k_88970 * 2.6)); Value e_88972 = ({ Value t216156 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t216156, k_88970); });
(void)({ const Value t216157 = P14_88967; ({ const Value t216158[] = {glue({TX(12944), Value(y_88971), TX(2495), e_88972, TX(1), Value((y_88971 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t216157, NM(183), SITE(136047), t216158, uint32_t(4)); }); });
(void)({ const Value t216159 = P14_88967; ({ const Value t216160[] = {glue({TX(12944), Value((y_88971 - 0.9)), TX(2495), e_88972, TX(1), Value((y_88971 - 1.4))}), Value(0.5), TX(1424), Value(0.9)}; invoke(t216159, NM(183), SITE(136048), t216160, uint32_t(4)); }); });
}
} }
(void)({ const Value t216161 = P14_88967; ({ const Value t216162[] = {TX(12945), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t216161, NM(183), SITE(136049), t216162, uint32_t(4)); }); });
(void)({ const Value t216163 = P14_88967; ({ const Value t216164[] = {({ const Value t216165[] = {TX(12946)}; call(G.run4_3782, undefined, t216165, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t216163, NM(183), SITE(136050), t216164, uint32_t(4)); }); });
(void)({ const Value t216166 = P14_88967; ({ const Value t216167[] = {({ const Value t216168[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_3784, undefined, t216168, uint32_t(5)); }), TX(1424)}; invoke(t216166, NM(181), SITE(136051), t216167, uint32_t(2)); }); });
(void)({ const Value t216169[] = {P14_88967, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t216169, uint32_t(7)); });
(void)({ const Value t216170 = P14_88967; ({ const Value t216171[] = {({ const Value t216172[] = {TX(12947)}; call(G.run4_3782, undefined, t216172, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216170, NM(183), SITE(136052), t216171, uint32_t(4)); }); });
(void)({ const Value t216173 = P14_88967; ({ const Value t216174[] = {({ const Value t216175[] = {TX(12948)}; call(G.shut_3781, undefined, t216175, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t216173, NM(236), SITE(136053), t216174, uint32_t(4)); }); });
(void)({ const Value t216176 = P14_88967; ({ const Value t216177[] = {({ const Value t216178[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_3784, undefined, t216178, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216176, NM(181), SITE(136054), t216177, uint32_t(2)); }); });
(void)({ const Value t216179 = P14_88967; ({ const Value t216180[] = {({ const Value t216181[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3783, undefined, t216181, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216179, NM(181), SITE(136055), t216180, uint32_t(2)); }); });
(void)({ const Value t216182 = P14_88967; ({ const Value t216183[] = {({ const Value t216184[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3783, undefined, t216184, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216182, NM(181), SITE(136056), t216183, uint32_t(2)); }); });
(void)({ const Value t216185 = P14_88967; ({ const Value t216186[] = {TX(12949), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t216185, NM(183), SITE(136057), t216186, uint32_t(4)); }); });
(void)({ const Value t216187 = P14_88967; ({ const Value t216188[] = {({ const Value t216189[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_3784, undefined, t216189, uint32_t(5)); }), TX(2542)}; invoke(t216187, NM(181), SITE(136058), t216188, uint32_t(2)); }); });
for (Walk t216190(listed({Value(60.0), Value(64.4), Value(80.0)})); t216190.next();) { Value x_88973 = t216190.now();
(void)({ const Value t216191 = P14_88967; ({ const Value t216192[] = {({ const Value t216193[] = {x_88973, Value((-41.6)), Value(1.4)}; call(G.ov2_3783, undefined, t216193, uint32_t(3)); }), TX(1424)}; invoke(t216191, NM(181), SITE(136059), t216192, uint32_t(2)); }); });
}
(void)({ const Value t216194 = P14_88967; ({ const Value t216195[] = {({ const Value t216196[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_3784, undefined, t216196, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t216194, NM(181), SITE(136060), t216195, uint32_t(3)); }); });
for (Walk t216197(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t216197.next();) { const Value t216198 = listOf(t216197.now()); Value x_88974 = element(t216198, 0.0); Value c3_88975 = element(t216198, 1.0);
{
(void)({ const Value t216199 = P14_88967; ({ const Value t216200[] = {({ const Value t216201[] = {x_88974, Value((-45.0)), Value(1.9)}; call(G.ov2_3783, undefined, t216201, uint32_t(3)); }), TX(1424)}; invoke(t216199, NM(181), SITE(136061), t216200, uint32_t(2)); }); });
(void)({ const Value t216202 = P14_88967; ({ const Value t216203[] = {({ const Value t216204[] = {x_88974, Value((-45.0)), Value(1.4)}; call(G.ov2_3783, undefined, t216204, uint32_t(3)); }), c3_88975}; invoke(t216202, NM(181), SITE(136062), t216203, uint32_t(2)); }); });
}
}
Value c2_88969 = ({ const Value t216205[] = {TX(12950)}; call(G.shut_3781, undefined, t216205, uint32_t(1)); });
(void)({ const Value t216206 = P14_88967; ({ const Value t216207[] = {c2_88969, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t216206, NM(181), SITE(136063), t216207, uint32_t(2)); }); });
(void)({ const Value t216208 = P14_88967; ({ const Value t216209[] = {c2_88969, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t216208, NM(236), SITE(136064), t216209, uint32_t(4)); }); });
(void)({ const Value t216210 = P14_88967; ({ const Value t216211[] = {({ const Value t216212[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t216212, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216210, NM(181), SITE(136065), t216211, uint32_t(2)); }); });
(void)({ const Value t216213 = P14_88967; ({ const Value t216214[] = {({ const Value t216215[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t216215, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t216213, NM(181), SITE(136066), t216214, uint32_t(3)); }); });
for (Walk t216216(listed({Value(44.4), Value(60.0)})); t216216.next();) { Value x_88976 = t216216.now();
(void)({ const Value t216217 = P14_88967; ({ const Value t216218[] = {({ const Value t216219[] = {x_88976, Value((-55.2)), Value(1.4)}; call(G.ov2_3783, undefined, t216219, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t216217, NM(181), SITE(136067), t216218, uint32_t(2)); }); });
}
(void)({ const Value t216220 = P14_88967; ({ const Value t216221[] = {({ const Value t216222[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_3784, undefined, t216222, uint32_t(5)); }), TX(1424)}; invoke(t216220, NM(181), SITE(136068), t216221, uint32_t(2)); }); });
(void)({ const Value t216223 = P14_88967; ({ const Value t216224[] = {({ const Value t216225[] = {TX(12951)}; call(G.shut_3781, undefined, t216225, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t216223, NM(236), SITE(136069), t216224, uint32_t(4)); }); });
(void)({ const Value t216226 = P14_88967; ({ const Value t216227[] = {TX(12952), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t216226, NM(183), SITE(136070), t216227, uint32_t(4)); }); });
(void)({ const Value t216228 = P14_88967; ({ const Value t216229[] = {({ const Value t216230[] = {TX(12953)}; call(G.shut_3781, undefined, t216230, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t216228, NM(236), SITE(136071), t216229, uint32_t(4)); }); });
return undefined;
}
// s2 131051
Value f15267(Value l_89783) { 
return ({ const Value t219538 = l_89783; !truthy(t219538) ? t219538 : listed({element(l_89783, 0.0), element(l_89783, 1.0), element(l_89783, 2.0)}); });
}
// function 131135
Value w15297(const Call& c) { (void)c;   const double r_89910 = num(c.fn->held_()[0]);  Value t_89914 = c[0]; 
return Value((num(t_89914) * r_89910));
}
// blown 131157
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89923 = c[0]; const Value t219738 = c[1]; needObject(t219738); Value top2_89924 = get(t219738, NM(13), SITE(137188)); Value tail3_89925 = c[2]; 
(void)({ top2_89924; undefined; });
double y_89926 = 38.0;
(void)f15301((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13370), s2_89923, y_89926);
(void)f15301((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(151), s2_89923, y_89926);
for (Walk t219739(listed({Value((-1.0)), Value(1.0)})); t219739.next();) { Value d_89941 = t219739.now();
{
double C5_89942 = std::cos((M_PI / 4.0));
(void)({ const Value t219740 = s2_89923; ({ const Value t219741[] = {listed({f15303((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_89941, C5_89942, y_89926), f15303((-9.0), 9.0, (-12.0), 7.0, 0.28, d_89941, C5_89942, y_89926)}), TX(2524)}; invoke(t219740, NM(3244), SITE(137189), t219741, uint32_t(2)); }); });
(void)({ const Value t219742 = s2_89923; ({ const Value t219743[] = {listed({f15303((-7.0), 7.0, 7.0, 14.0, (-0.31), d_89941, C5_89942, y_89926), f15303((-7.0), 7.0, 7.0, 14.0, 0.26, d_89941, C5_89942, y_89926)}), TX(2542)}; invoke(t219742, NM(3244), SITE(137190), t219743, uint32_t(2)); }); });
{ double q3_89953 = 0.0;
for (; (q3_89953 < 4.0); (q3_89953 = (q3_89953 + 1.0))) {
{
double u_89954 = ((-0.24) + (q3_89953 * 0.13));
(void)({ const Value t219745 = s2_89923; ({ const Value t219746[] = {listed({listed({Value((num(d_89941) * 30.0)), Value((y_89926 + 30.0)), Value(f15300(Value(u_89954)))}), listed({Value((num(d_89941) * 40.0)), Value((y_89926 + 24.0)), Value(f15300(Value((u_89954 + 0.03))))}), listed({Value((num(d_89941) * 48.0)), Value((y_89926 + 28.0)), Value(f15300(Value((u_89954 + 0.08))))}), listed({Value((num(d_89941) * 53.0)), Value((y_89926 + 46.0)), Value(f15300(Value((u_89954 + 0.13))))})}), Value(2.5), TX(2542), made(SHAPE(2107), {TX(1416)})}; invoke(t219745, NM(712), SITE(137191), t219746, uint32_t(4)); }); });
}
} }
}
}
(void)f15301((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(151), s2_89923, y_89926);
(void)f15301((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2542), s2_89923, y_89926);
{ double e_89955 = 0.0;
for (; (e_89955 < 8.0); (e_89955 = (e_89955 + 1.0))) {
for (Walk t219748(listed({Value((-1.0)), Value(1.0)})); t219748.next();) { Value d_89956 = t219748.now();
(void)({ double t219749 = ((num(d_89956) * 15.6) - 0.7); double t219750 = ((num(d_89956) * 15.6) + 0.7); double t219751 = ((-0.27) + (e_89955 * 0.062)); f15301(t219749, t219750, 52.0, 68.0, t219751, ((-0.25) + (e_89955 * 0.062)), TX(13370), s2_89923, y_89926); });
}
} }
(void)f15301((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13370), s2_89923, y_89926);
(void)({ const Value t219752 = s2_89923; ({ const Value t219753[] = {({ const Value t219754 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t219755[] = {Value(function(w15304, "", 1, {Value(y_89926)}, 2))}; invoke(t219754, NM(16), SITE(137192), t219755, uint32_t(1)); }); }), TX(45)}; invoke(t219752, NM(3244), SITE(137193), t219753, uint32_t(2)); }); });
for (Walk t219756(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t219756.next();) { Value x_89958 = t219756.now();
(void)({ const Value t219757 = s2_89923; ({ const Value t219758[] = {listed({listed({x_89958, Value((y_89926 + 85.0)), Value(f15300(Value(0.19)))}), listed({x_89958, Value((y_89926 + 85.0)), Value(f15300(Value(0.215)))})}), Value(3.6), TX(1416), made(SHAPE(955), {Value(10.0)})}; invoke(t219757, NM(712), SITE(137194), t219758, uint32_t(4)); }); });
}
for (Walk t219759(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t219759.next();) { const Value t219760 = listOf(t219759.now()); Value h4_89959 = element(t219760, 0.0); Value r_89960 = element(t219760, 1.0);
(void)({ const Value t219761 = s2_89923; ({ const Value t219762[] = {listed({listed({Value(0.0), add(Value(y_89926), h4_89959), Value(f15300(Value(0.3)))}), listed({Value(0.0), add(Value(y_89926), h4_89959), Value(f15300(Value(0.42)))})}), r_89960, TX(2542), made(SHAPE(955), {Value(14.0)})}; invoke(t219761, NM(712), SITE(137195), t219762, uint32_t(4)); }); });
}
for (Walk t219763(listed({Value((-1.0)), Value(1.0)})); t219763.next();) { Value d_89961 = t219763.now();
(void)({ const Value t219764 = s2_89923; ({ const Value t219765[] = {Value(((num(d_89961) * 6.8) - 0.6)), Value(((num(d_89961) * 6.8) + 0.6)), Value((y_89926 + 17.0)), Value((y_89926 + 60.0)), Value(f15300(Value(0.41))), Value(f15300(Value(0.345))), TX(1424)}; invoke(t219764, NM(82), SITE(137196), t219765, uint32_t(7)); }); });
}
(void)({ const Value t219766 = s2_89923; ({ const Value t219767[] = {listed({listed({Value((-14.0)), Value((y_89926 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_89926 + 22.0)), Value(f15300(Value((-0.36))))})}), Value(9.0), TX(151), made(SHAPE(955), {Value(10.0)})}; invoke(t219766, NM(712), SITE(137197), t219767, uint32_t(4)); }); });
Value a2_89929 = listed({Value(2.0), Value(118.0)}); Value b_89930 = listed({Value((-50.0)), Value(152.0)}); Value N8_89931 = ({ const Value t219768[] = {listed({Value(0.0), Value(({ Value t219769 = element(a2_89929, 0.0); (num(t219769) - num(element(b_89930, 0.0))); })), Value(({ Value t219770 = element(b_89930, 1.0); (num(t219770) - num(element(a2_89929, 1.0))); }))})}; call(G.unit_3976, undefined, t219768, uint32_t(1)); });
(void)({ const Value t219771 = s2_89923; ({ const Value t219772[] = {listed({listed({f15305((-50.0), a2_89929, 0.0, N8_89931), f15305(50.0, a2_89929, 0.0, N8_89931), f15305(50.0, a2_89929, 3.4, N8_89931), f15305((-50.0), a2_89929, 3.4, N8_89931)}), listed({f15305((-47.0), b_89930, 0.0, N8_89931), f15305(47.0, b_89930, 0.0, N8_89931), f15305(47.0, b_89930, 3.4, N8_89931), f15305((-47.0), b_89930, 3.4, N8_89931)})}), TX(1446)}; invoke(t219771, NM(3244), SITE(137198), t219772, uint32_t(2)); }); });
return undefined;
}
// paintSky 131616
Value w15352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90085 = c[0]; 
Value k_90086 = ({ const Value t220175 = get(self, NM(632), SITE(137689)); truthy(t220175) ? t220175 : get(self, NM(135), SITE(137690)); });
if (truthy(k_90086)) {
(void)({ const Value t220176 = k_90086; ({ const Value t220177[] = {made(SHAPE(500), {q2_90085})}; invoke(t220176, NM(2581), SITE(137691), t220177, uint32_t(1)); }); });
} else {
(void)({ const Value t220178 = get(self, NM(235), SITE(137692)); ({ const Value t220179[] = {q2_90085}; invoke(t220178, NM(3260), SITE(137693), t220179, uint32_t(1)); }); });
}
return undefined;
}
// draw 131886
Value w15384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90169 = c[0]; Value K_90170 = c[1]; Value s2_90171 = c[2]; Value t220461 = c[3]; if (t220461.undef()) t220461 = Value(array()); Value more7_90172 = t220461; 
Value live3_90173 = ({ Value t220463; t220463 = ({ const Value t220464 = get(get(A3_90169, NM(4), SITE(137937)), NM(1388), SITE(137938)); if (t220464.none()) goto L220462; get(t220464, NM(787), SITE(137939)); }); L220462: t220463; });
(void)({ const Value t220465 = null; set(self, NM(922), t220465, SITE(137940)); t220465; });
if (((!truthy(({ Value t220467; t220467 = ({ const Value t220468 = live3_90173; if (t220468.none()) goto L220466; get(t220468, NM(177), SITE(137941)); }); L220466: t220467; })) && !truthy(get(get(self, NM(551), SITE(137942)), NM(177), SITE(137943)))) && !truthy(lengthOf(more7_90172, SITE(137944))))) {
return Value(0.0);
}
({ const Value t220469 = self; const Value t220471 = get(t220469, NM(115), SITE(137945)); const double t220472 = (num(t220471) + 1.0); set(t220469, NM(115), Value(t220472), SITE(137946)); t220472; });
const Value t220473 = A3_90169; needObject(t220473); Value T4_90174 = get(t220473, NM(1430), SITE(137947)); Value eye4_90175 = get(t220473, NM(802), SITE(137948)); Value w_90176 = get(t220473, NM(4), SITE(137949)); Value l_90177 = Value(array());
Value add10_90178 = Value(function(w15385, "add10", 8, {s2_90171, T4_90174, w_90176, eye4_90175, A3_90169, l_90177, self}, 2));
for (Walk t220474(more7_90172); t220474.next();) { Value m3_90195 = t220474.now();
{
Value q2_90196 = ({ const Value t220475[] = {get(m3_90195, NM(49), SITE(137950)), get(m3_90195, NM(83), SITE(137951)), Value((30.0 - num(get(m3_90195, NM(112), SITE(137952))))), get(m3_90195, NM(299), SITE(137953)), get(m3_90195, NM(632), SITE(137954)), get(m3_90195, NM(761), SITE(137955)), get(m3_90195, NM(267), SITE(137956))}; call(add10_90178, undefined, t220475, uint32_t(7)); });
if (truthy(q2_90196)) {
{
(void)({ const Value t220476 = get(m3_90195, NM(946), SITE(137957)); set(q2_90196, NM(946), t220476, SITE(137958)); t220476; });
if (({ Value t220477 = get(m3_90195, NM(188), SITE(137959)); !equal(t220477, ({ 0.0; undefined; })); })) {
(void)({ const Value t220478 = get(m3_90195, NM(188), SITE(137960)); set(q2_90196, NM(8), t220478, SITE(137961)); t220478; });
}
(void)({ const Value t220479 = get(m3_90195, NM(1756), SITE(137962)); set(q2_90196, NM(1756), t220479, SITE(137963)); t220479; });
(void)({ const Value t220480 = get(m3_90195, NM(1757), SITE(137964)); set(q2_90196, NM(1757), t220480, SITE(137965)); t220480; });
}
}
}
}
for (Walk t220481(({ const Value t220485 = ({ Value t220483; t220483 = ({ const Value t220484 = live3_90173; if (t220484.none()) goto L220482; invoke(t220484, NM(1294), SITE(137966), nullptr, uint32_t(0)); }); L220482: t220483; }); truthy(t220485) ? t220485 : Value(array()); })); t220481.next();) { Value g_90197 = t220481.now();
{
for (Walk t220486(get(g_90197, NM(183), SITE(137967))); t220486.next();) { Value b_90199 = t220486.now();
{
Value p_90200 = f1516(g_90197, b_90199, K_90170);
if (!truthy(p_90200)) {
continue;
}
Value k_90201 = get(b_90199, NM(177), SITE(137968)); Value B12_90202 = get(p_90200, NM(796), SITE(137969)); double half5_90203 = ((({ Value t220488 = ({ const Value t220487 = get(B12_90202, NM(299), SITE(137970)); truthy(t220487) ? t220487 : Value(0.0); }); Jmax(Jmax(num(t220488), (num(get(B12_90202, NM(428), SITE(137971))) * 0.85)), 0.6); }) * 1.3) * num(k_90201)); Value up6_90204 = add(({ double t220492 = ((({ Value t220490 = ({ const Value t220489 = get(B12_90202, NM(999), SITE(137972)); truthy(t220489) ? t220489 : Value(0.0); }); Jmax(num(t220490), (num(get(B12_90202, NM(428), SITE(137973))) * 1.25)); }) * 1.12) * num(k_90201)); add(Value(t220492), ({ const Value t220491 = get(get(p_90200, NM(112), SITE(137974)), NM(994), SITE(137975)); !t220491.none() ? t220491 : Value(0.0); })); }), Value(0.15));
Value id_90205 = ({ Value t220493 = add(get(g_90197, NM(115), SITE(137976)), TX(115)); add(t220493, get(b_90199, NM(356), SITE(137977))); });
(void)({ const Value t220494[] = {id_90205, get(b_90199, NM(83), SITE(137978)), get(b_90199, NM(108), SITE(137979)), Value((half5_90203 * 2.0)), up6_90204, Value(0.3), Value(function(w15386, "", 0, {K_90170, p_90200, b_90199, id_90205, g_90197, self}, 2))}; call(add10_90178, undefined, t220494, uint32_t(7)); });
}
}
if (truthy(get(g_90197, NM(1656), SITE(137980)))) {
{
Value m3_90206 = get(g_90197, NM(1656), SITE(137981)); Value id_90207 = add(get(g_90197, NM(115), SITE(137982)), TX(13391));
(void)({ const Value t220495[] = {id_90207, get(m3_90206, NM(83), SITE(137983)), get(m3_90206, NM(108), SITE(137984)), Value(2.2), Value(2.3), Value(0.2), Value(function(w15387, "", 0, {K_90170, m3_90206, id_90207, self}, 2))}; call(add10_90178, undefined, t220495, uint32_t(7)); });
}
}
Value e_90198 = ({ const Value t220496 = w_90176; ({ const Value t220497[] = {Value(({ Value t220498 = get(g_90197, NM(77), SITE(137985)); (num(t220498) - G.SIGN2_1212); }))}; invoke(t220496, NM(116), SITE(137986), t220497, uint32_t(1)); }); });
(void)({ const Value t220499[] = {add(get(g_90197, NM(115), SITE(137987)), TX(13392)), Value(({ Value t220500 = get(g_90197, NM(77), SITE(137988)); (num(t220500) - G.SIGN2_1212); })), Value(((30.0 - num(({ const Value t220501 = get(e_90198, NM(345), SITE(137989)); !t220501.none() ? t220501 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w15388, "", 0, {K_90170, g_90197}, 2)), Value(true)}; call(add10_90178, undefined, t220499, uint32_t(8)); });
}
}
for (Walk t220502(get(self, NM(551), SITE(137990))); t220502.next();) { const Value t220503 = listOf(t220502.now()); Value k_90208 = element(t220503, 0.0); Value q2_90209 = element(t220503, 1.0);
if (({ Value t220504 = get(q2_90209, NM(937), SITE(137991)); !equal(t220504, get(self, NM(115), SITE(137992))); })) {
(void)({ const Value t220505 = self; ({ const Value t220506[] = {k_90208}; invoke(t220505, NM(911), SITE(137993), t220506, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_90177, SITE(137994)))) {
return Value(0.0);
}
Value due2_90179 = ({ const Value t220509 = ({ const Value t220507 = l_90177; ({ const Value t220508[] = {Value(function(w15389, "", 1, {}, 2))}; invoke(t220507, NM(52), SITE(137995), t220508, uint32_t(1)); }); }); ({ const Value t220510[] = {Value(function(w15390, "", 2, {}, 2))}; invoke(t220509, NM(67), SITE(137996), t220510, uint32_t(1)); }); });
double n3_90180 = 0.0;
for (Walk t220511(due2_90179); t220511.next();) { Value q2_90213 = t220511.now();
{
if (({ double t220513 = ({ const double t220512 = n3_90180; n3_90180 = (t220512 + 1.0); t220512; }); (t220513 >= G.BUDGET_4015); })) {
break;
}
(void)({ const Value t220514 = self; ({ const Value t220515[] = {K_90170, q2_90213}; invoke(t220514, NM(267), SITE(137997), t220515, uint32_t(2)); }); });
}
}
const Value t220516 = self; needObject(t220516); Value gl_90181 = get(t220516, NM(312), SITE(137998)); Value d_90182 = get(t220516, NM(217), SITE(137999));
(void)({ const Value t220517 = l_90177; set(self, NM(922), t220517, SITE(138000)); t220517; });
(void)({ const Value t220518 = gl_90181; ({ const Value t220519[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220518, NM(179), SITE(138001), t220519, uint32_t(2)); }); });
(void)({ const Value t220520 = gl_90181; ({ const Value t220521[] = {TX(13393), listed({Value(0.0), Value(1.0), Value((G.FAR10_4016 * 1.25)), Value(0.0)})}; invoke(t220520, NM(179), SITE(138002), t220521, uint32_t(2)); }); });
(void)({ const Value t220522 = l_90177; ({ const Value t220523[] = {Value(function(w15391, "", 2, {}, 2))}; invoke(t220522, NM(67), SITE(138003), t220523, uint32_t(1)); }); });
for (Walk t220524(l_90177); t220524.next();) { Value q2_90216 = t220524.now();
{
if (!truthy(get(q2_90216, NM(122), SITE(138004)))) {
continue;
}
double S37_90217 = ({ Value t220525 = get(get(q2_90216, NM(122), SITE(138005)), NM(4), SITE(138006)); (num(t220525) / num(get(q2_90216, NM(1300), SITE(138007)))); }); double x02_90218 = ((-S37_90217) / 2.0); double x12_90219 = (S37_90217 / 2.0); double y02_90220 = (-num(get(q2_90216, NM(3263), SITE(138008)))); double y12_90221 = (S37_90217 - num(get(q2_90216, NM(3263), SITE(138009)))); double x_90222 = ({ Value t220526 = get(q2_90216, NM(7), SITE(138010)); (num(t220526) - num(element(eye4_90175, 0.0))); }); double y_90223 = ({ Value t220527 = get(q2_90216, NM(8), SITE(138011)); (num(t220527) - num(element(eye4_90175, 1.0))); }); double z_90224 = ({ Value t220528 = get(q2_90216, NM(4), SITE(138012)); (num(t220528) - num(element(eye4_90175, 2.0))); }); double a2_90225 = ({ const double t220529 = Jhypot(x_90222, z_90224); truthy(t220529) ? t220529 : 1.0; }); double cx_90226 = ((-z_90224) / a2_90225); double cz_90227 = (x_90222 / a2_90225);
double j_90228 = 0.0;
for (Walk t220530(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220530.next();) { const Value t220531 = listOf(t220530.now()); Value u_90229 = element(t220531, 0.0); Value v_90230 = element(t220531, 1.0);
{
double X_90231 = (truthy(u_90229) ? x12_90219 : x02_90218);
(void)({ const double t220533 = (x_90222 + (cx_90226 * X_90231)); put(d_90182, Value(({ const double t220532 = j_90228; j_90228 = (t220532 + 1.0); t220532; })), Value(t220533)); t220533; });
(void)({ double t220536 = ({ const double t220534 = j_90228; j_90228 = (t220534 + 1.0); t220534; }); ({ const double t220535 = (y_90223 + (truthy(v_90230) ? y02_90220 : y12_90221)); put(d_90182, Value(t220536), Value(t220535)); t220535; }); });
(void)({ const double t220538 = (z_90224 + (cz_90227 * X_90231)); put(d_90182, Value(({ const double t220537 = j_90228; j_90228 = (t220537 + 1.0); t220537; })), Value(t220538)); t220538; });
(void)({ const Value t220540 = u_90229; put(d_90182, Value(({ const double t220539 = j_90228; j_90228 = (t220539 + 1.0); t220539; })), t220540); t220540; });
(void)({ const Value t220542 = v_90230; put(d_90182, Value(({ const double t220541 = j_90228; j_90228 = (t220541 + 1.0); t220541; })), t220542); t220542; });
}
}
(void)({ const Value t220543 = gl_90181; ({ const Value t220544[] = {get(q2_90216, NM(122), SITE(138013))}; invoke(t220543, NM(917), SITE(138014), t220544, uint32_t(1)); }); });
(void)({ const Value t220545 = gl_90181; ({ const Value t220546[] = {TX(2420), d_90182, Value(30.0)}; invoke(t220545, NM(787), SITE(138015), t220546, uint32_t(3)); }); });
}
}
(void)({ const Value t220547 = gl_90181; ({ const Value t220548[] = {TX(13393), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t220547, NM(179), SITE(138016), t220548, uint32_t(2)); }); });
return lengthOf(l_90177, SITE(138017));
}
// glows 132376
Value w15441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3271), SITE(138562)))) {
for (Walk t221267(get(get(self, NM(3271), SITE(138563)), NM(258), SITE(138564))); t221267.next();) { const Value t221268 = listOf(t221267.now()); Value p_90566 = element(t221268, 0.0); Value c2_90567 = element(t221268, 1.0); Value r_90568 = element(t221268, 2.0);
(void)({ const Value t221269 = get(self, NM(1383), SITE(138565)); ({ const Value t221270[] = {listed({({ Value t221271 = element(p_90566, 0.0); add(t221271, element(get(get(self, NM(1383), SITE(138566)), NM(802), SITE(138567)), 0.0)); }), ({ Value t221272 = element(p_90566, 1.0); add(t221272, element(get(get(self, NM(1383), SITE(138568)), NM(802), SITE(138569)), 1.0)); }), ({ Value t221273 = element(p_90566, 2.0); add(t221273, element(get(get(self, NM(1383), SITE(138570)), NM(802), SITE(138571)), 2.0)); })}), r_90568, c2_90567, Value(0.5)}; invoke(t221269, NM(824), SITE(138572), t221270, uint32_t(4)); }); });
}
}
Value A3_90560 = get(self, NM(1383), SITE(138573)); Value s2_90561 = get(A3_90560, NM(1198), SITE(138574)); Value w_90562 = get(self, NM(4), SITE(138575)); Value e_90563 = get(A3_90560, NM(802), SITE(138576)); Value time_90564 = get(A3_90560, NM(1269), SITE(138577)); Value spot6_90565 = Value(function(w15442, "spot6", 6, {A3_90560, e_90563, self}, 2));
for (Walk t221274(get(self, NM(74), SITE(138578))); t221274.next();) { Value q2_90576 = t221274.now();
{
Value S37_90577 = ({ const Value t221275[] = {w_90562, q2_90576}; call(G.lockState_2653, undefined, t221275, uint32_t(2)); }); double jr_90578 = ((30.0 - num(({ const Value t221276[] = {({ const Value t221277 = w_90562; ({ const Value t221278[] = {get(q2_90576, NM(95), SITE(138579))}; invoke(t221277, NM(116), SITE(138580), t221278, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t221276, uint32_t(1)); }))) + 0.7);
(void)({ const Value t221279 = get(q2_90576, NM(1582), SITE(138581)); ({ const Value t221280[] = {Value(function(w15443, "", 2, {s2_90561, S37_90577, time_90564, spot6_90565, Value(jr_90578)}, 2))}; invoke(t221279, NM(21), SITE(138582), t221280, uint32_t(1)); }); });
{ double i_90590 = 0.0;
for (; ({ double t221282 = i_90590; less(Value(t221282), get(q2_90576, NM(1583), SITE(138583)), 0); }); (i_90590 = (i_90590 + 1.0))) {
{
Value a2_90591 = ({ Value t221283 = get(q2_90576, NM(1582), SITE(138584)); element(t221283, i_90590); }); Value b_90592 = ({ Value t221284 = get(q2_90576, NM(1582), SITE(138585)); element(t221284, (i_90590 + 1.0)); });
if ((less(b_90592, s2_90561, 0) || less(a2_90591, add(s2_90561, Value(260.0)), 1))) {
continue;
}
Value T4_90593 = (truthy(get(q2_90576, NM(84), SITE(138587))) ? ({ const Value t221285[] = {({ Value t221286 = get(S37_90577, NM(221), SITE(138586)); element(t221286, i_90590); })}; call(G.tone_2814, undefined, t221285, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_90596 = (std::ceil((num(add(a2_90591, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t221288 = x_90596; (t221288 < (num(b_90592) - 3.0)); }); (void)(x_90596 = (x_90596 + 6.0))) {
if (less(Value(x_90596), s2_90561, 1)) {
(void)({ const Value t221289[] = {Value(x_90596), Value((-2.95)), Value(5.95), Value(1.9), T4_90593, Value(0.3)}; call(spot6_90565, undefined, t221289, uint32_t(6)); });
}
} }
if (((({ double t221290 = std::fabs((num(a2_90591) - num(s2_90561))); Jmin(t221290, std::fabs((num(b_90592) - num(s2_90561)))); }) > 90.0) && ({ Value t221292 = ({ const Value t221291[] = {q2_90576, s2_90561}; call(G.roomAt_2649, undefined, t221291, uint32_t(2)); }); !equal(t221292, Value(i_90590)); }))) {
continue;
}
double d_90594 = std::fabs(num(({ Value t221293 = get(S37_90577, NM(217), SITE(138588)); element(t221293, i_90590); }))); double m3_90595 = (truthy(get(q2_90576, NM(84), SITE(138591))) ? ({ double t221297 = (0.3 * num(({ const Value t221294[] = {Value((d_90594 / 0.12))}; call(G.clamp4_220, undefined, t221294, uint32_t(1)); }))); (t221297 * num(({ const Value t221295[] = {({ Value t221296 = get(S37_90577, NM(221), SITE(138589)); element(t221296, i_90590); }), Value(0.01), Value(0.12)}; call(G.ease_223, undefined, t221295, uint32_t(3)); }))); }) : (0.34 * num(({ Value t221298 = get(S37_90577, NM(1589), SITE(138590)); element(t221298, i_90590); }))));
if ((m3_90595 > 0.02)) {
{
{ double x_90597 = (std::ceil((num(add(a2_90591, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t221300 = x_90597; (t221300 < (num(b_90592) - 2.0)); }); (void)(x_90597 = (x_90597 + 6.0))) {
if ((({ double t221301 = x_90597; less(Value(t221301), add(s2_90561, Value(1.0)), 1); }) && ({ double t221302 = x_90597; less(Value(t221302), add(s2_90561, Value(90.0)), 0); }))) {
for (Walk t221303(listed({listed({Value((jr_90578 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t221303.next();) { const Value t221304 = listOf(t221303.now()); Value o_90598 = element(t221304, 0.0); Value z_90599 = element(t221304, 1.0);
{ double n3_90600 = 0.0;
for (; (n3_90600 < 2.0); (n3_90600 = (n3_90600 + 1.0))) {
{
double u_90601 = Jmod(({ double t221307 = ({ double t221306 = (num(time_90564) * (truthy(get(q2_90576, NM(84), SITE(138592))) ? 0.42 : 1.3)); (t221306 + (n3_90600 / 2.0)); }); (t221307 + std::fabs(std::sin(num(add(Value((x_90597 * 7.3)), z_90599))))); }), 1.0);
(void)({ const Value t221308[] = {Value((x_90597 + (u_90601 * 0.8))), Value((num(o_90598) - (num(z_90599) * (1.2 + (1.2 * u_90601))))), Value((truthy(n3_90600) ? (5.6 - (2.4 * u_90601)) : (0.3 + (1.8 * u_90601)))), Value((1.3 + (2.4 * u_90601))), (truthy(get(q2_90576, NM(84), SITE(138593))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_90595) * std::sin((M_PI * Jmin(1.0, ((u_90601 * 1.1) + 0.06))))))}; call(spot6_90565, undefined, t221308, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// function 133257
Value w15495(const Call& c) { Globals& G = *now_; (void)c;   const Value o_90982 = c.fn->held_()[0]; const Value H6_90956 = c.fn->held_()[1];   
return ({ const Value t222576[] = {({ Obj* t222577 = object(2); copyInto(t222577, o_90982); t222577->put(NM(114), Value(1.0)); Value{t222577}; }), H6_90956}; call(G.stands2_4067, undefined, t222576, uint32_t(2)); });
}
// glassOf 133623
Value w15533(const Call& c) { (void)c;     Value G16_91249 = c[0]; 
Value p_91250 = ({ const Value t223056[] = {({ const Value t223057 = get(G16_91249, NM(217), SITE(140181)); truthy(t223057) ? t223057 : get(G16_91249, NM(302), SITE(140182)); })}; construct(global(NM(369), SITE(140183)), t223056, uint32_t(1)); });
if (truthy(get(G16_91249, NM(217), SITE(140184)))) {
return p_91250;
}
Value m3_91251 = construct(global(NM(369), SITE(140185)), nullptr, uint32_t(0));
(void)({ const Value t223058 = m3_91251; ({ const Value t223059[] = {p_91250, ({ const Value t223060[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3310), SITE(140186)), t223060, uint32_t(1)); })}; invoke(t223058, NM(2674), SITE(140187), t223059, uint32_t(2)); }); });
return m3_91251;
}
// at14 133638
double f15537(Value v_91268, Value R3_91260) { 
return (num(get(R3_91260, NM(77), SITE(140244))) - num(v_91268));
}
// function 136961
Value w15833(const Call& c) { (void)c;     Value c2_92662 = c[0]; 
return get(c2_92662, NM(539), SITE(143665));
}
// function 137558
Value w15886(const Call& c) { (void)c;   const Value at14_92897 = c.fn->held_()[0];  Value b_92902 = c[0]; 
return Value((less(element(b_92902, 0.0), at14_92897, 2) && less(element(b_92902, 2.0), at14_92897, 3)));
}
// hand7 139814
Value f16040(double more7_93844, Value col_93845, Value k_93810, Value x_93807, Value at14_93834, Value f3_93811) { 
Value pen7_93846 = Value(function(w16041, "pen7", 1, {k_93810, Value(more7_93844), x_93807, col_93845, at14_93834}, 2));
if (equal(get(f3_93811, NM(56), SITE(146384)), TX(13717))) {
{
(void)({ const Value t231321[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_93846, undefined, t231321, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t231322[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_93846, undefined, t231322, uint32_t(3)); });
if (less(k_93810, Value(20.0), 1)) {
{
for (Walk t231323(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t231323.next();) { Value n3_93851 = t231323.now();
(void)({ const Value t231324[] = {Value(0.024), listed({Value(0.09), Value((num(n3_93851) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_93851)) * 0.012))), Value((num(n3_93851) * 0.036))})}; call(pen7_93846, undefined, t231324, uint32_t(3)); });
}
(void)({ const Value t231325[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_93846, undefined, t231325, uint32_t(3)); });
}
} else {
(void)({ const Value t231326[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_93846, undefined, t231326, uint32_t(3)); });
}
return undefined;
}
// rest 140904
Value w16112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94435 = c[0]; 
(void)({ const Value t232822 = self; invoke(t232822, NM(761), SITE(147680), nullptr, uint32_t(0)); });
(void)({ const double t232823 = 0.0; set(self, NM(135), Value(t232823), SITE(147681)); t232823; });
(void)({ const bool t232824 = false; set(self, NM(2010), Value(t232824), SITE(147682)); t232824; });
(void)({ const Value t232826 = add(({ const Value t232825 = get(self, NM(1858), SITE(147683)); truthy(t232825) ? t232825 : Value(0.0); }), dt_94435); set(self, NM(1858), t232826, SITE(147684)); t232826; });
return Value((({ Value t232827 = get(self, NM(1858), SITE(147685)); less(t232827, Value(G.KEEP5_4293), 0); }) && !truthy(get(self, NM(2127), SITE(147686)))));
}
// tone3 141085
Value f16142(Value v_94542, Value r_94531, double kin3_94533) { 
Value a2_94543 = ({ const Value t233220 = get(r_94531, NM(271), SITE(148142)); ({ const Value t233221[] = {v_94542}; invoke(t233220, NM(267), SITE(148143), t233221, uint32_t(1)); }); });
return ((kin3_94533 > 0.0) ? ({ const Value t233222 = a2_94543; ({ const Value t233223[] = {Value(function(w16143, "", 2, {v_94542, Value(kin3_94533)}, 2))}; invoke(t233222, NM(16), SITE(148144), t233223, uint32_t(1)); }); }) : a2_94543);
}
Value w16142(const Call& c) { (void)c; const Value r_94531 = c.fn->held_()[0]; const double kin3_94533 = num(c.fn->held_()[1]); return Value(f16142(c[0], r_94531, kin3_94533)); }
// speaks 141135
Value w16145(const Call& c) { (void)c;      
Value c2_94570 = ({ const Value t233228 = global(NM(5), SITE(148147)); ({ const Value t233229[] = {TX(13774)}; invoke(t233228, NM(2366), SITE(148148), t233229, uint32_t(1)); }); });
return Value((!truthy(get(c2_94570, NM(950), SITE(148149))) && !!truthy(get(c2_94570, NM(2312), SITE(148150)))));
}
// X 141601
double f16181(Value m3_94792, double P14_94785, Value FIN_94780, Value end_94779, double W8_94786) { Globals& G = *now_; 
return (P14_94785 + ((less(m3_94792, FIN_94780, 2) ? (num(({ const Value t234148[] = {Value((num(m3_94792) / num(FIN_94780)))}; call(G.clamp21_4301, undefined, t234148, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t234149[] = {Value(({ double t234150 = (num(m3_94792) - num(FIN_94780)); (t234150 / (num(end_94779) - num(FIN_94780))); }))}; call(G.clamp21_4301, undefined, t234149, uint32_t(1)); })) * 0.2))) * W8_94786));
}
// move3 142110
Value f16248(double px3_94951, double ms_94952, Value at14_94937) { if (missing(ms_94952)) ms_94952 = 0.0; 
Value t_94953 = call(at14_94937, undefined, nullptr, uint32_t(0));
if (!truthy(t_94953)) {
return undefined;
}
for (Walk t234532(get(t_94953, NM(3547), SITE(149440))); t234532.next();) { Value c2_94954 = t234532.now();
{
(void)({ Value t234534 = get(c2_94954, NM(22), SITE(149441)); ({ const Value t234533 = (truthy(ms_94952) ? glue({TX(13835), Value(ms_94952), TX(13836)}) : TX(203)); set(t234534, NM(3548), t234533, SITE(149442)); t234533; }); });
(void)({ Value t234536 = get(c2_94954, NM(22), SITE(149443)); ({ const Value t234535 = (truthy(px3_94951) ? glue({TX(13837), Value(px3_94951), TX(13838)}) : TX(203)); set(t234536, NM(1496), t234535, SITE(149444)); t234535; }); });
}
}
return undefined;
}
// scene 142675
Value w16310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235075 = c[0]; if (t235075.undef()) t235075 = Value(object()); const Value t235076 = t235075; needObject(t235076); Value mode_95116 = get(t235076, NM(1017), SITE(150009)); Value seats2_95117 = get(t235076, NM(3573), SITE(150010)); Value car3_95118 = get(t235076, NM(928), SITE(150011)); Value finish2_95119 = get(t235076, NM(1701), SITE(150012)); Value barrier2_95120 = get(t235076, NM(2338), SITE(150013)); 
if ((!looseEqual(car3_95118, null) && !equal(car3_95118, get(self, NM(928), SITE(150014))))) {
{
(void)({ const Value t235077 = car3_95118; set(self, NM(928), t235077, SITE(150015)); t235077; });
(void)({ const bool t235078 = true; set(self, NM(3587), Value(t235078), SITE(150016)); t235078; });
}
}
if (truthy(finish2_95119)) {
(void)({ const Value t235079 = finish2_95119; set(self, NM(1701), t235079, SITE(150017)); t235079; });
}
if (truthy(barrier2_95120)) {
(void)({ const Value t235080 = barrier2_95120; set(self, NM(2338), t235080, SITE(150018)); t235080; });
}
if (!looseEqual(seats2_95117, null)) {
(void)({ const Value t235081 = seats2_95117; set(self, NM(2309), t235081, SITE(150019)); t235081; });
}
Value w_95121 = ({ const Value t235082 = get(self, NM(2309), SITE(150020)); !t235082.none() ? t235082 : TX(1442); }); Value love_95122 = get(self, NM(3588), SITE(150021));
(void)({ const Value t235085 = (equal(w_95121, TX(1442)) ? Value((less(love_95122, Value(0.9), 3) ? 3.0 : (less(love_95122, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_95121)), TX(100)) ? ({ const Value t235083 = element(G.SEATS_4369, w_95121); !t235083.none() ? t235083 : Value(2.0); }) : ({ const Value t235084[] = {Value(Jround(num(w_95121))), Value(0.0), Value(3.0)}; call(G.lim2_4380, undefined, t235084, uint32_t(3)); }))); set(self, NM(3573), t235085, SITE(150022)); t235085; });
if ((!looseEqual(mode_95116, null) && !equal(mode_95116, get(self, NM(1017), SITE(150023))))) {
{
(void)({ const Value t235086 = self; invoke(t235086, NM(2374), SITE(150024), nullptr, uint32_t(0)); });
(void)({ const Value t235087 = mode_95116; set(self, NM(1017), t235087, SITE(150025)); t235087; });
(void)({ const Value t235088 = self; invoke(t235088, NM(1271), SITE(150026), nullptr, uint32_t(0)); });
(void)({ const Value t235089 = add(get(self, NM(122), SITE(150027)), Value(5.0)); set(self, NM(3583), t235089, SITE(150028)); t235089; });
(void)({ const bool t235090 = equal(mode_95116, TX(38)); set(self, NM(3587), Value(t235090), SITE(150029)); t235090; });
}
}
return undefined;
}
// function 143541
Value w16401(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_95393 = c.fn->held_()[0];  Value c2_95397 = c[0]; 
return ({ const Value t236374 = ({ const Value t236371 = get(c2_95397, NM(49), SITE(151246)); ({ const Value t236372[] = {kind3_95393}; invoke(t236371, NM(354), SITE(151247), t236372, uint32_t(1)); }); }); !truthy(t236374) ? t236374 : Value(({ Value t236373 = get(c2_95397, NM(49), SITE(151248)); !equal(t236373, get(self, NM(3650), SITE(151249))); })); });
}
// function 143688
Value w16445(const Call& c) { (void)c;     Value e_95473 = c[0]; 
return Value((({ double t236813 = ({ double t236810 = ({ bool t236809 = (less(get(e_95473, NM(182), SITE(151540)), Value(1400.0), 1) && less(get(e_95473, NM(182), SITE(151541)), Value(2350.0), 0)); (double(t236809) * num(({ const Value t236807 = e_95473; ({ const Value t236808[] = {TX(13999)}; invoke(t236807, NM(53), SITE(151542), t236808, uint32_t(1)); }); }))); }); (t236810 * num(get(e_95473, NM(3657), SITE(151543)))); }); (t236813 * num(({ const Value t236811 = e_95473; ({ const Value t236812[] = {Value(85.0), Value(150.0)}; invoke(t236811, NM(395), SITE(151544), t236812, uint32_t(2)); }); }))); }) * 1.6));
}
// function 143704
Value w16460(const Call& c) { (void)c;     Value e_95488 = c[0]; 
return Value(({ double t236929 = (({ double t236928 = ({ Value t236925 = ({ const Value t236921 = e_95488; ({ const Value t236922[] = {TX(1829), TX(52), TX(191), TX(14000)}; invoke(t236921, NM(53), SITE(151599), t236922, uint32_t(4)); }); }); (num(t236925) * num(({ const Value t236923 = e_95488; ({ const Value t236924[] = {Value((-1.0)), Value(4.0)}; invoke(t236923, NM(377), SITE(151600), t236924, uint32_t(2)); }); }))); }); (t236928 * num(({ const Value t236926 = e_95488; ({ const Value t236927[] = {Value(275.0), Value(112.0)}; invoke(t236926, NM(395), SITE(151601), t236927, uint32_t(2)); }); }))); }) * 0.8); (t236929 * double(less(get(e_95488, NM(182), SITE(151602)), Value(1900.0), 0))); }));
}
// function 143711
Value w16465(const Call& c) { Globals& G = *now_; (void)c;     Value e_95493 = c[0]; 
return Value(({ double t236966 = ({ double t236964 = ({ Value t236961 = ({ const Value t236957 = e_95493; ({ const Value t236958[] = {TX(14010)}; invoke(t236957, NM(53), SITE(151616), t236958, uint32_t(1)); }); }); (num(t236961) * num(({ Value t236960 = ({ Value t236959 = get(e_95493, NM(326), SITE(151617)); add(t236959, Value((0.7 * num(get(e_95493, NM(3658), SITE(151618)))))); }); add(t236960, Value((0.15 * num(get(e_95493, NM(263), SITE(151619)))))); }))); }); (t236964 * num(({ const Value t236962 = e_95493; ({ const Value t236963[] = {Value(62.0), Value(270.0)}; invoke(t236962, NM(395), SITE(151620), t236963, uint32_t(2)); }); }))); }); (t236966 * num(({ const Value t236965[] = {get(e_95493, NM(104), SITE(151621)), Value(16.0), Value(21.0)}; call(G.up3_4386, undefined, t236965, uint32_t(3)); }))); }));
}
// function 143720
Value w16474(const Call& c) { (void)c;     Value e_95502 = c[0]; 
return Value((({ Value t237027 = ({ const Value t237023 = e_95502; ({ const Value t237024[] = {TX(2047), TX(14010)}; invoke(t237023, NM(53), SITE(151648), t237024, uint32_t(2)); }); }); (num(t237027) * num(({ const Value t237025 = e_95502; ({ const Value t237026[] = {Value(0.0), Value(5.0)}; invoke(t237025, NM(377), SITE(151649), t237026, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143760
Value w16511(const Call& c) { (void)c;     Value e_95539 = c[0]; 
return Value((({ Value t237252 = ({ Value t237249 = ({ const Value t237245 = e_95539; ({ const Value t237246[] = {TX(182), TX(52)}; invoke(t237245, NM(53), SITE(151755), t237246, uint32_t(2)); }); }); add(t237249, Value((0.5 * num(({ const Value t237247 = e_95539; ({ const Value t237248[] = {Value(500.0)}; invoke(t237247, NM(197), SITE(151756), t237248, uint32_t(1)); }); }))))); }); (num(t237252) * num(({ Value t237251 = ({ Value t237250 = get(e_95539, NM(326), SITE(151757)); add(t237250, get(e_95539, NM(3658), SITE(151758))); }); add(t237251, Value((0.1 * num(get(e_95539, NM(263), SITE(151759)))))); }))); }) * 1.1));
}
// function 143781
Value w16530(const Call& c) { (void)c;     Value e_95558 = c[0]; 
return Value((({ Value t237376 = ({ const Value t237372 = e_95558; ({ const Value t237373[] = {TX(52), TX(182), TX(3327)}; invoke(t237372, NM(53), SITE(151820), t237373, uint32_t(3)); }); }); (num(t237376) * num(({ const Value t237374 = e_95558; ({ const Value t237375[] = {Value((-1.0)), Value(3.0)}; invoke(t237374, NM(377), SITE(151821), t237375, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143994
Value w16680(const Call& c) { (void)c;     Value e_95716 = c[0]; 
return Value(({ double t238342 = ({ Value t238339 = ({ Value t238336 = ({ const Value t238332 = e_95716; ({ const Value t238333[] = {TX(1761)}; invoke(t238332, NM(53), SITE(152269), t238333, uint32_t(1)); }); }); add(t238336, Value((0.3 * num(({ const Value t238334 = e_95716; ({ const Value t238335[] = {TX(1829)}; invoke(t238334, NM(53), SITE(152270), t238335, uint32_t(1)); }); }))))); }); (num(t238339) * num(({ const Value t238337 = e_95716; ({ const Value t238338[] = {Value(0.0), Value(5.0)}; invoke(t238337, NM(377), SITE(152271), t238338, uint32_t(2)); }); }))); }); (t238342 * num(add(Value(0.25), ({ const Value t238340 = e_95716; ({ const Value t238341[] = {Value(60.0), Value(220.0)}; invoke(t238340, NM(395), SITE(152272), t238341, uint32_t(2)); }); })))); }));
}
// clock 144478
Value w16835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96002 = c[0]; 
Value e_96003 = get(self, NM(216), SITE(153353)); Value h4_96004 = get(o_96002, NM(102), SITE(153354));
if ((looseEqual(h4_96004, null) || !(equal(get(e_96003, NM(78), SITE(153355)), TX(35)) || equal(get(e_96003, NM(78), SITE(153356)), TX(42))))) {
return undefined;
}
double q2_96005 = std::floor(((num(h4_96004) * 4.0) + 0.000001));
if ((equal(get(self, NM(1644), SITE(153357)), null) || (std::fabs((q2_96005 - num(get(self, NM(1644), SITE(153358))))) > 1.0))) {
{
(void)({ const double t239774 = q2_96005; set(self, NM(1644), Value(t239774), SITE(153359)); t239774; });
return undefined;
}
}
if (equal(Value(q2_96005), get(self, NM(1644), SITE(153360)))) {
return undefined;
}
(void)({ const double t239775 = q2_96005; set(self, NM(1644), Value(t239775), SITE(153361)); t239775; });
if (truthy(({ const Value t239780 = ({ const bool t239777 = ({ Value t239776 = get(self, NM(122), SITE(153362)); less(t239776, get(self, NM(1336), SITE(153363)), 0); }); t239777 ? Value(t239777) : get(e_96003, NM(453), SITE(153364)); }); truthy(t239780) ? t239780 : Value(!truthy(lengthOf(({ const Value t239778 = self; ({ const Value t239779[] = {TX(4622)}; invoke(t239778, NM(3686), SITE(153365), t239779, uint32_t(1)); }); }), SITE(153366)))); }))) {
return undefined;
}
Value C5_96006 = element(({ const Value t239783 = ({ const Value t239781 = get(self, NM(86), SITE(153367)); ({ const Value t239782[] = {Value(function(w16836, "", 1, {self}, 2))}; invoke(t239781, NM(52), SITE(153368), t239782, uint32_t(1)); }); }); ({ const Value t239784[] = {Value(function(w16837, "", 2, {self}, 2))}; invoke(t239783, NM(67), SITE(153369), t239784, uint32_t(1)); }); }), 0.0);
if (!truthy(C5_96006)) {
return undefined;
}
double H6_96007 = Jmod((Jmod(std::floor((q2_96005 / 4.0)), 24.0) + 24.0), 24.0); double n3_96008 = Jmod((Jmod(q2_96005, 4.0) + 4.0), 4.0); bool sleep_96009 = (((H6_96007 >= 22.0) || (H6_96007 < 6.0)) && less(({ const Value t239785[] = {get(C5_96006, NM(106), SITE(153370)), Value(41.0)}; call(G.hash_224, undefined, t239785, uint32_t(2)); }), Value(0.55), 0));
if (sleep_96009) {
return undefined;
}
double pitch_96010 = (0.86 + (0.3 * num(({ const Value t239786[] = {get(C5_96006, NM(106), SITE(153371)), Value(40.0)}; call(G.hash_224, undefined, t239786, uint32_t(2)); })))); double hour_96011 = (truthy(n3_96008) ? 0.0 : ({ const double t239787 = Jmod(H6_96007, 12.0); truthy(t239787) ? t239787 : 12.0; })); double small11_96012 = ({ const double t239789 = n3_96008; truthy(t239789) ? t239789 : (less(({ const Value t239788[] = {get(C5_96006, NM(106), SITE(153372)), Value(42.0)}; call(G.hash_224, undefined, t239788, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring6_96013 = Value(function(w16838, "ring6", 4, {C5_96006, self}, 2)); Value own8_96014 = Value(function(w16840, "own8", 2, {C5_96006, self}, 2)); Value low9_96015 = ({ const Value t239790[] = {TX(4622), Value(46.0)}; call(own8_96014, undefined, t239790, uint32_t(2)); }); Value high4_96016 = ({ const Value t239792 = ({ const Value t239791[] = {TX(14061), Value(47.0)}; call(own8_96014, undefined, t239791, uint32_t(2)); }); truthy(t239792) ? t239792 : low9_96015; });
double w_96017 = 0.4;
{ double i_96031 = 0.0;
for (; (i_96031 < small11_96012); (i_96031 = (i_96031 + 1.0)), (void)(w_96017 = (w_96017 + 1.55))) {
(void)({ const Value t239794[] = {high4_96016, Value(w_96017), Value((pitch_96010 * 1.12)), Value(106.0)}; call(ring6_96013, undefined, t239794, uint32_t(4)); });
} }
if (truthy(small11_96012)) {
(void)(w_96017 = (w_96017 + 1.3));
}
double beat3_96018 = (2.1 + (0.7 * num(({ const Value t239795[] = {get(C5_96006, NM(106), SITE(153373)), Value(43.0)}; call(G.hash_224, undefined, t239795, uint32_t(2)); }))));
{ double i_96032 = 0.0;
for (; (i_96032 < hour_96011); (i_96032 = (i_96032 + 1.0)), (void)(w_96017 = ({ double t239797 = w_96017; (t239797 + (beat3_96018 + (0.02 * num(({ const Value t239796 = self; invoke(t239796, NM(1267), SITE(153374), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t239799[] = {low9_96015, Value(w_96017), Value(pitch_96010), Value(111.0)}; call(ring6_96013, undefined, t239799, uint32_t(4)); });
} }
(void)({ Value t239801; t239801 = ({ const Value t239802 = self; const Value t239803 = get(t239802, NM(1907), SITE(153375)); if (t239803.none()) goto L239800; ({ const Value t239804[] = {made(SHAPE(2291), {get(self, NM(122), SITE(153376)), Value(hour_96011), Value(small11_96012), h4_96004})}; call(t239803, t239802, t239804, uint32_t(1)); }); }); L239800: t239801; });
Value P14_96019 = ({ const Value t239805 = self; ({ const Value t239806[] = {TX(14062)}; invoke(t239805, NM(3686), SITE(153377), t239806, uint32_t(1)); }); }); Value feast_96020 = ({ const bool t239810 = !truthy(n3_96008); !t239810 ? Value(t239810) : ({ const bool t239809 = (((H6_96007 == 18.0) || (H6_96007 == 12.0)) && less(({ const Value t239807[] = {get(C5_96006, NM(106), SITE(153378)), Value(44.0)}; call(G.hash_224, undefined, t239807, uint32_t(2)); }), Value(0.75), 0)); t239809 ? Value(t239809) : ({ const Value t239808 = get(e_96003, NM(3660), SITE(153379)); !truthy(t239808) ? t239808 : Value((H6_96007 == 10.0)); }); }); });
if (truthy(({ const Value t239811 = lengthOf(P14_96019, SITE(153380)); !truthy(t239811) ? t239811 : feast_96020; }))) {
{
(void)(w_96017 = (w_96017 + 4.0));
{ double i_96033 = 0.0;
for (; (i_96033 < 3.0); (i_96033 = (i_96033 + 1.0))) {
{
Value k_96034 = element(P14_96019, ({ double t239815 = double(i32(({ Value t239814 = ({ const Value t239813[] = {get(C5_96006, NM(106), SITE(153381)), Value(45.0)}; call(G.hash_224, undefined, t239813, uint32_t(2)); }); (num(t239814) * num(lengthOf(P14_96019, SITE(153382)))); })) | i32(0.0)); Jmod(t239815, num(lengthOf(P14_96019, SITE(153383)))); }));
(void)({ const Value t239816[] = {k_96034, Value(w_96017), Value(pitch_96010), Value(108.0)}; call(ring6_96013, undefined, t239816, uint32_t(4)); });
(void)(w_96017 = ({ double t239819 = w_96017; (t239819 + ((num(({ const Value t239817 = get(self, NM(112), SITE(153384)); ({ const Value t239818[] = {k_96034}; invoke(t239817, NM(151), SITE(153385), t239818, uint32_t(1)); }); })) / pitch_96010) - 1.6)); }));
}
} }
}
}
(void)({ const Value t239821 = add(({ Value t239820 = get(self, NM(122), SITE(153386)); add(t239820, Value(w_96017)); }), Value(45.0)); set(self, NM(1336), t239821, SITE(153387)); t239821; });
return undefined;
}
// function 144677
Value w16855(const Call& c) { (void)c;     Value q2_96110 = c[0]; 
return Value(less(element(q2_96110, 2.0), Value(0.03), 1));
}
// function 146138
Value w17009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_96729 = c[0]; 
(void)({ const Value t242285 = ({ const Value t242283 = global(NM(50), SITE(155769)); ({ const Value t242284[] = {d_96729}; invoke(t242283, NM(51), SITE(155770), t242284, uint32_t(1)); }); }); set(self, NM(977), t242285, SITE(155771)); t242285; });
return undefined;
}
// function 146154
Value w17013(const Call& c) { (void)c;     Value w_96734 = c[0]; 
return Value(!equal(w_96734, TX(1766)));
}
// function 146296
Value w17048(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t242612 = listOf(c[0]); Value q2_96839 = element(t242612, 0.0); Value n3_96840 = element(t242612, 1.0); 
return listed({q2_96839, (truthy(element(q2_96839, 4.0)) ? ({ const Value t242613 = self; invoke(t242613, NM(1267), SITE(156010), nullptr, uint32_t(0)); }) : add(n3_96840, Value((num(({ const Value t242614 = self; invoke(t242614, NM(1267), SITE(156011), nullptr, uint32_t(0)); })) * 0.15))))});
}
// pick 146318
Value w17052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96850 = c[0]; Box* g_96851 = box(c[1]); 
if (truthy(({ Value t242629; t242629 = ({ const Value t242630 = get(self, NM(630), SITE(156017)); if (t242630.none()) goto L242628; get(t242630, NM(94), SITE(156018)); }); L242628: t242629; }))) {
return ({ const Value t242640 = ({ const Value t242631 = self; ({ const Value t242632[] = {g_96851->v}; invoke(t242631, NM(3257), SITE(156019), t242632, uint32_t(1)); }); }); truthy(t242640) ? t242640 : (truthy(({ const Value t242639 = ({ Value t242636 = G.ELSE_4454; element(t242636, g_96851->v); }); !truthy(t242639) ? t242639 : Value(!truthy(({ const Value t242637 = G.NOELSE_4460; ({ const Value t242638[] = {g_96851->v}; invoke(t242637, NM(57), SITE(156021), t242638, uint32_t(1)); }); }))); })) ? ({ const Value t242633 = self; ({ const Value t242634[] = {({ Value t242635 = G.ELSE_4454; element(t242635, g_96851->v); })}; invoke(t242633, NM(3257), SITE(156020), t242634, uint32_t(1)); }); }) : null); });
}
Value V3_96852 = element(get(self, NM(167), SITE(156022)), who4_96850);
if (!truthy(V3_96852)) {
return null;
}
if (truthy(({ const Value t242641 = g_96851->v; ({ const Value t242642[] = {TX(2794)}; invoke(t242641, NM(277), SITE(156023), t242642, uint32_t(1)); }); }))) {
{
const Value t242645 = listOf(({ const Value t242643 = g_96851->v; ({ const Value t242644[] = {TX(2794)}; invoke(t242643, NM(20), SITE(156024), t242644, uint32_t(1)); }); })); Value grp_96867 = element(t242645, 0.0); Value c2_96868 = ({ Value t242647; t242647 = ({ const Value t242648 = element(V3_96852, grp_96867); if (t242648.none()) goto L242646; ({ const Value t242649[] = {Value(function(w17053, "", 1, {Value(reinterpret_cast<uint64_t>(g_96851), 0)}, 2))}; invoke(t242648, NM(355), SITE(156025), t242649, uint32_t(1)); }); }); L242646: t242647; });
if (truthy(c2_96868)) {
return c2_96868;
}
(void)(g_96851->v = grp_96867);
}
}
Value l_96853 = element(V3_96852, g_96851->v);
if (!truthy(l_96853)) {
return (truthy(({ Value t242653 = G.ELSE_4454; element(t242653, g_96851->v); })) ? ({ const Value t242650 = self; ({ const Value t242651[] = {who4_96850, ({ Value t242652 = G.ELSE_4454; element(t242652, g_96851->v); })}; invoke(t242650, NM(917), SITE(156026), t242651, uint32_t(2)); }); }) : null);
}
{
Value q2_96870 = ({ const Value t242654 = l_96853; ({ const Value t242655[] = {Value(function(w17054, "", 1, {who4_96850, self}, 2))}; invoke(t242654, NM(52), SITE(156027), t242655, uint32_t(1)); }); });
if (truthy(lengthOf(q2_96870, SITE(156028)))) {
(void)(l_96853 = q2_96870);
}
}
Value lim9_96854 = ({ Value t242656 = G.LIMIT_4453; element(t242656, get(get(self, NM(179), SITE(156029)), NM(1039), SITE(156030))); }); Value tame2_96855 = ({ const Value t242657 = l_96853; ({ const Value t242658[] = {Value(function(w17055, "", 1, {lim9_96854}, 2))}; invoke(t242657, NM(52), SITE(156031), t242658, uint32_t(1)); }); }); double low9_96856 = num(({ const Value t242659 = global(NM(14), SITE(156032)); ({ Arr* t242660 = array(1); spread(t242660, ({ const Value t242661 = l_96853; ({ const Value t242662[] = {Value(function(w17056, "", 1, {}, 2))}; invoke(t242661, NM(16), SITE(156033), t242662, uint32_t(1)); }); })); const Value t242660r = invoke(t242659, NM(287), SITE(156034), t242660->a, uint32_t(t242660->n)); keep(t242660); t242660r; }); }));
(void)(l_96853 = (truthy(lengthOf(tame2_96855, SITE(156036))) ? tame2_96855 : ({ const Value t242663 = l_96853; ({ const Value t242664[] = {Value(function(w17057, "", 1, {Value(low9_96856)}, 2))}; invoke(t242663, NM(52), SITE(156035), t242664, uint32_t(1)); }); })));
Value past_96857 = ({ const Value t242666 = get(self, NM(2753), SITE(156037)); const Value t242667 = add(who4_96850, g_96851->v); Value t242665 = element(t242666, t242667); if (!truthy(t242665)) { t242665 = Value(array()); put(t242666, t242667, t242665); } t242665; }); double rare4_96858 = Jmin(1.0, ({ Value t242674 = lengthOf(l_96853, SITE(156038)); (num(t242674) / num(({ const Value t242673 = ({ Value t242669; t242669 = lengthOf(({ const Value t242671 = ({ const Value t242670 = get(self, NM(270), SITE(156039)); if (t242670.none()) goto L242668; element(t242670, add(who4_96850, g_96851->v)); }); if (t242671.none()) goto L242668; ({ const Value t242672[] = {Value(function(w17058, "", 1, {lim9_96854}, 2))}; invoke(t242671, NM(52), SITE(156040), t242672, uint32_t(1)); }); }), SITE(156041)); L242668: t242669; }); truthy(t242673) ? t242673 : Value(1.0); }))); })); Value ago_96859 = Value(function(w17059, "ago", 1, {past_96857, Value(rare4_96858)}, 2)); Value old3_96860 = ({ Value t242679 = ({ const Value t242677 = ({ const Value t242675 = l_96853; ({ const Value t242676[] = {ago_96859}; invoke(t242675, NM(16), SITE(156042), t242676, uint32_t(1)); }); }); ({ const Value t242678[] = {Value(function(w17060, "", 2, {}, 2))}; invoke(t242677, NM(67), SITE(156043), t242678, uint32_t(1)); }); }); element(t242679, Jmax(0.0, (std::ceil((num(lengthOf(l_96853, SITE(156044))) * 0.3)) - 1.0))); }); Value pool4_96861 = ({ const Value t242680 = l_96853; ({ const Value t242681[] = {Value(function(w17061, "", 1, {ago_96859, old3_96860, past_96857, Value(rare4_96858)}, 2))}; invoke(t242680, NM(52), SITE(156045), t242681, uint32_t(1)); }); }); Value w_96862 = ({ const Value t242682 = pool4_96861; ({ const Value t242683[] = {Value(function(w17062, "", 1, {self}, 2))}; invoke(t242682, NM(16), SITE(156046), t242683, uint32_t(1)); }); });
double r_96863 = ({ Value t242687 = ({ const Value t242684 = self; invoke(t242684, NM(1267), SITE(156047), nullptr, uint32_t(0)); }); (num(t242687) * num(({ const Value t242685 = w_96862; ({ const Value t242686[] = {Value(function(w17063, "", 2, {}, 2)), Value(0.0)}; invoke(t242685, NM(498), SITE(156048), t242686, uint32_t(2)); }); }))); }); double k_96864 = 0.0;
while ((({ double t242688 = k_96864; (t242688 < (num(lengthOf(pool4_96861, SITE(156049))) - 1.0)); }) && ((r_96863 = ({ double t242689 = r_96863; (t242689 - num(element(w_96862, k_96864))); })) > 0.0))) {
(k_96864 = (k_96864 + 1.0));
}
Value id_96865 = get(element(pool4_96861, k_96864), NM(49), SITE(156050)); Value n3_96866 = ({ const Value t242690 = past_96857; ({ const Value t242691[] = {id_96865}; invoke(t242690, NM(357), SITE(156051), t242691, uint32_t(1)); }); });
if (less(n3_96866, Value(0.0), 3)) {
(void)({ const Value t242692 = past_96857; ({ const Value t242693[] = {n3_96866, Value(1.0)}; invoke(t242692, NM(318), SITE(156052), t242693, uint32_t(2)); }); });
}
(void)({ const Value t242694 = past_96857; ({ const Value t242695[] = {id_96865}; invoke(t242694, NM(972), SITE(156053), t242695, uint32_t(1)); }); });
(void)({ const double t242696 = Jmin(num(lengthOf(past_96857, SITE(156054))), 40.0); set(past_96857, NM(54), Value(t242696), SITE(156055)); t242696; });
(void)({ const Value t242697 = self; invoke(t242697, NM(635), SITE(156056), nullptr, uint32_t(0)); });
return element(pool4_96861, k_96864);
}
// function 146333
Value w17055(const Call& c) { (void)c;   const Value lim9_96854 = c.fn->held_()[0];  Value c2_96872 = c[0]; 
return Value(({ Value t242702 = get(c2_96872, NM(1039), SITE(156060)); less(t242702, add(lim9_96854, Value(0.001)), 2); }));
}
// function 146412
Value w17085(const Call& c) { (void)c;     Value c2_96934 = c[0]; 
return get(c2_96934, NM(49), SITE(156213));
}
// constructor 147733
Value w17190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_97502 = c[0]; 
(void)({ const Value t244628 = tour2_97502; set(self, NM(3513), t244628, SITE(157661)); t244628; });
(void)({ const double t244629 = 0.0; set(self, NM(123), Value(t244629), SITE(157662)); t244629; });
(void)({ const Value t244630 = null; set(self, NM(120), t244630, SITE(157663)); t244630; });
(void)({ const Value t244631 = construct(G.Lamp_1674, nullptr, uint32_t(0)); set(self, NM(257), t244631, SITE(157664)); t244631; });
(void)({ const double t244632 = 0.0; set(self, NM(115), Value(t244632), SITE(157665)); t244632; });
(void)({ const Value t244633 = null; set(self, NM(322), t244633, SITE(157666)); t244633; });
(void)({ const bool t244634 = true; set(self, NM(1159), Value(t244634), SITE(157667)); t244634; });
(void)({ const double t244635 = 1.0; set(self, NM(2818), Value(t244635), SITE(157668)); t244635; });
return self;
}
// function 148231
Value w17264(const Call& c) { (void)c;   const Value I2_97829 = c.fn->held_()[0]; const Value hz_97823 = c.fn->held_()[1]; const Value L3_97811 = c.fn->held_()[2]; const Value lit6_97814 = c.fn->held_()[3]; const double warm15_97826 = num(c.fn->held_()[4]); const Value cover3_97824 = c.fn->held_()[5]; const Value snow2_97817 = c.fn->held_()[6]; const Value here3_97812 = c.fn->held_()[7];  Value q2_97869 = c[0]; Value k_97870 = c[1]; Value t_97871 = c[2]; 
return f17260(q2_97869, 0.0, k_97870, t_97871, I2_97829, hz_97823, L3_97811, lit6_97814, warm15_97826, cover3_97824, snow2_97817, here3_97812);
}
// function 148355
Value w17279(const Call& c) { (void)c;     Value a2_97984 = c[0]; Value b_97985 = c[1]; 
return Value(({ Value t245801 = get(a2_97984, NM(112), SITE(158665)); (num(t245801) - num(get(b_97985, NM(112), SITE(158666)))); }));
}
// wish 148626
Value w17314(const Call& c) { (void)c;     Value D9_98176 = c[0]; Value side7_98177 = c[1]; Value over21_98178 = c[2]; Value hand7_98179 = c[3]; 
if (truthy(({ const bool t246167 = !truthy(D9_98176); t246167 ? Value(t246167) : get(D9_98176, NM(431), SITE(159002)); }))) {
return null;
}
if (truthy(({ const bool t246168 = less(side7_98177, Value(0.0), 0); !t246168 ? Value(t246168) : get(D9_98176, NM(363), SITE(159003)); }))) {
return Value(true);
}
if ((less(side7_98177, Value(0.0), 1) && !truthy(over21_98178))) {
{
if ((!truthy(get(D9_98176, NM(363), SITE(159004))) && (equal(get(get(D9_98176, NM(441), SITE(159005)), NM(520), SITE(159006)), TX(205)) || equal(get(get(D9_98176, NM(441), SITE(159007)), NM(520), SITE(159008)), TX(206))))) {
return Value(true);
}
if (truthy(({ const Value t246169 = get(D9_98176, NM(363), SITE(159009)); truthy(t246169) ? t246169 : hand7_98179; }))) {
return Value(false);
}
}
}
return null;
}
// step 148660
Value w17317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246193 = c[0]; needObject(t246193); Value s2_98181 = get(t246193, NM(77), SITE(159031)); Value v_98182 = get(t246193, NM(167), SITE(159032)); Value dt_98183 = get(t246193, NM(2410), SITE(159033)); Value t246194 = get(t246193, NM(499), SITE(159034)); if (t246194.undef()) t246194 = Value(0.92); Value hold4_98184 = t246194; Value t246195 = get(t246193, NM(517), SITE(159035)); if (t246195.undef()) t246195 = Value(false); Value ask2_98185 = t246195; Value t246196 = get(t246193, NM(549), SITE(159036)); if (t246196.undef()) t246196 = Value(1.0); Value hand7_98186 = t246196; Value t246197 = get(t246193, NM(419), SITE(159037)); if (t246197.undef()) t246197 = Value(0.0); Value room8_98187 = t246197; Value t246198 = get(t246193, NM(518), SITE(159038)); if (t246198.undef()) t246198 = Value(60.0); Value tank3_98188 = t246198; Value t246199 = get(t246193, NM(1017), SITE(159039)); if (t246199.undef()) t246199 = Value(1.0); Value mode_98189 = t246199; Value t246200 = get(t246193, NM(450), SITE(159040)); if (t246200.undef()) t246200 = Value(false); Value low9_98190 = t246200; Value t246201 = get(t246193, NM(58), SITE(159041)); if (t246201.undef()) t246201 = Value(4.5); Value len2_98191 = t246201; Value t246202 = get(t246193, NM(1359), SITE(159042)); if (t246202.undef()) t246202 = Value(array()); Value things20_98192 = t246202; 
Value w_98193 = get(self, NM(4), SITE(159043)); Value tap_98194 = ({ const Value t246203 = ask2_98185; !truthy(t246203) ? t246203 : Value(!truthy(get(self, NM(1198), SITE(159044)))); }); Value span7_98195 = ({ const Value t246207 = ({ const Value t246204 = w_98193; ({ const Value t246205[] = {Value((num(s2_98181) - 1600.0)), ({ Value t246206 = add(s2_98181, get(G.FUEL_679, NM(379), SITE(159045))); add(t246206, get(G.STOP_672, NM(100), SITE(159046))); })}; invoke(t246204, NM(74), SITE(159047), t246205, uint32_t(2)); }); }); ({ const Value t246208[] = {Value(function(w17318, "", 1, {}, 2))}; invoke(t246207, NM(52), SITE(159048), t246208, uint32_t(1)); }); });
(void)({ const Value t246209 = ask2_98185; set(self, NM(1198), t246209, SITE(159049)); t246209; });
Value ahead3_98196 = ({ const Value t246214 = element(({ const Value t246212 = ({ const Value t246210 = span7_98195; ({ const Value t246211[] = {Value(function(w17319, "", 1, {s2_98181}, 2))}; invoke(t246210, NM(52), SITE(159050), t246211, uint32_t(1)); }); }); ({ const Value t246213[] = {Value(function(w17320, "", 2, {}, 2))}; invoke(t246212, NM(67), SITE(159051), t246213, uint32_t(1)); }); }), 0.0); truthy(t246214) ? t246214 : null; }); Value behind6_98197 = ({ const Value t246220 = ({ const Value t246219 = ({ const Value t246217 = ({ const Value t246215 = span7_98195; ({ const Value t246216[] = {Value(function(w17321, "", 1, {s2_98181}, 2))}; invoke(t246215, NM(52), SITE(159052), t246216, uint32_t(1)); }); }); ({ const Value t246218[] = {Value(function(w17322, "", 2, {}, 2))}; invoke(t246217, NM(67), SITE(159053), t246218, uint32_t(1)); }); }); invoke(t246219, NM(202), SITE(159054), nullptr, uint32_t(0)); }); truthy(t246220) ? t246220 : null; }); Value here3_98198 = ({ const Value t246223 = ({ const Value t246221 = span7_98195; ({ const Value t246222[] = {Value(function(w17323, "", 1, {s2_98181}, 2))}; invoke(t246221, NM(355), SITE(159055), t246222, uint32_t(1)); }); }); truthy(t246223) ? t246223 : null; });
Value back5_98199 = (truthy(({ const Value t246229 = ({ const Value t246226 = ({ const Value t246225 = ({ const Value t246224 = tap_98194; !truthy(t246224) ? t246224 : Value(less(v_98182, Value(0.3), 0)); }); !truthy(t246225) ? t246225 : behind6_98197; }); !truthy(t246226) ? t246226 : Value(((num(s2_98181) - num(get(behind6_98197, NM(77), SITE(159056)))) < 1500.0)); }); !truthy(t246229) ? t246229 : Value(!truthy(({ const Value t246228 = ahead3_98196; !truthy(t246228) ? t246228 : Value(({ double t246227 = (num(get(ahead3_98196, NM(77), SITE(159057))) - num(s2_98181)); (t246227 < (num(s2_98181) - num(get(behind6_98197, NM(77), SITE(159058))))); })); }))); })) ? behind6_98197 : null);
Value i_98200 = ({ const Value t246239 = ({ const Value t246232 = ({ const Value t246231 = here3_98198; truthy(t246231) ? t246231 : ({ const bool t246230 = less(v_98182, Value((-0.3)), 0); !t246230 ? Value(t246230) : behind6_98197; }); }); truthy(t246232) ? t246232 : back5_98199; }); truthy(t246239) ? t246239 : (truthy(({ const Value t246238 = ({ const Value t246236 = ({ const Value t246233 = behind6_98197; !truthy(t246233) ? t246233 : Value(equal(behind6_98197, get(self, NM(1269), SITE(159059)))); }); !truthy(t246236) ? t246236 : ({ const Value t246235 = get(self, NM(363), SITE(159060)); truthy(t246235) ? t246235 : ({ const Value t246234 = low9_98190; !truthy(t246234) ? t246234 : Value(equal(get(behind6_98197, NM(56), SITE(159061)), TX(40))); }); }); }); !truthy(t246238) ? t246238 : Value(({ double t246237 = (num(s2_98181) - num(get(behind6_98197, NM(77), SITE(159062)))); (t246237 < (truthy(ahead3_98196) ? 500.0 : 1500.0)); })); })) ? behind6_98197 : ahead3_98196); });
if (truthy(({ const Value t246240 = i_98200; !truthy(t246240) ? t246240 : Value(!equal(i_98200, get(self, NM(1269), SITE(159063)))); }))) {
{
(void)({ const Value t246241 = i_98200; set(self, NM(1269), t246241, SITE(159064)); t246241; });
(void)({ const Value t246246 = ({ const Value t246245 = ({ const bool t246243 = less(v_98182, Value((-0.3)), 0); !t246243 ? Value(t246243) : ({ const Value t246242 = get(self, NM(363), SITE(159065)); truthy(t246242) ? t246242 : get(self, NM(2866), SITE(159066)); }); }); truthy(t246245) ? t246245 : Value(({ Value t246244 = get(self, NM(494), SITE(159067)); equal(t246244, get(i_98200, NM(56), SITE(159068))); })); }); set(self, NM(363), t246246, SITE(159069)); t246246; });
(void)({ const bool t246247 = false; set(self, NM(2866), Value(t246247), SITE(159070)); t246247; });
if (truthy(get(self, NM(363), SITE(159071)))) {
(void)({ const Value t246248 = null; set(self, NM(494), t246248, SITE(159072)); t246248; });
}
}
}
if (equal(({ Value t246250; t246250 = ({ const Value t246251 = i_98200; if (t246251.none()) goto L246249; get(t246251, NM(56), SITE(159073)); }); L246249: t246250; }), TX(41))) {
(void)(mode_98189 = Value(1.0));
}
if (!truthy(i_98200)) {
{
if (truthy(tap_98194)) {
(void)({ const Value t246252 = null; set(self, NM(494), t246252, SITE(159074)); t246252; });
}
(void)({ const bool t246253 = false; set(self, NM(431), Value(t246253), SITE(159075)); t246253; });
(void)({ const Value t246254 = self; ({ const Value t246255[] = {Value(0.0), v_98182, dt_98183, hold4_98184, s2_98181, Value(false)}; invoke(t246254, NM(1190), SITE(159076), t246255, uint32_t(6)); }); });
(void)({ const bool t246256 = false; set(self, NM(363), Value(t246256), SITE(159077)); t246256; });
return ({ const Value t246257 = made(SHAPE(2393), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246257, SITE(159078)); t246257; });
}
}
double d_98201 = (num(s2_98181) - num(get(i_98200, NM(77), SITE(159079)))); double a2_98202 = std::fabs(d_98201); double gate3_98203 = (-Jmax(95.0, ({ double t246258 = (num(get(G.STOP_672, NM(100), SITE(159080))) - 12.0); Jmin(t246258, (26.0 + (num(v_98182) * 2.6))); })));
if (truthy(({ const Value t246259 = tap_98194; !truthy(t246259) ? t246259 : Value(!truthy(get(self, NM(431), SITE(159081)))); }))) {
{
if (truthy(({ const Value t246262 = ({ const Value t246261 = ({ const bool t246260 = !truthy(get(self, NM(363), SITE(159082))); !t246260 ? Value(t246260) : get(self, NM(494), SITE(159083)); }); !truthy(t246261) ? t246261 : Value((d_98201 > gate3_98203)); }); !truthy(t246262) ? t246262 : Value(less(v_98182, Value(1.0), 1)); }))) {
(void)({ const Value t246263 = null; set(self, NM(494), t246263, SITE(159084)); t246263; });
} else {
{
(void)({ const bool t246264 = !truthy(get(self, NM(363), SITE(159085))); set(self, NM(363), Value(t246264), SITE(159086)); t246264; });
(void)({ const Value t246265 = null; set(self, NM(494), t246265, SITE(159087)); t246265; });
if (truthy(({ const Value t246267 = ({ const Value t246266 = get(self, NM(363), SITE(159088)); !truthy(t246266) ? t246266 : Value(less(v_98182, Value(1.0), 1)); }); !truthy(t246267) ? t246267 : Value((d_98201 > gate3_98203)); }))) {
(void)({ const Value t246268 = self; invoke(t246268, NM(417), SITE(159089), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(494), SITE(159090)))) {
(void)({ const bool t246269 = false; set(self, NM(2866), Value(t246269), SITE(159091)); t246269; });
}
}
}
if (truthy(({ const Value t246272 = ({ const Value t246271 = ({ const Value t246270 = get(self, NM(363), SITE(159092)); !truthy(t246270) ? t246270 : Value(!truthy(get(self, NM(431), SITE(159093)))); }); !truthy(t246271) ? t246271 : Value(less(v_98182, Value(1.0), 1)); }); !truthy(t246272) ? t246272 : Value((d_98201 > gate3_98203)); }))) {
(void)({ const Value t246273 = self; invoke(t246273, NM(417), SITE(159094), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t246274 = get(self, NM(2866), SITE(159095)); !truthy(t246274) ? t246274 : Value(less(v_98182, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t246275 = true; set(self, NM(363), Value(t246275), SITE(159096)); t246275; });
(void)({ const bool t246276 = false; set(self, NM(2866), Value(t246276), SITE(159097)); t246276; });
(void)({ const Value t246277 = null; set(self, NM(494), t246277, SITE(159098)); t246277; });
}
}
if (truthy(get(self, NM(431), SITE(159099)))) {
(void)({ const Value t246278 = null; set(self, NM(494), t246278, SITE(159100)); t246278; });
}
Value wants_98204 = ({ const Value t246279 = get(self, NM(363), SITE(159101)); truthy(t246279) ? t246279 : get(self, NM(2866), SITE(159102)); });
if (less(Value(a2_98202), get(G.STOP_672, NM(100), SITE(159103)), 1)) {
{
if (truthy(({ const Value t246280 = get(self, NM(431), SITE(159104)); !truthy(t246280) ? t246280 : Value(less(v_98182, Value(0.0), 1)); }))) {
(void)({ const bool t246281 = false; set(self, NM(363), Value(t246281), SITE(159105)); t246281; });
}
(void)({ const bool t246282 = false; set(self, NM(431), Value(t246282), SITE(159106)); t246282; });
}
} else {
if (!truthy(get(self, NM(431), SITE(159107)))) {
{
if (((less(v_98182, Value(0.0), 1) && (d_98201 < gate3_98203)) && !truthy(get(self, NM(1184), SITE(159108))))) {
{
if (truthy(({ const Value t246285 = get(self, NM(363), SITE(159109)); truthy(t246285) ? t246285 : ({ const Value t246284 = ({ const Value t246283 = mode_98189; !truthy(t246283) ? t246283 : Value(less(v_98182, Value(8.0), 0)); }); !truthy(t246284) ? t246284 : Value((d_98201 > (-180.0))); }); }))) {
(void)({ const bool t246286 = true; set(self, NM(431), Value(t246286), SITE(159110)); t246286; });
}
}
} else {
if (truthy(({ const bool t246289 = (less(v_98182, Value(0.0), 0) && (d_98201 > 95.0)); !t246289 ? Value(t246289) : ({ const Value t246288 = wants_98204; truthy(t246288) ? t246288 : ({ const Value t246287 = low9_98190; !truthy(t246287) ? t246287 : Value(equal(get(i_98200, NM(56), SITE(159111)), TX(40))); }); }); }))) {
(void)({ const bool t246290 = true; set(self, NM(431), Value(t246290), SITE(159112)); t246290; });
}
}
}
}
}
if (truthy(({ const Value t246292 = ({ const Value t246291 = get(self, NM(431), SITE(159113)); !truthy(t246291) ? t246291 : Value((d_98201 > (num(get(G.STOP_672, NM(100), SITE(159114))) - 8.0))); }); !truthy(t246292) ? t246292 : Value(less(v_98182, Value(0.0), 1)); }))) {
{
(void)({ const bool t246293 = false; set(self, NM(363), Value(t246293), SITE(159115)); t246293; });
}
}
(void)({ const Value t246294 = self; ({ const Value t246295[] = {Value(d_98201), v_98182, dt_98183, hold4_98184, s2_98181, ({ const Value t246299 = get(self, NM(431), SITE(159116)); truthy(t246299) ? t246299 : ({ const Value t246298 = ({ const Value t246297 = ({ const Value t246296 = get(self, NM(363), SITE(159117)); !truthy(t246296) ? t246296 : Value(!truthy(get(self, NM(1184), SITE(159118)))); }); !truthy(t246297) ? t246297 : Value(less(v_98182, Value(0.0), 1)); }); !truthy(t246298) ? t246298 : Value((d_98201 < gate3_98203)); }); })}; invoke(t246294, NM(1190), SITE(159119), t246295, uint32_t(6)); }); });
(void)({ const Value t246300 = self; ({ const Value t246301[] = {s2_98181, v_98182, dt_98183, Value(d_98201), len2_98191, things20_98192, get(i_98200, NM(56), SITE(159120))}; invoke(t246300, NM(2753), SITE(159121), t246301, uint32_t(7)); }); });
double near13_98205 = (truthy(({ const Value t246302 = get(self, NM(431), SITE(159123)); truthy(t246302) ? t246302 : Value((a2_98202 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_98202 - 20.0)) / 230.0))) * (truthy(get(self, NM(431), SITE(159122))) ? 1.0 : 0.6)) : 0.0); Value out10_98206 = made(SHAPE(2393), {TX(203), Value(0.0), Value(near13_98205), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_98200, NM(77), SITE(159124))) - num(s2_98181))), i_98200});
(void)({ const Value t246303 = out10_98206; set(self, NM(441), t246303, SITE(159125)); t246303; });
if (equal(mode_98189, Value(0.0))) {
{
Value at14_98216 = ({ const bool t246304 = less(Value(std::fabs(num(v_98182))), get(G.FUEL_679, NM(523), SITE(159126)), 0); !t246304 ? Value(t246304) : get(self, NM(431), SITE(159127)); });
(void)({ const Value t246305 = (truthy(at14_98216) ? add(get(self, NM(122), SITE(159128)), dt_98183) : Value(0.0)); set(self, NM(122), t246305, SITE(159129)); t246305; });
Value f3_98217 = ({ const Value t246306[] = {w_98193, Value((num(s2_98181) - (num(v_98182) * num(dt_98183)))), s2_98181, dt_98183, made(SHAPE(2394), {({ const Value t246307 = at14_98216; !truthy(t246307) ? t246307 : Value(less(get(self, NM(122), SITE(159130)), Value(0.7), 1)); }), room8_98187, tank3_98188})}; call(G.fuelStop_5975, undefined, t246306, uint32_t(5)); });
(void)({ const Value t246311 = (truthy(({ const Value t246310 = get(self, NM(431), SITE(159133)); !truthy(t246310) ? t246310 : Value((d_98201 < (-num(get(G.FUEL_679, NM(519), SITE(159134)))))); })) ? TX(2741) : (truthy(({ const Value t246309 = ({ const Value t246308 = wants_98204; !truthy(t246308) ? t246308 : Value(!truthy(get(self, NM(431), SITE(159132)))); }); !truthy(t246309) ? t246309 : Value((d_98201 > gate3_98203)); })) ? TX(13958) : get(f3_98217, NM(520), SITE(159131)))); set(out10_98206, NM(520), t246311, SITE(159135)); t246311; });
(void)({ const Value t246312 = get(f3_98217, NM(521), SITE(159136)); set(out10_98206, NM(521), t246312, SITE(159137)); t246312; });
(void)({ const bool t246313 = less(get(f3_98217, NM(521), SITE(159138)), Value(0.0), 1); set(out10_98206, NM(3707), Value(t246313), SITE(159139)); t246313; });
if (!equal(get(f3_98217, NM(520), SITE(159140)), TX(203))) {
(void)({ const Value t246314 = get(f3_98217, NM(12), SITE(159141)); set(out10_98206, NM(12), t246314, SITE(159142)); t246314; });
}
(void)({ const Value t246318 = (truthy(({ const bool t246317 = (equal(get(out10_98206, NM(520), SITE(159145)), TX(205)) || equal(get(out10_98206, NM(520), SITE(159146)), TX(206))); t246317 ? Value(t246317) : ({ const Value t246316 = ({ const Value t246315 = get(self, NM(363), SITE(159147)); !truthy(t246315) ? t246315 : Value(!truthy(get(self, NM(431), SITE(159148)))); }); !truthy(t246316) ? t246316 : Value((d_98201 < (-num(get(G.STOP_672, NM(100), SITE(159149)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_672, NM(100), SITE(159143)))) - d_98201))) : get(f3_98217, NM(12), SITE(159144))); set(out10_98206, NM(3781), t246318, SITE(159150)); t246318; });
(void)({ const Value t246319 = get(f3_98217, NM(525), SITE(159151)); set(out10_98206, NM(525), t246319, SITE(159152)); t246319; });
if (truthy(get(f3_98217, NM(522), SITE(159153)))) {
(void)({ const Value t246320 = get(f3_98217, NM(522), SITE(159154)); set(out10_98206, NM(522), t246320, SITE(159155)); t246320; });
}
return out10_98206;
}
}
if (truthy(({ const Value t246321 = get(self, NM(431), SITE(159156)); !truthy(t246321) ? t246321 : Value(equal(get(i_98200, NM(56), SITE(159157)), TX(41))); }))) {
{
(void)({ const double t246322 = 0.0; set(out10_98206, NM(881), Value(t246322), SITE(159158)); t246322; });
{ double q2_98218 = 1.0;
for (; ({ double t246324 = q2_98218; less(Value(t246324), get(G.STOP_672, NM(873), SITE(159159)), 0); }); (q2_98218 = (q2_98218 + 1.0))) {
if (({ double t246327 = std::fabs((num(({ const Value t246325[] = {i_98200, Value(q2_98218)}; call(G.dockAt_678, undefined, t246325, uint32_t(2)); })) - num(s2_98181))); (t246327 < std::fabs((num(({ const Value t246326[] = {i_98200, get(out10_98206, NM(881), SITE(159160))}; call(G.dockAt_678, undefined, t246326, uint32_t(2)); })) - num(s2_98181)))); })) {
(void)({ const double t246328 = q2_98218; set(out10_98206, NM(881), Value(t246328), SITE(159161)); t246328; });
}
} }
(void)({ const Value t246329 = ((d_98201 < (-num(get(G.STOP_672, NM(504), SITE(159165))))) ? TX(2741) : (less(Value(d_98201), get(G.STOP_672, NM(504), SITE(159164)), 1) ? TX(4719) : ((((std::fabs(num(v_98182)) < 0.3) && less(Value(std::fabs(d_98201)), get(G.REST4_4492, NM(197), SITE(159162)), 2)) && less(get(self, NM(852), SITE(159163)), Value(12.0), 1)) ? TX(41) : TX(26)))); set(out10_98206, NM(520), t246329, SITE(159166)); t246329; });
(void)({ const double t246330 = ((d_98201 < (-num(get(G.REST4_4492, NM(197), SITE(159170))))) ? ((-num(get(G.REST4_4492, NM(197), SITE(159167)))) - d_98201) : (less(Value(d_98201), get(G.REST4_4492, NM(197), SITE(159169)), 1) ? (num(get(G.REST4_4492, NM(197), SITE(159168))) - d_98201) : 0.0)); set(out10_98206, NM(3781), Value(t246330), SITE(159171)); t246330; });
return out10_98206;
}
}
if (truthy(get(self, NM(431), SITE(159172)))) {
{
double n3_98219 = (-1.0); double best2_98220 = 1000000000.0;
{ double q2_98223 = 0.0;
for (; ({ double t246332 = q2_98223; less(Value(t246332), get(G.STOP_672, NM(873), SITE(159173)), 0); }); (q2_98223 = (q2_98223 + 1.0))) {
{
double e_98224 = (num(({ const Value t246333[] = {i_98200, Value(q2_98223)}; call(G.dockAt_678, undefined, t246333, uint32_t(2)); })) - num(s2_98181));
if (((e_98224 > (-num(get(G.STOP_672, NM(197), SITE(159174))))) && (e_98224 < best2_98220))) {
{
(void)(best2_98220 = e_98224);
(void)(n3_98219 = q2_98223);
}
}
}
} }
if ((n3_98219 < 0.0)) {
{
(void)(n3_98219 = (num(get(G.STOP_672, NM(873), SITE(159175))) - 1.0));
(void)(best2_98220 = (num(({ const Value t246334[] = {i_98200, Value(n3_98219)}; call(G.dockAt_678, undefined, t246334, uint32_t(2)); })) - num(s2_98181)));
}
}
(void)({ const double t246335 = n3_98219; set(out10_98206, NM(881), Value(t246335), SITE(159176)); t246335; });
(void)({ const double t246336 = best2_98220; set(out10_98206, NM(3781), Value(t246336), SITE(159177)); t246336; });
bool still12_98221 = (std::fabs(num(v_98182)) < 0.15); bool on13_98222 = ((still12_98221 && ({ double t246337 = std::fabs(best2_98220); less(Value(t246337), get(G.STOP_672, NM(197), SITE(159178)), 2); })) && (std::fabs(({ Value t246338 = get(self, NM(852), SITE(159179)); (num(t246338) - num(get(G.STOP_672, NM(852), SITE(159180)))); })) < 0.7));
(void)({ const Value t246339 = ((d_98201 < (-num(get(G.STOP_672, NM(504), SITE(159182))))) ? TX(2741) : (less(Value(d_98201), get(G.STOP_672, NM(504), SITE(159181)), 1) ? TX(4719) : TX(26))); set(out10_98206, NM(520), t246339, SITE(159183)); t246339; });
if (on13_98222) {
{
(void)({ const Value t246340 = (less(hand7_98186, Value(0.5), 1) ? (less(room8_98187, Value(0.05), 0) ? TX(658) : TX(657)) : TX(656)); set(out10_98206, NM(520), t246340, SITE(159184)); t246340; });
(void)({ const Value t246341 = (less(hand7_98186, Value(0.5), 1) ? add(get(self, NM(122), SITE(159185)), dt_98183) : Value(0.0)); set(self, NM(122), t246341, SITE(159186)); t246341; });
if ((equal(get(out10_98206, NM(520), SITE(159187)), TX(657)) && ({ Value t246342 = get(self, NM(122), SITE(159188)); less(t246342, get(G.STOP_672, NM(930), SITE(159189)), 1); }))) {
{
(void)({ const double t246343 = Jmin(num(room8_98187), (num(get(G.FUEL_679, NM(946), SITE(159190))) * num(dt_98183))); set(out10_98206, NM(521), Value(t246343), SITE(159191)); t246343; });
(void)({ const bool t246344 = true; set(out10_98206, NM(3707), Value(t246344), SITE(159192)); t246344; });
(void)({ const double t246346 = ({ Value t246345 = get(out10_98206, NM(521), SITE(159193)); (num(t246345) * num(get(i_98200, NM(477), SITE(159194)))); }); set(out10_98206, NM(525), Value(t246346), SITE(159195)); t246346; });
}
}
}
} else {
(void)({ const double t246347 = 0.0; set(self, NM(122), Value(t246347), SITE(159196)); t246347; });
}
return out10_98206;
}
}
(void)({ const double t246348 = 0.0; set(self, NM(122), Value(t246348), SITE(159197)); t246348; });
double to_98207 = ((-num(get(G.STOP_672, NM(100), SITE(159198)))) - d_98201);
if (((d_98201 > gate3_98203) && (d_98201 < 1500.0))) {
{
(void)({ const Value t246350 = (truthy(({ const bool t246349 = (d_98201 > 0.0); t246349 ? Value(t246349) : wants_98204; })) ? TX(13958) : TX(203)); set(out10_98206, NM(520), t246350, SITE(159199)); t246350; });
(void)({ const double t246351 = (d_98201 - gate3_98203); set(out10_98206, NM(3781), Value(t246351), SITE(159200)); t246351; });
if ((((d_98201 > 0.0) && (!truthy(low9_98190) || equal(get(i_98200, NM(56), SITE(159201)), TX(41)))) && !truthy(wants_98204))) {
(void)({ const Value t246352 = TX(203); set(out10_98206, NM(520), t246352, SITE(159202)); t246352; });
}
}
} else {
if (less(Value(to_98207), (equal(get(i_98200, NM(56), SITE(159205)), TX(41)) ? get(G.REST4_4492, NM(379), SITE(159203)) : get(G.FUEL_679, NM(379), SITE(159204))), 0)) {
{
(void)({ const Value t246353 = (less(Value(to_98207), get(G.FUEL_679, NM(371), SITE(159206)), 0) ? TX(205) : TX(206)); set(out10_98206, NM(520), t246353, SITE(159207)); t246353; });
(void)({ const double t246354 = Jmax(0.0, to_98207); set(out10_98206, NM(3781), Value(t246354), SITE(159208)); t246354; });
}
}
}
return out10_98206;
}
// constructor 149028
Value w17338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246659 = self; invoke(t246659, NM(178), SITE(159498), nullptr, uint32_t(0)); });
(void)({ const double t246662 = ({ const double t246661 = ({ const double t246660 = 0.0; set(self, NM(470), Value(t246660), SITE(159499)); t246660; }); set(self, NM(3786), Value(t246661), SITE(159500)); t246661; }); set(self, NM(95), Value(t246662), SITE(159501)); t246662; });
(void)({ const double t246663 = (-0.3); set(self, NM(3787), Value(t246663), SITE(159502)); t246663; });
(void)({ const double t246664 = 4.5; set(self, NM(2859), Value(t246664), SITE(159503)); t246664; });
(void)({ const Value t246665 = made(SHAPE(2398), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1300), t246665, SITE(159504)); t246665; });
return self;
}
// depart 149357
Value w17367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_98427 = get(self, NM(447), SITE(159948));
if (!truthy(H6_98427)) {
return undefined;
}
(void)({ const Value t247064 = ({ const Value t247063 = null; set(self, NM(908), t247063, SITE(159949)); t247063; }); set(self, NM(447), t247064, SITE(159950)); t247064; });
(void)({ const Value t247065 = global(NM(50), SITE(159951)); ({ const Value t247066[] = {self, H6_98427, made(SHAPE(2406), {null, null})}; invoke(t247065, NM(427), SITE(159952), t247066, uint32_t(3)); }); });
(void)({ const Value t247067 = self; invoke(t247067, NM(371), SITE(159953), nullptr, uint32_t(0)); });
return undefined;
}
// find 150496
Value w17488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_98902 = null;
for (Walk t248733(({ const Value t248734 = self; invoke(t248734, NM(176), SITE(161882), nullptr, uint32_t(0)); })); t248733.next();) { Value p_98903 = t248733.now();
if (truthy(({ const Value t248739 = ({ const Value t248736 = ({ const Value t248735 = p_98903; !truthy(t248735) ? t248735 : Value(!equal(get(p_98903, NM(3838), SITE(161883)), Value(false))); }); !truthy(t248736) ? t248736 : Value(less(lengthOf(get(p_98903, NM(2450), SITE(161884)), SITE(161885)), Value(6.0), 3)); }); !truthy(t248739) ? t248739 : Value((!truthy(best2_98902) || (({ Value t248737 = get(p_98903, NM(3839), SITE(161886)); less(t248737, get(best2_98902, NM(3839), SITE(161887)), 1); }) && (std::fabs(({ Value t248738 = get(p_98903, NM(3839), SITE(161888)); (num(t248738) - num(get(best2_98902, NM(3839), SITE(161889)))); })) > 4000.0)))); }))) {
(void)(best2_98902 = p_98903);
}
}
return best2_98902;
}
// function 150829
Value w17529(const Call& c) { (void)c;      
return undefined;
}
// none 151888
Value w17684(const Call& c) { (void)c;      
return TX(14875);
}
// then 152087
Value w17729(const Call& c) { (void)c;     Value x_99205 = c[0]; Value k_99206 = c[1]; 
return ({ Arr* t249271 = array(2); spread(t249271, (equal(k_99206, TX(2201)) ? listed({listed({TX(2), TX(15098), TX(15099)})}) : listed({listed({TX(2), TX(15081)}), listed({TX(2453), TX(15100), TX(15101)})}))); t249271->push(listed({TX(2), TX(15102)})); Value{t249271}; });
}
// none 152094
Value w17732(const Call& c) { (void)c;     Value x_99210 = c[0]; Value D9_99211 = c[1]; 
(void)({ const Value t249276 = TX(2397); set(get(get(x_99210, NM(77), SITE(162452)), NM(1978), SITE(162453)), NM(75), t249276, SITE(162454)); t249276; });
(void)({ const double t249277 = 1.0; set(get(x_99210, NM(181), SITE(162455)), NM(1996), Value(t249277), SITE(162456)); t249277; });
(void)({ const Value t249278 = D9_99211; ({ const Value t249279[] = {get(x_99210, NM(77), SITE(162457))}; invoke(t249278, NM(2499), SITE(162458), t249279, uint32_t(1)); }); });
return TX(15104);
}
// tease 152161
Value w17750(const Call& c) { (void)c;      
return TX(15171);
}
// function 152303
Value w17794(const Call& c) { (void)c;     Value x_99270 = c[0]; 
return Value(equal(get(get(x_99270, NM(181), SITE(162574)), NM(1976), SITE(162575)), TX(2952)));
}
// function 152338
Value w17819(const Call& c) { (void)c;     Value x_99296 = c[0]; 
return Value(!truthy(({ Value t249347; t249347 = ({ const Value t249348 = get(x_99296, NM(181), SITE(162632)); if (t249348.none()) goto L249346; get(t249348, NM(1996), SITE(162633)); }); L249346: t249347; })));
}
// money 152563
Value w17829(const Call& c) { (void)c;     Value v_99313 = c[0]; 
return ({ Value t249371 = add((less(v_99313, Value(0.0), 0) ? TX(4789) : TX(2)), TX(15323)); add(t249371, ({ const Value t249369 = ({ const Value t249368 = Value(std::fabs(Jround(num(v_99313)))); invoke(t249368, NM(984), SITE(162643), nullptr, uint32_t(0)); }); ({ const Value t249370[] = {regex(TX(15324), "g"), TX(1)}; invoke(t249369, NM(1534), SITE(162644), t249370, uint32_t(2)); }); })); });
}
// ok 153519
Value w18075(const Call& c) { (void)c;     Value s2_99679 = c[0]; 
return ({ const bool t250017 = ((!truthy(get(s2_99679, NM(2020), SITE(163099))) && !truthy(get(s2_99679, NM(2021), SITE(163100)))) && less(get(s2_99679, NM(1952), SITE(163101)), Value(0.0), 1)); !t250017 ? Value(t250017) : ({ const Value t250015 = get(s2_99679, NM(1389), SITE(163102)); ({ const Value t250016[] = {Value(function(w18076, "", 1, {s2_99679}, 2))}; invoke(t250015, NM(55), SITE(163103), t250016, uint32_t(1)); }); }); });
}
// function 153688
Value w18102(const Call& c) { (void)c;   const Value id_99725 = c.fn->held_()[0];  Value x_99733 = c[0]; 
return Value(({ Value t250160 = get(x_99733, NM(49), SITE(163209)); equal(t250160, Value(num(id_99725))); }));
}
// guestFor 154559
Value w18213(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100031 = c[0]; 
Value l_100032 = ({ Arr* t251320 = array(4); t251320->push(Value(23.0)); t251320->push(Value(5.0)); t251320->push(Value(8.0)); spread(t251320, ({ const Value t251324 = ({ Arr* t251321 = array(2); spread(t251321, ({ const Value t251322 = G.GROUPC_4814; ({ const Value t251323[] = {Value(1.0)}; invoke(t251322, NM(211), SITE(164095), t251323, uint32_t(1)); }); })); t251321->push(Value(44.0)); Value{t251321}; }); ({ const Value t251325[] = {Value(function(w18214, "", 1, {}, 2))}; invoke(t251324, NM(52), SITE(164096), t251325, uint32_t(1)); }); })); Value{t251320}; });
return ({ const Value t251329 = element(l_100032, double(i32(({ Value t251328 = ({ Value t251327 = ({ Value t251326 = get(s2_100031, NM(106), SITE(164097)); add(t251326, Value((num(get(s2_100031, NM(395), SITE(164098))) * 2.0))); }); add(t251327, Value((less(get(s2_100031, NM(1895), SITE(164099)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t251328), num(lengthOf(l_100032, SITE(164100)))); })) | i32(0.0))); !t251329.none() ? t251329 : Value(23.0); });
}
// function 155778
Value w18402(const Call& c) { (void)c;     Value x_100408 = c[0]; 
return glue({get(x_100408, NM(115), SITE(165701)), TX(2755), get(x_100408, NM(122), SITE(165702))});
}
// after 155814
Value w18411(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100424 = c[0]; Value id_100425 = c[1]; Value k_100426 = c[2]; 
return ({ const Value t252904 = G.TALE_4866; ({ const Value t252905[] = {s2_100424, id_100425, k_100426}; invoke(t252904, NM(1326), SITE(165721), t252905, uint32_t(3)); }); });
}
// place 155865
Value w18430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100458 = c[0]; 
Value t_100459 = ({ const Value t252976 = get(self, NM(3520), SITE(165806)); invoke(t252976, NM(3513), SITE(165807), nullptr, uint32_t(0)); }); Value v_100460 = ({ Value t252978; t252978 = ({ const Value t252979 = get(self, NM(3520), SITE(165808)); const Value t252980 = get(t252979, NM(3512), SITE(165809)); if (t252980.none()) goto L252977; call(t252980, t252979, nullptr, uint32_t(0)); }); L252977: t252978; }); Value k_100461 = get(self, NM(1377), SITE(165810));
if (!truthy(v_100460)) {
return undefined;
}
(void)({ const Value t252981 = t_100459; invoke(t252981, NM(371), SITE(165811), nullptr, uint32_t(0)); });
(void)({ const bool t252982 = true; set(k_100461, NM(321), Value(t252982), SITE(165812)); t252982; });
(void)({ const Value t252983 = v_100460; ({ const Value t252984[] = {({ const Value t252988 = ({ Value t252986; t252986 = ({ const Value t252987 = get(run9_100458, NM(927), SITE(165813)); if (t252987.none()) goto L252985; get(t252987, NM(1743), SITE(165814)); }); L252985: t252986; }); truthy(t252988) ? t252988 : null; })}; invoke(t252983, NM(1743), SITE(165815), t252984, uint32_t(1)); }); });
(void)({ const bool t252989 = !!truthy(get(run9_100458, NM(2123), SITE(165816))); set(v_100460, NM(2123), Value(t252989), SITE(165817)); t252989; });
(void)({ const Value t252991 = ({ const Value t252990 = get(run9_100458, NM(907), SITE(165818)); truthy(t252990) ? t252990 : TX(2); }); set(v_100460, NM(907), t252991, SITE(165819)); t252991; });
(void)({ const Value t252992 = t_100459; ({ const Value t252993[] = {({ Obj* t252994 = object(3); copyInto(t252994, get(run9_100458, NM(321), SITE(165820))); t252994->put(NM(4), Value(3.0)); t252994->put(NM(78), ({ const Value t252995 = self; ({ const Value t252996[] = {({ Value t252998; t252998 = ({ const Value t252999 = get(run9_100458, NM(927), SITE(165821)); if (t252999.none()) goto L252997; get(t252999, NM(78), SITE(165822)); }); L252997: t252998; })}; invoke(t252995, NM(504), SITE(165823), t252996, uint32_t(1)); }); })); Value{t252994}; })}; invoke(t252992, NM(2817), SITE(165824), t252993, uint32_t(1)); }); });
if (!truthy(({ Value t253001; t253001 = ({ const Value t253002 = get(run9_100458, NM(321), SITE(165825)); if (t253002.none()) goto L253000; get(t253002, NM(4), SITE(165826)); }); L253000: t253001; }))) {
return undefined;
}
Value warm15_100462 = get(({ const Value t253003 = get(t_100459, NM(119), SITE(165827)); ({ const Value t253004[] = {get(t_100459, NM(1752), SITE(165828)), Value(14.0)}; invoke(t253003, NM(53), SITE(165829), t253004, uint32_t(2)); }); }), NM(104), SITE(165830)); Value w_100463 = ((equal(get(get(run9_100458, NM(321), SITE(165833)), NM(4), SITE(165834)), TX(3218)) && !less(warm15_100462, Value(16.0), 1)) ? TX(3214) : get(get(run9_100458, NM(321), SITE(165831)), NM(4), SITE(165832))); Value n3_100464 = ({ const Value t253005 = G.WEATHERS_1440; ({ const Value t253006[] = {w_100463}; invoke(t253005, NM(357), SITE(165835), t253006, uint32_t(1)); }); });
if (less(n3_100464, Value(0.0), 3)) {
{
(void)({ const Value t253007 = t_100459; ({ const Value t253008[] = {TX(14214), n3_100464}; invoke(t253007, NM(448), SITE(165836), t253008, uint32_t(2)); }); });
(void)({ const Value t253009 = get(t_100459, NM(2237), SITE(165837)); ({ const Value t253010[] = {n3_100464, Value(true)}; invoke(t253009, NM(448), SITE(165838), t253010, uint32_t(2)); }); });
}
}
return undefined;
}
// lampOf2 156699
Value w18493(const Call& c) { Globals& G = *now_; (void)c;     Value t_100618 = c[0]; Value s2_100619 = c[1]; 
return listed({({ const Value t253487 = get(s2_100619, NM(3906), SITE(166474)); !t253487.none() ? t253487 : ({ const Value t253486[] = {t_100618}; call(G.dying_4893, undefined, t253486, uint32_t(1)); }); }), ({ const Value t253488 = get(s2_100619, NM(3907), SITE(166475)); !t253488.none() ? t253488 : Value(1.0); })});
}
// function 156750
Value w18514(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100658 = c[0]; 
return ({ const Value t253587[] = {p2_100658, made(SHAPE(570), {TX(16196)})}; call(G.mug_1529, undefined, t253587, uint32_t(2)); });
}
// function 157194
Value w18562(const Call& c) { (void)c;     Value c2_100829 = c[0]; 
return ({ const Value t254042 = c2_100829; ({ const Value t254043[] = {TX(3779), Value(function(w18563, "", 1, {c2_100829}, 2))}; invoke(t254042, NM(2207), SITE(166999), t254043, uint32_t(2)); }); });
}
// weeks 158296
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101214 = c[0]; Value s2_101215 = c[1]; Value L3_101216 = c[2]; 
return made(SHAPE(2571), {Value((1.0 + Jmod(num(s2_101215), 5.0))), Value(Jmod(num(s2_101215), num(lengthOf(G.SAID_4974, SITE(167706))))), Value(Jmod(((num(s2_101215) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_101215), 20.0))), Value((1.0 + Jmod(num(s2_101215), 14.0))), ({ Value t254959 = listed({TX(2), TX(16348), TX(4303), TX(16349), TX(16350), TX(2)}); element(t254959, Jmod(num(s2_101215), 6.0)); })});
}
// fits 158628
Value w18822(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5043;
}
// fits2 159189
Value w18894(const Call& c) { (void)c;     Value G16_101499 = c[0]; 
return Value(!equal(get(G16_101499, NM(56), SITE(168307)), TX(1285)));
}
// door3 160003
Value w18979(const Call& c) { (void)c;     Value P14_101708 = c[0]; 
return Value((num(get(P14_101708, NM(12), SITE(168772))) - 0.5));
}
// function 160005
Value w18980(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101709 = c[0]; 
const Value t256349 = c2_101709; needObject(t256349); Value P14_101710 = get(t256349, NM(630), SITE(168773)); double x_101711 = (num(get(P14_101710, NM(447), SITE(168774))) - 0.9); Value g_101712 = ({ const Value t256350[] = {TX(4332), ({ const Value t256351[] = {P14_101710}; call(G.door3_5074, undefined, t256351, uint32_t(1)); })}; construct(G.Way2_4924, t256350, uint32_t(2)); }); Value h4_101713 = ({ const Value t256352[] = {TX(2873), get(P14_101710, NM(447), SITE(168775))}; construct(G.Way2_4924, t256352, uint32_t(2)); });
(void)({ const Value t256355 = ({ const Value t256353 = g_101712; ({ const Value t256354[] = {Value(Jmax((x_101711 - 0.35), num(add(get(P14_101710, NM(12), SITE(168776)), Value(0.42))))), Value(0.8), made(SHAPE(879), {made(SHAPE(608), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t256353, NM(916), SITE(168777), t256354, uint32_t(3)); }); }); ({ const Value t256356[] = {Value(1.0)}; invoke(t256355, NM(641), SITE(168778), t256356, uint32_t(1)); }); });
Value t0_101714 = get(g_101712, NM(122), SITE(168779));
(void)({ const Value t256363 = ({ const Value t256361 = ({ const Value t256359 = ({ const Value t256357 = g_101712; ({ const Value t256358[] = {TX(58), Value(3.0)}; invoke(t256357, NM(920), SITE(168780), t256358, uint32_t(2)); }); }); ({ const Value t256360[] = {TX(762), Value(3.4)}; invoke(t256359, NM(920), SITE(168781), t256360, uint32_t(2)); }); }); ({ const Value t256362[] = {TX(662), Value(1.6)}; invoke(t256361, NM(920), SITE(168782), t256362, uint32_t(2)); }); }); ({ const Value t256364[] = {TX(816), Value(1.6)}; invoke(t256363, NM(920), SITE(168783), t256364, uint32_t(2)); }); });
Value t1_101715 = get(g_101712, NM(122), SITE(168784));
(void)({ const Value t256368 = ({ const Value t256365 = g_101712; ({ const Value t256366[] = {({ const Value t256367[] = {P14_101710}; call(G.door3_5074, undefined, t256367, uint32_t(1)); }), Value(1.0), made(SHAPE(879), {made(SHAPE(85), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t256365, NM(916), SITE(168785), t256366, uint32_t(3)); }); }); ({ const Value t256369[] = {Value(1.0)}; invoke(t256368, NM(75), SITE(168786), t256369, uint32_t(1)); }); });
(void)({ const Value t256382 = ({ const Value t256380 = ({ const Value t256378 = ({ const Value t256376 = ({ const Value t256374 = ({ const Value t256372 = ({ const Value t256370 = h4_101713; ({ const Value t256371[] = {Value((num(t0_101714) - 0.2))}; invoke(t256370, NM(933), SITE(168787), t256371, uint32_t(1)); }); }); ({ const Value t256373[] = {Value((-1.0))}; invoke(t256372, NM(641), SITE(168788), t256373, uint32_t(1)); }); }); ({ const Value t256375[] = {TX(941), Value(3.0)}; invoke(t256374, NM(920), SITE(168789), t256375, uint32_t(2)); }); }); ({ const Value t256377[] = {TX(180), Value(1.6)}; invoke(t256376, NM(920), SITE(168790), t256377, uint32_t(2)); }); }); ({ const Value t256379[] = {TX(927), Value(1.8)}; invoke(t256378, NM(920), SITE(168791), t256379, uint32_t(2)); }); }); ({ const Value t256381[] = {TX(762), Value(2.4)}; invoke(t256380, NM(920), SITE(168792), t256381, uint32_t(2)); }); }); invoke(t256382, NM(75), SITE(168793), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {({ const Value t256383[] = {g_101712, h4_101713}; call(G.longest_4925, undefined, t256383, uint32_t(2)); }), listed({listed({add(t0_101714, Value(0.3)), TX(4332), TX(16524)}), listed({add(t0_101714, Value(6.8)), TX(4332), TX(16525)})}), listed({listed({add(t0_101714, Value(5.9)), TX(16526), Value(0.0), Value(0.2), add(t0_101714, Value(10.0))})}), Value(function(w18981, "at", 1, {g_101712, t0_101714, t1_101715, Value(x_101711), P14_101710, h4_101713}, 0))});
}
// at 160069
Value w18997(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101759 = c.fn->held_()[0]; const Value t0_101760 = c.fn->held_()[1]; const Value x_101758 = c.fn->held_()[2];  Value t_101761 = c[0]; 
return made(SHAPE(2584), {({ const Value t256514 = w_101759; ({ const Value t256515[] = {t_101761}; invoke(t256514, NM(53), SITE(168883), t256515, uint32_t(1)); }); }), (truthy(({ const Value t256516[] = {t_101761, Value(0.5), add(t0_101760, Value(11.0))}; call(G.on5_5036, undefined, t256516, uint32_t(3)); })) ? listed({Value(function(w18998, "", 1, {x_101758}, 2))}) : Value(array()))});
}
// function 160384
Value w19055(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101890 = c[0]; 
(void)({ const Value t256965 = p3_101890; ({ const Value t256966[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t256965, NM(315), SITE(169136), t256966, uint32_t(3)); }); });
(void)({ const Value t256967 = p3_101890; ({ const Value t256968[] = {TX(16583), TX(1720), G.INK13_5082, Value(0.012)}; invoke(t256967, NM(217), SITE(169137), t256968, uint32_t(4)); }); });
{ double n3_101891 = 0.0;
for (; (n3_101891 < 11.0); (n3_101891 = (n3_101891 + 1.0))) {
(void)({ const Value t256970 = p3_101890; ({ const Value t256971[] = {glue({TX(1643), Value(((-0.42) + (n3_101891 * 0.08))), TX(16584), Value((0.05 * std::sin((n3_101891 * 3.0)))), TX(16585), Value((0.1 * std::cos((n3_101891 * 2.0)))), TX(197), Value((0.24 + (0.08 * std::sin(n3_101891))))}), Value(0.0), (truthy(double(i32(n3_101891) & i32(1.0))) ? TX(16586) : TX(1719)), Value(0.014)}; invoke(t256970, NM(217), SITE(169138), t256971, uint32_t(4)); }); });
} }
(void)({ const Value t256972 = p3_101890; ({ const Value t256973[] = {TX(16587), Value(0.0), TX(1719), Value(0.02)}; invoke(t256972, NM(217), SITE(169139), t256973, uint32_t(4)); }); });
return undefined;
}
// function 160664
Value w19097(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102043 = c.fn->held_()[0];   
Value g_102044 = get(({ Value t257365 = G.ART_1313; element(t257365, get(G16_102043, NM(110), SITE(169378))); }), NM(266), SITE(169379)); Value l_102045 = ({ const Value t257371 = ({ const Value t257370 = ({ const Value t257368 = (truthy(({ const Value t257366 = global(NM(154), SITE(169380)); ({ const Value t257367[] = {g_102044}; invoke(t257366, NM(1464), SITE(169381), t257367, uint32_t(1)); }); })) ? g_102044 : listed({g_102044})); ({ const Value t257369[] = {Value(function(w19098, "", 1, {}, 2))}; invoke(t257368, NM(16), SITE(169382), t257369, uint32_t(1)); }); }); invoke(t257370, NM(634), SITE(169383), nullptr, uint32_t(0)); }); ({ const Value t257372[] = {Value(function(w19101, "", 1, {G16_102043}, 2))}; invoke(t257371, NM(52), SITE(169384), t257372, uint32_t(1)); }); });
if ((!equal(get(G16_102043, NM(56), SITE(169385)), TX(2518)) || !truthy(lengthOf(l_102045, SITE(169386))))) {
return listed({Value((num(get(get(G16_102043, NM(359), SITE(169387)), NM(7), SITE(169388))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_102046 = ({ const Value t257373 = l_102045; ({ const Value t257374[] = {Value(function(w19102, "", 2, {}, 2))}; invoke(t257373, NM(498), SITE(169389), t257374, uint32_t(1)); }); }); double top2_102047 = num(({ const Value t257375 = global(NM(14), SITE(169390)); ({ Arr* t257376 = array(1); spread(t257376, ({ const Value t257377 = l_102045; ({ const Value t257378[] = {Value(function(w19103, "", 1, {}, 2))}; invoke(t257377, NM(16), SITE(169391), t257378, uint32_t(1)); }); })); const Value t257376r = invoke(t257375, NM(288), SITE(169392), t257376->a, uint32_t(t257376->n)); keep(t257376); t257376r; }); })); Value head6_102048 = ({ const Value t257381 = ({ const Value t257379 = l_102045; ({ const Value t257380[] = {Value(function(w19104, "", 1, {Value(top2_102047)}, 2))}; invoke(t257379, NM(52), SITE(169393), t257380, uint32_t(1)); }); }); ({ const Value t257382[] = {Value(function(w19105, "", 2, {}, 2))}; invoke(t257381, NM(498), SITE(169394), t257382, uint32_t(1)); }); }); double a2_102049 = ({ double t257385 = ({ Value t257383 = element(head6_102048, 1.0); (num(t257383) - num(element(foot8_102046, 1.0))); }); std::atan2(t257385, ({ Value t257384 = element(foot8_102046, 0.0); (num(t257384) - num(element(head6_102048, 0.0))); })); });
return listed({Value((num(element(foot8_102046, 0.0)) - 0.06)), add(element(foot8_102046, 1.0), Value(0.13)), Value(a2_102049)});
}
// function 163690
Value w19469(const Call& c) { (void)c;   const Value P14_102994 = c.fn->held_()[0];  Value p2_103035 = c[0]; 
return f5295(p2_103035, P14_102994, undefined);
}
// sounds 164696
Value w19645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_103487 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103496 = c[0]; Value info_103497 = c[1]; 
Value f3_103498 = ({ const Value t261298[] = {null}; construct(_Film_103487->v, t261298, uint32_t(1)); }); Value l_103499 = ({ const Value t261299[] = {(equal(get(q2_103496, NM(419), SITE(172892)), TX(2877)) ? listed({TX(4184), TX(16833), TX(1132)}) : Value(array()))}; construct(global(NM(454), SITE(172893)), t261299, uint32_t(1)); });
{ try {
(void)({ const Value t261301 = f3_103498; ({ const Value t261302[] = {({ Obj* t261303 = object(2); copyInto(t261303, q2_103496); t261303->put(NM(3414), info_103497); Value{t261303}; })}; invoke(t261301, NM(1032), SITE(172894), t261302, uint32_t(1)); }); });
(void)({ const Value t261304 = f3_103498; ({ const Value t261305[] = {Value(440.0), Value(330.0)}; invoke(t261304, NM(3842), SITE(172895), t261305, uint32_t(2)); }); });
for (Walk t261306(({ const Value t261311 = get(({ const Value t261307 = q2_103496; ({ const Value t261308[] = {({ Obj* t261309 = object(3); copyInto(t261309, ({ const Value t261310 = f3_103498; invoke(t261310, NM(1986), SITE(172896), nullptr, uint32_t(0)); })); t261309->put(NM(419), get(q2_103496, NM(419), SITE(172897))); t261309->put(NM(551), get(f3_103498, NM(551), SITE(172898))); Value{t261309}; })}; invoke(t261307, NM(888), SITE(172899), t261308, uint32_t(1)); }); }), NM(2184), SITE(172900)); truthy(t261311) ? t261311 : Value(array()); })); t261306.next();) { Value c2_103500 = t261306.now();
(void)({ const Value t261312 = l_103499; ({ const Value t261313[] = {element(c2_103500, 1.0)}; invoke(t261312, NM(232), SITE(172901), t261313, uint32_t(1)); }); });
}
}
 catch (Thrown& t261300) { (void)t261300; Value e_103501 = t261300.v;
(void)({ const Value t261314 = global(NM(2276), SITE(172902)); ({ const Value t261315[] = {TX(4613), e_103501}; invoke(t261314, NM(36), SITE(172903), t261315, uint32_t(2)); }); });
} }
return l_103499;
}
// constructor 164725
Value w19649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103511 = c[0]; Value el2_103512 = c[1]; Value snd_103513 = c[2]; 
(void)({ const Value t261341 = app_103511; set(self, NM(3520), t261341, SITE(172927)); t261341; });
(void)({ const Value t261342 = el2_103512; set(self, NM(324), t261342, SITE(172928)); t261342; });
(void)({ const Value t261343 = snd_103513; set(self, NM(900), t261343, SITE(172929)); t261343; });
Value b_103514 = ({ const Value t261346 = ({ const Value t261344 = global(NM(5), SITE(172930)); ({ const Value t261345[] = {TX(16834)}; invoke(t261344, NM(39), SITE(172931), t261345, uint32_t(1)); }); }); set(self, NM(82), t261346, SITE(172932)); t261346; });
(void)({ const Value t261347 = TX(16835); set(b_103514, NM(2344), t261347, SITE(172933)); t261347; });
(void)({ const Value t261348 = TX(16836); set(b_103514, NM(2348), t261348, SITE(172934)); t261348; });
(void)({ const Value t261351 = ({ const Value t261349 = b_103514; ({ const Value t261350[] = {TX(2396)}; invoke(t261349, NM(2366), SITE(172935), t261350, uint32_t(1)); }); }); set(self, NM(2083), t261351, SITE(172936)); t261351; });
(void)({ const Value t261355 = ({ const Value t261352[] = {({ const Value t261353 = b_103514; ({ const Value t261354[] = {TX(18)}; invoke(t261353, NM(2366), SITE(172937), t261354, uint32_t(1)); }); }), made(SHAPE(2690), {Value(function(w19650, "now", 0, {self}, 2)), Value(function(w19651, "sound", 0, {snd_103513}, 2)), Value(function(w19652, "hold", 0, {snd_103513}, 2)), Value(function(w19653, "tick", 1, {snd_103513}, 2))})}; construct(G.Film_5272, t261352, uint32_t(2)); }); set(self, NM(509), t261355, SITE(172938)); t261355; });
(void)({ Value t261357 = get(self, NM(509), SITE(172939)); ({ const Value t261356 = Value(function(w19654, "", 1, {app_103511, self}, 2)); set(t261357, NM(2545), t261356, SITE(172940)); t261356; }); });
(void)({ const Value t261358 = b_103514; ({ const Value t261359[] = {TX(4401), Value(function(w19655, "", 1, {self}, 2))}; invoke(t261358, NM(2351), SITE(172941), t261359, uint32_t(2)); }); });
return self;
}
// tree4 164893
Value w19686(const Call& c) { (void)c;     Value p_103604 = c[0]; Value x_103605 = c[1]; Value y_103606 = c[2]; Value h4_103607 = c[3]; Value R3_103608 = c[4]; 
Box* arm3_103609 = box();
arm3_103609->v = Value(function(w19687, "arm3", 5, {p_103604, Value(reinterpret_cast<uint64_t>(arm3_103609), 0), R3_103608}, 2));
(void)({ const Value t261608[] = {x_103605, y_103606, Value((num(h4_103607) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_103607) * 0.032))}; call(arm3_103609->v, undefined, t261608, uint32_t(5)); });
return undefined;
}
// function 166366
Value w19851(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104414 = c.fn->held_()[0];  Value p2_104416 = c[0]; 
return ({ const Value t263823[] = {p2_104416, made(SHAPE(2712), {Value(less(e_104414, Value(0.008), 0)), (less(e_104414, Value(0.008), 0) ? TX(17111) : TX(16847))})}; call(G.tractor_5299, undefined, t263823, uint32_t(2)); });
}
// busy 166627
Value w19903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(630), SITE(174939))) && ({ Value t264108 = get(self, NM(122), SITE(174940)); less(t264108, get(get(self, NM(630), SITE(174941)), NM(75), SITE(174942)), 0); })));
}
// grip 166977
Value w19954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104747 = c[0]; Value a2_104748 = c[1]; 
if (((({ double t264655 = (num(get(a2_104748, NM(8), SITE(175377))) - 0.156); (t264655 > G.TOP11_5371); }) || ({ Value t264656 = get(a2_104748, NM(7), SITE(175378)); less(t264656, Value((G.TIN5_5370 - 0.1)), 0); })) || ({ Value t264657 = get(a2_104748, NM(7), SITE(175379)); less(t264657, Value((G.TIN5_5370 + 0.1)), 1); }))) {
(void)({ const Value t264658 = self; ({ const Value t264659[] = {p_104747, a2_104748}; invoke(t264658, NM(1441), SITE(175380), t264659, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_104748, NM(499), SITE(175381)))), TX(1754))) {
{
(void)({ const Value t264660 = get(p_104747, NM(7), SITE(175382)); invoke(t264660, NM(31), SITE(175383), nullptr, uint32_t(0)); });
(void)({ const Value t264661 = get(p_104747, NM(7), SITE(175384)); invoke(t264661, NM(159), SITE(175385), nullptr, uint32_t(0)); });
(void)({ const Value t264662 = get(p_104747, NM(7), SITE(175386)); ({ const Value t264663[] = {Value((-1.0)), Value((G.TOP11_5371 + 0.004)), Value(4.0), Value(1.0)}; invoke(t264662, NM(214), SITE(175387), t264663, uint32_t(4)); }); });
(void)({ const Value t264664 = get(p_104747, NM(7), SITE(175388)); invoke(t264664, NM(290), SITE(175389), nullptr, uint32_t(0)); });
(void)({ const Value t264665 = self; ({ const Value t264666[] = {p_104747, a2_104748}; invoke(t264665, NM(1441), SITE(175390), t264666, uint32_t(2)); }); });
(void)({ const Value t264667 = get(p_104747, NM(7), SITE(175391)); invoke(t264667, NM(38), SITE(175392), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 167834
Value w20068(const Call& c) { (void)c;   const Value q2_105230 = c.fn->held_()[0];  Value p3_105241 = c[0]; 
return ({ Value t265821 = get(get(q2_105230, NM(844), SITE(175963)), NM(110), SITE(175964)); f1767(p3_105241, t265821, made(SHAPE(847), {Value(1.0)})); });
}
// function 167899
Value w20081(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105275 = c[0]; 
return ({ const Value t265878 = p3_105275; ({ const Value t265879[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17363), G.INK20_5408, Value(0.004), Value(0.008)}; invoke(t265878, NM(126), SITE(175990), t265879, uint32_t(8)); }); });
}
// function 168237
Value w20133(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105421 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105422 = c[0]; 
return ({ const Value t266276[] = {p3_105422, Value((0.2 + (0.035 * num(i_105421->v))))}; call(G.spanner_1527, undefined, t266276, uint32_t(2)); });
}
// function 168627
Value w20202(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105582 = num(c.fn->held_()[0]); const double H6_105583 = num(c.fn->held_()[1]);  Value p3_105592 = c[0]; 
(void)({ const Value t266829 = p3_105592; ({ const Value t266830[] = {TX(17484), Value((W8_105582 / 2.0)), Value((H6_105583 - 0.052)), Value(0.026), TX(17485)}; invoke(t266829, NM(122), SITE(176343), t266830, uint32_t(5)); }); });
for (Walk t266831(listed({Value(0.02), Value(0.19), Value(0.36)})); t266831.next();) { Value a2_105593 = t266831.now();
(void)({ const Value t266832[] = {p3_105592, a2_105593, Value((H6_105583 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines3_5442, undefined, t266832, uint32_t(5)); });
}
return undefined;
}
// table9 169188
Value w20264(const Call& c) { (void)c;     Value p_105845 = c[0]; Value a2_105846 = c[1]; Value w_105847 = c[2]; Value t267292 = c[3]; if (t267292.undef()) t267292 = Value(0.74); Value y_105848 = t267292; Value t267293 = c[4]; if (t267293.undef()) t267293 = TX(17293); Value c2_105849 = t267293; 
(void)({ const Value t267294 = p_105845; ({ const Value t267295[] = {a2_105846, Value((num(y_105848) - 0.05)), w_105847, Value(0.05), ({ const Value t267296 = p_105845; ({ const Value t267297[] = {Value(0.0), Value((num(y_105848) - 0.05)), Value(0.0), y_105848, listed({Value(0.0), TX(17158)}), listed({Value(1.0), TX(17156)})}; invoke(t267296, NM(236), SITE(176633), t267297, uint32_t(6)); }); })}; invoke(t267294, NM(126), SITE(176634), t267295, uint32_t(5)); }); });
for (Walk t267298(listed({Value(0.06), Value((num(w_105847) - 0.13))})); t267298.next();) { Value x_105850 = t267298.now();
(void)({ const Value t267299 = p_105845; ({ const Value t267300[] = {add(a2_105846, x_105850), Value(0.0), Value(0.07), Value((num(y_105848) - 0.05)), c2_105849}; invoke(t267299, NM(126), SITE(176635), t267300, uint32_t(5)); }); });
}
return undefined;
}
// function 169540
Value w20326(const Call& c) { Globals& G = *now_; (void)c;     Value p_106013 = c[0]; Value w_106014 = c[1]; Value h4_106015 = c[2]; Value q2_106016 = c[3]; 
(void)({ const Value t267813 = p_106013; ({ const Value t267814[] = {Value((-0.1)), Value((-0.2)), add(w_106014, Value(0.2)), add(h4_106015, Value(0.3)), TX(5684), Value(0.0)}; invoke(t267813, NM(126), SITE(176903), t267814, uint32_t(6)); }); });
{ double i_106017 = 0.0;
for (; (i_106017 < 700.0); (i_106017 = (i_106017 + 1.0))) {
(void)({ const Value t267816 = p_106013; ({ const Value t267817[] = {Value((num(({ const Value t267818[] = {Value(1.0), Value(i_106017)}; call(G.hash_224, undefined, t267818, uint32_t(2)); })) * num(w_106014))), Value(((-0.1) + ({ Value t267820 = ({ const Value t267819[] = {Value(2.0), Value(i_106017)}; call(G.hash_224, undefined, t267819, uint32_t(2)); }); (num(t267820) * num(add(h4_106015, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_106017, 2.0)) ? TX(17656) : TX(17657)), Value(0.0)}; invoke(t267816, NM(126), SITE(176904), t267817, uint32_t(6)); }); });
} }
(void)({ const Value t267821 = p_106013; ({ const Value t267822[] = {Value((-0.1)), Value(0.41), add(w_106014, Value(0.2)), Value(0.1), TX(17658), Value(0.0)}; invoke(t267821, NM(126), SITE(176905), t267822, uint32_t(6)); }); });
{ double i_106018 = 0.0;
for (; (i_106018 < 30.0); (i_106018 = (i_106018 + 1.0))) {
(void)({ const Value t267824 = p_106013; ({ const Value t267825[] = {Value((num(({ const Value t267826[] = {Value(i_106018), Value(3.0)}; call(G.hash_224, undefined, t267826, uint32_t(2)); })) * num(w_106014))), Value((0.41 + (0.1 * num(({ const Value t267827[] = {Value(i_106018), Value(4.0)}; call(G.hash_224, undefined, t267827, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5684), Value(0.0)}; invoke(t267824, NM(216), SITE(176906), t267825, uint32_t(6)); }); });
} }
if (truthy(({ const Value t267828 = q2_106016; ({ const Value t267829[] = {TX(2963), TX(182)}; invoke(t267828, NM(4010), SITE(176907), t267829, uint32_t(2)); }); }))) {
(void)({ const Value t267830 = p_106013; ({ const Value t267831[] = {Value((-0.1)), Value(0.13), Value(function(w20327, "", 1, {}, 2)), Value(0.012)}; invoke(t267830, NM(431), SITE(176908), t267831, uint32_t(4)); }); });
} else {
(void)({ const Value t267832 = p_106013; ({ const Value t267833[] = {Value((-0.1)), Value(0.13), Value(function(w20328, "", 1, {}, 2)), Value(0.012)}; invoke(t267832, NM(431), SITE(176909), t267833, uint32_t(4)); }); });
}
(void)({ const Value t267834 = p_106013; ({ const Value t267835[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4016), Value(0.016)}; invoke(t267834, NM(183), SITE(176910), t267835, uint32_t(3)); }); });
(void)({ const Value t267836[] = {p_106013, TX(17659), Value(0.8), Value(0.25), Value(0.11), TX(4016), Value(0.06)}; call(G.hand5_5507, undefined, t267836, uint32_t(7)); });
for (Walk t267837(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t267837.next();) { const Value t267838 = listOf(t267837.now()); Value a2_106026 = element(t267838, 0.0); Value b_106027 = element(t267838, 1.0);
{
(void)({ const Value t267839 = p_106013; ({ const Value t267840[] = {a2_106026, b_106027, Value(0.03), TX(17561), G.INK21_5463, Value(0.003)}; invoke(t267839, NM(112), SITE(176911), t267840, uint32_t(6)); }); });
(void)({ const Value t267841 = p_106013; ({ const Value t267842[] = {a2_106026, b_106027, Value(0.02), TX(17562), Value(0.0)}; invoke(t267841, NM(112), SITE(176912), t267842, uint32_t(5)); }); });
}
}
(void)({ const Value t267843 = p_106013; ({ const Value t267844[] = {Value(1.36), Value(0.6), Value(function(w20329, "", 1, {}, 2))}; invoke(t267843, NM(431), SITE(176913), t267844, uint32_t(3)); }); });
return undefined;
}
// function 169595
Value w20335(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106040 = c[0]; 
(void)({ const Value t267896 = p2_106040; ({ const Value t267897[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t267896, NM(315), SITE(176931), t267897, uint32_t(4)); }); });
(void)({ const Value t267898[] = {p2_106040, Value(0.0), Value(2.3), Value(1.0), TX(17673), Value(0.23)}; call(G.planks3_5439, undefined, t267898, uint32_t(6)); });
(void)({ const Value t267899 = p2_106040; ({ const Value t267900[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16490)}; invoke(t267899, NM(126), SITE(176932), t267900, uint32_t(5)); }); });
for (Walk t267901(listed({Value(1.45), Value(1.78)})); t267901.next();) { Value y_106041 = t267901.now();
{
(void)({ const Value t267902 = p2_106040; ({ const Value t267903[] = {Value(0.1), y_106041, Value(2.1), Value(0.03), TX(3725)}; invoke(t267902, NM(126), SITE(176933), t267903, uint32_t(5)); }); });
{ double i_106042 = 0.0;
for (; (i_106042 < 15.0); (i_106042 = (i_106042 + 1.0))) {
{
(void)({ const Value t267905 = p2_106040; ({ const Value t267906[] = {Value((0.15 + (i_106042 * 0.135))), add(y_106041, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_106042, 4.0) == 3.0) ? TX(1661) : TX(17674)), G.INK21_5463, Value(0.008)}; invoke(t267905, NM(126), SITE(176934), t267906, uint32_t(7)); }); });
(void)({ const Value t267907 = p2_106040; ({ const Value t267908[] = {Value((0.15 + (i_106042 * 0.135))), add(y_106041, Value(0.06)), Value(0.095), Value(0.05), TX(17675), Value(0.0)}; invoke(t267907, NM(126), SITE(176935), t267908, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t267909 = p2_106040; ({ const Value t267910[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17676)}; invoke(t267909, NM(126), SITE(176936), t267910, uint32_t(5)); }); });
for (Walk t267911(listed({Value(0.0), Value(2.23)})); t267911.next();) { Value a2_106043 = t267911.now();
(void)({ const Value t267912 = p2_106040; ({ const Value t267913[] = {a2_106043, Value(1.0), Value(0.07), Value(1.1), TX(17677)}; invoke(t267912, NM(126), SITE(176937), t267913, uint32_t(5)); }); });
}
(void)({ const Value t267914 = p2_106040; ({ const Value t267915[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(16847)}; invoke(t267914, NM(221), SITE(176938), t267915, uint32_t(2)); }); });
{ double i_106044 = 0.0;
for (; (i_106044 < 9.0); (void)(i_106044 = (i_106044 + 2.0))) {
(void)({ const Value t267917 = p2_106040; ({ const Value t267918[] = {listed({listed({Value(((-0.2) + (i_106044 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_106044 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_106044 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_106044 * 0.29))), Value(2.36)})}), TX(17678), Value(0.0)}; invoke(t267917, NM(221), SITE(176939), t267918, uint32_t(3)); }); });
} }
(void)({ const Value t267919 = p2_106040; ({ const Value t267920[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17678)}; invoke(t267919, NM(126), SITE(176940), t267920, uint32_t(5)); }); });
(void)({ const Value t267921 = p2_106040; ({ const Value t267922[] = {TX(17679), Value(1.15), Value(2.47), Value(0.24), TX(3816)}; invoke(t267921, NM(122), SITE(176941), t267922, uint32_t(5)); }); });
(void)({ const Value t267923 = p2_106040; ({ const Value t267924[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17557)}; invoke(t267923, NM(126), SITE(176942), t267924, uint32_t(5)); }); });
(void)({ const Value t267925 = p2_106040; ({ const Value t267926[] = {TX(17680), Value(0.64), Value(0.66), Value(0.115), TX(17675)}; invoke(t267925, NM(122), SITE(176943), t267926, uint32_t(5)); }); });
(void)({ const Value t267927 = p2_106040; ({ const Value t267928[] = {TX(17681), Value(0.64), Value(0.51), Value(0.09), TX(17167)}; invoke(t267927, NM(122), SITE(176944), t267928, uint32_t(5)); }); });
(void)({ const Value t267929 = p2_106040; ({ const Value t267930[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17557)}; invoke(t267929, NM(126), SITE(176945), t267930, uint32_t(5)); }); });
(void)({ const Value t267931 = p2_106040; ({ const Value t267932[] = {TX(2457), Value(1.76), Value(0.66), Value(0.115), TX(3816)}; invoke(t267931, NM(122), SITE(176946), t267932, uint32_t(5)); }); });
(void)({ const Value t267933 = p2_106040; ({ const Value t267934[] = {TX(17682), Value(1.76), Value(0.51), Value(0.09), TX(17167)}; invoke(t267933, NM(122), SITE(176947), t267934, uint32_t(5)); }); });
return undefined;
}
// function 169653
Value w20346(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106063 = c.fn->held_()[0];  Value p2_106064 = c[0]; 
return ({ const Value t267988[] = {p2_106064, q2_106063, Value(59.0)}; call(G.under10_5497, undefined, t267988, uint32_t(3)); });
}
// doorstep 170488
Value w20491(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106447 = c[0]; 
return ({ const Value t269077[] = {Value(1.0), Value(0.0), Value(function(w20492, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(17881), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w20493, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269077, uint32_t(4)); });
}
// function 170536
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value p_106474 = c[0]; Value w_106475 = c[1]; Value h4_106476 = c[2]; 
(void)({ const Value t269155[] = {p_106474, w_106475, h4_106476, TX(17707), TX(17892)}; call(G.night10_5427, undefined, t269155, uint32_t(5)); });
(void)({ const Value t269156 = p_106474; ({ const Value t269157[] = {Value((-0.1)), Value((-0.1)), add(w_106475, Value(0.2)), Value((num(h4_106476) * 0.3)), TX(16798), Value(0.0)}; invoke(t269156, NM(126), SITE(177487), t269157, uint32_t(6)); }); });
{ double i_106477 = 0.0;
for (; (i_106477 < 40.0); (i_106477 = (i_106477 + 1.0))) {
(void)({ const Value t269159 = p_106474; ({ const Value t269160[] = {listed({listed({Value((num(({ const Value t269161[] = {Value(1.0), Value(i_106477)}; call(G.hash_224, undefined, t269161, uint32_t(2)); })) * num(w_106475))), Value((-0.02))}), listed({Value(((num(({ const Value t269162[] = {Value(1.0), Value(i_106477)}; call(G.hash_224, undefined, t269162, uint32_t(2)); })) * num(w_106475)) + 0.02)), Value((num(h4_106476) * (0.15 + (0.2 * num(({ const Value t269163[] = {Value(2.0), Value(i_106477)}; call(G.hash_224, undefined, t269163, uint32_t(2)); }))))))})}), (truthy(Jmod(i_106477, 2.0)) ? TX(17893) : TX(17894)), Value(0.005)}; invoke(t269159, NM(183), SITE(177488), t269160, uint32_t(3)); }); });
} }
(void)({ const Value t269164 = p_106474; ({ const Value t269165[] = {Value((-0.1)), Value((num(h4_106476) * 0.24)), add(w_106475, Value(0.2)), Value((num(h4_106476) * 0.56)), ({ const Value t269166 = p_106474; ({ const Value t269167[] = {Value(0.0), Value((num(h4_106476) * 0.24)), Value(0.0), Value((num(h4_106476) * 0.8)), listed({Value(0.0), TX(4718)}), listed({Value(0.3), TX(4717)}), listed({Value(0.5), TX(17895)}), listed({Value(0.7), TX(4717)}), listed({Value(1.0), TX(4716)})}; invoke(t269166, NM(236), SITE(177489), t269167, uint32_t(9)); }); }), G.INK21_5463, Value(0.0), Value(0.003)}; invoke(t269164, NM(126), SITE(177490), t269165, uint32_t(8)); }); });
{ double i_106478 = 0.0;
for (; (i_106478 < 60.0); (i_106478 = (i_106478 + 1.0))) {
(void)({ const Value t269169 = p_106474; ({ const Value t269170[] = {Value((num(({ const Value t269171[] = {Value(i_106478), Value(3.0)}; call(G.hash_224, undefined, t269171, uint32_t(2)); })) * num(w_106475))), Value((num(h4_106476) * (0.27 + (0.5 * num(({ const Value t269172[] = {Value(i_106478), Value(4.0)}; call(G.hash_224, undefined, t269172, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t269173[] = {Value(i_106478), Value(5.0)}; call(G.hash_224, undefined, t269173, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t269174[] = {Value(i_106478), Value(6.0)}; call(G.hash_224, undefined, t269174, uint32_t(2)); }))))), (truthy(Jmod(i_106478, 3.0)) ? TX(17896) : TX(17548)), Value(0.0)}; invoke(t269169, NM(216), SITE(177491), t269170, uint32_t(6)); }); });
} }
(void)({ const Value t269175 = p_106474; ({ const Value t269176[] = {Value(0.47), Value((num(h4_106476) * 0.52)), Value(0.06), Value(0.045), TX(17897), Value(0.0)}; invoke(t269175, NM(216), SITE(177492), t269176, uint32_t(6)); }); });
(void)({ const Value t269177 = p_106474; ({ const Value t269178[] = {listed({listed({Value(0.44), Value(((num(h4_106476) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_106476) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_106476) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_106476) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_106476) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_106476) * 0.52) - 0.016))})}), TX(17898), TX(17899), Value(0.004)}; invoke(t269177, NM(221), SITE(177493), t269178, uint32_t(4)); }); });
return undefined;
}
// put 171201
Value w20642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_106920 = c[0]; 
if (({ Value t270213 = ({ Value t270211; t270211 = ({ const Value t270212 = get(self, NM(217), SITE(177984)); if (t270212.none()) goto L270210; get(t270212, NM(193), SITE(177985)); }); L270210: t270211; }); equal(t270213, get(d_106920, NM(193), SITE(177986))); })) {
return undefined;
}
(void)({ const Value t270214 = d_106920; set(self, NM(217), t270214, SITE(177987)); t270214; });
(void)({ const Value t270215 = get(d_106920, NM(7), SITE(177988)); set(self, NM(302), t270215, SITE(177989)); t270215; });
(void)({ const Value t270216 = get(d_106920, NM(844), SITE(177990)); set(self, NM(844), t270216, SITE(177991)); t270216; });
(void)({ const Value t270217 = get(d_106920, NM(1033), SITE(177992)); set(self, NM(1033), t270217, SITE(177993)); t270217; });
(void)({ const Value t270218 = null; set(self, NM(917), t270218, SITE(177994)); t270218; });
(void)({ const double t270219 = 0.0; set(self, NM(4013), Value(t270219), SITE(177995)); t270219; });
(void)({ const Value t270220 = get(self, NM(82), SITE(177996)); ({ const Value t270221[] = {TX(4815), ({ const Value t270222 = get(d_106920, NM(37), SITE(177997)); truthy(t270222) ? t270222 : TX(2); })}; invoke(t270220, NM(2353), SITE(177998), t270221, uint32_t(2)); }); });
(void)({ const Value t270223 = self; ({ const Value t270224[] = {get(d_106920, NM(2567), SITE(177999))}; invoke(t270223, NM(2567), SITE(178000), t270224, uint32_t(1)); }); });
return undefined;
}
// talk 171266
Value w20653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106938 = c[0]; Value t_106939 = c[1]; 
return Value((equal(get(self, NM(907), SITE(178071)), who4_106938) && less(t_106939, get(self, NM(869), SITE(178072)), 0)));
}
// function 171789
Value w20733(const Call& c) { (void)c;   const double id_107097 = num(c.fn->held_()[0]);  Value l_107102 = c[0]; 
return Value(equal(get(l_107102, NM(49), SITE(178864)), Value(id_107097)));
}
// function 172038
Value w20759(const Call& c) { (void)c;   const Value s2_107152 = c.fn->held_()[0];  Value __107153 = c[0]; Value k_107154 = c[1]; 
return glue({TX(18140), (less(k_107154, get(s2_107152, NM(1952), SITE(179269)), 0) ? TX(2415) : TX(2)), TX(13828)});
}
// function 172123
Value w20805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107258 = c[0]; 
return ({ const Value t271739 = self; ({ const Value t271740[] = {c2_107258}; invoke(t271739, NM(1378), SITE(179642), t271740, uint32_t(1)); }); });
}
// function 172156
Value w20822(const Call& c) { (void)c;   const Value m3_107293 = c.fn->held_()[0];  Value c2_107296 = c[0]; 
return Value(!equal(c2_107296, m3_107293));
}
// function 172165
Value w20828(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107302 = c.fn->held_()[0];  Value c2_107307 = c[0]; 
return glue({TX(18232), get(c2_107307, NM(2049), SITE(179791)), TX(4833), ((std::fabs((num(get(c2_107307, NM(2049), SITE(179792))) - num(q2_107302))) < 0.005) ? TX(2415) : TX(2)), TX(4791), ({ const Value t271909[] = {element(({ const Value t271910 = get(c2_107307, NM(1948), SITE(179793)); ({ const Value t271911[] = {TX(1)}; invoke(t271910, NM(20), SITE(179794), t271911, uint32_t(1)); }); }), 0.0)}; call(G.h3_5539, undefined, t271909, uint32_t(1)); }), TX(13848), ({ const Value t271912 = get(c2_107307, NM(2049), SITE(179795)); ({ const Value t271913[] = {Value(2.0)}; invoke(t271912, NM(174), SITE(179796), t271913, uint32_t(1)); }); }), TX(18233)});
}
// function 172236
Value w20856(const Call& c) { (void)c;     Value l_107385 = c[0]; Value k_107386 = c[1]; 
return glue({TX(2693), add(k_107386, Value(1.0)), TX(2694), (equal(get(l_107385, NM(1017), SITE(179987)), TX(3331)) ? TX(15813) : TX(18321)), (truthy(get(l_107385, NM(2049), SITE(179990))) ? glue({TX(18322), ({ const Value t272086 = get(l_107385, NM(2049), SITE(179988)); ({ const Value t272087[] = {Value(2.0)}; invoke(t272086, NM(174), SITE(179989), t272087, uint32_t(1)); }); })}) : TX(2)), (less(get(l_107385, NM(1468), SITE(179991)), Value(0.0), 0) ? TX(18323) : TX(2)), TX(2694), (looseEqual(get(l_107385, NM(2047), SITE(179994)), null) ? TX(3414) : ({ const Value t272088 = get(l_107385, NM(2047), SITE(179992)); ({ const Value t272089[] = {Value(3.0)}; invoke(t272088, NM(174), SITE(179993), t272089, uint32_t(1)); }); })), TX(2695)});
}
// function 172251
Value w20868(const Call& c) { (void)c;   const Value g_107406 = c.fn->held_()[0];   
return glue({TX(18336), ({ const Value t272142 = ({ const Value t272140 = get(g_107406, NM(74), SITE(180047)); ({ const Value t272141[] = {Value(function(w20869, "", 1, {}, 2))}; invoke(t272140, NM(16), SITE(180048), t272141, uint32_t(1)); }); }); ({ const Value t272143[] = {TX(2)}; invoke(t272142, NM(17), SITE(180049), t272143, uint32_t(1)); }); }), TX(2687)});
}
// burnHow 172593
Value w20935(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t272589 = get(get(G.S36_5579, NM(928), SITE(180473)), NM(925), SITE(180474)); truthy(t272589) ? t272589 : Value(!truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_5579, NM(110), SITE(180472)), Value(22.0)) ? TX(18389) : (truthy(({ const Value t272586 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t272587[] = {({ const Value t272588[] = {get(G.S36_5579, NM(110), SITE(180470))}; call(G.bodyOf_87, undefined, t272588, uint32_t(1)); })}; invoke(t272586, NM(277), SITE(180471), t272587, uint32_t(1)); }); })) ? TX(18390) : TX(18391))));
}
// function 173091
Value w20969(const Call& c) { Globals& G = *now_; (void)c;     Value e_107574 = c[0]; 
Value x_107575 = get(get(get(e_107574, NM(3542), SITE(180761)), NM(2359), SITE(180762)), NM(7), SITE(180763));
if (equal(x_107575, TX(4738))) {
(void)f6066(TX(192), undefined);
}
if (equal(x_107575, TX(13935))) {
{
(void)f6022();
(void)f6042();
}
}
if (equal(x_107575, TX(4730))) {
(void)f6042();
}
if (equal(x_107575, TX(4795))) {
(void)f6066(TX(4795), undefined);
}
if (equal(x_107575, TX(18457))) {
(void)f6066(TX(4795), Value(true));
}
if (equal(x_107575, TX(2415))) {
(void)({ const bool t272920 = true; set(({ const Value t272919[] = {TX(4755)}; call(G.__5552, undefined, t272919, uint32_t(1)); }), NM(950), Value(t272920), SITE(180764)); t272920; });
}
return undefined;
}
// distance 174099
Value w21121(const Call& c) { Globals& G = *now_; (void)c;     Value name_107724 = c[0]; 
return ((!looseEqual(({ Value t273670; t273670 = ({ const Value t273671 = G.place8_5582; if (t273671.none()) goto L273669; get(t273671, NM(295), SITE(181520)); }); L273669: t273670; }), null) && equal(get(G.S36_5579, NM(1017), SITE(181521)), TX(38))) ? glue({TX(18514), name_107724, TX(18515), get(({ Value t273663 = G.DIST2_24; element(t273663, get(G.place8_5582, NM(295), SITE(181514))); }), NM(64), SITE(181515)), TX(2755), (truthy(get(G.place8_5582, NM(3768), SITE(181516))) ? TX(18516) : TX(18517)), TX(18224)}) : ({ const Value t273664[] = {TX(2440), name_107724, ({ const Value t273667 = ({ const Value t273665 = G.DIST2_24; ({ const Value t273666[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t273665, NM(211), SITE(181517), t273666, uint32_t(2)); }); }); ({ const Value t273668[] = {Value(function(w21122, "", 1, {}, 2))}; invoke(t273667, NM(16), SITE(181518), t273668, uint32_t(1)); }); }), get(G.S36_5579, NM(1335), SITE(181519))}; call(G.ask_5786, undefined, t273664, uint32_t(4)); }));
}
// esc2 174101
Value w21124(const Call& c) { (void)c;     Value s2_107726 = c[0]; 
return ({ const Value t273677 = Value(toStr(s2_107726)); ({ const Value t273678[] = {regex(TX(13822), "g"), Value(function(w21125, "", 1, {}, 2))}; invoke(t273677, NM(1534), SITE(181535), t273678, uint32_t(2)); }); });
}
// rules 174111
Value w21133(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107737 = ({ const Value t273729[] = {get(G.S36_5579, NM(422), SITE(181598)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t273729, uint32_t(2)); }); Value fr_107738 = get(({ Value t273730 = G.LEVELS3_4006; element(t273730, get(G.S36_5579, NM(422), SITE(181599))); }), NM(470), SITE(181600));
return glue({TX(18579), (truthy(get(G.S36_5579, NM(1781), SITE(181601))) ? TX(6437) : TX(2)), TX(13923), ({ const Value t273731[] = {get(G.S36_5579, NM(422), SITE(181602)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t273731, uint32_t(2)); }), TX(2755), (truthy(lengthOf(m3_107737, SITE(181603))) ? TX(18580) : TX(18581)), TX(2642), ({ const Value t273734 = ({ const Value t273732 = G.GROUPS_4004; ({ const Value t273733[] = {Value(function(w21134, "", 1, {fr_107738, m3_107737}, 2))}; invoke(t273732, NM(16), SITE(181604), t273733, uint32_t(1)); }); }); ({ const Value t273735[] = {TX(2)}; invoke(t273734, NM(17), SITE(181605), t273735, uint32_t(1)); }); })});
}
// controls 174239
Value w21190(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274099[] = {made(SHAPE(2900), {({ Obj* t274100 = object(2); copyInto(t274100, G.CONTROLS_5577); copyInto(t274100, ({ const Value t274101[] = {get(G.S36_5579, NM(2357), SITE(181918)), G.TOUCH_5813}; call(G.only_5814, undefined, t274101, uint32_t(2)); })); Value{t274100}; })})}; call(G.put5_5810, undefined, t274099, uint32_t(1)); });
(void)({ const Value t274102 = G.store4_4336; ({ const Value t274103[] = {TX(93), Value(object())}; invoke(t274102, NM(179), SITE(181919), t274103, uint32_t(2)); }); });
(void)f6077();
(void)f6058();
return undefined;
}
// pick 174687
Value w21249(const Call& c) { Globals& G = *now_; (void)c;     Value i_107880 = c[0]; 
(void)({ const Value t274460 = i_107880; set(G.S36_5579, NM(110), t274460, SITE(182246)); t274460; });
(void)f6015(undefined);
(void)f6028();
return undefined;
}
// function 174912
Value w21339(const Call& c) { (void)c;   const Value c2_107927 = c.fn->held_()[0];   
return ({ const Value t274701 = c2_107927; invoke(t274701, NM(4022), SITE(182431), nullptr, uint32_t(0)); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)w16, "roadshape.js:70 function"},
{(const void*)f82, "shadows.js:40 turn5"},
{(const void*)w90, "leafwork.js:18 function"},
{(const void*)w150, "germanykit.js:31 lamps"},
{(const void*)f202, "germanyview.js:112 beach"},
{(const void*)w236, "alpsview.js:14 function"},
{(const void*)f494, "roadcars.js:165 officer"},
{(const void*)w498, "roaddrivers.js:69 function"},
{(const void*)w591, "figure.js:211 umbrella"},
{(const void*)w819, "roadstop.js:39 text"},
{(const void*)w889, "restplace.js:80 function"},
{(const void*)g971, "stationlocal.js:94 function"}, {(const void*)w971, "stationlocal.js:94 function"},
{(const void*)w975, "stationlocal.js:94 function"},
{(const void*)w1000, "stationlocal.js:114 function"},
{(const void*)g1121, "stationwild.js:20 function"}, {(const void*)w1121, "stationwild.js:20 function"},
{(const void*)w1166, "stationwild.js:40 function"},
{(const void*)g1174, "stationwild.js:47 function"}, {(const void*)w1174, "stationwild.js:47 function"},
{(const void*)w1175, "stationwild.js:47 function"},
{(const void*)w1187, "stationwild.js:54 function"},
{(const void*)f1244, "stationrest.js:16 pose3"},
{(const void*)g1315, "stationrest.js:73 function"}, {(const void*)w1315, "stationrest.js:73 function"},
{(const void*)w1345, "stationmoonrest.js:32 function"},
{(const void*)g1418, "stationmoon.js:21 function"}, {(const void*)w1418, "stationmoon.js:21 function"},
{(const void*)w1557, "carpipes.js:24 function"},
{(const void*)w1592, "carart.js:1234 function"},
{(const void*)f1733, "clouds.js:204 high4"},
{(const void*)f1742, "clouds.js:255 valley2"},
{(const void*)f1755, "weather.js:217 find2"},
{(const void*)f1911, "roadpaint.js:82 done2"},
{(const void*)w1971, "roadview.js:135 function"},
{(const void*)f1991, "roadview.js:320 show4"},
{(const void*)f2025, "roadview.js:374 yard3"},
{(const void*)f2147, "roadview.js:611 lift6"},
{(const void*)f2166, "roadview.js:645 txt"},
{(const void*)f2356, "roadview.js:813 G16"},
{(const void*)f2369, "alpsland.js:45 h4"},
{(const void*)f2399, "nevadaview.js:76 haze2"},
{(const void*)w2407, "nevadaview.js:94 function"},
{(const void*)w2434, "nevadaview.js:132 function"},
{(const void*)w2474, "nevadaland.js:64 function"},
{(const void*)f2481, "nevadaland.js:71 dumps"},
{(const void*)w2507, "nevadaland.js:131 function"},
{(const void*)w2590, "nevadacity.js:161 function"},
{(const void*)f2598, "africahouses.js:24 win3"},
{(const void*)f2702, "asiaview.js:81 hi"},
{(const void*)f2890, "floridaview.js:72 done2"},
{(const void*)f2982, "floridaplaces.js:133 fronts12"}, {(const void*)w2982, "floridaplaces.js:133 fronts12"},
{(const void*)w3109, "mooncity.js:110 function"},
{(const void*)f3152, "mooncity.js:147 P14"},
{(const void*)w3166, "mooncity.js:178 function"},
{(const void*)f3202, "mooncity.js:212 cut3"},
{(const void*)f3206, "mooncity.js:219 under4"},
{(const void*)f3207, "mooncity.js:223 overDome"},
{(const void*)w3216, "mooncity.js:231 function"},
{(const void*)f3310, "mooncars.js:31 r"},
{(const void*)f3314, "moonrest.js:19 frame5"},
{(const void*)f3436, "japantokyo.js:71 redtower"},
{(const void*)w3450, "japantokyo.js:101 function"},
{(const void*)w3510, "japantokyo.js:197 function"},
{(const void*)w3568, "japansights.js:20 function"},
{(const void*)f3585, "japansights.js:55 nakamise"}, {(const void*)w3585, "japansights.js:55 nakamise"},
{(const void*)f3604, "japansights.js:87 warehouses"}, {(const void*)w3604, "japansights.js:87 warehouses"},
{(const void*)f3687, "coarse.js:81 foot8"},
{(const void*)f3954, "form3.js:105 faces2"},
{(const void*)w4052, "form3.js:192 function"},
{(const void*)f4115, "lineup.js:13 lamp8"},
{(const void*)f4227, "meet.js:127 Q2"},
{(const void*)w4285, "cliffs.js:16 quad2"},
{(const void*)w4380, "solid.js:19 inside"},
{(const void*)f4402, "solid.js:41 up6"},
{(const void*)f4516, "solid.js:129 four3"},
{(const void*)w4518, "solid.js:130 function"},
{(const void*)w4543, "solid.js:150 function"},
{(const void*)f4549, "traffic.js:19 round9"},
{(const void*)f4588, "traffic.js:347 wallfront"},
{(const void*)f4709, "scene.js:210 leg2"},
{(const void*)w4993, "career.js:283 function"},
{(const void*)w5003, "career.js:350 function"},
{(const void*)w5035, "career.js:413 function"},
{(const void*)w5081, "career.js:690 function"},
{(const void*)w5092, "career.js:716 function"},
{(const void*)w5545, "shophome.js:111 function"},
{(const void*)w5644, "shopshed.js:219 function"},
{(const void*)f5645, "shopshed.js:222 smells"}, {(const void*)w5645, "shopshed.js:222 smells"},
{(const void*)w5680, "shopshed.js:259 view"},
{(const void*)f5768, "shopacts.js:27 pads"},
{(const void*)w5775, "shopacts.js:39 function"},
{(const void*)w5957, "shopbig.js:54 function"},
{(const void*)w5968, "shopbig.js:78 function"},
{(const void*)w6064, "main.js:452 function"},
{(const void*)w6214, "draw.js:201 function"},
{(const void*)w6285, "dials2.js:64 live"},
{(const void*)w6315, "dials2.js:157 function"},
{(const void*)f6391, "dials2.js:348 T4"},
{(const void*)w6593, "dials.js:307 max"},
{(const void*)w6605, "dials.js:327 back"},
{(const void*)w6612, "dials.js:343 V"},
{(const void*)w6621, "dials.js:369 arc"},
{(const void*)w6638, "dials.js:390 live"},
{(const void*)w6657, "dials.js:411 function"},
{(const void*)w6669, "dials.js:421 pos"},
{(const void*)w6702, "dials.js:458 P"},
{(const void*)w6734, "dials.js:548 function"},
{(const void*)w6740, "dials.js:568 wear"},
{(const void*)w6826, "clocks.js:214 under"},
{(const void*)w6912, "report.js:32 stop"},
{(const void*)w6988, "motion.js:47 step"},
{(const void*)w7046, "puff.js:3 make"},
{(const void*)w7139, "waterface.js:29 still3"},
{(const void*)w7283, "alpsview.js:7 sun"},
{(const void*)w7353, "alpsview.js:127 marterl"},
{(const void*)w7364, "alpsview.js:138 snowman"},
{(const void*)w7572, "germanyregions.js:7 autumn"},
{(const void*)w7635, "germanylittles.js:87 fleamarket"},
{(const void*)w7641, "germanylittles.js:94 function"},
{(const void*)w7645, "germanylittles.js:101 plough"},
{(const void*)w7800, "roadfast.js:67 function"},
{(const void*)w7824, "roadclose.js:16 tail"},
{(const void*)w7898, "roadroom.js:53 dirt"},
{(const void*)w7942, "roadhand.js:76 flee"},
{(const void*)w8072, "figure.js:48 ground"},
{(const void*)w8103, "figure.js:79 shove"},
{(const void*)w8129, "figure.js:105 tree"},
{(const void*)w8273, "roadyard.js:12 beside"},
{(const void*)w8279, "roadyard.js:15 slope"},
{(const void*)w8344, "roadstop.js:48 r"},
{(const void*)w8353, "roadstop.js:96 shop"},
{(const void*)f8373, "roadstop.js:129 room8"},
{(const void*)w8410, "restplace.js:30 mix32"},
{(const void*)w8417, "stationlocal.js:7 beastBy"},
{(const void*)w8448, "stationlocal.js:37 function"},
{(const void*)g8455, "stationwild.js:7 function"}, {(const void*)w8455, "stationwild.js:7 function"},
{(const void*)w8664, "stationlife.js:145 end"},
{(const void*)w8688, "stationlife.js:176 function"},
{(const void*)w8735, "stationlife.js:223 at14"},
{(const void*)w8750, "stationlife.js:246 function"},
{(const void*)w8799, "stationlife.js:263 trolley"},
{(const void*)w8809, "stationlife.js:266 water"},
{(const void*)w8826, "roadsky.js:51 pieces"},
{(const void*)w8845, "africabeasts.js:121 tint2"},
{(const void*)w8874, "roadherd.js:69 herdsman"},
{(const void*)w8899, "paint.js:73 cloudy"},
{(const void*)w8924, "paint.js:102 other"},
{(const void*)w8941, "carart.js:1165 function"},
{(const void*)w8965, "carart.js:1320 panes2"},
{(const void*)w8982, "carart.js:1331 function"},
{(const void*)w9025, "shopwrecks.js:1 star"},
{(const void*)w9263, "clouds.js:93 function"},
{(const void*)w9290, "weather.js:52 constructor"},
{(const void*)w9568, "shopthings.js:128 function"},
{(const void*)w9586, "shopwrecks.js:4 function"},
{(const void*)w9623, "shopwrecks.js:87 function"},
{(const void*)w9698, "light.js:47 function"},
{(const void*)w9746, "roadview.js:68 height"},
{(const void*)f9773, "roadview.js:118 arm3"},
{(const void*)w9776, "roadview.js:120 turning"},
{(const void*)w9840, "alpssights.js:65 function"},
{(const void*)w10068, "alps.js:49 species"},
{(const void*)w10070, "alps.js:65 function"},
{(const void*)w10179, "nevadaview.js:248 straight"},
{(const void*)w10463, "nevadasights.js:110 oldlodge"},
{(const void*)w10491, "nevadasights.js:139 haulroad"},
{(const void*)w10531, "nevadalittles.js:19 function"},
{(const void*)w10533, "nevadalittles.js:21 umbrella3"},
{(const void*)w10787, "africaplants.js:30 protea"},
{(const void*)w10804, "africaplants.js:32 lala"},
{(const void*)w10826, "africahouses.js:57 goats"},
{(const void*)w10912, "africalittles.js:78 bakkie"},
{(const void*)w10936, "africaview.js:6 at5"},
{(const void*)w11114, "africamarket.js:44 mats"},
{(const void*)f11213, "asiaview.js:239 tw"},
{(const void*)w11337, "asiaplaces.js:168 coveredbridge"},
{(const void*)w11418, "africaplaces.js:7 shade6"},
{(const void*)w11555, "africa.js:18 mesas"},
{(const void*)w11608, "africa.js:216 function"},
{(const void*)w11631, "asiabazaar.js:25 bread"},
{(const void*)w11635, "asiabazaar.js:28 helmets"},
{(const void*)w11637, "asiabazaar.js:30 flowers"},
{(const void*)w11709, "asia.js:62 function"},
{(const void*)f11822, "floridaview.js:199 g"},
{(const void*)w11824, "floridaview.js:202 roadboards"},
{(const void*)w11857, "floridaview.js:242 function"},
{(const void*)w12014, "floridaplaces.js:206 function"},
{(const void*)w12043, "floridaplaces.js:231 function"},
{(const void*)w12225, "moonplace.js:16 glass"},
{(const void*)f12272, "moonstamp.js:58 r"},
{(const void*)w12289, "moonstamp.js:75 pipes"},
{(const void*)f12292, "moonstamp.js:78 r"},
{(const void*)w12345, "moontown.js:66 function"},
{(const void*)w12457, "mooncity.js:241 roof"},
{(const void*)w12573, "moonstation.js:71 shop"},
{(const void*)w12701, "japankit.js:20 function"},
{(const void*)w12834, "japansights.js:9 function"},
{(const void*)w12944, "japanlittles.js:19 function"},
{(const void*)w12968, "japanlittles.js:59 cats"},
{(const void*)w12989, "japanlittles.js:79 monkwalk"},
{(const void*)w13020, "japanlittles.js:107 jogger"},
{(const void*)w13213, "gallery.js:6 roofed"},
{(const void*)w13219, "rails.js:15 function"},
{(const void*)f13232, "rails.js:28 sh3"},
{(const void*)w13334, "sites.js:79 tree"},
{(const void*)w13338, "sites.js:90 shrine"},
{(const void*)w13396, "sites.js:157 reeds"},
{(const void*)w13405, "sites.js:184 up"},
{(const void*)f13541, "moon.js:48 band5"}, {(const void*)w13541, "moon.js:48 band5"},
{(const void*)w13616, "moon.js:114 function"},
{(const void*)w13649, "moon.js:139 function"},
{(const void*)w13650, "moon.js:139 function"},
{(const void*)f13781, "moon.js:238 w"},
{(const void*)w13800, "form3.js:46 curled"},
{(const void*)w13840, "meet.js:1 arena"},
{(const void*)w13846, "meet.js:1 clocks"},
{(const void*)w13856, "lineup.js:5 clamp12"},
{(const void*)w13985, "scene.js:99 function"},
{(const void*)w13992, "scene.js:101 line8"},
{(const void*)w14024, "scene.js:118 function"},
{(const void*)w14159, "scene.js:250 function"},
{(const void*)w14223, "scene.js:348 function"},
{(const void*)f14253, "sky.js:73 r"},
{(const void*)w14256, "pen.js:14 mix10"},
{(const void*)w14260, "pen.js:22 constructor"},
{(const void*)w14337, "traffic.js:83 back"},
{(const void*)w14340, "traffic.js:88 nose"},
{(const void*)w14342, "traffic.js:92 nose"},
{(const void*)w14426, "traffic.js:259 back"},
{(const void*)w14557, "traffic.js:474 lid"},
{(const void*)w14569, "traffic.js:497 nose"},
{(const void*)w14719, "eight.js:168 rear"},
{(const void*)w14784, "young.js:13 function"},
{(const void*)w14883, "young.js:761 draw"},
{(const void*)w15057, "cars3.js:106 rear"},
{(const void*)w15058, "cars3.js:125 front"},
{(const void*)w15065, "cars3.js:182 front"},
{(const void*)w15123, "cars2.js:247 dash"},
{(const void*)f15267, "out.js:18 s2"},
{(const void*)w15297, "out.js:54 function"},
{(const void*)w15299, "out.js:59 blown"},
{(const void*)w15352, "mirror.js:22 paintSky"},
{(const void*)w15384, "herd.js:12 draw"},
{(const void*)w15441, "moonview.js:93 glows"},
{(const void*)w15495, "others.js:43 function"},
{(const void*)w15533, "rear.js:30 glassOf"},
{(const void*)f15537, "rear.js:36 at14"},
{(const void*)w15833, "cab.js:74 function"},
{(const void*)w15886, "scene.js:89 function"},
{(const void*)f16040, "scene.js:621 hand7"},
{(const void*)w16112, "ride.js:12 rest"},
{(const void*)f16142, "ride.js:65 tone3"}, {(const void*)w16142, "ride.js:65 tone3"},
{(const void*)w16145, "strip.js:4 speaks"},
{(const void*)f16181, "strip.js:84 X"},
{(const void*)f16248, "garage.js:34 move3"},
{(const void*)w16310, "crowd.js:50 scene"},
{(const void*)w16401, "crowd.js:289 function"},
{(const void*)w16445, "surroundlife.js:41 function"},
{(const void*)w16460, "surroundlife.js:57 function"},
{(const void*)w16465, "surroundlife.js:63 function"},
{(const void*)w16474, "surroundlife.js:72 function"},
{(const void*)w16511, "surroundlife.js:111 function"},
{(const void*)w16530, "surroundlife.js:131 function"},
{(const void*)w16680, "surround.js:78 function"},
{(const void*)w16835, "surround.js:250 clock"},
{(const void*)w16855, "surround.js:288 function"},
{(const void*)w17009, "announcer.js:27 function"},
{(const void*)w17013, "announcer.js:31 function"},
{(const void*)w17048, "announcer.js:70 function"},
{(const void*)w17052, "announcer.js:76 pick"},
{(const void*)w17055, "announcer.js:79 function"},
{(const void*)w17085, "announcer.js:103 function"},
{(const void*)w17190, "venue.js:14 constructor"},
{(const void*)w17264, "venue.js:127 function"},
{(const void*)w17279, "venue.js:151 function"},
{(const void*)w17314, "roaddock.js:17 wish"},
{(const void*)w17317, "roaddock.js:22 step"},
{(const void*)w17338, "roadaid.js:55 constructor"},
{(const void*)w17367, "tour.js:40 depart"},
{(const void*)w17488, "pad.js:27 find"},
{(const void*)w17529, "rumble.js:41 function"},
{(const void*)w17684, "story.js:281 none"},
{(const void*)w17729, "story.js:360 then"},
{(const void*)w17732, "story.js:363 none"},
{(const void*)w17750, "story.js:391 tease"},
{(const void*)w17794, "story.js:480 function"},
{(const void*)w17819, "story.js:516 function"},
{(const void*)w17829, "career.js:15 money"},
{(const void*)w18075, "career.js:503 ok"},
{(const void*)w18102, "career.js:555 function"},
{(const void*)w18213, "career.js:692 guestFor"},
{(const void*)w18402, "career.js:1049 function"},
{(const void*)w18411, "career.js:1065 after"},
{(const void*)w18430, "careerrun.js:30 place"},
{(const void*)w18493, "shoprudy.js:59 lampOf2"},
{(const void*)w18514, "shoprudy.js:68 function"},
{(const void*)w18562, "shopmarta.js:32 function"},
{(const void*)w18736, "shopollie.js:119 weeks"},
{(const void*)w18822, "shophome.js:1 fits"},
{(const void*)w18894, "shophome.js:6 fits2"},
{(const void*)w18979, "shophome.js:128 door3"},
{(const void*)w18980, "shophome.js:130 function"},
{(const void*)w18997, "shophome.js:135 at"},
{(const void*)w19055, "shopshed.js:52 function"},
{(const void*)w19097, "shopshed.js:101 function"},
{(const void*)w19469, "shop.js:86 function"},
{(const void*)w19645, "shopfilm.js:28 sounds"},
{(const void*)w19649, "shopfilm.js:35 constructor"},
{(const void*)w19686, "firstplaces.js:18 tree4"},
{(const void*)w19851, "firstevening.js:168 function"},
{(const void*)w19903, "tin.js:43 busy"},
{(const void*)w19954, "tin.js:116 grip"},
{(const void*)w20068, "weekcard.js:102 function"},
{(const void*)w20081, "weekcard.js:112 function"},
{(const void*)w20133, "weekcard.js:146 function"},
{(const void*)w20202, "weekcard.js:191 function"},
{(const void*)w20264, "storyart.js:42 table9"},
{(const void*)w20326, "storyart.js:94 function"},
{(const void*)w20335, "storyart.js:98 function"},
{(const void*)w20346, "storyart.js:101 function"},
{(const void*)w20491, "storyart.js:181 doorstep"},
{(const void*)w20499, "storyart.js:185 function"},
{(const void*)w20642, "storyart.js:245 put"},
{(const void*)w20653, "storyart.js:254 talk"},
{(const void*)w20733, "careerview.js:92 function"},
{(const void*)w20759, "careerview.js:137 function"},
{(const void*)w20805, "careerview.js:183 function"},
{(const void*)w20822, "careerview.js:198 function"},
{(const void*)w20828, "careerview.js:201 function"},
{(const void*)w20856, "careerview.js:243 function"},
{(const void*)w20868, "careerview.js:251 function"},
{(const void*)w20935, "main.js:79 burnHow"},
{(const void*)w20969, "main.js:191 function"},
{(const void*)w21121, "main.js:353 distance"},
{(const void*)w21124, "main.js:355 esc2"},
{(const void*)w21133, "main.js:365 rules"},
{(const void*)w21190, "main.js:409 controls"},
{(const void*)w21249, "main.js:473 pick"},
{(const void*)w21339, "main.js:504 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
