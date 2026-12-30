#include "game.hpp"
// h4 8610
Value f18(double e_7160, Value seed2_7133, Value id_7134, Box* k_7153) { Globals& G = *now_; 
return ({ const Value t211[] = {seed2_7133, Value((990.0 + e_7160)), id_7134, k_7153->v}; call(G.hash_226, undefined, t211, uint32_t(4)); });
}
// puff 9657
Value f66(Value c2_7452, Value x_7453, Value y_7454, double r_7455, Value col_7456, Value a2_7457, Value n3_7458) { Globals& G = *now_; if (missing(n3_7458)) n3_7458 = Value(0.0); 
if (truthy(G.list_344)) {
{
if (less(a2_7457, Value(0.004), 1)) {
(void)({ const Value t582[] = {c2_7452, x_7453, y_7454, Value(r_7455), col_7456, a2_7457, n3_7458}; call(G.ball_348, undefined, t582, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_7457, Value(0.004), 1) || !(r_7455 > 0.2))) {
return undefined;
}
const Value t585 = listOf(({ const Value t583 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t584[] = {Value(function(w67, "", 1, {col_7456}, 2))}; invoke(t583, NM(16), SITE(461), t584, uint32_t(1)); }); })); Value p_7459 = element(t585, 0.0); Value q2_7460 = element(t585, 1.0); Value s2_7461 = element(t585, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r_7455 < 1.6))) {
{
(void)({ const Value t588 = glue({TX(85), p_7459, TX(1), q2_7460, TX(1), s2_7461, TX(1), ({ const Value t586 = Value((num(a2_7457) * 0.8)); ({ const Value t587[] = {Value(3.0)}; invoke(t586, NM(174), SITE(462), t587, uint32_t(1)); }); }), TX(21)}); set(c2_7452, NM(25), t588, SITE(463)); t588; });
(void)({ const Value t589 = c2_7452; invoke(t589, NM(159), SITE(464), nullptr, uint32_t(0)); });
(void)({ const Value t590 = c2_7452; ({ const Value t591[] = {x_7453, y_7454, Value(r_7455), Value(0.0), Value((M_PI * 2.0))}; invoke(t590, NM(175), SITE(465), t591, uint32_t(5)); }); });
(void)({ const Value t592 = c2_7452; invoke(t592, NM(161), SITE(466), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_7462 = ({ double t595 = ({ double t594 = ({ double t593 = double(int32_t(u32(num(p_7459)) << (u32(18.0) & 31))); double(i32(t593) | i32(double(int32_t(u32(num(q2_7460)) << (u32(10.0) & 31))))); }); double(i32(t594) | i32(double(int32_t(u32(num(s2_7461)) << (u32(2.0) & 31))))); }); double(i32(t595) | i32(Jmod((Jmod(num(n3_7458), 3.0) + 3.0), 3.0))); });
Value cv_7463 = ({ const Value t596 = G.kept_340; ({ const Value t597[] = {Value(k_7462)}; invoke(t596, NM(176), SITE(467), t597, uint32_t(1)); }); });
if (({ Value t598 = cv_7463; equal(t598, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_340, NM(177), SITE(468)), Value(72.0), 1)) {
(void)({ const Value t599 = G.kept_340; invoke(t599, NM(178), SITE(469), nullptr, uint32_t(0)); });
}
(void)({ const Value t600 = G.kept_340; ({ const Value t601[] = {Value(k_7462), (cv_7463 = ({ const Value t602[] = {p_7459, q2_7460, s2_7461, Value(Jmod((Jmod(num(n3_7458), 3.0) + 3.0), 3.0))}; call(G.make_343, undefined, t602, uint32_t(4)); }))}; invoke(t600, NM(179), SITE(470), t601, uint32_t(2)); }); });
}
}
if (!truthy(cv_7463)) {
return undefined;
}
Value al_7464 = get(c2_7452, NM(45), SITE(471)); double R3_7465 = (r_7455 * 1.25);
(void)({ const double t603 = (num(al_7464) * Jmin(1.0, (num(a2_7457) * 1.5))); set(c2_7452, NM(45), Value(t603), SITE(472)); t603; });
(void)({ const Value t604 = c2_7452; ({ const Value t605[] = {cv_7463, Value((num(x_7453) - R3_7465)), Value((num(y_7454) - R3_7465)), Value((R3_7465 * 2.0)), Value((R3_7465 * 2.0))}; invoke(t604, NM(46), SITE(473), t605, uint32_t(5)); }); });
(void)({ const Value t606 = al_7464; set(c2_7452, NM(45), t606, SITE(474)); t606; });
return undefined;
}
// dab 9823
Value f71(Value c2_7492, Value x_7493, Value y_7494, double rx_7495, Value ry_7496, Value paint4_7497, double a2_7498) { Globals& G = *now_; 
(void)({ const Value t653 = ({ const Value t651[] = {({ const Value t652[] = {Value(a2_7498), Value(5.0)}; call(G.each_359, undefined, t652, uint32_t(2)); })}; call(paint4_7497, undefined, t651, uint32_t(1)); }); set(c2_7492, NM(25), t653, SITE(512)); t653; });
{ double e_7499 = 0.0;
for (; (e_7499 < 5.0); (e_7499 = (e_7499 + 1.0))) {
{
double k_7500 = (0.5 + (0.22 * e_7499));
(void)({ const Value t655 = c2_7492; invoke(t655, NM(159), SITE(513), nullptr, uint32_t(0)); });
(void)({ const Value t656 = c2_7492; ({ const Value t657[] = {x_7493, y_7494, Value((rx_7495 * k_7500)), Value((num(ry_7496) * k_7500)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t656, NM(160), SITE(514), t657, uint32_t(7)); }); });
(void)({ const Value t658 = c2_7492; invoke(t658, NM(161), SITE(515), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 10087
Value w95(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7679 = c.fn->held_()[0]; Box* nx_7686 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_7680 = c.fn->held_()[2]; Box* ny_7687 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_7690 = c[0]; 
return ({ const Value t951[] = {t2_7690, Value((num(x_7679) - (num(nx_7686->v) * 0.02))), Value((num(y_7680) - (num(ny_7687->v) * 0.02)))}; call(G.inside2_374, undefined, t951, uint32_t(3)); });
}
// closePath 10312
Value w111(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1];   
(void)(cur_7797->v = null);
(void)({ const Value t1080 = get(own8_7794, NM(164), SITE(731)); ({ const Value t1081[] = {self}; invoke(t1080, NM(226), SITE(732), t1081, uint32_t(1)); }); });
return undefined;
}
// fuel 19299
Value w334(const Call& c) { (void)c;   const Value taken_9537 = c.fn->held_()[0]; const Value put6_9539 = c.fn->held_()[1]; const Value r_9496 = c.fn->held_()[2]; const Value c2_9494 = c.fn->held_()[3]; Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_9536 = c.fn->held_()[5];  Value x2_9697 = c[0]; Value over21_9698 = c[1]; 
(void)({ const Value t4910 = taken_9537; ({ const Value t4911[] = {listed({Value((num(x2_9697) - 1100.0)), add(x2_9697, Value(350.0))})}; invoke(t4910, NM(2), SITE(3064), t4911, uint32_t(1)); }); });
(void)f323(TX(40), x2_9697, made(SHAPE(60), {f367(r_9496, get(c2_9494, NM(89), SITE(3065)), NAMES13_9431), TX(193), over21_9698, Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t4912 = r_9496; ({ const Value t4913[] = {Value((-0.05)), Value(0.05)}; invoke(t4912, NM(431), SITE(3066), t4913, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_9494, items_9536);
return undefined;
}
// function 19037
Value w372(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_9828 = c.fn->held_()[0]; const Value sum5_9829 = c.fn->held_()[1]; const Value out10_9830 = c.fn->held_()[2]; Box* s2_9831 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_9826 = c.fn->held_()[4];  const Value t5049 = listOf(c[0]); Value type_9836 = element(t5049, 0.0); Value i_9837 = c[1]; 
double L3_9838 = ({ double t5050 = (num(element(raw_9828, i_9837)) / num(sum5_9829)); (t5050 * G.J2_664); });
(void)({ const Value t5051 = out10_9830; ({ const Value t5052[] = {made(SHAPE(64), {type_9836, s2_9831->v, Value(L3_9838), i_9837, j_9826})}; invoke(t5051, NM(2), SITE(3182), t5052, uint32_t(1)); }); });
(void)(s2_9831->v = add(s2_9831->v, Value(L3_9838)));
return undefined;
}
// ok2 19080
Value f398(Value q2_9896, Value p_9894) { 
return ({ const Value t5131 = p_9894; ({ const Value t5132[] = {Value(function(w399, "", 1, {q2_9896}, 2))}; invoke(t5131, NM(304), SITE(3242), t5132, uint32_t(1)); }); });
}
Value w398(const Call& c) { (void)c; const Value p_9894 = c.fn->held_()[0]; return Value(f398(c[0], p_9894)); }
// function 19557
Value w427(const Call& c) { (void)c;     Value R3_9999 = c[0]; 
return ({ const Value t5288 = get(R3_9999, NM(508), SITE(3384)); !t5288.none() ? t5288 : Value((truthy(get(R3_9999, NM(478), SITE(3385))) ? 9.0 : 0.0)); });
}
// lanesEach 19646
Value w443(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9473 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10047 = c[0]; 
return ({ const Value t5323[] = {f411(s2_10047, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429), Value(1.0)}; call(G.lanesOf_241, undefined, t5323, uint32_t(2)); });
}
// pipe 25927
Value w638(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t8133 = listed({listed({Value((num(x_10991) - 0.13)), add(y_10992, Value(0.05))}), listed({add(x_10991, Value(0.34)), Value((num(y_10992) - 0.12))})}); f556(t8133, 0.032, ({ const Value t8132[] = {TX(427)}; call(tint4_10983, undefined, t8132, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// skis 25951
Value w646(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
for (Walk t8170(listed({Value(0.0), Value(0.075)})); t8170.next();) { Value q2_11051 = t8170.now();
(void)({ Value t8172 = listed({listed({Value((num(x_10991) - 0.74)), add(add(y_10992, Value(0.02)), q2_11051)}), listed({add(x_10991, Value(0.8)), add(add(y_10992, Value(0.1)), q2_11051)}), listed({add(x_10991, Value(0.9)), add(add(y_10992, Value(0.16)), q2_11051)})}); f556(t8172, 0.035, (truthy(q2_11051) ? it_10993 : ({ const Value t8171[] = {TX(434)}; call(tint4_10983, undefined, t8171, uint32_t(1)); })), line8_10984, c2_10980, w_10981); });
}
(void)({ Value t8174 = listed({listed({Value((num(x_10991) - 0.5)), Value((num(y_10992) - 0.02))}), listed({add(x_10991, Value(0.66)), add(y_10992, Value(0.02))})}); f556(t8174, 0.016, ({ const Value t8173[] = {TX(435)}; call(tint4_10983, undefined, t8173, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// function 26594
Value w668(const Call& c) { (void)c;     Value l_11291 = c[0]; 
return Value(!truthy(get(l_11291, NM(337), SITE(5839))));
}
// function 28108
Value w720(const Call& c) { (void)c;   const Value base10_11652 = c.fn->held_()[0]; Box* c2_11642 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_11676 = c.fn->held_()[2]; const Value fine_11655 = c.fn->held_()[3]; const double walks2_11648 = num(c.fn->held_()[4]);   
(void)({ const Value t10831 = base10_11652; set(c2_11642->v, NM(25), t10831, SITE(6942)); t10831; });
(void)({ const Value t10832 = c2_11642->v; ({ const Value t10833[] = {body3_11676}; invoke(t10832, NM(161), SITE(6943), t10833, uint32_t(1)); }); });
if (truthy(fine_11655)) {
{
Value g_11724 = ({ const Value t10834 = c2_11642->v; ({ const Value t10835[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_11648) ? 0.24 : 0.0))}; invoke(t10834, NM(265), SITE(6944), t10835, uint32_t(4)); }); });
(void)({ const Value t10836 = g_11724; ({ const Value t10837[] = {Value(0.0), TX(582)}; invoke(t10836, NM(43), SITE(6945), t10837, uint32_t(2)); }); });
(void)({ const Value t10838 = g_11724; ({ const Value t10839[] = {Value(0.4), TX(500)}; invoke(t10838, NM(43), SITE(6946), t10839, uint32_t(2)); }); });
(void)({ const Value t10840 = g_11724; ({ const Value t10841[] = {Value(1.0), TX(583)}; invoke(t10840, NM(43), SITE(6947), t10841, uint32_t(2)); }); });
(void)({ const Value t10842 = g_11724; set(c2_11642->v, NM(25), t10842, SITE(6948)); t10842; });
(void)({ const Value t10843 = c2_11642->v; ({ const Value t10844[] = {body3_11676}; invoke(t10843, NM(161), SITE(6949), t10844, uint32_t(1)); }); });
}
}
return undefined;
}
// run9 30151
Value f800(Value z_12366, double al_12367, double w_12368, Value c2_12336, double n3_12350, Value XS_12349, Value PX_12341, Value PY_12342, Value world_12337, Value css12_12338, Value mark_12355) { 
(void)({ const Value t12713 = c2_12336; invoke(t12713, NM(159), SITE(8150), nullptr, uint32_t(0)); });
{ double q2_12369 = 0.0;
for (; (q2_12369 <= n3_12350); (q2_12369 = (q2_12369 + 1.0))) {
{
Value X_12370 = element(XS_12349, q2_12369); Value Z6_12371 = ({ const Value t12715[] = {X_12370}; call(z_12366, undefined, t12715, uint32_t(1)); });
(void)({ const Value t12716 = c2_12336; const Value t12717 = element(t12716, (truthy(q2_12369) ? TX(102) : TX(103))); ({ const Value t12718[] = {({ const Value t12719[] = {X_12370, Z6_12371}; call(PX_12341, undefined, t12719, uint32_t(2)); }), ({ const Value t12720[] = {({ const Value t12721 = world_12337; ({ const Value t12722[] = {X_12370}; invoke(t12721, NM(40), SITE(8151), t12722, uint32_t(1)); }); }), Z6_12371}; call(PY_12342, undefined, t12720, uint32_t(2)); })}; call(t12717, t12716, t12718, uint32_t(2)); }); });
}
} }
(void)({ const Value t12724 = ({ const Value t12723[] = {mark_12355, Value(al_12367)}; call(css12_12338, undefined, t12723, uint32_t(2)); }); set(c2_12336, NM(158), t12724, SITE(8152)); t12724; });
(void)({ const double t12725 = w_12368; set(c2_12336, NM(162), Value(t12725), SITE(8153)); t12725; });
(void)({ const Value t12726 = c2_12336; invoke(t12726, NM(163), SITE(8154), nullptr, uint32_t(0)); });
return undefined;
}
// lines 30236
Value w816(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const Value css12_12416 = c.fn->held_()[1]; const Value mixc16_12417 = c.fn->held_()[2]; const Value line8_12422 = c.fn->held_()[3];  Value p_12446 = c[0]; Value t12826 = c[1]; if (t12826.undef()) t12826 = Value(0.8); Value w_12447 = t12826; Value t12827 = c[2]; if (t12827.undef()) t12827 = Value(0.7); Value al_12448 = t12827; Value col_12449 = c[3]; 
(void)({ const Value t12828 = c2_12414; invoke(t12828, NM(159), SITE(8219), nullptr, uint32_t(0)); });
for (Walk t12829(p_12446); t12829.next();) { Value l_12450 = t12829.now();
(void)({ const Value t12830 = l_12450; ({ const Value t12831[] = {Value(function(w817, "", 2, {c2_12414, self}, 2))}; invoke(t12830, NM(21), SITE(8220), t12831, uint32_t(1)); }); });
}
(void)({ const Value t12835 = ({ const Value t12832[] = {({ const Value t12834 = col_12449; truthy(t12834) ? t12834 : ({ const Value t12833[] = {line8_12422, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12417, undefined, t12833, uint32_t(3)); }); }), al_12448}; call(css12_12416, undefined, t12832, uint32_t(2)); }); set(c2_12414, NM(158), t12835, SITE(8221)); t12835; });
(void)({ const Value t12836 = w_12447; set(c2_12414, NM(162), t12836, SITE(8222)); t12836; });
(void)({ const Value t12837 = c2_12414; invoke(t12837, NM(163), SITE(8223), nullptr, uint32_t(0)); });
return undefined;
}
// P14 30841
Value f837(Value X2_12565, double h4_12566, Value zz_12567, Value K_12545, Value i_12546) { 
return listed({({ const Value t13106 = K_12545; ({ const Value t13107[] = {add(get(i_12546, NM(77), SITE(8419)), X2_12565), zz_12567}; invoke(t13106, NM(296), SITE(8420), t13107, uint32_t(2)); }); }), ({ const Value t13108 = K_12545; ({ const Value t13109[] = {add(({ const Value t13110 = get(K_12545, NM(119), SITE(8421)); ({ const Value t13111[] = {add(get(i_12546, NM(77), SITE(8422)), X2_12565)}; invoke(t13110, NM(40), SITE(8423), t13111, uint32_t(1)); }); }), Value(h4_12566)), zz_12567}; invoke(t13108, NM(297), SITE(8424), t13109, uint32_t(2)); }); })});
}
// show4 30958
Value f851(double z_12647, double x02_12648, Value x12_12649, Value draw4_12650, Value box10_12636, Value out10_12637, Value c2_12628) { 
Value B12_12651 = ({ const Value t13282[] = {Value(z_12647)}; call(box10_12636, undefined, t13282, uint32_t(1)); });
if (truthy(({ const Value t13283 = B12_12651; ({ const Value t13284[] = {Value(x02_12648), x12_12649}; invoke(t13283, NM(876), SITE(8554), t13284, uint32_t(2)); }); }))) {
(void)({ const Value t13285 = out10_12637; ({ const Value t13286[] = {listed({Value(z_12647), Value(function(w852, "", 0, {c2_12628, draw4_12650, B12_12651}, 2))})}; invoke(t13285, NM(2), SITE(8555), t13286, uint32_t(1)); }); });
}
return undefined;
}
// function 31987
Value w987(const Call& c) { (void)c;     Value S38_13051 = c[0]; 
return ({ Obj* t15106 = object(5); copyInto(t15106, ({ const Value t15107 = S38_13051; ({ const Value t15108[] = {({ const Value t15109 = S38_13051; ({ const Value t15110[] = {TX(39), TX(671)}; invoke(t15109, NM(919), SITE(9634), t15110, uint32_t(2)); }); })}; invoke(t15107, NM(909), SITE(9635), t15108, uint32_t(1)); }); })); t15106->put(NM(667), Value(1.0)); t15106->put(NM(143), Value(2.0)); t15106->put(NM(144), TX(1008)); t15106->put(NM(141), Value(1.0)); Value{t15106}; });
}
// function 34909
Value w1359(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13949 = c.fn->held_()[0];  Value q2_13953 = c[0]; Value i_13954 = c[1]; 
return ({ const Value t21390[] = {S37_13949, q2_13953, Value(({ double t21391 = (num(get(q2_13953, NM(7), SITE(13808))) - 0.12); (t21391 - (num(i_13954) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_13954) * 0.01)))}; call(G.lob_6070, undefined, t21390, uint32_t(5)); });
}
// function 34925
Value w1368(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13967 = c[0]; 
return ({ const Value t21431 = a2_13967; ({ const Value t21432[] = {Value((-1.0)), G.slow2_1121}; invoke(t21431, NM(924), SITE(13834), t21432, uint32_t(2)); }); });
}
// pickup 35059
static Sleeper g1375(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13997 = c[0]; Value o_13998 = c[1]; Value p_13999 = c[2]; Value t21656 = c[3]; if (t21656.undef()) t21656 = ({ const Value t21657 = S37_13997; ({ const Value t21658[] = {Value(0.8)}; invoke(t21657, NM(221), SITE(13987), t21658, uint32_t(1)); }); }); Value polite_14000 = t21656; 
if (!truthy(polite_14000)) {
{
(void)(co_await Each{({ const Value t21659 = o_13998; ({ const Value t21660[] = {TX(60), Value(1.2), made(SHAPE(183), {Value((-num(get(o_13998, NM(114), SITE(13988)))))})}; invoke(t21659, NM(922), SITE(13989), t21660, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t21661 = o_13998; ({ const Value t21662[] = {Value(({ Value t21663 = get(p_13999, NM(7), SITE(13990)); (num(t21663) - (0.3 * num(get(o_13998, NM(114), SITE(13991))))); })), add(get(p_13999, NM(108), SITE(13992)), Value(0.05))}; invoke(t21661, NM(918), SITE(13993), t21662, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21664 = o_13998; ({ const Value t21665[] = {TX(789), Value(1.8), made(SHAPE(271), {TX(321), TX(371)})}; invoke(t21664, NM(922), SITE(13994), t21665, uint32_t(3)); }); })});
(void)({ const double t21666 = 0.0; set(p_13999, NM(935), Value(t21666), SITE(13995)); t21666; });
(void)({ const double t21667 = 1.0; set(o_13998, NM(145), Value(t21667), SITE(13996)); t21667; });
(void)({ const Value t21668 = TX(371); set(o_13998, NM(146), t21668, SITE(13997)); t21668; });
co_return Value(true);
}
Value w1375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36380
static Sleeper g1393(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14101 = c[0]; 
const Value t22215 = listOf(({ const Value t22214[] = {S37_14101, TX(672), Value(2.0)}; call(G.group4_1138, undefined, t22214, uint32_t(3)); })); Value a2_14102 = element(t22215, 0.0); Value b_14103 = element(t22215, 1.0);
(void)(co_await Each{({ const Value t22216 = S37_14101; ({ const Value t22217[] = {({ const Value t22218 = a2_14102; ({ const Value t22219[] = {add(get(S37_14101, NM(7), SITE(14344)), Value(0.5)), get(S37_14101, NM(108), SITE(14345)), G.slow3_1137}; invoke(t22218, NM(918), SITE(14346), t22219, uint32_t(3)); }); }), ({ const Value t22220 = b_14103; ({ const Value t22221[] = {Value((num(get(S37_14101, NM(7), SITE(14347))) - 0.5)), get(S37_14101, NM(108), SITE(14348)), G.slow3_1137}; invoke(t22220, NM(918), SITE(14349), t22221, uint32_t(3)); }); })}; invoke(t22216, NM(270), SITE(14350), t22217, uint32_t(2)); }); })});
(void)({ const double t22222 = 1.0; set(a2_14102, NM(114), Value(t22222), SITE(14351)); t22222; });
(void)({ const double t22223 = 1.0; set(b_14103, NM(114), Value(t22223), SITE(14352)); t22223; });
(void)(co_await Each{({ const Value t22224 = S37_14101; ({ const Value t22225[] = {({ const Value t22226 = b_14103; ({ const Value t22227[] = {TX(627), ({ const Value t22228 = S37_14101; ({ const Value t22229[] = {Value(6.0), Value(9.0)}; invoke(t22228, NM(115), SITE(14353), t22229, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t22226, NM(922), SITE(14354), t22227, uint32_t(3)); }); }), ({ const Value t22230 = a2_14102; ({ const Value t22231[] = {TX(60), Value(6.0)}; invoke(t22230, NM(922), SITE(14355), t22231, uint32_t(2)); }); })}; invoke(t22224, NM(270), SITE(14356), t22225, uint32_t(2)); }); })});
(void)({ const double t22232 = (-1.0); set(a2_14102, NM(114), Value(t22232), SITE(14357)); t22232; });
(void)({ const double t22233 = (-1.0); set(b_14103, NM(114), Value(t22233), SITE(14358)); t22233; });
(void)(co_await Each{({ const Value t22234 = S37_14101; ({ const Value t22235[] = {({ const Value t22236 = a2_14102; ({ const Value t22237[] = {TX(692), ({ const Value t22238 = S37_14101; ({ const Value t22239[] = {Value(5.0), Value(8.0)}; invoke(t22238, NM(115), SITE(14359), t22239, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t22236, NM(922), SITE(14360), t22237, uint32_t(3)); }); }), ({ const Value t22240 = b_14103; ({ const Value t22241[] = {TX(790), Value(5.0)}; invoke(t22240, NM(922), SITE(14361), t22241, uint32_t(2)); }); })}; invoke(t22234, NM(270), SITE(14362), t22235, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22242 = S37_14101; ({ const Value t22243[] = {({ const Value t22244 = a2_14102; ({ const Value t22245[] = {TX(816), Value(1.6)}; invoke(t22244, NM(922), SITE(14363), t22245, uint32_t(2)); }); }), ({ const Value t22246 = b_14103; ({ const Value t22247[] = {TX(816), Value(1.6)}; invoke(t22246, NM(922), SITE(14364), t22247, uint32_t(2)); }); })}; invoke(t22242, NM(270), SITE(14365), t22243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22248 = S37_14101; ({ const Value t22249[] = {({ const Value t22250 = a2_14102; ({ const Value t22251[] = {G.slow3_1137}; invoke(t22250, NM(447), SITE(14366), t22251, uint32_t(1)); }); }), ({ const Value t22252 = b_14103; ({ const Value t22253[] = {G.slow3_1137}; invoke(t22252, NM(447), SITE(14367), t22253, uint32_t(1)); }); })}; invoke(t22248, NM(270), SITE(14368), t22249, uint32_t(2)); }); })});
co_return undefined;
}
Value w1393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at14 36868
Value f1473(Value q2_14316, Value X_14311, Box* x_14287, Box* z_14288, Value Z6_14312) { Globals& G = *now_; 
return (less(({ const Value t23257[] = {Value((num(X_14311) - num(x_14287->v)))}; call(G.abs6_1144, undefined, t23257, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t23251[] = {z_14288->v, Z6_14312}; call(G.max7_1146, undefined, t23251, uint32_t(2)); }) : ({ Value t23256 = z_14288->v; add(t23256, Value(({ double t23255 = (num(Z6_14312) - num(z_14288->v)); (t23255 * num(({ const Value t23252[] = {Value(1.0), ({ const Value t23253[] = {Value(0.0), Value(({ double t23254 = (num(q2_14316) - num(x_14287->v)); (t23254 / (num(X_14311) - num(x_14287->v))); }))}; call(G.max7_1146, undefined, t23253, uint32_t(2)); })}; call(G.min7_1145, undefined, t23252, uint32_t(2)); }))); }))); }));
}
// horn3 39449
Value f1505(Value c2_14495, Value q2_14501, double turn5_14520) { 
(void)({ const Value t23898 = c2_14495; invoke(t23898, NM(31), SITE(15619), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23899 = get(q2_14501, NM(1004), SITE(15620)); !truthy(t23899) ? t23899 : Value((turn5_14520 < (-0.8))); }))) {
{
(void)({ const Value t23900 = c2_14495; ({ Arr* t23901 = array(1); spread(t23901, get(q2_14501, NM(1004), SITE(15621))); const Value t23901r = invoke(t23900, NM(180), SITE(15622), t23901->a, uint32_t(t23901->n)); keep(t23901); t23901r; }); });
(void)({ const Value t23902 = c2_14495; ({ const Value t23903[] = {Value((0.62 * ((-turn5_14520) - 0.8)))}; invoke(t23902, NM(556), SITE(15623), t23903, uint32_t(1)); }); });
(void)({ const Value t23904 = c2_14495; ({ const Value t23905[] = {Value((-num(element(get(q2_14501, NM(1004), SITE(15624)), 0.0)))), Value((-num(element(get(q2_14501, NM(1004), SITE(15625)), 1.0))))}; invoke(t23904, NM(180), SITE(15626), t23905, uint32_t(2)); }); });
}
}
(void)({ const Value t23906 = c2_14495; ({ const Value t23907[] = {get(q2_14501, NM(787), SITE(15627))}; invoke(t23906, NM(163), SITE(15628), t23907, uint32_t(1)); }); });
(void)({ const Value t23908 = c2_14495; invoke(t23908, NM(38), SITE(15629), nullptr, uint32_t(0)); });
return undefined;
}
// dir 44620
double f1611(Value i_15492, Value q2_15477) { 
Value a2_15493 = element(q2_15477, Jmax(0.0, (num(i_15492) - 1.0))); Value b_15494 = element(q2_15477, ({ double t25750 = (num(lengthOf(q2_15477, SITE(16848))) - 1.0); Jmin(t25750, num(add(i_15492, Value(1.0)))); }));
return ({ double t25753 = ({ Value t25751 = element(b_15494, 1.0); (num(t25751) - num(element(a2_15493, 1.0))); }); std::atan2(t25753, ({ Value t25752 = element(b_15494, 0.0); (num(t25752) - num(element(a2_15493, 0.0))); })); });
}
// hatOf 44864
Value f1644(Value P14_15580, Value tone3_15581, Value d_15570) { Globals& G = *now_; 
return (truthy(P14_15580) ? ({ const Value t26214[] = {({ const Value t26215 = get(d_15570, NM(143), SITE(17274)); truthy(t26215) ? t26215 : G.HELM2_1308; })}; call(tone3_15581, undefined, t26214, uint32_t(1)); }) : ({ const Value t26216 = get(d_15570, NM(143), SITE(17275)); truthy(t26216) ? t26216 : TX(1469); }));
}
// function 45648
Value w1682(const Call& c) { (void)c;   const Value g_15881 = c.fn->held_()[0]; const Value S37_15880 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value h4_15882 = c[0]; Value n3_15883 = c[1]; 
return ({ const Value t27187 = g_15881; ({ const Value t27188[] = {Value((num(n3_15883) / (num(lengthOf(S37_15880, SITE(18027))) - 1.0))), ({ const Value t27189[] = {h4_15882}; call(tone3_15581, undefined, t27189, uint32_t(1)); })}; invoke(t27187, NM(43), SITE(18028), t27188, uint32_t(2)); }); });
}
// metal_ 45687
Value f1684(Value P14_15580) { 
return get(P14_15580, NM(206), SITE(18036));
}
// function 51958
Value w1774(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17063 = c[0]; 
return ({ const Value t29420[] = {p2_17063, Value(0.34)}; call(G.leaf_1571, undefined, t29420, uint32_t(2)); });
}
// function 52502
Value w1814(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0];  Value p_17317 = c[0]; Value i_17318 = c[1]; 
return ({ const Value t30009 = c2_17132; const Value t30010 = element(t30009, (truthy(i_17318) ? TX(102) : TX(103))); ({ const Value t30011[] = {element(p_17317, 0.0), Value((({ Value t30012 = element(p_17317, 1.0); (num(t30012) - num(element(p_17317, 2.0))); }) - 1.0))}; call(t30010, t30009, t30011, uint32_t(2)); }); });
}
// lane3 53056
Value f1853(double l_17624, double n3_17620, Value world_17525) { 
return ((l_17624 < n3_17620) ? Value(function(w1854, "", 0, {Value(l_17624)}, 2)) : Value(function(w1855, "", 1, {world_17525, Value(l_17624), Value(n3_17620)}, 2)));
}
// function 53226
Value w1889(const Call& c) { (void)c;     Value q2_17830 = c[0]; 
return Value(less(get(q2_17830, NM(187), SITE(20032)), Value(0.5), 2));
}
// grass3 53277
bool f1913(Value q2_17885) { 
return (less(get(q2_17885, NM(505), SITE(20055)), Value(0.55), 1) && less(get(q2_17885, NM(1308), SITE(20056)), Value(3.4), 1));
}
Value w1913(const Call& c) { (void)c;  return Value(f1913(c[0])); }
// function 53888
Value w1952(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value o_18289 = c[0]; 
return ({ const Value t31679[] = {({ const Value t31680 = L3_18079; ({ const Value t31681[] = {o_18289}; invoke(t31680, NM(267), SITE(20366), t31681, uint32_t(1)); }); }), ({ const Value t31682[] = {({ const Value t31683 = L3_18079; ({ const Value t31684[] = {o_18289}; invoke(t31683, NM(204), SITE(20367), t31684, uint32_t(1)); }); }), get(L3_18079, NM(231), SITE(20368)), Value(0.34)}; call(G.mixc2_1629, undefined, t31682, uint32_t(3)); }), Value((0.85 * num(get(L3_18079, NM(1326), SITE(20369)))))}; call(G.mixc2_1629, undefined, t31679, uint32_t(3)); });
}
// drawRoad 55008
Value f1974(Value c2_18573_p, Value box10_18574, Value world_18575, Value st4_18576) { Globals& G = *now_; Box* c2_18573 = box(c2_18573_p); Box* rests_18577 = box();
Box* w_18578 = box();
Box* mo_18580 = box();
Box* own8_18581 = box();
Box* vel_18582 = box();
Box* v_18583 = box();
Box* dz_18586 = box();
Box* RG_18587 = box();
Box* time_18588 = box();
Box* gone__18589 = box();
Box* turn5_18590 = box();
Box* land_18591 = box();
Box* len2_18592 = box();
Box* k_18593 = box();
Box* f3_18594 = box();
Box* s2_18596 = box();
Box* bored_18598 = box();
Box* here3_18601 = box();
Box* eye4_18602 = box();
Box* H0_18603 = box();
Box* carX_18604 = box();
Box* yh_18606 = box();
Box* bot_18607 = box();
Box* right_18608 = box();
Box* PX_18609 = box();
Box* PY_18610 = box();
Box* view10_18611 = box();
Box* sky2_18612 = box();
Box* sunEl_18613 = box();
Box* sunD_18614 = box();
Box* sunX_18615 = box();
Box* facing_18617 = box();
Box* doy_18619 = box();
Box* autumn2_18620 = box();
Box* bare6_18621 = box();
Box* snow2_18622 = box();
Box* white2_18624 = box();
Box* ra_18625 = box();
Box* rb_18626 = box();
Box* rt_18627 = box();
Box* here__18628 = box();
Box* L3_18630 = box();
Box* WX_18631 = box();
Box* SUN2_18632 = box();
Box* SOFT8_18633 = box();
Box* CASTS_18634 = box();
Box* ROW6_18635 = box();
Box* onGround_18636 = box();
Box* bore2_18637 = box();
Box* need3_18638 = box();
Box* lampK_18640 = box();
Box* highK_18641 = box();
Box* stopK_18642 = box();
Box* lamps3_18643 = box();
Box* glare_18647 = box();
Box* hour_18648 = box();
Box* thick_18649 = box();
Box* win3_18652 = box();
Box* now4_18654 = box();
Box* LEAFS2_18657 = box();
Box* GOLDS_18658 = box();
Box* snowy7_18661 = box();
Box* frost_18662 = box();
Box* dry6_18663 = box();
Box* ground5_18665 = box();
Box* rock3_18666 = box();
Box* pale2_18667 = box();
Box* line8_18668 = box();
Box* airy2_18670 = box();
Box* tone3_18672 = box();
Box* smear_18673 = box();
Box* SP_18674 = box();
Box* dew_18675 = box();
Box* big3_18676 = box();
Box* note2_18677 = box();
Box* kit__18679 = box();
Box* keep4_18683 = box();
Box* water5_18688 = box();
Box* inTunnel_18689 = box();
Box* seaNow_18697 = box();
Box* FARS2_18702 = box();
Box* motor_18703 = box();
Box* X02_18707 = box();
Box* X12_18708 = box();
Box* near13_18715 = box();
Box* tunnels_18717 = box();
Box* stations_18718 = box();
Box* stop2_18719 = box();
Box* blocked_18721 = box();
Box* clearOf_18722 = box();
Box* Y_18731 = box();
Box* B12_18732 = box();
Box* hot3_18804 = box();
Box* T4_18814 = box();
Box* out10_18815 = box();
Box* zMe_18816 = box();
Box* me_18817 = box();
Box* carY_18828 = box();
Box* myX_18829 = box();
Box* pitch_18830 = box();
Box* mine5_18833 = box();
Box* across2_18743 = box();
Box* lives_18773 = box();
Box* looks_18776 = box();
Box* folk3_18777 = box();
Box* stroll2_18778 = box();
Box* animal_18779 = box();
Box* herd_18781 = box();
Box* dust2_18782 = box();
Box* blinkOn_18783 = box();
Box* along3_18784 = box();
Box* board9_18808 = box();
Box* ride5_18821 = box();
Box* veh_18823 = box();
Box* headlamp_18825 = box();
across2_18743->v = Value(function(w1994, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 0));
Value forest_18750 = Value(function(w2007, "forest", 6, {world_18575, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(Y_18731), 0), Value(reinterpret_cast<uint64_t>(B12_18732), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(SP_18674), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 0));
Value fronts14_18760 = Value(function(w2028, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), world_18575, Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
Value trees3_18762 = Value(function(w2033, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), world_18575, Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(blocked_18721), 0), st4_18576, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(GOLDS_18658), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(SUN2_18632), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(CASTS_18634), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18657), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(sunD_18614), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(ROW6_18635), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 0));
Value rested_18771 = Value(function(w2081, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0)}, 0));
lives_18773->v = Value(function(w2086, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18657), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), st4_18576, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(gone__18589), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 0));
looks_18776->v = Value(function(w2095, "looks", 1, {world_18575}, 0));
folk3_18777->v = Value(function(w2097, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
stroll2_18778->v = Value(function(w2099, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
animal_18779->v = Value(function(w2100, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
herd_18781->v = Value(function(w2104, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
dust2_18782->v = Value(function(w2106, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576}, 0));
blinkOn_18783->v = Value(function(w2107, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_18588), 0)}, 0));
along3_18784->v = Value(function(w2108, "along3", 3, {}, 0));
Value rail3_18800 = Value(function(w2138, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 0));
Value posts3_18806 = Value(function(w2157, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), world_18575, Value(reinterpret_cast<uint64_t>(blocked_18721), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(stop2_18719), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(hot3_18804), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
board9_18808->v = Value(function(w2161, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 0));
Value laneTxt_18809 = Value(function(w2162, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 0));
Value sign4_18810 = Value(function(w2163, "sign4", 2, {world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(board9_18808), 0), st4_18576, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 0));
ride5_18821->v = Value(function(w2176, "ride5", 2, {world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 0));
veh_18823->v = Value(function(w2178, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), world_18575, Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
headlamp_18825->v = Value(function(w2191, "headlamp", 8, {world_18575, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 0));
Value self2_18834 = Value(function(w2193, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(zMe_18816), 0), world_18575, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(me_18817), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(myX_18829), 0), Value(reinterpret_cast<uint64_t>(carY_18828), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(stopK_18642), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(bored_18598), 0), st4_18576, Value(reinterpret_cast<uint64_t>(T4_18814), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(pitch_18830), 0), Value(reinterpret_cast<uint64_t>(mine5_18833), 0), Value(reinterpret_cast<uint64_t>(out10_18815), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0)}, 0));
const Value t32083 = box10_18574; needObject(t32083); w_18578->v = get(t32083, NM(4), SITE(20647)); Value h4_18579 = get(t32083, NM(182), SITE(20648)); mo_18580->v = (truthy(({ Value t32085; t32085 = ({ const Value t32086 = get(st4_18576, NM(1339), SITE(20650)); if (t32086.none()) goto L32084; get(t32086, NM(101), SITE(20651)); }); L32084: t32085; })) ? get(st4_18576, NM(1339), SITE(20649)) : null); own8_18581->v = get(st4_18576, NM(77), SITE(20652)); vel_18582->v = ({ const Value t32087 = get(st4_18576, NM(167), SITE(20653)); truthy(t32087) ? t32087 : Value(0.0); }); v_18583->v = Value(std::fabs(num(vel_18582->v))); Value off3_18584 = ({ const Value t32088 = get(st4_18576, NM(854), SITE(20654)); truthy(t32088) ? t32088 : Value(0.0); }); Value nearer_18585 = ({ const Value t32089 = get(st4_18576, NM(197), SITE(20655)); truthy(t32089) ? t32089 : Value(0.0); }); dz_18586->v = Value((num(add(off3_18584, (truthy(mo_18580->v) ? get(mo_18580->v, NM(533), SITE(20656)) : Value(0.0)))) - num(nearer_18585))); RG_18587->v = get(get(world_18575, NM(78), SITE(20657)), NM(392), SITE(20658)); time_18588->v = ({ const Value t32090 = get(st4_18576, NM(123), SITE(20659)); truthy(t32090) ? t32090 : Value(0.0); }); gone__18589->v = ({ const Value t32093 = ({ const Value t32092 = world_18575; Value t32091 = get(t32092, NM(928), SITE(20660)); if (!truthy(t32091)) { t32091 = construct(G.Gone_335, nullptr, uint32_t(0)); set(t32092, NM(928), t32091, SITE(20661)); } t32091; }); ({ const Value t32094[] = {({ const Value t32095 = get(st4_18576, NM(123), SITE(20662)); truthy(t32095) ? t32095 : Value(0.0); })}; invoke(t32093, NM(504), SITE(20663), t32094, uint32_t(1)); }); }); turn5_18590->v = Value(function(w2215, "turn5", 2, {Value(reinterpret_cast<uint64_t>(gone__18589), 0)}, 2)); land_18591->v = ({ const Value t32096 = global(NM(50), SITE(20664)); ({ const Value t32097[] = {({ const Value t32098[] = {world_18575}; call(G.landOf_1738, undefined, t32098, uint32_t(1)); }), made(SHAPE(348), {({ const Value t32099 = get(st4_18576, NM(123), SITE(20665)); truthy(t32099) ? t32099 : Value(0.0); })})}; invoke(t32096, NM(427), SITE(20666), t32097, uint32_t(2)); }); }); len2_18592->v = ({ const Value t32100 = get(st4_18576, NM(58), SITE(20667)); truthy(t32100) ? t32100 : Value(4.5); }); k_18593->v = Value(({ Value t32106 = ({ const Value t32104 = get(st4_18576, NM(155), SITE(20668)); truthy(t32104) ? t32104 : Value(({ Value t32102 = ({ const Value t32101[] = {Value((num(w_18578->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_222, undefined, t32101, uint32_t(3)); }); double t32103 = (num(h4_18579) / 11.5); Jmin(Jmin(num(t32102), t32103), ((num(w_18578->v) * 0.5) / num(len2_18592->v))); })); }); (num(t32106) * num(({ const Value t32105 = get(st4_18576, NM(1340), SITE(20669)); truthy(t32105) ? t32105 : Value(1.0); }))); })); f3_18594->v = Value((num(k_18593->v) * num(G.D4_1695))); double aim2_18595 = (num(({ Value t32107 = G.D4_1695; add(t32107, (truthy(mo_18580->v) ? get(mo_18580->v, NM(533), SITE(20670)) : Value(0.0))); })) - num(nearer_18585)); s2_18596->v = ({ double t32114 = ({ double t32112 = (num(own8_18581->v) - num((truthy(mo_18580->v) ? ({ Value t32110 = ({ const Value t32108 = mo_18580->v; ({ const Value t32109[] = {w_18578->v, Value((num(f3_18594->v) / aim2_18595))}; invoke(t32108, NM(1341), SITE(20671), t32109, uint32_t(2)); }); }); add(t32110, Value((num(get(mo_18580->v, NM(237), SITE(20672))) / num(k_18593->v)))); }) : Value(0.0)))); (t32112 + ((((0.5 - num(({ const Value t32111 = get(st4_18576, NM(53), SITE(20673)); truthy(t32111) ? t32111 : Value(0.34); }))) * num(w_18578->v)) * aim2_18595) / num(f3_18594->v))); }); add(Value(t32114), ({ const Value t32113 = get(st4_18576, NM(91), SITE(20674)); truthy(t32113) ? t32113 : Value(0.0); })); });
Value place9_18597 = ({ const Value t32115 = world_18575; ({ const Value t32116[] = {own8_18581->v, get(st4_18576, NM(122), SITE(20675))}; invoke(t32115, NM(53), SITE(20676), t32116, uint32_t(2)); }); }); bored_18598->v = get(place9_18597, NM(453), SITE(20677)); Value beside5_18599 = ({ const Value t32118 = bored_18598->v; !truthy(t32118) ? t32118 : (({ double t32117 = (num(own8_18581->v) - num(get(bored_18598->v, NM(77), SITE(20680)))); (t32117 < (num(get(bored_18598->v, NM(75), SITE(20681))) - num(own8_18581->v))); }) ? Value((num(get(bored_18598->v, NM(77), SITE(20678))) - 1.0)) : add(get(bored_18598->v, NM(75), SITE(20679)), Value(1.0))); }); Value deep4_18600 = ({ const Value t32122 = ({ const Value t32120 = bored_18598->v; !truthy(t32120) ? t32120 : Value((({ Value t32119 = get(st4_18576, NM(77), SITE(20682)); (num(t32119) - num(get(bored_18598->v, NM(77), SITE(20683)))); }) > 40.0)); }); !truthy(t32122) ? t32122 : Value((({ Value t32121 = get(bored_18598->v, NM(75), SITE(20684)); (num(t32121) - num(get(st4_18576, NM(77), SITE(20685)))); }) > 50.0)); }); here3_18601->v = (truthy(({ const Value t32128 = ({ const Value t32127 = ({ const Value t32126 = bored_18598->v; !truthy(t32126) ? t32126 : Value(!truthy(deep4_18600)); }); !truthy(t32127) ? t32127 : Value(!truthy(get(st4_18576, NM(1342), SITE(20688)))); }); !truthy(t32128) ? t32128 : Value(!truthy(get(bored_18598->v, NM(76), SITE(20689)))); })) ? ({ const Value t32123[] = {place9_18597, ({ const Value t32124 = world_18575; ({ const Value t32125[] = {beside5_18599, get(st4_18576, NM(122), SITE(20686))}; invoke(t32124, NM(53), SITE(20687), t32125, uint32_t(2)); }); })}; call(G.airOf_1759, undefined, t32123, uint32_t(2)); }) : place9_18597); eye4_18602->v = ({ const Value t32132 = ({ Value t32130; t32130 = ({ const Value t32131 = get(get(world_18575, NM(78), SITE(20690)), NM(1343), SITE(20691)); if (t32131.none()) goto L32129; get(t32131, NM(805), SITE(20692)); }); L32129: t32130; }); truthy(t32132) ? t32132 : get(G.CAM_1693, NM(805), SITE(20693)); }); H0_18603->v = ({ Value t32133 = add(get(here3_18601->v, NM(40), SITE(20694)), eye4_18602->v); add(t32133, Value((truthy(mo_18580->v) ? (num(get(mo_18580->v, NM(238), SITE(20695))) / num(k_18593->v)) : 0.0))); }); carX_18604->v = ({ Value t32136 = ({ Value t32134 = get(box10_18574, NM(7), SITE(20696)); add(t32134, Value((num(w_18578->v) / 2.0))); }); add(t32136, ({ const Value t32135 = get(st4_18576, NM(741), SITE(20697)); truthy(t32135) ? t32135 : Value(0.0); })); }); Value roadY_18605 = ({ Value t32142 = get(box10_18574, NM(8), SITE(20698)); add(t32142, Value((num(h4_18579) * num(({ const Value t32141 = ({ const Value t32140 = get(st4_18576, NM(450), SITE(20699)); truthy(t32140) ? t32140 : ({ Value t32138; t32138 = ({ const Value t32139 = get(get(world_18575, NM(78), SITE(20700)), NM(1343), SITE(20701)); if (t32139.none()) goto L32137; get(t32139, NM(450), SITE(20702)); }); L32137: t32138; }); }); truthy(t32141) ? t32141 : Value(0.8); }))))); }); yh_18606->v = Value((num(roadY_18605) - (num(k_18593->v) * num(eye4_18602->v)))); bot_18607->v = add(get(box10_18574, NM(8), SITE(20703)), h4_18579); right_18608->v = add(get(box10_18574, NM(7), SITE(20704)), w_18578->v);
PX_18609->v = Value(function(w2216, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)); PY_18610->v = Value(function(w2217, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)); view10_18611->v = ({ const Value t32145 = get(st4_18576, NM(322), SITE(20705)); !t32145.none() ? t32145 : Value((num(({ const Value t32143 = world_18575; ({ const Value t32144[] = {s2_18596->v}; invoke(t32143, NM(411), SITE(20706), t32144, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_18612->v = ({ const Value t32147 = (({ Value t32146 = get(st4_18576, NM(322), SITE(20707)); equal(t32146, ({ 0.0; undefined; })); }) ? G.swing_1679 : G.real_1680); ({ const Value t32148[] = {({ const Value t32149 = world_18575; ({ const Value t32150[] = {get(st4_18576, NM(122), SITE(20708))}; invoke(t32149, NM(321), SITE(20709), t32150, uint32_t(1)); }); }), view10_18611->v}; call(t32147, undefined, t32148, uint32_t(2)); }); }); sunEl_18613->v = Value(({ Value t32151 = get(get(sky2_18612->v, NM(262), SITE(20710)), NM(324), SITE(20711)); (num(t32151) / G.RAD7_1692); }));
sunD_18614->v = ({ const Value t32152 = Value(function(w2218, "", 1, {}, 2)); ({ const Value t32153[] = {Value((num(get(get(sky2_18612->v, NM(262), SITE(20712)), NM(327), SITE(20713))) - num(view10_18611->v)))}; call(t32152, undefined, t32153, uint32_t(1)); }); }); sunX_18615->v = ({ Value t32156 = ({ Value t32154 = get(box10_18574, NM(7), SITE(20714)); add(t32154, Value((num(w_18578->v) / 2.0))); }); add(t32156, Value((num(f3_18594->v) * num((truthy(get(st4_18576, NM(15), SITE(20715))) ? sunD_18614->v : Value(std::tan(num(({ const Value t32155[] = {sunD_18614->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_222, undefined, t32155, uint32_t(3)); }))))))))); }); facing_18617->v = Value((1.0 - num(({ const Value t32157[] = {Value(std::fabs(num(sunD_18614->v))), Value(0.9), Value(1.35)}; call(G.ease_225, undefined, t32157, uint32_t(3)); }))));
doy_18619->v = Value(Jmod(num(({ Value t32158 = get(world_18575, NM(351), SITE(20716)); add(t32158, Value((num(get(st4_18576, NM(122), SITE(20717))) / 24.0))); })), 365.0)); autumn2_18620->v = Value((truthy(get(get(world_18575, NM(78), SITE(20718)), NM(1344), SITE(20719))) ? 0.0 : ({ Value t32161 = ({ const Value t32159[] = {doy_18619->v, Value(262.0), Value(290.0)}; call(G.ease_225, undefined, t32159, uint32_t(3)); }); (num(t32161) * (1.0 - num(({ const Value t32160[] = {doy_18619->v, Value(318.0), Value(335.0)}; call(G.ease_225, undefined, t32160, uint32_t(3)); })))); }))); bare6_18621->v = Value((truthy(get(get(world_18575, NM(78), SITE(20720)), NM(1344), SITE(20721))) ? 0.0 : ({ Value t32164 = ({ const Value t32162[] = {doy_18619->v, Value(318.0), Value(338.0)}; call(G.ease_225, undefined, t32162, uint32_t(3)); }); Jmax(num(t32164), (1.0 - num(({ const Value t32163[] = {doy_18619->v, Value(78.0), Value(112.0)}; call(G.ease_225, undefined, t32163, uint32_t(3)); })))); })));
snow2_18622->v = ({ const Value t32165[] = {get(world_18575, NM(78), SITE(20722)), doy_18619->v}; call(G.snowAt_671, undefined, t32165, uint32_t(2)); }); double cap4_18623 = Jmin(num(snow2_18622->v), num(({ const Value t32166 = get(get(world_18575, NM(78), SITE(20723)), NM(614), SITE(20724)); truthy(t32166) ? t32166 : Value(9000000000.0); }))); white2_18624->v = Value(({ double t32174 = ({ Value t32169 = ({ const Value t32167[] = {get(here3_18601->v, NM(40), SITE(20725)), Value((num(snow2_18622->v) - 160.0)), add(snow2_18622->v, Value(120.0))}; call(G.ease_225, undefined, t32167, uint32_t(3)); }); (num(t32169) * (1.0 - num(({ const Value t32168[] = {get(here3_18601->v, NM(104), SITE(20726)), Value(6.5), Value(12.0)}; call(G.ease_225, undefined, t32168, uint32_t(3)); })))); }); Jmax(t32174, num(({ const Value t32173 = get(here3_18601->v, NM(847), SITE(20727)); !t32173.none() ? t32173 : Value(({ Value t32172 = ({ const Value t32170[] = {get(here3_18601->v, NM(103), SITE(20728)), Value(0.03), Value(0.4)}; call(G.ease_225, undefined, t32170, uint32_t(3)); }); (num(t32172) * num(({ const Value t32171[] = {Value((1.6 - num(get(here3_18601->v, NM(104), SITE(20729))))), Value(0.0), Value(1.6)}; call(G.ease_225, undefined, t32171, uint32_t(3)); }))); })); }))); }));
const Value t32177 = listOf(({ const Value t32175 = world_18575; ({ const Value t32176[] = {s2_18596->v}; invoke(t32175, NM(400), SITE(20730), t32176, uint32_t(1)); }); })); ra_18625->v = element(t32177, 0.0); rb_18626->v = element(t32177, 1.0); rt_18627->v = element(t32177, 2.0); here__18628->v = (truthy(bored_18598->v) ? ({ const Value t32178 = world_18575; ({ const Value t32179[] = {beside5_18599, get(st4_18576, NM(122), SITE(20731))}; invoke(t32178, NM(53), SITE(20732), t32179, uint32_t(2)); }); }) : here3_18601->v);
L3_18630->v = ({ const Value t32180 = get(land_18591->v, NM(257), SITE(20733)); ({ const Value t32181[] = {made(SHAPE(349), {get(st4_18576, NM(15), SITE(20734)), sunEl_18613->v, ({ const Value t32182 = Value(function(w2222, "", 1, {}, 2)); ({ const Value t32183[] = {Value((num(get(get(sky2_18612->v, NM(262), SITE(20735)), NM(327), SITE(20736))) - num(view10_18611->v)))}; call(t32182, undefined, t32183, uint32_t(1)); }); }), ({ const Value t32184[] = {sky2_18612->v}; call(G.halfOf2_1681, undefined, t32184, uint32_t(1)); }), Value((less(get(get(sky2_18612->v, NM(325), SITE(20741)), NM(324), SITE(20742)), Value(0.0), 1) ? ({ Value t32186 = get(get(sky2_18612->v, NM(325), SITE(20737)), NM(204), SITE(20738)); (num(t32186) * num(({ const Value t32185[] = {get(get(sky2_18612->v, NM(325), SITE(20739)), NM(324), SITE(20740)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t32185, uint32_t(3)); }))); }) : 0.0)), get(st4_18576, NM(122), SITE(20743)), get(world_18575, NM(106), SITE(20744)), Value(({ Value t32192 = get(here__18628->v, NM(186), SITE(20745)); (num(t32192) * (1.0 - (0.5 * num(({ const Value t32187[] = {({ Value t32189; t32189 = ({ const Value t32191 = get(({ const Value t32190[] = {world_18575}; call(G.heavenOf_1440, undefined, t32190, uint32_t(1)); }), NM(90), SITE(20746)); if (t32191.none()) goto L32188; get(t32191, NM(95), SITE(20747)); }); L32188: t32189; })}; call(G.openOf_1411, undefined, t32187, uint32_t(1)); }))))); })), get(here__18628->v, NM(365), SITE(20748)), get(here__18628->v, NM(103), SITE(20749)), get(here__18628->v, NM(189), SITE(20750)), get(here__18628->v, NM(488), SITE(20751)), get(here__18628->v, NM(184), SITE(20752)), get(here__18628->v, NM(185), SITE(20753)), get(here__18628->v, NM(303), SITE(20754)), ({ const Value t32193[] = {here__18628->v}; call(G.heavyOf_1486, undefined, t32193, uint32_t(1)); }), (({ Value t32196 = get(here__18628->v, NM(1255), SITE(20757)); equal(t32196, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t32194[] = {Value(({ double t32195 = (num(get(here__18628->v, NM(1255), SITE(20755))) * 0.8); (t32195 + (num(get(here__18628->v, NM(1345), SITE(20756))) * 0.6)); }))}; call(G.clamp4_222, undefined, t32194, uint32_t(1)); })), get(here__18628->v, NM(889), SITE(20758)), ({ const Value t32197[] = {world_18575, s2_18596->v, get(st4_18576, NM(122), SITE(20759)), Value((num(get(get(sky2_18612->v, NM(262), SITE(20760)), NM(327), SITE(20761))) - num(view10_18611->v))), sunEl_18613->v, here__18628->v}; call(G.spotOf_1736, undefined, t32197, uint32_t(6)); }), white2_18624->v, f2221(TX(52), RG_18587, ra_18625, rt_18627, rb_18626), f2221(TX(1594), RG_18587, ra_18625, rt_18627, rb_18626), Value(((num(w_18578->v) / 2.0) / num(f3_18594->v))), Value(((num(yh_18606->v) - num(get(box10_18574, NM(8), SITE(20762)))) / num(f3_18594->v))), (truthy(get(get(world_18575, NM(78), SITE(20768)), NM(438), SITE(20769))) ? ({ const Value t32198 = get(world_18575, NM(78), SITE(20763)); ({ const Value t32199[] = {ra_18625->v, rb_18626->v, rt_18627->v, s2_18596->v, world_18575, get(st4_18576, NM(122), SITE(20764))}; invoke(t32198, NM(438), SITE(20765), t32199, uint32_t(6)); }); }) : get(get(world_18575, NM(78), SITE(20766)), NM(271), SITE(20767)))})}; invoke(t32180, NM(176), SITE(20770), t32181, uint32_t(1)); }); }); WX_18631->v = f1766(world_18575, here3_18601->v, L3_18630->v, time_18588->v, s2_18596->v);
SUN2_18632->v = ({ Value t32201 = get(L3_18630->v, NM(1035), SITE(20771)); f74(t32201, ({ const Value t32200[] = {Value(4.5), Value(7.5), get(L3_18630->v, NM(1326), SITE(20772))}; call(G.mix3_223, undefined, t32200, uint32_t(3)); })); }); SOFT8_18633->v = f69(here__18628->v, Value((truthy(get(get(world_18575, NM(78), SITE(20773)), NM(848), SITE(20774))) ? 1.0 : 0.0))); CASTS_18634->v = Value(array()); ROW6_18635->v = Value(object()); onGround_18636->v = Value(function(w2223, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_18591), 0), world_18575}, 2));
bore2_18637->v = ({ const Value t32204 = ({ const Value t32202 = world_18575; ({ const Value t32203[] = {Value((num(own8_18581->v) - 40.0)), add(own8_18581->v, Value(4.0)), TX(47)}; invoke(t32202, NM(74), SITE(20775), t32203, uint32_t(3)); }); }); ({ const Value t32205[] = {Value(function(w2224, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18581), 0)}, 2)), Value(0.0)}; invoke(t32204, NM(498), SITE(20776), t32205, uint32_t(2)); }); }); need3_18638->v = Value(({ Value t32210 = ({ const Value t32206[] = {get(here3_18601->v, NM(103), SITE(20777)), Value(0.2), Value(0.38)}; call(G.ease_225, undefined, t32206, uint32_t(3)); }); Value t32211 = ({ const Value t32207[] = {get(L3_18630->v, NM(1147), SITE(20778)), Value(0.22), Value(0.5)}; call(G.ease_225, undefined, t32207, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t32210), num(t32211)), num(({ const Value t32208[] = {({ const Value t32209 = get(here3_18601->v, NM(189), SITE(20779)); truthy(t32209) ? t32209 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_225, undefined, t32208, uint32_t(3)); }))), num(bore2_18637->v)); })); double auto3_18639 = Jmax(num(({ const Value t32212[] = {get(L3_18630->v, NM(352), SITE(20780)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1664, undefined, t32212, uint32_t(5)); })), num(need3_18638->v)); lampK_18640->v = (truthy(({ const Value t32216 = get(st4_18576, NM(258), SITE(20785)); !truthy(t32216) ? t32216 : Value(({ Value t32215 = get(get(st4_18576, NM(258), SITE(20786)), NM(450), SITE(20787)); !equal(t32215, ({ 0.0; undefined; })); })); })) ? ({ const Value t32213[] = {get(get(st4_18576, NM(258), SITE(20781)), NM(450), SITE(20782))}; call(G.clamp4_222, undefined, t32213, uint32_t(1)); }) : Value((({ Value t32214 = get(st4_18576, NM(72), SITE(20784)); equal(t32214, ({ 0.0; undefined; })); }) ? auto3_18639 : num(get(st4_18576, NM(72), SITE(20783)))))); highK_18641->v = ({ const Value t32217[] = {({ const Value t32221 = ({ Value t32219; t32219 = ({ const Value t32220 = get(st4_18576, NM(258), SITE(20788)); if (t32220.none()) goto L32218; get(t32220, NM(428), SITE(20789)); }); L32218: t32219; }); truthy(t32221) ? t32221 : Value(0.0); })}; call(G.clamp4_222, undefined, t32217, uint32_t(1)); }); stopK_18642->v = ({ const Value t32222[] = {({ const Value t32226 = ({ Value t32224; t32224 = ({ const Value t32225 = get(st4_18576, NM(258), SITE(20790)); if (t32225.none()) goto L32223; get(t32225, NM(535), SITE(20791)); }); L32223: t32224; }); truthy(t32226) ? t32226 : Value(0.0); })}; call(G.clamp4_222, undefined, t32222, uint32_t(1)); }); lamps3_18643->v = Value((less(lampK_18640->v, Value(0.02), 1) || less(highK_18641->v, Value(0.02), 1))); Value dim__18644 = ({ const Value t32229 = ({ const Value t32227 = world_18575; ({ const Value t32228[] = {Value((num(own8_18581->v) - 40.0)), add(own8_18581->v, Value(4.0)), TX(47)}; invoke(t32227, NM(74), SITE(20792), t32228, uint32_t(3)); }); }); ({ const Value t32230[] = {Value(function(w2225, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18581), 0)}, 2)), Value(0.0)}; invoke(t32229, NM(498), SITE(20793), t32230, uint32_t(2)); }); }); Value ground__18645 = ({ const Value t32231 = L3_18630->v; ({ const Value t32232[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t32231, NM(267), SITE(20794), t32232, uint32_t(1)); }); }); double beam__18646 = ({ Value t32236 = get(L3_18630->v, NM(247), SITE(20795)); Jmax(num(t32236), (0.72 * (1.0 - num(({ const Value t32233[] = {Value((num(({ Value t32235 = ({ Value t32234 = element(ground__18645, 0.0); add(t32234, element(ground__18645, 1.0)); }); add(t32235, element(ground__18645, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_225, undefined, t32233, uint32_t(3)); }))))); }); glare_18647->v = ({ const Value t32237[] = {Value(beam__18646), Value(Jmax(beam__18646, 0.4)), Value((num(bore2_18637->v) * num(dim__18644)))}; call(G.mix3_223, undefined, t32237, uint32_t(3)); }); hour_18648->v = Value(Jmod((Jmod(num(get(st4_18576, NM(122), SITE(20796))), 24.0) + 24.0), 24.0)); thick_18649->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_18601->v, NM(184), SITE(20797))))) * 55.0)))); win3_18652->v = get(L3_18630->v, NM(269), SITE(20798));
(void)({ const Value t32238 = hour_18648->v; set(L3_18630->v, NM(102), t32238, SITE(20799)); t32238; });
Value rill_18653 = ({ const Value t32243 = ({ Value t32240; t32240 = ({ const Value t32242 = ({ const Value t32241 = get(element(RG_18587->v, ra_18625->v), NM(421), SITE(20800)); truthy(t32241) ? t32241 : get(element(RG_18587->v, rb_18626->v), NM(421), SITE(20801)); }); if (t32242.none()) goto L32239; get(t32242, NM(422), SITE(20802)); }); L32239: t32240; }); truthy(t32243) ? t32243 : Value(0.0); }); now4_18654->v = Value(function(w2228, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_18619), 0)}, 2)); LEAFS2_18657->v = (truthy(get(get(world_18575, NM(78), SITE(20807)), NM(1346), SITE(20808))) ? ({ const Value t32244 = get(world_18575, NM(78), SITE(20803)); ({ const Value t32245[] = {get(land_18591->v, NM(851), SITE(20804)), doy_18619->v}; invoke(t32244, NM(1346), SITE(20805), t32245, uint32_t(2)); }); }) : get(land_18591->v, NM(851), SITE(20806))); GOLDS_18658->v = get(land_18591->v, NM(896), SITE(20809)); Value MATS_18659 = get(land_18591->v, NM(240), SITE(20810)); Value SNOW_18660 = ({ const Value t32246 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t32247[] = {Value(function(w2231, "", 2, {Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2))}; invoke(t32246, NM(16), SITE(20811), t32247, uint32_t(1)); }); }); snowy7_18661->v = (less(white2_18624->v, Value(0.01), 1) ? ({ const Value t32248[] = {({ const Value t32249[] = {get(L3_18630->v, NM(78), SITE(20812)), SNOW_18660, Value(({ double t32250 = (0.22 + (0.16 * num(get(L3_18630->v, NM(325), SITE(20813))))); (t32250 + (0.62 * num(get(L3_18630->v, NM(263), SITE(20814))))); }))}; call(G.mixc2_1629, undefined, t32249, uint32_t(3)); }), ({ const Value t32251[] = {get(L3_18630->v, NM(13), SITE(20815)), get(L3_18630->v, NM(274), SITE(20816)), Value(0.6)}; call(G.mixc2_1629, undefined, t32251, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_18630->v, NM(263), SITE(20817))))))}; call(G.mixc2_1629, undefined, t32248, uint32_t(3)); }) : null); frost_18662->v = Value(function(w2232, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0)}, 2)); dry6_18663->v = Value(function(w2233, "dry6", 1, {world_18575, Value(reinterpret_cast<uint64_t>(bare6_18621), 0)}, 2));
Value hill2_18664 = (truthy(({ const Value t32257 = get(element(RG_18587->v, ra_18625->v), NM(1347), SITE(20823)); truthy(t32257) ? t32257 : get(element(RG_18587->v, rb_18626->v), NM(1347), SITE(20824)); })) ? f2232(({ const Value t32252 = L3_18630->v; ({ const Value t32253[] = {({ const Value t32254[] = {f2228(({ const Value t32255 = get(element(RG_18587->v, ra_18625->v), NM(1347), SITE(20818)); truthy(t32255) ? t32255 : get(element(RG_18587->v, ra_18625->v), NM(364), SITE(20819)); }), doy_18619), f2228(({ const Value t32256 = get(element(RG_18587->v, rb_18626->v), NM(1347), SITE(20820)); truthy(t32256) ? t32256 : get(element(RG_18587->v, rb_18626->v), NM(364), SITE(20821)); }), doy_18619), rt_18627->v}; call(G.mixc2_1629, undefined, t32254, uint32_t(3)); })}; invoke(t32252, NM(267), SITE(20822), t32253, uint32_t(1)); }); }), Value(0.7), snowy7_18661, white2_18624) : null); ground5_18665->v = f2232(({ const Value t32258 = L3_18630->v; ({ const Value t32259[] = {f2233(f2229(TX(629), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619), world_18575, bare6_18621)}; invoke(t32258, NM(267), SITE(20825), t32259, uint32_t(1)); }); }), Value(1.08), snowy7_18661, white2_18624); rock3_18666->v = f2232(({ const Value t32260 = L3_18630->v; ({ const Value t32261[] = {f2229(TX(1761), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619)}; invoke(t32260, NM(267), SITE(20826), t32261, uint32_t(1)); }); }), Value(0.35), snowy7_18661, white2_18624); pale2_18667->v = ({ const Value t32262[] = {get(L3_18630->v, NM(48), SITE(20827)), G.WHITE8_1702, Value((0.12 * num(get(L3_18630->v, NM(263), SITE(20828)))))}; call(G.mixc2_1629, undefined, t32262, uint32_t(3)); }); line8_18668->v = ({ const Value t32263[] = {({ const Value t32264[] = {ground5_18665->v, ({ const Value t32265 = L3_18630->v; ({ const Value t32266[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t32265, NM(267), SITE(20829), t32266, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1629, undefined, t32264, uint32_t(3)); }), G.BLACK7_1705, Value(0.5)}; call(G.mixc2_1629, undefined, t32263, uint32_t(3)); }); Value line__18669 = (truthy(get(get(world_18575, NM(78), SITE(20830)), NM(848), SITE(20831))) ? ({ const Value t32267[] = {line8_18668->v, pale2_18667->v, Value(0.42)}; call(G.mixc2_1629, undefined, t32267, uint32_t(3)); }) : line8_18668->v);
airy2_18670->v = Value(function(w2234, "airy2", 1, {st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); tone3_18672->v = Value(function(w2236, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); smear_18673->v = Value((num(v_18583->v) * 0.03));
SP_18674->v = Value(G.STEP7_1697);
dew_18675->v = Value((truthy(get(here3_18601->v, NM(453), SITE(20833))) ? 0.0 : ({ double t32271 = (1.0 - num(f2221(TX(1762), RG_18587, ra_18625, rt_18627, rb_18626))); (t32271 * num(({ const Value t32268[] = {({ Value t32270 = f1960(made(SHAPE(350), {L3_18630->v, here3_18601->v, world_18575, st4_18576, RG_18587->v})); add(t32270, Value((0.8 * num(({ const Value t32269 = get(here3_18601->v, NM(1180), SITE(20832)); truthy(t32269) ? t32269 : Value(0.0); }))))); })}; call(G.clamp4_222, undefined, t32268, uint32_t(1)); }))); })));
if (!truthy(get(st4_18576, NM(1342), SITE(20834)))) {
(void)({ const Value t32272 = land_18591->v; ({ const Value t32273[] = {f3_18594->v}; invoke(t32272, NM(155), SITE(20835), t32273, uint32_t(1)); }); });
}
(void)({ const Value t32274 = c2_18573->v; invoke(t32274, NM(31), SITE(20836), nullptr, uint32_t(0)); });
(void)({ const Value t32275 = c2_18573->v; invoke(t32275, NM(159), SITE(20837), nullptr, uint32_t(0)); });
(void)({ const Value t32276 = c2_18573->v; ({ const Value t32277[] = {get(box10_18574, NM(7), SITE(20838)), get(box10_18574, NM(8), SITE(20839)), w_18578->v, h4_18579}; invoke(t32276, NM(214), SITE(20840), t32277, uint32_t(4)); }); });
(void)({ const Value t32278 = c2_18573->v; invoke(t32278, NM(290), SITE(20841), nullptr, uint32_t(0)); });
(void)({ const Value t32279 = TX(82); set(c2_18573->v, NM(156), t32279, SITE(20842)); t32279; });
(void)({ const Value t32280 = TX(666); set(c2_18573->v, NM(157), t32280, SITE(20843)); t32280; });
big3_18676->v = Value(function(w2237, "big3", 3, {st4_18576, Value(reinterpret_cast<uint64_t>(f3_18594), 0)}, 2));
note2_18677->v = null; Value CLOD2_18678 = null; kit__18679->v = null;

Value STILL_18681 = (((!truthy(get(st4_18576, NM(1342), SITE(20846))) && (!truthy(get(st4_18576, NM(295), SITE(20847))) || equal(get(st4_18576, NM(295), SITE(20848)), TX(1763)))) && !truthy(get(st4_18576, NM(1273), SITE(20849)))) ? ({ const Value t32282 = land_18591->v; Value t32281 = get(t32282, NM(1348), SITE(20844)); if (!truthy(t32281)) { t32281 = construct(G.Stills_1687, nullptr, uint32_t(0)); set(t32282, NM(1348), t32281, SITE(20845)); } t32281; }) : null);
if (truthy(STILL_18681)) {
{
Value q2_20750 = ({ const Value t32283 = c2_18573->v; invoke(t32283, NM(215), SITE(20850), nullptr, uint32_t(0)); }); Value p_20751 = ({ const Value t32284 = L3_18630->v; ({ const Value t32285[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t32284, NM(267), SITE(20851), t32285, uint32_t(1)); }); });
(void)({ const Value t32286 = STILL_18681; ({ const Value t32287[] = {(less(({ Value t32294; t32294 = ({ const Value t32295 = q2_20750; if (t32295.none()) goto L32293; get(t32295, NM(95), SITE(20855)); }); L32293: t32294; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t32288 = get(global(NM(1111), SITE(20852)), NM(1112), SITE(20853)); truthy(t32288) ? t32288 : Value(1.0); })))) : ({ const Value t32292 = ({ Value t32290; t32290 = ({ const Value t32291 = q2_20750; if (t32291.none()) goto L32289; get(t32291, NM(95), SITE(20854)); }); L32289: t32290; }); truthy(t32292) ? t32292 : Value(1.0); })), ({ Arr* t32296 = array(12); spread(t32296, p_20751); spread(t32296, get(L3_18630->v, NM(78), SITE(20856))); spread(t32296, get(L3_18630->v, NM(274), SITE(20857))); spread(t32296, get(L3_18630->v, NM(337), SITE(20858))); t32296->push(Value((num(get(L3_18630->v, NM(203), SITE(20859))) * 200.0))); t32296->push(Value((num(get(L3_18630->v, NM(1326), SITE(20860))) * 120.0))); t32296->push(Value((num(({ const Value t32297 = get(L3_18630->v, NM(84), SITE(20861)); truthy(t32297) ? t32297 : Value(0.0); })) * 50.0))); t32296->push(Value((num(white2_18624->v) * 200.0))); t32296->push(Value((num(hour_18648->v) * 100.0))); t32296->push(Value((num(get(L3_18630->v, NM(247), SITE(20862))) * 60.0))); t32296->push(Value((num(({ const Value t32298 = get(L3_18630->v, NM(1349), SITE(20863)); truthy(t32298) ? t32298 : Value(0.0); })) * 100.0))); t32296->push(Value((({ double t32299 = (num(sunX_18615->v) - num(carX_18604->v)); (t32299 * num(get(L3_18630->v, NM(1326), SITE(20864)))); }) * 0.1))); Value{t32296}; })}; invoke(t32286, NM(1188), SITE(20865), t32287, uint32_t(2)); }); });
}
}
Value still__18682 = Value(function(w2239, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2));
keep4_18683->v = Value(function(w2249, "keep4", 7, {STILL_18681, Value(reinterpret_cast<uint64_t>(c2_18573), 0), still__18682, box10_18574, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2));
Value seaAt_18685 = Value(function(w2254, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), world_18575, Value(reinterpret_cast<uint64_t>(RG_18587), 0)}, 2));
Box* coasts_18686 = box(get(land_18591->v, NM(1350), SITE(20866)));
if ((!truthy(coasts_18686->v) || (std::fabs((num(get(coasts_18686->v, NM(77), SITE(20867))) - num(s2_18596->v))) > 6000.0))) {
{
double S03_20798 = (std::floor((num(s2_18596->v) / 150.0)) * 150.0); Value l_20799 = Value(array()); Value gaps_20800 = Value(array()); bool first3_20801 = f2253(Value((S03_20798 - 42000.0)), world_18575, RG_18587);
bool was_20802 = first3_20801;
{ double q2_20803 = (S03_20798 - 41850.0);
for (; (q2_20803 <= (S03_20798 + 42000.0)); (void)(q2_20803 = (q2_20803 + 150.0))) {
{
bool on13_20804 = f2253(Value(q2_20803), world_18575, RG_18587);
if (!(on13_20804 == was_20802)) {
{
double a2_20805 = (q2_20803 - 150.0); double b_20806 = q2_20803;
{ double i_20807 = 0.0;
for (; (i_20807 < 8.0); (i_20807 = (i_20807 + 1.0))) {
{
double m3_20808 = (({ double t32302 = a2_20805; (t32302 + b_20806); }) / 2.0);
if (({ bool t32303 = f2253(Value(m3_20808), world_18575, RG_18587); (t32303 == was_20802); })) { (void)(a2_20805 = m3_20808);
 } else { (void)(b_20806 = m3_20808);
 }
}
} }
if (truthy(({ const Value t32306 = ({ const bool t32304 = on13_20804; !t32304 ? Value(t32304) : lengthOf(l_20799, SITE(20868)); }); !truthy(t32306) ? t32306 : Value((({ double t32305 = b_20806; (t32305 - num(element(l_20799, (num(lengthOf(l_20799, SITE(20869))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t32307 = gaps_20800; ({ const Value t32308[] = {listed({Value((num(({ const Value t32309 = l_20799; invoke(t32309, NM(202), SITE(20870), nullptr, uint32_t(0)); })) - 2.0)), Value((b_20806 + 2.0))})}; invoke(t32307, NM(2), SITE(20871), t32308, uint32_t(1)); }); });
} else {
(void)({ const Value t32310 = l_20799; ({ const Value t32311[] = {Value(b_20806)}; invoke(t32310, NM(2), SITE(20872), t32311, uint32_t(1)); }); });
}
(void)(was_20802 = on13_20804);
}
}
}
} }
(void)(coasts_18686->v = ({ const Value t32312 = made(SHAPE(351), {s2_18596->v, l_20799, gaps_20800}); set(land_18591->v, NM(1350), t32312, SITE(20873)); t32312; }));
}
}

water5_18688->v = Value(false);
inTunnel_18689->v = ({ const bool t32313 = !equal(get(st4_18576, NM(295), SITE(20874)), TX(1268)); !t32313 ? Value(t32313) : deep4_18600; });
bool rowsOnly_18690 = equal(get(st4_18576, NM(295), SITE(20875)), TX(1764));
if (((!truthy(inTunnel_18689->v) && !truthy(get(st4_18576, NM(1342), SITE(20876)))) && !rowsOnly_18690)) {
{
Value g_20812 = undefined;
(void)({ Value t32316 = c2_18573->v; ({ const Value t32315 = ({ const Value t32314[] = {get(L3_18630->v, NM(274), SITE(20877))}; call(G.css2_1628, undefined, t32314, uint32_t(1)); }); set(t32316, NM(25), t32315, SITE(20878)); t32315; }); });
(void)({ const Value t32317 = c2_18573->v; ({ const Value t32318[] = {get(box10_18574, NM(7), SITE(20879)), Value((num(yh_18606->v) - 1.0)), w_18578->v, Value(((num(bot_18607->v) - num(yh_18606->v)) + 1.0))}; invoke(t32317, NM(44), SITE(20880), t32318, uint32_t(4)); }); });
(void)({ Value t32319 = c2_18573->v; Value t32320 = get(box10_18574, NM(7), SITE(20881)); Value t32321 = get(box10_18574, NM(8), SITE(20882)); double t32322 = (num(yh_18606->v) - num(get(box10_18574, NM(8), SITE(20883)))); f1959(t32319, L3_18630->v, t32320, t32321, w_18578->v, t32322, Value(equal(get(st4_18576, NM(295), SITE(20884)), TX(1268)))); });
Value cx_20813 = ({ Value t32323 = get(box10_18574, NM(7), SITE(20885)); add(t32323, Value((num(w_18578->v) * 0.5))); }); Value turn6_20814 = Value(function(w2256, "turn6", 2, {Value(reinterpret_cast<uint64_t>(view10_18611), 0), st4_18576, Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), cx_20813, Value(reinterpret_cast<uint64_t>(yh_18606), 0)}, 2));
Value space2_20815 = ({ const Value t32324 = get(L3_18630->v, NM(1349), SITE(20886)); truthy(t32324) ? t32324 : Value(0.0); }); Value faint_20816 = ({ const Value t32325[] = {({ const Value t32326[] = {L3_18630->v}; call(G.limitMag_1671, undefined, t32326, uint32_t(1)); }), Value(7.0), space2_20815}; call(G.mix3_223, undefined, t32325, uint32_t(3)); }); double clear2_20817 = ({ double t32334 = (num(space2_20815) * num(({ const Value t32327[] = {Value(1.5), Value(0.42), get(L3_18630->v, NM(263), SITE(20887))}; call(G.mix3_223, undefined, t32327, uint32_t(3)); }))); Jmax(t32334, ({ double t32333 = ({ double t32331 = ({ double t32330 = ({ Value t32329 = get(L3_18630->v, NM(326), SITE(20888)); (num(t32329) * (1.0 - num(({ const Value t32328[] = {get(here3_18601->v, NM(186), SITE(20889)), Value(0.1), Value(0.95)}; call(G.ease_225, undefined, t32328, uint32_t(3)); })))); }); (t32330 * (1.0 - (0.6 * num(get(here3_18601->v, NM(365), SITE(20890)))))); }); (t32331 * (1.0 - (0.45 * num(get(L3_18630->v, NM(325), SITE(20891)))))); }); (t32333 * (1.0 - num(({ const Value t32332[] = {get(L3_18630->v, NM(1147), SITE(20892)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t32332, uint32_t(3)); })))); })); });
if ((clear2_20817 > 0.01)) {
{
Value q2_20823 = ({ const Value t32336 = G.drawRoad_6189; Value t32335 = get(t32336, NM(321), SITE(20893)); if (!truthy(t32335)) { t32335 = made(SHAPE(352), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t32336, NM(321), t32335, SITE(20894)); } t32335; }); Value at14_20824 = listed({get(sky2_18612->v, NM(514), SITE(20895)), view10_18611->v, w_18578->v, ({ Value t32337 = get(box10_18574, NM(7), SITE(20896)); add(t32337, Value((num(yh_18606->v) * 10000.0))); })});
if (truthy(({ const Value t32338 = at14_20824; ({ const Value t32339[] = {Value(function(w2257, "", 2, {q2_20823}, 2))}; invoke(t32338, NM(55), SITE(20897), t32339, uint32_t(1)); }); }))) {
{
(void)({ const Value t32340 = at14_20824; set(q2_20823, NM(53), t32340, SITE(20898)); t32340; });
(void)({ const double t32341 = 0.0; set(get(q2_20823, NM(183), SITE(20899)), NM(54), Value(t32341), SITE(20900)); t32341; });
for (Walk t32342(G.STARS_1711); t32342.next();) { const Value t32343 = listOf(t32342.now()); Value ra2_20827 = element(t32343, 0.0); Value de_20828 = element(t32343, 1.0); Value mag_20829 = element(t32343, 2.0);
{
Value a2_20830 = ({ const Value t32344[] = {Value(({ Value t32346 = get(sky2_18612->v, NM(514), SITE(20901)); (num(t32346) - ({ double t32345 = (num(ra2_20827) * 15.0); (t32345 * G.RAD7_1692); })); })), Value((num(de_20828) * G.RAD7_1692)), get(world_18575, NM(394), SITE(20902))}; call(G.altaz_672, undefined, t32344, uint32_t(3)); });
if (less(get(a2_20830, NM(324), SITE(20903)), Value(0.02), 0)) {
continue;
}
Value p_20831 = ({ Value t32347 = get(a2_20830, NM(327), SITE(20904)); f2256(t32347, get(a2_20830, NM(324), SITE(20905)), view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606); });
if (truthy(({ const Value t32352 = ({ const Value t32350 = ({ const Value t32349 = p_20831; !truthy(t32349) ? t32349 : Value(({ Value t32348 = element(p_20831, 0.0); less(t32348, get(box10_18574, NM(7), SITE(20906)), 1); })); }); !truthy(t32350) ? t32350 : Value(less(element(p_20831, 0.0), right_18608->v, 0)); }); !truthy(t32352) ? t32352 : Value(({ Value t32351 = element(p_20831, 1.0); less(t32351, get(box10_18574, NM(8), SITE(20907)), 1); })); }))) {
(void)({ const Value t32353 = get(q2_20823, NM(183), SITE(20908)); ({ const Value t32354[] = {listed({element(p_20831, 0.0), element(p_20831, 1.0), Value(({ Value t32357 = ({ const Value t32355[] = {Value((1.06 - (num(mag_20829) * 0.155)))}; call(G.clamp4_222, undefined, t32355, uint32_t(1)); }); (num(t32357) * num(({ const Value t32356[] = {get(a2_20830, NM(324), SITE(20909)), Value(0.01), Value(0.16)}; call(G.ease_225, undefined, t32356, uint32_t(3)); }))); })), Value((less(mag_20829, Value(1.0), 0) ? 1.9 : (less(mag_20829, Value(2.3), 0) ? 1.5 : (less(mag_20829, Value(4.6), 0) ? 1.05 : 0.8)))), mag_20829})}; invoke(t32353, NM(2), SITE(20910), t32354, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t32358 = TX(1765); set(c2_18573->v, NM(25), t32358, SITE(20911)); t32358; });
for (Walk t32359(get(q2_20823, NM(183), SITE(20912))); t32359.next();) { const Value t32360 = listOf(t32359.now()); Value X_20832 = element(t32360, 0.0); Value Y2_20833 = element(t32360, 1.0); Value b_20834 = element(t32360, 2.0); Value r_20835 = element(t32360, 3.0); Value mag_20836 = element(t32360, 4.0);
{
double a2_20837 = ({ double t32362 = (num(b_20834) * clear2_20817); (t32362 * num(({ const Value t32361[] = {Value(((num(faint_20816) - num(mag_20836)) / 1.6))}; call(G.clamp4_222, undefined, t32361, uint32_t(1)); }))); });
if ((a2_20837 < 0.02)) {
continue;
}
(void)({ const double t32363 = a2_20837; set(c2_18573->v, NM(45), Value(t32363), SITE(20913)); t32363; });
Value e_20838 = (truthy(space2_20815) ? Value((num(r_20835) * 1.25)) : r_20835);
(void)({ const Value t32364 = c2_18573->v; ({ const Value t32365[] = {Value((num(X_20832) - (num(e_20838) / 2.0))), Value((num(Y2_20833) - (num(e_20838) / 2.0))), e_20838, e_20838}; invoke(t32364, NM(44), SITE(20914), t32365, uint32_t(4)); }); });
}
}
(void)({ const double t32366 = 1.0; set(c2_18573->v, NM(45), Value(t32366), SITE(20915)); t32366; });
}
}

if (truthy(({ const bool t32367 = !truthy(get(get(world_18575, NM(78), SITE(20916)), NM(848), SITE(20917))); !t32367 ? Value(t32367) : get(sky2_18612->v, NM(513), SITE(20918)); }))) {
for (Walk t32368(get(sky2_18612->v, NM(513), SITE(20919))); t32368.next();) { Value o_20858 = t32368.now();
{
if (less(get(o_20858, NM(324), SITE(20920)), Value(0.015), 0)) {
continue;
}
double a2_20859 = ({ double t32380 = ({ double t32378 = ({ double t32377 = ({ double t32375 = ({ double t32373 = (1.0 - (0.75 * num(({ const Value t32369[] = {sunEl_18613->v, Value((-4.0)), Value(6.0)}; call(G.ease_225, undefined, t32369, uint32_t(3)); })))); (t32373 * num(({ const Value t32370[] = {Value((({ Value t32372 = ({ const Value t32371[] = {L3_18630->v}; call(G.limitMag_1671, undefined, t32371, uint32_t(1)); }); (num(t32372) - num(get(o_20858, NM(516), SITE(20921)))); }) / 2.2))}; call(G.clamp4_222, undefined, t32370, uint32_t(1)); }))); }); (t32375 * (1.0 - num(({ const Value t32374[] = {get(here3_18601->v, NM(186), SITE(20922)), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t32374, uint32_t(3)); })))); }); (t32377 * (1.0 - num(({ const Value t32376[] = {get(L3_18630->v, NM(1147), SITE(20923)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t32376, uint32_t(3)); })))); }); (t32378 * (1.0 - (0.5 * num(get(here3_18601->v, NM(365), SITE(20924)))))); }); (t32380 * num(({ const Value t32379[] = {get(o_20858, NM(324), SITE(20925)), Value(0.015), Value(0.09)}; call(G.ease_225, undefined, t32379, uint32_t(3)); }))); });
if ((a2_20859 < 0.03)) {
continue;
}
Value p_20860 = ({ Value t32381 = get(o_20858, NM(327), SITE(20926)); f2256(t32381, get(o_20858, NM(324), SITE(20927)), view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606); });
if ((((!truthy(p_20860) || ({ Value t32382 = element(p_20860, 0.0); less(t32382, get(box10_18574, NM(7), SITE(20928)), 0); })) || less(element(p_20860, 0.0), right_18608->v, 1)) || ({ Value t32383 = element(p_20860, 1.0); less(t32383, get(box10_18574, NM(8), SITE(20929)), 0); }))) {
continue;
}
Value r_20861 = ({ const Value t32384[] = {Value((1.5 - (0.22 * num(get(o_20858, NM(516), SITE(20930)))))), Value(0.9), Value(2.3)}; call(G.clamp4_222, undefined, t32384, uint32_t(3)); });
if (less(get(o_20858, NM(516), SITE(20931)), Value((-1.5)), 0)) {
{
Value g2_20862 = ({ const Value t32385 = c2_18573->v; ({ const Value t32386[] = {element(p_20860, 0.0), element(p_20860, 1.0), Value(0.0), element(p_20860, 0.0), element(p_20860, 1.0), Value((num(r_20861) * 5.0))}; invoke(t32385, NM(42), SITE(20932), t32386, uint32_t(6)); }); });
(void)({ const Value t32387 = g2_20862; ({ const Value t32388[] = {Value(0.0), ({ const Value t32389[] = {get(o_20858, NM(173), SITE(20933)), Value((0.34 * a2_20859))}; call(G.css2_1628, undefined, t32389, uint32_t(2)); })}; invoke(t32387, NM(43), SITE(20934), t32388, uint32_t(2)); }); });
(void)({ const Value t32390 = g2_20862; ({ const Value t32391[] = {Value(0.35), ({ const Value t32392[] = {get(o_20858, NM(173), SITE(20935)), Value((0.08 * a2_20859))}; call(G.css2_1628, undefined, t32392, uint32_t(2)); })}; invoke(t32390, NM(43), SITE(20936), t32391, uint32_t(2)); }); });
(void)({ const Value t32393 = g2_20862; ({ const Value t32394[] = {Value(1.0), ({ const Value t32395[] = {get(o_20858, NM(173), SITE(20937)), Value(0.0)}; call(G.css2_1628, undefined, t32395, uint32_t(2)); })}; invoke(t32393, NM(43), SITE(20938), t32394, uint32_t(2)); }); });
(void)({ const Value t32396 = g2_20862; set(c2_18573->v, NM(25), t32396, SITE(20939)); t32396; });
(void)({ const Value t32397 = c2_18573->v; ({ const Value t32398[] = {Value(({ Value t32399 = element(p_20860, 0.0); (num(t32399) - (num(r_20861) * 5.0)); })), Value(({ Value t32400 = element(p_20860, 1.0); (num(t32400) - (num(r_20861) * 5.0)); })), Value((num(r_20861) * 10.0)), Value((num(r_20861) * 10.0))}; invoke(t32397, NM(44), SITE(20940), t32398, uint32_t(4)); }); });
}
}
(void)({ Value t32403 = c2_18573->v; ({ const Value t32402 = ({ const Value t32401[] = {get(o_20858, NM(173), SITE(20941)), Value(a2_20859)}; call(G.css2_1628, undefined, t32401, uint32_t(2)); }); set(t32403, NM(25), t32402, SITE(20942)); t32402; }); });
(void)({ const Value t32404 = c2_18573->v; invoke(t32404, NM(159), SITE(20943), nullptr, uint32_t(0)); });
(void)({ const Value t32405 = c2_18573->v; ({ const Value t32406[] = {element(p_20860, 0.0), element(p_20860, 1.0), Value((num(r_20861) * 0.62)), Value(0.0), Value(G.TAU33_1691)}; invoke(t32405, NM(175), SITE(20944), t32406, uint32_t(5)); }); });
(void)({ const Value t32407 = c2_18573->v; invoke(t32407, NM(161), SITE(20945), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_18613->v, Value((-3.4)), 1)) {
(void)({ Value t32411 = get(sky2_18612->v, NM(262), SITE(20946)); f2258(t32411, ({ Value t32410 = ({ const Value t32408[] = {Value(5.5), Value(8.5), get(L3_18630->v, NM(619), SITE(20947))}; call(G.mix3_223, undefined, t32408, uint32_t(3)); }); (num(t32410) * num(({ const Value t32409[] = {Value(1.0), Value((num(k_18593->v) / 11.0)), Value(0.6)}; call(G.mix3_223, undefined, t32409, uint32_t(3)); }))); }), undefined, turn6_20814, box10_18574, k_18593, here3_18601, L3_18630, world_18575, sunEl_18613, c2_18573, view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606, RG_18587, ra_18625, rt_18627, rb_18626); });
}
if (!truthy(get(get(world_18575, NM(78), SITE(20948)), NM(848), SITE(20949)))) {
(void)f2258(get(sky2_18612->v, NM(325), SITE(20950)), 5.2, Value(true), turn6_20814, box10_18574, k_18593, here3_18601, L3_18630, world_18575, sunEl_18613, c2_18573, view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606, RG_18587, ra_18625, rt_18627, rb_18626);
}
(void)f1975(world_18575, view10_18611, c2_18573, L3_18630, box10_18574, right_18608, w_18578, yh_18606, f3_18594, dz_18586, s2_18596, st4_18576, time_18588, here__18628, sky2_18612, sunX_18615, sunEl_18613, carX_18604, here3_18601, k_18593, PX_18609, PY_18610, H0_18603);
(void)({ Value t32413 = made(SHAPE(353), {c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, box10_18574, right_18608->v, yh_18606->v, f3_18594->v, here3_18601->v, world_18575, st4_18576, time_18588->v, s2_18596->v, sky2_18612->v, view10_18611->v}); f1717(t32413, ({ const Value t32412[] = {world_18575}; call(G.heavenOf_1440, undefined, t32412, uint32_t(1)); })); });
(void)({ Value t32415; t32415 = ({ const Value t32416 = WX_18631->v; if (t32416.none()) goto L32414; ({ const Value t32417[] = {made(SHAPE(354), {c2_18573->v, box10_18574, right_18608->v, f3_18594->v, s2_18596->v, st4_18576, G.css2_1628, G.mixc2_1629, L3_18630->v, yh_18606->v, here3_18601->v, PX_18609->v, line8_18668->v, G.WHITE8_1702})}; invoke(t32416, NM(321), SITE(20951), t32417, uint32_t(1)); }); }); L32414: t32415; });
(void)f1983(turn6_20814, clear2_20817, time_18588, world_18575, view10_18611, here3_18601, box10_18574, w_18578, f3_18594, st4_18576, yh_18606, L3_18630, c2_18573, h4_18579);
(void)({ Value t32419; t32419 = ({ const Value t32420 = get(world_18575, NM(78), SITE(20952)); const Value t32421 = get(t32420, NM(1351), SITE(20953)); if (t32421.none()) goto L32418; ({ const Value t32422[] = {made(SHAPE(355), {c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, box10_18574, right_18608->v, yh_18606->v, turn6_20814, sky2_18612->v, Value(clear2_20817), time_18588->v, here3_18601->v, world_18575, s2_18596->v, f3_18594->v, PX_18609->v, PY_18610->v, st4_18576})}; call(t32421, t32420, t32422, uint32_t(1)); }); }); L32418: t32419; });
(void)(water5_18688->v = Value(f1987(w_18578, f3_18594, seaAt_18685, s2_18596, world_18575, L3_18630, here3_18601, c2_18573, yh_18606, bot_18607, box10_18574, sunEl_18613, right_18608, k_18593, pale2_18667, view10_18611, st4_18576, sky2_18612, PX_18609, PY_18610, dz_18586, time_18588, WX_18631, H0_18603, carX_18604)));
(void)f1985(turn6_20814, sky2_18612, here3_18601, L3_18630, sunEl_18613, world_18575, s2_18596, st4_18576, f3_18594, c2_18573);
Value bolt2_20819 = f1972(world_18575, land_18591->v, time_18588->v, here3_18601->v);
if (truthy(bolt2_20819)) {
{
double lum2_20863 = ({ Value t32423 = get(bolt2_20819, NM(135), SITE(20954)); (num(t32423) * (1.0 - (num(get(bolt2_20819, NM(1337), SITE(20955))) / 11000.0))); });
(void)({ Value t32426 = c2_18573->v; ({ const Value t32425 = ({ const Value t32424[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_20863))}; call(G.css2_1628, undefined, t32424, uint32_t(2)); }); set(t32426, NM(25), t32425, SITE(20956)); t32425; }); });
(void)({ const Value t32427 = c2_18573->v; ({ const Value t32428[] = {get(box10_18574, NM(7), SITE(20957)), get(box10_18574, NM(8), SITE(20958)), w_18578->v, h4_18579}; invoke(t32427, NM(44), SITE(20959), t32428, uint32_t(4)); }); });
if (less(get(bolt2_20819, NM(1337), SITE(20960)), Value(5200.0), 0)) {
{
Value X_20864 = ({ Value t32429 = get(box10_18574, NM(7), SITE(20961)); add(t32429, Value(((0.08 + (0.84 * num(get(bolt2_20819, NM(53), SITE(20962))))) * num(w_18578->v)))); }); Value Y2_20865 = get(box10_18574, NM(8), SITE(20963));
double foot8_20866 = (num(yh_18606->v) - 3.0);
(void)({ const Value t32430 = c2_18573->v; invoke(t32430, NM(159), SITE(20964), nullptr, uint32_t(0)); });
(void)({ const Value t32431 = c2_18573->v; ({ const Value t32432[] = {X_20864, Y2_20865}; invoke(t32431, NM(166), SITE(20965), t32432, uint32_t(2)); }); });
{ double i_20867 = 1.0;
for (; less(Y2_20865, Value(foot8_20866), 0); (i_20867 = (i_20867 + 1.0))) {
{
(void)(X_20864 = ({ Value t32435 = X_20864; add(t32435, Value(((num(({ const Value t32434[] = {get(world_18575, NM(106), SITE(20966)), Value(1310.0), get(bolt2_20819, NM(115), SITE(20967)), Value(i_20867)}; call(G.hash_226, undefined, t32434, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_20865 = ({ Value t32437 = Y2_20865; add(t32437, Value((5.0 + (7.0 * num(({ const Value t32436[] = {get(world_18575, NM(106), SITE(20968)), Value(1311.0), get(bolt2_20819, NM(115), SITE(20969)), Value(i_20867)}; call(G.hash_226, undefined, t32436, uint32_t(4)); })))))); }));
(void)({ const Value t32438 = c2_18573->v; ({ const Value t32439[] = {X_20864, Value(Jmin(num(Y2_20865), foot8_20866))}; invoke(t32438, NM(165), SITE(20970), t32439, uint32_t(2)); }); });
if (less(({ const Value t32440[] = {get(world_18575, NM(106), SITE(20971)), Value(1312.0), get(bolt2_20819, NM(115), SITE(20972)), Value(i_20867)}; call(G.hash_226, undefined, t32440, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_20868 = (less(({ const Value t32441[] = {get(world_18575, NM(106), SITE(20973)), Value(1313.0), get(bolt2_20819, NM(115), SITE(20974)), Value(i_20867)}; call(G.hash_226, undefined, t32441, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t32442 = c2_18573->v; ({ const Value t32443[] = {add(X_20864, Value((d_20868 * 9.0))), add(Y2_20865, Value(7.0))}; invoke(t32442, NM(165), SITE(20975), t32443, uint32_t(2)); }); });
(void)({ const Value t32444 = c2_18573->v; ({ const Value t32445[] = {add(X_20864, Value((d_20868 * 13.0))), add(Y2_20865, Value(15.0))}; invoke(t32444, NM(165), SITE(20976), t32445, uint32_t(2)); }); });
(void)({ const Value t32446 = c2_18573->v; ({ const Value t32447[] = {X_20864, Y2_20865}; invoke(t32446, NM(166), SITE(20977), t32447, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t32448 = TX(82); set(c2_18573->v, NM(156), t32448, SITE(20978)); t32448; });
(void)({ Value t32451 = c2_18573->v; ({ const Value t32450 = ({ const Value t32449[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_20819, NM(135), SITE(20979)))))}; call(G.css2_1628, undefined, t32449, uint32_t(2)); }); set(t32451, NM(158), t32450, SITE(20980)); t32450; }); });
(void)({ const double t32452 = 4.0; set(c2_18573->v, NM(162), Value(t32452), SITE(20981)); t32452; });
(void)({ const Value t32453 = c2_18573->v; invoke(t32453, NM(163), SITE(20982), nullptr, uint32_t(0)); });
(void)({ Value t32456 = c2_18573->v; ({ const Value t32455 = ({ const Value t32454[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_20819, NM(135), SITE(20983)))))}; call(G.css2_1628, undefined, t32454, uint32_t(2)); }); set(t32456, NM(158), t32455, SITE(20984)); t32455; }); });
(void)({ const double t32457 = 1.2; set(c2_18573->v, NM(162), Value(t32457), SITE(20985)); t32457; });
(void)({ const Value t32458 = c2_18573->v; invoke(t32458, NM(163), SITE(20986), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_18576, NM(1342), SITE(20987))) && !rowsOnly_18690)) {
{
(void)({ Value t32461 = c2_18573->v; ({ const Value t32460 = ({ const Value t32459[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1628, undefined, t32459, uint32_t(1)); }); set(t32461, NM(25), t32460, SITE(20988)); t32460; }); });
(void)({ const Value t32462 = c2_18573->v; ({ const Value t32463[] = {get(box10_18574, NM(7), SITE(20989)), get(box10_18574, NM(8), SITE(20990)), w_18578->v, h4_18579}; invoke(t32462, NM(44), SITE(20991), t32463, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_18576, NM(295), SITE(20992)), TX(1268))) {
{
(void)({ const Value t32464 = c2_18573->v; invoke(t32464, NM(38), SITE(20993), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18630->v, here3_18601->v, view10_18611->v, f3_18594->v, yh_18606->v});
}
}
seaNow_18697->v = Value((f2230(ra_18625->v, RG_18587) || (f2230(rb_18626->v, RG_18587) && less(rt_18627->v, Value(0.0), 1)))); Value lane3_18698 = ({ const Value t32465 = world_18575; ({ const Value t32466[] = {s2_18596->v}; invoke(t32465, NM(401), SITE(20994), t32466, uint32_t(1)); }); }); FARS2_18702->v = f2259(s2_18596->v, world_18575); motor_18703->v = Value(less(FARS2_18702->v, Value(41.0), 1));
Value DIRTY_18704 = ({ const Value t32468 = G.drawRoad_6189; Value t32467 = get(t32468, NM(1352), SITE(20995)); if (!truthy(t32467)) { t32467 = ({ const Value t32469[] = {Value(400.0)}; construct(global(NM(1137), SITE(20997)), t32469, uint32_t(1)); }); set(t32468, NM(1352), t32467, SITE(20996)); } t32467; }); Value BLIND_18705 = ({ const Value t32471 = G.drawRoad_6189; Value t32470 = get(t32471, NM(1353), SITE(20998)); if (!truthy(t32470)) { t32470 = ({ const Value t32472[] = {Value(400.0)}; construct(global(NM(1137), SITE(21000)), t32472, uint32_t(1)); }); set(t32471, NM(1353), t32470, SITE(20999)); } t32470; }); double dX_18706 = 1.6; X02_18707->v = Value((std::floor(((num(s2_18596->v) - (({ double t32473 = ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21001)))) + 6.0); (t32473 * num(add(Value(G.MOST9_1700), dz_18586->v))); }) / num(f3_18594->v))) / dX_18706)) * dX_18706)); X12_18708->v = add(s2_18596->v, Value((({ double t32474 = ((num(right_18608->v) - num(carX_18604->v)) + 6.0); (t32474 * num(add(Value(G.MOST9_1700), dz_18586->v))); }) / num(f3_18594->v)))); double M7_18709 = Jmin(398.0, std::ceil(((num(X12_18708->v) - num(X02_18707->v)) / dX_18706))); Value P14_18710 = ({ const Value t32476 = G.drawRoad_6189; Value t32475 = get(t32476, NM(221), SITE(21002)); if (!truthy(t32475)) { t32475 = ({ const Value t32477[] = {Value(400.0)}; construct(global(NM(510), SITE(21004)), t32477, uint32_t(1)); }); set(t32476, NM(221), t32475, SITE(21003)); } t32475; }); Value V3_18711 = ({ const Value t32479 = G.drawRoad_6189; Value t32478 = get(t32479, NM(167), SITE(21005)); if (!truthy(t32478)) { t32478 = ({ const Value t32480[] = {Value(400.0)}; construct(global(NM(510), SITE(21007)), t32480, uint32_t(1)); }); set(t32479, NM(167), t32478, SITE(21006)); } t32478; }); Value A3_18712 = ({ const Value t32482 = G.drawRoad_6189; Value t32481 = get(t32482, NM(1294), SITE(21008)); if (!truthy(t32481)) { t32481 = ({ const Value t32483[] = {Value(400.0)}; construct(global(NM(510), SITE(21010)), t32483, uint32_t(1)); }); set(t32482, NM(1294), t32481, SITE(21009)); } t32481; }); Value N__18713 = ({ const Value t32485 = G.drawRoad_6189; Value t32484 = get(t32485, NM(1354), SITE(21011)); if (!truthy(t32484)) { t32484 = ({ const Value t32486[] = {Value(400.0)}; construct(global(NM(510), SITE(21013)), t32486, uint32_t(1)); }); set(t32485, NM(1354), t32484, SITE(21012)); } t32484; });
Value Q__18714 = ({ const Value t32488 = G.drawRoad_6189; Value t32487 = get(t32488, NM(1355), SITE(21014)); if (!truthy(t32487)) { t32487 = Value(array()); set(t32488, NM(1355), t32487, SITE(21015)); } t32487; });
{ double i_20873 = 0.0;
for (; (i_20873 <= M7_18709); (i_20873 = (i_20873 + 1.0))) {
{
double X_20874 = num(add(X02_18707->v, Value((i_20873 * dX_18706)))); Value q2_20875 = ({ double t32493 = i_20873; ({ const Value t32492 = ({ const Value t32490 = world_18575; ({ const Value t32491[] = {Value(X_20874)}; invoke(t32490, NM(116), SITE(21016), t32491, uint32_t(1)); }); }); put(Q__18714, Value(t32493), t32492); t32492; }); });
(void)({ double t32497 = i_20873; ({ const Value t32496 = ({ const Value t32494 = world_18575; ({ const Value t32495[] = {Value(X_20874)}; invoke(t32494, NM(40), SITE(21017), t32495, uint32_t(1)); }); }); put(P14_18710, Value(t32497), t32496); t32496; }); });
(void)({ double t32501 = i_20873; ({ const Value t32500 = ({ const Value t32498 = land_18591->v; ({ const Value t32499[] = {Value(X_20874), Value(30.0)}; invoke(t32498, NM(306), SITE(21018), t32499, uint32_t(2)); }); }); put(V3_18711, Value(t32501), t32500); t32500; }); });
(void)({ double t32504 = i_20873; ({ const Value t32503 = ({ const Value t32502[] = {q2_20875}; call(G.farOf_240, undefined, t32502, uint32_t(1)); }); put(A3_18712, Value(t32504), t32503); t32503; }); });
(void)({ double t32507 = i_20873; ({ const Value t32506 = ({ const Value t32505[] = {q2_20875}; call(G.nearOf_239, undefined, t32505, uint32_t(1)); }); put(N__18713, Value(t32507), t32506); t32506; }); });
}
} }
(void)({ const double t32508 = (M7_18709 + 1.0); set(Q__18714, NM(54), Value(t32508), SITE(21019)); t32508; });
{
Value t_20876 = (truthy(inTunnel_18689->v) ? Value(0.0) : get(L3_18630->v, NM(1326), SITE(21020))); Value day17_20877 = (truthy(inTunnel_18689->v) ? Value(0.0) : get(L3_18630->v, NM(263), SITE(21021)));
(void)({ Value t32514 = c2_18573->v; f167(t32514, made(SHAPE(357), {Value((truthy(inTunnel_18689->v) ? 0.0 : ({ Value t32510 = ({ const Value t32509 = get(L3_18630->v, NM(84), SITE(21022)); truthy(t32509) ? t32509 : Value(0.0); }); (num(t32510) * (0.45 + (0.9 * num(t_20876)))); }))), Value((1.0 - (0.45 * num(t_20876)))), ({ const Value t32511[] = {({ const Value t32512[] = {G.WHITE8_1702, get(L3_18630->v, NM(274), SITE(21023)), Value(0.35)}; call(G.mixc2_1629, undefined, t32512, uint32_t(3)); }), get(L3_18630->v, NM(231), SITE(21024)), Value((0.8 * num(t_20876)))}; call(G.mixc2_1629, undefined, t32511, uint32_t(3)); }), Value(({ double t32513 = (0.015 + (0.15 * num(day17_20877))); (t32513 + (0.22 * num(t_20876))); })), Value((0.1 + (0.13 * num(day17_20877)))), Value((num(w_18578->v) * 0.45)), get(L3_18630->v, NM(203), SITE(21025))})); });
}
near13_18715->v = ({ const Value t32515 = world_18575; ({ const Value t32516[] = {Value((num(X02_18707->v) - 2300.0)), add(X12_18708->v, Value(2300.0))}; invoke(t32515, NM(74), SITE(21026), t32516, uint32_t(2)); }); }); Value bridges_18716 = ({ const Value t32517 = near13_18715->v; ({ const Value t32518[] = {Value(function(w2262, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0)}, 2))}; invoke(t32517, NM(52), SITE(21027), t32518, uint32_t(1)); }); }); tunnels_18717->v = ({ const Value t32519 = near13_18715->v; ({ const Value t32520[] = {Value(function(w2263, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0)}, 2))}; invoke(t32519, NM(52), SITE(21028), t32520, uint32_t(1)); }); }); stations_18718->v = ({ const Value t32521 = near13_18715->v; ({ const Value t32522[] = {Value(function(w2264, "", 1, {}, 2))}; invoke(t32521, NM(52), SITE(21029), t32522, uint32_t(1)); }); }); stop2_18719->v = ({ const Value t32525 = ({ const Value t32523 = stations_18718->v; ({ const Value t32524[] = {Value(function(w2265, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0)}, 2))}; invoke(t32523, NM(355), SITE(21030), t32524, uint32_t(1)); }); }); truthy(t32525) ? t32525 : null; });
blocked_18721->v = Value(function(w2267, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0)}, 2)); clearOf_18722->v = Value(function(w2268, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_18715), 0)}, 2));
Value cuts2_18723 = (truthy(inTunnel_18689->v) ? Value(array()) : ({ const Value t32526 = land_18591->v; ({ const Value t32527[] = {Value((num(X02_18707->v) - 20.0)), add(X12_18708->v, Value(20.0))}; invoke(t32526, NM(1356), SITE(21031), t32527, uint32_t(2)); }); }));
{
Value list5_20891 = get(land_18591->v, NM(1357), SITE(21032));
for (Walk t32528(({ const Value t32529 = get(land_18591->v, NM(1133), SITE(21033)); truthy(t32529) ? t32529 : Value(array()); })); t32528.next();) { Value q2_20892 = t32528.now();
{
Value what_20893 = ({ const Value t32534 = ({ Value t32530 = G.VOICE2_1745; element(t32530, get(q2_20892, NM(64), SITE(21034))); }); truthy(t32534) ? t32534 : ({ Value t32532; t32532 = ({ const Value t32533 = get(get(world_18575, NM(78), SITE(21035)), NM(1358), SITE(21036)); if (t32533.none()) goto L32531; element(t32533, get(q2_20892, NM(64), SITE(21037))); }); L32531: t32532; }); });
if (((!truthy(what_20893) || (std::fabs((num(get(q2_20892, NM(77), SITE(21038))) - num(s2_18596->v))) > 85.0)) || less(get(L3_18630->v, NM(203), SITE(21039)), Value(0.6), 1))) {
continue;
}
Value t_20894 = ({ const Value t32535 = list5_20891; ({ const Value t32536[] = {get(q2_20892, NM(110), SITE(21040))}; invoke(t32535, NM(176), SITE(21041), t32536, uint32_t(1)); }); });
if (equal(t_20894, ({ 0.0; undefined; }))) {
{
if (less(get(list5_20891, NM(177), SITE(21042)), Value(60.0), 1)) {
(void)({ const Value t32537 = list5_20891; invoke(t32537, NM(178), SITE(21043), nullptr, uint32_t(0)); });
}
(void)({ const Value t32538 = list5_20891; ({ const Value t32539[] = {get(q2_20892, NM(110), SITE(21044)), add(time_18588->v, Value((6.0 * num(({ const Value t32540[] = {get(q2_20892, NM(110), SITE(21045)), Value((num(time_18588->v) * 10.0))}; call(G.hash_226, undefined, t32540, uint32_t(2)); })))))}; invoke(t32538, NM(179), SITE(21046), t32539, uint32_t(2)); }); });
}
} else {
if (less(time_18588->v, t_20894, 1)) {
{
(void)({ const Value t32541 = list5_20891; ({ const Value t32542[] = {get(q2_20892, NM(110), SITE(21047)), ({ Value t32544 = add(time_18588->v, Value(3.0)); add(t32544, Value((14.0 * num(({ const Value t32543[] = {get(q2_20892, NM(110), SITE(21048)), Value((num(time_18588->v) * 10.0))}; call(G.hash_226, undefined, t32543, uint32_t(2)); }))))); })}; invoke(t32541, NM(179), SITE(21049), t32542, uint32_t(2)); }); });
if (less(lengthOf(get(land_18591->v, NM(1336), SITE(21050)), SITE(21051)), Value(12.0), 0)) {
(void)({ const Value t32545 = get(land_18591->v, NM(1336), SITE(21052)); ({ const Value t32546[] = {made(SHAPE(346), {what_20893, get(q2_20892, NM(108), SITE(21053)), ({ const Value t32547[] = {Value(((num(get(q2_20892, NM(77), SITE(21054))) - num(s2_18596->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t32547, uint32_t(3)); })})}; invoke(t32545, NM(2), SITE(21055), t32546, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_18725 = (truthy(({ const Value t32558 = inTunnel_18689->v; truthy(t32558) ? t32558 : get(get(world_18575, NM(78), SITE(21063)), NM(848), SITE(21064)); })) ? Value(array()) : ({ const Value t32556 = ({ const Value t32550 = ({ const Value t32548 = get(land_18591->v, NM(334), SITE(21056)); ({ const Value t32549[] = {Value((num(X02_18707->v) - 200.0)), add(X12_18708->v, Value(200.0))}; invoke(t32548, NM(74), SITE(21057), t32549, uint32_t(2)); }); }); ({ const Value t32551[] = {({ const Value t32554 = ({ const Value t32552 = get(land_18591->v, NM(334), SITE(21058)); ({ const Value t32553[] = {Value((num(s2_18596->v) - 14000.0)), add(s2_18596->v, Value(14000.0))}; invoke(t32552, NM(74), SITE(21059), t32553, uint32_t(2)); }); }); ({ const Value t32555[] = {Value(function(w2270, "", 1, {}, 2))}; invoke(t32554, NM(52), SITE(21060), t32555, uint32_t(1)); }); })}; invoke(t32550, NM(386), SITE(21061), t32551, uint32_t(1)); }); }); ({ const Value t32557[] = {Value(function(w2271, "", 3, {Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), box10_18574, Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(right_18608), 0)}, 2))}; invoke(t32556, NM(52), SITE(21062), t32557, uint32_t(1)); }); }));
(void)({ const double t32559 = 0.0; set(get(land_18591->v, NM(329), SITE(21065)), NM(54), Value(t32559), SITE(21066)); t32559; });
Value held5_18726 = ({ const Value t32563 = ({ const bool t32560 = !truthy(inTunnel_18689->v); !t32560 ? Value(t32560) : water5_18688->v; }); !truthy(t32563) ? t32563 : ({ const Value t32561 = listed({ra_18625->v, rb_18626->v}); ({ const Value t32562[] = {Value(function(w2272, "", 1, {Value(reinterpret_cast<uint64_t>(RG_18587), 0)}, 2))}; invoke(t32561, NM(355), SITE(21067), t32562, uint32_t(1)); }); }); });
Value small11_18727 = ({ const Value t32564 = (truthy(inTunnel_18689->v) ? Value(array()) : f2082(s2_18596, world_18575, RG_18587, land_18591, motor_18703, PX_18609, box10_18574, f3_18594, dz_18586, right_18608, clearOf_18722, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619, rested_18771, carX_18604, near13_18715, cuts2_18723, rill_18653, seaNow_18697)); set(land_18591->v, NM(1133), t32564, SITE(21068)); t32564; }); Value air_18728 = ({ const Value t32565 = get(land_18591->v, NM(490), SITE(21069)); ({ const Value t32566[] = {made(SHAPE(358), {s2_18596->v, vel_18582->v, time_18588->v, get(L3_18630->v, NM(203), SITE(21070)), get(here3_18601->v, NM(103), SITE(21071)), get(here3_18601->v, NM(273), SITE(21072)), H0_18603->v, Value(((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21073)))) / num(f3_18594->v))), Value(((num(right_18608->v) - num(carX_18604->v)) / num(f3_18594->v))), Value((1.0 - num(bare6_18621->v))), autumn2_18620->v})}; invoke(t32565, NM(397), SITE(21074), t32566, uint32_t(1)); }); }); Value things20_18729 = (truthy(({ const Value t32585 = inTunnel_18689->v; truthy(t32585) ? t32585 : Value(rowsOnly_18690); })) ? Value(array()) : ({ const Value t32583 = ({ const Value t32573 = ({ const Value t32571 = ({ const Value t32569 = ({ const Value t32567 = world_18575; ({ const Value t32568[] = {Value((num(s2_18596->v) - 9000.0)), add(s2_18596->v, Value(16000.0)), TX(172)}; invoke(t32567, NM(74), SITE(21075), t32568, uint32_t(3)); }); }); ({ const Value t32570[] = {Value(function(w2273, "", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0)}, 2))}; invoke(t32569, NM(16), SITE(21076), t32570, uint32_t(1)); }); }); ({ const Value t32572[] = {Value(function(w2274, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0)}, 2))}; invoke(t32571, NM(52), SITE(21077), t32572, uint32_t(1)); }); }); ({ const Value t32574[] = {({ const Value t32575 = small11_18727; ({ const Value t32576[] = {Value(function(w2275, "", 1, {}, 2))}; invoke(t32575, NM(52), SITE(21078), t32576, uint32_t(1)); }); }), ({ const Value t32577 = air_18728; ({ const Value t32578[] = {made(SHAPE(359), {c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, PX_18609->v, PY_18610->v, f3_18594->v, dz_18586->v, time_18588->v, here3_18601->v, line8_18668->v})}; invoke(t32577, NM(1360), SITE(21079), t32578, uint32_t(1)); }); }), (truthy(WX_18631->v) ? ({ const Value t32579 = WX_18631->v; ({ const Value t32580[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t32579, NM(1361), SITE(21080), t32580, uint32_t(1)); }); }) : Value(array())), ({ const Value t32581 = lakes2_18725; ({ const Value t32582[] = {Value(function(w2276, "", 1, {st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))}; invoke(t32581, NM(16), SITE(21081), t32582, uint32_t(1)); }); }), (truthy(held5_18726) ? listed({made(SHAPE(360), {Value(1490.0), Value(function(w2278, "draw", 0, {rill_18653, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))})}) : Value(array()))}; invoke(t32573, NM(386), SITE(21082), t32574, uint32_t(5)); }); }); ({ const Value t32584[] = {Value(function(w2279, "", 2, {}, 2))}; invoke(t32583, NM(67), SITE(21083), t32584, uint32_t(1)); }); }));
double nx_18730 = 0.0;
Y_18731->v = ({ const Value t32587 = G.drawRoad_6189; Value t32586 = get(t32587, NM(8), SITE(21084)); if (!truthy(t32586)) { t32586 = ({ const Value t32588[] = {Value(600.0)}; construct(global(NM(510), SITE(21086)), t32588, uint32_t(1)); }); set(t32587, NM(8), t32586, SITE(21085)); } t32586; }); B12_18732->v = ({ const Value t32590 = G.drawRoad_6189; Value t32589 = get(t32590, NM(96), SITE(21087)); if (!truthy(t32589)) { t32589 = ({ const Value t32591[] = {Value(600.0)}; construct(global(NM(510), SITE(21089)), t32591, uint32_t(1)); }); set(t32590, NM(96), t32589, SITE(21088)); } t32589; });
Value J4_18733 = ({ const Value t32593 = G.drawRoad_6189; Value t32592 = get(t32593, NM(356), SITE(21090)); if (!truthy(t32592)) { t32592 = ({ const Value t32594[] = {Value(600.0)}; construct(global(NM(1137), SITE(21092)), t32594, uint32_t(1)); }); set(t32593, NM(356), t32592, SITE(21091)); } t32592; }); Value FAR14_18734 = ({ const Value t32596 = G.drawRoad_6189; Value t32595 = get(t32596, NM(337), SITE(21093)); if (!truthy(t32595)) { t32595 = ({ const Value t32597[] = {Value(600.0)}; construct(global(NM(510), SITE(21095)), t32597, uint32_t(1)); }); set(t32596, NM(337), t32595, SITE(21094)); } t32595; }); Value RIM3_18735 = ({ const Value t32599 = G.drawRoad_6189; Value t32598 = get(t32599, NM(206), SITE(21096)); if (!truthy(t32598)) { t32598 = ({ const Value t32600[] = {Value(600.0)}; construct(global(NM(510), SITE(21098)), t32600, uint32_t(1)); }); set(t32599, NM(206), t32598, SITE(21097)); } t32598; });


Value gone2_18738 = (truthy(get(get(world_18575, NM(78), SITE(21099)), NM(127), SITE(21100))) ? ({ const Value t32601[] = {f2221(TX(1766), RG_18587, ra_18625, rt_18627, rb_18626), Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t32601, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_18576, NM(1342), SITE(21101)))) {
{
Value r_20930 = ({ const Value t32602 = st4_18576; ({ const Value t32603[] = {({ Obj* t32604 = object(32); copyInto(t32604, f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); t32604->put(NM(78), land_18591->v); t32604->put(NM(1361), things20_18729); t32604->put(NM(1133), small11_18727); t32604->put(NM(1362), rested_18771); t32604->put(NM(1363), tunnels_18717->v); t32604->put(NM(452), bridges_18716); t32604->put(NM(1364), stations_18718->v); t32604->put(NM(936), Value(function(w2282, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), MATS_18659, line__18669, Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), st4_18576, Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(gone__18589), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))); t32604->put(NM(1365), Value(function(w2283, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18657), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), st4_18576, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(gone__18589), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 2))); t32604->put(NM(379), sign4_18810); t32604->put(NM(1366), Value(function(w2284, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_18808), 0), laneTxt_18809, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))); t32604->put(NM(219), trees3_18762); t32604->put(NM(1367), fronts14_18760); t32604->put(NM(881), posts3_18806); t32604->put(NM(1368), G.SLOT_1735); t32604->put(NM(623), G.Z3_1696); t32604->put(NM(1369), land_18591->v); t32604->put(NM(1370), CASTS_18634->v); t32604->put(NM(171), L3_18630->v); t32604->put(NM(284), tone3_18672->v); t32604->put(NM(1371), need3_18638->v); t32604->put(NM(1372), Value(auto3_18639)); t32604->put(NM(1373), highK_18641->v); t32604->put(NM(1374), LEAFS2_18657->v); t32604->put(NM(1375), GOLDS_18658->v); t32604->put(NM(1347), hill2_18664); t32604->put(NM(339), rock3_18666->v); t32604->put(NM(1283), seaNow_18697->v); t32604->put(NM(1284), rill_18653); t32604->put(NM(889), snowy7_18661->v); t32604->put(NM(1376), Value(function(w2285, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0)}, 2))); Value{t32604}; })}; invoke(t32602, NM(1342), SITE(21102), t32603, uint32_t(1)); }); });
(void)f169();
(void)({ const Value t32605 = c2_18573->v; invoke(t32605, NM(38), SITE(21103), nullptr, uint32_t(0)); });
return r_20930;
}
}

if ((!truthy(inTunnel_18689->v) || rowsOnly_18690)) {
{ Box* n3_20940 = box(Value(0.0));
for (bool t32606 = false;; t32606 = true) { if (t32606) { n3_20940 = box(n3_20940->v); (n3_20940->v = Value((num(n3_20940->v) + 1.0)));
 } if (!({ Value t32607 = n3_20940->v; less(t32607, lengthOf(G.Z3_1696, SITE(21104)), 0); })) break;
{
Value z_20941 = ({ Value t32608 = G.Z3_1696; element(t32608, n3_20940->v); }); double dx_20942 = ((G.STEP7_1697 * num(z_20941)) / num(f3_18594->v));
if ((rowsOnly_18690 && less(z_20941, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t32609 = WX_18631->v; !truthy(t32609) ? t32609 : n3_20940->v; }))) {
(void)({ const Value t32610 = WX_18631->v; ({ const Value t32611[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), ({ Value t32612 = G.Z3_1696; element(t32612, (num(n3_20940->v) - 1.0)); }), z_20941}; invoke(t32610, NM(1377), SITE(21105), t32611, uint32_t(3)); }); });
}
(void)(SP_18674->v = Value(({ double t32613 = (G.STEP7_1697 * num(z_20941)); (t32613 / num(add(z_20941, dz_18586->v))); })));
double i0_20943 = (std::floor(((num(s2_18596->v) - ({ double t32614 = ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21106)))) / num(f3_18594->v)); (t32614 * num(add(z_20941, dz_18586->v))); })) / dx_20942)) - 1.0); double N8_20944 = (std::ceil((num(w_18578->v) / num(SP_18674->v))) + 4.0); Value col_20945 = (truthy(({ const Value t32620 = hill2_18664; !truthy(t32620) ? t32620 : ({ const Value t32619 = ({ const bool t32616 = less(z_20941, Value(3000.0), 1); t32616 ? Value(t32616) : ({ const Value t32615 = get(element(RG_18587->v, ra_18625->v), NM(1378), SITE(21107)); !truthy(t32615) ? t32615 : Value(less(z_20941, Value(800.0), 1)); }); }); truthy(t32619) ? t32619 : ({ const Value t32618 = ({ const Value t32617 = get(element(RG_18587->v, ra_18625->v), NM(1292), SITE(21108)); truthy(t32617) ? t32617 : get(element(RG_18587->v, rb_18626->v), NM(1292), SITE(21109)); }); !truthy(t32618) ? t32618 : Value(less(z_20941, Value(200.0), 1)); }); }); })) ? f2236(z_20941, hill2_18664, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601) : f2236(z_20941, undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601)); Value R3_20946 = ({ Value t32621 = get(land_18591->v, NM(611), SITE(21110)); element(t32621, n3_20940->v); });
double wet7_20947 = 0.0; bool seen2_20948 = false; bool capped_20949 = false;
if (truthy(({ const Value t32622[] = {get(world_18575, NM(78), SITE(21111)), z_20941}; call(G.isMassif_839, undefined, t32622, uint32_t(2)); }))) {
{
Value x03_20954 = f2216(Value((i0_20943 * dx_20942)), z_20941, carX_18604, s2_18596, f3_18594, dz_18586); Value r_20955 = ({ Value t32623 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f510(t32623, num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, Y_18731->v); });
while ((({ double t32624 = nx_18730; less(Value(t32624), lengthOf(things20_18729, SITE(21112)), 0); }) && less(get(element(things20_18729, nx_18730), NM(108), SITE(21113)), z_20941, 3))) {
(void)f1991(element(things20_18729, ({ const double t32625 = nx_18730; nx_18730 = (t32625 + 1.0); t32625; })), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, rests_18577, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, SOFT8_18633, LEAFS2_18657, WX_18631, note2_18677, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
(void)({ Value t32626 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32627 = n3_20940->v; Value t32628 = SP_18674->v; f511(t32626, num(t32627), z_20941, r_20955, i0_20943, N8_20944, x03_20954, num(t32628), Y_18731->v, add(bot_18607->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_18725, SITE(21114)))) {
{
Value o_20956 = ({ const Value t32630 = ({ const Value t32633 = land_18591->v; Value t32632 = get(t32633, NM(1379), SITE(21115)); if (!truthy(t32632)) { t32632 = Value(array()); set(t32633, NM(1379), t32632, SITE(21116)); } t32632; }); const Value t32631 = n3_20940->v; Value t32629 = element(t32630, t32631); if (!truthy(t32629)) { t32629 = made(SHAPE(361), {({ const Value t32634[] = {Value(600.0)}; construct(global(NM(510), SITE(21117)), t32634, uint32_t(1)); })}); put(t32630, t32631, t32629); } t32629; });
(void)({ const Value t32635 = z_20941; set(o_20956, NM(108), t32635, SITE(21118)); t32635; });
(void)({ const Value t32636 = x03_20954; set(o_20956, NM(222), t32636, SITE(21119)); t32636; });
(void)({ const Value t32637 = SP_18674->v; set(o_20956, NM(330), t32637, SITE(21120)); t32637; });
(void)({ const double t32638 = N8_20944; set(o_20956, NM(172), Value(t32638), SITE(21121)); t32638; });
(void)({ const double t32639 = i0_20943; set(o_20956, NM(331), Value(t32639), SITE(21122)); t32639; });
(void)({ const Value t32642 = f2236(z_20941, ({ const Value t32640 = L3_18630->v; ({ const Value t32641[] = {(less(z_20941, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t32640, NM(267), SITE(21123), t32641, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); set(o_20956, NM(173), t32642, SITE(21124)); t32642; });
(void)({ const double t32643 = 0.0; set(o_20956, NM(261), Value(t32643), SITE(21125)); t32643; });
(void)({ const Value t32644 = get(o_20956, NM(241), SITE(21126)); ({ const Value t32645[] = {({ const Value t32646 = Y_18731->v; ({ const Value t32647[] = {Value(0.0), Value(N8_20944)}; invoke(t32646, NM(286), SITE(21127), t32647, uint32_t(2)); }); })}; invoke(t32644, NM(179), SITE(21128), t32645, uint32_t(1)); }); });
(void)({ const Value t32648 = get(land_18591->v, NM(329), SITE(21129)); ({ const Value t32649[] = {o_20956}; invoke(t32648, NM(2), SITE(21130), t32649, uint32_t(1)); }); });
}
}
if (equal(n3_20940->v, Value(3.0))) {
{
(void)({ const Value t32650 = B12_18732->v; ({ const Value t32651[] = {add(bot_18607->v, Value(2.0)), Value(0.0), Value(N8_20944)}; invoke(t32650, NM(161), SITE(21131), t32651, uint32_t(3)); }); });
(void)f2020(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x03_20954, f3_18594, dz_18586, world_18575, B12_18732, Y_18731, land_18591, PY_18610, water5_18688, seaAt_18685, rill_18653, win3_18652, airy2_18670, PX_18609, keep4_18683, c2_18573, tone3_18672, L3_18630, white2_18624, line8_18668, yh_18606, H0_18603, st4_18576, here3_18601, carX_18604, s2_18596, STILL_18681, still__18682, box10_18574, ground5_18665, RG_18587, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
}
continue;
}
}
double under12_20950 = (truthy(rill_18653) ? (1.0 - num(({ const Value t32652[] = {Value((num(({ const Value t32653 = world_18575; ({ const Value t32654[] = {s2_18596->v}; invoke(t32653, NM(40), SITE(21132), t32654, uint32_t(1)); }); })) - num(rill_18653))), Value(0.0), Value(2.5)}; call(G.ease_225, undefined, t32652, uint32_t(3)); }))) : 0.0);
{ double i_20957 = 0.0;
for (; (i_20957 < N8_20944); (i_20957 = (i_20957 + 1.0))) {
{
Value q2_20958 = ({ const Value t32656 = land_18591->v; ({ const Value t32657[] = {n3_20940->v, f3_18594->v, Value((i0_20943 + i_20957))}; invoke(t32656, NM(1380), SITE(21133), t32657, uint32_t(3)); }); }); Value H6_20959 = element(get(R3_20946, NM(182), SITE(21134)), q2_20958);
(void)({ double t32659 = i_20957; ({ const double t32658 = f2217(H6_20959, z_20941, yh_18606, H0_18603, f3_18594, dz_18586); put(Y_18731->v, Value(t32659), Value(t32658)); t32658; }); });
(void)({ double t32661 = i_20957; ({ const Value t32660 = add(bot_18607->v, Value(2.0)); put(B12_18732->v, Value(t32661), t32660); t32660; }); });
if (truthy(({ const Value t32664 = ({ const Value t32663 = ({ const Value t32662 = water5_18688->v; !truthy(t32662) ? t32662 : Value(less(z_20941, Value(200.0), 1)); }); !truthy(t32663) ? t32663 : lengthOf(get(coasts_18686->v, NM(183), SITE(21135)), SITE(21136)); }); !truthy(t32664) ? t32664 : Value(!f2254(Value(((i0_20943 + i_20957) * dx_20942)), land_18591, world_18575, RG_18587)); }))) {
{
double o_20960 = ((i0_20943 + i_20957) * dx_20942); Value e_20961 = f2255(o_20960, s2_18596, coasts_18686);
if (!equal(e_20961, null)) {
(void)({ double t32671 = i_20957; ({ const double t32670 = ({ Value t32669 = element(Y_18731->v, i_20957); Jmax(num(t32669), ({ Value t32668 = add(bot_18607->v, Value(2.0)); Jmin(num(t32668), ({ Value t32667 = ({ const Value t32665 = rill_18653; truthy(t32665) ? t32665 : Value(0.0); }); f2217(t32667, Value(({ double t32666 = (num(z_20941) * (num(e_20961) - num(s2_18596->v))); (t32666 / (o_20960 - num(s2_18596->v))); })), yh_18606, H0_18603, f3_18594, dz_18586); })); })); }); put(B12_18732->v, Value(t32671), Value(t32670)); t32670; }); });
}
}
}
if (truthy(({ const Value t32674 = ({ const Value t32672 = water5_18688->v; !truthy(t32672) ? t32672 : Value(less(z_20941, Value(100.0), 1)); }); !truthy(t32674) ? t32674 : ({ const bool t32673 = (less(z_20941, Value(200.0), 1) && f2254(Value(((i0_20943 + i_20957) * dx_20942)), land_18591, world_18575, RG_18587)); t32673 ? Value(t32673) : element(get(R3_20946, NM(459), SITE(21137)), q2_20958); }); }))) {
{
(void)({ double t32678 = i_20957; ({ const double t32677 = ({ Value t32676 = add(bot_18607->v, Value(2.0)); Jmin(num(t32676), ({ double t32675 = f2217((truthy(rill_18653) ? add(rill_18653, (truthy(WX_18631->v) ? get(WX_18631->v, NM(380), SITE(21138)) : Value(0.0))) : Value(0.0)), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); Jmax(t32675, num(element(Y_18731->v, i_20957))); })); }); put(B12_18732->v, Value(t32678), Value(t32677)); t32677; }); });
(wet7_20947 = (wet7_20947 + 1.0));
}
}
if (truthy(element(get(R3_20946, NM(459), SITE(21139)), q2_20958))) {
{
(void)({ double t32681 = i_20957; ({ const double t32680 = ({ Value t32679 = add(bot_18607->v, Value(2.0)); Jmin(num(t32679), f2217((less(element(get(R3_20946, NM(459), SITE(21141)), q2_20958), Value(1.0), 1) ? add(rill_18653, (truthy(WX_18631->v) ? get(WX_18631->v, NM(380), SITE(21140)) : Value(0.0))) : Value(0.0)), z_20941, yh_18606, H0_18603, f3_18594, dz_18586)); }); put(B12_18732->v, Value(t32681), Value(t32680)); t32680; }); });
Value own9_20962 = element(Y_18731->v, i_20957);
if (({ Value t32682 = element(Y_18731->v, i_20957); less(t32682, element(B12_18732->v, i_20957), 1); })) {
(void)({ double t32684 = i_20957; ({ const Value t32683 = element(B12_18732->v, i_20957); put(Y_18731->v, Value(t32684), t32683); t32683; }); });
}
if (((under12_20950 > 0.0) && less(element(get(R3_20946, NM(459), SITE(21142)), q2_20958), Value(1.0), 1))) {
{
(void)({ double t32687 = i_20957; ({ const Value t32686 = ({ const Value t32685[] = {element(Y_18731->v, i_20957), own9_20962, Value(under12_20950)}; call(G.mix3_223, undefined, t32685, uint32_t(3)); }); put(Y_18731->v, Value(t32687), t32686); t32686; }); });
(void)({ double t32690 = i_20957; ({ const Value t32689 = ({ const Value t32688[] = {element(B12_18732->v, i_20957), add(bot_18607->v, Value(2.0)), Value(under12_20950)}; call(G.mix3_223, undefined, t32688, uint32_t(3)); }); put(B12_18732->v, Value(t32690), t32689); t32689; }); });
}
}
(wet7_20947 = (wet7_20947 + 1.0));
}
}
if (less(element(Y_18731->v, i_20957), bot_18607->v, 0)) {
(void)(seen2_20948 = true);
}
if (less(H6_20959, Value(cap4_18623), 1)) {
(void)(capped_20949 = true);
}
}
} }
(void)({ const Value t32691 = J4_18733; ({ const Value t32692[] = {Value(0.0), Value(0.0), Value(N8_20944)}; invoke(t32691, NM(161), SITE(21143), t32692, uint32_t(3)); }); });
(void)({ const Value t32693 = RIM3_18735; ({ const Value t32694[] = {Value(1000.0), Value(0.0), Value(N8_20944)}; invoke(t32693, NM(161), SITE(21144), t32694, uint32_t(3)); }); });
double close3_20951 = wet7_20947;
if ((!truthy(close3_20951) && less(z_20941, Value(8000.0), 0))) {
{
{ double q2_20963 = 3.0;
for (; ((q2_20963 <= 66.0) && !truthy(close3_20951)); (void)(q2_20963 = (q2_20963 + 7.0))) {
if (truthy(({ const Value t32702 = ({ Value t32698 = get(R3_20946, NM(459), SITE(21145)); element(t32698, ({ const Value t32696 = land_18591->v; ({ const Value t32697[] = {n3_20940->v, f3_18594->v, Value((i0_20943 - q2_20963))}; invoke(t32696, NM(1380), SITE(21146), t32697, uint32_t(3)); }); })); }); truthy(t32702) ? t32702 : ({ Value t32701 = get(R3_20946, NM(459), SITE(21147)); element(t32701, ({ const Value t32699 = land_18591->v; ({ const Value t32700[] = {n3_20940->v, f3_18594->v, Value(((i0_20943 + N8_20944) + q2_20963))}; invoke(t32699, NM(1380), SITE(21148), t32700, uint32_t(3)); }); })); }); }))) {
(void)(close3_20951 = 1.0);
}
} }
}
}
if (truthy(close3_20951)) {
{
Value lv_20964 = ({ const Value t32703 = rill_18653; truthy(t32703) ? t32703 : Value(0.0); }); double wl_20965 = f2217(lv_20964, z_20941, yh_18606, H0_18603, f3_18594, dz_18586); Value open11_20966 = Value(function(w2288, "open11", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943), R3_20946, lv_20964}, 2));
(void)f2281(open11_20966, N8_20944, undefined, undefined, FAR14_18734);
{ double i_20969 = 0.0;
for (; (i_20969 < N8_20944); (i_20969 = (i_20969 + 1.0))) {
{
double hi_20970 = (wl_20965 - num(element(Y_18731->v, i_20969)));
if (((hi_20970 < 2.5) || less(element(FAR14_18734, i_20969), Value(1.0), 0))) {
continue;
}
double u_20971 = ({ double t32708 = ({ Value t32705 = element(FAR14_18734, i_20969); (num(t32705) * num(SP_18674->v)); }); (t32708 / ({ double t32707 = (58.0 * num(SP_18674->v)); Jmin(t32707, ((hi_20970 * (1.3 + (0.5 * num(({ const Value t32706[] = {get(world_18575, NM(106), SITE(21149)), add(Value(1713.0), n3_20940->v), Value(((i0_20943 + i_20969) / 9.0))}; call(G.noise_227, undefined, t32706, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_20971 < 1.0)) {
(void)({ const double t32709 = (wl_20965 - (hi_20970 * std::sqrt((1.0 - ((1.0 - u_20971) * (1.0 - u_20971)))))); put(Y_18731->v, Value(i_20969), Value(t32709)); t32709; });
}
}
} }
}
}
if (truthy(({ const double t32711 = close3_20951; !truthy(t32711) ? Value(t32711) : Value(less(z_20941, Value((truthy(({ const Value t32710 = water5_18688->v; !truthy(t32710) ? t32710 : Value(!truthy(rill_18653)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_20972 = f2217(({ const Value t32712 = rill_18653; truthy(t32712) ? t32712 : Value(0.0); }), z_20941, yh_18606, H0_18603, f3_18594, dz_18586);
(void)f2281(Value(function(w2289, "", 1, {R3_20946, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943)}, 2)), N8_20944, undefined, undefined, FAR14_18734);
{ double i_20974 = 0.0;
for (; (i_20974 < N8_20944); (i_20974 = (i_20974 + 1.0))) {
if ((less(element(FAR14_18734, i_20974), Value(0.0), 1) && less(element(FAR14_18734, i_20974), Value(100000000.0), 0))) {
(void)({ double t32724 = i_20974; ({ const double t32723 = ({ Value t32722 = element(Y_18731->v, i_20974); Jmax(num(t32722), ({ Value t32721 = element(B12_18732->v, i_20974); Jmin(num(t32721), ({ double t32720 = (sea0_20972 + ({ double t32717 = ({ double t32715 = ({ Value t32714 = element(FAR14_18734, i_20974); (num(t32714) * num(SP_18674->v)); }); (t32715 * (less(z_20941, Value(80.0), 0) ? 1.2 : (less(z_20941, Value(120.0), 0) ? 0.5 : 0.13))); }); (t32717 * (1.0 + (0.4 * num(({ const Value t32716[] = {get(world_18575, NM(106), SITE(21150)), add(Value(1711.0), n3_20940->v), Value(((i0_20943 + i_20974) / 5.0))}; call(G.noise_227, undefined, t32716, uint32_t(3)); }))))); })); (t32720 + ({ double t32719 = (num(bot_18607->v) - sea0_20972); (t32719 * Jmax(under12_20950, num(({ const Value t32718[] = {element(FAR14_18734, i_20974), Value(40.0), Value(62.0)}; call(G.ease_225, undefined, t32718, uint32_t(3)); })))); })); })); })); }); put(B12_18732->v, Value(t32724), Value(t32723)); t32723; }); });
}
} }
}
}
if (truthy(({ const Value t32727 = ({ const Value t32726 = ({ const Value t32725 = water5_18688->v; !truthy(t32725) ? t32725 : Value(!truthy(rill_18653)); }); !truthy(t32726) ? t32726 : Value(less(z_20941, Value(200.0), 1)); }); !truthy(t32727) ? t32727 : Value(close3_20951); }))) {
{
Value z2_20975 = ({ Value t32728 = G.Z3_1696; element(t32728, add(n3_20940->v, Value(1.0))); }); Value R22_20976 = ({ Value t32729 = get(land_18591->v, NM(611), SITE(21151)); element(t32729, add(n3_20940->v, Value(1.0))); }); double X2_20977 = ((G.STEP7_1697 * num(z2_20975)) / num(f3_18594->v)); double foot8_20978 = f2217(Value(0.0), z2_20975, yh_18606, H0_18603, f3_18594, dz_18586);
double e2_20979 = ((1000.0 / ({ Value t32730 = f2216(Value(1000.0), z2_20975, carX_18604, s2_18596, f3_18594, dz_18586); (num(t32730) - num(f2216(Value(0.0), z2_20975, carX_18604, s2_18596, f3_18594, dz_18586))); })) / X2_20977); double u2_20980 = (({ Value t32731 = f2216(Value((i0_20943 * dx_20942)), z_20941, carX_18604, s2_18596, f3_18594, dz_18586); (num(t32731) - num(f2216(Value(0.0), z2_20975, carX_18604, s2_18596, f3_18594, dz_18586))); }) * e2_20979); double q2_20981 = (num(SP_18674->v) * e2_20979); Value wetter_20984 = Value(function(w2292, "wetter", 1, {R3_20946, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943), R22_20976, Value(u2_20980), Value(q2_20981)}, 2));

(void)f2281(wetter_20984, N8_20944, FAR14_18734, Value(function(w2294, "", 2, {R22_20976, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(u2_20980), Value(q2_20981)}, 2)), FAR14_18734);
(void)f2280(wetter_20984, N8_20944, Value(function(w2295, "", 2, {R3_20946, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943), Value(u2_20980), Value(q2_20981)}, 2)), RIM3_18735);
{ double i_20997 = 0.0;
for (; (i_20997 < N8_20944); (i_20997 = (i_20997 + 1.0))) {
if ((!truthy(({ Value t32735 = get(R3_20946, NM(459), SITE(21152)); element(t32735, ({ const Value t32733 = land_18591->v; ({ const Value t32734[] = {n3_20940->v, f3_18594->v, Value((i0_20943 + i_20997))}; invoke(t32733, NM(1380), SITE(21153), t32734, uint32_t(3)); }); })); })) && less(element(FAR14_18734, i_20997), Value(0.0), 1))) {
{
Value own10_20998 = element(B12_18732->v, i_20997); double to_20999 = Jmin(foot8_20978, num(({ Value t32741 = add(own10_20998, Value(({ double t32738 = ({ Value t32736 = element(FAR14_18734, i_20997); (num(t32736) * num(SP_18674->v)); }); (t32738 * (0.2 + (0.08 * num(({ const Value t32737[] = {get(world_18575, NM(106), SITE(21154)), add(Value(1712.0), n3_20940->v), Value(((i0_20943 + i_20997) / 5.0))}; call(G.noise_227, undefined, t32737, uint32_t(3)); }))))); }))); add(t32741, Value(({ double t32740 = Jmax(0.0, (foot8_20978 - num(own10_20998))); (t32740 * num(({ const Value t32739[] = {element(FAR14_18734, i_20997), Value(40.0), Value(62.0)}; call(G.ease_225, undefined, t32739, uint32_t(3)); }))); }))); })));
if (less(Value(to_20999), add(own10_20998, Value((less(element(FAR14_18734, i_20997), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t32742 = to_20999; put(B12_18732->v, Value(i_20997), Value(t32742)); t32742; });
(void)({ const double t32743 = 1.0; put(J4_18733, Value(i_20997), Value(t32743)); t32743; });
}
}
}
}
} }
}
}
Value x02_20952 = f2216(Value((i0_20943 * dx_20942)), z_20941, carX_18604, s2_18596, f3_18594, dz_18586);
while ((({ double t32744 = nx_18730; less(Value(t32744), lengthOf(things20_18729, SITE(21155)), 0); }) && ({ Value t32747 = get(element(things20_18729, nx_18730), NM(108), SITE(21156)); less(t32747, (truthy(({ const bool t32746 = equal(z_20941, Value(53.0)); !t32746 ? Value(t32746) : ({ const Value t32745 = get(element(RG_18587->v, ra_18625->v), NM(99), SITE(21157)); truthy(t32745) ? t32745 : get(element(RG_18587->v, rb_18626->v), NM(99), SITE(21158)); }); })) ? Value(60.5) : z_20941), 3); }))) {
(void)f1991(element(things20_18729, ({ const double t32748 = nx_18730; nx_18730 = (t32748 + 1.0); t32748; })), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, rests_18577, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, SOFT8_18633, LEAFS2_18657, WX_18631, note2_18677, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
if (truthy(({ const Value t32750 = ({ const Value t32749 = lengthOf(lakes2_18725, SITE(21159)); truthy(t32749) ? t32749 : held5_18726; }); !truthy(t32750) ? t32750 : Value(less(z_20941, Value(160.0), 1)); }))) {
{
Value o_21000 = ({ const Value t32752 = ({ const Value t32755 = land_18591->v; Value t32754 = get(t32755, NM(1379), SITE(21160)); if (!truthy(t32754)) { t32754 = Value(array()); set(t32755, NM(1379), t32754, SITE(21161)); } t32754; }); const Value t32753 = n3_20940->v; Value t32751 = element(t32752, t32753); if (!truthy(t32751)) { t32751 = made(SHAPE(361), {({ const Value t32756[] = {Value(600.0)}; construct(global(NM(510), SITE(21162)), t32756, uint32_t(1)); })}); put(t32752, t32753, t32751); } t32751; });
(void)({ const Value t32757 = z_20941; set(o_21000, NM(108), t32757, SITE(21163)); t32757; });
(void)({ const Value t32758 = x02_20952; set(o_21000, NM(222), t32758, SITE(21164)); t32758; });
(void)({ const Value t32759 = SP_18674->v; set(o_21000, NM(330), t32759, SITE(21165)); t32759; });
(void)({ const double t32760 = N8_20944; set(o_21000, NM(172), Value(t32760), SITE(21166)); t32760; });
(void)({ const double t32761 = i0_20943; set(o_21000, NM(331), Value(t32761), SITE(21167)); t32761; });
(void)({ const Value t32762 = f2236(z_20941, ground5_18665->v, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); set(o_21000, NM(173), t32762, SITE(21168)); t32762; });
(void)({ const double t32767 = (less(z_20941, Value(1900.0), 0) ? (9.0 * num(({ const Value t32763[] = {Value(((num(({ const Value t32764[] = {({ const Value t32765 = get(element(RG_18587->v, ra_18625->v), NM(219), SITE(21169)); truthy(t32765) ? t32765 : Value(0.0); }), ({ const Value t32766 = get(element(RG_18587->v, rb_18626->v), NM(219), SITE(21170)); truthy(t32766) ? t32766 : Value(0.0); }), rt_18627->v}; call(G.mix3_223, undefined, t32764, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_222, undefined, t32763, uint32_t(1)); }))) : 0.0); set(o_21000, NM(261), Value(t32767), SITE(21171)); t32767; });
(void)({ const Value t32768 = get(o_21000, NM(241), SITE(21172)); ({ const Value t32769[] = {({ const Value t32770 = Y_18731->v; ({ const Value t32771[] = {Value(0.0), Value(N8_20944)}; invoke(t32770, NM(286), SITE(21173), t32771, uint32_t(2)); }); })}; invoke(t32768, NM(179), SITE(21174), t32769, uint32_t(1)); }); });
(void)({ const Value t32772 = get(land_18591->v, NM(329), SITE(21175)); ({ const Value t32773[] = {o_21000}; invoke(t32772, NM(2), SITE(21176), t32773, uint32_t(1)); }); });
}
}
if (!seen2_20948) {
{
double low9_21001 = 1000000000.0;
{ double i_21002 = 0.0;
for (; (i_21002 < N8_20944); (i_21002 = (i_21002 + 1.0))) {
(void)(low9_21001 = ({ double t32775 = low9_21001; Jmin(t32775, num(element(Y_18731->v, i_21002))); }));
} }
if ((less(z_20941, Value(900.0), 2) && !rowsOnly_18690)) {
{
bool tall2_21003 = less(Value(({ double t32777 = low9_21001; (t32777 - ({ double t32776 = (34.0 * num(f3_18594->v)); (t32776 / num(add(z_20941, dz_18586->v))); })); })), bot_18607->v, 0);
if ((tall2_21003 && less(n3_20940->v, Value(8.0), 0))) {
(void)f2020(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, f3_18594, dz_18586, world_18575, B12_18732, Y_18731, land_18591, PY_18610, water5_18688, seaAt_18685, rill_18653, win3_18652, airy2_18670, PX_18609, keep4_18683, c2_18573, tone3_18672, L3_18630, white2_18624, line8_18668, yh_18606, H0_18603, st4_18576, here3_18601, carX_18604, s2_18596, STILL_18681, still__18682, box10_18574, ground5_18665, RG_18587, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
(void)f2286(num(n3_20940->v), z_20941, x02_20952, N8_20944, Value(!tall2_21003), c2_18573, Y_18731, SP_18674, bot_18607, ROW6_18635, st4_18576, trees3_18762, RG_18587, ra_18625, rb_18626, world_18575, fronts14_18760, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, blocked_18721, PX_18609, PY_18610, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, snow2_18622, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, FARS2_18702, motor_18703, across2_18743, dry6_18663, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
}
continue;
}
}
if ((less(z_20941, Value(1500.0), 1) && less(gone2_18738, Value(0.0), 1))) {
{
if (less(gone2_18738, Value(0.99), 1)) {
continue;
}
(void)({ Value t32779 = c2_18573->v; ({ const double t32778 = (1.0 - num(gone2_18738)); set(t32779, NM(45), Value(t32778), SITE(21177)); t32778; }); });
}
}
(void)({ const Value t32780 = c2_18573->v; invoke(t32780, NM(159), SITE(21178), nullptr, uint32_t(0)); });
(void)({ const Value t32781 = c2_18573->v; ({ const Value t32782[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32781, NM(166), SITE(21179), t32782, uint32_t(2)); }); });
{ double i_21004 = 1.0;
for (; (i_21004 < N8_20944); (i_21004 = (i_21004 + 1.0))) {
(void)({ const Value t32784 = c2_18573->v; ({ const Value t32785[] = {add(x02_20952, Value(({ double t32786 = i_21004; (t32786 * num(SP_18674->v)); }))), element(Y_18731->v, i_21004)}; invoke(t32784, NM(165), SITE(21180), t32785, uint32_t(2)); }); });
} }
if (truthy(close3_20951)) {
{ double i_21005 = (N8_20944 - 1.0);
for (; (i_21005 >= 0.0); (i_21005 = (i_21005 - 1.0))) {
(void)({ const Value t32788 = c2_18573->v; ({ const Value t32789[] = {add(x02_20952, Value(({ double t32790 = i_21005; (t32790 * num(SP_18674->v)); }))), element(B12_18732->v, i_21005)}; invoke(t32788, NM(165), SITE(21181), t32789, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t32791 = c2_18573->v; ({ const Value t32792[] = {add(x02_20952, Value((N8_20944 * num(SP_18674->v)))), add(bot_18607->v, Value(2.0))}; invoke(t32791, NM(165), SITE(21182), t32792, uint32_t(2)); }); });
(void)({ const Value t32793 = c2_18573->v; ({ const Value t32794[] = {x02_20952, add(bot_18607->v, Value(2.0))}; invoke(t32793, NM(165), SITE(21183), t32794, uint32_t(2)); }); });
}
}
(void)({ const Value t32795 = c2_18573->v; invoke(t32795, NM(164), SITE(21184), nullptr, uint32_t(0)); });
(void)({ Value t32801 = c2_18573->v; ({ const Value t32800 = ((less(z_20941, Value(400.0), 1) && (f2235(z_20941, airy2_18670, L3_18630, st4_18576, here3_18601) > 0.04)) ? f1994(z_20941, undefined, undefined, undefined, ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601) : (less(get(L3_18630->v, NM(619), SITE(21186)), Value(0.002), 1) ? f1994(z_20941, (truthy(({ const Value t32798 = hill2_18664; !truthy(t32798) ? t32798 : ({ const bool t32797 = less(z_20941, Value(3000.0), 1); t32797 ? Value(t32797) : ({ const Value t32796 = get(element(RG_18587->v, ra_18625->v), NM(1378), SITE(21185)); !truthy(t32796) ? t32796 : Value(less(z_20941, Value(800.0), 1)); }); }); })) ? hill2_18664 : ground5_18665->v), Value(true), undefined, ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601) : ({ const Value t32799[] = {col_20945}; call(G.css2_1628, undefined, t32799, uint32_t(1)); }))); set(t32801, NM(25), t32800, SITE(21187)); t32800; }); });
(void)({ const Value t32802 = c2_18573->v; invoke(t32802, NM(161), SITE(21188), nullptr, uint32_t(0)); });
if ((capped_20949 && less(z_20941, Value(700.0), 1))) {
{
(void)({ const Value t32803 = c2_18573->v; invoke(t32803, NM(159), SITE(21189), nullptr, uint32_t(0)); });
(void)({ const Value t32804 = c2_18573->v; ({ const Value t32805[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32804, NM(166), SITE(21190), t32805, uint32_t(2)); }); });
{ double i_21006 = 1.0;
for (; (i_21006 < N8_20944); (i_21006 = (i_21006 + 1.0))) {
(void)({ const Value t32807 = c2_18573->v; ({ const Value t32808[] = {add(x02_20952, Value(({ double t32809 = i_21006; (t32809 * num(SP_18674->v)); }))), element(Y_18731->v, i_21006)}; invoke(t32807, NM(165), SITE(21191), t32808, uint32_t(2)); }); });
} }
{ double i_21007 = (N8_20944 - 1.0);
for (; (i_21007 >= 0.0); (i_21007 = (i_21007 - 1.0))) {
{
double j_21008 = (i0_20943 + i_21007); double ln_21009 = ({ double t32814 = f2217(Value((cap4_18623 + ({ double t32812 = (60.0 + ((12.0 * num(add(z_20941, dz_18586->v))) / num(f3_18594->v))); (t32812 * num(({ const Value t32811[] = {get(world_18575, NM(106), SITE(21192)), add(Value(730.0), n3_20940->v), Value((j_21008 / 9.0))}; call(G.noise_227, undefined, t32811, uint32_t(3)); }))); }))), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); (t32814 + ((13.0 * (num(({ const Value t32813[] = {get(world_18575, NM(106), SITE(21193)), Value(731.0), Value(j_21008), n3_20940->v}; call(G.hash_226, undefined, t32813, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_21008) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t32815 = c2_18573->v; ({ const Value t32816[] = {add(x02_20952, Value(({ double t32817 = i_21007; (t32817 * num(SP_18674->v)); }))), Value(({ Value t32818 = element(Y_18731->v, i_21007); Jmax(num(t32818), Jmin(ln_21009, num(element(B12_18732->v, i_21007)))); }))}; invoke(t32815, NM(165), SITE(21194), t32816, uint32_t(2)); }); });
}
} }
(void)({ Value t32824 = c2_18573->v; ({ const Value t32823 = ({ const Value t32819[] = {({ const Value t32820[] = {col_20945, ({ const Value t32821[] = {get(L3_18630->v, NM(48), SITE(21195)), G.WHITE8_1702, Value((0.25 + (0.5 * num(get(L3_18630->v, NM(263), SITE(21196))))))}; call(G.mixc2_1629, undefined, t32821, uint32_t(3)); }), Value(({ double t32822 = (0.26 + (0.34 * num(get(L3_18630->v, NM(263), SITE(21197))))); (t32822 * (1.0 - (f2234(z_20941, st4_18576, here3_18601) * 0.7))); }))}; call(G.mixc2_1629, undefined, t32820, uint32_t(3)); })}; call(G.css2_1628, undefined, t32819, uint32_t(1)); }); set(t32824, NM(25), t32823, SITE(21198)); t32823; }); });
(void)({ const Value t32825 = c2_18573->v; invoke(t32825, NM(161), SITE(21199), nullptr, uint32_t(0)); });
}
}
{
Value F_2_21010 = ({ const Value t32826 = get(element(RG_18587->v, ra_18625->v), NM(655), SITE(21200)); truthy(t32826) ? t32826 : get(element(RG_18587->v, rb_18626->v), NM(655), SITE(21201)); });
if (truthy(({ const Value t32827 = F_2_21010; !truthy(t32827) ? t32827 : Value(less(z_20941, Value(460.0), 1)); }))) {
(void)({ const Value t32828[] = {n3_20940->v, z_20941, Value(i0_20943), Value(N8_20944), x02_20952, (equal(Value(kindOf(element(F_2_21010, 2.0))), TX(111)) ? listed({element(F_2_21010, 0.0), element(F_2_21010, 1.0), f2228(element(F_2_21010, 2.0), doy_18619)}) : F_2_21010)}; call(forest_18750, undefined, t32828, uint32_t(6)); });
}
}
if (truthy(({ const Value t32830 = ({ const Value t32829 = get(element(RG_18587->v, ra_18625->v), NM(1381), SITE(21202)); truthy(t32829) ? t32829 : get(element(RG_18587->v, rb_18626->v), NM(1381), SITE(21203)); }); !truthy(t32830) ? t32830 : Value(less(z_20941, Value(700.0), 1)); }))) {
{
Value lim9_21011 = ({ const Value t32831 = get(element(RG_18587->v, ra_18625->v), NM(1381), SITE(21204)); truthy(t32831) ? t32831 : get(element(RG_18587->v, rb_18626->v), NM(1381), SITE(21205)); });
bool any2_21012 = false;
(void)({ const Value t32832 = c2_18573->v; invoke(t32832, NM(159), SITE(21206), nullptr, uint32_t(0)); });
(void)({ const Value t32833 = c2_18573->v; ({ const Value t32834[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32833, NM(166), SITE(21207), t32834, uint32_t(2)); }); });
{ double i_21013 = 1.0;
for (; (i_21013 < N8_20944); (i_21013 = (i_21013 + 1.0))) {
(void)({ const Value t32836 = c2_18573->v; ({ const Value t32837[] = {add(x02_20952, Value(({ double t32838 = i_21013; (t32838 * num(SP_18674->v)); }))), element(Y_18731->v, i_21013)}; invoke(t32836, NM(165), SITE(21208), t32837, uint32_t(2)); }); });
} }
{ double i_21014 = (N8_20944 - 1.0);
for (; (i_21014 >= 0.0); (i_21014 = (i_21014 - 1.0))) {
{
double j_21015 = (i0_20943 + i_21014); double y_21016 = f2217(({ Value t32842 = add(lim9_21011, Value((260.0 * num(({ const Value t32840[] = {get(world_18575, NM(106), SITE(21209)), add(Value(735.0), n3_20940->v), Value((j_21015 / 7.0))}; call(G.noise_227, undefined, t32840, uint32_t(3)); }))))); add(t32842, Value((60.0 * num(({ const Value t32841[] = {get(world_18575, NM(106), SITE(21210)), Value(736.0), Value(j_21015), n3_20940->v}; call(G.hash_226, undefined, t32841, uint32_t(4)); }))))); }), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); double e_21017 = ({ Value t32843 = element(Y_18731->v, i_21014); Jmax(num(t32843), Jmin(y_21016, num(element(B12_18732->v, i_21014)))); });
if (less(Value(e_21017), add(element(Y_18731->v, i_21014), Value(1.0)), 1)) {
(void)(any2_21012 = true);
}
(void)({ const Value t32844 = c2_18573->v; ({ const Value t32845[] = {add(x02_20952, Value(({ double t32846 = i_21014; (t32846 * num(SP_18674->v)); }))), Value(e_21017)}; invoke(t32844, NM(165), SITE(21211), t32845, uint32_t(2)); }); });
}
} }
if (any2_21012) {
{
(void)({ Value t32851 = c2_18573->v; ({ const Value t32850 = ({ const Value t32847[] = {f2236(z_20941, ({ const Value t32848 = L3_18630->v; ({ const Value t32849[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t32848, NM(267), SITE(21212), t32849, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), Value(0.8)}; call(G.css2_1628, undefined, t32847, uint32_t(2)); }); set(t32851, NM(25), t32850, SITE(21213)); t32850; }); });
(void)({ const Value t32852 = c2_18573->v; invoke(t32852, NM(161), SITE(21214), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_20941, Value(700.0), 1) && less(z_20941, Value(20000.0), 0))) {
{
Value k2_21018 = ({ const Value t32853[] = {f2221(TX(646), RG_18587, ra_18625, rt_18627, rb_18626), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t32853, uint32_t(3)); });
if (less(k2_21018, Value(0.01), 1)) {
(void)f2009(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, col_20945, k2_21018, c2_18573, Y_18731, SP_18674, B12_18732, world_18575, airy2_18670, L3_18630, st4_18576, here3_18601);
}
}
}
if (truthy(({ const Value t32857 = ({ const Value t32855 = ({ const double t32854 = wet7_20947; !truthy(t32854) ? Value(t32854) : Value(!truthy(rill_18653)); }); !truthy(t32855) ? t32855 : Value(less(z_20941, Value(7600.0), 0)); }); !truthy(t32857) ? t32857 : Value(!truthy(({ const Value t32856 = get(element(RG_18587->v, ra_18625->v), NM(63), SITE(21215)); truthy(t32856) ? t32856 : get(element(RG_18587->v, rb_18626->v), NM(63), SITE(21216)); }))); }))) {
(void)f2011(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, B12_18732, Y_18731, RIM3_18735, RG_18587, ra_18625, rb_18626, world_18575, c2_18573, SP_18674, airy2_18670, time_18588, L3_18630, f3_18594, dz_18586, tone3_18672, rock3_18666, J4_18733, ground5_18665, st4_18576, here3_18601);
}
if ((less(z_20941, Value(1000.0), 0) && less(get(L3_18630->v, NM(263), SITE(21217)), Value(0.001), 1))) {
(void)f2003(num(n3_20940->v), z_20941, i0_20943, N8_20944, x02_20952, dx_20942, FARS2_18702, world_18575, f3_18594, Y_18731, land_18591, RG_18587, PX_18609, box10_18574, right_18608, seaNow_18697, rill_18653, PY_18610, c2_18573, frost_18662, L3_18630, dry6_18663, now4_18654, across2_18743, tone3_18672, carX_18604, s2_18596, dz_18586, yh_18606, H0_18603, doy_18619, bare6_18621, snowy7_18661, white2_18624, ground5_18665, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601);
}
if (((less(z_20941, Value(300.0), 0) && !truthy(get(get(world_18575, NM(78), SITE(21218)), NM(848), SITE(21219)))) && !truthy(inTunnel_18689->v))) {
(void)({ Value t32861 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32862 = n3_20940->v; Value t32863 = ({ const Value t32859 = ({ Value t32858 = G.Z3_1696; element(t32858, add(n3_20940->v, Value(1.0))); }); !t32859.none() ? t32859 : add(FARS2_18702->v, Value(1.2)); }); f1820(t32861, num(t32862), z_20941, t32863, ({ Value t32860 = CLOD2_18678; if (!truthy(t32860)) { t32860 = f1995(RG_18587, rt_18627, ra_18625, rb_18626, world_18575, frost_18662, L3_18630, dry6_18663, now4_18654, bare6_18621, carX_18604, rill_18653, ground5_18665, rock3_18666, here3_18601, autumn2_18620, doy_18619, snowy7_18661, white2_18624); CLOD2_18678 = t32860; } t32860; })); });
}
if ((((less(white2_18624->v, Value(0.6), 1) && less(z_20941, Value(500.0), 0)) && less(z_20941, Value(60.0), 1)) && less(get(L3_18630->v, NM(263), SITE(21220)), Value(0.1), 1))) {
(void)f1996(num(n3_20940->v), z_20941, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, c2_18573, world_18575, PY_18610, land_18591, PX_18609, L3_18630, white2_18624, yh_18606, H0_18603);
}
if (truthy(get(get(world_18575, NM(78), SITE(21221)), NM(479), SITE(21222)))) {
{
if ((under12_20950 > 0.0)) {
{
double hi_21019 = (-1000000000.0);
double j0_21020 = Jround((num(s2_18596->v) / dx_20942));
{ double q2_21022 = (-140.0);
for (; (q2_21022 <= 140.0); (q2_21022 = (q2_21022 + 1.0))) {
(void)(hi_21019 = ({ double t32868 = hi_21019; Jmax(t32868, num(({ Value t32867 = get(R3_20946, NM(182), SITE(21223)); element(t32867, ({ const Value t32865 = land_18591->v; ({ const Value t32866[] = {n3_20940->v, f3_18594->v, Value((j0_21020 + q2_21022))}; invoke(t32865, NM(1380), SITE(21224), t32866, uint32_t(3)); }); })); }))); }));
} }
double top2_21021 = ({ double t32869 = f2217(Value(hi_21019), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); Jmin(t32869, f2217(rill_18653, z_20941, yh_18606, H0_18603, f3_18594, dz_18586)); });
(void)({ const Value t32870 = c2_18573->v; invoke(t32870, NM(31), SITE(21225), nullptr, uint32_t(0)); });
(void)({ const Value t32871 = c2_18573->v; invoke(t32871, NM(159), SITE(21226), nullptr, uint32_t(0)); });
(void)({ const Value t32872 = c2_18573->v; ({ const Value t32873[] = {get(box10_18574, NM(7), SITE(21227)), Value(top2_21021), w_18578->v, Value((num(add(bot_18607->v, Value(2.0))) - top2_21021))}; invoke(t32872, NM(214), SITE(21228), t32873, uint32_t(4)); }); });
(void)({ const Value t32874 = c2_18573->v; invoke(t32874, NM(290), SITE(21229), nullptr, uint32_t(0)); });
(void)({ const Value t32875 = c2_18573->v; const Value t32877 = get(t32875, NM(45), SITE(21230)); const double t32878 = (num(t32877) * (1.0 - under12_20950)); set(t32875, NM(45), Value(t32878), SITE(21231)); t32878; });
}
}
(void)({ const Value t32879 = get(world_18575, NM(78), SITE(21232)); ({ const Value t32880[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), n3_20940->v, z_20941, Value(i0_20943), Value(N8_20944), x02_20952, Value(dx_20942), SP_18674->v, Y_18731->v}; invoke(t32879, NM(479), SITE(21233), t32880, uint32_t(9)); }); });
if ((under12_20950 > 0.0)) {
(void)({ const Value t32881 = c2_18573->v; invoke(t32881, NM(38), SITE(21234), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t32882 = c2_18573->v; invoke(t32882, NM(159), SITE(21235), nullptr, uint32_t(0)); });
bool pen7_20953 = false;
{ double i_21023 = 0.0;
for (; (i_21023 < N8_20944); (i_21023 = (i_21023 + 1.0))) {
{
if ((({ Value t32884 = element(Y_18731->v, i_21023); less(t32884, Value((num(element(B12_18732->v, i_21023)) - 0.3)), 0); }) && (less(z_20941, Value(500.0), 1) || less(({ const Value t32885[] = {get(world_18575, NM(106), SITE(21236)), add(Value(740.0), n3_20940->v), Value(((i0_20943 + i_21023) / 16.0))}; call(G.noise_227, undefined, t32885, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_20953) {
(void)({ const Value t32886 = c2_18573->v; ({ const Value t32887[] = {add(x02_20952, Value(({ double t32888 = i_21023; (t32888 * num(SP_18674->v)); }))), element(Y_18731->v, i_21023)}; invoke(t32886, NM(165), SITE(21237), t32887, uint32_t(2)); }); });
} else {
(void)({ const Value t32889 = c2_18573->v; ({ const Value t32890[] = {add(x02_20952, Value(({ double t32891 = i_21023; (t32891 * num(SP_18674->v)); }))), element(Y_18731->v, i_21023)}; invoke(t32889, NM(166), SITE(21238), t32890, uint32_t(2)); }); });
}
(void)(pen7_20953 = true);
}
} else {
(void)(pen7_20953 = false);
}
}
} }
(void)({ Value t32899 = c2_18573->v; ({ const Value t32898 = ({ Value t32896 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32897 = ({ const Value t32892[] = {line8_18668->v, get(L3_18630->v, NM(274), SITE(21239)), Value((f2234(z_20941, st4_18576, here3_18601) * 0.8))}; call(G.mixc2_1629, undefined, t32892, uint32_t(3)); }); f1969(t32896, t32897, ({ const Value t32893[] = {Value(({ double t32895 = (less(z_20941, Value(100.0), 0) ? 0.14 : 0.2); (t32895 * (1.0 - num(({ const Value t32894[] = {z_20941, Value(260.0), Value(1500.0)}; call(G.ease_225, undefined, t32894, uint32_t(3)); })))); })), Value(0.5), get(L3_18630->v, NM(206), SITE(21240))}; call(G.mix3_223, undefined, t32893, uint32_t(3)); })); }); set(t32899, NM(158), t32898, SITE(21241)); t32898; }); });
(void)({ Value t32901 = c2_18573->v; ({ const double t32900 = (less(z_20941, Value(300.0), 0) ? 0.8 : 0.9); set(t32901, NM(162), Value(t32900), SITE(21242)); t32900; }); });
(void)({ const Value t32902 = c2_18573->v; invoke(t32902, NM(163), SITE(21243), nullptr, uint32_t(0)); });
if (less(gone2_18738, Value(0.0), 1)) {
(void)({ const double t32903 = 1.0; set(c2_18573->v, NM(45), Value(t32903), SITE(21244)); t32903; });
}
if (((rowsOnly_18690 && less(z_20941, Value(9000.0), 1)) && !truthy(get(get(world_18575, NM(78), SITE(21245)), NM(848), SITE(21246))))) {
{
(void)({ const Value t32904 = c2_18573->v; invoke(t32904, NM(31), SITE(21247), nullptr, uint32_t(0)); });
(void)({ const Value t32905 = c2_18573->v; invoke(t32905, NM(159), SITE(21248), nullptr, uint32_t(0)); });
(void)({ const Value t32906 = c2_18573->v; ({ const Value t32907[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32906, NM(166), SITE(21249), t32907, uint32_t(2)); }); });
{ double i_21025 = 1.0;
for (; (i_21025 < N8_20944); (i_21025 = (i_21025 + 1.0))) {
(void)({ const Value t32909 = c2_18573->v; ({ const Value t32910[] = {add(x02_20952, Value(({ double t32911 = i_21025; (t32911 * num(SP_18674->v)); }))), element(Y_18731->v, i_21025)}; invoke(t32909, NM(165), SITE(21250), t32910, uint32_t(2)); }); });
} }
(void)({ const Value t32912 = c2_18573->v; ({ const Value t32913[] = {add(x02_20952, Value((N8_20944 * num(SP_18674->v)))), add(bot_18607->v, Value(2.0))}; invoke(t32912, NM(165), SITE(21251), t32913, uint32_t(2)); }); });
(void)({ const Value t32914 = c2_18573->v; ({ const Value t32915[] = {x02_20952, add(bot_18607->v, Value(2.0))}; invoke(t32914, NM(165), SITE(21252), t32915, uint32_t(2)); }); });
(void)({ const Value t32916 = c2_18573->v; invoke(t32916, NM(164), SITE(21253), nullptr, uint32_t(0)); });
(void)({ const Value t32917 = c2_18573->v; invoke(t32917, NM(290), SITE(21254), nullptr, uint32_t(0)); });
Value g_21024 = ({ const Value t32918 = c2_18573->v; ({ const Value t32919[] = {Value(0.0), Value((num(yh_18606->v) - (0.05 * num(f3_18594->v)))), Value(0.0), yh_18606->v}; invoke(t32918, NM(265), SITE(21255), t32919, uint32_t(4)); }); });
for (Walk t32920(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t32920.next();) { const Value t32921 = listOf(t32920.now()); Value u_21026 = element(t32921, 0.0); Value a2_21027 = element(t32921, 1.0);
(void)({ const Value t32922 = g_21024; ({ const Value t32923[] = {u_21026, ({ const Value t32924[] = {get(L3_18630->v, NM(337), SITE(21256)), a2_21027}; call(G.css2_1628, undefined, t32924, uint32_t(2)); })}; invoke(t32922, NM(43), SITE(21257), t32923, uint32_t(2)); }); });
}
(void)({ const Value t32925 = g_21024; set(c2_18573->v, NM(25), t32925, SITE(21258)); t32925; });
(void)({ const Value t32926 = c2_18573->v; ({ const Value t32927[] = {get(box10_18574, NM(7), SITE(21259)), Value((num(yh_18606->v) - (0.05 * num(f3_18594->v)))), w_18578->v, Value(({ double t32928 = (num(add(bot_18607->v, Value(2.0))) - num(yh_18606->v)); (t32928 + (0.05 * num(f3_18594->v))); }))}; invoke(t32926, NM(44), SITE(21260), t32927, uint32_t(4)); }); });
(void)({ const Value t32929 = c2_18573->v; invoke(t32929, NM(38), SITE(21261), nullptr, uint32_t(0)); });
}
}
if (((less(z_20941, Value(150.0), 2) && less(z_20941, Value(60.0), 1)) && !truthy(inTunnel_18689->v))) {
(void)({ Value t32931 = ({ Value t32930 = G.Z3_1696; element(t32930, add(n3_20940->v, Value(1.0))); }); Value t32932 = Value(function(w2296, "", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), z_20941}, 2)); f2001(z_20941, t32931, t32932, Value(function(w2297, "", 1, {z_20941, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), world_18575}, 2)), near13_18715, box10_18574, right_18608, c2_18573, tone3_18672, line8_18668, L3_18630, airy2_18670, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, frost_18662, snowy7_18661, white2_18624, ground5_18665, st4_18576, here3_18601); });
}
if (truthy(({ const Value t32934 = ({ const Value t32933 = get(element(RG_18587->v, ra_18625->v), NM(478), SITE(21262)); !truthy(t32933) ? t32933 : Value(less(z_20941, Value(1000.0), 1)); }); !truthy(t32934) ? t32934 : Value(less(z_20941, Value(4000.0), 0)); }))) {
(void)f2016(num(n3_20940->v), z_20941, N8_20944, x02_20952, here3_18601, sunEl_18613, L3_18630, c2_18573, s2_18596, world_18575, PX_18609, SP_18674, Y_18731, time_18588, yh_18606, carX_18604, f3_18594, dz_18586);
}
if ((less(n3_20940->v, Value(3.0), 3) && less(n3_20940->v, Value(8.0), 0))) {
(void)f2020(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, f3_18594, dz_18586, world_18575, B12_18732, Y_18731, land_18591, PY_18610, water5_18688, seaAt_18685, rill_18653, win3_18652, airy2_18670, PX_18609, keep4_18683, c2_18573, tone3_18672, L3_18630, white2_18624, line8_18668, yh_18606, H0_18603, st4_18576, here3_18601, carX_18604, s2_18596, STILL_18681, still__18682, box10_18574, ground5_18665, RG_18587, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
if ((less(n3_20940->v, Value(4.0), 3) && less(n3_20940->v, Value(10.0), 2))) {
(void)f2017(num(n3_20940->v), world_18575, land_18591, PX_18609, PY_18610, WX_18631, f3_18594, dz_18586, RG_18587, ra_18625, rb_18626, box10_18574, right_18608, water5_18688, seaAt_18685, c2_18573, L3_18630, carX_18604, s2_18596, yh_18606, H0_18603);
}
(void)({ Value t32935 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32936 = n3_20940->v; f1961(t32935, num(t32936), z_20941, (num(dew_18675->v) * (1.0 - (wet7_20947 / N8_20944))), Y_18731->v, N8_20944); });
if (equal(z_20941, Value(260.0))) {
(void)f1992(1.0, inTunnel_18689, L3_18630, w_18578, yh_18606, here3_18601, sunX_18615, box10_18574, c2_18573, bot_18607);
}
if (equal(z_20941, Value(68.0))) {
(void)({ Value t32944 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1963(t32944, ({ double t32943 = ({ double t32942 = ({ double t32939 = (1.0 - (0.6 * num(f2221(TX(52), RG_18587, ra_18625, rt_18627, rb_18626)))); (t32939 * num(({ const Value t32937[] = {Value(((1.5 * num(({ const Value t32938[] = {get(element(RG_18587->v, ra_18625->v), NM(219), SITE(21263)), get(element(RG_18587->v, rb_18626->v), NM(219), SITE(21264)), rt_18627->v}; call(G.mix3_223, undefined, t32938, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_222, undefined, t32937, uint32_t(1)); }))); }); (t32942 * (1.0 - num(({ const Value t32940[] = {({ const Value t32941 = get(here3_18601->v, NM(189), SITE(21265)); truthy(t32941) ? t32941 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t32940, uint32_t(3)); })))); }); (t32943 * (1.0 - num(f2221(TX(1594), RG_18587, ra_18625, rt_18627, rb_18626)))); })); });
}
(void)f2286(num(n3_20940->v), z_20941, x02_20952, N8_20944, undefined, c2_18573, Y_18731, SP_18674, bot_18607, ROW6_18635, st4_18576, trees3_18762, RG_18587, ra_18625, rb_18626, world_18575, fronts14_18760, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, blocked_18721, PX_18609, PY_18610, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, snow2_18622, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, FARS2_18702, motor_18703, across2_18743, dry6_18663, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
} }
}
if (((rowsOnly_18690 && !truthy(get(get(world_18575, NM(78), SITE(21266)), NM(610), SITE(21267)))) && !truthy(get(get(world_18575, NM(78), SITE(21268)), NM(848), SITE(21269))))) {
{
Value g_21030 = ({ const Value t32945 = c2_18573->v; ({ const Value t32946[] = {Value(0.0), add(yh_18606->v, Value((0.004 * num(f3_18594->v)))), Value(0.0), add(yh_18606->v, Value((0.02 * num(f3_18594->v))))}; invoke(t32945, NM(265), SITE(21270), t32946, uint32_t(4)); }); }); Value q2_21031 = ({ const Value t32947[] = {f2236(Value(7500.0), undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(337), SITE(21271)), Value(0.35)}; call(G.mixc2_1629, undefined, t32947, uint32_t(3)); });
(void)({ const Value t32948 = g_21030; ({ const Value t32949[] = {Value(0.0), ({ const Value t32950[] = {q2_21031, Value(0.0)}; call(G.css2_1628, undefined, t32950, uint32_t(2)); })}; invoke(t32948, NM(43), SITE(21272), t32949, uint32_t(2)); }); });
(void)({ const Value t32951 = g_21030; ({ const Value t32952[] = {Value(1.0), ({ const Value t32953[] = {q2_21031}; call(G.css2_1628, undefined, t32953, uint32_t(1)); })}; invoke(t32951, NM(43), SITE(21273), t32952, uint32_t(2)); }); });
(void)({ const Value t32954 = g_21030; set(c2_18573->v, NM(25), t32954, SITE(21274)); t32954; });
(void)({ const Value t32955 = c2_18573->v; ({ const Value t32956[] = {get(box10_18574, NM(7), SITE(21275)), add(yh_18606->v, Value((0.004 * num(f3_18594->v)))), w_18578->v, Value((num(add(bot_18607->v, Value(2.0))) - num(yh_18606->v)))}; invoke(t32955, NM(44), SITE(21276), t32956, uint32_t(4)); }); });
}
}
if (rowsOnly_18690) {
{
(void)f169();
(void)({ const Value t32957 = c2_18573->v; invoke(t32957, NM(38), SITE(21277), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18630->v, here3_18601->v, view10_18611->v, f3_18594->v, yh_18606->v});
}
}
(void)f1992(0.3, inTunnel_18689, L3_18630, w_18578, yh_18606, here3_18601, sunX_18615, box10_18574, c2_18573, bot_18607);
if (truthy(({ const Value t32958 = get(element(RG_18587->v, ra_18625->v), NM(99), SITE(21278)); truthy(t32958) ? t32958 : get(element(RG_18587->v, rb_18626->v), NM(99), SITE(21279)); }))) {
(void)f2025(near13_18715, X12_18708, X02_18707, FARS2_18702, world_18575, along3_18784, frost_18662, L3_18630, c2_18573, PX_18609, PY_18610, smear_18673, line8_18668, box10_18574, right_18608, tone3_18672, airy2_18670, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624, ground5_18665, st4_18576, here3_18601);
}
while (({ double t32959 = nx_18730; less(Value(t32959), lengthOf(things20_18729, SITE(21280)), 0); })) {
(void)f1991(element(things20_18729, ({ const double t32960 = nx_18730; nx_18730 = (t32960 + 1.0); t32960; })), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, rests_18577, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, SOFT8_18633, LEAFS2_18657, WX_18631, note2_18677, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}

if (equal(get(st4_18576, NM(295), SITE(21281)), TX(1763))) {
{
(void)f169();
(void)({ const Value t32961 = c2_18573->v; invoke(t32961, NM(38), SITE(21282), nullptr, uint32_t(0)); });
return made(SHAPE(362), {L3_18630->v, here3_18601->v, view10_18611->v, f3_18594->v, yh_18606->v, f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)});
}
}
Value asphalt_18786 = f1998(frost_18662, L3_18630, snowy7_18661, white2_18624); Value edge5_18788 = Value(function(w2299, "edge5", 1, {Value(M7_18709), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2)); Value back5_18789 = Value(function(w2300, "back5", 1, {Value(M7_18709), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2));
Value solid__18790 = Value(array());
{
Value l_21044 = null;

{ double i_21047 = 0.0;
for (; (i_21047 <= M7_18709); (i_21047 = (i_21047 + 1.0))) {
if (f2301(i_21047, P14_18710, V3_18711)) {
{
if (!truthy(l_21044)) {
(void)({ const Value t32963 = solid__18790; ({ const Value t32964[] = {(l_21044 = Value(array()))}; invoke(t32963, NM(2), SITE(21283), t32964, uint32_t(1)); }); });
}
(void)({ const Value t32965 = l_21044; ({ const Value t32966[] = {Value(i_21047)}; invoke(t32965, NM(2), SITE(21284), t32966, uint32_t(1)); }); });
}
} else {
(void)(l_21044 = null);
}
} }
}
if (!truthy(inTunnel_18689->v)) {
for (Walk t32967(solid__18790); t32967.next();) { Value l_21048 = t32967.now();
{

(void)({ const Value t32968 = c2_18573->v; invoke(t32968, NM(159), SITE(21285), nullptr, uint32_t(0)); });
(void)({ const Value t32969 = l_21048; ({ const Value t32970[] = {Value(function(w2304, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), A3_18712, Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), world_18575, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, V3_18711, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t32969, NM(21), SITE(21286), t32970, uint32_t(1)); }); });
{ double k2_21058 = (num(lengthOf(l_21048, SITE(21287))) - 1.0);
for (; (k2_21058 >= 0.0); (k2_21058 = (k2_21058 - 1.0))) {
(void)({ const Value t32972 = c2_18573->v; ({ Arr* t32973 = array(1); spread(t32973, f2303(element(l_21048, k2_21058), V3_18711, N__18713, A3_18712, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t32973r = invoke(t32972, NM(165), SITE(21288), t32973->a, uint32_t(t32973->n)); keep(t32973); t32973r; }); });
} }
(void)({ const Value t32974 = c2_18573->v; invoke(t32974, NM(164), SITE(21289), nullptr, uint32_t(0)); });
(void)({ Value t32977 = c2_18573->v; ({ const Value t32976 = (less(get(L3_18630->v, NM(619), SITE(21290)), Value(0.002), 1) ? f1994(Value(53.0), ground5_18665->v, Value(true), undefined, ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601) : ({ const Value t32975[] = {ground5_18665->v}; call(G.css2_1628, undefined, t32975, uint32_t(1)); })); set(t32977, NM(25), t32976, SITE(21291)); t32976; }); });
(void)({ const Value t32978 = c2_18573->v; invoke(t32978, NM(161), SITE(21292), nullptr, uint32_t(0)); });
if (truthy(seaNow_18697->v)) {
{
(void)({ const Value t32979 = c2_18573->v; invoke(t32979, NM(159), SITE(21293), nullptr, uint32_t(0)); });
(void)({ const Value t32980 = l_21048; ({ const Value t32981[] = {Value(function(w2305, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), A3_18712, Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), world_18575, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, V3_18711, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t32980, NM(21), SITE(21294), t32981, uint32_t(1)); }); });
(void)({ Value t32985 = c2_18573->v; ({ const Value t32984 = ({ const Value t32982[] = {({ const Value t32983[] = {ground5_18665->v, G.BLACK7_1705, Value(0.3)}; call(G.mixc2_1629, undefined, t32983, uint32_t(3)); }), Value(0.45)}; call(G.css2_1628, undefined, t32982, uint32_t(2)); }); set(t32985, NM(158), t32984, SITE(21295)); t32984; }); });
(void)({ const double t32986 = 0.9; set(c2_18573->v, NM(162), Value(t32986), SITE(21296)); t32986; });
(void)({ const Value t32987 = c2_18573->v; invoke(t32987, NM(163), SITE(21297), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t32988(cuts2_18723); t32988.next();) { Value q2_21061 = t32988.now();
(void)f2109(q2_21061, f3_18594, dz_18586, X02_18707, X12_18708, along3_18784, smear_18673, L3_18630, world_18575, RG_18587, frost_18662, PX_18609, PY_18610, c2_18573, LEAFS2_18657, ground5_18665, box10_18574, h4_18579, line8_18668, white2_18624, snowy7_18661, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, inTunnel_18689, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, pale2_18667, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, dry6_18663, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
if (!truthy(inTunnel_18689->v)) {
(void)({ Value t32990; t32990 = ({ const Value t32991 = mo_18580->v; if (t32991.none()) goto L32989; ({ const Value t32992[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t32991, NM(850), SITE(21298), t32992, uint32_t(1)); }); }); L32989: t32990; });
}
for (Walk t32993(tunnels_18717->v); t32993.next();) { Value t_21062 = t32993.now();
if (truthy(get(t_21062, NM(76), SITE(21299)))) {
{
if (!truthy(({ const Value t32994 = get(world_18575, NM(78), SITE(21300)); ({ const Value t32995[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), t_21062}; invoke(t32994, NM(371), SITE(21301), t32995, uint32_t(2)); }); }))) {
(void)f2146(t_21062, world_18575, X02_18707, X12_18708, L3_18630, c2_18573, PX_18609, bot_18607, ground5_18665, PY_18610, s2_18596, pale2_18667, v_18583, smear_18673, k_18593, carX_18604, f3_18594, dz_18586, yh_18606, H0_18603, now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619);
}
(void)({ const Value t32996 = get(world_18575, NM(78), SITE(21302)); ({ const Value t32997[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), t_21062}; invoke(t32996, NM(1382), SITE(21303), t32997, uint32_t(2)); }); });
}
} else {
(void)f2146(t_21062, world_18575, X02_18707, X12_18708, L3_18630, c2_18573, PX_18609, bot_18607, ground5_18665, PY_18610, s2_18596, pale2_18667, v_18583, smear_18673, k_18593, carX_18604, f3_18594, dz_18586, yh_18606, H0_18603, now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619);
}
}
for (Walk t32998(near13_18715->v); t32998.next();) { Value g_21063 = t32998.now();
if (((equal(get(g_21063, NM(56), SITE(21304)), TX(48)) && less(Value((num(get(g_21063, NM(77), SITE(21305))) - 260.0)), X12_18708->v, 0)) && less(add(get(g_21063, NM(75), SITE(21306)), Value(260.0)), X02_18707->v, 1))) {
(void)({ Value t33000; t33000 = ({ const Value t33001 = get(world_18575, NM(78), SITE(21307)); const Value t33002 = get(t33001, NM(1383), SITE(21308)); if (t33002.none()) goto L32999; ({ const Value t33003[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), g_21063, Value(false)}; call(t33002, t33001, t33003, uint32_t(3)); }); }); L32999: t33000; });
}
}
(void)({ Value t33005; t33005 = ({ const Value t33006 = get(world_18575, NM(78), SITE(21309)); const Value t33007 = get(t33006, NM(542), SITE(21310)); if (t33007.none()) goto L33004; ({ const Value t33008[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; call(t33007, t33006, t33008, uint32_t(1)); }); }); L33004: t33005; });
for (Walk t33009(small11_18727); t33009.next();) { Value q2_21064 = t33009.now();
if (truthy(({ const bool t33012 = !truthy(get(q2_21064, NM(1384), SITE(21311))); !t33012 ? Value(t33012) : ({ const bool t33011 = less(get(q2_21064, NM(108), SITE(21312)), Value(45.0), 2); t33011 ? Value(t33011) : ({ const Value t33010 = motor_18703->v; !truthy(t33010) ? t33010 : Value(less(get(q2_21064, NM(108), SITE(21313)), Value(56.0), 0)); }); }); }))) {
(void)f2087(q2_21064, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
}
for (Walk t33013(stations_18718->v); t33013.next();) { Value i_21065 = t33013.now();
if ((less(({ Value t33014 = get(i_21065, NM(77), SITE(21314)); add(t33014, get(G.STOP_674, NM(100), SITE(21315))); }), X02_18707->v, 1) && less(Value(({ Value t33015 = get(i_21065, NM(77), SITE(21316)); (num(t33015) - num(get(G.STOP_674, NM(100), SITE(21317)))); })), X12_18708->v, 0))) {
(void)({ const bool t33016 = true; set(i_21065, NM(120), Value(t33016), SITE(21318)); t33016; });
} else {
(void)({ const bool t33017 = false; set(i_21065, NM(120), Value(t33017), SITE(21319)); t33017; });
}
}
(void)({ const Value t33018 = c2_18573->v; invoke(t33018, NM(159), SITE(21320), nullptr, uint32_t(0)); });
{
double zb_21066 = (Jmax(3.0, ({ double t33019 = (num(eye4_18602->v) * num(f3_18594->v)); (t33019 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); })) - num(dz_18586->v));
for (Walk t33020(solid__18790); t33020.next();) { Value l_21067 = t33020.now();
{
(void)({ const Value t33021 = l_21067; ({ const Value t33022[] = {Value(function(w2306, "", 2, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), N__18713, Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, V3_18711, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t33021, NM(21), SITE(21321), t33022, uint32_t(1)); }); });
Value a2_21068 = element(l_21067, 0.0); Value b_21069 = element(l_21067, (num(lengthOf(l_21067, SITE(21322))) - 1.0));
(void)({ const Value t33023 = c2_18573->v; ({ const Value t33024[] = {(equal(b_21069, Value(M7_18709)) ? add(right_18608->v, Value(20.0)) : f2216(add(X02_18707->v, Value((num(b_21069) * dX_18706))), Value(zb_21066), carX_18604, s2_18596, f3_18594, dz_18586)), add(bot_18607->v, Value(2.0))}; invoke(t33023, NM(165), SITE(21323), t33024, uint32_t(2)); }); });
(void)({ const Value t33025 = c2_18573->v; ({ const Value t33026[] = {(truthy(a2_21068) ? f2216(add(X02_18707->v, Value((num(a2_21068) * dX_18706))), Value(zb_21066), carX_18604, s2_18596, f3_18594, dz_18586) : Value((num(get(box10_18574, NM(7), SITE(21324))) - 20.0))), add(bot_18607->v, Value(2.0))}; invoke(t33025, NM(165), SITE(21325), t33026, uint32_t(2)); }); });
(void)({ const Value t33027 = c2_18573->v; invoke(t33027, NM(164), SITE(21326), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t33033 = c2_18573->v; ({ const Value t33032 = ({ const Value t33028[] = {(truthy(inTunnel_18689->v) ? ({ const Value t33029[] = {({ const Value t33030 = L3_18630->v; ({ const Value t33031[] = {f2229(TX(1761), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619)}; invoke(t33030, NM(267), SITE(21327), t33031, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.66)}; call(G.mixc2_1629, undefined, t33029, uint32_t(3)); }) : ground5_18665->v)}; call(G.css2_1628, undefined, t33028, uint32_t(1)); }); set(t33033, NM(25), t33032, SITE(21328)); t33032; }); });
(void)({ const Value t33034 = c2_18573->v; invoke(t33034, NM(161), SITE(21329), nullptr, uint32_t(0)); });
if ((less(get(L3_18630->v, NM(619), SITE(21330)), Value(0.02), 1) && !truthy(inTunnel_18689->v))) {
{
(void)({ Value t33037 = c2_18573->v; ({ const Value t33036 = ({ double t33035 = (0.15 - (0.01 * num(white2_18624->v))); f1993(t33035, (0.13 - (0.05 * num(white2_18624->v))), c2_18573, box10_18574, right_18608, w_18578, sunX_18615, L3_18630); }); set(t33037, NM(25), t33036, SITE(21331)); t33036; }); });
(void)({ const Value t33038 = c2_18573->v; invoke(t33038, NM(161), SITE(21332), nullptr, uint32_t(0)); });
}
}
for (Walk t33039(tunnels_18717->v); t33039.next();) { Value t_21074 = t33039.now();
{
double a2_21075 = Jmax(0.0, std::ceil((((num(get(t_21074, NM(77), SITE(21333))) - 4.0) - num(X02_18707->v)) / dX_18706))); double b_21076 = Jmin(M7_18709, std::floor(((num(add(get(t_21074, NM(75), SITE(21334)), Value(4.0))) - num(X02_18707->v)) / dX_18706)));
if ((b_21076 <= a2_21075)) {
continue;
}
double zb_21077 = (Jmax(4.0, ({ double t33040 = (num(eye4_18602->v) * num(f3_18594->v)); (t33040 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); })) - num(dz_18586->v)); double Xa_21078 = num(add(X02_18707->v, Value((a2_21075 * dX_18706)))); double Xb_21079 = num(add(X02_18707->v, Value((b_21076 * dX_18706)))); Value dark5_21080 = ({ const Value t33041[] = {({ const Value t33042 = L3_18630->v; ({ const Value t33043[] = {f2229(TX(1761), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619)}; invoke(t33042, NM(267), SITE(21335), t33043, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.66)}; call(G.mixc2_1629, undefined, t33041, uint32_t(3)); });
(void)({ const Value t33044 = c2_18573->v; invoke(t33044, NM(31), SITE(21336), nullptr, uint32_t(0)); });
(void)({ const Value t33045 = c2_18573->v; invoke(t33045, NM(159), SITE(21337), nullptr, uint32_t(0)); });
{ double i_21081 = a2_21075;
for (; (i_21081 <= b_21076); (i_21081 = (i_21081 + 1.0))) {
{
Value x_21082 = ({ Value t33047 = add(X02_18707->v, Value((i_21081 * dX_18706))); f2216(t33047, element(N__18713, i_21081), carX_18604, s2_18596, f3_18594, dz_18586); }); double y_21083 = ({ Value t33048 = add(element(P14_18710, i_21081), Value(0.02)); f2217(t33048, element(N__18713, i_21081), yh_18606, H0_18603, f3_18594, dz_18586); });
if ((i_21081 > a2_21075)) { (void)({ const Value t33049 = c2_18573->v; ({ const Value t33050[] = {x_21082, Value(y_21083)}; invoke(t33049, NM(165), SITE(21338), t33050, uint32_t(2)); }); });
 } else { (void)({ const Value t33051 = c2_18573->v; ({ const Value t33052[] = {x_21082, Value(y_21083)}; invoke(t33051, NM(166), SITE(21339), t33052, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t33053 = c2_18573->v; ({ const Value t33054[] = {f2216(Value(Xb_21079), Value(zb_21077), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33053, NM(165), SITE(21340), t33054, uint32_t(2)); }); });
(void)({ const Value t33055 = c2_18573->v; ({ const Value t33056[] = {f2216(Value(Xa_21078), Value(zb_21077), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33055, NM(165), SITE(21341), t33056, uint32_t(2)); }); });
(void)({ const Value t33057 = c2_18573->v; invoke(t33057, NM(164), SITE(21342), nullptr, uint32_t(0)); });
(void)({ Value t33060 = c2_18573->v; ({ const Value t33059 = ({ const Value t33058[] = {dark5_21080}; call(G.css2_1628, undefined, t33058, uint32_t(1)); }); set(t33060, NM(25), t33059, SITE(21343)); t33059; }); });
(void)({ const Value t33061 = c2_18573->v; invoke(t33061, NM(161), SITE(21344), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_18689->v)) {
{
(void)({ Value t33064 = c2_18573->v; ({ const Value t33063 = ({ const Value t33062[] = {line8_18668->v, Value(0.5)}; call(G.css2_1628, undefined, t33062, uint32_t(2)); }); set(t33064, NM(158), t33063, SITE(21345)); t33063; }); });
(void)({ const double t33065 = 1.0; set(c2_18573->v, NM(162), Value(t33065), SITE(21346)); t33065; });
(void)({ const Value t33066 = c2_18573->v; invoke(t33066, NM(163), SITE(21347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33067 = c2_18573->v; invoke(t33067, NM(290), SITE(21348), nullptr, uint32_t(0)); });
(void)({ const Value t33068 = c2_18573->v; invoke(t33068, NM(159), SITE(21349), nullptr, uint32_t(0)); });
{ double j_21084 = 0.0;
for (; (j_21084 < 4.0); (j_21084 = (j_21084 + 1.0))) {
for (Walk t33070(listed({Value(0.0), Value(1.0)})); t33070.next();) { Value back__21085 = t33070.now();
{ double i_21086 = 0.0;
for (; (i_21086 <= 24.0); (i_21086 = (i_21086 + 1.0))) {
{
double u_21087 = (truthy(back__21085) ? (24.0 - i_21086) : i_21086); Value X_21088 = add(s2_18596->v, Value(({ double t33073 = (num(({ Value t33072 = get(box10_18574, NM(7), SITE(21350)); add(t33072, Value(((num(w_18578->v) * u_21087) / 24.0))); })) - num(carX_18604->v)); (t33073 / (num(f3_18594->v) / 26.0)); }))); double y_21089 = ({ double t33080 = ({ double t33078 = ({ double t33076 = (f2217(({ const Value t33074 = world_18575; ({ const Value t33075[] = {s2_18596->v}; invoke(t33074, NM(40), SITE(21351), t33075, uint32_t(1)); }); }), Value(26.0), yh_18606, H0_18603, f3_18594, dz_18586) + 26.0); (t33076 + (j_21084 * 52.0)); }); (t33078 + (22.0 * num(({ const Value t33077[] = {get(world_18575, NM(106), SITE(21352)), Value((655.0 + j_21084)), Value((num(X_21088) / 60.0))}; call(G.noise_227, undefined, t33077, uint32_t(3)); })))); }); (t33080 + (truthy(back__21085) ? (9.0 + (7.0 * num(({ const Value t33079[] = {get(world_18575, NM(106), SITE(21353)), Value((659.0 + j_21084)), Value((num(X_21088) / 34.0))}; call(G.noise_227, undefined, t33079, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t33081 = c2_18573->v; const Value t33082 = element(t33081, (truthy(({ const double t33083 = i_21086; truthy(t33083) ? Value(t33083) : back__21085; })) ? TX(102) : TX(103))); ({ const Value t33084[] = {({ Value t33085 = get(box10_18574, NM(7), SITE(21354)); add(t33085, Value(((num(w_18578->v) * u_21087) / 24.0))); }), Value(y_21089)}; call(t33082, t33081, t33084, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t33089 = c2_18573->v; ({ const Value t33088 = ({ const Value t33086[] = {({ const Value t33087[] = {dark5_21080, pale2_18667->v, Value(0.1)}; call(G.mixc2_1629, undefined, t33087, uint32_t(3)); })}; call(G.css2_1628, undefined, t33086, uint32_t(1)); }); set(t33089, NM(25), t33088, SITE(21355)); t33088; }); });
(void)({ const Value t33090 = c2_18573->v; invoke(t33090, NM(161), SITE(21356), nullptr, uint32_t(0)); });
(void)({ const Value t33091 = c2_18573->v; invoke(t33091, NM(38), SITE(21357), nullptr, uint32_t(0)); });
if (truthy(get(t_21074, NM(76), SITE(21358)))) {
(void)({ const Value t33092 = get(world_18575, NM(78), SITE(21359)); ({ const Value t33093[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), t_21074}; invoke(t33092, NM(654), SITE(21360), t33093, uint32_t(2)); }); });
}
}
}
for (Walk t33094(bridges_18716); t33094.next();) { Value b_21090 = t33094.now();
{
double n3_21091 = Jmax(1.0, Jround((num(get(b_21090, NM(58), SITE(21361))) / 42.0))); Value a2_21092 = ({ const Value t33095[] = {({ const Value t33096[] = {line8_18668->v, get(L3_18630->v, NM(78), SITE(21362)), Value(0.35)}; call(G.mixc2_1629, undefined, t33096, uint32_t(3)); })}; call(G.css2_1628, undefined, t33095, uint32_t(1)); });
(void)({ const Value t33097 = a2_21092; set(c2_18573->v, NM(158), t33097, SITE(21363)); t33097; });
(void)({ Value t33104 = c2_18573->v; ({ const Value t33103 = ({ const Value t33098[] = {({ const Value t33099[] = {({ const Value t33100 = L3_18630->v; ({ const Value t33101[] = {({ const Value t33102[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_18630->v, NM(619), SITE(21364))}; call(G.mixc2_1629, undefined, t33102, uint32_t(3)); })}; invoke(t33100, NM(267), SITE(21365), t33101, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(21366)), Value(0.3)}; call(G.mixc2_1629, undefined, t33099, uint32_t(3)); })}; call(G.css2_1628, undefined, t33098, uint32_t(1)); }); set(t33104, NM(25), t33103, SITE(21367)); t33103; }); });
{ double i_21093 = 1.0;
for (; (i_21093 < n3_21091); (i_21093 = (i_21093 + 1.0))) {
{
Value X_21094 = ({ Value t33107 = get(b_21090, NM(77), SITE(21368)); add(t33107, Value((({ Value t33106 = get(b_21090, NM(58), SITE(21369)); (num(t33106) * i_21093); }) / n3_21091))); }); Value x_21095 = f2216(X_21094, Value(31.0), carX_18604, s2_18596, f3_18594, dz_18586); double W8_21096 = ({ double t33108 = (1.3 * num(f3_18594->v)); (t33108 / num(add(Value(31.0), dz_18586->v))); });
if ((less(x_21095, Value((num(get(box10_18574, NM(7), SITE(21370))) - 20.0)), 0) || less(x_21095, add(right_18608->v, Value(20.0)), 1))) {
continue;
}
double y_21097 = f2217(Value((num(({ const Value t33109 = world_18575; ({ const Value t33110[] = {X_21094}; invoke(t33109, NM(40), SITE(21371), t33110, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ const Value t33111 = c2_18573->v; invoke(t33111, NM(159), SITE(21372), nullptr, uint32_t(0)); });
(void)({ const Value t33112 = c2_18573->v; ({ const Value t33113[] = {Value((num(x_21095) - (W8_21096 / 2.0))), Value(y_21097), Value(W8_21096), Value(((num(bot_18607->v) - y_21097) + 4.0))}; invoke(t33112, NM(214), SITE(21373), t33113, uint32_t(4)); }); });
(void)({ const Value t33114 = c2_18573->v; invoke(t33114, NM(161), SITE(21374), nullptr, uint32_t(0)); });
(void)({ const double t33115 = 0.8; set(c2_18573->v, NM(162), Value(t33115), SITE(21375)); t33115; });
(void)({ const Value t33116 = c2_18573->v; invoke(t33116, NM(163), SITE(21376), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t33117(stations_18718->v); t33117.next();) { Value i_21098 = t33117.now();
if (truthy(get(i_21098, NM(120), SITE(21377)))) {
(void)({ const Value t33118 = (equal(get(i_21098, NM(56), SITE(21378)), TX(41)) ? G.restBack_6051 : G.shopBack_6043); ({ const Value t33119[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21098}; call(t33118, undefined, t33119, uint32_t(2)); }); });
}
}
Value tar__18791 = ({ const Value t33120[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), X02_18707->v, X12_18708->v}; call(G.baseOf_1615, undefined, t33120, uint32_t(3)); });
(void)({ const Value t33121 = c2_18573->v; invoke(t33121, NM(159), SITE(21379), nullptr, uint32_t(0)); });
(void)f2299(A3_18712, undefined, M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)f2300(N__18713, undefined, M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)({ const Value t33122 = c2_18573->v; invoke(t33122, NM(164), SITE(21380), nullptr, uint32_t(0)); });
(void)({ Value t33125 = c2_18573->v; ({ const Value t33124 = ({ const Value t33123[] = {tar__18791}; call(G.css2_1628, undefined, t33123, uint32_t(1)); }); set(t33125, NM(25), t33124, SITE(21381)); t33124; }); });
(void)({ const Value t33126 = c2_18573->v; invoke(t33126, NM(161), SITE(21382), nullptr, uint32_t(0)); });
Value RR__18792 = made(SHAPE(363), {A3_18712, N__18713, P14_18710, Q__18714, Value(M7_18709), Value(dX_18706), X02_18707->v, X12_18708->v, asphalt_18786, rail3_18800, inTunnel_18689->v, DIRTY_18704, BLIND_18705});
{
Value tops2_21099 = ({ const Value t33127 = world_18575; ({ const Value t33128[] = {X02_18707->v, X12_18708->v}; invoke(t33127, NM(404), SITE(21383), t33128, uint32_t(2)); }); });
{ double i_21100 = 0.0;
for (; (i_21100 <= M7_18709); (i_21100 = (i_21100 + 1.0))) {
{
double X_21101 = num(add(X02_18707->v, Value((i_21100 * dX_18706))));
(void)({ double t33133 = i_21100; ({ const double t33132 = (truthy(({ const Value t33130 = tops2_21099; ({ const Value t33131[] = {Value(function(w2307, "", 1, {Value(X_21101)}, 2))}; invoke(t33130, NM(55), SITE(21384), t33131, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_18704, Value(t33133), Value(t33132)); t33132; }); });
(void)({ double t33137 = i_21100; ({ const double t33136 = (truthy(({ const Value t33134 = world_18575; ({ const Value t33135[] = {Value(X_21101)}; invoke(t33134, NM(403), SITE(21385), t33135, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_18705, Value(t33137), Value(t33136)); t33136; }); });
}
} }
}
(void)({ const Value t33138[] = {Value(function(w2308, "", 0, {RR__18792, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))}; call(G.plain_440, undefined, t33138, uint32_t(1)); });
(void)({ const Value t33139 = c2_18573->v; invoke(t33139, NM(159), SITE(21386), nullptr, uint32_t(0)); });
(void)f2299(A3_18712, undefined, M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)f2300(N__18713, undefined, M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)({ const Value t33140 = c2_18573->v; invoke(t33140, NM(164), SITE(21387), nullptr, uint32_t(0)); });
if ((less(get(L3_18630->v, NM(619), SITE(21388)), Value(0.02), 1) && !truthy(inTunnel_18689->v))) {
{
(void)({ Value t33142 = c2_18573->v; ({ const Value t33141 = f1993(0.17, 0.11, c2_18573, box10_18574, right_18608, w_18578, sunX_18615, L3_18630); set(t33142, NM(25), t33141, SITE(21389)); t33141; }); });
(void)({ const Value t33143 = c2_18573->v; invoke(t33143, NM(161), SITE(21390), nullptr, uint32_t(0)); });
}
}
double soiled_18793 = (1.0 - ((0.85 * num(({ const Value t33144 = DIRTY_18704; ({ const Value t33145[] = {Value(function(w2309, "", 2, {}, 2)), Value(0.0)}; invoke(t33144, NM(498), SITE(21391), t33145, uint32_t(2)); }); }))) / (M7_18709 + 1.0)));
if (less(get(here3_18601->v, NM(488), SITE(21392)), Value(0.05), 1)) {
{
{
Value g_21105 = ({ const Value t33146 = c2_18573->v; ({ const Value t33147[] = {get(box10_18574, NM(7), SITE(21393)), Value(0.0), right_18608->v, Value(0.0)}; invoke(t33146, NM(265), SITE(21394), t33147, uint32_t(4)); }); });
{ double i_21106 = 0.0;
for (; (i_21106 <= 4.0); (i_21106 = (i_21106 + 1.0))) {
(void)({ const Value t33149 = g_21105; ({ const Value t33150[] = {Value((i_21106 / 4.0)), ({ const Value t33151[] = {({ const Value t33152[] = {({ const Value t33153 = L3_18630->v; ({ const Value t33154[] = {Value((i_21106 / 4.0))}; invoke(t33153, NM(348), SITE(21395), t33154, uint32_t(1)); }); }), G.WHITE8_1702, Value(0.1)}; call(G.mixc2_1629, undefined, t33152, uint32_t(3)); }), Value(((0.28 * num(get(here3_18601->v, NM(488), SITE(21396)))) * soiled_18793))}; call(G.css2_1628, undefined, t33151, uint32_t(2)); })}; invoke(t33149, NM(43), SITE(21397), t33150, uint32_t(2)); }); });
} }
(void)({ const Value t33155 = g_21105; set(c2_18573->v, NM(25), t33155, SITE(21398)); t33155; });
}
(void)({ const Value t33156 = c2_18573->v; invoke(t33156, NM(161), SITE(21399), nullptr, uint32_t(0)); });
}
}
Value mark_18794 = ({ const Value t33157[] = {get(L3_18630->v, NM(48), SITE(21400)), G.WHITE8_1702, Value((0.45 + (0.3 * num(get(L3_18630->v, NM(263), SITE(21401))))))}; call(G.mixc2_1629, undefined, t33157, uint32_t(3)); });
(void)({ const Value t33158[] = {Value(function(w2310, "", 0, {RR__18792, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))}; call(G.plain_440, undefined, t33158, uint32_t(1)); });
(void)({ Value t33160; t33160 = ({ const Value t33161 = get(world_18575, NM(78), SITE(21402)); const Value t33162 = get(t33161, NM(412), SITE(21403)); if (t33162.none()) goto L33159; ({ const Value t33163[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(364), {A3_18712, N__18713, Value(M7_18709), X02_18707->v, Value(dX_18706), P14_18710})}; call(t33162, t33161, t33163, uint32_t(2)); }); }); L33159: t33160; });
for (Walk t33164(bridges_18716); t33164.next();) { Value b_21107 = t33164.now();
{
Value a2_21108 = ({ const Value t33165[] = {Value(std::floor(((num(get(b_21107, NM(77), SITE(21404))) - num(X02_18707->v)) / dX_18706))), Value(0.0), Value(M7_18709)}; call(G.clamp4_222, undefined, t33165, uint32_t(3)); }); Value e_21109 = ({ const Value t33166[] = {Value(std::ceil(((num(get(b_21107, NM(75), SITE(21405))) - num(X02_18707->v)) / dX_18706))), Value(0.0), Value(M7_18709)}; call(G.clamp4_222, undefined, t33166, uint32_t(3)); });
(void)({ const Value t33167 = c2_18573->v; invoke(t33167, NM(159), SITE(21406), nullptr, uint32_t(0)); });
{ Value i_21110 = a2_21108;
for (; less(i_21110, e_21109, 2); (i_21110 = Value((num(i_21110) + 1.0)))) {
(void)({ const Value t33169 = c2_18573->v; ({ const Value t33170[] = {({ Value t33171 = add(X02_18707->v, Value((num(i_21110) * dX_18706))); f2216(t33171, element(N__18713, i_21110), carX_18604, s2_18596, f3_18594, dz_18586); }), Value(({ Value t33172 = element(P14_18710, i_21110); f2217(t33172, element(N__18713, i_21110), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t33169, NM(165), SITE(21407), t33170, uint32_t(2)); }); });
} }
{ Value i_21111 = e_21109;
for (; less(i_21111, a2_21108, 3); (i_21111 = Value((num(i_21111) - 1.0)))) {
(void)({ const Value t33174 = c2_18573->v; ({ const Value t33175[] = {({ Value t33176 = add(X02_18707->v, Value((num(i_21111) * dX_18706))); f2216(t33176, element(N__18713, i_21111), carX_18604, s2_18596, f3_18594, dz_18586); }), Value(({ double t33177 = (num(element(P14_18710, i_21111)) - 1.5); f2217(Value(t33177), element(N__18713, i_21111), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t33174, NM(165), SITE(21408), t33175, uint32_t(2)); }); });
} }
(void)({ const Value t33178 = c2_18573->v; invoke(t33178, NM(164), SITE(21409), nullptr, uint32_t(0)); });
(void)({ Value t33185 = c2_18573->v; ({ const Value t33184 = ({ const Value t33179[] = {({ const Value t33180[] = {({ const Value t33181 = L3_18630->v; ({ const Value t33182[] = {({ const Value t33183[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_18630->v, NM(619), SITE(21410))}; call(G.mixc2_1629, undefined, t33183, uint32_t(3)); })}; invoke(t33181, NM(267), SITE(21411), t33182, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(21412)), Value(0.25)}; call(G.mixc2_1629, undefined, t33180, uint32_t(3)); })}; call(G.css2_1628, undefined, t33179, uint32_t(1)); }); set(t33185, NM(25), t33184, SITE(21413)); t33184; }); });
(void)({ const Value t33186 = c2_18573->v; invoke(t33186, NM(161), SITE(21414), nullptr, uint32_t(0)); });
(void)({ Value t33189 = c2_18573->v; ({ const Value t33188 = ({ const Value t33187[] = {line8_18668->v, Value(0.8)}; call(G.css2_1628, undefined, t33187, uint32_t(2)); }); set(t33189, NM(158), t33188, SITE(21415)); t33188; }); });
(void)({ const double t33190 = 0.9; set(c2_18573->v, NM(162), Value(t33190), SITE(21416)); t33190; });
(void)({ const Value t33191 = c2_18573->v; invoke(t33191, NM(163), SITE(21417), nullptr, uint32_t(0)); });
(void)({ Value t33192 = get(b_21107, NM(77), SITE(21418)); f2138(t33192, get(b_21107, NM(75), SITE(21419)), FARS2_18702->v, Value(1.1), Value(1.0), undefined, X02_18707, X12_18708, f3_18594, dz_18586, c2_18573, along3_18784, PX_18609, PY_18610, world_18575, L3_18630, pale2_18667, smear_18673, carX_18604, s2_18596, yh_18606, H0_18603); });
}
}
(void)({ Value t33194; t33194 = ({ const Value t33195 = mo_18580->v; if (t33195.none()) goto L33193; ({ const Value t33196[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33195, NM(412), SITE(21420), t33196, uint32_t(1)); }); }); L33193: t33194; });
if (!truthy(inTunnel_18689->v)) {
(void)({ Value t33198; t33198 = ({ const Value t33199 = get(world_18575, NM(78), SITE(21421)); const Value t33200 = get(t33199, NM(1387), SITE(21422)); if (t33200.none()) goto L33197; ({ const Value t33201[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; call(t33200, t33199, t33201, uint32_t(1)); }); }); L33197: t33198; });
}
if (truthy(({ const bool t33202 = (less(white2_18624->v, Value(0.35), 1) && !truthy(inTunnel_18689->v)); !t33202 ? Value(t33202) : get(get(world_18575, NM(78), SITE(21423)), NM(1388), SITE(21424)); }))) {
(void)f2115(FARS2_18702, f3_18594, dz_18586, world_18575, white2_18624, near13_18715, blocked_18721, bridges_18716, stop2_18719, L3_18630, c2_18573, PX_18609, PY_18610, X02_18707, X12_18708, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603);
}
if (truthy(({ const bool t33203 = !truthy(inTunnel_18689->v); !t33203 ? Value(t33203) : lengthOf(CASTS_18634->v, SITE(21425)); }))) {
{
(void)({ const Value t33204 = Value(function(w2311, "", 0, {Value(M7_18709), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), A3_18712, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), box10_18574, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2)); set(ROW6_18635->v, NM(13), t33204, SITE(21426)); t33204; });
(void)f2030(lengthOf(G.Z3_1696, SITE(21427)), Value(40.0), CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
(void)f2134(inTunnel_18689, land_18591, X02_18707, X12_18708, along3_18784, c2_18573, PX_18609, PY_18610, world_18575, frost_18662, asphalt_18786, L3_18630, ground5_18665, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
for (Walk t33205(small11_18727); t33205.next();) { Value q2_21117 = t33205.now();
if (truthy(get(q2_21117, NM(1384), SITE(21428)))) {
(void)f2087(q2_21117, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
} else {
if (truthy(({ const bool t33208 = less(get(q2_21117, NM(108), SITE(21429)), Value(45.0), 1); !t33208 ? Value(t33208) : ({ const Value t33206 = get(land_18591->v, NM(84), SITE(21430)); ({ const Value t33207[] = {get(q2_21117, NM(64), SITE(21431))}; invoke(t33206, NM(1389), SITE(21432), t33207, uint32_t(1)); }); }); }))) {
(void)f2131(q2_21117, world_18575, land_18591, PX_18609, PY_18610, L3_18630, ground5_18665, c2_18573, frost_18662, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
}
}
}
(void)f2124(world_18575, land_18591, X02_18707, X12_18708, rail3_18800, f3_18594, dz_18586, smear_18673, PX_18609, PY_18610, c2_18573, along3_18784, L3_18630, pale2_18667, carX_18604, s2_18596, yh_18606, H0_18603);
if (truthy(WX_18631->v)) {
(void)f2141(Value(function(w2312, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18631), 0), Q__18714, Value(M7_18709), edge5_18788, back5_18789, A3_18712, N__18713, P14_18710, Value(dX_18706), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), lane3_18698, asphalt_18786, Value(reinterpret_cast<uint64_t>(stop2_18719), 0), Value(reinterpret_cast<uint64_t>(blocked_18721), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), DIRTY_18704, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2)), inTunnel_18689, tunnels_18717, c2_18573, box10_18574, right_18608, bot_18607, X02_18707, X12_18708, PX_18609, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
hot3_18804->v = Value(function(w2314, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0)}, 2));
(void)f2157(Value(true), X02_18707, X12_18708, RG_18587, world_18575, blocked_18721, land_18591, stop2_18719, near13_18715, f3_18594, dz_18586, smear_18673, mo_18580, PX_18609, PY_18610, hot3_18804, L3_18630, c2_18573, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603, lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, v_18583, vel_18582, k_18593, bot_18607, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
for (Walk t33209(near13_18715->v); t33209.next();) { Value i_21126 = t33209.now();
if ((equal(get(i_21126, NM(56), SITE(21433)), TX(52)) && !truthy(get(i_21126, NM(94), SITE(21434))))) {
(void)f2159(i_21126, near13_18715, X02_18707, X12_18708, f3_18594, dz_18586, smear_18673, PX_18609, PY_18610, world_18575, L3_18630, glare_18647, c2_18573, thick_18649, line8_18668, mo_18580, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
}
for (Walk t33210(near13_18715->v); t33210.next();) { Value i_21127 = t33210.now();
(void)f2163(i_21127, hot3_18804->v, world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, L3_18630, c2_18573, near13_18715, board9_18808, st4_18576, PY_18610, line8_18668, pale2_18667, smear_18673, RG_18587, land_18591, carX_18604, s2_18596, yh_18606, H0_18603);
}
for (Walk t33211(({ const Value t33212 = world_18575; ({ const Value t33213[] = {Value((num(X02_18707->v) - 30.0)), add(X12_18708->v, Value(440.0))}; invoke(t33212, NM(405), SITE(21435), t33213, uint32_t(2)); }); })); t33211.next();) { Value e_21128 = t33211.now();
if (less(get(e_21128, NM(114), SITE(21436)), Value(0.0), 1)) {
(void)({ Value t33214 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1932(t33214, e_21128, board9_18808->v, laneTxt_18809, f2261(get(e_21128, NM(77), SITE(21437)), world_18575, land_18591)); });
}
}
(void)({ const Value t33215 = get(world_18575, NM(1390), SITE(21438)); ({ const Value t33216[] = {made(SHAPE(365), {Value((less(get(get(land_18591->v, NM(586), SITE(21439)), NM(924), SITE(21440)), Value(0.5), 1) && less(get(get(land_18591->v, NM(586), SITE(21441)), NM(1392), SITE(21442)), Value(2.0), 0))), own8_18581->v, vel_18582->v, time_18588->v, len2_18592->v, get(L3_18630->v, NM(203), SITE(21443)), here3_18601->v, doy_18619->v, get(get(land_18591->v, NM(586), SITE(21444)), NM(183), SITE(21445)), get(land_18591->v, NM(1334), SITE(21446))})}; invoke(t33215, NM(397), SITE(21447), t33216, uint32_t(1)); }); });
Value fuel2_18813 = get(st4_18576, NM(441), SITE(21448)); T4_18814->v = ({ const Value t33217 = get(land_18591->v, NM(586), SITE(21449)); ({ const Value t33218[] = {made(SHAPE(366), {get(st4_18576, NM(56), SITE(21450)), own8_18581->v, vel_18582->v, time_18588->v, get(L3_18630->v, NM(203), SITE(21451)), ({ const Value t33219 = get(st4_18576, NM(586), SITE(21452)); !t33219.none() ? t33219 : Value(1.0); }), get(st4_18576, NM(422), SITE(21453)), made(SHAPE(367), {G.ART_1315}), Value(less(off3_18584, Value(0.4), 1)), get(st4_18576, NM(1288), SITE(21454)), off3_18584, ({ const Value t33220 = get(st4_18576, NM(258), SITE(21455)); !truthy(t33220) ? t33220 : made(SHAPE(368), {lampK_18640->v, highK_18641->v}); }), get(st4_18576, NM(1394), SITE(21456)), len2_18592->v, get(st4_18576, NM(122), SITE(21457)), get(st4_18576, NM(1395), SITE(21458)), made(SHAPE(369), {white2_18624->v, Value((less(doy_18619->v, Value(332.0), 1) && less(doy_18619->v, Value(359.0), 0)))}), get(st4_18576, NM(552), SITE(21459)), get(st4_18576, NM(1396), SITE(21460)), get(st4_18576, NM(337), SITE(21461))})}; invoke(t33217, NM(397), SITE(21462), t33218, uint32_t(1)); }); }); out10_18815->v = get(T4_18814->v, NM(924), SITE(21463)); zMe_18816->v = Value((num(({ Value t33226 = G.D4_1695; add(t33226, Value(({ Value t33225 = ({ const Value t33221[] = {({ const Value t33222 = world_18575; ({ const Value t33223[] = {own8_18581->v}; invoke(t33222, NM(116), SITE(21464), t33223, uint32_t(1)); }); }), out10_18815->v}; call(G.oursAt_238, undefined, t33221, uint32_t(2)); }); (num(t33225) * (1.0 - num(({ const Value t33224[] = {off3_18584, Value(0.5), Value(7.0)}; call(G.ease_225, undefined, t33224, uint32_t(3)); })))); }))); })) - num(off3_18584))); me_18817->v = Value((num(f3_18594->v) / num(add(zMe_18816->v, dz_18586->v)))); Value laneZ3_18818 = Value(function(w2317, "laneZ3", 1, {world_18575}, 2));
Value stage2_18827 = ({ const Value t33227 = get(T4_18814->v, NM(183), SITE(21465)); ({ const Value t33228[] = {Value(function(w2318, "", 1, {laneZ3_18818, Value(reinterpret_cast<uint64_t>(ride5_18821), 0), world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 2))}; invoke(t33227, NM(16), SITE(21466), t33228, uint32_t(1)); }); });
(void)({ const Value t33229 = stage2_18827; ({ const Value t33230[] = {listed({Value((num(zMe_18816->v) - 0.01)), self2_18834})}; invoke(t33229, NM(2), SITE(21467), t33230, uint32_t(1)); }); });
{
Value i_21131 = ({ Value t33232; t33232 = ({ const Value t33233 = fuel2_18813; if (t33233.none()) goto L33231; get(t33233, NM(522), SITE(21468)); }); L33231: t33232; }); Value at14_21132 = (truthy(({ const Value t33234 = i_21131; !truthy(t33234) ? t33234 : Value((std::fabs((num(get(i_21131, NM(77), SITE(21469))) - num(own8_18581->v))) < 300.0)); })) ? i_21131 : null); bool here_2_21133 = ((!!truthy(at14_21132) && less(v_18583->v, Value(0.3), 0)) && less(off3_18584, Value(9.0), 1)); Value id_21135 = get(get(world_18575, NM(78), SITE(21470)), NM(49), SITE(21471));
(void)({ const Value t33235 = get(land_18591->v, NM(1399), SITE(21472)); ({ const Value t33236[] = {made(SHAPE(370), {own8_18581->v, vel_18582->v, get(st4_18576, NM(602), SITE(21473)), time_18588->v, fuel2_18813, len2_18592->v, off3_18584, Value(here_2_21133), made(SHAPE(369), {white2_18624->v, Value((less(doy_18619->v, Value(332.0), 1) && less(doy_18619->v, Value(359.0), 0)))})})}; invoke(t33235, NM(397), SITE(21474), t33236, uint32_t(1)); }); });
(void)({ const Value t33237 = get(land_18591->v, NM(873), SITE(21475)); ({ const Value t33238[] = {made(SHAPE(371), {Value((num(s2_18596->v) - num(({ const Value t33242 = ({ Value t33240; t33240 = ({ const Value t33241 = at14_21132; if (t33241.none()) goto L33239; get(t33241, NM(77), SITE(21476)); }); L33239: t33240; }); truthy(t33242) ? t33242 : Value(0.0); })))), dz_18586->v, time_18588->v, v_18583->v, Value(here_2_21133), listed({Value(f2320(get(box10_18574, NM(7), SITE(21477)), s2_18596, carX_18604, dz_18586, f3_18594, at14_21132)), Value(f2320(right_18608->v, s2_18596, carX_18604, dz_18586, f3_18594, at14_21132))}), ({ const Value t33251 = at14_21132; !truthy(t33251) ? t33251 : (({ Value t33250 = ({ Value t33248; t33248 = ({ const Value t33249 = get(land_18591->v, NM(826), SITE(21486)); if (t33249.none()) goto L33247; get(t33249, NM(77), SITE(21487)); }); L33247: t33248; }); equal(t33250, get(at14_21132, NM(77), SITE(21488))); }) ? get(land_18591->v, NM(826), SITE(21478)) : ({ const Value t33246 = made(SHAPE(372), {get(at14_21132, NM(77), SITE(21479)), (equal(get(at14_21132, NM(56), SITE(21480)), TX(41)) ? TX(41) : TX(40)), get(at14_21132, NM(106), SITE(21481)), (equal(get(at14_21132, NM(56), SITE(21483)), TX(41)) ? get(G.WC_1085, NM(861), SITE(21482)) : ({ const Value t33243[] = {world_18575, at14_21132}; call(G.doorOf_1072, undefined, t33243, uint32_t(2)); })), (equal(get(at14_21132, NM(56), SITE(21484)), TX(41)) ? null : ({ const Value t33244[] = {world_18575, at14_21132}; call(G.roomOf_1066, undefined, t33244, uint32_t(2)); })), ({ const Value t33245[] = {id_21135, at14_21132}; call(G.roofTop_1071, undefined, t33245, uint32_t(2)); })}); set(land_18591->v, NM(826), t33246, SITE(21485)); t33246; })); }), (truthy(({ const Value t33252 = at14_21132; !truthy(t33252) ? t33252 : Value(less(off3_18584, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(own8_18581->v) - num(get(at14_21132, NM(77), SITE(21489))))), zMe_18816->v, len2_18592->v}) : null), made(SHAPE(374), {id_21135, Value((!!truthy(at14_21132) && !!truthy(({ Value t33254; t33254 = ({ const Value t33255 = get(world_18575, NM(78), SITE(21490)); const Value t33256 = get(t33255, NM(886), SITE(21491)); if (t33256.none()) goto L33253; ({ const Value t33257[] = {world_18575, get(at14_21132, NM(77), SITE(21492))}; call(t33256, t33255, t33257, uint32_t(2)); }); }); L33253: t33254; })))), (truthy(({ const Value t33261 = ({ const Value t33258 = get(get(world_18575, NM(78), SITE(21494)), NM(886), SITE(21495)); !truthy(t33258) ? t33258 : at14_21132; }); !truthy(t33261) ? t33261 : ({ const Value t33259 = get(world_18575, NM(78), SITE(21496)); ({ const Value t33260[] = {world_18575, get(at14_21132, NM(77), SITE(21497))}; invoke(t33259, NM(886), SITE(21498), t33260, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_18601->v, NM(104), SITE(21493))), (less(get(here3_18601->v, NM(243), SITE(21500)), Value(0.1), 1) ? Value(0.0) : get(here3_18601->v, NM(103), SITE(21499))), Value((less(get(here3_18601->v, NM(243), SITE(21501)), Value(0.15), 1) ? 1.0 : 0.0)), white2_18624->v, get(L3_18630->v, NM(203), SITE(21502)), Value(Jmod(num(get(st4_18576, NM(122), SITE(21503))), 24.0)), ({ const Value t33266 = ({ const Value t33265 = ({ Value t33263; t33263 = ({ const Value t33264 = get(here3_18601->v, NM(273), SITE(21504)); if (t33264.none()) goto L33262; get(t33264, NM(899), SITE(21505)); }); L33262: t33263; }); !t33265.none() ? t33265 : get(here3_18601->v, NM(273), SITE(21506)); }); !t33266.none() ? t33266 : Value(3.0); }), ({ const Value t33267 = get(here3_18601->v, NM(1164), SITE(21507)); truthy(t33267) ? t33267 : Value(0.0); }), doy_18619->v, ({ const Value t33268 = get(st4_18576, NM(947), SITE(21508)); truthy(t33268) ? t33268 : Value(0.0); }), Value(!!truthy(get(st4_18576, NM(787), SITE(21509)))), get(L3_18630->v, NM(262), SITE(21510))})})}; invoke(t33237, NM(397), SITE(21511), t33238, uint32_t(1)); }); });
}
for (Walk t33269(stations_18718->v); t33269.next();) { Value i_21137 = t33269.now();
if (truthy(get(i_21137, NM(120), SITE(21512)))) {
{
Value q2_21138 = (truthy(({ const Value t33272 = ({ const Value t33270 = fuel2_18813; !truthy(t33270) ? t33270 : get(fuel2_18813, NM(522), SITE(21513)); }); !truthy(t33272) ? t33272 : Value((std::fabs(({ Value t33271 = get(get(fuel2_18813, NM(522), SITE(21514)), NM(77), SITE(21515)); (num(t33271) - num(get(i_21137, NM(77), SITE(21516)))); })) < 1.0)); })) ? fuel2_18813 : null);
(void)({ const Value t33273 = stage2_18827; ({ Arr* t33274 = array(3); spread(t33274, (equal(get(i_21137, NM(56), SITE(21522)), TX(41)) ? f849(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21137) : ({ Value t33279 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f823(t33279, i_21137, q2_21138, (({ Value t33278 = ({ Value t33276; t33276 = ({ const Value t33277 = get(get(land_18591->v, NM(873), SITE(21518)), NM(929), SITE(21519)); if (t33277.none()) goto L33275; get(t33277, NM(77), SITE(21520)); }); L33275: t33276; }); equal(t33278, get(i_21137, NM(77), SITE(21521))); }) ? get(land_18591->v, NM(873), SITE(21517)) : null)); }))); spread(t33274, ({ const Value t33280 = get(land_18591->v, NM(1399), SITE(21523)); ({ const Value t33281[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21137}; invoke(t33280, NM(1360), SITE(21524), t33281, uint32_t(2)); }); })); spread(t33274, (({ Value t33287 = ({ Value t33285; t33285 = ({ const Value t33286 = get(get(land_18591->v, NM(873), SITE(21527)), NM(929), SITE(21528)); if (t33286.none()) goto L33284; get(t33286, NM(77), SITE(21529)); }); L33284: t33285; }); equal(t33287, get(i_21137, NM(77), SITE(21530))); }) ? ({ const Value t33282 = get(land_18591->v, NM(873), SITE(21525)); ({ const Value t33283[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33282, NM(1360), SITE(21526), t33283, uint32_t(1)); }); }) : Value(array()))); const Value t33274r = invoke(t33273, NM(2), SITE(21531), t33274->a, uint32_t(t33274->n)); keep(t33274); t33274r; }); });
if (truthy(q2_21138)) {
{
Value p_21139 = f835(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21137, q2_21138, own8_18581->v, len2_18592->v, undefined);
if (truthy(p_21139)) {
(void)({ const Value t33288 = stage2_18827; ({ const Value t33289[] = {p_21139}; invoke(t33288, NM(2), SITE(21532), t33289, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t33290(near13_18715->v); t33290.next();) { Value g_21140 = t33290.now();
if (((equal(get(g_21140, NM(56), SITE(21533)), TX(48)) && less(get(g_21140, NM(77), SITE(21534)), X12_18708->v, 0)) && less(get(g_21140, NM(75), SITE(21535)), X02_18707->v, 1))) {
(void)({ const Value t33291 = stage2_18827; ({ const Value t33292[] = {listed({Value(27.4), Value(function(w2321, "", 0, {world_18575, g_21140, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))})}; invoke(t33291, NM(2), SITE(21536), t33292, uint32_t(1)); }); });
}
}
(void)({ const Value t33293 = stage2_18827; ({ Arr* t33294 = array(2); spread(t33294, ({ const Value t33295 = get(world_18575, NM(1390), SITE(21537)); ({ const Value t33296[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33295, NM(1360), SITE(21538), t33296, uint32_t(1)); }); })); spread(t33294, f39(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679))); const Value t33294r = invoke(t33293, NM(2), SITE(21539), t33294->a, uint32_t(t33294->n)); keep(t33294); t33294r; }); });
if (truthy(get(get(world_18575, NM(78), SITE(21540)), NM(1360), SITE(21541)))) {
(void)({ const Value t33297 = stage2_18827; ({ Arr* t33298 = array(1); spread(t33298, ({ const Value t33299 = get(world_18575, NM(78), SITE(21542)); ({ const Value t33300[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33299, NM(1360), SITE(21543), t33300, uint32_t(1)); }); })); const Value t33298r = invoke(t33297, NM(2), SITE(21544), t33298->a, uint32_t(t33298->n)); keep(t33298); t33298r; }); });
}
if (truthy(WX_18631->v)) {
(void)({ const Value t33301 = stage2_18827; ({ Arr* t33302 = array(1); spread(t33302, ({ const Value t33303 = WX_18631->v; ({ const Value t33304[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(375), {get(T4_18814->v, NM(183), SITE(21545)), laneZ3_18818, f2216(own8_18581->v, zMe_18816->v, carX_18604, s2_18596, f3_18594, dz_18586), me_18817->v, zMe_18816->v, len2_18592->v, lamps3_18643->v})}; invoke(t33303, NM(1360), SITE(21546), t33304, uint32_t(2)); }); })); const Value t33302r = invoke(t33301, NM(2), SITE(21547), t33302->a, uint32_t(t33302->n)); keep(t33302); t33302r; }); });
}
(void)({ const Value t33305 = stage2_18827; ({ Arr* t33306 = array(1); spread(t33306, f1927(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), time_18588->v)); const Value t33306r = invoke(t33305, NM(2), SITE(21548), t33306->a, uint32_t(t33306->n)); keep(t33306); t33306r; }); });
{
Value d_21141 = ({ const Value t33307[] = {world_18575}; call(G.dustOf_1603, undefined, t33307, uint32_t(1)); });
(void)({ const Value t33308 = d_21141; ({ const Value t33309[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), T4_18814->v, made(SHAPE(376), {own8_18581->v, vel_18582->v, zMe_18816->v, len2_18592->v, Value(less(off3_18584, Value(0.4), 1)), white2_18624->v, ({ const Value t33310 = get(st4_18576, NM(116), SITE(21549)); truthy(t33310) ? t33310 : Value(0.0); })})}; invoke(t33308, NM(397), SITE(21550), t33309, uint32_t(3)); }); });
(void)({ const Value t33311 = stage2_18827; ({ Arr* t33312 = array(1); spread(t33312, ({ const Value t33313 = d_21141; ({ const Value t33314[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33313, NM(1360), SITE(21551), t33314, uint32_t(1)); }); })); const Value t33312r = invoke(t33311, NM(2), SITE(21552), t33312->a, uint32_t(t33312->n)); keep(t33312); t33312r; }); });
}
(void)({ const Value t33315 = stage2_18827; ({ const Value t33316[] = {Value(function(w2322, "", 2, {}, 2))}; invoke(t33315, NM(67), SITE(21553), t33316, uint32_t(1)); }); });
carY_18828->v = Value(f2217(get(here3_18601->v, NM(40), SITE(21554)), zMe_18816->v, yh_18606, H0_18603, f3_18594, dz_18586)); myX_18829->v = f2216(own8_18581->v, zMe_18816->v, carX_18604, s2_18596, f3_18594, dz_18586); pitch_18830->v = Value(std::atan((({ Value t33321 = ({ const Value t33317 = world_18575; ({ const Value t33318[] = {add(own8_18581->v, Value(1.3))}; invoke(t33317, NM(40), SITE(21555), t33318, uint32_t(1)); }); }); (num(t33321) - num(({ const Value t33319 = world_18575; ({ const Value t33320[] = {Value((num(own8_18581->v) - 1.3))}; invoke(t33319, NM(40), SITE(21556), t33320, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_18575, own8_18581->v);
Value tones_18831 = Value(object()); double kin3_18832 = f25(world_18575, own8_18581->v); mine5_18833->v = made(SHAPE(377), {Value(function(w2323, "tone", 1, {Value(kin3_18832), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), tones_18831, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)), f2177(own8_18581->v, myX_18829->v, off3_18584, world_18575, L3_18630, facing_18617, sunX_18615, w_18578, near13_18715), ({ const Value t33322[] = {({ const Value t33323[] = {({ const Value t33324[] = {({ const Value t33325[] = {get(G.C_30, NM(37), SITE(21557))}; call(G.hex3_1627, undefined, t33325, uint32_t(1)); }), get(L3_18630->v, NM(231), SITE(21558)), Value((0.38 * num(get(L3_18630->v, NM(206), SITE(21559)))))}; call(G.mixc2_1629, undefined, t33324, uint32_t(3)); }), ({ const Value t33326[] = {get(L3_18630->v, NM(78), SITE(21560)), G.BLACK7_1705, Value(0.2)}; call(G.mixc2_1629, undefined, t33326, uint32_t(3)); }), Value((0.6 * num(get(L3_18630->v, NM(203), SITE(21561)))))}; call(G.mixc2_1629, undefined, t33323, uint32_t(3)); })}; call(G.hexOf2_1690, undefined, t33322, uint32_t(1)); })});
if (truthy(get(st4_18576, NM(1403), SITE(21562)))) {
(void)({ const Value t33327 = st4_18576; ({ const Value t33328[] = {c2_18573->v, Value(function(w2324, "", 2, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2)), Value(function(w2325, "", 1, {Value(reinterpret_cast<uint64_t>(mine5_18833), 0)}, 2)), right_18608->v}; invoke(t33327, NM(1403), SITE(21563), t33328, uint32_t(4)); }); });
}
for (Walk t33329(stage2_18827); t33329.next();) { Value p_21148 = t33329.now();
(void)({ const Value t33330 = p_21148; const Value t33331 = element(t33330, Value(1.0)); call(t33331, t33330, nullptr, uint32_t(0)); });
}
for (Walk t33332(get(T4_18814->v, NM(183), SITE(21564))); t33332.next();) { Value o_21149 = t33332.now();
if (truthy(({ const Value t33336 = ({ const Value t33335 = ({ const Value t33334 = ({ const bool t33333 = less(get(o_21149, NM(114), SITE(21565)), Value(0.0), 0); !t33333 ? Value(t33333) : get(o_21149, NM(574), SITE(21566)); }); !truthy(t33334) ? t33334 : get(o_21149, NM(1404), SITE(21567)); }); !truthy(t33335) ? t33335 : Value(less(get(o_21149, NM(77), SITE(21568)), own8_18581->v, 1)); }); !truthy(t33336) ? t33336 : Value((Jmod((num(time_18588->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_21150 = f2317(o_21149, world_18575); Value x_21151 = f2216(get(o_21149, NM(77), SITE(21569)), z_21150, carX_18604, s2_18596, f3_18594, dz_18586); double d_21152 = (num(get(o_21149, NM(77), SITE(21570))) - num(own8_18581->v));
if ((less(x_21151, Value((num(right_18608->v) - 6.0)), 0) || (d_21152 > 240.0))) {
continue;
}
(void)({ Value t33342 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); double t33343 = (num(right_18608->v) - 3.0); double t33344 = (f2217(({ const Value t33337 = world_18575; ({ const Value t33338[] = {get(o_21149, NM(77), SITE(21571))}; invoke(t33337, NM(40), SITE(21572), t33338, uint32_t(1)); }); }), z_21150, yh_18606, H0_18603, f3_18594, dz_18586) - 6.0); double t33345 = (34.0 - (10.0 * num(({ const Value t33339[] = {Value((d_21152 / 240.0))}; call(G.clamp4_222, undefined, t33339, uint32_t(1)); })))); Value t33346 = G.LAMP2_1704; f1964(t33342, Value(t33343), t33344, t33345, t33346, ({ double t33341 = (0.75 - (0.4 * num(({ const Value t33340[] = {Value((d_21152 / 240.0))}; call(G.clamp4_222, undefined, t33340, uint32_t(1)); })))); (t33341 * (0.55 + (0.45 * num(get(L3_18630->v, NM(203), SITE(21573)))))); })); });
}
}
}
if (!truthy(inTunnel_18689->v)) {
{
Value l_21153 = Value(array());
{ Value X_21154 = X02_18707->v;
for (; less(lengthOf(l_21153, SITE(21574)), Value(4.0), 0); ) {
{
Value q2_21155 = ({ const Value t33348 = world_18575; ({ const Value t33349[] = {X_21154}; invoke(t33348, NM(87), SITE(21575), t33349, uint32_t(1)); }); });
(void)({ const Value t33350 = l_21153; ({ const Value t33351[] = {q2_21155}; invoke(t33350, NM(2), SITE(21576), t33351, uint32_t(1)); }); });
if ((less(get(q2_21155, NM(75), SITE(21577)), X12_18708->v, 3) || ({ Value t33352 = get(q2_21155, NM(75), SITE(21578)); less(t33352, X_21154, 2); }))) {
break;
}
(void)(X_21154 = add(get(q2_21155, NM(75), SITE(21579)), Value(0.01)));
}
} }
if (less(lengthOf(l_21153, SITE(21580)), Value(2.0), 0)) {
(void)f2199(get(({ const Value t33353 = world_18575; ({ const Value t33354[] = {s2_18596->v, Value(12.0)}; invoke(t33353, NM(53), SITE(21581), t33354, uint32_t(2)); }); }), NM(376), SITE(21582)), world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, near13_18715, smear_18673, RG_18587, stop2_18719, s2_18596, off3_18584, bare6_18621, frost_18662, L3_18630, dry6_18663, now4_18654, ground5_18665, carX_18604, box10_18574, dz_18586, f3_18594, right_18608, bot_18607, yh_18606, PY_18610, c2_18573, PX_18609, N__18713, edge5_18788, back5_18789, P14_18710, line8_18668, eye4_18602, time_18588, here3_18601, pale2_18667, white2_18624, autumn2_18620, rock3_18666, LEAFS2_18657, stations_18718, doy_18619, snowy7_18661, H0_18603, tone3_18672, airy2_18670, st4_18576, rested_18771, X12_18708, glare_18647, land_18591, sunEl_18613, rests_18577, SOFT8_18633, herd_18781, dust2_18782, veh_18823, turn5_18590, blinkOn_18783, folk3_18777, looks_18776, v_18583, stroll2_18778, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, vel_18582, k_18593, here__18628, sky2_18612, lamps3_18643, lampK_18640, thick_18649, win3_18652, hour_18648, dew_18675, snow2_18622, ra_18625, rb_18626, rt_18627, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, ride5_18821, lives_18773, animal_18779, headlamp_18825, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, mo_18580, need3_18638, facing_18617, w_18578);
} else {
for (Walk t33355(l_21153); t33355.next();) { Value q2_21156 = t33355.now();
{
double zb_21157 = (Jmax(3.0, ({ double t33356 = (4.6 * num(f3_18594->v)); (t33356 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); })) - num(dz_18586->v)); Value zt_21158 = add(f2260(s2_18596->v, world_18575), Value(1.0)); Value a2_21160 = (equal(q2_21156, element(l_21153, 0.0)) ? Value((num(X02_18707->v) - 99.0)) : get(q2_21156, NM(98), SITE(21583))); Value b_21161 = (equal(q2_21156, element(l_21153, (num(lengthOf(l_21153, SITE(21585))) - 1.0))) ? add(X12_18708->v, Value(99.0)) : get(q2_21156, NM(75), SITE(21584)));
if (((({ Value t33357 = f2326(b_21161, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586); less(t33357, get(box10_18574, NM(7), SITE(21586)), 2); }) && ({ Value t33358 = f2326(b_21161, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586); less(t33358, get(box10_18574, NM(7), SITE(21587)), 2); })) || (less(f2326(a2_21160, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), right_18608->v, 3) && less(f2326(a2_21160, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), right_18608->v, 3)))) {
continue;
}
(void)({ const Value t33359 = c2_18573->v; invoke(t33359, NM(31), SITE(21588), nullptr, uint32_t(0)); });
(void)({ const Value t33360 = c2_18573->v; invoke(t33360, NM(159), SITE(21589), nullptr, uint32_t(0)); });
(void)({ const Value t33361 = c2_18573->v; ({ const Value t33362[] = {f2326(a2_21160, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), get(box10_18574, NM(8), SITE(21590))}; invoke(t33361, NM(166), SITE(21591), t33362, uint32_t(2)); }); });
(void)({ const Value t33363 = c2_18573->v; ({ const Value t33364[] = {f2326(b_21161, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), get(box10_18574, NM(8), SITE(21592))}; invoke(t33363, NM(165), SITE(21593), t33364, uint32_t(2)); }); });
(void)({ const Value t33365 = c2_18573->v; ({ const Value t33366[] = {f2326(b_21161, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t33367 = world_18575; ({ const Value t33368[] = {s2_18596->v}; invoke(t33367, NM(40), SITE(21594), t33368, uint32_t(1)); }); }), zt_21158, yh_18606, H0_18603, f3_18594, dz_18586) - 14.0))}; invoke(t33365, NM(165), SITE(21595), t33366, uint32_t(2)); }); });
(void)({ const Value t33369 = c2_18573->v; ({ const Value t33370[] = {f2326(b_21161, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33369, NM(165), SITE(21596), t33370, uint32_t(2)); }); });
(void)({ const Value t33371 = c2_18573->v; ({ const Value t33372[] = {f2326(a2_21160, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33371, NM(165), SITE(21597), t33372, uint32_t(2)); }); });
(void)({ const Value t33373 = c2_18573->v; ({ const Value t33374[] = {f2326(a2_21160, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t33375 = world_18575; ({ const Value t33376[] = {s2_18596->v}; invoke(t33375, NM(40), SITE(21598), t33376, uint32_t(1)); }); }), zt_21158, yh_18606, H0_18603, f3_18594, dz_18586) - 14.0))}; invoke(t33373, NM(165), SITE(21599), t33374, uint32_t(2)); }); });
(void)({ const Value t33377 = c2_18573->v; invoke(t33377, NM(164), SITE(21600), nullptr, uint32_t(0)); });
(void)({ const Value t33378 = c2_18573->v; invoke(t33378, NM(290), SITE(21601), nullptr, uint32_t(0)); });
(void)f2199(get(q2_21156, NM(89), SITE(21602)), world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, near13_18715, smear_18673, RG_18587, stop2_18719, s2_18596, off3_18584, bare6_18621, frost_18662, L3_18630, dry6_18663, now4_18654, ground5_18665, carX_18604, box10_18574, dz_18586, f3_18594, right_18608, bot_18607, yh_18606, PY_18610, c2_18573, PX_18609, N__18713, edge5_18788, back5_18789, P14_18710, line8_18668, eye4_18602, time_18588, here3_18601, pale2_18667, white2_18624, autumn2_18620, rock3_18666, LEAFS2_18657, stations_18718, doy_18619, snowy7_18661, H0_18603, tone3_18672, airy2_18670, st4_18576, rested_18771, X12_18708, glare_18647, land_18591, sunEl_18613, rests_18577, SOFT8_18633, herd_18781, dust2_18782, veh_18823, turn5_18590, blinkOn_18783, folk3_18777, looks_18776, v_18583, stroll2_18778, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, vel_18582, k_18593, here__18628, sky2_18612, lamps3_18643, lampK_18640, thick_18649, win3_18652, hour_18648, dew_18675, snow2_18622, ra_18625, rb_18626, rt_18627, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, ride5_18821, lives_18773, animal_18779, headlamp_18825, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, mo_18580, need3_18638, facing_18617, w_18578);
(void)({ const Value t33379 = c2_18573->v; invoke(t33379, NM(38), SITE(21603), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2157(Value(false), X02_18707, X12_18708, RG_18587, world_18575, blocked_18721, land_18591, stop2_18719, near13_18715, f3_18594, dz_18586, smear_18673, mo_18580, PX_18609, PY_18610, hot3_18804, L3_18630, c2_18573, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603, lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, v_18583, vel_18582, k_18593, bot_18607, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
if (truthy(mo_18580->v)) {
{
(void)({ const Value t33380 = mo_18580->v; ({ const Value t33381[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33380, NM(197), SITE(21604), t33381, uint32_t(1)); }); });
(void)({ const Value t33382 = mo_18580->v; ({ const Value t33383[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33382, NM(625), SITE(21605), t33383, uint32_t(1)); }); });
}
}
Value pools4_18837 = Value(array());
if (less(glare_18647->v, Value(0.015), 1)) {
{
double far__21209 = ({ double t33384 = (1.0 - (0.75 * num(get(L3_18630->v, NM(1147), SITE(21606))))); (t33384 * (1.0 - (0.5 * num(white2_18624->v)))); });
if (truthy(lamps3_18643->v)) {
(void)({ Value t33388 = add(own8_18581->v, Value((num(len2_18592->v) * 0.47))); double t33389 = (((({ double t33386 = (less(off3_18584, Value(2.0), 1) ? 0.4 : 1.0); (t33386 * num(({ const Value t33385[] = {Value(4.4), Value(2.6), f2221(TX(52), RG_18587, ra_18625, rt_18627, rb_18626)}; call(G.mix3_223, undefined, t33385, uint32_t(3)); }))); }) * num(glare_18647->v)) * Jmax(num(lampK_18640->v), num(highK_18641->v))) * far__21209); Value t33390 = ({ const Value t33387[] = {Value(80.0), Value(150.0), highK_18641->v}; call(G.mix3_223, undefined, t33387, uint32_t(3)); }); f2327(t33388, zMe_18816->v, Value(1.0), t33389, t33390, highK_18641->v, (less(len2_18592->v, Value(2.6), 0) ? 0.0 : 0.55), dz_18586, f3_18594, PX_18609, PY_18610, world_18575, right_18608, box10_18574, pools4_18837, c2_18573, yh_18606, white2_18624, L3_18630, carX_18604, RG_18587, here3_18601, edge5_18788, A3_18712, back5_18789, N__18713, bot_18607, s2_18596, H0_18603, ra_18625, rt_18627, rb_18626, M7_18709, X02_18707, dX_18706, P14_18710); });
}
double n3_21210 = 0.0;
for (Walk t33391(get(T4_18814->v, NM(183), SITE(21607))); t33391.next();) { Value o_21211 = t33391.now();
if ((((n3_21210 < 5.0) && (std::fabs((num(get(o_21211, NM(77), SITE(21608))) - num(s2_18596->v))) < 200.0)) && !(f2226(o_21211) || (less(get(o_21211, NM(122), SITE(21609)), Value(2.0), 1) && !truthy(get(o_21211, NM(928), SITE(21610))))))) {
{
(n3_21210 = (n3_21210 + 1.0));
double b_21212 = ({ Value t33397 = f2227(o_21211, L3_18630, world_18575, need3_18638); (num(t33397) * num((equal(({ Value t33395; t33395 = ({ const Value t33396 = stop2_18719->v; if (t33396.none()) goto L33394; get(t33396, NM(56), SITE(21613)); }); L33394: t33395; }), TX(40)) ? ({ const Value t33392[] = {Value(std::fabs(({ double t33393 = (num(get(o_21211, NM(77), SITE(21611))) - 10.0); (t33393 - num(get(stop2_18719->v, NM(77), SITE(21612)))); }))), Value(18.0), Value(34.0)}; call(G.ease_225, undefined, t33392, uint32_t(3)); }) : Value(1.0)))); });
if ((b_21212 > 0.02)) {
(void)({ Value t33400 = ({ Value t33399 = get(o_21211, NM(77), SITE(21614)); add(t33399, Value((({ Value t33398 = get(o_21211, NM(114), SITE(21615)); (num(t33398) * num(get(o_21211, NM(58), SITE(21616)))); }) * 0.47))); }); Value t33401 = f2317(o_21211, world_18575); Value t33402 = get(o_21211, NM(114), SITE(21617)); double t33403 = (((3.6 * num(glare_18647->v)) * b_21212) * far__21209); f2327(t33400, t33401, t33402, t33403, Value(80.0), Value(0.0), (less(get(o_21211, NM(58), SITE(21618)), Value(2.6), 0) ? 0.0 : 0.55), dz_18586, f3_18594, PX_18609, PY_18610, world_18575, right_18608, box10_18574, pools4_18837, c2_18573, yh_18606, white2_18624, L3_18630, carX_18604, RG_18587, here3_18601, edge5_18788, A3_18712, back5_18789, N__18713, bot_18607, s2_18596, H0_18603, ra_18625, rt_18627, rb_18626, M7_18709, X02_18707, dX_18706, P14_18710); });
}
}
}
}
}
}
if (truthy(WX_18631->v)) {
(void)f2141(Value(function(w2334, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(myX_18829), 0), Value(reinterpret_cast<uint64_t>(carY_18828), 0), Value(reinterpret_cast<uint64_t>(me_18817), 0), Value(reinterpret_cast<uint64_t>(zMe_18816), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), laneZ3_18818, Value(reinterpret_cast<uint64_t>(T4_18814), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2)), inTunnel_18689, tunnels_18717, c2_18573, box10_18574, right_18608, bot_18607, X02_18707, X12_18708, PX_18609, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
} else {
if (less(get(here3_18601->v, NM(103), SITE(21619)), Value(0.02), 1)) {
{
double n3_21213 = Jround((((70.0 * num(get(here3_18601->v, NM(103), SITE(21620)))) * num(w_18578->v)) / 440.0)); double fall3_21214 = (truthy(get(here3_18601->v, NM(243), SITE(21621))) ? 1.4 : 6.5); Value rel_21215 = add(vel_18582->v, get(here3_18601->v, NM(273), SITE(21622))); double a2_21216 = (truthy(get(here3_18601->v, NM(243), SITE(21623))) ? 0.5 : 0.3);
(void)({ Value t33409 = c2_18573->v; ({ const Value t33408 = ({ Value t33407 = c2_18573->v; ({ const Value t33406 = ({ const Value t33404[] = {({ const Value t33405[] = {get(L3_18630->v, NM(48), SITE(21624)), G.WHITE8_1702, Value((truthy(get(here3_18601->v, NM(243), SITE(21625))) ? 0.7 : 0.35))}; call(G.mixc2_1629, undefined, t33405, uint32_t(3)); }), Value(a2_21216)}; call(G.css2_1628, undefined, t33404, uint32_t(2)); }); set(t33407, NM(158), t33406, SITE(21626)); t33406; }); }); set(t33409, NM(25), t33408, SITE(21627)); t33408; }); });
(void)({ Value t33411 = c2_18573->v; ({ const double t33410 = (truthy(get(here3_18601->v, NM(243), SITE(21628))) ? 1.3 : 0.8); set(t33411, NM(162), Value(t33410), SITE(21629)); t33410; }); });
(void)({ const Value t33412 = c2_18573->v; invoke(t33412, NM(159), SITE(21630), nullptr, uint32_t(0)); });
double expo_21217 = (truthy(get(here3_18601->v, NM(243), SITE(21631))) ? 0.012 : 0.028);
{ double i_21218 = 0.0;
for (; (i_21218 < n3_21213); (i_21218 = (i_21218 + 1.0))) {
{
double z_21219 = (14.0 + (70.0 * num(({ const Value t33414[] = {Value(12.0), Value(i_21218)}; call(G.hash_226, undefined, t33414, uint32_t(2)); })))); double m3_21220 = (num(f3_18594->v) / num(add(Value(z_21219), dz_18586->v))); double W8_21221 = ((num(w_18578->v) / m3_21220) + 6.0); double HH2_21222 = ((num(h4_18579) / m3_21220) + 4.0); double px3_21223 = Jmod((Jmod(({ double t33416 = (num(({ const Value t33415[] = {Value(13.0), Value(i_21218)}; call(G.hash_226, undefined, t33415, uint32_t(2)); })) * W8_21221); (t33416 - num(add(s2_18596->v, f2215(TX(1005), get(here3_18601->v, NM(273), SITE(21632)), gone__18589)))); }), W8_21221) + W8_21221), W8_21221); double py2_21224 = Jmod((Jmod(({ double t33420 = ({ double t33418 = (num(({ const Value t33417[] = {Value(14.0), Value(i_21218)}; call(G.hash_226, undefined, t33417, uint32_t(2)); })) * HH2_21222); (t33418 + (num(time_18588->v) * fall3_21214)); }); (t33420 + (truthy(get(here3_18601->v, NM(243), SITE(21633))) ? (std::sin(({ double t33419 = (num(time_18588->v) * 0.9); (t33419 + i_21218); })) * 0.4) : 0.0)); }), HH2_21222) + HH2_21222), HH2_21222); double x_21225 = (num(add(get(box10_18574, NM(7), SITE(21634)), Value((px3_21223 * m3_21220)))) - (3.0 * m3_21220)); double y_21226 = (num(add(get(box10_18574, NM(8), SITE(21635)), Value((py2_21224 * m3_21220)))) - (2.0 * m3_21220)); Value lx2_21227 = ({ const Value t33421[] = {Value(((num(rel_21215) * expo_21217) * m3_21220)), Value((-60.0)), Value(60.0)}; call(G.clamp4_222, undefined, t33421, uint32_t(3)); }); double ly2_21228 = Jmax(1.0, ((fall3_21214 * expo_21217) * m3_21220));
(void)({ const Value t33422 = c2_18573->v; ({ const Value t33423[] = {Value(x_21225), Value(y_21226)}; invoke(t33422, NM(166), SITE(21636), t33423, uint32_t(2)); }); });
(void)({ const Value t33424 = c2_18573->v; ({ const Value t33425[] = {add(Value(x_21225), lx2_21227), Value((y_21226 - ly2_21228))}; invoke(t33424, NM(165), SITE(21637), t33425, uint32_t(2)); }); });
}
} }
(void)({ const Value t33426 = c2_18573->v; invoke(t33426, NM(163), SITE(21638), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_18575, NM(78), SITE(21639)), NM(836), SITE(21640)))) {
(void)({ const Value t33427 = get(world_18575, NM(78), SITE(21641)); ({ const Value t33428[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33427, NM(836), SITE(21642), t33428, uint32_t(1)); }); });
}
(void)({ Value t33433 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1968(t33433, (({ double t33432 = ({ Value t33431 = ({ const Value t33429 = get(land_18591->v, NM(805), SITE(21643)); ({ const Value t33430[] = {Value(f25(world_18575, own8_18581->v)), own8_18581->v, time_18588->v}; invoke(t33429, NM(397), SITE(21644), t33430, uint32_t(3)); }); }); (num(t33431) * num(get(L3_18630->v, NM(263), SITE(21645)))); }); (t33432 * (1.0 - (0.3 * num(get(here3_18601->v, NM(186), SITE(21646)))))); }) * 0.6)); });
(void)f169();
(void)({ const Value t33434 = c2_18573->v; invoke(t33434, NM(38), SITE(21647), nullptr, uint32_t(0)); });
return made(SHAPE(378), {place9_18597, white2_18624->v, myX_18829->v, carY_18828->v, me_18817->v, out10_18815->v, get(mine5_18833->v, NM(204), SITE(21648)), L3_18630->v, Value(Jmax(num(lampK_18640->v), num(highK_18641->v))), Value(auto3_18639), get(mine5_18833->v, NM(284), SITE(21649)), get(mine5_18833->v, NM(239), SITE(21650))});
}
Value w1974(const Call& c) { (void)c;  return Value(f1974(c[0], c[1], c[2], c[3])); }
// cutOf 57965
Value f2145(Value t_20128, Box* X02_18707, Box* X12_18708, Box* PX_18609, Box* PY_18610, Value world_18575, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double TZ2_20129 = 29.0; Value a2_20130 = get(t_20128, NM(77), SITE(23651)); Value b_20131 = get(t_20128, NM(75), SITE(23652)); double xa_20132 = Jmax(num(X02_18707->v), (num(a2_20130) - 8.0)); double xb_20133 = Jmin(num(X12_18708->v), num(add(b_20131, Value(8.0))));
if ((xb_20133 <= xa_20132)) {
return null;
}
double n3_20134 = Jmax(2.0, std::ceil(((xb_20133 - xa_20132) / 2.5))); Value top2_20135 = Value(array());
{ double i_20136 = 0.0;
for (; (i_20136 <= n3_20134); (i_20136 = (i_20136 + 1.0))) {
{
double X_20137 = (xa_20132 + (((xb_20133 - xa_20132) * i_20136) / n3_20134)); double q2_20138 = (less(Value(X_20137), a2_20130, 0) ? ((X_20137 - num(a2_20130)) + 8.0) : (less(Value(X_20137), b_20131, 1) ? (num(add(b_20131, Value(8.0))) - X_20137) : 0.0));
(void)({ const Value t36957 = top2_20135; ({ const Value t36958[] = {listed({f2216(Value(X_20137), Value(TZ2_20129), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ Value t36964 = ({ const Value t36959 = world_18575; ({ const Value t36960[] = {Value(X_20137)}; invoke(t36959, NM(40), SITE(23653), t36960, uint32_t(1)); }); }); add(t36964, Value(((less(Value(X_20137), a2_20130, 0) || less(Value(X_20137), b_20131, 1)) ? (q2_20138 * 0.95) : ({ double t36963 = (8.0 + (({ double t36961 = (X_20137 - num(a2_20130)); Jmin(t36961, (num(b_20131) - X_20137)); }) * 1.15)); (t36963 + (2.2 * num(({ const Value t36962[] = {get(world_18575, NM(106), SITE(23654)), Value(670.0), Value((X_20137 / 9.0))}; call(G.noise_227, undefined, t36962, uint32_t(3)); })))); })))); }), Value(TZ2_20129), yh_18606, H0_18603, f3_18594, dz_18586))})}; invoke(t36957, NM(2), SITE(23655), t36958, uint32_t(1)); }); });
}
} }
return top2_20135;
}
// unlit2 55018
bool f2226(Value o_20733) { 
return (equal(get(o_20733, NM(854), SITE(24580)), Value(1.0)) || equal(get(o_20733, NM(854), SITE(24581)), Value(true)));
}
// part_ 55706
Value f2293(Value k2_20989, Value way3_20990, double u2_20980, double q2_20981) { Globals& G = *now_; 
double u_20991 = (u2_20980 + (num(k2_20989) * q2_20981)); double m3_20992 = Jround(u_20991);
return ({ const Value t38878[] = {Value(((less(way3_20990, Value(0.0), 1) ? ((u_20991 - m3_20992) + 0.5) : ((m3_20992 + 0.5) - u_20991)) / q2_20981)), Value(0.001), Value(1.0)}; call(G.clamp4_222, undefined, t38878, uint32_t(3)); });
}
// low9 57607
Value f2303(Value i_21054, Value V3_18711, Value N__18713, Value A3_18712, Box* PX_18609, Box* X02_18707, double dX_18706, Box* PY_18610, Value P14_18710, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
Value z_21055 = (less(element(V3_18711, i_21054), Value(1.0), 1) ? element(N__18713, i_21054) : Value((num(element(A3_18712, i_21054)) - 1.0)));
return listed({f2216(add(X02_18707->v, Value((num(i_21054) * dX_18706))), z_21055, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(Value(({ Value t38902 = element(P14_18710, i_21054); (num(t38902) - num((less(element(V3_18711, i_21054), Value(1.0), 1) ? element(V3_18711, i_21054) : Value(0.0)))); })), z_21055, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// end 59079
Value f2337(Value s2_21282, double D9_21240, Value H6_21245, double i0_21242, double R3_21241) { 
double q2_21283 = std::floor((num(s2_21282) / D9_21240)); double f3_21284 = ((num(s2_21282) / D9_21240) - q2_21283);
return ({ Value t39322 = f2336(q2_21283, H6_21245, i0_21242, R3_21241); add(t39322, Value((({ Value t39321 = f2336((q2_21283 + 1.0), H6_21245, i0_21242, R3_21241); (num(t39321) - num(f2336(q2_21283, H6_21245, i0_21242, R3_21241))); }) * f3_21284))); });
}
// long5 60689
Value f2378(double a2_21464, double w2_21465, double H6_21466, double R3_21467, Value wall4_21468, Value roof4_21469, Value walls2_21443, Value dim12_21438, Value css12_21432, Value mixc16_21433, Value K_21426, Value o_21430, Value L3_21434, Value c2_21431, Value X_21440, Value Yb_21441, Value x_21427, Value m3_21429, Value y_21428) { 
(void)({ const Value t39660 = walls2_21443; ({ const Value t39661[] = {listed({Value(a2_21464), Value(w2_21465), Value(H6_21466), Value(0.0)})}; invoke(t39660, NM(2), SITE(25389), t39661, uint32_t(1)); }); });
(void)({ Value t39662 = listed({listed({Value(a2_21464), Value(0.0)}), listed({Value(a2_21464), Value(H6_21466)}), listed({Value((a2_21464 + w2_21465)), Value(H6_21466)}), listed({Value((a2_21464 + w2_21465)), Value(0.0)})}); f2376(t39662, f2372(wall4_21468, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
(void)({ Value t39663 = listed({listed({Value((a2_21464 - 0.6)), Value((H6_21466 - 0.1))}), listed({Value((a2_21464 + 1.4)), Value((H6_21466 + R3_21467))}), listed({Value(((a2_21464 + w2_21465) - 1.4)), Value((H6_21466 + R3_21467))}), listed({Value(((a2_21464 + w2_21465) + 0.6)), Value((H6_21466 - 0.1))})}); f2376(t39663, f2373(roof4_21469, K_21426, dim12_21438, css12_21432, mixc16_21433, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
return undefined;
}
// digger 69187
Value f2569(Value K_22770, Value P14_22771, double a2_22772, double b_22773, Value C5_22774) { Globals& G = *now_; 
double u_22775 = (0.5 + (0.5 * std::sin((num(get(K_22770, NM(123), SITE(27055))) * 1.2)))); double h4_22776 = 11.0; Value q2_22777 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t42445 = P14_22771; ({ const Value t42446[] = {listed({listed({Value((a2_22772 - 1.6)), Value(b_22773)}), listed({Value((a2_22772 - 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 - 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 + 1.6)), Value(b_22773)})}), q2_22777}; invoke(t42445, NM(245), SITE(27056), t42446, uint32_t(2)); }); });
(void)({ const Value t42447 = P14_22771; ({ const Value t42448[] = {Value(a2_22772), Value((b_22773 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t42447, NM(231), SITE(27057), t42448, uint32_t(4)); }); });
(void)({ const Value t42449 = P14_22771; ({ const Value t42450[] = {listed({listed({Value((a2_22772 - 2.4)), Value((b_22773 + 9.2))}), listed({Value((a2_22772 - 1.2)), Value((b_22773 + 9.6))}), listed({Value((a2_22772 - 1.0)), Value((b_22773 + 10.9))}), listed({Value((a2_22772 + 1.0)), Value((b_22773 + 10.9))}), listed({Value((a2_22772 + 1.2)), Value((b_22773 + 9.6))}), listed({Value((a2_22772 + 2.4)), Value((b_22773 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t42449, NM(245), SITE(27058), t42450, uint32_t(2)); }); });
double hx7_22778 = (a2_22772 + 4.4); double hy2_22779 = ((b_22773 + 5.0) + (3.0 * u_22775));
(void)({ const Value t42451[] = {K_22770, P14_22771, listed({listed({listed({Value((a2_22772 + 1.8)), Value((b_22773 + 7.0))}), listed({Value((a2_22772 + 3.4)), Value(((b_22773 + 6.0) + (1.4 * u_22775)))}), listed({Value(hx7_22778), Value(hy2_22779)})}), listed({listed({Value((a2_22772 - 1.8)), Value((b_22773 + 7.0))}), listed({Value((a2_22772 - 3.0)), Value((b_22773 + 5.0))}), listed({Value((a2_22772 - 1.4)), Value((b_22773 + 4.6))})})}), get(G.NEON2_1889, NM(896), SITE(27059)), Value(2.4)}; call(G.tube3_1894, undefined, t42451, uint32_t(5)); });
(void)({ const Value t42452 = P14_22771; ({ const Value t42453[] = {listed({listed({Value((hx7_22778 - 1.0)), Value(hy2_22779)}), listed({Value((hx7_22778 - 0.7)), Value((hy2_22779 - 0.5))}), listed({Value((hx7_22778 + 1.1)), Value((hy2_22779 - 0.5))}), listed({Value((hx7_22778 + 1.4)), Value(hy2_22779)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t42452, NM(245), SITE(27060), t42453, uint32_t(2)); }); });
{ double e_22780 = 0.0;
for (; (e_22780 < 4.0); (e_22780 = (e_22780 + 1.0))) {
(void)({ const Value t42455 = P14_22771; ({ const Value t42456[] = {Value(((hx7_22778 - 0.6) + (e_22780 * 0.5))), Value((hy2_22779 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t42457 = (num(get(K_22770, NM(123), SITE(27061))) * 3.0); (t42457 + e_22780); })))))}; invoke(t42455, NM(257), SITE(27062), t42456, uint32_t(5)); }); });
} }
(void)({ const Value t42458[] = {K_22770, P14_22771, listed({listed({listed({Value((a2_22772 - 1.6)), Value(b_22773)}), listed({Value((a2_22772 - 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 - 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 + 1.6)), Value(b_22773)})}), ({ const Value t42459[] = {Value(12.0), Value(function(w2570, "", 1, {Value(a2_22772), Value(b_22773)}, 2))}; call(G.ring_2093, undefined, t42459, uint32_t(2)); })}), C5_22774, Value(1.5)}; call(G.tube3_1894, undefined, t42458, uint32_t(5)); });
(void)({ h4_22776; undefined; });
return undefined;
}
// function 71676
Value w2638(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23170 = c.fn->held_()[0]; const Value P14_23192 = c.fn->held_()[1]; const double X_23189 = num(c.fn->held_()[2]); const double z_23181 = num(c.fn->held_()[3]); Box* i_23188 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t43382 = get(K_23170, NM(128), SITE(27654)); invoke(t43382, NM(31), SITE(27655), nullptr, uint32_t(0)); });
(void)({ const Value t43383 = get(K_23170, NM(128), SITE(27656)); ({ const Value t43384[] = {Value(0.0), Value(({ Value t43388 = ({ const Value t43385 = P14_23192; ({ const Value t43386[] = {Value(0.0)}; invoke(t43385, NM(241), SITE(27657), t43386, uint32_t(1)); }); }); (num(t43388) - num(({ const Value t43387[] = {K_23170, Value((X_23189 + 6.0)), Value((z_23181 - 1.0))}; call(G.floor5_2154, undefined, t43387, uint32_t(3)); }))); }))}; invoke(t43383, NM(180), SITE(27658), t43384, uint32_t(2)); }); });
{ double j_23195 = 0.0;
for (; (j_23195 < 3.0); (j_23195 = (j_23195 + 1.0))) {
(void)({ const Value t43390 = K_23170; ({ const Value t43391[] = {Value(((X_23189 + 4.0) + (j_23195 * 1.7))), Value((z_23181 - 1.0)), ({ Obj* t43392 = object(4); copyInto(t43392, ({ const Value t43393 = K_23170; ({ const Value t43394[] = {({ Value t43395 = i_23188->v; add(t43395, Value(j_23195)); })}; invoke(t43393, NM(353), SITE(27659), t43394, uint32_t(1)); }); })); t43392->put(NM(113), TX(866)); t43392->put(NM(538), TX(928)); t43392->put(NM(114), Value((truthy(j_23195) ? (-1.0) : 1.0))); Value{t43392}; })}; invoke(t43390, NM(125), SITE(27660), t43391, uint32_t(3)); }); });
} }
(void)({ const Value t43396 = get(K_23170, NM(128), SITE(27661)); invoke(t43396, NM(38), SITE(27662), nullptr, uint32_t(0)); });
return undefined;
}
// b 75521
Value f2785(double y02_24465, double y12_24466, double k_24467, Value P14_24446, double a2_24447, double w_24458, Value h4_24448, Value body3_24457, bool fine_24453) { 
return ({ const Value t46042 = P14_24446; ({ const Value t46043[] = {listed({listed({Value((a2_24447 - (w_24458 * k_24467))), Value((num(h4_24448) * y02_24465))}), listed({Value((a2_24447 - (w_24458 * k_24467))), Value((num(h4_24448) * y12_24466))}), listed({Value((a2_24447 + (w_24458 * k_24467))), Value((num(h4_24448) * y12_24466))}), listed({Value((a2_24447 + (w_24458 * k_24467))), Value((num(h4_24448) * y02_24465))})}), body3_24457, Value(fine_24453)}; invoke(t46042, NM(245), SITE(29284), t46043, uint32_t(3)); }); });
}
// function 82718
Value w2915(const Call& c) { (void)c;   const Value c2_25723 = c.fn->held_()[0]; const Value P14_25715 = c.fn->held_()[1]; const Value a2_25716 = c.fn->held_()[2]; const Value h4_25717 = c.fn->held_()[3];  const Value t48623 = listOf(c[0]); Value x_25732 = element(t48623, 0.0); Value y_25733 = element(t48623, 1.0); Value i_25734 = c[1]; 
return ({ const Value t48624 = c2_25723; const Value t48625 = element(t48624, (truthy(i_25734) ? TX(102) : TX(103))); ({ const Value t48626[] = {({ const Value t48627 = P14_25715; ({ const Value t48628[] = {add(a2_25716, Value((num(x_25732) * num(h4_25717))))}; invoke(t48627, NM(83), SITE(30728), t48628, uint32_t(1)); }); }), ({ const Value t48629 = P14_25715; ({ const Value t48630[] = {Value((num(y_25733) * num(h4_25717)))}; invoke(t48629, NM(241), SITE(30729), t48630, uint32_t(1)); }); })}; call(t48625, t48624, t48626, uint32_t(2)); }); });
}
// deco 83409
bool f2925(double X_25792, Value world_25774) { 
return equal(get(({ const Value t48738 = world_25774; ({ const Value t48739[] = {Value(X_25792), Value(12.0)}; invoke(t48738, NM(53), SITE(30826), t48739, uint32_t(2)); }); }), NM(376), SITE(30827)), TX(2055));
}
// function 83531
Value w2942(const Call& c) { (void)c;   const double y_25913 = num(c.fn->held_()[0]);  Value x_25914 = c[0]; 
return listed({listed({x_25914, Value(y_25913)}), listed({x_25914, Value((y_25913 + 2.9))})});
}
// locksFor 87157
Value f2998(Value t_26474, Value kind3_26475) { Globals& G = *now_; 
Value l_26476 = Value(array()); Value n3_26477 = ({ const Value t50401 = get(t_26474, NM(64), SITE(31616)); truthy(t50401) ? t50401 : TX(2); });
if (equal(kind3_26475, TX(1410))) {
{
(void)({ const Value t50402 = l_26476; ({ const Value t50403[] = {({ const Value t50404[] = {add(TX(1356), Value(Jround(num(get(t_26474, NM(77), SITE(31617)))))), ({ const Value t50405[] = {Value((({ Value t50406 = get(t_26474, NM(77), SITE(31618)); (num(t50406) - (3.0 * G.ROOM9_2639)); }) + 14.0)), Value(4.0)}; call(G.row3_2645, undefined, t50405, uint32_t(2)); }), Value(1.0), TX(1410), n3_26477}; call(G.lock_2646, undefined, t50404, uint32_t(5)); }), ({ const Value t50407[] = {add(TX(2099), Value(Jround(num(get(t_26474, NM(77), SITE(31619)))))), ({ const Value t50408[] = {Value((({ Value t50409 = get(t_26474, NM(75), SITE(31620)); (num(t50409) - G.ROOM9_2639); }) - 14.0)), Value(4.0)}; call(G.row3_2645, undefined, t50408, uint32_t(2)); }), Value((-1.0)), TX(1410), n3_26477}; call(G.lock_2646, undefined, t50407, uint32_t(5)); })}; invoke(t50402, NM(2), SITE(31621), t50403, uint32_t(2)); }); });
return l_26476;
}
}
Value H6_26478 = get(t_26474, NM(76), SITE(31622));
(void)({ const Value t50410 = l_26476; ({ const Value t50411[] = {({ const Value t50412[] = {add(TX(1390), Value(Jround(num(get(t_26474, NM(77), SITE(31623)))))), ({ const Value t50413[] = {add(get(t_26474, NM(77), SITE(31624)), Value(12.0)), Value(4.0)}; call(G.row3_2645, undefined, t50413, uint32_t(2)); }), Value(1.0), TX(1761), n3_26477, made(SHAPE(455), {element(H6_26478, 0.0)})}; call(G.lock_2646, undefined, t50412, uint32_t(6)); })}; invoke(t50410, NM(2), SITE(31625), t50411, uint32_t(1)); }); });
{ double i_26479 = 1.0;
for (; ({ double t50415 = i_26479; less(Value(t50415), lengthOf(H6_26478, SITE(31626)), 0); }); (i_26479 = (i_26479 + 1.0))) {
if (({ bool t50416 = equal(get(element(H6_26478, (i_26479 - 1.0)), NM(56), SITE(31627)), TX(1784)); !(t50416 == equal(get(element(H6_26478, i_26479), NM(56), SITE(31628)), TX(1784))); })) {
{
double m3_26480 = (num(({ Value t50417 = get(element(H6_26478, (i_26479 - 1.0)), NM(96), SITE(31629)); add(t50417, get(element(H6_26478, i_26479), NM(95), SITE(31630))); })) / 2.0);
(void)({ const Value t50418 = l_26476; ({ const Value t50419[] = {({ const Value t50420[] = {add(TX(2100), Value(Jround(m3_26480))), ({ const Value t50421[] = {Value((m3_26480 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2645, undefined, t50421, uint32_t(3)); }), Value(0.0), TX(1794), n3_26477, made(SHAPE(456), {element(H6_26478, i_26479), element(H6_26478, (i_26479 - 1.0))})}; call(G.lock_2646, undefined, t50420, uint32_t(6)); })}; invoke(t50418, NM(2), SITE(31631), t50419, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t50422 = l_26476; ({ const Value t50423[] = {({ const Value t50424[] = {add(TX(16), Value(Jround(num(get(t_26474, NM(77), SITE(31632)))))), ({ const Value t50425[] = {Value(({ double t50426 = (num(get(t_26474, NM(75), SITE(31633))) - 12.0); (t50426 - G.CHAMBER_2642); })), Value(4.0)}; call(G.row3_2645, undefined, t50425, uint32_t(2)); }), Value((-1.0)), TX(1761), n3_26477, made(SHAPE(455), {({ const Value t50427 = H6_26478; ({ const Value t50428[] = {Value((-1.0))}; invoke(t50427, NM(53), SITE(31634), t50428, uint32_t(1)); }); })})}; call(G.lock_2646, undefined, t50424, uint32_t(6)); })}; invoke(t50422, NM(2), SITE(31635), t50423, uint32_t(1)); }); });
return l_26476;
}
// one8 90502
double f3215(double e_27919, double n3_27920, Value Q2_27907) { Globals& G = *now_; 
return double(i32((num(({ const Value t53897[] = {get(Q2_27907, NM(106), SITE(33878)), Value(7801.0), Value(e_27919)}; call(G.hash_226, undefined, t53897, uint32_t(3)); })) * n3_27920)) | i32(0.0));
}
// function 90507
Value w3219(const Call& c) { (void)c;     Value B12_27924 = c[0]; 
(void)({ const Value t53902 = B12_27924; ({ const Value t53903[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t53902, NM(82), SITE(33884), t53903, uint32_t(5)); }); });
(void)({ const Value t53904 = B12_27924; ({ const Value t53905[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t53904, NM(82), SITE(33885), t53905, uint32_t(6)); }); });
return undefined;
}
// mast2 92610
Value f3320(Value K_28685, Value B12_28686, Value P14_28687, Value x_28688) { 
Value m3_28689 = get(B12_28686, NM(235), SITE(34847)); Value t_28690 = get(K_28685, NM(123), SITE(34848));
(void)({ const Value t55513 = B12_28686; ({ const Value t55514[] = {listed({listed({listed({x_28688, Value(4.3)}), listed({x_28688, Value(7.2)})}), listed({listed({Value((num(x_28688) - 0.5)), Value(5.9)}), listed({add(x_28688, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_28688) - 0.34)), Value(6.5)}), listed({add(x_28688, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_28689)))), Value(1.0), ({ const Value t55515[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_28687, undefined, t55515, uint32_t(1)); })}; invoke(t55513, NM(246), SITE(34849), t55514, uint32_t(4)); }); });
(void)({ const Value t55516 = B12_28686; ({ const Value t55517[] = {listed({listed({add(x_28688, Value(0.1)), Value(4.84)}), listed({add(x_28688, Value(0.52)), Value(5.3)}), listed({add(x_28688, Value(0.46)), Value(4.72)})}), ({ const Value t55518[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_28687, undefined, t55518, uint32_t(1)); })}; invoke(t55516, NM(278), SITE(34850), t55517, uint32_t(2)); }); });
(void)({ const Value t55519 = B12_28686; ({ const Value t55520[] = {listed({listed({listed({add(x_28688, Value(0.3)), Value(5.02)}), listed({add(x_28688, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t55519, NM(246), SITE(34851), t55520, uint32_t(3)); }); });
(void)({ const Value t55521 = B12_28686; ({ const Value t55522[] = {Value((num(x_28688) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t55523[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_28687, undefined, t55523, uint32_t(1)); })}; invoke(t55521, NM(214), SITE(34852), t55522, uint32_t(5)); }); });
double on13_28691 = (0.5 + (0.5 * std::sin((num(t_28690) * 2.2))));
(void)({ Value t55527 = get(K_28685, NM(128), SITE(34854)); ({ const Value t55526 = ({ const Value t55524 = K_28685; ({ const Value t55525[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_28691) * on13_28691)))}; invoke(t55524, NM(233), SITE(34853), t55525, uint32_t(2)); }); }); set(t55527, NM(25), t55526, SITE(34855)); t55526; }); });
(void)({ const Value t55528 = get(K_28685, NM(128), SITE(34856)); ({ const Value t55529[] = {Value((({ Value t55532 = ({ const Value t55530 = B12_28686; ({ const Value t55531[] = {x_28688}; invoke(t55530, NM(83), SITE(34857), t55531, uint32_t(1)); }); }); (num(t55532) - (0.05 * num(m3_28689))); }) - 0.6)), ({ const Value t55533 = B12_28686; ({ const Value t55534[] = {Value(7.32), x_28688}; invoke(t55533, NM(241), SITE(34858), t55534, uint32_t(2)); }); }), Value(((0.1 * num(m3_28689)) + 1.2)), Value(((0.1 * num(m3_28689)) + 1.2))}; invoke(t55528, NM(44), SITE(34859), t55529, uint32_t(4)); }); });
return undefined;
}
Value w3320(const Call& c) { (void)c;  return Value(f3320(c[0], c[1], c[2], c[3])); }
// r 92862
Value f3339(double n3_28880, Value world_28864, Box* e_28870, Box* i_28876) { Globals& G = *now_; 
return ({ const Value t55921[] = {get(world_28864, NM(106), SITE(35117)), add(add(Value(3400.0), e_28870->v), Value((n3_28880 * 9.0))), i_28876->v}; call(G.hash_226, undefined, t55921, uint32_t(3)); });
}
// function 94671
Value w3406(const Call& c) { (void)c;   const Value B12_29350 = c.fn->held_()[0]; const Value z_29320 = c.fn->held_()[1];  Value q2_29372 = c[0]; 
return listed({get(q2_29372, NM(77), SITE(35774)), Value(({ double t57003 = ((num(({ const Value t57002 = ({ Value t57000; t57000 = element(({ const Value t57001 = element(B12_29350, get(q2_29372, NM(85), SITE(35775))); if (t57001.none()) goto L56999; get(t57001, NM(177), SITE(35776)); }), 0.0); L56999: t57000; }); truthy(t57002) ? t57002 : Value(30.0); })) / 2.0) + 8.0); (t57003 + (num(z_29320) * 0.06)); }))});
}
// put6 95335
Value f3460(Value K2_29834, Value P15_29835, double x_29824, double g_29796, Box* e_29829, double hh_29826, double SW_29805, Value s2_29787, bool white2_29830, Value q2_29831, Value on13_29801, bool tired2_29832) { Globals& G = *now_; 
return ({ const Value t57985[] = {K2_29834, P15_29835, Value(x_29824), Value(((g_29796 + 0.3) + (num(e_29829->v) * hh_29826))), Value(SW_29805), Value((hh_29826 - 0.14)), ({ const Value t57986[] = {get(G.WORD_2962, NM(1001), SITE(36302)), ({ const Value t57987[] = {s2_29787, e_29829->v, Value(63.0)}; call(G.hash_226, undefined, t57987, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t57986, uint32_t(2)); }), (white2_29830 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_29831), made(SHAPE(536), {Value(true), Value((num(on13_29801) * (tired2_29832 ? (0.4 + (0.6 * (less(({ const Value t57988[] = {Value(std::floor((num(get(K2_29834, NM(123), SITE(36303))) * 6.0))), s2_29787}; call(G.hash_226, undefined, t57988, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_29830 ? q2_29831 : null), Value((white2_29830 ? 0.0 : (truthy(double(i32(num(e_29829->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate3_2971, undefined, t57985, uint32_t(9)); });
}
Value w3460(const Call& c) { (void)c; const double x_29824 = num(c.fn->held_()[0]); const double g_29796 = num(c.fn->held_()[1]); Box* e_29829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_29826 = num(c.fn->held_()[3]); const double SW_29805 = num(c.fn->held_()[4]); const Value s2_29787 = c.fn->held_()[5]; const bool white2_29830 = truthy(c.fn->held_()[6]); const Value q2_29831 = c.fn->held_()[7]; const Value on13_29801 = c.fn->held_()[8]; const bool tired2_29832 = truthy(c.fn->held_()[9]); return Value(f3460(c[0], c[1], x_29824, g_29796, e_29829, hh_29826, SW_29805, s2_29787, white2_29830, q2_29831, on13_29801, tired2_29832)); }
// function 95390
Value w3473(const Call& c) { (void)c;     Value v_29889 = c[0]; 
return Value((num(v_29889) * 0.9));
}
// function 95408
Value w3478(const Call& c) { (void)c;   const Value a2_29895 = c.fn->held_()[0]; const Value w_29896 = c.fn->held_()[1];  Value __29907 = c[0]; Value e_29908 = c[1]; Value l_29909 = c[2]; 
Value x_29910 = ({ Value t58172 = add(a2_29895, Value(0.8)); add(t58172, Value(({ double t58171 = ((num(w_29896) - 1.6) * num(e_29908)); (t58171 / Jmax(3.0, (double(i32((num(w_29896) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_29910, Value(4.0)}), listed({x_29910, Value(5.2)})});
}
// poly2 102506
Value f3808(Value p_32518, Value col_32519, Value L3_32482) { 
return ({ const Value t63734 = L3_32482; ({ const Value t63735[] = {listed({Value(2.0), p_32518, Value(0.0), col_32519})}; invoke(t63734, NM(2), SITE(39109), t63735, uint32_t(1)); }); });
}
// glider 104602
Value f3820(Value K_32620, Value X_32621, double d_32622) { Globals& G = *now_; 
(void)({ const Value t63843 = K_32620; ({ const Value t63844[] = {add(X_32621, Value(3.0)), Value(d_32622)}; invoke(t63843, NM(53), SITE(39171), t63844, uint32_t(2)); }); });
Value c2_32623 = get(G.C2_3308, NM(332), SITE(39172));
(void)({ const Value t63845 = K_32620; ({ const Value t63846[] = {listed({listed({X_32621, Value(0.7), Value(d_32622)}), listed({add(X_32621, Value(2.6)), Value(0.5), Value(d_32622)}), listed({add(X_32621, Value(2.6)), Value(1.35), Value(d_32622)}), listed({add(X_32621, Value(0.5)), Value(1.15), Value(d_32622)})}), c2_32623}; invoke(t63845, NM(644), SITE(39173), t63846, uint32_t(2)); }); });
(void)({ const Value t63847 = K_32620; ({ const Value t63848[] = {listed({listed({add(X_32621, Value(2.6)), Value(0.5), Value(d_32622)}), listed({add(X_32621, Value(7.0)), Value(0.95), Value(d_32622)}), listed({add(X_32621, Value(7.0)), Value(1.2), Value(d_32622)}), listed({add(X_32621, Value(2.6)), Value(1.35), Value(d_32622)})}), ({ const Value t63849[] = {c2_32623, Value(0.94)}; call(G.dim6_3307, undefined, t63849, uint32_t(2)); })}; invoke(t63847, NM(644), SITE(39174), t63848, uint32_t(2)); }); });
(void)({ const Value t63850 = K_32620; ({ const Value t63851[] = {listed({listed({add(X_32621, Value(6.4)), Value(1.1), Value(d_32622)}), listed({add(X_32621, Value(7.0)), Value(1.1), Value(d_32622)}), listed({add(X_32621, Value(7.1)), Value(2.3), Value(d_32622)}), listed({add(X_32621, Value(6.6)), Value(2.3), Value(d_32622)})}), ({ const Value t63852[] = {c2_32623, Value(0.9)}; call(G.dim6_3307, undefined, t63852, uint32_t(2)); })}; invoke(t63850, NM(644), SITE(39175), t63851, uint32_t(2)); }); });
(void)({ const Value t63853 = K_32620; ({ const Value t63854[] = {add(X_32621, Value(6.3)), add(X_32621, Value(7.2)), Value(2.25), Value(2.33), Value((d_32622 - 0.8)), c2_32623}; invoke(t63853, NM(341), SITE(39176), t63854, uint32_t(6)); }); });
(void)({ const Value t63855 = K_32620; ({ const Value t63856[] = {add(X_32621, Value(1.0)), add(X_32621, Value(2.4)), Value(0.98), Value(1.3), Value((d_32622 - 0.02)), get(G.C2_3308, NM(266), SITE(39177))}; invoke(t63855, NM(341), SITE(39178), t63856, uint32_t(6)); }); });
(void)({ const Value t63857 = K_32620; ({ const Value t63858[] = {add(X_32621, Value(2.2)), add(X_32621, Value(3.0)), Value((d_32622 - 5.5)), Value((d_32622 + 6.0)), Value(1.75), Value(1.4), ({ const Value t63859[] = {c2_32623, Value(1.04)}; call(G.dim6_3307, undefined, t63859, uint32_t(2)); })}; invoke(t63857, NM(418), SITE(39179), t63858, uint32_t(7)); }); });
(void)({ const Value t63860 = K_32620; ({ const Value t63861[] = {add(X_32621, Value(1.9)), Value(0.25), Value(0.25), Value((d_32622 - 0.02)), get(G.C2_3308, NM(750), SITE(39180))}; invoke(t63860, NM(231), SITE(39181), t63861, uint32_t(5)); }); });
return undefined;
}
// deep4 107841
double f4044(Value p_34007, Value q2_34008) { 
return ({ double t66370 = f4043(p_34007, q2_34008); (t66370 + ({ double t66368 = (-f4043(p_34007, q2_34008)); double t66369 = ({ Value t66365 = f4042(p_34007, (num(({ Value t66364 = element(get(q2_34008, NM(7), SITE(40981)), 1.0); add(t66364, element(get(q2_34008, NM(7), SITE(40982)), 3.0)); })) / 2.0), q2_34008); (num(t66365) - num(f4040(q2_34008))); }); Jmax(Jmax(t66368, t66369), ({ Value t66367 = f4042(q2_34008, (num(({ Value t66366 = element(get(p_34007, NM(7), SITE(40983)), 1.0); add(t66366, element(get(p_34007, NM(7), SITE(40984)), 3.0)); })) / 2.0), p_34007); (num(t66367) - num(f4040(p_34007))); })); })); });
}
// function 107844
Value w4046(const Call& c) { (void)c;   const Value p_34011 = c.fn->held_()[0];  Value e_34013 = c[0]; 
return Value(equal(element(e_34013, 0.0), p_34011));
}
// M7 107965
Value f4057(Value v_34127, Value card3_34051, double q2_34063, double k_34057) { 
return ({ Value t66541 = get(card3_34051, NM(222), SITE(41092)); add(t66541, Value(((num(v_34127) * q2_34063) / k_34057))); });
}
// at14 108154
Value f4076(Value x_34244, Value b_34245, Value X_34202, Value ex_34208, Value eb_34209, Value Z6_34203) { 
return listed({({ Value t66697 = add(X_34202, Value((num(element(ex_34208, 0.0)) * num(x_34244)))); add(t66697, Value((num(element(eb_34209, 0.0)) * num(b_34245)))); }), ({ Value t66698 = add(Z6_34203, Value((num(element(ex_34208, 1.0)) * num(x_34244)))); add(t66698, Value((num(element(eb_34209, 1.0)) * num(b_34245)))); })});
}
// hall5 109432
double f4195(double n3_34924, Value s2_34925) { Globals& G = *now_; 
return ((less(s2_34925, Value(0.0), 0) && (n3_34924 == 1.0)) ? 0.0 : ((less(s2_34925, Value(0.0), 0) && (n3_34924 == 0.0)) ? 1.0 : ((less(({ const Value t68096[] = {Value(5.0), Value(n3_34924), add(s2_34925, Value(2.0))}; call(G.hash_226, undefined, t68096, uint32_t(3)); }), Value(0.3), 0) && ((n3_34924 * G.G12_3512) < 330.0)) ? 2.0 : 1.0)));
}
// function 109806
Value w4218(const Call& c) { (void)c;   const Value H6_35139 = c.fn->held_()[0]; const double o0_35141 = num(c.fn->held_()[1]); const Value A3_35135 = c.fn->held_()[2]; const Value m3_35137 = c.fn->held_()[3]; const Value e_35140 = c.fn->held_()[4];  Value q2_35147 = c[0]; Value i_35148 = c[1]; 
(void)({ const Value t68390 = H6_35139; ({ Arr* t68391 = array(3); spread(t68391, ({ const Value t68392 = q2_35147; ({ const Value t68393[] = {Value(function(w4219, "", 1, {i_35148, Value(o0_35141), A3_35135, m3_35137, e_35140}, 2))}; invoke(t68392, NM(16), SITE(42341), t68393, uint32_t(1)); }); })); t68391->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68391->push(Value(3.0)); const Value t68391r = invoke(t68390, NM(1626), SITE(42342), t68391->a, uint32_t(t68391->n)); keep(t68391); t68391r; }); });
(void)({ const Value t68394 = H6_35139; ({ Arr* t68395 = array(3); spread(t68395, ({ const Value t68396 = q2_35147; ({ const Value t68397[] = {Value(function(w4220, "", 1, {Value(o0_35141), i_35148, A3_35135, m3_35137, e_35140}, 2))}; invoke(t68396, NM(16), SITE(42343), t68397, uint32_t(1)); }); })); t68395->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68395->push(Value(3.0)); const Value t68395r = invoke(t68394, NM(1626), SITE(42344), t68395->a, uint32_t(t68395->n)); keep(t68395); t68395r; }); });
return undefined;
}
// paint 110203
Value w4274(const Call& c) { (void)c;   const Value i_35488 = c.fn->held_()[0]; Box* x_35487 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W8_35482 = c.fn->held_()[2];  Value K_35489 = c[0]; 
return f3919(K_35489, i_35488, ({ Value t68940 = x_35487->v; add(t68940, Value((num(W8_35482) / 2.0))); }));
}
// function 110245
Value w4285(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_35497 = c.fn->held_()[0]; const Value a2_35538 = c.fn->held_()[1]; const double z_35506 = num(c.fn->held_()[2]);  Value v_35553 = c[0]; 
return Value((num(v_35553) * (0.92 + (0.16 * num(({ const Value t69017[] = {sd_35497, Value(1620.0), Value(Jround((num(get(a2_35538, NM(77), SITE(42784))) / 10.0))), Value(z_35506)}; call(G.hash_226, undefined, t69017, uint32_t(4)); }))))));
}
// function 110248
Value w4288(const Call& c) { (void)c;   const double k_35565 = num(c.fn->held_()[0]);  Value v_35567 = c[0]; 
return Value((num(v_35567) * k_35565));
}
// function 112750
Value w4325(const Call& c) { (void)c;   const Value poly2_35754 = c.fn->held_()[0]; const Value v_35756 = c.fn->held_()[1]; const Value a2_35757 = c.fn->held_()[2]; const Value b_35758 = c.fn->held_()[3];  Value q2_35762 = c[0]; Value i_35763 = c[1]; 
Value r_35764 = element(poly2_35754, ({ Value t69214 = add(i_35763, Value(1.0)); Jmod(num(t69214), num(lengthOf(poly2_35754, SITE(42881)))); })); Value s2_35765 = element(v_35756, i_35763); Value t_35766 = element(v_35756, ({ Value t69215 = add(i_35763, Value(1.0)); Jmod(num(t69215), num(lengthOf(poly2_35754, SITE(42882)))); }));
if (less(s2_35765, Value(0.0), 2)) {
(void)({ const Value t69216 = a2_35757; ({ const Value t69217[] = {q2_35762}; invoke(t69216, NM(2), SITE(42883), t69217, uint32_t(1)); }); });
}
if (less(s2_35765, Value(0.0), 3)) {
(void)({ const Value t69218 = b_35758; ({ const Value t69219[] = {q2_35762}; invoke(t69218, NM(2), SITE(42884), t69219, uint32_t(1)); }); });
}
if (((num(s2_35765) * num(t_35766)) < 0.0)) {
{
double k_35767 = (num(s2_35765) / (num(s2_35765) - num(t_35766))); Value m3_35768 = made(SHAPE(633), {({ const Value t69220 = get(q2_35762, NM(221), SITE(42885)); ({ const Value t69221[] = {Value(function(w4326, "", 2, {r_35764, Value(k_35767)}, 2))}; invoke(t69220, NM(16), SITE(42886), t69221, uint32_t(1)); }); }), ({ const Value t69222 = get(q2_35762, NM(115), SITE(42887)); ({ const Value t69223[] = {Value(function(w4327, "", 2, {r_35764, Value(k_35767)}, 2))}; invoke(t69222, NM(16), SITE(42888), t69223, uint32_t(1)); }); })});
(void)({ const Value t69224 = a2_35757; ({ const Value t69225[] = {m3_35768}; invoke(t69224, NM(2), SITE(42889), t69225, uint32_t(1)); }); });
(void)({ const Value t69226 = b_35758; ({ const Value t69227[] = {m3_35768}; invoke(t69226, NM(2), SITE(42890), t69227, uint32_t(1)); }); });
}
}
return undefined;
}
// plain_ 113599
Value f4499(Value q2_36711, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t71024(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71024.next();) { Value e_36712 = t71024.now();
(void)({ Value t71025 = element(element(q2_36711, e_36712), 0.0); Value t71026 = listed({Value(0.0), Value(0.0)}); f4422(t71025, t71026, Value(1.0), Value(0.0), element(element(q2_36711, e_36712), 1.0), V3_36150, len2_36112); });
}
return undefined;
}
// function 113612
Value w4500(const Call& c) { (void)c;   const Value p_36677 = c.fn->held_()[0]; const double X_36679 = num(c.fn->held_()[1]); const Value w1_36681 = c.fn->held_()[2]; const double kS_36114 = num(c.fn->held_()[3]); const double S37_36106 = num(c.fn->held_()[4]); const double sideY_36115 = num(c.fn->held_()[5]); const double TT_36108 = num(c.fn->held_()[6]);  Value v_36726 = c[0]; 
return (truthy(get(p_36677, NM(635), SITE(43877))) ? ({ Value t71030 = element(v_36726, 2.0); f4420(t71030, ({ Value t71029 = get(p_36677, NM(635), SITE(43875)); add(t71029, Value(({ double t71028 = ((num(element(v_36726, 0.0)) - X_36679) / num(w1_36681)); (t71028 * num(({ const Value t71027 = get(p_36677, NM(217), SITE(43876)); truthy(t71027) ? t71027 : Value(0.0); }))); }))); }), kS_36114, S37_36106, sideY_36115, TT_36108); }) : listed({Value(0.0), Value(0.0)}));
}
// voice 142610
Value f4780(Value car3_38424, Value opt_38425, Value launch_38426, Value pos_38427, Value finish2_38428) { Globals& G = *now_; 
double n3_38429 = ((num(lengthOf(pos_38427, SITE(45736))) - 1.0) * 2.0); Value rpm_38430 = Value(array()); Value gas_38431 = Value(array()); double K_38432 = (30.0 / M_PI); Value start3_38433 = ({ Value t74335 = get(car3_38424, NM(1864), SITE(45737)); add(t74335, Value((num(launch_38426) * ({ Value t74334 = get(car3_38424, NM(1845), SITE(45738)); (num(t74334) - num(get(car3_38424, NM(1864), SITE(45739)))); })))); });
double g_38434 = 0.0; double swap3_38435 = 0.0; double from3_38436 = 0.0;

{ double k_38439 = 0.0;
for (; (k_38439 <= n3_38429); (k_38439 = (k_38439 + 1.0))) {
{
double v_38440 = Jmax(0.0, f4781(k_38439, pos_38427)); Value gone2_38441 = ({ const Value t74337[] = {pos_38427, Value((k_38439 / 2.0))}; call(G.at11_4363, undefined, t74337, uint32_t(2)); }); bool past_38442 = less(gone2_38441, finish2_38428, 3);
double r_38443 = ((v_38440 * num(({ Value t74338 = get(car3_38424, NM(1865), SITE(45740)); element(t74338, g_38434); }))) * K_38432);
if ((((!past_38442 && ({ double t74339 = g_38434; (t74339 < (num(lengthOf(get(car3_38424, NM(1865), SITE(45741)), SITE(45742))) - 1.0)); })) && ({ double t74341 = r_38443; less(Value(t74341), ({ const Value t74340 = element(opt_38425, g_38434); truthy(t74340) ? t74340 : Value((num(get(car3_38424, NM(1845), SITE(45743))) * 0.97)); }), 1); })) && !truthy(swap3_38435))) {
{
(void)(from3_38436 = r_38443);
(g_38434 = (g_38434 + 1.0));
(void)(swap3_38435 = Jmax(2.0, Jround((num(add(get(car3_38424, NM(242), SITE(45744)), Value(0.1))) * 20.0))));
(void)(r_38443 = ((v_38440 * num(({ Value t74342 = get(car3_38424, NM(1865), SITE(45745)); element(t74342, g_38434); }))) * K_38432));
}
}
if (((past_38442 && (g_38434 > 0.0)) && ({ double t74343 = r_38443; (t74343 < (num(get(car3_38424, NM(1845), SITE(45746))) * 0.35)); }))) {
{
(g_38434 = (g_38434 - 1.0));
(void)(r_38443 = ((v_38440 * num(({ Value t74344 = get(car3_38424, NM(1865), SITE(45747)); element(t74344, g_38434); }))) * K_38432));
}
}
if (truthy(swap3_38435)) {
{
double left_38444 = ({ double t74345 = swap3_38435; (t74345 / Jmax(2.0, Jround((num(add(get(car3_38424, NM(242), SITE(45748)), Value(0.1))) * 20.0)))); });
(void)(r_38443 = ({ double t74347 = r_38443; (t74347 + ((({ double t74346 = from3_38436; (t74346 - r_38443); }) * left_38444) * 0.8)); }));
(swap3_38435 = (swap3_38435 - 1.0));
(void)({ const Value t74348 = gas_38431; ({ const Value t74349[] = {Value(0.05)}; invoke(t74348, NM(2), SITE(45749), t74349, uint32_t(1)); }); });
}
} else {
(void)({ const Value t74350 = gas_38431; ({ const Value t74351[] = {Value((past_38442 ? 0.0 : 1.0))}; invoke(t74350, NM(2), SITE(45750), t74351, uint32_t(1)); }); });
}
if (((g_38434 == 0.0) && !past_38442)) {
(void)(r_38443 = ({ double t74352 = r_38443; Jmax(t74352, (num(start3_38433) * Jmax(0.8, (1.0 - (k_38439 * 0.01))))); }));
}
(void)({ const Value t74353 = rpm_38430; ({ const Value t74354[] = {Value(({ Value t74355 = get(car3_38424, NM(1864), SITE(45751)); Jmax(num(t74355), r_38443); }))}; invoke(t74353, NM(2), SITE(45752), t74354, uint32_t(1)); }); });
}
} }
return made(SHAPE(685), {rpm_38430, gas_38431});
}
// willing 151349
Value f4913(Value s2_38945, Box* own8_38578, Box* stamp3_38577) { Globals& G = *now_; 
Value d_38946 = get(get(s2_38945, NM(1926), SITE(46856)), NM(1929), SITE(46857)); Value c2_38947 = ({ const Value t75461 = d_38946; !truthy(t75461) ? t75461 : ({ const Value t75460[] = {s2_38945, get(d_38946, NM(49), SITE(46858))}; call(own8_38578->v, undefined, t75460, uint32_t(2)); }); });
return ({ const Value t75472 = ({ const Value t75467 = ({ const Value t75466 = ({ const Value t75465 = ({ const bool t75462 = !!truthy(c2_38947); !t75462 ? Value(t75462) : f4858(s2_38945, c2_38947, stamp3_38577); }); !truthy(t75465) ? t75465 : Value(({ Value t75464 = get(c2_38947, NM(110), SITE(46859)); equal(t75464, get(({ Value t75463 = G.DOOMED_93; element(t75463, get(d_38946, NM(135), SITE(46860))); }), NM(6), SITE(46861))); })); }); !truthy(t75466) ? t75466 : Value(!truthy(get(c2_38947, NM(385), SITE(46862)))); }); !truthy(t75467) ? t75467 : Value(!truthy(get(c2_38947, NM(1959), SITE(46863)))); }); !truthy(t75472) ? t75472 : Value(({ Value t75471 = ({ Value t75469; t75469 = ({ const Value t75470 = get(s2_38945, NM(1960), SITE(46864)); if (t75470.none()) goto L75468; get(t75470, NM(101), SITE(46865)); }); L75468: t75469; }); !equal(t75471, get(c2_38947, NM(49), SITE(46866))); })); });
}
// function 153232
Value w5007(const Call& c) { (void)c;   const Value i2_39281 = c.fn->held_()[0];  Value c2_39282 = c[0]; 
return Value(equal(get(c2_39282, NM(110), SITE(47584)), i2_39281));
}
// prace 153272
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39291 = c.fn->held_()[0]; const Value car3_39286 = c.fn->held_()[1]; const Value q2_39290 = c.fn->held_()[2];   
return glue({({ const Value t76361[] = {({ const Value t76362[] = {r_39291}; call(G.he_4676, undefined, t76362, uint32_t(1)); })}; call(G.cap3_4678, undefined, t76361, uint32_t(1)); }), TX(3075), ({ const Value t76363[] = {get(car3_39286, NM(110), SITE(47648))}; call(G.ride4_4630, undefined, t76363, uint32_t(1)); }), TX(3076), ({ const Value t76364[] = {r_39291}; call(G.his_4677, undefined, t76364, uint32_t(1)); }), TX(3077), ({ const Value t76365[] = {r_39291}; call(G.he_4676, undefined, t76365, uint32_t(1)); }), TX(3078), ({ const Value t76366[] = {get(get(q2_39290, NM(236), SITE(47649)), NM(2067), SITE(47650))}; call(G.money_4604, undefined, t76366, uint32_t(1)); }), TX(3079)});
}
// function 156652
Value w5253(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p3_40175 = c[0]; 
(void)({ const Value t79584 = p3_40175; ({ const Value t79585[] = {Value((-0.21)), Value((truthy(get(s2_40132, NM(2173), SITE(50673))) ? 0.0 : (-0.62))), Value(function(w5254, "", 1, {s2_40132}, 2))}; invoke(t79584, NM(431), SITE(50674), t79585, uint32_t(3)); }); });
return undefined;
}
// function 157266
Value w5317(const Call& c) { (void)c;     Value p2_40355 = c[0]; 
return undefined;
}
// cat 157382
Value f5321(Value p_40364, Value t_40365, Value s2_40366) { if (missing(s2_40366)) s2_40366 = Value(object()); 
Value f3_40367 = TX(3918); double tail3_40368 = (std::sin((num(t_40365) * 1.3)) * 0.05); bool blink2_40369 = (Jmod(num(t_40365), 5.3) < 0.15); Value up6_40370 = get(s2_40366, NM(2187), SITE(50973));
(void)({ const Value t80021 = p_40364; ({ const Value t80022[] = {glue({TX(3919), Value((0.37 + tail3_40368)), TX(3920), Value((0.36 + tail3_40368)), TX(3921), Value((0.33 + tail3_40368)), TX(3922)}), Value(0.0), f3_40367, Value(0.035)}; invoke(t80021, NM(217), SITE(50974), t80022, uint32_t(4)); }); });
(void)({ const Value t80023 = p_40364; ({ const Value t80024[] = {TX(3923), f3_40367}; invoke(t80023, NM(217), SITE(50975), t80024, uint32_t(2)); }); });
(void)({ const Value t80025 = p_40364; ({ const Value t80026[] = {TX(3924), f3_40367}; invoke(t80025, NM(217), SITE(50976), t80026, uint32_t(2)); }); });
(void)({ const Value t80027 = p_40364; ({ const Value t80028[] = {TX(3925), f3_40367, f3_40367, Value(0.008)}; invoke(t80027, NM(217), SITE(50977), t80028, uint32_t(4)); }); });
(void)({ const Value t80029 = p_40364; ({ const Value t80030[] = {TX(3926), TX(3927), Value(0.0)}; invoke(t80029, NM(217), SITE(50978), t80030, uint32_t(3)); }); });
for (Walk t80031(listed({Value(0.065), Value(0.13)})); t80031.next();) { Value a2_40371 = t80031.now();
if (blink2_40369) { (void)({ const Value t80032 = p_40364; ({ const Value t80033[] = {listed({listed({Value((num(a2_40371) - 0.014)), Value(0.2)}), listed({add(a2_40371, Value(0.014)), Value(0.2)})}), TX(1661), Value(0.006)}; invoke(t80032, NM(183), SITE(50979), t80033, uint32_t(3)); }); });
 } else { (void)({ const Value t80034 = p_40364; ({ const Value t80035[] = {a2_40371, Value(0.2), Value(0.015), Value((truthy(up6_40370) ? 0.018 : 0.012)), TX(3928), Value(0.0)}; invoke(t80034, NM(216), SITE(50980), t80035, uint32_t(6)); }); });
 }
}
(void)({ const Value t80036 = p_40364; ({ const Value t80037[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3929), Value(0.0)}; invoke(t80036, NM(221), SITE(50981), t80037, uint32_t(3)); }); });
return undefined;
}
Value w5321(const Call& c) { (void)c;  return Value(f5321(c[0], c[1], c[2])); }
// function 157592
Value w5334(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40432 = c[0]; 
(void)({ const Value t80123 = p2_40432; ({ const Value t80124[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80123, NM(315), SITE(51040), t80124, uint32_t(3)); }); });
(void)({ const Value t80125[] = {p2_40432, Value(0.16), Value(0.4)}; call(G.jack_1510, undefined, t80125, uint32_t(3)); });
(void)({ const Value t80126[] = {p2_40432, Value(0.16)}; call(G.wood3_4941, undefined, t80126, uint32_t(2)); });
return undefined;
}
// function 158054
Value w5385(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_40618 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_40617 = c.fn->held_()[1];  Value r_40619 = c[0]; Value n3_40620 = c[1]; 
bool last4_40621 = equal(n3_40620, Value(6.0));
(void)(a2_40618->v = add(a2_40618->v, r_40619));
if (!last4_40621) {
{
{ double q3_40622 = 0.0;
for (; ({ double t80561 = q3_40622; (t80561 < (12.0 + (num(n3_40620) * 3.0))); }); (q3_40622 = (q3_40622 + 1.0))) {
(void)({ const Value t80562 = p2_40617; ({ const Value t80563[] = {a2_40618->v, Value(0.27), Value(function(w5386, "", 1, {r_40619}, 2)), Value(({ double t80565 = ({ double t80564 = q3_40622; (t80564 * num(G.TAU71_4945)); }); (t80565 / (12.0 + (num(n3_40620) * 3.0))); }))}; invoke(t80562, NM(431), SITE(51266), t80563, uint32_t(4)); }); });
} }
(void)({ const Value t80566 = p2_40617; ({ const Value t80567[] = {a2_40618->v, Value(0.27), r_40619, TX(1697), G.INK10_4949, Value(0.008)}; invoke(t80566, NM(112), SITE(51267), t80567, uint32_t(6)); }); });
(void)({ const Value t80568 = p2_40617; ({ const Value t80569[] = {a2_40618->v, Value(0.27), Value((num(r_40619) * 0.62)), TX(1625), Value(0.0)}; invoke(t80568, NM(112), SITE(51268), t80569, uint32_t(5)); }); });
}
}
(void)({ const Value t80570 = p2_40617; ({ const Value t80571[] = {a2_40618->v, Value(0.27), Value(0.012), TX(4000)}; invoke(t80570, NM(112), SITE(51269), t80571, uint32_t(4)); }); });
(void)({ const Value t80572 = p2_40617; ({ const Value t80573[] = {element(listed({TX(4032), TX(4033), TX(4034), TX(4035), TX(4036), TX(4037), TX(4038)}), n3_40620), a2_40618->v, Value(0.055), Value(0.042), TX(4039)}; invoke(t80572, NM(122), SITE(51270), t80573, uint32_t(5)); }); });
if (last4_40621) {
{
(void)({ const Value t80574 = p2_40617; ({ const Value t80575[] = {a2_40618->v, Value(0.27), r_40619, Value(0.0), TX(4040), Value(0.006)}; invoke(t80574, NM(112), SITE(51271), t80575, uint32_t(6)); }); });
(void)({ const Value t80576 = p2_40617; ({ const Value t80577[] = {TX(4041), a2_40618->v, Value(0.3), Value(0.036), TX(4042)}; invoke(t80576, NM(122), SITE(51272), t80577, uint32_t(5)); }); });
(void)({ const Value t80578 = p2_40617; ({ const Value t80579[] = {TX(4043), a2_40618->v, Value(0.24), Value(0.036), TX(4042)}; invoke(t80578, NM(122), SITE(51273), t80579, uint32_t(5)); }); });
}
}
(void)(a2_40618->v = ({ Value t80580 = a2_40618->v; add(t80580, add(r_40619, Value(0.012))); }));
return undefined;
}
// function 158461
Value w5416(const Call& c) { (void)c;     Value p2_40706 = c[0]; 
return ({ const Value t80773 = p2_40706; ({ const Value t80774[] = {Value(0.19), Value(0.79), Value(function(w5417, "", 1, {}, 2))}; invoke(t80773, NM(431), SITE(51383), t80774, uint32_t(3)); }); });
}
// swap 158531
Value f5431(Value c2_40751) { Globals& G = *now_; 
const Value t80860 = c2_40751; needObject(t80860); Value G16_40752 = get(t80860, NM(425), SITE(51427)); Value i1_40753 = ({ const Value t80861 = get(c2_40751, NM(2197), SITE(51428)); !t80861.none() ? t80861 : get(G16_40752, NM(110), SITE(51429)); }); Value i2_40754 = ({ const Value t80862 = get(c2_40751, NM(2198), SITE(51430)); !t80862.none() ? t80862 : get(G16_40752, NM(110), SITE(51431)); }); Value H1_40755 = element(({ const Value t80863[] = {i1_40753}; call(G.engineSize_1516, undefined, t80863, uint32_t(1)); }), 1.0); Value H22_40756 = element(({ const Value t80864[] = {i2_40754}; call(G.engineSize_1516, undefined, t80864, uint32_t(1)); }), 1.0); Value d_40757 = ({ const Value t80865[] = {G16_40752}; call(G.side5_5002, undefined, t80865, uint32_t(1)); }); double y02_40758 = (0.24 + G.DECK3_4958); Value clear2_40759 = add(({ Value t80866 = get(G16_40752, NM(2181), SITE(51432)); add(t80866, Value(G.DECK3_4958)); }), Value(0.12)); Value far7_40760 = (less(d_40757, Value(0.0), 1) ? get(G16_40752, NM(532), SITE(51433)) : get(G16_40752, NM(534), SITE(51434))); Value mx_40761 = add(far7_40760, Value((num(d_40757) * 0.62))); Value near13_40762 = listed({({ Value t80867 = get(G16_40752, NM(1916), SITE(51435)); add(t80867, Value((num(d_40757) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_40763 = listed({get(G16_40752, NM(128), SITE(51436)), Value(1.25), Value(1.05)});
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5432, "view", 1, {near13_40762, all6_40763}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2885), TX(2742)}), listed({Value(8.7), TX(2885), TX(2750)}), listed({Value(11.3), TX(2885), TX(4084)})}), ({ Arr* t80868 = array(6); spread(t80868, ({ const Value t80869[] = {Value(0.3), Value(2.1)}; call(G.hauled_5005, undefined, t80869, uint32_t(2)); })); t80868->push(listed({Value(2.36), TX(3939), Value((-5.0)), Value(0.5), Value(3.64)})); t80868->push(listed({Value(3.86), TX(3939), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t80868, ({ const Value t80870[] = {Value(5.4), Value(7.0)}; call(G.hauled_5005, undefined, t80870, uint32_t(2)); })); t80868->push(listed({Value(7.58), TX(3939), Value((-5.0)), Value(0.5), Value(8.53)})); t80868->push(listed({Value(11.4), TX(791)})); Value{t80868}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5433, "at", 1, {Value(y02_40758), clear2_40759, far7_40760, d_40757, mx_40761, G16_40752, i1_40753, i2_40754, H1_40755, H22_40756}, 0))});
}
Value w5431(const Call& c) { (void)c;  return Value(f5431(c[0])); }
// function 159040
Value w5473(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p3_40926 = c[0]; 
(void)({ const Value t81462 = p3_40926; ({ const Value t81463[] = {Value(0.0), Value(0.0), Value(0.31), TX(1710)}; invoke(t81462, NM(112), SITE(51717), t81463, uint32_t(4)); }); });
(void)({ const Value t81464 = p3_40926; ({ const Value t81465[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t81466[] = {TX(1697)}; call(dim12_40819, undefined, t81466, uint32_t(1)); })}; invoke(t81464, NM(112), SITE(51718), t81465, uint32_t(4)); }); });
return undefined;
}
// function 159613
Value w5491(const Call& c) { (void)c;     Value p2_41011 = c[0]; 
return ({ const Value t81801 = p2_41011; ({ const Value t81802[] = {TX(4233), Value(0.0), Value(0.0), Value(0.03), TX(4234)}; invoke(t81801, NM(122), SITE(51911), t81802, uint32_t(5)); }); });
}
// function 159684
Value w5507(const Call& c) { (void)c;     Value p2_41035 = c[0]; 
return ({ const Value t81856 = listed({listed({TX(4253), TX(1697)}), listed({TX(4254), TX(3838)}), listed({TX(4255), TX(1625)})}); ({ const Value t81857[] = {Value(function(w5508, "", 2, {p2_41035}, 2))}; invoke(t81856, NM(21), SITE(51940), t81857, uint32_t(1)); }); });
}
// fx 161025
Value w5621(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41337 = truthy(c.fn->held_()[0]); const Value G16_41328 = c.fn->held_()[1]; const Value d_41326 = c.fn->held_()[2]; const Value t_41336 = c.fn->held_()[3]; const double t1_41331 = num(c.fn->held_()[4]);  Value x_41343 = c[0]; Value V3_41344 = c[1]; Value X__41345 = c[2]; 
if (run9_41337) {
(void)({ const Value t82709[] = {x_41343, V3_41344, G16_41328, get(d_41326, NM(110), SITE(52392)), t_41336, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5104, undefined, t82709, uint32_t(8)); });
}
if (truthy(({ const Value t82710[] = {t_41336, Value(t1_41331), Value((t1_41331 + 0.5))}; call(G.on6_5089, undefined, t82710, uint32_t(3)); }))) {
(void)({ const Value t82711[] = {x_41343, ({ const Value t82712 = V3_41344; ({ const Value t82713[] = {Value((num(get(G16_41328, NM(532), SITE(52393))) - 0.3))}; invoke(t82712, NM(83), SITE(52394), t82713, uint32_t(1)); }); }), Value(({ Value t82714 = get(V3_41344, NM(8), SITE(52395)); (num(t82714) - (0.06 * num(get(V3_41344, NM(135), SITE(52396))))); })), get(V3_41344, NM(135), SITE(52397)), t_41336, Value(12.0), Value(0.5)}; call(G.sparks2_4908, undefined, t82711, uint32_t(7)); });
}
if (truthy(({ const Value t82715[] = {t_41336, Value((t1_41331 - 0.1)), Value((t1_41331 + 1.2))}; call(G.on6_5089, undefined, t82715, uint32_t(3)); }))) {
{
double u_41346 = (((num(t_41336) - t1_41331) + 0.1) / 1.3);
(void)({ Value t82719 = ({ const Value t82716 = V3_41344; ({ const Value t82717[] = {Value((num(get(G16_41328, NM(532), SITE(52398))) - 0.4))}; invoke(t82716, NM(83), SITE(52399), t82717, uint32_t(1)); }); }); double t82720 = ({ Value t82718 = get(V3_41344, NM(8), SITE(52400)); (num(t82718) - (0.1 * num(get(V3_41344, NM(135), SITE(52401))))); }); double t82721 = ((0.5 + u_41346) * num(get(V3_41344, NM(135), SITE(52402)))); double t82722 = ((0.12 + (0.2 * u_41346)) * num(get(V3_41344, NM(135), SITE(52403)))); f1760(x_41343, t82719, Value(t82720), Value(t82721), Value(t82722), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_41346)))); });
}
}
return undefined;
}
// function 161182
Value w5678(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41518 = c[0]; 
return ({ const Value t82980[] = {p2_41518, Value(1.0)}; call(G.shadesOn_5095, undefined, t82980, uint32_t(2)); });
}
// function 161663
Value w5786(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41924 = c.fn->held_()[0];  Value p3_41934 = c[0]; 
return ({ const Value t83761[] = {p3_41934, made(SHAPE(858), {Value(less(t_41924, Value(1.0), 1))})}; call(G.pan_1553, undefined, t83761, uint32_t(2)); });
}
// hand2 164431
Value f5901(Value a2_42421, Value b_42422, Value t_42423, Value t0_42424, Value what_42425) { Globals& G = *now_; 
Value u_42426 = ({ const Value t84619[] = {t_42423, t0_42424, add(t0_42424, Value(0.9))}; call(G.S24_5232, undefined, t84619, uint32_t(3)); }); Value x_42427 = ({ const Value t84620[] = {({ Value t84621 = get(a2_42421, NM(7), SITE(53668)); add(t84621, Value((0.4 * num(get(a2_42421, NM(114), SITE(53669)))))); }), ({ Value t84622 = get(b_42422, NM(7), SITE(53670)); add(t84622, Value((0.4 * num(get(b_42422, NM(114), SITE(53671)))))); }), u_42426}; call(G.mix30_5229, undefined, t84620, uint32_t(3)); });
for (Walk t84623(listed({listed({a2_42421, Value((less(t_42423, Value((num(t0_42424) - 0.5)), 1) && less(t_42423, add(t0_42424, Value(1.0)), 0)))}), listed({b_42422, Value((less(t_42423, Value((num(t0_42424) - 0.2)), 1) && less(t_42423, add(t0_42424, Value(1.5)), 0)))})})); t84623.next();) { const Value t84624 = listOf(t84623.now()); Value m3_42428 = element(t84624, 0.0); Value k_42429 = element(t84624, 1.0);
if (truthy(k_42429)) {
{
(void)({ const Value t84625 = TX(61); set(m3_42428, NM(113), t84625, SITE(53672)); t84625; });
(void)f5323(m3_42428, (((less(u_42426, Value(0.0), 1) && less(u_42426, Value(1.0), 0)) || equal(m3_42428, (less(u_42426, Value(0.5), 0) ? a2_42421 : b_42422))) ? x_42427 : ({ Value t84626 = get(m3_42428, NM(7), SITE(53673)); add(t84626, Value((0.4 * num(get(m3_42428, NM(114), SITE(53674)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_42423, Value((num(t0_42424) - 0.5)), 1) && less(t_42423, add(t0_42424, Value(1.4)), 0)) ? Value(function(w5902, "", 1, {x_42427, what_42425}, 2)) : null);
}
// openSheet 174371
Value f6061(Value k_43039, Value again3_43040) { Globals& G = *now_; 
(void)(G.sheet9_5780 = ((!truthy(again3_43040) && equal(G.sheet9_5780, k_43039)) ? TX(2) : k_43039));
(void)({ Value t86240 = G.shEl_5783; ({ const bool t86239 = !truthy(G.sheet9_5780); set(t86240, NM(952), Value(t86239), SITE(55203)); t86239; }); });
if (!truthy(G.sheet9_5780)) {
return undefined;
}
(void)(G.laid2_5782 = call(G.flatWay_5789, undefined, nullptr, uint32_t(0)));
if ((!equal(k_43039, TX(2974)) && !equal(k_43039, TX(4414)))) {
(void)(G.last5_5781 = k_43039);
}
Value y_43041 = (truthy(again3_43040) ? ({ Value t86242; t86242 = ({ const Value t86245 = ({ const Value t86243 = G.shEl_5783; ({ const Value t86244[] = {TX(4834)}; invoke(t86243, NM(2369), SITE(55204), t86244, uint32_t(1)); }); }); if (t86245.none()) goto L86241; get(t86245, NM(2370), SITE(55205)); }); L86241: t86242; }) : Value(0.0));
(void)({ const Value t86246 = get(G.shEl_5783, NM(18), SITE(55206)); ({ const Value t86247[] = {TX(1268), Value(((equal(k_43039, TX(1268)) && equal(get(G.S36_5584, NM(1019), SITE(55207)), TX(2787))) && !truthy(get(G.S36_5584, NM(1784), SITE(55208)))))}; invoke(t86246, NM(19), SITE(55209), t86247, uint32_t(2)); }); });
(void)({ Value t86258 = G.shEl_5783; ({ const Value t86257 = (equal(k_43039, TX(2974)) ? glue({TX(4835), ({ const Value t86248 = G.PAGE_5797; invoke(t86248, NM(422), SITE(55210), nullptr, uint32_t(0)); }), TX(2694)}) : glue({TX(4836), ({ const Value t86251 = ({ const Value t86249 = G.PAGES2_5784; ({ const Value t86250[] = {Value(function(w6062, "", 1, {k_43039}, 2))}; invoke(t86249, NM(16), SITE(55211), t86250, uint32_t(1)); }); }); ({ const Value t86252[] = {TX(2)}; invoke(t86251, NM(17), SITE(55212), t86252, uint32_t(1)); }); }), TX(4837), (truthy(({ const Value t86253 = get(G.S36_5584, NM(1784), SITE(55213)); !truthy(t86253) ? t86253 : element(G.INRACE_5787, k_43039); })) ? glue({TX(4838), call(G.raceLine_5788, undefined, nullptr, uint32_t(0)), TX(2649)}) : TX(2)), ({ const Value t86254 = G.PAGE_5797; const Value t86255 = element(t86254, k_43039); call(t86255, t86254, nullptr, uint32_t(0)); }), TX(2694), ({ const Value t86256[] = {k_43039}; call(G.footer_5825, undefined, t86256, uint32_t(1)); })})); set(t86258, NM(2351), t86257, SITE(55214)); t86257; }); });
(void)({ Value t86263 = ({ const Value t86260 = G.shEl_5783; ({ const Value t86261[] = {TX(4834)}; invoke(t86260, NM(2369), SITE(55215), t86261, uint32_t(1)); }); }); ({ const Value t86262 = ({ const Value t86259 = y_43041; truthy(t86259) ? t86259 : Value(0.0); }); set(t86263, NM(2370), t86262, SITE(55216)); t86262; }); });
(void)call(G.labels_5827, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6061(const Call& c) { (void)c;  return Value(f6061(c[0], c[1])); }
// watch 127
Value w6133(const Call& c) { (void)c;      
return undefined;
}
// function 421
Value w6154(const Call& c) { (void)c;   const Value k_43276 = c.fn->held_()[0]; const Value d_43275 = c.fn->held_()[1];  Value m3_43277 = c[0]; Value r_43278 = c[1]; Value i_43279 = c[2]; 
Value v_43280 = (truthy(k_43276) ? element(get(d_43275, NM(1), SITE(56891)), i_43279) : Value((((num(element(get(d_43275, NM(1), SITE(56892)), i_43279)) * num(r_43278)) * M_PI) / 30000.0)));
return (less(v_43280, element(m3_43277, 1.0), 1) ? listed({Value((Jround((num(r_43278) / 10.0)) * 10.0)), v_43280}) : m3_43277);
}
// live 1448
Value w6295(const Call& c) { (void)c;   const Value fuel2_43704 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value volt2_43706 = c.fn->held_()[3]; const Value SOFT8_43716 = c.fn->held_()[4];  Value p_43929 = c[0]; Value S37_43930 = c[1]; Value D9_43931 = c[2]; Value v_43932 = c[3]; 
Value t_43933 = get(v_43932, NM(122), SITE(57990));
double y_43934 = (12.0 - (76.0 * num(({ const Value t89165[] = {t_43933, D9_43931}; call(fuel2_43704, undefined, t89165, uint32_t(2)); }))));
(void)({ const Value t89166 = p_43929; ({ const Value t89167[] = {Value(81.0), Value((y_43934 - 1.4)), Value(12.0), Value(2.8), TX(5316)}; invoke(t89166, NM(214), SITE(57991), t89167, uint32_t(5)); }); });
(void)({ const Value t89168 = p_43929; ({ const Value t89169[] = {Value(114.0), Value((-34.0)), ({ const Value t89170[] = {Value(((-44.0) + (88.0 * num(({ const Value t89171[] = {({ const Value t89172[] = {t_43933}; call(volt2_43706, undefined, t89172, uint32_t(1)); })}; call(clamp52_43700, undefined, t89171, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89170, uint32_t(1)); }), TX(934), Value(25.0), Value(1.8), TX(5310), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89168, NM(552), SITE(57992), t89169, uint32_t(9)); }); });
(void)({ const Value t89173 = p_43929; ({ const Value t89174[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5317), ({ const Value t89175 = get(v_43932, NM(101), SITE(57993)); !truthy(t89175) ? t89175 : Value(!truthy(get(t_43933, NM(2322), SITE(57994)))); }), TX(5306)}; invoke(t89173, NM(257), SITE(57995), t89174, uint32_t(6)); }); });
(void)f6257(p_43929, get(v_43932, NM(899), SITE(57996)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5310), TX(5318), SOFT8_43716);
(void)({ const Value t89176 = p_43929; ({ const Value t89177[] = {get(v_43932, NM(2517), SITE(57997)), Value((-34.0)), Value(50.4), Value(7.0), TX(5313), made(SHAPE(1117), {Value(1.0), Value(40.0)})}; invoke(t89176, NM(37), SITE(57998), t89177, uint32_t(6)); }); });
(void)({ const Value t89178 = p_43929; ({ const Value t89179[] = {get(v_43932, NM(35), SITE(57999)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t89180 = v_43932; ({ const Value t89181[] = {TX(5310), TX(5319)}; invoke(t89180, NM(239), SITE(58000), t89181, uint32_t(2)); }); }), ({ Obj* t89182 = object(2); copyInto(t89182, SOFT8_43716); t89182->put(NM(2461), Value(18.0)); Value{t89182}; })}; invoke(t89178, NM(2508), SITE(58001), t89179, uint32_t(6)); }); });
(void)({ const Value t89183 = p_43929; ({ const Value t89184[] = {Value((-34.0)), Value((-14.0)), ({ const Value t89185 = p_43929; ({ const Value t89186[] = {S37_43930, get(v_43932, NM(0), SITE(58002))}; invoke(t89185, NM(1385), SITE(58003), t89186, uint32_t(2)); }); }), TX(934), Value(62.0), Value(2.8), TX(5320), Value(12.0)}; invoke(t89183, NM(552), SITE(58004), t89184, uint32_t(8)); }); });
(void)({ const Value t89187 = p_43929; ({ const Value t89188[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5314)}; invoke(t89187, NM(231), SITE(58005), t89188, uint32_t(4)); }); });
return undefined;
}
// live 1850
Value w6319(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44128 = c[0]; Value S37_44129 = c[1]; Value D9_44130 = c[2]; Value v_44131 = c[3]; 
Value t_44132 = get(v_44131, NM(122), SITE(58315)); Value N8_44133 = TX(5443); Value hub2_44134 = TX(5444);
(void)({ const Value t89727 = listed({({ const Value t89724[] = {t_44132, D9_44130}; call(fuel2_43704, undefined, t89724, uint32_t(2)); }), ({ const Value t89725[] = {t_44132}; call(water5_43703, undefined, t89725, uint32_t(1)); }), ({ const Value t89726[] = {t_44132}; call(oilP2_43701, undefined, t89726, uint32_t(1)); })}); ({ const Value t89728[] = {Value(function(w6320, "", 2, {p_44128, clk2_43698, clamp52_43700, N8_44133, hub2_44134, self}, 2))}; invoke(t89727, NM(21), SITE(58316), t89728, uint32_t(1)); }); });
(void)f6257(p_44128, get(v_44131, NM(899), SITE(58317)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t89731 = get(v_44131, NM(35), SITE(58318)); f6257(p_44128, t89731, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t89729 = v_44131; ({ const Value t89730[] = {TX(5158), TX(5179)}; invoke(t89729, NM(239), SITE(58319), t89730, uint32_t(2)); }); }), undefined, SOFT8_43716); });
for (Walk t89732(listed({listed({Value((-96.0)), ({ const Value t89734[] = {Value(((-132.0) + (264.0 * num(f6262(v_44131, f6258(D9_44130, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89734, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t89735 = p_44128; ({ const Value t89736[] = {S37_44129, get(v_44131, NM(0), SITE(58320))}; invoke(t89735, NM(1385), SITE(58321), t89736, uint32_t(2)); }); })})})); t89732.next();) { const Value t89733 = listOf(t89732.now()); Value X_44139 = element(t89733, 0.0); Value w_44140 = element(t89733, 1.0);
{
(void)({ const Value t89737 = p_44128; ({ const Value t89738[] = {X_44139, Value((-6.0)), w_44140, TX(5180), Value(52.0), Value(3.8), N8_44133, Value(8.0)}; invoke(t89737, NM(552), SITE(58322), t89738, uint32_t(8)); }); });
(void)({ const Value t89739 = p_44128; ({ const Value t89740[] = {X_44139, Value((-6.0)), Value(7.4), hub2_44134}; invoke(t89739, NM(231), SITE(58323), t89740, uint32_t(4)); }); });
(void)({ const Value t89741 = p_44128; ({ const Value t89742[] = {X_44139, Value((-6.0)), Value(7.4), Value(1.0), TX(5445)}; invoke(t89741, NM(47), SITE(58324), t89742, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2930
Value w6413(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44806 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44811 = c.fn->held_()[3]; const Value hub2_44812 = c.fn->held_()[4];  Value f3_44813 = c[0]; Value i_44814 = c[1]; 
const Value t91402 = listOf(element(get(self, NM(1154), SITE(59284)), i_44814)); Value X_44815 = element(t91402, 0.0); Value y_44816 = element(t91402, 1.0);
(void)({ const Value t91403 = p_44806; ({ const Value t91404[] = {X_44815, y_44816, ({ const Value t91405[] = {Value(((-56.0) + (112.0 * num(({ const Value t91406[] = {f3_44813, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91406, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91405, uint32_t(1)); }), TX(5209), Value(19.0), Value(2.4), N8_44811, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91403, NM(552), SITE(59285), t91404, uint32_t(9)); }); });
(void)({ const Value t91407 = p_44806; ({ const Value t91408[] = {X_44815, y_44816, Value(5.4), hub2_44812}; invoke(t91407, NM(231), SITE(59286), t91408, uint32_t(4)); }); });
return undefined;
}
// max 2951
Value w6415(const Call& c) { (void)c;     Value r_44822 = c[0]; 
return Value((std::ceil(((num(r_44822) * 1.05) / 1000.0)) * 1000.0));
}
// clk 3813
Value w6448(const Call& c) { Globals& G = *now_; (void)c;     Value d_45015 = c[0]; 
return Value((({ double t91844 = (num(d_45015) - 90.0); (t91844 * G.PI_96); }) / 180.0));
}
// back 4841
Value w6568(const Call& c) { Globals& G = *now_; (void)c;     Value p_45686 = c[0]; Value S37_45687 = c[1]; Value D9_45688 = c[2]; 
(void)({ const Value t93233 = p_45686; ({ const Value t93234[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5211), TX(5896), Value(1.4)}; invoke(t93233, NM(278), SITE(60463), t93234, uint32_t(5)); }); });
for (Walk t93235(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t93235.next();) { const Value t93236 = listOf(t93235.now()); Value px3_45689 = element(t93236, 0.0); Value py2_45690 = element(t93236, 1.0); Value r_45691 = element(t93236, 2.0);
(void)({ const Value t93237 = p_45686; ({ const Value t93238[] = {px3_45689, py2_45690, r_45691, TX(4548)}; invoke(t93237, NM(231), SITE(60464), t93238, uint32_t(4)); }); });
}
(void)({ const Value t93239 = p_45686; ({ const Value t93240[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5897)}; invoke(t93239, NM(47), SITE(60465), t93240, uint32_t(5)); }); });
(void)({ const Value t93241 = p_45686; ({ const Value t93242[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(245), TX(5341)}; invoke(t93241, NM(683), SITE(60466), t93242, uint32_t(5)); }); });
(void)({ const Value t93243 = p_45686; ({ const Value t93244[] = {S37_45687, get(S37_45687, NM(1097), SITE(60467)), get(S37_45687, NM(288), SITE(60468)), Value(88.0), Value(7.0), TX(5898)}; invoke(t93243, NM(901), SITE(60469), t93244, uint32_t(6)); }); });
(void)({ const Value t93245 = p_45686; ({ const Value t93246[] = {S37_45687, Value(92.0), made(SHAPE(1114), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5899), TX(5899), TX(5900)})})}; invoke(t93245, NM(2509), SITE(60470), t93246, uint32_t(3)); }); });
(void)({ const Value t93247 = p_45686; ({ const Value t93248[] = {S37_45687, Value(65.0), Value(15.0), TX(5899), made(SHAPE(1112), {({ Obj* t93249 = object(2); copyInto(t93249, G.SANS_128); t93249->put(NM(2485), Value(0.14)); Value{t93249}; }), TX(5817)})}; invoke(t93247, NM(2510), SITE(60471), t93248, uint32_t(5)); }); });
(void)({ const Value t93250 = p_45686; ({ const Value t93251[] = {add(add(TX(5901), get(S37_45687, NM(2511), SITE(60472))), TX(5086)), Value((-44.0)), Value(28.0), Value(8.5), TX(5902), made(SHAPE(1062), {Value(1.0)})}; invoke(t93250, NM(596), SITE(60473), t93251, uint32_t(6)); }); });
(void)({ const Value t93252 = p_45686; ({ const Value t93253[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5194), TX(5195)}; invoke(t93252, NM(269), SITE(60474), t93253, uint32_t(7)); }); });
for (Walk t93254(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t93256[] = {D9_45688}; call(G.two_122, undefined, t93256, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5137)}), listed({Value(94.0), Value(55.0), TX(3837)})})); t93254.next();) { const Value t93255 = listOf(t93254.now()); Value x_45692 = element(t93255, 0.0); Value y_45693 = element(t93255, 1.0); Value n3_45694 = element(t93255, 2.0);
(void)({ const Value t93257 = p_45686; ({ const Value t93258[] = {x_45692, y_45693, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1161), {Value(4.0), n3_45694, (equal(n3_45694, TX(3837)) ? null : TX(5903)), TX(5896), Value(8.0), Value(0.56)})}; invoke(t93257, NM(1133), SITE(60475), t93258, uint32_t(6)); }); });
}
return undefined;
}
// low 5728
Value w6634(const Call& c) { (void)c; Value self = c.self;    Value p_46065 = c[0]; Value f3_46066 = c[1]; Value c2_46067 = c[2]; 
Value x_46068 = add(({ const Value t94574 = self; ({ const Value t94575[] = {f3_46066}; invoke(t94574, NM(83), SITE(61294), t94575, uint32_t(1)); }); }), Value(8.0)); Value y_46069 = add(({ const Value t94576 = self; ({ const Value t94577[] = {f3_46066}; invoke(t94576, NM(241), SITE(61295), t94577, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t94578 = p_46065; ({ const Value t94579[] = {listed({Value((num(x_46068) - 4.0)), add(y_46069, Value(1.6)), add(x_46068, Value(4.2)), Value((num(y_46069) - 3.0)), add(x_46068, Value(2.8)), add(y_46069, Value(3.0)), Value((num(x_46068) - 5.4)), add(y_46069, Value(7.6))})}; invoke(t94578, NM(244), SITE(61296), t94579, uint32_t(1)); }); });
(void)({ const Value t94580 = c2_46067; set(get(p_46065, NM(7), SITE(61297)), NM(25), t94580, SITE(61298)); t94580; });
(void)({ const Value t94581 = get(p_46065, NM(7), SITE(61299)); invoke(t94581, NM(161), SITE(61300), nullptr, uint32_t(0)); });
return undefined;
}
// rad 6896
Value w6755(const Call& c) { (void)c;     Value d_46650 = c[0]; 
return Value((((num(d_46650) - 90.0) * M_PI) / 180.0));
}
// TEMPS 6983
Value w6779(const Call& c) { (void)c;     Value p_46717 = c[0]; Value v_46718 = c[1]; Value x_46719 = c[2]; Value y_46720 = c[3]; Value w_46721 = c[4]; Value col_46722 = c[5]; Value dim12_46723 = c[6]; Value t96278 = c[7]; if (t96278.undef()) t96278 = Value(2.5); Value gap3_46724 = t96278; 
(void)({ const Value t96279 = listed({listed({TX(5617), Value(((num(get(v_46718, NM(1472), SITE(62714))) - 40.0) / 90.0)), Value(less(get(v_46718, NM(1472), SITE(62715)), Value(116.0), 1))}), listed({TX(5618), Value(((num(get(v_46718, NM(2323), SITE(62716))) - 40.0) / 110.0)), Value(less(get(v_46718, NM(2323), SITE(62717)), Value(135.0), 1))}), listed({TX(204), get(v_46718, NM(441), SITE(62718)), Value(less(get(v_46718, NM(441), SITE(62719)), Value(0.1), 0))})}); ({ const Value t96280[] = {Value(function(w6780, "", 2, {p_46717, x_46719, y_46720, gap3_46724, dim12_46723, w_46721, col_46722}, 2))}; invoke(t96279, NM(21), SITE(62720), t96280, uint32_t(1)); }); });
return undefined;
}
// turn 8082
Value w6909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_47294 = c[0]; 
(void)({ const bool t97640 = (!!truthy(on13_47294) && !!truthy(get(self, NM(80), SITE(64021)))); set(self, NM(101), Value(t97640), SITE(64022)); t97640; });
{ try {
(void)({ Value t97643; t97643 = ({ const Value t97644 = get(self, NM(1961), SITE(64023)); if (t97644.none()) goto L97642; ({ const Value t97645[] = {made(SHAPE(528), {Value(!!truthy(on13_47294))})}; invoke(t97644, NM(2585), SITE(64024), t97645, uint32_t(1)); }); }); L97642: t97643; });
}
 catch (Thrown& t97641) { (void)t97641; 
} }
if (!truthy(get(self, NM(101), SITE(64025)))) {
{
(void)({ const double t97646 = 0.0; set(get(self, NM(611), SITE(64026)), NM(54), Value(t97646), SITE(64027)); t97646; });
(void)({ const Value t97647 = self; invoke(t97647, NM(178), SITE(64028), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ease 8446
Value w6960(const Call& c) { Globals& G = *now_; (void)c;     Value x_47459 = c[0]; Value a2_47460 = c[1]; Value b_47461 = c[2]; 
return ({ const Value t98151[] = {({ const Value t98152[] = {Value(({ double t98153 = (num(x_47459) - num(a2_47460)); (t98153 / (num(b_47461) - num(a2_47460))); }))}; call(G.clamp4_222, undefined, t98152, uint32_t(1)); })}; call(G.S2_224, undefined, t98151, uint32_t(1)); });
}
// sightOf 9727
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value land_48043 = c[0]; Value what_48044 = c[1]; 
return ({ const Value t99195 = ({ Value t99193; t99193 = ({ const Value t99194 = element(G.OWN_350, land_48043); if (t99194.none()) goto L99192; element(t99194, what_48044); }); L99192: t99193; }); truthy(t99195) ? t99195 : element(G.SIGHTS_352, what_48044); });
}
// near 11632
Value w7145(const Call& c) { (void)c;     Value K_48391 = c[0]; 
return ({ const Value t99723 = global(NM(50), SITE(65732)); ({ const Value t99724[] = {Value(function(w7146, "", 1, {K_48391}, 2)), made(SHAPE(501), {Value(function(w7147, "sun", 1, {K_48391}, 2))})}; invoke(t99723, NM(427), SITE(65733), t99724, uint32_t(2)); }); });
}
// h4 12789
Value f7248(double q3_49018, Value T4_49008, Box* e_49013) { Globals& G = *now_; 
return ({ const Value t101335[] = {get(T4_49008, NM(236), SITE(66730)), e_49013->v, Value((q3_49018 + 80.0))}; call(G.hash_226, undefined, t101335, uint32_t(3)); });
}
// domview 12869
Value w7268(const Call& c) { (void)c;     Value K_49084 = c[0]; Value i_49085 = c[1]; Value T4_49086 = c[2]; 
Value P14_49087 = f126(K_49084, T4_49086, made(SHAPE(927), {Value((-72.0))}));
(void)({ const Value t101484 = P14_49087; ({ const Value t101485[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t101484, NM(82), SITE(66844), t101485, uint32_t(5)); }); });
(void)({ Value t101489 = ({ Obj* t101486 = object(3); copyInto(t101486, T4_49086); t101486->put(NM(83), Value(({ Value t101487 = get(T4_49086, NM(83), SITE(66845)); (num(t101487) - (72.0 * num(get(T4_49086, NM(235), SITE(66846))))); }))); t101486->put(NM(8), Value(({ Value t101488 = get(T4_49086, NM(8), SITE(66847)); (num(t101488) - (6.0 * num(get(T4_49086, NM(235), SITE(66848))))); }))); Value{t101486}; }); f220(K_49084, t101489, get(i_49085, NM(106), SITE(66849))); });
return undefined;
}
// function 13233
Value w7287(const Call& c) { (void)c;   const Value K_49283 = c.fn->held_()[0];  Value q2_49284 = c[0]; 
return ({ const Value t102030 = K_49283; ({ const Value t102031[] = {({ const Value t102032 = K_49283; ({ const Value t102033[] = {({ const Value t102034 = get(K_49283, NM(171), SITE(67181)); ({ const Value t102035[] = {q2_49284}; invoke(t102034, NM(267), SITE(67182), t102035, uint32_t(1)); }); }), get(get(K_49283, NM(171), SITE(67183)), NM(78), SITE(67184)), Value(0.14)}; invoke(t102032, NM(234), SITE(67185), t102033, uint32_t(3)); }); })}; invoke(t102030, NM(233), SITE(67186), t102031, uint32_t(1)); }); });
}
// sun 13233
Value w7288(const Call& c) { (void)c;   const Value K_49283 = c.fn->held_()[0];  Value q2_49285 = c[0]; 
return ({ const Value t102036 = K_49283; ({ const Value t102037[] = {({ const Value t102038 = K_49283; ({ const Value t102039[] = {({ const Value t102040 = get(K_49283, NM(171), SITE(67187)); ({ const Value t102041[] = {q2_49285}; invoke(t102040, NM(377), SITE(67188), t102041, uint32_t(1)); }); }), get(get(K_49283, NM(171), SITE(67189)), NM(78), SITE(67190)), Value(0.14)}; invoke(t102038, NM(234), SITE(67191), t102039, uint32_t(3)); }); })}; invoke(t102036, NM(233), SITE(67192), t102037, uint32_t(1)); }); });
}
// function 15867
Value w7444(const Call& c) { (void)c;     const Value t105666 = listOf(c[0]); Value a2_50485 = element(t105666, 0.0); Value b_50486 = element(t105666, 1.0); 
return listed({a2_50485, Value((num(b_50486) - 7.0))});
}
// has 16833
Value w7538(const Call& c) { (void)c;     Value R3_51141 = c[0]; 
return get(R3_51141, NM(2670), SITE(70810));
}
// function 18984
Value w7684(const Call& c) { (void)c;     Value p_51852 = c[0]; 
return add(({ const Value t109156 = ({ const Value t109154 = Value((std::floor((num(p_51852) * 100.0)) / 100.0)); ({ const Value t109155[] = {Value(2.0)}; invoke(t109154, NM(174), SITE(71862), t109155, uint32_t(1)); }); }); ({ const Value t109157[] = {TX(2801), TX(1)}; invoke(t109156, NM(1537), SITE(71863), t109157, uint32_t(2)); }); }), TX(13));
}
// function 21799
Value w7837(const Call& c) { (void)c;   const Value s2_52413 = c.fn->held_()[0];  Value o_52414 = c[0]; 
return ({ const Value t110586 = ({ const Value t110584 = ({ const bool t110582 = (less(get(o_52414, NM(114), SITE(73281)), Value(0.0), 1) && !truthy(get(o_52414, NM(523), SITE(73282)))); !t110582 ? Value(t110582) : ({ const Value t110581 = get(o_52414, NM(519), SITE(73283)); truthy(t110581) ? t110581 : Value(less(get(o_52414, NM(53), SITE(73284)), Value(0.3), 1)); }); }); !truthy(t110584) ? t110584 : Value(({ Value t110583 = get(o_52414, NM(77), SITE(73285)); less(t110583, Value((num(s2_52413) - 220.0)), 1); })); }); !truthy(t110586) ? t110586 : Value(({ Value t110585 = get(o_52414, NM(77), SITE(73286)); less(t110585, add(s2_52413, Value(300.0)), 0); })); });
}
// meet 22385
Value w7892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52687 = c[0]; Value q2_52688 = c[1]; Value W8_52689 = c[2]; Value t111261 = c[3]; if (t111261.undef()) t111261 = Value(1.2); Value pad3_52690 = t111261; 
double d_52691 = ({ Value t111262 = get(q2_52688, NM(77), SITE(73985)); (num(t111262) - num(get(o_52687, NM(77), SITE(73986)))); }); double u_52692 = ({ double t111265 = ({ Value t111263 = get(q2_52688, NM(167), SITE(73987)); (num(t111263) * num(get(q2_52688, NM(114), SITE(73988)))); }); (t111265 - ({ Value t111264 = get(o_52687, NM(167), SITE(73989)); (num(t111264) * num(get(o_52687, NM(114), SITE(73990)))); })); }); Value L3_52693 = add(Value((num(({ Value t111266 = get(q2_52688, NM(58), SITE(73991)); add(t111266, get(o_52687, NM(58), SITE(73992))); })) / 2.0)), pad3_52690);
if ((std::fabs(u_52692) < 0.05)) {
return (less(Value(std::fabs(d_52691)), L3_52693, 0) ? listed({Value(0.0), W8_52689}) : null);
}
Value a2_52694 = Value((((-num(L3_52693)) - d_52691) / u_52692)); Value b_52695 = Value(((num(L3_52693) - d_52691) / u_52692));
if (({ Value t111267 = a2_52694; less(t111267, b_52695, 1); })) {
(void)({ const Value t111268 = listed({b_52695, a2_52694}); const Value t111269 = listOf(t111268); a2_52694 = element(t111269, 0.0); b_52695 = element(t111269, 1.0); t111268; });
}
return ((less(b_52695, Value(0.0), 0) || less(a2_52694, W8_52689, 1)) ? null : listed({Value(Jmax(0.0, num(a2_52694))), Value(Jmin(num(W8_52689), num(b_52695)))}));
}
// constructor 23274
Value w7965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_53173 = c[0]; 
(void)({ const Value t112562 = T4_53173; set(self, NM(830), t112562, SITE(75316)); t112562; });
(void)({ const Value t112563 = self; invoke(t112563, NM(1273), SITE(75317), nullptr, uint32_t(0)); });
return self;
}
// macaque 28664
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54108 = c[0]; Value x_54109 = c[1]; Value y_54110 = c[2]; Value m3_54111 = c[3]; Value o_54112 = c[4]; 
return f713(c2_54108, x_54109, y_54110, m3_54111, o_54112, get(G.KINDS3_938, NM(2812), SITE(77856)), 0.0);
}
// function 31234
Value w8427(const Call& c) { (void)c;   const Value S37_54895 = c.fn->held_()[0]; const Value v_54901 = c.fn->held_()[1];  Value c2_54911 = c[0]; 
return ({ const Value t117521 = Value(function(w8428, "", 0, {S37_54895, c2_54911, v_54901}, 0)); call(t117521, undefined, nullptr, uint32_t(0)); });
}
// ours 36926
Value w8584(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55354 = c[0]; Value x_55355 = c[1]; Value z_55356 = c[2]; 
return ({ const Value t120229 = ({ const Value t120227 = get(L3_55354, NM(846), SITE(81786)); !truthy(t120227) ? t120227 : Value(({ Value t120226 = ({ const Value t120225[] = {Value((num(x_55355) - num(get(get(L3_55354, NM(846), SITE(81787)), NM(7), SITE(81788)))))}; call(G.abs6_1144, undefined, t120225, uint32_t(1)); }); less(t120226, Value(((num(get(get(L3_55354, NM(846), SITE(81789)), NM(58), SITE(81790))) / 2.0) + 0.22)), 0); })); }); !truthy(t120229) ? t120229 : Value(less(({ const Value t120228[] = {Value((num(z_55356) - num(get(get(L3_55354, NM(846), SITE(81791)), NM(108), SITE(81792)))))}; call(G.abs6_1144, undefined, t120228, uint32_t(1)); }), Value(1.08), 0)); });
}
// p 37330
Value w8613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55470 = c[0]; 
return Value(less(({ const Value t120589 = self; invoke(t120589, NM(126), SITE(82117), nullptr, uint32_t(0)); }), q2_55470, 0));
}
// start 37501
Value w8643(const Call& c) { (void)c; Value self = c.self;  const Value L3_55538 = c.fn->held_()[0];   
(void)({ const Value t120872 = L3_55538; ({ const Value t120873[] = {TX(1144), Value((-16.0)), self}; invoke(t120872, NM(902), SITE(82334), t120873, uint32_t(3)); }); });
return undefined;
}
// box 38128
Value w8754(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value m3_55903 = c.fn->held_()[3]; const Value line8_55904 = c.fn->held_()[4]; const Value x_55901 = c.fn->held_()[5]; const Value d_55906 = c.fn->held_()[6]; const Value y_55902 = c.fn->held_()[7];  Value u_55911 = c[0]; Value v_55912 = c[1]; Value w_55913 = c[2]; Value h4_55914 = c[3]; Value col_55915 = c[4]; Value t121925 = c[5]; if (t121925.undef()) t121925 = Value(true); Value ink_55916 = t121925; 
(void)({ const Value t121926 = c2_55905; invoke(t121926, NM(159), SITE(83334), nullptr, uint32_t(0)); });
(void)({ const Value t121927 = c2_55905; ({ const Value t121928[] = {({ const Value t121929[] = {f8752(u_55911, x_55901, m3_55903, d_55906), f8752(add(u_55911, w_55913), x_55901, m3_55903, d_55906)}; call(G.min8_1162, undefined, t121929, uint32_t(2)); }), Value(f8753(add(v_55912, h4_55914), y_55902, m3_55903)), Value((num(({ const Value t121930[] = {w_55913}; call(G.abs7_1164, undefined, t121930, uint32_t(1)); })) * num(m3_55903))), Value((num(h4_55914) * num(m3_55903)))}; invoke(t121927, NM(214), SITE(83335), t121928, uint32_t(4)); }); });
(void)({ const Value t121931 = col_55915; set(c2_55905, NM(25), t121931, SITE(83336)); t121931; });
(void)({ const Value t121932 = c2_55905; invoke(t121932, NM(161), SITE(83337), nullptr, uint32_t(0)); });
if (truthy(ink_55916)) {
{
(void)({ const Value t121933 = line8_55904; set(c2_55905, NM(158), t121933, SITE(83338)); t121933; });
(void)({ const double t121934 = 0.8; set(c2_55905, NM(162), Value(t121934), SITE(83339)); t121934; });
(void)({ const Value t121935 = c2_55905; invoke(t121935, NM(163), SITE(83340), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bag 38316
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value K_56129 = c[0]; Value a2_56130 = c[1]; Value x_56131 = c[2]; Value y_56132 = c[3]; Value m3_56133 = c[4]; Value t_56134 = c[5]; Value line8_56135 = c[6]; 
return ({ const Value t122214 = ({ const Value t122213[] = {K_56129, a2_56130, x_56131, y_56132, m3_56133, line8_56135}; call(G.pen2_1186, undefined, t122213, uint32_t(6)); }); ({ const Value t122215[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t122216[] = {({ const Value t122217 = get(a2_56130, NM(149), SITE(83464)); truthy(t122217) ? t122217 : TX(362); })}; call(t_56134, undefined, t122216, uint32_t(1)); })}; invoke(t122214, NM(82), SITE(83465), t122215, uint32_t(5)); }); });
}
// siren 38501
Value w8812(const Call& c) { Globals& G = *now_; (void)c;     Value K_56363 = c[0]; Value a2_56364 = c[1]; Value x_56365 = c[2]; Value y_56366 = c[3]; Value m3_56367 = c[4]; 
Value P14_56368 = ({ const Value t122553[] = {K_56363, a2_56364, x_56365, y_56366, m3_56367}; call(G.pen2_1186, undefined, t122553, uint32_t(5)); }); bool b_56369 = (Jmod((num(get(K_56363, NM(123), SITE(83641))) * 3.0), 1.0) < 0.5);
for (Walk t122554(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_56369 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t122554.next();) { const Value t122555 = listOf(t122554.now()); Value d_56370 = element(t122555, 0.0); Value q2_56371 = element(t122555, 1.0);
{
(void)({ const Value t122556 = P14_56368; ({ const Value t122557[] = {d_56370, ({ const Value t122558 = get(a2_56364, NM(182), SITE(83642)); truthy(t122558) ? t122558 : Value(1.55); }), Value(0.5), ({ const Value t122559 = K_56363; ({ const Value t122560[] = {q2_56371, Value(((less(d_56370, Value(0.0), 1) == b_56369) ? 0.3 : 0.08))}; invoke(t122559, NM(233), SITE(83643), t122560, uint32_t(2)); }); }), Value(false)}; invoke(t122556, NM(231), SITE(83644), t122557, uint32_t(5)); }); });
(void)({ const Value t122561 = P14_56368; ({ const Value t122562[] = {d_56370, ({ const Value t122563 = get(a2_56364, NM(182), SITE(83645)); truthy(t122563) ? t122563 : Value(1.55); }), Value(0.09), ({ const Value t122564 = K_56363; ({ const Value t122565[] = {q2_56371, Value(((less(d_56370, Value(0.0), 1) == b_56369) ? 1.0 : 0.4))}; invoke(t122564, NM(233), SITE(83646), t122565, uint32_t(2)); }); }), Value(false)}; invoke(t122561, NM(231), SITE(83647), t122562, uint32_t(5)); }); });
}
}
return undefined;
}
// herdsman 39958
Value w8880(const Call& c) { (void)c;     Value m3_56755 = c[0]; Value K_56756 = c[1]; 
return ({ Obj* t123657 = object(6); copyInto(t123657, ({ const Value t123658 = K_56756; ({ const Value t123659[] = {get(m3_56755, NM(91), SITE(84568))}; invoke(t123658, NM(353), SITE(84569), t123659, uint32_t(1)); }); })); t123657->put(NM(57), TX(934)); t123657->put(NM(143), Value(2.0)); t123657->put(NM(144), TX(1977)); t123657->put(NM(114), Value(1.0)); t123657->put(NM(111), (truthy(get(m3_56755, NM(101), SITE(84571))) ? Value(((num(get(m3_56755, NM(235), SITE(84570))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t123657}; });
}
// function 44778
Value w8996(const Call& c) { (void)c;     Value t_57194 = c[0]; 
return ({ const Value t124531 = ({ const Value t124529 = t_57194; ({ const Value t124530[] = {TX(1)}; invoke(t124529, NM(20), SITE(85026), t124530, uint32_t(1)); }); }); ({ const Value t124532[] = {global(NM(228), SITE(85027))}; invoke(t124531, NM(16), SITE(85028), t124532, uint32_t(1)); }); });
}
// clamp 46165
Value w9049(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1489;
}
// television 46201
Value w9085(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1536;
}
// function 46372
Value w9132(const Call& c) { (void)c;   const Value o_57382 = c.fn->held_()[0]; const Value u_57389 = c.fn->held_()[1];   
return add(add(o_57382, u_57389), Value(0.2));
}
// function 51725
Value w9561(const Call& c) { (void)c;   const Value p_60308 = c.fn->held_()[0]; const Value w_60311 = c.fn->held_()[1];  const Value t131464 = listOf(c[0]); Value t_60314 = element(t131464, 0.0); Value y_60315 = element(t131464, 1.0); Value z_60316 = element(t131464, 2.0); Value c2_60317 = element(t131464, 3.0); 
return ({ const Value t131465 = p_60308; ({ const Value t131466[] = {t_60314, Value((num(w_60311) / 2.0)), y_60315, z_60316, ({ const Value t131467 = c2_60317; truthy(t131467) ? t131467 : TX(7081); })}; invoke(t131465, NM(122), SITE(89783), t131466, uint32_t(5)); }); });
}
// function 53589
Value w9703(const Call& c) { Globals& G = *now_; (void)c;      
Value i_60885 = ({ const Value t132601 = G.SE_1620; ({ const Value t132602[] = {Value(G.NOON_1650)}; invoke(t132601, NM(357), SITE(90467), t132602, uint32_t(1)); }); }); double j_60886 = (num(i_60885) * 3.0);
return listed({element(G.LUX_1626, (j_60886 + 1.0)), element(G.LUX_1626, (j_60886 + 2.0)), ({ Value t132603 = G.SUN_1625; element(t132603, ((num(i_60885) * 12.0) + 1.0)); }), ({ Value t132604 = G.SUN_1625; element(t132604, ((num(i_60885) * 12.0) + 2.0)); })});
}
// halfOf2 54096
Value w9727(const Call& c) { (void)c;     Value sky2_60950 = c[0]; 
return Value((-std::sin(num(get(get(sky2_60950, NM(262), SITE(90544)), NM(1623), SITE(90545))))));
}
// fir 54693
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61185 = c[0]; 
Value l_61186 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_61187 = (4.0 + double(i32((num(({ const Value t133287[] = {s2_61185, Value(1.0)}; call(G.hash_226, undefined, t133287, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_61188 = (0.15 + (0.07 * num(({ const Value t133288[] = {s2_61185, Value(2.0)}; call(G.hash_226, undefined, t133288, uint32_t(2)); }))));
{ double i_61189 = 0.0;
for (; (i_61189 < n3_61187); (i_61189 = (i_61189 + 1.0))) {
{
double y_61190 = (0.08 + ((0.92 * i_61189) / n3_61187)); double q2_61191 = ({ double t133291 = (w_61188 * (1.0 - (i_61189 / n3_61187))); (t133291 * (0.9 + (0.25 * num(({ const Value t133290[] = {s2_61185, Value(i_61189), Value(3.0)}; call(G.hash_226, undefined, t133290, uint32_t(3)); }))))); });
(void)({ const Value t133292 = l_61186; ({ const Value t133293[] = {listed({Value((-q2_61191)), Value(y_61190)}), listed({Value(((-q2_61191) * 0.52)), Value((y_61190 + (0.55 / n3_61187)))})}; invoke(t133292, NM(2), SITE(90985), t133293, uint32_t(2)); }); });
}
} }
(void)({ const Value t133294 = l_61186; ({ const Value t133295[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133294, NM(2), SITE(90986), t133295, uint32_t(1)); }); });
{ double i_61192 = (n3_61187 - 1.0);
for (; (i_61192 >= 0.0); (i_61192 = (i_61192 - 1.0))) {
{
double y_61193 = (0.08 + ((0.92 * i_61192) / n3_61187)); double q2_61194 = ({ double t133298 = (w_61188 * (1.0 - (i_61192 / n3_61187))); (t133298 * (0.9 + (0.25 * num(({ const Value t133297[] = {s2_61185, Value(i_61192), Value(4.0)}; call(G.hash_226, undefined, t133297, uint32_t(3)); }))))); });
(void)({ const Value t133299 = l_61186; ({ const Value t133300[] = {listed({Value((q2_61194 * 0.52)), Value((y_61193 + (0.55 / n3_61187)))}), listed({Value(q2_61194), Value(y_61193)})}; invoke(t133299, NM(2), SITE(90987), t133300, uint32_t(2)); }); });
}
} }
(void)({ const Value t133301 = l_61186; ({ const Value t133302[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t133301, NM(2), SITE(90988), t133302, uint32_t(2)); }); });
(void)({ const Value t133303 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_61186, NM(209), t133303, SITE(90989)); t133303; });
return l_61186;
}
// function 54889
Value w9796(const Call& c) { (void)c;   const Value w_61339 = c.fn->held_()[0];  Value a3_61346 = c[0]; Value b_61347 = c[1]; 
return ({ const Value t133570 = get(w_61339, NM(1390), SITE(91110)); ({ const Value t133571[] = {a3_61346, b_61347}; invoke(t133570, NM(2729), SITE(91111), t133571, uint32_t(2)); }); });
}
// prickly 62263
Value w10129(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137470[] = {Value(6.0), G.prickly_1905}; call(G.set3_1897, undefined, t137470, uint32_t(2)); });
}
// yucca 62263
Value w10130(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137471[] = {Value(5.0), G.yucca_1906}; call(G.set3_1897, undefined, t137471, uint32_t(2)); });
}
// dusk 62407
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K_63068 = c[0]; 
double e_63069 = (num(get(get(get(K_63068, NM(321), SITE(93472)), NM(262), SITE(93473)), NM(324), SITE(93474))) / 0.01745);
return Value(({ double t137502 = ({ Value t137501 = ({ const Value t137499[] = {Value(e_63069), Value((-2.5)), Value(1.0)}; call(G.ease_225, undefined, t137499, uint32_t(3)); }); (num(t137501) * (1.0 - num(({ const Value t137500[] = {Value(e_63069), Value(5.0), Value(13.0)}; call(G.ease_225, undefined, t137500, uint32_t(3)); })))); }); (t137502 * (1.0 - (num(get(get(K_63068, NM(120), SITE(93475)), NM(186), SITE(93476))) * 0.8))); }));
}
// jeffrey 63918
Value w10277(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63894 = c[0]; 
double lean5_63895 = ((num(({ const Value t139934[] = {s2_63894, Value(1.0)}; call(G.hash_226, undefined, t139934, uint32_t(2)); })) - 0.5) * 0.03); Value m3_63896 = listed({({ const Value t139935[] = {Value(0.0), Value(0.0), Value(lean5_63895), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1959, undefined, t139935, uint32_t(6)); })});
{ double e_63898 = 0.0;
for (; (e_63898 < 9.0); (e_63898 = (e_63898 + 1.0))) {
{
double u_63899 = (e_63898 / 8.0); double w_63900 = ((0.155 - (0.115 * u_63899)) * (0.75 + (0.5 * num(({ const Value t139937[] = {s2_63894, Value(e_63898), Value(3.0)}; call(G.hash_226, undefined, t139937, uint32_t(3)); }))))); double d_63901 = (truthy(double(i32(e_63898) & i32(1.0))) ? 1.0 : (-1.0)); double y_63902 = (0.36 + (0.6 * u_63899));
(void)({ const Value t139938 = m3_63896; ({ const Value t139939[] = {({ const Value t139940 = listed({listed({Value(((d_63901 * w_63900) * 0.06)), Value((y_63902 + 0.045))}), listed({Value(((d_63901 * w_63900) * 0.6)), Value((y_63902 + 0.05))}), listed({Value(((d_63901 * w_63900) * 1.02)), Value((y_63902 + 0.012))}), listed({Value(((d_63901 * w_63900) * 0.84)), Value((y_63902 - 0.028))}), listed({Value(((d_63901 * w_63900) * 0.3)), Value((y_63902 - 0.034))}), listed({Value((((-d_63901) * w_63900) * 0.5)), Value((y_63902 - 0.02))}), listed({Value((((-d_63901) * w_63900) * 0.62)), Value((y_63902 + 0.014))}), listed({Value((((-d_63901) * w_63900) * 0.3)), Value((y_63902 + 0.04))})}); ({ const Value t139941[] = {Value(function(w10278, "", 1, {Value(lean5_63895), Value(y_63902)}, 2))}; invoke(t139940, NM(16), SITE(95025), t139941, uint32_t(1)); }); })}; invoke(t139938, NM(2), SITE(95026), t139939, uint32_t(1)); }); });
}
} }
(void)({ const Value t139942 = m3_63896; ({ const Value t139943[] = {listed({listed({Value(((-0.03) + lean5_63895)), Value(0.93)}), listed({Value(lean5_63895), Value(1.0)}), listed({Value((0.03 + lean5_63895)), Value(0.93)})})}; invoke(t139942, NM(2), SITE(95027), t139943, uint32_t(1)); }); });
Value g_63897 = ({ const Value t139944[] = {m3_63896}; call(G.group5_1960, undefined, t139944, uint32_t(1)); });
(void)({ const Value t139947 = listed({({ const Value t139945[] = {Value(0.0), Value(0.0), Value((lean5_63895 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1959, undefined, t139945, uint32_t(6)); }), ({ const Value t139946[] = {Value((lean5_63895 * 0.5)), Value(0.51), Value(lean5_63895), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1959, undefined, t139946, uint32_t(6)); })}); set(g_63897, NM(621), t139947, SITE(95028)); t139947; });
return g_63897;
}
// duster 65681
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value t_64189 = c[0]; 
double V3_64190 = 46.0; double L3_64191 = 190.0; double R3_64192 = 85.0; const Value t140380 = listOf(({ const Value t140379[] = {t_64189, Value(V3_64190), Value(L3_64191), Value(R3_64192)}; call(G.lap_2036, undefined, t140379, uint32_t(4)); })); Value x_64193 = element(t140380, 0.0); Value off3_64194 = element(t140380, 1.0); Value h4_64195 = element(t140380, 2.0); double up6_64197 = f10375(x_64193, L3_64191, R3_64192); double dir_64198 = (less(h4_64195, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1640), {x_64193, off3_64194, h4_64195, Value(up6_64197), Value((std::atan((f10375(add(x_64193, Value(dir_64198)), L3_64191, R3_64192) - up6_64197)) * std::fabs(num(h4_64195)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_64193))) / 14.0))))});
}
// function 65707
Value w10381(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64212 = c.fn->held_()[0]; const Value i_64213 = c.fn->held_()[1]; const Value z_64214 = c.fn->held_()[2];  const Value t140396 = listOf(c[0]); Value d_64216 = element(t140396, 0.0); Value o_64217 = element(t140396, 1.0); Value e_64218 = c[1]; 
if (equal(get(o_64217, NM(113), SITE(95290)), TX(866))) {
(void)({ const Value t140397[] = {K_64212, add(get(i_64213, NM(77), SITE(95291)), d_64216), z_64214, ({ const Value t140398 = get(o_64217, NM(114), SITE(95292)); truthy(t140398) ? t140398 : Value(1.0); }), add(get(i_64213, NM(106), SITE(95293)), e_64218)}; call(G.chair_2062, undefined, t140397, uint32_t(5)); });
}
(void)({ const Value t140399 = K_64212; ({ const Value t140400[] = {add(get(i_64213, NM(77), SITE(95294)), d_64216), z_64214, ({ Obj* t140401 = object(2); copyInto(t140401, ({ const Value t140402 = K_64212; ({ const Value t140403[] = {({ Value t140404 = get(i_64213, NM(106), SITE(95295)); add(t140404, Value((num(e_64218) * 7.0))); })}; invoke(t140402, NM(353), SITE(95296), t140403, uint32_t(1)); }); })); copyInto(t140401, o_64217); Value{t140401}; })}; invoke(t140399, NM(125), SITE(95297), t140400, uint32_t(3)); }); });
return undefined;
}
// function 66485
Value w10457(const Call& c) { (void)c;   const Value K_64704 = c.fn->held_()[0]; const Value P14_64707 = c.fn->held_()[1];  const Value t141815 = listOf(c[0]); Value a2_64723 = element(t141815, 0.0); Value b_64724 = element(t141815, 1.0); Value e_64725 = c[1]; 
return ({ const Value t141816 = get(K_64704, NM(128), SITE(96148)); const Value t141817 = element(t141816, (truthy(e_64725) ? TX(102) : TX(103))); ({ const Value t141818[] = {({ const Value t141819 = P14_64707; ({ const Value t141820[] = {a2_64723}; invoke(t141819, NM(83), SITE(96149), t141820, uint32_t(1)); }); }), ({ const Value t141821 = P14_64707; ({ const Value t141822[] = {b_64724}; invoke(t141821, NM(241), SITE(96150), t141822, uint32_t(1)); }); })}; call(t141817, t141816, t141818, uint32_t(2)); }); });
}
// function 66497
Value w10460(const Call& c) { (void)c;     Value v_64736 = c[0]; 
return Value((num(v_64736) * 0.72));
}
// oldsawmill 66577
Value w10467(const Call& c) { Globals& G = *now_; (void)c;     Value K_64770 = c[0]; Value i_64771 = c[1]; Value T4_64772 = c[2]; 
Value P14_64773 = ({ const Value t141982[] = {K_64770, T4_64772, made(SHAPE(183), {Value((less(({ const Value t141983 = T4_64772; ({ const Value t141984[] = {Value(1.0)}; invoke(t141983, NM(126), SITE(96261), t141984, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141982, uint32_t(3)); });
(void)({ const Value t141985 = P14_64773; ({ const Value t141986[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t141985, NM(245), SITE(96262), t141986, uint32_t(2)); }); });
(void)({ const Value t141987 = P14_64773; ({ const Value t141988[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t141987, NM(250), SITE(96263), t141988, uint32_t(2)); }); });
(void)({ const Value t141989 = P14_64773; ({ const Value t141990[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t141989, NM(246), SITE(96264), t141990, uint32_t(3)); }); });
(void)({ const Value t141991 = P14_64773; ({ const Value t141992[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t141991, NM(82), SITE(96265), t141992, uint32_t(5)); }); });
(void)({ const Value t141993 = P14_64773; ({ const Value t141994[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t141993, NM(245), SITE(96266), t141994, uint32_t(2)); }); });
(void)({ const Value t141995 = P14_64773; ({ const Value t141996[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t141995, NM(82), SITE(96267), t141996, uint32_t(5)); }); });
(void)({ const Value t141997 = P14_64773; ({ const Value t141998[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t141997, NM(246), SITE(96268), t141998, uint32_t(3)); }); });
{ double e_64774 = 0.0;
for (; (e_64774 < 9.0); (e_64774 = (e_64774 + 1.0))) {
(void)({ const Value t142000 = P14_64773; ({ const Value t142001[] = {Value(({ double t142002 = ((-28.0) + (Jmod(e_64774, 5.0) * 1.5)); (t142002 + ((e_64774 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_64774 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t142000, NM(231), SITE(96269), t142001, uint32_t(4)); }); });
} }
return undefined;
}
// function 66818
Value w10487(const Call& c) { (void)c;     Value a2_64917 = c[0]; 
return listed({listed({Value((num(a2_64917) - 18.0)), Value((53.0 - ((num(a2_64917) - 10.0) * 0.3)))}), listed({a2_64917, Value((-6.0))})});
}
// function 67177
Value w10525(const Call& c) { (void)c;   const Value c2_65136 = c.fn->held_()[0]; const Value x_65138 = c.fn->held_()[1]; const Value d_65134 = c.fn->held_()[2]; const double m3_65137 = num(c.fn->held_()[3]); const Value y_65139 = c.fn->held_()[4];  const Value t143059 = listOf(c[0]); Value a2_65145 = element(t143059, 0.0); Value b_65146 = element(t143059, 1.0); Value e_65147 = c[1]; 
return ({ const Value t143060 = c2_65136; const Value t143061 = element(t143060, (truthy(e_65147) ? TX(102) : TX(103))); ({ const Value t143062[] = {add(x_65138, Value(((num(a2_65145) * num(d_65134)) * m3_65137))), Value((num(y_65139) - (num(b_65146) * m3_65137)))}; call(t143061, t143060, t143062, uint32_t(2)); }); });
}
// horses 68311
Value w10664(const Call& c) { (void)c;     Value K_65897 = c[0]; Value q2_65898 = c[1]; 
(void)({ const Value t144809 = K_65897; ({ const Value t144810[] = {q2_65898, TX(977), made(SHAPE(1253), {Value(5.0), Value(18.0)})}; invoke(t144809, NM(1447), SITE(97996), t144810, uint32_t(3)); }); });
return undefined;
}
// smoke2 70071
Value w10827(const Call& c) { Globals& G = *now_; (void)c;     Value K_66721 = c[0]; Value P14_66722 = c[1]; Value x_66723 = c[2]; Value y_66724 = c[3]; Value t146599 = c[4]; if (t146599.undef()) t146599 = Value(9.0); Value tall2_66725 = t146599; Value t146600 = c[5]; if (t146600.undef()) t146600 = Value(0.22); Value a0_66726 = t146600; 
const Value t146601 = K_66721; needObject(t146601); Value c2_66727 = get(t146601, NM(128), SITE(98982)); double w_66728 = ((-num(get(get(K_66721, NM(120), SITE(98983)), NM(273), SITE(98984)))) * 0.25);
{ double j_66729 = 0.0;
for (; (j_66729 < 9.0); (j_66729 = (j_66729 + 1.0))) {
{
Value u_66730 = ({ Value t146603 = get(K_66721, NM(123), SITE(98985)); f58(t146603, 0.09, j_66729, Value(9.0), undefined); });
(void)({ Value t146614 = ({ const Value t146604 = P14_66722; ({ const Value t146605[] = {({ Value t146607 = add(x_66723, Value((((w_66728 * num(u_66730)) * num(u_66730)) * 2.0))); add(t146607, Value((0.3 * num(({ const Value t146606[] = {Value(j_66729), Value(3.0), Value((num(get(K_66721, NM(123), SITE(98986))) * 0.4))}; call(G.noise_227, undefined, t146606, uint32_t(3)); }))))); })}; invoke(t146604, NM(83), SITE(98987), t146605, uint32_t(1)); }); }); Value t146615 = ({ const Value t146608 = P14_66722; ({ const Value t146609[] = {add(y_66724, Value((num(u_66730) * num(tall2_66725))))}; invoke(t146608, NM(241), SITE(98988), t146609, uint32_t(1)); }); }); double t146616 = ({ double t146610 = (0.2 + (num(u_66730) * 1.1)); (t146610 * num(get(P14_66722, NM(235), SITE(98989)))); }); Value t146617 = ({ const Value t146611 = K_66721; ({ const Value t146612[] = {get(get(K_66721, NM(171), SITE(98990)), NM(274), SITE(98991)), G.WHITE10_2149, Value(0.3)}; invoke(t146611, NM(234), SITE(98992), t146612, uint32_t(3)); }); }); double t146618 = ({ double t146613 = (num(a0_66726) * 1.5); (t146613 * (1.0 - num(u_66730))); }); f66(c2_66727, t146614, t146615, t146616, t146617, Value(t146618), Value(j_66729)); });
}
} }
return undefined;
}
// function 70447
Value w10891(const Call& c) { (void)c;   const Value c2_66994 = c.fn->held_()[0];  const Value t147050 = listOf(c[0]); Value x_67003 = element(t147050, 0.0); Value y_67004 = element(t147050, 1.0); Value j_67005 = c[1]; 
return ({ const Value t147051 = c2_66994; const Value t147052 = element(t147051, (truthy(j_67005) ? TX(102) : TX(103))); ({ const Value t147053[] = {x_67003, y_67004}; call(t147052, t147051, t147053, uint32_t(2)); }); });
}
// function 71084
Value w10975(const Call& c) { (void)c;   const Value K_67442 = c.fn->held_()[0]; const Value i_67443 = c.fn->held_()[1];   
{ double j_67446 = 0.0;
for (; (j_67446 < 3.0); (j_67446 = (j_67446 + 1.0))) {
(void)({ const Value t148435 = K_67442; ({ const Value t148436[] = {TX(7957), Value(({ double t148437 = (num(get(i_67443, NM(77), SITE(100137))) - 3.0); (t148437 + (j_67446 * 2.8)); })), Value((num(get(i_67443, NM(108), SITE(100138))) - 1.0)), made(SHAPE(1730), {Value((truthy(double(i32(j_67446) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148438 = get(K_67442, NM(123), SITE(100139)); add(t148438, Value(j_67446)); })})}; invoke(t148435, NM(946), SITE(100140), t148436, uint32_t(4)); }); });
} }
return undefined;
}
// function 72126
Value w11048(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value c2_67876 = c.fn->held_()[1]; const Value i_67871 = c.fn->held_()[2];  Value X_67889 = c[0]; Value z_67890 = c[1]; Value o_67891 = c[2]; 
return f11047(X_67889, z_67890, Value(function(w11049, "", 0, {K_67870, X_67889, z_67890, o_67891}, 2)), c2_67876, K_67870, i_67871);
}
// r 72739
Value w11133(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68130 = c.fn->held_()[0]; Box* e_68141 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_68142 = c[0]; 
return ({ const Value t150658[] = {get(i_68130, NM(106), SITE(101587)), n3_68142, e_68141->v}; call(G.hash_226, undefined, t150658, uint32_t(3)); });
}
// rice 72913
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value d_68243 = c[0]; Value t150877 = c[1]; if (t150877.undef()) t150877 = Value(0.0); Value shift_68244 = t150877; Value t150878 = c[2]; if (t150878.undef()) t150878 = Value(0.0); Value high4_68245 = t150878; 
Value a2_68246 = ({ Value t150879 = G.RICE_2247; element(t150879, element(f2702(Value(((num(d_68243) - 9.0) - num(shift_68244))), high4_68245), 0.0)); }); Value b_68247 = ({ Value t150880 = G.RICE_2247; element(t150880, element(f2702(Value((num(add(d_68243, Value(9.0))) - num(shift_68244))), high4_68245), 0.0)); }); Value m3_68248 = ({ const Value t150881 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150882[] = {Value(function(w11158, "", 1, {a2_68246, b_68247}, 2))}; invoke(t150881, NM(16), SITE(101743), t150882, uint32_t(1)); }); });
return listed({({ const Value t150883[] = {element(m3_68248, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_223, undefined, t150883, uint32_t(3)); }), ({ const Value t150884[] = {element(m3_68248, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_223, undefined, t150884, uint32_t(3)); }), ({ const Value t150885[] = {element(m3_68248, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_223, undefined, t150885, uint32_t(3)); })});
}
// boat 73794
Value w11201(const Call& c) { (void)c;     Value K_68463 = c[0]; Value P14_68464 = c[1]; Value a2_68465 = c[2]; Value len2_68466 = c[3]; Value q2_68467 = c[4]; Value t151251 = c[5]; if (t151251.undef()) t151251 = Value(object()); Value o_68468 = t151251; 
Value h4_68469 = ({ const Value t151252 = get(o_68468, NM(428), SITE(101912)); truthy(t151252) ? t151252 : Value(0.5); });
(void)({ const Value t151253 = P14_68464; ({ const Value t151254[] = {listed({listed({Value((num(a2_68465) - (num(len2_68466) / 2.0))), Value((num(h4_68469) * 1.5))}), listed({Value((num(a2_68465) - (num(len2_68466) * 0.38))), Value((-0.05)), a2_68465, Value((-0.1))}), listed({add(a2_68465, Value((num(len2_68466) * 0.38))), Value((-0.05)), add(a2_68465, Value((num(len2_68466) / 2.0))), Value((num(h4_68469) * 1.7))}), listed({add(a2_68465, Value((num(len2_68466) * 0.36))), Value((num(h4_68469) * 0.75)), a2_68465, Value((num(h4_68469) * 0.7))}), listed({Value((num(a2_68465) - (num(len2_68466) * 0.36))), Value((num(h4_68469) * 0.7)), Value((num(a2_68465) - (num(len2_68466) / 2.0))), Value((num(h4_68469) * 1.5))})}), q2_68467}; invoke(t151253, NM(481), SITE(101913), t151254, uint32_t(2)); }); });
return undefined;
}
// tarp2 74496
Value w11248(const Call& c) { (void)c;     Value K_68976 = c[0]; Value P14_68977 = c[1]; Value a2_68978 = c[2]; Value w_68979 = c[3]; Value h4_68980 = c[4]; Value col_68981 = c[5]; Value t152904 = c[6]; if (t152904.undef()) t152904 = Value(0.25); Value sag_68982 = t152904; 
(void)({ const Value t152905 = P14_68977; ({ const Value t152906[] = {listed({listed({a2_68978, h4_68980}), listed({add(a2_68978, Value((num(w_68979) / 2.0))), Value((num(h4_68980) - num(sag_68982))), add(a2_68978, w_68979), add(h4_68980, Value(0.15))}), listed({add(a2_68978, Value((num(w_68979) * 0.96))), add(h4_68980, Value(0.32))}), listed({add(a2_68978, Value((num(w_68979) / 2.0))), add(h4_68980, Value(0.06)), add(a2_68978, Value((num(w_68979) * 0.04))), add(h4_68980, Value(0.18))})}), col_68981}; invoke(t152905, NM(481), SITE(102978), t152906, uint32_t(2)); }); });
return undefined;
}
// verge3 76784
Value w11395(const Call& c) { (void)c;     Value K_70102 = c[0]; Value q2_70103 = c[1]; 
return Value(function(w11396, "", 1, {q2_70103, K_70102}, 2));
}
// grapepickers 78417
Value w11520(const Call& c) { Globals& G = *now_; (void)c;     Value K_71018 = c[0]; Value q2_71019 = c[1]; Value T4_71020 = c[2]; 
Value f3_71021 = get(T4_71020, NM(161), SITE(106596));
{ double j_71023 = 0.0;
for (; (j_71023 < 4.0); (j_71023 = (j_71023 + 1.0))) {
(void)({ const Value t158776 = K_71018; ({ const Value t158777[] = {Value(({ double t158778 = (num(get(q2_71019, NM(77), SITE(106597))) - 6.0); (t158778 + (j_71023 * 3.2)); })), ({ Value t158779 = get(q2_71019, NM(108), SITE(106598)); add(t158779, Value(double(i32(j_71023) & i32(1.0)))); }), ({ Obj* t158780 = object(5); copyInto(t158780, ({ const Value t158781 = K_71018; ({ const Value t158782[] = {({ Value t158783 = get(q2_71019, NM(110), SITE(106599)); add(t158783, Value(j_71023)); })}; invoke(t158781, NM(353), SITE(106600), t158782, uint32_t(1)); }); })); t158780->put(NM(113), TX(625)); t158780->put(NM(114), Value((truthy(double(i32(j_71023) & i32(1.0))) ? (-1.0) : 1.0))); t158780->put(NM(143), Value(1.0)); t158780->put(NM(144), ({ Value t158784 = listed({TX(8002), TX(7972), TX(8114)}); element(t158784, Jmod(j_71023, 3.0)); })); Value{t158780}; })}; invoke(t158776, NM(125), SITE(106601), t158777, uint32_t(3)); }); });
} }
Value P14_71022 = ({ const Value t158785[] = {K_71018, get(T4_71020, NM(7), SITE(106602)), get(T4_71020, NM(8), SITE(106603)), get(T4_71020, NM(235), SITE(106604)), get(T4_71020, NM(239), SITE(106605))}; call(G.pen5_2241, undefined, t158785, uint32_t(5)); });
{ double e_71024 = 0.0;
for (; (e_71024 < 5.0); (e_71024 = (e_71024 + 1.0))) {
{
(void)({ const Value t158787 = P14_71022; ({ const Value t158788[] = {Value((4.6 + (Jmod(e_71024, 3.0) * 0.72))), Value((double(i32((e_71024 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t158789[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_71021, undefined, t158789, uint32_t(1)); })}; invoke(t158787, NM(82), SITE(106606), t158788, uint32_t(5)); }); });
(void)({ const Value t158790 = P14_71022; ({ const Value t158791[] = {({ const Value t158792[] = {Value(double(i32(num(({ Value t158793 = get(q2_71019, NM(110), SITE(106607)); add(t158793, Value(e_71024)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_71024, 3.0) * 0.72))), Value(((double(i32((e_71024 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t158792, uint32_t(7)); }), ({ const Value t158794[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_71021, undefined, t158794, uint32_t(1)); }), Value(false)}; invoke(t158790, NM(245), SITE(106608), t158791, uint32_t(3)); }); });
}
} }
(void)({ const Value t158795 = K_71018; ({ const Value t158796[] = {made(SHAPE(434), {TX(1798), add(get(q2_71019, NM(77), SITE(106609)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8115), Value(0.0), Value(1.0), Value(true)}), get(q2_71019, NM(108), SITE(106610)), Value(function(w11521, "", 1, {q2_71019, K_71018}, 2))}; invoke(t158795, NM(1476), SITE(106611), t158796, uint32_t(3)); }); });
return undefined;
}
// function 80296
Value w11668(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71516 = c.fn->held_()[0]; const Value sd_71518 = c.fn->held_()[1];  Value i_71524 = c[0]; Value X_71525 = c[1]; Value m3_71526 = c[2]; 
if ((!truthy(({ const Value t159891[] = {K_71516, X_71525, Value(40.0)}; call(G.isTown_2425, undefined, t159891, uint32_t(3)); })) || !truthy(({ const Value t159892[] = {K_71516, add(X_71525, Value(2.6)), Value(2.4)}; call(G.room3_2428, undefined, t159892, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t159903 = ({ const Value t159893[] = {K_71516, ({ const Value t159894 = K_71516; ({ const Value t159895[] = {X_71525, Value(60.0)}; invoke(t159894, NM(296), SITE(107265), t159895, uint32_t(2)); }); }), add(({ const Value t159896 = K_71516; ({ const Value t159897[] = {({ const Value t159898 = get(K_71516, NM(119), SITE(107266)); ({ const Value t159899[] = {add(X_71525, Value(2.6))}; invoke(t159898, NM(40), SITE(107267), t159899, uint32_t(1)); }); }), Value(60.0)}; invoke(t159896, NM(297), SITE(107268), t159897, uint32_t(2)); }); }), Value(2.0)), m3_71526, ({ const Value t159900 = K_71516; ({ const Value t159901[] = {get(K_71516, NM(48), SITE(107269)), Value(0.7)}; invoke(t159900, NM(233), SITE(107270), t159901, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t159893, uint32_t(5)); }); Value t159904 = Value(function(w11669, "", 1, {sd_71518, i_71524}, 2)); f2778(K_71516, t159903, t159904, ({ const Value t159902[] = {K_71516}; call(G.near6_2238, undefined, t159902, uint32_t(1)); }), i_71524, 5.2, X_71525); });
return undefined;
}
// eve2 80452
Value w11691(const Call& c) { (void)c;     Value e_71628 = c[0]; 
return Value(less(get(e_71628, NM(203), SITE(107422)), Value(0.3), 1));
}
// softly 80473
Value w11698(const Call& c) { (void)c;     Value z_71668 = c[0]; Value f3_71669 = c[1]; 
if (less(z_71668, Value(100.0), 0)) {
return ({ const Value t160231[] = {Value(0.0)}; call(f3_71669, undefined, t160231, uint32_t(1)); });
}
double r_71670 = Jmin((num(z_71668) * 0.42), 520.0);
return Value((num(({ Value t160242 = ({ Value t160240 = ({ Value t160238 = ({ Value t160236 = ({ Value t160234 = ({ const Value t160232[] = {Value((-r_71670))}; call(f3_71669, undefined, t160232, uint32_t(1)); }); add(t160234, ({ const Value t160233[] = {Value(((-r_71670) * 0.6))}; call(f3_71669, undefined, t160233, uint32_t(1)); })); }); add(t160236, ({ const Value t160235[] = {Value(((-r_71670) * 0.2))}; call(f3_71669, undefined, t160235, uint32_t(1)); })); }); add(t160238, ({ const Value t160237[] = {Value((r_71670 * 0.2))}; call(f3_71669, undefined, t160237, uint32_t(1)); })); }); add(t160240, ({ const Value t160239[] = {Value((r_71670 * 0.6))}; call(f3_71669, undefined, t160239, uint32_t(1)); })); }); add(t160242, ({ const Value t160241[] = {Value(r_71670)}; call(f3_71669, undefined, t160241, uint32_t(1)); })); })) / 6.0));
}
// function 81339
Value w11740(const Call& c) { (void)c;   const Value z_71764 = c.fn->held_()[0]; const Value K_71762 = c.fn->held_()[1];  Value X_71770 = c[0]; 
return (less(z_71764, Value(52.0), 0) ? ({ const Value t160357 = get(K_71762, NM(119), SITE(107518)); ({ const Value t160358[] = {X_71770}; invoke(t160357, NM(40), SITE(107519), t160358, uint32_t(1)); }); }) : ({ const Value t160359 = get(K_71762, NM(78), SITE(107520)); ({ const Value t160360[] = {X_71770, z_71764}; invoke(t160359, NM(53), SITE(107521), t160360, uint32_t(2)); }); }));
}
// function 81972
Value w11784(const Call& c) { (void)c;     Value y_71988 = c[0]; 
return listed({listed({Value((-138.0)), y_71988}), listed({Value((88.0 - ((num(y_71988) - 18.0) * 0.6))), y_71988})});
}
// dark2 83723
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value K_73067 = c[0]; Value a2_73068 = c[1]; 
return ({ const Value t164251 = K_73067; ({ const Value t164252[] = {G.BLACK15_2537, a2_73068}; invoke(t164251, NM(233), SITE(109921), t164252, uint32_t(2)); }); });
}
// function 85038
Value w12017(const Call& c) { (void)c;   const double H6_73684 = num(c.fn->held_()[0]);  Value __73687 = c[0]; Value e_73688 = c[1]; 
return listed({listed({Value((-num(f12016((num(e_73688) * 5.0), H6_73684)))), Value((num(e_73688) * 5.0))}), listed({f12016(((num(e_73688) * 5.0) + 5.0), H6_73684), Value(((num(e_73688) * 5.0) + 5.0))})});
}
// ghostwalk 85751
Value w12096(const Call& c) { Globals& G = *now_; (void)c;     Value K_74207 = c[0]; Value q2_74208 = c[1]; Value T4_74209 = c[2]; 
double dir_74210 = (less(({ const Value t167717 = T4_74209; ({ const Value t167718[] = {Value(1.0)}; invoke(t167717, NM(126), SITE(111755), t167718, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167720 = listOf(({ const Value t167719[] = {K_74207, T4_74209, Value(0.7), Value(34.0)}; call(G.pace3_2586, undefined, t167719, uint32_t(4)); })); Value u_74211 = element(t167720, 0.0); Value a2_74212 = element(t167720, 1.0);
(void)({ const Value t167721[] = {K_74207, a2_74212, Value(function(w12097, "", 0, {K_74207, q2_74208, Value(dir_74210), u_74211, T4_74209}, 2))}; call(G.faded2_2587, undefined, t167721, uint32_t(3)); });
return undefined;
}
// small7 86015
Value w12122(const Call& c) { Globals& G = *now_; (void)c;     Value K_74333 = c[0]; Value name_74334 = c[1]; Value X_74335 = c[2]; Value z_74336 = c[3]; Value seed2_74337 = c[4]; 
double m3_74338 = ({ Value t168009 = get(K_74333, NM(181), SITE(111922)); (num(t168009) / num(add(z_74336, get(K_74333, NM(285), SITE(111923))))); }); Value y_74339 = ({ const Value t168010 = K_74333; ({ const Value t168011[] = {({ const Value t168012 = get(K_74333, NM(78), SITE(111924)); ({ const Value t168013[] = {X_74335, z_74336}; invoke(t168012, NM(53), SITE(111925), t168013, uint32_t(2)); }); }), z_74336}; invoke(t168010, NM(297), SITE(111926), t168011, uint32_t(2)); }); }); Value x_74340 = ({ const Value t168014 = K_74333; ({ const Value t168015[] = {X_74335, z_74336}; invoke(t168014, NM(296), SITE(111927), t168015, uint32_t(2)); }); }); Value mat5_74341 = ({ const Value t168016[] = {K_74333}; call(G.near6_2238, undefined, t168016, uint32_t(1)); });
if ((less(x_74340, Value((num(get(get(K_74333, NM(82), SITE(111928)), NM(7), SITE(111929))) - 90.0)), 0) || less(x_74340, add(get(K_74333, NM(300), SITE(111930)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t168018; t168018 = ({ const Value t168019 = get(G.view6_2529, NM(1434), SITE(111931)); const Value t168020 = element(t168019, name_74334); if (t168020.none()) goto L168017; ({ const Value t168021[] = {K_74333, made(SHAPE(1827), {X_74335, z_74336, seed2_74337, name_74334, Value(function(w12123, "r", 1, {seed2_74337}, 2))}), made(SHAPE(1828), {Value(function(w12124, "r", 1, {seed2_74337}, 2)), Value(m3_74338), x_74340, y_74339, mat5_74341, ({ const Value t168022 = K_74333; ({ const Value t168023[] = {get(K_74333, NM(48), SITE(111932)), Value(0.7)}; invoke(t168022, NM(233), SITE(111933), t168023, uint32_t(2)); }); }), ({ const Value t168024 = K_74333; ({ const Value t168025[] = {get(K_74333, NM(48), SITE(111934)), Value(0.7)}; invoke(t168024, NM(233), SITE(111935), t168025, uint32_t(2)); }); }), Value(function(w12125, "shade", 0, {}, 0)), Value(function(w12126, "at", 1, {K_74333, z_74336}, 2)), Value(function(w12127, "field", 1, {K_74333, z_74336}, 2))})}; call(t168020, t168019, t168021, uint32_t(3)); }); }); L168017: t168018; });
return undefined;
}
// species 86502
Value w12169(const Call& c) { (void)c;     Value r_74471 = c[0]; 
return (less(r_74471, Value(0.4), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : (less(r_74471, Value(0.6), 0) ? listed({TX(2050), Value(8.0), Value(12.0)}) : (less(r_74471, Value(0.8), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(9.0)}))));
}
// row3 87155
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value x_74531 = c[0]; Value n3_74532 = c[1]; Value t168352 = c[2]; if (t168352.undef()) t168352 = Value(G.ROOM9_2639); Value d_74533 = t168352; 
return ({ const Value t168353 = global(NM(154), SITE(112165)); ({ const Value t168354[] = {made(SHAPE(11), {add(n3_74532, Value(1.0))}), Value(function(w12210, "", 2, {x_74531, d_74533}, 2))}; invoke(t168353, NM(100), SITE(112166), t168354, uint32_t(2)); }); });
}
// mixc3 87557
Value w12251(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74685 = c[0]; Value b_74686 = c[1]; Value t_74687 = c[2]; 
return listed({({ const Value t168583[] = {element(a2_74685, 0.0), element(b_74686, 0.0), t_74687}; call(G.mix3_223, undefined, t168583, uint32_t(3)); }), ({ const Value t168584[] = {element(a2_74685, 1.0), element(b_74686, 1.0), t_74687}; call(G.mix3_223, undefined, t168584, uint32_t(3)); }), ({ const Value t168585[] = {element(a2_74685, 2.0), element(b_74686, 2.0), t_74687}; call(G.mix3_223, undefined, t168585, uint32_t(3)); })});
}
// function 87782
Value w12274(const Call& c) { (void)c;     Value v_74801 = c[0]; Value i_74802 = c[1]; 
return (truthy(double(i32(num(i_74802)) & i32(1.0))) ? v_74801 : Value((-num(v_74801))));
}
// sum2 91257
Value w12505(const Call& c) { (void)c;     Value q2_75760 = c[0]; 
return Value(Jmod(Jround(num(get(q2_75760, NM(95), SITE(113592)))), 1000.0));
}
// begin2 92688
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K_76285 = c[0]; Value i_76286 = c[1]; Value T4_76287 = c[2]; 
(void)({ const double t172401 = 0.9; set(get(K_76285, NM(128), SITE(114473)), NM(162), Value(t172401), SITE(114474)); t172401; });
return ({ const Value t172402[] = {K_76285, get(T4_76287, NM(83), SITE(114475)), add(get(T4_76287, NM(8), SITE(114476)), Value(1.0)), get(T4_76287, NM(235), SITE(114477)), get(T4_76287, NM(48), SITE(114478))}; call(G.pen5_2241, undefined, t172402, uint32_t(5)); });
}
// drill 93477
Value w12653(const Call& c) { Globals& G = *now_; (void)c;     Value K_76641 = c[0]; Value q2_76642 = c[1]; Value T4_76643 = c[2]; 
Value P14_76644 = ({ const Value t173309[] = {K_76641, T4_76643}; call(G.small8_2901, undefined, t173309, uint32_t(2)); }); Value f3_76645 = get(T4_76643, NM(161), SITE(115049)); double a2_76646 = (num(get(K_76641, NM(123), SITE(115050))) * 6.0);
(void)({ const Value t173310 = T4_76643; ({ const Value t173311[] = {get(T4_76643, NM(7), SITE(115051)), get(T4_76643, NM(8), SITE(115052)), Value(3.0)}; invoke(t173310, NM(315), SITE(115053), t173311, uint32_t(3)); }); });
(void)({ const Value t173312 = P14_76644; ({ const Value t173313[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t173312, NM(246), SITE(115054), t173313, uint32_t(3)); }); });
(void)({ const Value t173314 = P14_76644; ({ const Value t173315[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t173314, NM(246), SITE(115055), t173315, uint32_t(3)); }); });
(void)({ const Value t173316 = P14_76644; ({ const Value t173317[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_76641, NM(123), SITE(115056))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t173318[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_76645, undefined, t173318, uint32_t(1)); })}; invoke(t173316, NM(82), SITE(115057), t173317, uint32_t(5)); }); });
(void)({ const Value t173319 = P14_76644; ({ const Value t173320[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_76646))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_76646))), Value(1.3)})})}), null, Value(1.2)}; invoke(t173319, NM(246), SITE(115058), t173320, uint32_t(3)); }); });
(void)({ const Value t173321 = P14_76644; ({ const Value t173322[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t173323[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_76645, undefined, t173323, uint32_t(1)); })}; invoke(t173321, NM(481), SITE(115059), t173322, uint32_t(2)); }); });
(void)({ const Value t173324[] = {K_76641, Value((num(get(q2_76642, NM(77), SITE(115060))) - 3.2)), get(q2_76642, NM(108), SITE(115061)), made(SHAPE(1877), {Value(1.0), TX(625), element(G.HUE2_2909, 2.0)})}; call(G.who_2910, undefined, t173324, uint32_t(4)); });
return undefined;
}
// bouldertrack 93497
Value w12655(const Call& c) { Globals& G = *now_; (void)c;     Value K_76652 = c[0]; Value q2_76653 = c[1]; Value T4_76654 = c[2]; 
const Value t173341 = K_76652; needObject(t173341); Value c2_76655 = get(t173341, NM(128), SITE(115075)); Value z_76656 = get(q2_76653, NM(108), SITE(115076));
(void)({ const Value t173342 = c2_76655; invoke(t173342, NM(159), SITE(115077), nullptr, uint32_t(0)); });
{ double e_76657 = 0.0;
for (; (e_76657 <= 15.0); (e_76657 = (e_76657 + 1.0))) {
{
double u_76658 = (e_76657 / 15.0); double X_76659 = (num(get(q2_76653, NM(77), SITE(115078))) - (26.0 * u_76658)); Value zz_76660 = add(z_76656, Value((50.0 * Jpow(u_76658, 1.3)))); Value x_76661 = ({ const Value t173344 = K_76652; ({ const Value t173345[] = {Value(X_76659), zz_76660}; invoke(t173344, NM(296), SITE(115079), t173345, uint32_t(2)); }); }); Value y_76662 = ({ const Value t173346 = K_76652; ({ const Value t173347[] = {({ const Value t173348 = get(K_76652, NM(78), SITE(115080)); ({ const Value t173349[] = {Value(X_76659), zz_76660}; invoke(t173348, NM(53), SITE(115081), t173349, uint32_t(2)); }); }), zz_76660}; invoke(t173346, NM(297), SITE(115082), t173347, uint32_t(2)); }); });
(void)({ const Value t173350 = c2_76655; const Value t173351 = element(t173350, (truthy(e_76657) ? TX(102) : TX(103))); ({ const Value t173352[] = {x_76661, add(y_76662, Value(double(i32(e_76657) & i32(1.0))))}; call(t173351, t173350, t173352, uint32_t(2)); }); });
}
} }
(void)({ const Value t173355 = ({ const Value t173353 = K_76652; ({ const Value t173354[] = {G.BLACK19_2891, Value((0.34 + (0.2 * num(get(get(K_76652, NM(171), SITE(115083)), NM(263), SITE(115084))))))}; invoke(t173353, NM(233), SITE(115085), t173354, uint32_t(2)); }); }); set(c2_76655, NM(158), t173355, SITE(115086)); t173355; });
(void)({ const double t173356 = Jmax(1.4, (0.5 * num(get(T4_76654, NM(235), SITE(115087))))); set(c2_76655, NM(162), Value(t173356), SITE(115088)); t173356; });
(void)({ Value t173358; t173358 = ({ const Value t173359 = c2_76655; const Value t173360 = get(t173359, NM(1124), SITE(115089)); if (t173360.none()) goto L173357; ({ const Value t173361[] = {listed({Value(3.0), Value(1.6)})}; call(t173360, t173359, t173361, uint32_t(1)); }); }); L173357: t173358; });
(void)({ const Value t173362 = c2_76655; invoke(t173362, NM(163), SITE(115090), nullptr, uint32_t(0)); });
(void)({ Value t173364; t173364 = ({ const Value t173365 = c2_76655; const Value t173366 = get(t173365, NM(1124), SITE(115091)); if (t173366.none()) goto L173363; ({ const Value t173367[] = {Value(array())}; call(t173366, t173365, t173367, uint32_t(1)); }); }); L173363: t173364; });
(void)({ const Value t173368 = T4_76654; ({ const Value t173369[] = {get(T4_76654, NM(7), SITE(115092)), get(T4_76654, NM(8), SITE(115093)), Value(2.6)}; invoke(t173368, NM(315), SITE(115094), t173369, uint32_t(3)); }); });
(void)({ Value t173375 = get(T4_76654, NM(7), SITE(115095)); double t173376 = ({ Value t173370 = get(T4_76654, NM(8), SITE(115096)); (num(t173370) - (1.7 * num(get(T4_76654, NM(235), SITE(115097))))); }); double t173377 = (2.2 * num(get(T4_76654, NM(235), SITE(115098)))); Value t173378 = get(q2_76653, NM(110), SITE(115099)); Value t173379 = ({ const Value t173371 = K_76652; ({ const Value t173372[] = {({ const Value t173373 = get(K_76652, NM(171), SITE(115100)); ({ const Value t173374[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t173373, NM(267), SITE(115101), t173374, uint32_t(1)); }); }), get(get(K_76652, NM(171), SITE(115102)), NM(78), SITE(115103)), Value(0.2)}; invoke(t173371, NM(234), SITE(115104), t173372, uint32_t(3)); }); }); f3358(K_76652, t173375, t173376, t173377, t173378, 0.0, t173379, get(T4_76654, NM(239), SITE(115105))); });
return undefined;
}
// sw 94173
double f12735(double i_77014, Value K_77003, Value a2_77005) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_77003, NM(123), SITE(115408))) * 1.3) + (i_77014 * 0.8))), a2_77005))));
}
// pole 96357
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value K_77584 = c[0]; Value P14_77585 = c[1]; Value a2_77586 = c[2]; Value h4_77587 = c[3]; Value w_77588 = c[4]; Value hh_77589 = c[5]; Value t_77590 = c[6]; Value q2_77591 = c[7]; Value t174890 = c[8]; if (t174890.undef()) t174890 = Value(object()); Value o_77592 = t174890; 
Value f3_77593 = ({ const Value t174891[] = {K_77584}; call(G.near6_2238, undefined, t174891, uint32_t(1)); });
(void)({ const Value t174892 = P14_77585; ({ const Value t174893[] = {listed({listed({listed({a2_77586, Value(0.0)}), listed({a2_77586, h4_77587})})}), ({ const Value t174894[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_77593, undefined, t174894, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_77585, NM(235), SITE(115794))))))}; invoke(t174892, NM(246), SITE(115795), t174893, uint32_t(3)); }); });
(void)({ const Value t174895[] = {K_77584, P14_77585, Value((num(a2_77586) - (num(w_77588) / 2.0))), h4_77587, w_77588, hh_77589, t_77590, q2_77591, o_77592}; call(G.plate3_2971, undefined, t174895, uint32_t(9)); });
return undefined;
}
// runs2 97984
Value w12938(const Call& c) { (void)c;     Value K_78329 = c[0]; Value S37_78330 = c[1]; Value ok2_78331 = c[2]; 
Value l_78332 = Value(array());
Value a2_78333 = null;
{ Value X_78334 = Value((std::floor(((num(get(K_78329, NM(117), SITE(116935))) - 30.0) / num(S37_78330))) * num(S37_78330)));
for (; ({ Value t177095 = X_78334; less(t177095, add(add(get(K_78329, NM(118), SITE(116936)), Value(30.0)), S37_78330), 2); }); (void)(X_78334 = add(X_78334, S37_78330))) {
{
Value q2_78335 = ({ const bool t177099 = ({ Value t177096 = X_78334; less(t177096, add(get(K_78329, NM(118), SITE(116937)), Value(30.0)), 2); }); !t177099 ? Value(t177099) : ({ const Value t177097[] = {({ Value t177098 = X_78334; add(t177098, Value((num(S37_78330) / 2.0))); })}; call(ok2_78331, undefined, t177097, uint32_t(1)); }); });
if (truthy(({ const Value t177100 = q2_78335; !truthy(t177100) ? t177100 : Value(equal(a2_78333, null)); }))) {
(void)(a2_78333 = X_78334);
}
if ((!truthy(q2_78335) && !equal(a2_78333, null))) {
{
(void)({ const Value t177101 = l_78332; ({ const Value t177102[] = {listed({a2_78333, X_78334})}; invoke(t177101, NM(2), SITE(116938), t177102, uint32_t(1)); }); });
(void)(a2_78333 = null);
}
}
}
} }
return l_78332;
}
// B8 99433
Value w13091(const Call& c) { (void)c;     Value w_79267 = c[0]; Value d_79268 = c[1]; Value h4_79269 = c[2]; Value m3_79270 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_79267, d_79268, h4_79269}), m3_79270});
}
// plain7 99628
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value X_79305 = c[0]; Value z_79306 = c[1]; Value base10_79307 = c[2]; Value k_79308 = c[3]; Value sd_79309 = c[4]; 
Value n3_79310 = ({ const Value t179760[] = {sd_79309, k_79308, X_79305, Value(((num(z_79306) * 0.42) + 230.0)), Value(((num(z_79306) * 0.15) + 70.0)), Value(((num(z_79306) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179760, uint32_t(6)); }); double low9_79311 = ({ double t179761 = (num(base10_79307) - 0.8); (t179761 + ((Jmin(num(z_79306), 900.0) * 0.001) * num(n3_79310))); });
if (less(z_79306, Value(1500.0), 0)) {
return Value(low9_79311);
}
Value on13_79312 = ({ const Value t179762[] = {({ const Value t179763[] = {sd_79309, add(k_79308, Value(160.0)), Value((num(X_79305) / 11000.0))}; call(G.noise_227, undefined, t179763, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_225, undefined, t179762, uint32_t(3)); });
return Value((low9_79311 + ({ double t179766 = (num(on13_79312) * (less(z_79306, Value(2500.0), 0) ? 60.0 : (less(z_79306, Value(5000.0), 0) ? 230.0 : (less(z_79306, Value(9000.0), 0) ? 480.0 : (less(z_79306, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t179766 * ({ double t179765 = (0.2 + (1.0 * num(({ const Value t179764[] = {sd_79309, add(k_79308, Value(100.0)), X_79305, Value(((num(z_79306) * 0.24) + 500.0))}; call(G.ribs2_3161, undefined, t179764, uint32_t(4)); })))); (t179765 + (0.16 * num(n3_79310))); })); })));
}
// constructor 102773
Value w13291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_80148 = c[0]; Value s2_80149 = c[1]; Value site_80150 = c[2]; 
(void)({ const Value t180984 = n3_80148; set(self, NM(115), t180984, SITE(119313)); t180984; });
(void)({ const Value t180985 = s2_80149; set(self, NM(77), t180985, SITE(119314)); t180985; });
(void)({ const Value t180986 = site_80150; set(self, NM(1746), t180986, SITE(119315)); t180986; });
(void)({ const double t180987 = ((num(n3_80148) * G.G10_3306) + 4.0); set(self, NM(83), Value(t180987), SITE(119316)); t180987; });
(void)({ const Value t180988 = Value(array()); set(self, NM(181), t180988, SITE(119317)); t180988; });
(void)({ const Value t180989 = Value(array()); set(self, NM(125), t180989, SITE(119318)); t180989; });
(void)({ const Value t180990 = Value(array()); set(self, NM(258), t180990, SITE(119319)); t180990; });
(void)({ const Value t180991 = Value(array()); set(self, NM(1763), t180991, SITE(119320)); t180991; });
(void)({ const double t180992 = 0.0; set(self, NM(110), Value(t180992), SITE(119321)); t180992; });
(void)({ const Value t180993 = listed({add(get(self, NM(83), SITE(119322)), Value(12.0)), Value(0.0)}); set(self, NM(236), t180993, SITE(119323)); t180993; });
return self;
}
// function 103643
Value w13392(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value lime_80782 = c.fn->held_()[1]; const Value bam_80783 = c.fn->held_()[2];  Value X_80871 = c[0]; Value i_80872 = c[1]; Value h4_80873 = c[2]; 
Value E2_80874 = add(X_80871, Value(4.2));
(void)({ double t182363 = (1.05 + (0.3 * num(call(h4_80873, undefined, nullptr, uint32_t(0))))); f13379(X_80871, 0.25, t182363, (0.24 * (num(({ const Value t182362[] = {Value(1.0)}; call(h4_80873, undefined, t182362, uint32_t(1)); })) - 0.5)), K_80778, bam_80783); });
(void)({ double t182365 = (0.16 + (0.22 * num(({ const Value t182364[] = {Value(2.0)}; call(h4_80873, undefined, t182364, uint32_t(1)); })))); f13380(X_80871, E2_80874, 0.25, 0.92, 0.92, t182365, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_80778); });
{ double e_80875 = 1.0;
for (; (e_80875 < 6.0); (e_80875 = (e_80875 + 1.0))) {
if (less(({ const Value t182367[] = {Value(3.0), Value(e_80875)}; call(h4_80873, undefined, t182367, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_80876 = (e_80875 / 6.0); double y_80877 = (0.93 - (((4.0 * u_80876) * (1.0 - u_80876)) * 0.25));
(void)({ const Value t182368 = K_80778; ({ const Value t182369[] = {listed({listed({add(X_80871, Value((4.2 * u_80876))), Value(y_80877), Value(0.24)}), listed({add(add(X_80871, Value((4.2 * u_80876))), Value(0.1)), Value(y_80877), Value(0.24)}), listed({add(add(X_80871, Value((4.2 * u_80876))), Value(0.08)), Value((y_80877 - 0.26)), Value(0.24)}), listed({add(add(X_80871, Value((4.2 * u_80876))), Value(0.03)), Value((y_80877 - 0.3)), Value(0.24)})}), ({ Value t182370 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_80782, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t182370, Jmod(num(add(i_80872, Value(e_80875))), 4.0)); })}; invoke(t182368, NM(644), SITE(119947), t182369, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 105552
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81369 = c[0]; Value p_81370 = c[1]; 
{ double i_81371 = 0.0;
for (; (i_81371 < 9.0); (i_81371 = (i_81371 + 1.0))) {
{
double x_81372 = ((num(({ const Value t183971[] = {p_81370, Value(i_81371), Value(21.0)}; call(G.hash_226, undefined, t183971, uint32_t(3)); })) - 0.5) * 1.1); double y_81373 = (0.45 + (0.5 * num(({ const Value t183972[] = {p_81370, Value(i_81371), Value(22.0)}; call(G.hash_226, undefined, t183972, uint32_t(3)); })))); double r_81374 = (0.035 + (0.03 * num(({ const Value t183973[] = {p_81370, Value(i_81371), Value(23.0)}; call(G.hash_226, undefined, t183973, uint32_t(3)); }))));
(void)({ const Value t183974 = c2_81369; invoke(t183974, NM(159), SITE(120841), nullptr, uint32_t(0)); });
(void)({ const Value t183975 = c2_81369; ({ const Value t183976[] = {Value(x_81372), Value(y_81373), Value((r_81374 * 1.15)), Value((r_81374 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t183975, NM(160), SITE(120842), t183976, uint32_t(7)); }); });
(void)({ const Value t183977 = (truthy(Jmod(i_81371, 2.0)) ? TX(1357) : TX(8765)); set(c2_81369, NM(25), t183977, SITE(120843)); t183977; });
(void)({ const Value t183978 = c2_81369; invoke(t183978, NM(161), SITE(120844), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 105595
Value w13498(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G16_81387 = c.fn->held_()[0]; const Value pick7_81386 = c.fn->held_()[1]; const Value K_81384 = c.fn->held_()[2]; const Value name_81385 = c.fn->held_()[3];  Value c2_81388 = c[0]; 
Box* see3_81392 = box();
Value l_81389 = element(G16_81387, Jmod(num(pick7_81386), num(lengthOf(G16_81387, SITE(120875))))); Value sh3_81390 = ({ const Value t184028 = get(l_81389, NM(553), SITE(120876)); truthy(t184028) ? t184028 : l_81389; });
Box* W8_81391 = box(Value(1.0));
see3_81392->v = Value(function(w13499, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_81392), 0), Value(reinterpret_cast<uint64_t>(W8_81391), 0)}, 2));
(void)f13499(sh3_81390, see3_81392, W8_81391);
(void)({ const Value t184029 = W8_81391->v; set(self, NM(299), t184029, SITE(120877)); t184029; });
double k_81393 = (({ double t184030 = G.CELL13_3374; (t184030 / num(W8_81391->v)); }) * 0.97);
(void)({ const Value t184031 = c2_81388; ({ const Value t184032[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t184031, NM(1039), SITE(120878), t184032, uint32_t(6)); }); });
(void)({ const Value t184033 = c2_81388; invoke(t184033, NM(159), SITE(120879), nullptr, uint32_t(0)); });
(void)({ const Value t184034 = K_81384; ({ const Value t184035[] = {c2_81388, l_81389, Value((G.CELL13_3374 / 2.0)), Value((G.CELL13_3374 - 1.0)), Value(k_81393)}; invoke(t184034, NM(278), SITE(120880), t184035, uint32_t(5)); }); });
Value g_81394 = ({ const Value t184036 = c2_81388; ({ const Value t184037[] = {Value(0.0), Value(G.CELL13_3374), Value(0.0), Value((G.CELL13_3374 - k_81393))}; invoke(t184036, NM(265), SITE(120881), t184037, uint32_t(4)); }); });
(void)({ const Value t184038 = g_81394; ({ const Value t184039[] = {Value(0.0), TX(8769)}; invoke(t184038, NM(43), SITE(120882), t184039, uint32_t(2)); }); });
(void)({ const Value t184040 = g_81394; ({ const Value t184041[] = {Value(0.5), TX(8770)}; invoke(t184040, NM(43), SITE(120883), t184041, uint32_t(2)); }); });
(void)({ const Value t184042 = g_81394; ({ const Value t184043[] = {Value(1.0), TX(1357)}; invoke(t184042, NM(43), SITE(120884), t184043, uint32_t(2)); }); });
(void)({ const Value t184044 = g_81394; set(c2_81388, NM(25), t184044, SITE(120885)); t184044; });
(void)({ const Value t184045 = c2_81388; invoke(t184045, NM(161), SITE(120886), nullptr, uint32_t(0)); });
Value w_81395 = ({ const Value t184046[] = {name_81385, l_81389}; call(G.workOf_378, undefined, t184046, uint32_t(2)); });
if (truthy(w_81395)) {
{
(void)f13500(get(w_81395, NM(206), SITE(120887)), TX(8771), 1.0, c2_81388, k_81393);
(void)f13500(get(w_81395, NM(203), SITE(120888)), TX(8772), 0.5, c2_81388, k_81393);
(void)f13500(element(get(w_81395, NM(204), SITE(120889)), 1.0), TX(1357), 0.55, c2_81388, k_81393);
(void)f13500(element(get(w_81395, NM(205), SITE(120890)), 1.0), TX(1357), 0.5, c2_81388, k_81393);
}
}
if (!truthy(get(G16_81387, NM(276), SITE(120891)))) {
{
(void)({ const Value t184047 = TX(8773); set(c2_81388, NM(158), t184047, SITE(120892)); t184047; });
(void)({ const double t184048 = 1.0; set(c2_81388, NM(162), Value(t184048), SITE(120893)); t184048; });
(void)({ const Value t184049 = c2_81388; invoke(t184049, NM(163), SITE(120894), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P14 105614
Value f13500(Value L3_81399, Value col_81400, double al_81401, Value c2_81388, double k_81393) { 
(void)({ const double t184055 = al_81401; set(c2_81388, NM(45), Value(t184055), SITE(120898)); t184055; });
(void)({ const Value t184056 = col_81400; set(c2_81388, NM(25), t184056, SITE(120899)); t184056; });
(void)({ const Value t184057 = c2_81388; invoke(t184057, NM(159), SITE(120900), nullptr, uint32_t(0)); });
for (Walk t184058(L3_81399); t184058.next();) { Value o_81402 = t184058.now();
{
(void)({ const Value t184059 = o_81402; ({ const Value t184060[] = {Value(function(w13501, "", 2, {c2_81388, Value(k_81393)}, 2))}; invoke(t184059, NM(21), SITE(120901), t184060, uint32_t(1)); }); });
(void)({ const Value t184061 = c2_81388; invoke(t184061, NM(164), SITE(120902), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t184062 = c2_81388; invoke(t184062, NM(161), SITE(120903), nullptr, uint32_t(0)); });
(void)({ const double t184063 = 1.0; set(c2_81388, NM(45), Value(t184063), SITE(120904)); t184063; });
return undefined;
}
// share5 105780
Value w13522(const Call& c) { Globals& G = *now_; (void)c;     Value t_81547 = c[0]; Value s2_81548 = c[1]; 
double v_81549 = G.BORE_3390;
for (Walk t184300(get(t_81547, NM(76), SITE(121085))); t184300.next();) { Value h4_81550 = t184300.now();
(void)(v_81549 = ({ double t184306 = v_81549; Jmax(t184306, num(({ const Value t184301[] = {Value(G.BORE_3390), ({ Value t184302 = G.SHARE2_3389; element(t184302, get(h4_81550, NM(56), SITE(121086))); }), Value(({ Value t184305 = ({ const Value t184303[] = {Value((num(s2_81548) - num(get(h4_81550, NM(95), SITE(121087))))), Value((-26.0)), Value(60.0)}; call(G.ease_225, undefined, t184303, uint32_t(3)); }); (num(t184305) * num(({ const Value t184304[] = {Value((num(get(h4_81550, NM(96), SITE(121088))) - num(s2_81548))), Value((-26.0)), Value(60.0)}; call(G.ease_225, undefined, t184304, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t184301, uint32_t(3)); }))); }));
}
return Value(v_81549);
}
// function 105805
Value w13525(const Call& c) { (void)c;   const Value a2_81555 = c.fn->held_()[0]; const Value b_81556 = c.fn->held_()[1];  Value d_81565 = c[0]; 
return Value((({ Value t184349 = ({ Value t184348 = get(d_81565, NM(1058), SITE(121122)); add(t184348, get(d_81565, NM(90), SITE(121123))); }); less(t184349, Value((num(a2_81555) - 60.0)), 1); }) && ({ double t184351 = ({ Value t184350 = get(d_81565, NM(1058), SITE(121124)); (num(t184350) - num(get(d_81565, NM(90), SITE(121125)))); }); less(Value(t184351), add(b_81556, Value(60.0)), 0); })));
}
// closed 105811
Value w13527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81567 = c[0]; Value b_81568 = c[1]; 
return ({ const Value t184355 = ({ const Value t184354[] = {get(self, NM(4), SITE(121128)), a2_81567, b_81568}; call(G.locksNear_2649, undefined, t184354, uint32_t(3)); }); ({ const Value t184356[] = {Value(function(w13528, "", 1, {}, 2))}; invoke(t184355, NM(16), SITE(121129), t184356, uint32_t(1)); }); });
}
// function 105815
Value w13530(const Call& c) { (void)c;   const Value s2_81570 = c.fn->held_()[0];  Value q2_81572 = c[0]; 
return Value((less(s2_81570, Value((num(get(q2_81572, NM(95), SITE(121144))) - 2.0)), 1) && less(s2_81570, add(get(q2_81572, NM(96), SITE(121145)), Value(2.0)), 0)));
}
// L3 105867
Value w13540(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_81615 = c.fn->held_()[0]; const Value h4_81612 = c.fn->held_()[1]; const Value s2_81616 = c.fn->held_()[2]; const Value f3_81613 = c.fn->held_()[3];  Value l_81621 = c[0]; 
double side7_81622 = (less(l_81621, Value(0.0), 0) ? (-1.0) : 1.0); Value Q2_81623 = ({ const Value t184433[] = {w_81615, h4_81612, Value(side7_81622)}; call(G.place32_2782, undefined, t184433, uint32_t(3)); });
return ({ const Value t184434 = Q2_81623; ({ const Value t184435[] = {((side7_81622 < 0.0) ? s2_81616 : Value((num(({ Value t184436 = get(h4_81612, NM(95), SITE(121209)); add(t184436, get(h4_81612, NM(96), SITE(121210))); })) - num(s2_81616)))), Value(Jmax(30.0, num(({ const Value t184437 = self; ({ const Value t184438[] = {Value(side7_81622), f3_81613, l_81621}; invoke(t184437, NM(3135), SITE(121211), t184438, uint32_t(3)); }); }))))}; invoke(t184434, NM(249), SITE(121212), t184435, uint32_t(2)); }); });
}
// W8 105899
Value f13546(Value f3_81655, Value v_81656, Value S03_81636) { 
return listed({Value((num(({ double t184505 = Jmod(num(S03_81636), 4000.0); add(Value(t184505), get(f3_81655, NM(77), SITE(121293))); })) - num(S03_81636))), v_81656});
}
Value w13546(const Call& c) { (void)c; const Value S03_81636 = c.fn->held_()[0]; return Value(f13546(c[0], c[1], S03_81636)); }
// E2 106152
Value f13606(Value q2_81988, Value pt_81860, Value o_81977, double R3_81978) { 
return Value(function(w13607, "", 2, {pt_81860, q2_81988, o_81977, Value(R3_81978)}, 2));
}
// lanterns 106488
Value w13709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 106511
Value w13722(const Call& c) { (void)c;   const Value k_82505 = c.fn->held_()[0];  Value p_82519 = c[0]; Value o2_82520 = c[1]; Value y_82521 = c[2]; 
return ({ const Value t185683 = k_82505; ({ const Value t185684[] = {p_82519, o2_82520, Value((num(y_82521) - num(get(p_82519, NM(200), SITE(121908)))))}; invoke(t185683, NM(3137), SITE(121909), t185684, uint32_t(3)); }); });
}
// place5 109979
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83345 = c[0]; Value out10_83346 = c[1]; Value X_83347 = c[2]; Value o_83348 = c[3]; Value h4_83349 = c[4]; 
Value p_83350 = ({ const Value t187237 = sc_83345; ({ const Value t187238[] = {X_83347, out10_83346}; invoke(t187237, NM(173), SITE(123150), t187238, uint32_t(2)); }); }); Value l_83351 = ({ const Value t187239[] = {p_83350, o_83348}; call(G.bow2_3193, undefined, t187239, uint32_t(2)); });
return listed({({ Value t187240 = get(p_83350, NM(7), SITE(123151)); add(t187240, Value((num(get(p_83350, NM(128), SITE(123152))) * num(l_83351)))); }), Value((num(h4_83349) - num(get(out10_83346, NM(8), SITE(123153))))), ({ Value t187241 = get(p_83350, NM(108), SITE(123154)); add(t187241, Value((num(get(p_83350, NM(115), SITE(123155))) * num(l_83351)))); })});
}
// japan 110175
Value w13921(const Call& c) { (void)c;     Value R3_83362 = c[0]; 
return (truthy(get(R3_83362, NM(1639), SITE(123161))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// marks 110598
Value w13967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_83509 = c[0]; Value len2_83510 = c[1]; Value fine_83511 = c[2]; 
Value w_83512 = get(self, NM(4), SITE(123480)); Value M7_83513 = ({ Value t187609; t187609 = ({ const Value t187610 = get(self, NM(325), SITE(123481)); if (t187610.none()) goto L187608; ({ const Value t187611[] = {S03_83509, add(S03_83509, len2_83510)}; invoke(t187610, NM(197), SITE(123482), t187611, uint32_t(2)); }); }); L187608: t187609; }); Value more7_83514 = (truthy(M7_83513) ? ({ const Value t187614 = ({ const Value t187612 = w_83512; ({ const Value t187613[] = {Value((num(S03_83509) - 5.0)), add(add(S03_83509, len2_83510), Value(5.0)), TX(47)}; invoke(t187612, NM(74), SITE(123483), t187613, uint32_t(3)); }); }); ({ const Value t187615[] = {Value(function(w13968, "", 1, {}, 2))}; invoke(t187614, NM(472), SITE(123484), t187615, uint32_t(1)); }); }) : f3712(w_83512, S03_83509, add(S03_83509, len2_83510)));
(void)({ const Value t187616 = more7_83514; ({ Arr* t187617 = array(1); spread(t187617, f3770(w_83512, S03_83509, add(S03_83509, len2_83510))); const Value t187617r = invoke(t187616, NM(2), SITE(123485), t187617->a, uint32_t(t187617->n)); keep(t187617); t187617r; }); });
if (truthy(({ const Value t187619 = ({ const Value t187618 = fine_83511; !truthy(t187618) ? t187618 : Value(!truthy(M7_83513)); }); !truthy(t187619) ? t187619 : Value(!truthy(get(w_83512, NM(92), SITE(123486)))); }))) {
for (Walk t187620(({ const Value t187621 = get(self, NM(78), SITE(123487)); ({ const Value t187622[] = {Value((num(S03_83509) - 30.0)), add(add(S03_83509, len2_83510), Value(30.0))}; invoke(t187621, NM(1356), SITE(123488), t187622, uint32_t(2)); }); })); t187620.next();) { Value q2_83516 = t187620.now();
for (Walk t187623(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t187623.next();) { Value e_83517 = t187623.now();
(void)({ const Value t187624 = more7_83514; ({ const Value t187625[] = {add(get(q2_83516, NM(95), SITE(123489)), e_83517), Value((num(get(q2_83516, NM(96), SITE(123490))) - num(e_83517)))}; invoke(t187624, NM(2), SITE(123491), t187625, uint32_t(2)); }); });
}
}
}
return more7_83514;
}
// function 110977
Value w14051(const Call& c) { Globals& G = *now_; (void)c;   const Value p_83904 = c.fn->held_()[0];  Value i_83905 = c[0]; 
double d_83906 = std::fabs(({ Value t188409 = get(p_83904, NM(77), SITE(124275)); (num(t188409) - num(get(i_83905, NM(77), SITE(124276)))); }));
return Value((((d_83906 > 103.0) && less(Value(d_83906), add(get(G.STOP_674, NM(100), SITE(124277)), Value(20.0)), 0)) && ({ double t188412 = (({ Value t188411 = ({ const Value t188410[] = {Value(d_83906)}; call(G.slip_679, undefined, t188410, uint32_t(1)); }); (num(t188411) * num(get(G.YARD_1002, NM(771), SITE(124278)))); }) - 1.75); less(Value(t188412), add(get(p_83904, NM(1678), SITE(124279)), Value(1.0)), 0); })));
}
// function 111226
Value w14102(const Call& c) { (void)c;   const Value i_84162 = c.fn->held_()[0]; const Value s2_84163 = c.fn->held_()[1]; const Value f3_84165 = c.fn->held_()[2];  Value o_84167 = c[0]; 
return Value(((!equal(o_84167, i_84162) && less(get(o_84167, NM(77), SITE(124742)), Value(Jmax(num(s2_84163), num(f3_84165))), 0)) && less(get(o_84167, NM(75), SITE(124743)), Value(Jmin(num(s2_84163), num(f3_84165))), 1)));
}
// f3 111259
Value w14113(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C5_84144 = c.fn->held_()[0]; const Value o_84177 = c.fn->held_()[1];  Value X_84211 = c[0]; 
Value p_84212 = ({ const Value t189043[] = {X_84211}; call(C5_84144, undefined, t189043, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t189044 = self; ({ const Value t189045[] = {p_84212, ({ const Value t189046[] = {p_84212}; call(o_84177, undefined, t189046, uint32_t(1)); })}; invoke(t189044, NM(2169), SITE(124780), t189045, uint32_t(2)); }); })) - 0.15)));
}
// function 113886
Value w14310(const Call& c) { (void)c;   const double cr_85428 = num(c.fn->held_()[0]); const Value x02_85431 = c.fn->held_()[1]; const double sr_85429 = num(c.fn->held_()[2]);  Value v_85437 = c[0]; Value i_85438 = c[1]; 
return Value(({ double t191648 = (num(v_85437) * cr_85428); (t191648 - (num(element(x02_85431, i_85438)) * sr_85429)); }));
}
// slats 114129
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85538 = c[0]; Value y02_85539 = c[1]; Value y12_85540 = c[2]; Value n3_85541 = c[3]; Value w_85542 = c[4]; Value t191816 = c[5]; if (t191816.undef()) t191816 = w_85542; Value w1_85543 = t191816; Value t191817 = c[6]; if (t191817.undef()) t191817 = TX(2532); Value col_85544 = t191817; Value t191818 = c[7]; if (t191818.undef()) t191818 = Value(0.7); Value a2_85545 = t191818; Value t191819 = c[8]; if (t191819.undef()) t191819 = Value(0.8); Value t_85546 = t191819; 
{ double i_85547 = 0.0;
for (; less(Value(i_85547), n3_85541, 0); (i_85547 = (i_85547 + 1.0))) {
{
Value y_85548 = ({ const Value t191821[] = {y02_85539, y12_85540, Value(((i_85547 + 0.5) / num(n3_85541)))}; call(G.I_3626, undefined, t191821, uint32_t(3)); }); Value x_85549 = ({ const Value t191822[] = {w_85542, w1_85543, Value(((i_85547 + 0.5) / num(n3_85541)))}; call(G.I_3626, undefined, t191822, uint32_t(3)); });
(void)({ const Value t191823 = P14_85538; ({ const Value t191824[] = {glue({TX(1643), ({ const Value t191825[] = {Value((-num(x_85549)))}; call(G.N4_3625, undefined, t191825, uint32_t(1)); }), TX(1), ({ const Value t191826[] = {y_85548}; call(G.N4_3625, undefined, t191826, uint32_t(1)); }), TX(2502), ({ const Value t191827[] = {x_85549}; call(G.N4_3625, undefined, t191827, uint32_t(1)); }), TX(1), ({ const Value t191828[] = {y_85548}; call(G.N4_3625, undefined, t191828, uint32_t(1)); })}), t_85546, col_85544, a2_85545}; invoke(t191823, NM(183), SITE(127550), t191824, uint32_t(4)); }); });
}
} }
return undefined;
}
// rungs 114717
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85637 = c[0]; Value x02_85638 = c[1]; Value x12_85639 = c[2]; Value y02_85640 = c[3]; Value y12_85641 = c[4]; Value t192307 = c[5]; if (t192307.undef()) t192307 = Value(6.0); Value n3_85642 = t192307; Value t192308 = c[6]; if (t192308.undef()) t192308 = TX(2549); Value col_85643 = t192308; 
for (Walk t192309(listed({x02_85638, x12_85639})); t192309.next();) { Value x_85644 = t192309.now();
(void)({ const Value t192310 = P14_85637; ({ const Value t192311[] = {glue({TX(1643), x_85644, TX(1), y02_85640, TX(2502), x_85644, TX(1), y12_85641}), Value(2.4), col_85643, Value(1.0)}; invoke(t192310, NM(183), SITE(127696), t192311, uint32_t(4)); }); });
}
{ double i_85645 = 0.0;
for (; less(Value(i_85645), n3_85642, 0); (i_85645 = (i_85645 + 1.0))) {
{
Value y_85646 = ({ const Value t192313[] = {({ const Value t192314[] = {y02_85640, y12_85641, Value(((i_85645 + 0.5) / num(n3_85642)))}; call(G.I_3626, undefined, t192314, uint32_t(3)); })}; call(G.N4_3625, undefined, t192313, uint32_t(1)); });
(void)({ const Value t192315 = P14_85637; ({ const Value t192316[] = {glue({TX(1643), x02_85638, TX(1), y_85646, TX(2502), x12_85639, TX(1), y_85646}), Value(1.9), col_85643, Value(1.0)}; invoke(t192315, NM(183), SITE(127697), t192316, uint32_t(4)); }); });
(void)({ const Value t192317 = P14_85637; ({ const Value t192318[] = {glue({TX(1643), x02_85638, TX(1), Value((num(y_85646) - 1.0)), TX(2502), x12_85639, TX(1), Value((num(y_85646) - 1.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t192317, NM(183), SITE(127698), t192318, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 116686
Value w14525(const Call& c) { (void)c;     Value P14_85972 = c[0]; 
Value t_85973 = TX(8996);
(void)({ const Value t194419 = P14_85972; ({ const Value t194420[] = {t_85973, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194419, NM(181), SITE(128284), t194420, uint32_t(2)); }); });
(void)({ const Value t194421 = P14_85972; ({ const Value t194422[] = {t_85973, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t194421, NM(236), SITE(128285), t194422, uint32_t(4)); }); });
return undefined;
}
// face 117029
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86049 = c[0]; 
(void)({ const Value t194744 = P14_86049; ({ const Value t194745[] = {({ const Value t194746[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3628, undefined, t194746, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194744, NM(181), SITE(128391), t194745, uint32_t(3)); }); });
return undefined;
}
// face 117470
Value w14591(const Call& c) { (void)c;     Value P14_86136 = c[0]; 
(void)({ const Value t195311 = P14_86136; ({ const Value t195312[] = {TX(9050), TX(2562), Value(0.9)}; invoke(t195311, NM(181), SITE(128566), t195312, uint32_t(3)); }); });
return undefined;
}
// function 118399
Value w14652(const Call& c) { Globals& G = *now_; (void)c;   const Value w_86324 = c.fn->held_()[0]; const Value y_86325 = c.fn->held_()[1]; const Value h4_86326 = c.fn->held_()[2]; const Value P14_86323 = c.fn->held_()[3];   
{ double i_86328 = 0.0;
for (; (i_86328 < 60.0); (i_86328 = (i_86328 + 1.0))) {
{
double x_86329 = (((Jmod((i_86328 * 73.0), 199.0) / 100.0) - 1.0) * num(w_86324)); Value q2_86330 = add(y_86325, Value(((Jmod((i_86328 * 47.0), 97.0) / 97.0) * num(h4_86326)))); double e_86331 = (4.0 + (Jmod(i_86328, 5.0) * 2.2));
(void)({ const Value t196478 = P14_86323; ({ const Value t196479[] = {({ const Value t196480[] = {listed({Value((x_86329 - e_86331)), Value((num(q2_86330) - (e_86331 * 0.5))), Value(1.0)}), listed({Value((x_86329 + (e_86331 * 0.8))), Value((num(q2_86330) - (e_86331 * 0.6))), Value(1.0)}), listed({Value((x_86329 + e_86331)), add(q2_86330, Value((e_86331 * 0.3))), Value(2.0)}), listed({Value(x_86329), add(q2_86330, Value((e_86331 * 0.7))), Value(2.0)}), listed({Value((x_86329 - (e_86331 * 0.9))), add(q2_86330, Value((e_86331 * 0.2))), Value(1.0)})}; call(G.pp_3627, undefined, t196480, uint32_t(5)); }), (truthy(Jmod(i_86328, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t196478, NM(181), SITE(128962), t196479, uint32_t(3)); }); });
}
} }
return undefined;
}
// face 118543
Value w14663(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86354 = c[0]; 
(void)f4618(P14_86354);
(void)({ const Value t196636 = P14_86354; ({ const Value t196637[] = {({ const Value t196638[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3628, undefined, t196638, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196636, NM(181), SITE(129012), t196637, uint32_t(3)); }); });
return undefined;
}
// function 118869
Value w14697(const Call& c) { (void)c;   const Value P14_86410 = c.fn->held_()[0];   
return f4603(P14_86410, 124.0, 138.0, 112.0);
}
// at14 121105
Value f14782(Value i_86986, Value shut3_86980, Value a2_86979, Value n3_86981) { 
return (truthy(shut3_86980) ? element(a2_86979, Jmod(num(add(i_86986, n3_86981)), num(n3_86981))) : element(a2_86979, Jmax(0.0, Jmin((num(n3_86981) - 1.0), num(i_86986)))));
}
// sym 123500
Value w14891(const Call& c) { Globals& G = *now_; (void)c;     Value d_87534 = c[0]; 
Value s2_87535 = ({ const Value t206334[] = {d_87534}; call(G.cut2_3832, undefined, t206334, uint32_t(1)); });
Value e_87536 = d_87534;
{ double i_87537 = (num(lengthOf(s2_87535, SITE(132278))) - 1.0);
for (; (i_87537 > 0.0); (i_87537 = (i_87537 - 1.0))) {
{
Value pts3_87538 = ({ Arr* t206336 = array(2); spread(t206336, ({ const Value t206337 = element(element(s2_87535, (i_87537 - 1.0)), 1.0); ({ const Value t206338[] = {Value((-2.0))}; invoke(t206337, NM(211), SITE(132279), t206338, uint32_t(1)); }); })); spread(t206336, element(element(s2_87535, i_87537), 1.0)); Value{t206336}; }); Value r_87539 = Value(array());
{ double k_87540 = (num(lengthOf(pts3_87538, SITE(132280))) - 4.0);
for (; (k_87540 >= 0.0); (void)(k_87540 = (k_87540 - 2.0))) {
(void)({ const Value t206340 = r_87539; ({ const Value t206341[] = {Value((-num(element(pts3_87538, k_87540)))), element(pts3_87538, (k_87540 + 1.0))}; invoke(t206340, NM(2), SITE(132281), t206341, uint32_t(2)); }); });
} }
(void)(e_87536 = ({ Value t206344 = e_87536; add(t206344, glue({TX(197), element(element(s2_87535, i_87537), 0.0), ({ const Value t206342 = r_87539; ({ const Value t206343[] = {TX(197)}; invoke(t206342, NM(17), SITE(132282), t206343, uint32_t(1)); }); })})); }));
}
} }
return add(e_87536, TX(2503));
}
// ell 123522
Value w14895(const Call& c) { (void)c;     Value x_87557 = c[0]; Value y_87558 = c[1]; Value a2_87559 = c[2]; Value t206360 = c[3]; if (t206360.undef()) t206360 = a2_87559; Value b_87560 = t206360; 
return glue({TX(1643), Value((num(x_87557) - num(a2_87559))), TX(1), y_87558, TX(8825), a2_87559, TX(1), b_87560, TX(2595), Value((2.0 * num(a2_87559))), TX(8826), a2_87559, TX(1), b_87560, TX(2595), Value(((-2.0) * num(a2_87559))), TX(8827)});
}
// draw 124051
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87700 = c[0]; 
Value o_87701 = ({ const Value t207191[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t207191, uint32_t(3)); });
(void)({ const Value t207192 = P14_87700; ({ const Value t207193[] = {o_87701, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t207192, NM(183), SITE(132624), t207193, uint32_t(4)); }); });
(void)({ const Value t207194 = P14_87700; ({ const Value t207195[] = {({ const Value t207196[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3835, undefined, t207196, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t207194, NM(183), SITE(132625), t207195, uint32_t(4)); }); });
Value H6_87702 = TX(11136);
(void)({ const Value t207197 = P14_87700; ({ const Value t207198[] = {H6_87702, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t207197, NM(181), SITE(132626), t207198, uint32_t(2)); }); });
(void)({ const Value t207199 = P14_87700; ({ const Value t207200[] = {H6_87702, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t207199, NM(236), SITE(132627), t207200, uint32_t(4)); }); });
(void)({ const Value t207201 = P14_87700; ({ const Value t207202[] = {H6_87702, Value(0.4), TX(1424), Value(0.7)}; invoke(t207201, NM(183), SITE(132628), t207202, uint32_t(4)); }); });
(void)({ const Value t207203 = P14_87700; ({ const Value t207204[] = {TX(11137), Value(0.4), TX(1424), Value(0.6)}; invoke(t207203, NM(183), SITE(132629), t207204, uint32_t(4)); }); });
(void)({ const Value t207205 = P14_87700; ({ const Value t207206[] = {({ const Value t207207[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3835, undefined, t207207, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t207205, NM(181), SITE(132630), t207206, uint32_t(3)); }); });
(void)({ const Value t207208 = P14_87700; ({ const Value t207209[] = {({ const Value t207210[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3835, undefined, t207210, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t207208, NM(181), SITE(132631), t207209, uint32_t(2)); }); });
return undefined;
}
// bonnet 127278
Value w15066(const Call& c) { (void)c;     Value P14_88547 = c[0]; 
Value N8_88548 = TX(12269);
(void)({ const Value t212713 = P14_88547; ({ const Value t212714[] = {N8_88548, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212713, NM(236), SITE(134793), t212714, uint32_t(4)); }); });
(void)({ const Value t212715 = P14_88547; ({ const Value t212716[] = {TX(12270), Value(0.4), TX(2505), Value(0.6)}; invoke(t212715, NM(183), SITE(134794), t212716, uint32_t(4)); }); });
Value H6_88549 = TX(12271);
(void)({ const Value t212717 = P14_88547; ({ const Value t212718[] = {H6_88549, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212717, NM(236), SITE(134795), t212718, uint32_t(4)); }); });
(void)({ const Value t212719 = P14_88547; ({ const Value t212720[] = {TX(12272), Value(0.35), TX(2505), Value(0.4)}; invoke(t212719, NM(183), SITE(134796), t212720, uint32_t(4)); }); });
(void)({ const Value t212721 = P14_88547; ({ const Value t212722[] = {TX(12273), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t212721, NM(181), SITE(134797), t212722, uint32_t(2)); }); });
{ double x_88550 = 16.0;
for (; (x_88550 < 37.0); (void)(x_88550 = (x_88550 + 1.6))) {
(void)({ const Value t212724 = P14_88547; ({ const Value t212725[] = {glue({TX(1643), Value(x_88550), TX(12274), Value((26.0 + ((x_88550 - 26.0) * 0.8))), TX(12275)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t212724, NM(183), SITE(134798), t212725, uint32_t(4)); }); });
} }
(void)({ const Value t212726 = P14_88547; ({ const Value t212727[] = {TX(12276), TX(1424), Value(0.85)}; invoke(t212726, NM(181), SITE(134799), t212727, uint32_t(3)); }); });
(void)({ const Value t212728 = P14_88547; ({ const Value t212729[] = {TX(12277), Value(0.9), TX(1424), Value(0.95)}; invoke(t212728, NM(183), SITE(134800), t212729, uint32_t(4)); }); });
return undefined;
}
// draw 130883
Value w15243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89704 = c[0]; Value L3_89705 = c[1]; Value X_89706 = c[2]; 
double y_89707 = (num(L3_89705) - 9.0); Value q2_89708 = ({ const Value t219419[] = {Value((num(L3_89705) - 20.0))}; call(X_89706, undefined, t219419, uint32_t(1)); }); double a2_89709 = (num(q2_89708) * 0.44); double b_89710 = (num(({ const Value t219420[] = {Value(4.0)}; call(X_89706, undefined, t219420, uint32_t(1)); })) * 0.82); double c2_89711 = (num(({ const Value t219421[] = {Value((num(L3_89705) - 36.0))}; call(X_89706, undefined, t219421, uint32_t(1)); })) * 0.84);
(void)f15244(0.0, 0.7, TX(1424), 0.85, P14_89704, b_89710, c2_89711, L3_89705, a2_89709, y_89707);
if (truthy(get(get(P14_89704, NM(112), SITE(137077)), NM(381), SITE(137078)))) {
(void)f15244(0.55, 0.3, TX(1575), (truthy(({ const Value t219422[] = {P14_89704}; call(G.pale_3957, undefined, t219422, uint32_t(1)); })) ? 0.5 : 0.26), P14_89704, b_89710, c2_89711, L3_89705, a2_89709, y_89707);
}
(void)({ const Value t219423[] = {P14_89704, ({ const Value t219424[] = {Value((b_89710 * 0.7)), Value(0.0), Value((a2_89709 * 1.02)), Value((y_89707 - 3.0)), Value(1.0)}; call(G.between4_3967, undefined, t219424, uint32_t(5)); }), Value(0.0), Value(y_89707), Value(0.06)}; call(G.raise_3959, undefined, t219423, uint32_t(5)); });
(void)({ const Value t219425[] = {P14_89704, ({ const Value t219426[] = {Value((b_89710 * 0.7)), Value(0.0), Value((a2_89709 * 1.02)), Value((y_89707 - 3.0)), Value(1.0)}; call(G.two5_3965, undefined, t219426, uint32_t(5)); }), Value(0.3)}; call(G.fold_3958, undefined, t219425, uint32_t(3)); });
(void)({ const Value t219427[] = {P14_89704, Value(a2_89709), Value((num(q2_89708) * 0.84)), Value((num(L3_89705) - 34.0)), Value((num(L3_89705) - 10.0))}; call(G.lid4_3963, undefined, t219427, uint32_t(5)); });
(void)({ const Value t219428[] = {P14_89704, Value((b_89710 * 0.34)), Value(13.0)}; call(G.jets_3964, undefined, t219428, uint32_t(3)); });
return undefined;
}
// function 131063
Value w15270(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89804 = c.fn->held_()[0];  Value q2_89807 = c[0]; 
return Value(less(({ const Value t219599[] = {q2_89807, n3_89804}; call(G.dot2_3977, undefined, t219599, uint32_t(2)); }), Value(0.98), 0));
}
// home 131591
Value w15351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t220188; t220188 = ({ const Value t220189 = get(self, NM(135), SITE(137673)); if (t220189.none()) goto L220187; invoke(t220189, NM(3260), SITE(137674), nullptr, uint32_t(0)); }); L220187: t220188; });
(void)({ Value t220191; t220191 = ({ const Value t220192 = get(self, NM(635), SITE(137675)); if (t220192.none()) goto L220190; invoke(t220192, NM(3260), SITE(137676), nullptr, uint32_t(0)); }); L220190: t220191; });
(void)({ const Value t220194 = ({ const Value t220193 = null; set(self, NM(635), t220193, SITE(137677)); t220193; }); set(self, NM(135), t220194, SITE(137678)); t220194; });
(void)({ const Value t220196 = ({ const Value t220195[] = {made(SHAPE(1634), {get(self, NM(4), SITE(137679))}), Value(function(w15352, "", 0, {self}, 2))}; construct(G.Maker_3991, t220195, uint32_t(2)); }); set(self, NM(235), t220196, SITE(137680)); t220196; });
(void)({ const bool t220197 = true; set(get(self, NM(235), SITE(137681)), NM(94), Value(t220197), SITE(137682)); t220197; });
if (truthy(get(self, NM(1271), SITE(137683)))) {
{
(void)({ const Value t220198 = get(self, NM(235), SITE(137684)); ({ const Value t220199[] = {({ Obj* t220200 = object(2); copyInto(t220200, get(self, NM(1271), SITE(137685))); t220200->put(NM(3080), get(self, NM(1810), SITE(137686))); Value{t220200}; })}; invoke(t220198, NM(53), SITE(137687), t220199, uint32_t(1)); }); });
}
}
(void)({ const Value t220201 = get(self, NM(197), SITE(137688)); invoke(t220201, NM(178), SITE(137689), nullptr, uint32_t(0)); });
(void)({ const Value t220202 = get(self, NM(299), SITE(137690)); invoke(t220202, NM(178), SITE(137691), nullptr, uint32_t(0)); });
(void)({ const Value t220203 = get(self, NM(621), SITE(137692)); invoke(t220203, NM(178), SITE(137693), nullptr, uint32_t(0)); });
return undefined;
}
// function 131959
Value w15396(const Call& c) { (void)c;     Value a2_90247 = c[0]; Value b_90248 = c[1]; 
return Value(({ Value t220681 = (truthy(get(b_90248, NM(122), SITE(138126))) ? Value(({ Value t220679 = get(b_90248, NM(1136), SITE(138123)); (num(t220679) * Jmin(400.0, num(add(get(b_90248, NM(1819), SITE(138124)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_90248, NM(1819), SITE(138125)))); (num(t220681) - num((truthy(get(a2_90247, NM(122), SITE(138130))) ? Value(({ Value t220680 = get(a2_90247, NM(1136), SITE(138127)); (num(t220680) * Jmin(400.0, num(add(get(a2_90247, NM(1819), SITE(138128)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_90247, NM(1819), SITE(138129)))))); }));
}
// function 132030
Value w15401(const Call& c) { (void)c;   const Value y_90293 = c.fn->held_()[0]; const Value PY_90297 = c.fn->held_()[1]; const double r_90294 = num(c.fn->held_()[2]);  Value h4_90300 = c[0]; Value z__90301 = c[1]; 
return add(y_90293, Value(((num(({ const Value t220779[] = {h4_90300, z__90301}; call(PY_90297, undefined, t220779, uint32_t(2)); })) - num(y_90293)) * r_90294)));
}
// function 132347
Value w15442(const Call& c) { (void)c;   const Value m3_90551 = c.fn->held_()[0];  Value k_90555 = c[0]; 
return ({ Value t221244 = ({ Value t221243 = ({ Value t221242 = element(m3_90551, k_90555); add(t221242, element(m3_90551, add(Value(4.0), k_90555))); }); add(t221243, element(m3_90551, add(Value(8.0), k_90555))); }); add(t221244, element(m3_90551, add(Value(12.0), k_90555))); });
}
// h4 133519
double f15529(double q3_91242, Box* i_91232, Value seed2_91226) { 
double s2_91243 = (std::sin(({ double t223029 = ((num(add(i_91232->v, Value(1.0))) * 12.99) + (q3_91242 * 78.23)); (t223029 + (num(seed2_91226) * 3.7)); })) * 43758.5);
return (s2_91243 - std::floor(s2_91243));
}
// function 134407
Value w15610(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91490 = c.fn->held_()[0]; const Value K_91524 = c.fn->held_()[1]; const Value L3_91525 = c.fn->held_()[2];   
return f4209(self, st4_91490, K_91524, L3_91525);
}
// function 134411
Value w15613(const Call& c) { (void)c;     Value q2_91624 = c[0]; 
return Value((num(q2_91624) * 0.09));
}
// door 135519
Value w15726(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92273 = c[0]; 
(void)({ const Value t226028 = D9_92273; ({ const Value t226029[] = {({ const Value t226030 = D9_92273; ({ const Value t226031[] = {Value(0.0), Value(60.0)}; invoke(t226030, NM(1169), SITE(142440), t226031, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t226028, NM(236), SITE(142441), t226029, uint32_t(2)); }); });
Value I2_92274 = TX(13527);
(void)({ const Value t226032 = D9_92273; ({ const Value t226033[] = {I2_92274, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t226032, NM(181), SITE(142442), t226033, uint32_t(2)); }); });
(void)({ const Value t226034 = D9_92273; ({ const Value t226035[] = {I2_92274, Value(0.6), TX(1424), Value(0.8)}; invoke(t226034, NM(47), SITE(142443), t226035, uint32_t(4)); }); });
(void)({ const Value t226036 = D9_92273; ({ const Value t226037[] = {TX(13528), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t226036, NM(183), SITE(142444), t226037, uint32_t(4)); }); });
(void)({ const Value t226038 = D9_92273; ({ const Value t226039[] = {TX(13529), Value(0.4), TX(1424), Value(0.8)}; invoke(t226038, NM(183), SITE(142445), t226039, uint32_t(4)); }); });
(void)({ const Value t226040 = D9_92273; ({ const Value t226041[] = {TX(13530), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t226040, NM(183), SITE(142446), t226041, uint32_t(4)); }); });
(void)({ const Value t226042 = D9_92273; ({ const Value t226043[] = {({ const Value t226044 = D9_92273; ({ const Value t226045[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t226044, NM(82), SITE(142447), t226045, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(2.0)}; invoke(t226042, NM(181), SITE(142448), t226043, uint32_t(4)); }); });
(void)({ const Value t226046 = D9_92273; ({ const Value t226047[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1575), Value(0.5), Value(2.0)}; invoke(t226046, NM(183), SITE(142449), t226047, uint32_t(5)); }); });
(void)({ const Value t226048 = D9_92273; ({ const Value t226049[] = {({ const Value t226050 = D9_92273; ({ const Value t226051[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t226050, NM(15), SITE(142450), t226051, uint32_t(3)); }); }), TX(2549), Value(1.0), Value(2.0)}; invoke(t226048, NM(181), SITE(142451), t226049, uint32_t(4)); }); });
(void)({ const Value t226052[] = {D9_92273, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4133, undefined, t226052, uint32_t(5)); });
(void)({ const Value t226053 = D9_92273; ({ const Value t226054[] = {TX(13531), Value(1.8), TX(1424), Value(1.0), Value(5.0)}; invoke(t226053, NM(183), SITE(142452), t226054, uint32_t(5)); }); });
(void)({ const Value t226055 = D9_92273; ({ const Value t226056[] = {TX(13532), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t226055, NM(183), SITE(142453), t226056, uint32_t(5)); }); });
return undefined;
}
// all5 142033
Value w16241(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234553 = G.store4_4339; ({ const Value t234554[] = {TX(2711), Value(object())}; invoke(t234553, NM(176), SITE(149411), t234554, uint32_t(2)); }); });
}
// car 142250
Value w16265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t234694 = get(self, NM(3526), SITE(149564)); ({ const Value t234695[] = {get(self, NM(110), SITE(149565)), TX(38)}; invoke(t234694, NM(3555), SITE(149566), t234695, uint32_t(2)); }); });
}
// set 142733
Value w16317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235178 = c[0]; if (t235178.undef()) t235178 = Value(object()); const Value t235179 = t235178; needObject(t235179); Value volume_95173 = get(t235179, NM(2329), SITE(150089)); Value level2_95174 = get(t235179, NM(422), SITE(150090)); Value t235180 = get(t235179, NM(3578), SITE(150091)); if (t235180.undef()) t235180 = ({ Value t235182; t235182 = ({ const Value t235183 = element(G.LEVEL7_4386, level2_95174); if (t235183.none()) goto L235181; get(t235183, NM(3578), SITE(150092)); }); L235181: t235182; }); Value involved_95175 = t235180; Value t235184 = get(t235179, NM(1041), SITE(150093)); if (t235184.undef()) t235184 = ({ Value t235186; t235186 = ({ const Value t235187 = element(G.LEVEL7_4386, level2_95174); if (t235187.none()) goto L235185; get(t235187, NM(1041), SITE(150094)); }); L235185: t235186; }); Value wild3_95176 = t235184; Value mic_95177 = get(t235179, NM(726), SITE(150095)); 
if (!looseEqual(volume_95173, null)) {
(void)({ const Value t235189 = ({ const Value t235188[] = {Value(num(volume_95173)), Value(0.0), Value(1.5)}; call(G.lim2_4383, undefined, t235188, uint32_t(3)); }); set(self, NM(2329), t235189, SITE(150096)); t235189; });
}
if (!looseEqual(involved_95175, null)) {
(void)({ const Value t235191 = ({ const Value t235190[] = {Value(num(involved_95175))}; call(G.lim2_4383, undefined, t235190, uint32_t(1)); }); set(self, NM(3578), t235191, SITE(150097)); t235191; });
}
if (!looseEqual(wild3_95176, null)) {
(void)({ const Value t235193 = ({ const Value t235192[] = {Value(num(wild3_95176))}; call(G.lim2_4383, undefined, t235192, uint32_t(1)); }); set(self, NM(1041), t235193, SITE(150098)); t235193; });
}
if (!looseEqual(mic_95177, null)) {
(void)({ const double t235194 = double(i32(num(mic_95177)) | i32(0.0)); set(self, NM(726), Value(t235194), SITE(150099)); t235194; });
}
if (!truthy(({ const Value t235195 = self; invoke(t235195, NM(3592), SITE(150100), nullptr, uint32_t(0)); }))) {
(void)({ const Value t235196 = self; invoke(t235196, NM(2377), SITE(150101), nullptr, uint32_t(0)); });
}
return undefined;
}
// walking 143129
Value w16342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_95235 = get(get(self, NM(2757), SITE(150501)), NM(3587), SITE(150502)); Value W8_95236 = get(self, NM(1041), SITE(150503));
if (less(get(self, NM(2138), SITE(150504)), Value(0.0), 1)) {
return ({ const Value t235647 = self; invoke(t235647, NM(3606), SITE(150505), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t235648 = get(get(self, NM(939), SITE(150506)), NM(858), SITE(150507)); !truthy(t235648) ? t235648 : get(get(self, NM(939), SITE(150508)), NM(2048), SITE(150509)); }))) {
return (truthy(({ const Value t235655 = ({ const Value t235651 = get(self, NM(445), SITE(150511)); ({ const Value t235652[] = {Value(function(w16343, "", 1, {}, 2))}; invoke(t235651, NM(55), SITE(150512), t235652, uint32_t(1)); }); }); truthy(t235655) ? t235655 : ({ const Value t235653 = get(self, NM(1358), SITE(150513)); ({ const Value t235654[] = {Value(function(w16344, "", 1, {}, 2))}; invoke(t235653, NM(55), SITE(150514), t235654, uint32_t(1)); }); }); })) ? null : ({ const Value t235649 = self; ({ const Value t235650[] = {Value(0.7), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.35), Value(0.5)})}; invoke(t235649, NM(3596), SITE(150510), t235650, uint32_t(4)); }); }));
}
if (truthy(({ const Value t235656 = get(get(self, NM(939), SITE(150515)), NM(1206), SITE(150516)); truthy(t235656) ? t235656 : get(get(self, NM(939), SITE(150517)), NM(954), SITE(150518)); }))) {
return ({ const Value t235657 = self; invoke(t235657, NM(3606), SITE(150519), nullptr, uint32_t(0)); });
}
(void)({ const Value t235658 = self; ({ const Value t235659[] = {Value(0.8), Value(1.0), TX(731), made(SHAPE(2270), {Value(0.4), Value(0.6)})}; invoke(t235658, NM(3596), SITE(150520), t235659, uint32_t(4)); }); });
(void)({ const Value t235660 = self; ({ const Value t235661[] = {Value(0.7), Value(1.0), ((less(e_95235, Value(1.0), 1) && less(W8_95236, Value(0.4), 1)) ? listed({TX(13987), TX(974)}) : TX(974)), made(SHAPE(2270), {Value(0.4), Value(4.0)})}; invoke(t235660, NM(3596), SITE(150521), t235661, uint32_t(4)); }); });
(void)({ const Value t235662 = self; ({ const Value t235663[] = {Value((num(W8_95236) * 0.5)), Value(1.0), listed({TX(1220), TX(13976), TX(944)}), made(SHAPE(2267), {Value((7.0 + (2.0 * num(({ const Value t235664 = self; invoke(t235664, NM(1269), SITE(150522), nullptr, uint32_t(0)); })))))})}; invoke(t235662, NM(3596), SITE(150523), t235663, uint32_t(4)); }); });
return undefined;
}
// function 143188
Value w16349(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_95259 = c.fn->held_()[0];   
if (truthy(({ const Value t235827 = n3_95259; const double t235829 = num(get(t235827, NM(2070), SITE(150682))); const double t235830 = (t235829 + 1.0); set(t235827, NM(2070), Value(t235830), SITE(150683)); t235829; }))) {
return undefined;
}
(void)({ const Value t235831 = self; ({ const Value t235832[] = {Value(0.3)}; invoke(t235831, NM(3347), SITE(150684), t235832, uint32_t(1)); }); });
(void)({ const Value t235833 = self; ({ const Value t235834[] = {Value(0.35), Value(1.0), TX(13992), made(SHAPE(2267), {add(Value(0.5), ({ const Value t235835 = self; invoke(t235835, NM(1269), SITE(150685), nullptr, uint32_t(0)); }))})}; invoke(t235833, NM(3596), SITE(150686), t235834, uint32_t(4)); }); });
(void)({ const Value t235836 = self; ({ const Value t235837[] = {Value(0.75), Value(1.0), listed({TX(791), TX(1220), TX(13977), TX(791)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235836, NM(3596), SITE(150687), t235837, uint32_t(4)); }); });
return undefined;
}
// work 143720
Value w16421(const Call& c) { Globals& G = *now_; (void)c;     Value e_95501 = c[0]; 
return Value(({ double t236663 = (equal(get(e_95501, NM(1901), SITE(151498)), Value(6.0)) ? (0.35 * num(({ const Value t236656[] = {e_95501, Value(8.0), Value(13.0)}; call(G.hours_4392, undefined, t236656, uint32_t(3)); }))) : ({ Value t236661 = ({ const Value t236657[] = {e_95501}; call(G.week_4393, undefined, t236657, uint32_t(1)); }); (num(t236661) * num(({ Value t236660 = ({ const Value t236658[] = {e_95501, Value(7.2), Value(11.9)}; call(G.hours_4392, undefined, t236658, uint32_t(3)); }); add(t236660, ({ const Value t236659[] = {e_95501, Value(13.0), Value(16.9)}; call(G.hours_4392, undefined, t236659, uint32_t(3)); })); }))); })); (t236663 * num(({ const Value t236662[] = {get(e_95501, NM(262), SITE(151499)), Value(0.0), Value(4.0)}; call(G.up3_4389, undefined, t236662, uint32_t(3)); }))); }));
}
// function 143817
Value w16510(const Call& c) { Globals& G = *now_; (void)c;     Value e_95592 = c[0]; 
return Value(({ double t237320 = ({ double t237317 = ({ Value t237315 = ({ const Value t237313[] = {e_95592, TX(14025), TX(1903), TX(7991), TX(14026), TX(14032)}; call(G.at12_4391, undefined, t237313, uint32_t(6)); }); (num(t237315) * (truthy(({ const Value t237314 = get(e_95592, NM(1328), SITE(151819)); truthy(t237314) ? t237314 : Value(less(get(e_95592, NM(103), SITE(151820)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t237317 * num(({ Value t237316 = get(e_95592, NM(326), SITE(151821)); add(t237316, Value((0.9 * num(get(e_95592, NM(3664), SITE(151822)))))); }))); }); (t237320 * num((equal(get(e_95592, NM(376), SITE(151824)), TX(14026)) ? Value(1.0) : ({ const Value t237318 = e_95592; ({ const Value t237319[] = {Value(270.0), Value(95.0)}; invoke(t237318, NM(395), SITE(151823), t237319, uint32_t(2)); }); })))); }));
}
// up4 143976
Value w16645(const Call& c) { Globals& G = *now_; (void)c;     Value x_95732 = c[0]; Value a2_95733 = c[1]; Value b_95734 = c[2]; 
Value t_95735 = ({ const Value t238120[] = {Value(({ double t238121 = (num(x_95732) - num(a2_95733)); (t238121 / (num(b_95734) - num(a2_95733))); }))}; call(G.lim4_4410, undefined, t238120, uint32_t(1)); });
return Value(({ double t238122 = (num(t_95735) * num(t_95735)); (t238122 * (3.0 - (2.0 * num(t_95735)))); }));
}
// function 144421
Value w16823(const Call& c) { (void)c;   const Value r_95991 = c.fn->held_()[0];  Value k_95997 = c[0]; 
return Value(({ Value t239650 = ({ const Value t239648 = k_95997; ({ const Value t239649[] = {regex(TX(14067), ""), TX(2)}; invoke(t239648, NM(1537), SITE(153197), t239649, uint32_t(2)); }); }); equal(t239650, get(r_95991, NM(909), SITE(153198))); }));
}
// options 146195
Value w17013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96787 = c[0]; 
const Value t242385 = get(self, NM(179), SITE(155833)); needObject(t242385); Value who4_96788 = get(t242385, NM(909), SITE(155834)); Value wild3_96789 = get(t242385, NM(1041), SITE(155835));
(void)({ const Value t242386 = global(NM(50), SITE(155836)); ({ const Value t242387[] = {get(self, NM(179), SITE(155837)), o_96787}; invoke(t242386, NM(427), SITE(155838), t242387, uint32_t(2)); }); });
(void)({ Value t242389 = get(self, NM(179), SITE(155841)); ({ const double t242388 = (equal(get(get(self, NM(179), SITE(155839)), NM(909), SITE(155840)), Value(1.0)) ? 1.0 : 0.0); set(t242389, NM(909), Value(t242388), SITE(155842)); t242388; }); });
(void)({ const Value t242390 = self; invoke(t242390, NM(92), SITE(155843), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(179), SITE(155844)), NM(2286), SITE(155845)))) {
(void)({ const Value t242391 = self; invoke(t242391, NM(2377), SITE(155846), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t242392 = get(self, NM(2337), SITE(155847)); !truthy(t242392) ? t242392 : Value((!equal(who4_96788, get(get(self, NM(179), SITE(155848)), NM(909), SITE(155849))) || !equal(wild3_96789, get(get(self, NM(179), SITE(155850)), NM(1041), SITE(155851))))); }))) {
(void)({ const Value t242393 = self; invoke(t242393, NM(570), SITE(155852), nullptr, uint32_t(0)); });
}
return undefined;
}
// box10 147612
Value f17186(Value a2_97491, double b_97492, double c2_97493, double d_97494, Value f3_97495, double lw_97496, Value x_97480) { Globals& G = *now_; if (missing(lw_97496)) lw_97496 = 0.9; 
(void)({ const Value t244524 = x_97480; invoke(t244524, NM(159), SITE(157551), nullptr, uint32_t(0)); });
(void)({ const Value t244525 = x_97480; ({ const Value t244526[] = {a2_97491, Value(b_97492), Value(c2_97493), Value(d_97494)}; invoke(t244525, NM(214), SITE(157552), t244526, uint32_t(4)); }); });
(void)({ const Value t244527 = f3_97495; set(x_97480, NM(25), t244527, SITE(157553)); t244527; });
(void)({ const Value t244528 = x_97480; invoke(t244528, NM(161), SITE(157554), nullptr, uint32_t(0)); });
if (truthy(lw_97496)) {
{
(void)({ const Value t244529 = G.INK7_4469; set(x_97480, NM(158), t244529, SITE(157555)); t244529; });
(void)({ const double t244530 = lw_97496; set(x_97480, NM(162), Value(t244530), SITE(157556)); t244530; });
(void)({ const Value t244531 = x_97480; invoke(t244531, NM(163), SITE(157557), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148255
Value w17257(const Call& c) { (void)c;     Value f3_97858 = c[0]; Value i_97859 = c[1]; 
return ({ const Value t245563 = i_97859; set(f3_97858, NM(110), t245563, SITE(158479)); t245563; });
}
// say5 149214
Value w17358(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_98435 = c.fn->held_()[0];  Value k_98447 = c[0]; Value x_98448 = c[1]; Value t247009 = c[2]; if (t247009.undef()) t247009 = Value(0.0); Value near13_98449 = t247009; 
Value w_98450 = element(get(self, NM(2039), SITE(159803)), k_98447);
if (((equal(w_98450, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_98450) - num(x_98448)))), near13_98449, 1)) || (equal(x_98448, Value(0.0)) && !equal(w_98450, Value(0.0))))) {
{
(void)({ const Value t247010 = x_98448; put(get(self, NM(2039), SITE(159804)), k_98447, t247010); t247010; });
(void)({ const Value t247011[] = {k_98447, x_98448}; call(send2_98435, undefined, t247011, uint32_t(2)); });
}
}
return undefined;
}
// save 149398
Value w17373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_98492 = c[0]; 
if (truthy(get(self, NM(447), SITE(159954)))) {
return undefined;
}
Value t_98493 = ({ const Value t247159 = global(NM(1028), SITE(159955)); invoke(t247159, NM(939), SITE(159956), nullptr, uint32_t(0)); });
if ((!truthy(now4_98492) && ((num(t_98493) - num(({ const Value t247160 = get(self, NM(3573), SITE(159957)); truthy(t247160) ? t247160 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t247161 = t_98493; set(self, NM(3573), t247161, SITE(159958)); t247161; });
(void)({ const Value t247165 = made(SHAPE(2405), {(truthy(get(self, NM(119), SITE(159962))) ? get(self, NM(106), SITE(159959)) : get(get(self, NM(638), SITE(159960)), NM(106), SITE(159961))), Value(Jround(num(get(self, NM(1755), SITE(159963))))), Value(Jround(num(get(self, NM(2573), SITE(159964))))), (truthy(({ const Value t247164 = get(self, NM(119), SITE(159970)); truthy(t247164) ? t247164 : Value(looseEqual(get(get(self, NM(638), SITE(159971)), NM(77), SITE(159972)), null)); })) ? ({ const Value t247163 = get(({ Value t247162 = G.LANDS_3187; element(t247162, get(get(self, NM(179), SITE(159965)), NM(78), SITE(159966))); }), NM(16), SITE(159967)); truthy(t247163) ? t247163 : Value(1.0); }) : get(get(self, NM(638), SITE(159968)), NM(16), SITE(159969)))}); set(self, NM(638), t247165, SITE(159973)); t247165; });
(void)({ const Value t247167 = ({ Obj* t247166 = object(2); copyInto(t247166, (truthy(get(get(self, NM(1379), SITE(159976)), NM(106), SITE(159977))) ? made(SHAPE(2406), {get(self, NM(1379), SITE(159974))}) : get(self, NM(1379), SITE(159975)))); { const Name k_ = nameOf(get(self, NM(49), SITE(159978))); t247166->put(k_, get(self, NM(638), SITE(159979))); } Value{t247166}; }); set(self, NM(1379), t247167, SITE(159980)); t247167; });
(void)({ const Value t247168 = get(get(self, NM(3526), SITE(159981)), NM(1519), SITE(159982)); ({ const Value t247169[] = {TX(14220), get(self, NM(1379), SITE(159983))}; invoke(t247168, NM(179), SITE(159984), t247169, uint32_t(2)); }); });
if (truthy(({ const Value t247170 = get(self, NM(2242), SITE(159985)); !truthy(t247170) ? t247170 : Value(!looseEqual(get(self, NM(102), SITE(159986)), null)); }))) {
(void)({ const Value t247171 = get(get(self, NM(3526), SITE(159987)), NM(1519), SITE(159988)); ({ const Value t247172[] = {TX(14226), made(SHAPE(2407), {({ const Value t247173 = global(NM(511), SITE(159989)); invoke(t247173, NM(939), SITE(159990), nullptr, uint32_t(0)); }), get(self, NM(263), SITE(159991)), Value((Jround((Jmod(num(get(self, NM(102), SITE(159992))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(179), SITE(159993)), NM(410), SITE(159994)), get(get(self, NM(2242), SITE(159995)), NM(939), SITE(159996))})}; invoke(t247171, NM(179), SITE(159997), t247172, uint32_t(2)); }); });
}
return undefined;
}
// function 149511
Value w17385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_98510 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98507 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98514 = c[0]; 
if (truthy(({ const Value t247307 = go4_98510->v; !truthy(t247307) ? t247307 : Value(({ Value t247306 = get(e_98514, NM(2358), SITE(160208)); equal(t247306, get(go4_98510->v, NM(49), SITE(160209))); })); }))) {
{
double y_98516 = ({ Value t247308 = get(e_98514, NM(2353), SITE(160210)); (num(t247308) - num(get(go4_98510->v, NM(8), SITE(160211)))); });
double X_98517 = ({ Value t247309 = get(e_98514, NM(2352), SITE(160212)); (num(t247309) - num(get(go4_98510->v, NM(7), SITE(160213)))); });
if (truthy(get(self, NM(1701), SITE(160214)))) {
{
if (((std::fabs(X_98517) > 24.0) && (std::fabs(X_98517) > (1.4 * std::fabs(y_98516))))) {
{
(void)({ const Value t247310 = self; ({ const Value t247311[] = {Value(Jsign(X_98517))}; invoke(t247310, NM(2384), SITE(160215), t247311, uint32_t(1)); }); });
(void)(go4_98510->v = null);
}
}
}
} else {
if (((std::fabs(y_98516) > 24.0) && (std::fabs(y_98516) > (1.4 * std::fabs(X_98517))))) {
{
(void)({ const Value t247312 = self; ({ const Value t247313[] = {Value(Jsign(y_98516))}; invoke(t247312, NM(2384), SITE(160216), t247313, uint32_t(1)); }); });
(void)(go4_98510->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at14_98507->v) || ({ Value t247314 = get(e_98514, NM(2358), SITE(160217)); !equal(t247314, get(at14_98507->v, NM(49), SITE(160218))); }))) {
return undefined;
}
double d_98515 = ({ Value t247315 = get(e_98514, NM(2352), SITE(160219)); (num(t247315) - num(get(at14_98507->v, NM(7), SITE(160220)))); });
if ((std::fabs(d_98515) > 6.0)) {
(void)({ const bool t247316 = true; set(at14_98507->v, NM(1722), Value(t247316), SITE(160221)); t247316; });
}
if (truthy(get(at14_98507->v, NM(1722), SITE(160222)))) {
(void)({ const Value t247320 = ({ const Value t247317[] = {Value(({ Value t247319 = get(at14_98507->v, NM(100), SITE(160223)); (num(t247319) - (d_98515 / num(({ const Value t247318 = get(self, NM(3800), SITE(160224)); truthy(t247318) ? t247318 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp26_4535, undefined, t247317, uint32_t(3)); }); set(self, NM(3798), t247320, SITE(160225)); t247320; });
}
return undefined;
}
// function 149551
Value w17391(const Call& c) { (void)c;      
return undefined;
}
// need3 150180
Value f17464(Box* L3_98859, Value x_98704) { 
return ({ const Value t248597 = L3_98859->v; ({ const Value t248598[] = {Value(function(w17465, "", 2, {x_98704}, 2)), Value((-7.0))}; invoke(t248597, NM(498), SITE(161820), t248598, uint32_t(2)); }); });
}
// no 150609
Value w17506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t248967 = self; invoke(t248967, NM(1946), SITE(162091), nullptr, uint32_t(0)); }))));
}
// app 150808
Value w17533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t249216; t249216 = ({ const Value t249218 = ({ const Value t249217 = get(global(NM(1111), SITE(162315)), NM(2578), SITE(162316)); if (t249217.none()) goto L249215; get(t249217, NM(2579), SITE(162317)); }); if (t249218.none()) goto L249215; get(t249218, NM(3861), SITE(162318)); }); L249215: t249216; });
}
// yearDay 151040
Value w17546(const Call& c) { (void)c;     Value week2_99109 = c[0]; Value t249366 = c[1]; if (t249366.undef()) t249366 = Value(0.0); Value plus2_99110 = t249366; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t249367 = week2_99109; truthy(t249367) ? t249367 : Value(1.0); })) - 1.0))))), plus2_99110);
}
// none 151928
Value w17675(const Call& c) { (void)c;      
return TX(14836);
}
// log 151952
Value w17682(const Call& c) { (void)c;     Value x_99235 = c[0]; Value k_99236 = c[1]; 
return glue({TX(14852), (equal(k_99236, TX(13980)) ? TX(14853) : TX(14854))});
}
// tease 152161
Value w17741(const Call& c) { (void)c;      
return TX(15079);
}
// function 152410
Value w17814(const Call& c) { (void)c;     Value x_99365 = c[0]; 
return Value((equal(get(get(get(x_99365, NM(77), SITE(162774)), NM(1984), SITE(162775)), NM(75), SITE(162776)), TX(2963)) || equal(get(get(get(x_99365, NM(77), SITE(162777)), NM(1984), SITE(162778)), NM(75), SITE(162779)), TX(2397))));
}
// roadable 152976
Value w17900(const Call& c) { Globals& G = *now_; (void)c;     Value i_99511 = c[0]; 
return Value((!!truthy(element(G.CARS4_4615, i_99511)) && !truthy(({ const Value t249740 = listed({TX(3025), TX(1159)}); ({ const Value t249741[] = {get(element(G.CARS4_4615, i_99511), NM(56), SITE(162920))}; invoke(t249740, NM(277), SITE(162921), t249741, uint32_t(1)); }); }))));
}
// function 153179
Value w17967(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99642 = c.fn->held_()[0];  Value x_99643 = c[0]; 
return ({ const bool t249991 = (!truthy(get(x_99643, NM(1877), SITE(163086))) && !truthy(get(x_99643, NM(1896), SITE(163087)))); !t249991 ? Value(t249991) : ({ const Value t249990[] = {car3_99642, x_99643}; call(G.plain10_4746, undefined, t249990, uint32_t(2)); }); });
}
// function 154156
Value w18160(const Call& c) { (void)c;   const Value keep4_99964 = c.fn->held_()[0];  Value c2_99968 = c[0]; 
return ({ const Value t250966 = get(c2_99968, NM(2087), SITE(163795)); truthy(t250966) ? t250966 : Value((equal(c2_99968, keep4_99964) && (f4985(keep4_99964) < 1500.0))); });
}
// no 154436
Value w18184(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100033 = c[0]; Value k_100034 = c[1]; 
(void)({ const Value t251338[] = {s2_100033}; call(G.free2_4792, undefined, t251338, uint32_t(1)); });
Value g_100035 = ({ Value t251339 = get(s2_100033, NM(1935), SITE(164101)); element(t251339, num(k_100034)); });
(void)({ const Value t251340[] = {g_100035, TX(15608)}; call(G.need2_4791, undefined, t251340, uint32_t(2)); });
(void)({ const Value t251341 = get(s2_100033, NM(1935), SITE(164102)); ({ const Value t251342[] = {Value(num(k_100034)), Value(1.0)}; invoke(t251341, NM(318), SITE(164103), t251342, uint32_t(2)); }); });
if (less(get(({ Value t251343 = get(s2_100033, NM(1951), SITE(164104)); element(t251343, get(g_100035, NM(1757), SITE(164105))); }), NM(2042), SITE(164106)), Value(2.0), 1)) {
(void)({ const Value t251344 = ({ Value t251348 = get(s2_100033, NM(1951), SITE(164107)); element(t251348, get(g_100035, NM(1757), SITE(164108))); }); const Value t251346 = get(t251344, NM(2042), SITE(164109)); const Value t251347 = add(t251346, Value(1.0)); set(t251344, NM(2042), t251347, SITE(164110)); t251347; });
}
return undefined;
}
// gain 154830
Value w18238(const Call& c) { (void)c;     Value s2_100141 = c[0]; Value e_100142 = c[1]; Value id_100143 = c[2]; Value p_100144 = c[3]; 
Value l_100145 = ({ Value t251589; t251589 = ({ const Value t251591 = ({ Value t251590 = get(s2_100141, NM(2031), SITE(164327)); element(t251590, get(e_100142, NM(2058), SITE(164328))); }); if (t251591.none()) goto L251588; element(t251591, id_100143); }); L251588: t251589; }); double k_100146 = (std::ceil((num(get(s2_100141, NM(1901), SITE(164329))) / 2.0)) - 1.0);
if (truthy(l_100145)) {
(void)({ const Value t251593 = add(({ const Value t251592 = element(l_100145, k_100146); truthy(t251592) ? t251592 : Value(0.0); }), p_100144); put(l_100145, Value(k_100146), t251593); t251593; });
}
return undefined;
}
// function 155605
Value w18269(const Call& c) { (void)c;     Value __100211 = c[0]; Value k_100212 = c[1]; 
return add(TX(15704), k_100212);
}
// engine 155839
Value w18381(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100432 = c[0]; Value arg_100433 = c[1]; 
return ({ const Value t252845 = ({ const Value t252841 = G.W7_4870; ({ const Value t252842[] = {s2_100432, arg_100433}; invoke(t252841, NM(1905), SITE(165611), t252842, uint32_t(2)); }); }); truthy(t252845) ? t252845 : ({ const Value t252843 = G.V2_4869; ({ const Value t252844[] = {s2_100432}; invoke(t252843, NM(2094), SITE(165612), t252844, uint32_t(1)); }); }); });
}
// scene 155914
Value w18425(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100512 = c[0]; Value id_100513 = c[1]; 
return ({ const Value t253120 = G.TALE_4871; ({ const Value t253121[] = {s2_100512, id_100513}; invoke(t253120, NM(1989), SITE(165912), t253121, uint32_t(2)); }); });
}
// DEEP 156280
Value w18492(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_4894);
}
// css9 156458
Value w18503(const Call& c) { (void)c;     Value c2_100702 = c[0]; Value t253701 = c[1]; if (t253701.undef()) t253701 = Value(1.0); Value a2_100703 = t253701; 
return glue({TX(85), element(c2_100702, 0.0), TX(1), element(c2_100702, 1.0), TX(1), element(c2_100702, 2.0), TX(1), a2_100703, TX(21)});
}
// function 156867
Value w18533(const Call& c) { (void)c;   const Value c2_100755 = c.fn->held_()[0];  Value p_100756 = c[0]; 
return ({ const Value t253816 = p_100756; ({ const Value t253817[] = {Value(0.0), Value(0.0), Value(function(w18534, "", 1, {c2_100755}, 2)), Value(0.0), Value(0.9)}; invoke(t253816, NM(431), SITE(166776), t253817, uint32_t(5)); }); });
}
// Hall 156917
Value w18547(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4914;
}
// fits 157692
Value w18674(const Call& c) { (void)c;     Value G16_101061 = c[0]; 
return get(G16_101061, NM(930), SITE(167451));
}
// side5 158484
Value w18761(const Call& c) { (void)c;     Value G16_101338 = c[0]; 
return Value((truthy(get(G16_101338, NM(555), SITE(167983))) ? (-1.0) : 1.0));
}
// function 158505
Value w18764(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101340 = c.fn->held_()[0]; const Value h4_101349 = c.fn->held_()[1]; const Value t_101344 = c.fn->held_()[2]; const Value pull2_101345 = c.fn->held_()[3]; const Value d_101347 = c.fn->held_()[4];  Value p2_101351 = c[0]; 
return ({ const Value t255270[] = {p2_101351, (equal(i_101340, ({ 0.0; undefined; })) ? Value(({ double t255271 = (G.BEAM2_4959 - 0.7); Jmin(t255271, num(add(h4_101349, Value(0.3)))); })) : h4_101349), Value(0.0), t_101344, pull2_101345, d_101347}; call(G.blockAt_4993, undefined, t255270, uint32_t(6)); });
}
// function 158605
Value w18786(const Call& c) { (void)c;     Value p2_101394 = c[0]; 
(void)({ const Value t255388 = p2_101394; ({ const Value t255389[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4228)}; invoke(t255388, NM(126), SITE(168062), t255389, uint32_t(5)); }); });
(void)({ const Value t255390 = p2_101394; ({ const Value t255391[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16259), Value(0.014)}; invoke(t255390, NM(175), SITE(168063), t255391, uint32_t(7)); }); });
(void)({ const Value t255392 = p2_101394; ({ const Value t255393[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16259)}; invoke(t255392, NM(126), SITE(168064), t255393, uint32_t(5)); }); });
return undefined;
}
// function 158618
Value w18790(const Call& c) { Globals& G = *now_; (void)c;   const double u_101401 = num(c.fn->held_()[0]);  Value p2_101403 = c[0]; 
(void)({ const Value t255414 = p2_101403; ({ const Value t255415[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_101401))}), listed({Value(0.02), Value((0.42 * u_101401))})}), TX(16359), Value(0.0)}; invoke(t255414, NM(221), SITE(168084), t255415, uint32_t(3)); }); });
(void)({ const Value t255416 = p2_101403; ({ const Value t255417[] = {Value(0.1), Value((0.12 * u_101401)), Value(function(w18791, "", 1, {Value(u_101401)}, 2))}; invoke(t255416, NM(431), SITE(168085), t255417, uint32_t(3)); }); });
(void)({ const Value t255418 = p2_101403; ({ const Value t255419[] = {glue({TX(16378), Value((0.3 * u_101401)), TX(16379), Value((0.44 * u_101401)), TX(3691), Value((0.42 * u_101401)), TX(16380), Value((0.2 * u_101401)), TX(16381)}), G.SHEET2_4964}; invoke(t255418, NM(217), SITE(168086), t255419, uint32_t(2)); }); });
return undefined;
}
// function 159353
Value w18918(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101605 = c[0]; 
return ({ const Value t255974[] = {p3_101605, Value(0.14), TX(4077)}; call(G.spanner_1530, undefined, t255974, uint32_t(3)); });
}
// function 159882
Value w18955(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101708 = c[0]; 
const Value t256338 = c2_101708; needObject(t256338); Value P14_101709 = get(t256338, NM(633), SITE(168738)); Value V3_101710 = get(t256338, NM(2206), SITE(168739)); Value X_101711 = get(t256338, NM(83), SITE(168740)); Value s2_101712 = get(t256338, NM(77), SITE(168741)); Value t_101713 = get(t256338, NM(122), SITE(168742)); Value tube7_101714 = ({ const Value t256339[] = {get(P14_101709, NM(200), SITE(168743)), TX(4197)}; call(G.has8_5052, undefined, t256339, uint32_t(2)); }); double o_101715 = (truthy(get(s2_101712, NM(3945), SITE(168745))) ? 0.0 : (truthy(get(s2_101712, NM(2214), SITE(168744))) ? ((std::sin((num(t_101713) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_101714)) {
{
for (Walk t256340(listed({Value((num(get(P14_101709, NM(128), SITE(168746))) - 1.15)), add(get(P14_101709, NM(128), SITE(168747)), Value(1.15))})); t256340.next();) { Value m3_101716 = t256340.now();
(void)({ const Value t256341 = get(c2_101708, NM(221), SITE(168748)); ({ const Value t256342[] = {({ const Value t256343[] = {m3_101716}; call(X_101711, undefined, t256343, uint32_t(1)); }), Value(({ Value t256345 = get(V3_101710, NM(88), SITE(168749)); (num(t256345) - ({ double t256344 = (G.HIGH8_5044 - 0.06); (t256344 * num(get(V3_101710, NM(135), SITE(168750)))); })); })), Value(function(w18956, "", 1, {Value(o_101715)}, 2))}; invoke(t256341, NM(53), SITE(168751), t256342, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t256346 = get(c2_101708, NM(221), SITE(168752)); ({ const Value t256347[] = {({ const Value t256348[] = {get(P14_101709, NM(257), SITE(168753))}; call(X_101711, undefined, t256348, uint32_t(1)); }), Value(({ Value t256350 = get(V3_101710, NM(88), SITE(168754)); (num(t256350) - ({ double t256349 = G.HIGH8_5044; (t256349 * num(get(V3_101710, NM(135), SITE(168755)))); })); })), Value(function(w18957, "", 1, {Value(o_101715), t_101713, s2_101712}, 2))}; invoke(t256346, NM(53), SITE(168756), t256347, uint32_t(3)); }); });
return undefined;
}
// function 160084
Value w18990(const Call& c) { (void)c;     const Value t256554 = listOf(c[0]); Value t_101789 = element(t256554, 0.0); Value q2_101790 = element(t256554, 2.0); 
return listed({t_101789, TX(4339), q2_101790});
}
// at 160169
Value w19012(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101849 = c.fn->held_()[0]; const Value t0_101850 = c.fn->held_()[1]; const Value x_101848 = c.fn->held_()[2];  Value t_101851 = c[0]; 
return made(SHAPE(2589), {({ const Value t256732 = w_101849; ({ const Value t256733[] = {t_101851}; invoke(t256732, NM(53), SITE(169075), t256733, uint32_t(1)); }); }), (truthy(({ const Value t256734[] = {t_101851, Value(0.5), add(t0_101850, Value(11.0))}; call(G.on5_5041, undefined, t256734, uint32_t(3)); })) ? listed({Value(function(w19013, "", 1, {x_101848}, 2))}) : Value(array()))});
}
// things 160257
Value w19052(const Call& c) { (void)c;      
return Value(array());
}
// function 160539
Value w19077(const Call& c) { (void)c;     Value c2_101998 = c[0]; 
double a2_101999 = (std::sin((num(get(c2_101998, NM(122), SITE(169355))) * 0.9)) * 0.05);
(void)({ const Value t257230 = get(c2_101998, NM(221), SITE(169356)); ({ const Value t257231[] = {({ const Value t257232 = c2_101998; ({ const Value t257233[] = {Value((num(get(get(c2_101998, NM(633), SITE(169357)), NM(128), SITE(169358))) - 0.1))}; invoke(t257232, NM(83), SITE(169359), t257233, uint32_t(1)); }); }), Value(({ Value t257234 = get(get(c2_101998, NM(2206), SITE(169360)), NM(88), SITE(169361)); (num(t257234) - (2.6 * num(get(get(c2_101998, NM(2206), SITE(169362)), NM(135), SITE(169363))))); })), Value(function(w19078, "", 1, {c2_101998, Value(a2_101999)}, 2))}; invoke(t257230, NM(53), SITE(169364), t257231, uint32_t(3)); }); });
return undefined;
}
// function 160767
Value w19119(const Call& c) { (void)c;   const double top2_102137 = num(c.fn->held_()[0]);  Value q2_102147 = c[0]; 
return Value(less(element(q2_102147, 1.0), Value((top2_102137 - 0.06)), 1));
}
// function 162345
Value w19230(const Call& c) { (void)c;   const double a2_102420 = num(c.fn->held_()[0]);  Value p_102432 = c[0]; 
return ({ const Value t258085 = p_102432; ({ const Value t258086[] = {Value((a2_102420 - 0.7)), Value(0.0), Value(function(w19231, "", 1, {}, 2))}; invoke(t258085, NM(431), SITE(169902), t258086, uint32_t(3)); }); });
}
// constructor 162750
Value w19349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258757 = c[0]; if (t258757.undef()) t258757 = ({ const Value t258758[] = {TX(14132), TX(13394)}; construct(global(NM(3257), SITE(170447)), t258758, uint32_t(2)); }); Value base10_102716 = t258757; Value t258759 = c[1]; if (t258759.undef()) t258759 = get(global(NM(14), SITE(170448)), NM(1270), SITE(170449)); Value rnd5_102717 = t258759; Value t258760 = c[2]; if (t258760.undef()) t258760 = TX(16715); Value file2_102718 = t258760; 
(void)({ const Value t258761 = base10_102716; set(self, NM(88), t258761, SITE(170450)); t258761; });
(void)({ const Value t258762 = file2_102718; set(self, NM(3755), t258762, SITE(170451)); t258762; });
(void)({ const Value t258763 = rnd5_102717; set(self, NM(1269), t258763, SITE(170452)); t258763; });
(void)({ const double t258764 = 1.0; set(self, NM(422), Value(t258764), SITE(170453)); t258764; });
(void)({ const double t258765 = 1.0; set(self, NM(2329), Value(t258765), SITE(170454)); t258765; });
(void)({ const Value t258766 = Value(array()); set(self, NM(3962), t258766, SITE(170455)); t258766; });
(void)({ const Value t258767 = Value(object()); set(self, NM(923), t258767, SITE(170456)); t258767; });
(void)({ const Value t258768 = construct(global(NM(396), SITE(170457)), nullptr, uint32_t(0)); set(self, NM(101), t258768, SITE(170458)); t258768; });
(void)({ const Value t258769 = Value(object()); set(self, NM(1271), t258769, SITE(170459)); t258769; });
(void)({ const Value t258770 = Value(object()); set(self, NM(1586), t258770, SITE(170460)); t258770; });
(void)({ const double t258771 = 0.0; set(self, NM(1559), Value(t258771), SITE(170461)); t258771; });
return self;
}
// function 163474
Value w19429(const Call& c) { (void)c;     Value l_102963 = c[0]; 
return element(l_102963, 2.0);
}
// hear 163579
Value w19441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102993 = c[0]; 
(void)({ const Value t259859 = dt_102993; set(self, NM(3977), t259859, SITE(171512)); t259859; });
Value h4_102994 = get(self, NM(2192), SITE(171513)); Value cues_102995 = Value(function(w19442, "cues", 4, {dt_102993, h4_102994, self}, 2)); Value r_102996 = get(self, NM(336), SITE(171514)); Value s2_102997 = get(self, NM(2112), SITE(171515));
if (truthy(r_102996)) {
(void)({ const Value t259860[] = {r_102996, Value(function(w19445, "", 0, {r_102996, self}, 2)), get(r_102996, NM(100), SITE(171516)), get(r_102996, NM(504), SITE(171517))}; call(cues_102995, undefined, t259860, uint32_t(4)); });
} else {
if (truthy(s2_102997)) {
(void)({ const Value t259861[] = {s2_102997, Value(function(w19446, "", 0, {s2_102997, self}, 2)), Value(0.0), get(s2_102997, NM(58), SITE(171518))}; call(cues_102995, undefined, t259861, uint32_t(4)); });
}
}
if (truthy(({ const bool t259862 = equal(get(self, NM(419), SITE(171519)), TX(2884)); !t259862 ? Value(t259862) : get(self, NM(179), SITE(171520)); }))) {
(void)({ Value t259864; t259864 = ({ const Value t259865 = h4_102994; const Value t259866 = get(t259865, NM(499), SITE(171521)); if (t259866.none()) goto L259863; ({ const Value t259867[] = {TX(4191), ({ const bool t259869 = !!truthy(get(self, NM(2367), SITE(171522))); !t259869 ? Value(t259869) : ({ const Value t259868[] = {get(self, NM(122), SITE(171523)), get(self, NM(179), SITE(171524))}; call(G.pumping_4901, undefined, t259868, uint32_t(2)); }); }), ({ const Value t259870 = self; ({ const Value t259871[] = {(truthy(({ Value t259877; t259877 = get(({ const Value t259878 = get(self, NM(445), SITE(171533)); if (t259878.none()) goto L259876; get(t259878, NM(53), SITE(171534)); }), NM(3978), SITE(171535)); L259876: t259877; })) ? ({ const Value t259872[] = {Value(({ Value t259875 = ({ const Value t259873 = get(self, NM(2206), SITE(171525)); ({ const Value t259874[] = {add(get(get(get(get(self, NM(445), SITE(171526)), NM(53), SITE(171527)), NM(3978), SITE(171528)), NM(7), SITE(171529)), Value(0.3))}; invoke(t259873, NM(83), SITE(171530), t259874, uint32_t(1)); }); }); (num(t259875) / num(get(get(self, NM(2206), SITE(171531)), NM(4), SITE(171532)))); }))}; call(G.clamp42_5211, undefined, t259872, uint32_t(1)); }) : Value(0.8))}; invoke(t259870, NM(2011), SITE(171536), t259871, uint32_t(1)); }); })}; call(t259866, t259865, t259867, uint32_t(3)); }); }); L259863: t259864; });
} else {
(void)({ Value t259880; t259880 = ({ const Value t259881 = h4_102994; const Value t259882 = get(t259881, NM(499), SITE(171537)); if (t259882.none()) goto L259879; ({ const Value t259883[] = {TX(4191), null}; call(t259882, t259881, t259883, uint32_t(2)); }); }); L259879: t259880; });
}
(void)({ Value t259885; t259885 = ({ const Value t259886 = h4_102994; const Value t259887 = get(t259886, NM(2410), SITE(171538)); if (t259887.none()) goto L259884; ({ const Value t259888[] = {({ const Value t259889 = listed({r_102996, s2_102997}); ({ const Value t259890[] = {global(NM(501), SITE(171539))}; invoke(t259889, NM(52), SITE(171540), t259890, uint32_t(1)); }); })}; call(t259887, t259886, t259888, uint32_t(1)); }); }); L259884: t259885; });
(void)({ const double t259891 = 0.0; set(self, NM(3977), Value(t259891), SITE(171541)); t259891; });
return undefined;
}
// function 163728
Value w19475(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_103074 = c[0]; 
return ({ const Value t260219 = ({ Value t260217; t260217 = ({ const Value t260218 = element(get(self, NM(1326), SITE(171887)), id_103074); if (t260218.none()) goto L260216; get(t260218, NM(115), SITE(171888)); }); L260216: t260217; }); truthy(t260219) ? t260219 : Value(0.0); });
}
// function 163833
Value w19496(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103153 = c[0]; 
return f5301(p2_103153, G16_103093, Value(up6_103101), Value(true));
}
// loose2 164028
Value w19525(const Call& c) { (void)c;     Value c2_103266 = c[0]; 
return ({ const Value t260764 = ({ Value t260760; t260760 = lengthOf(({ const Value t260762 = ({ const Value t260761 = c2_103266; if (t260761.none()) goto L260759; get(t260761, NM(1912), SITE(172412)); }); if (t260762.none()) goto L260759; ({ const Value t260763[] = {Value(function(w19526, "", 1, {}, 2))}; invoke(t260762, NM(52), SITE(172413), t260763, uint32_t(1)); }); }), SITE(172414)); L260759: t260760; }); truthy(t260764) ? t260764 : Value(0.0); });
}
// done 164122
Value w19559(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260986 = true; set(self, NM(1273), Value(t260986), SITE(172637)); t260986; });
(void)({ const Value t260987 = self; invoke(t260987, NM(1954), SITE(172638), nullptr, uint32_t(0)); });
return undefined;
}
// function 164351
Value w19598(const Call& c) { (void)c;     Value p3_103439 = c[0]; 
(void)({ const Value t261245 = p3_103439; ({ const Value t261246[] = {Value(0.0), Value(0.1), Value(0.13), TX(1710)}; invoke(t261245, NM(112), SITE(172867), t261246, uint32_t(4)); }); });
(void)({ const Value t261247 = p3_103439; ({ const Value t261248[] = {Value(0.0), Value(0.1), Value(0.06), TX(1697)}; invoke(t261247, NM(112), SITE(172868), t261248, uint32_t(4)); }); });
return undefined;
}
// away 164420
Value w19610(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103467 = c[0]; Value t_103468 = c[1]; 
return Value((truthy(({ const Value t261283[] = {G16_103467}; call(G.pushed2_5247, undefined, t261283, uint32_t(1)); })) ? ({ double t261282 = ((-0.95) * num(({ const Value t261281[] = {Value(Jmin(1.0, (num(t_103468) / 1.2)))}; call(G.ease21_5230, undefined, t261281, uint32_t(1)); }))); (t261282 * Jmax(0.0, (num(t_103468) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_103468)), 2.0))));
}
// box10 166079
Value f19834(Value a2_104260, Value b_104261, Value c3_104262, Value d_104263, Value col_104264, Value x_104242) { Globals& G = *now_; 
(void)({ const Value t263448 = col_104264; set(x_104242, NM(25), t263448, SITE(174476)); t263448; });
(void)({ const Value t263449 = x_104242; ({ const Value t263450[] = {a2_104260, b_104261, c3_104262, d_104263}; invoke(t263449, NM(44), SITE(174477), t263450, uint32_t(4)); }); });
(void)({ const Value t263451 = G.INK17_5340; set(x_104242, NM(158), t263451, SITE(174478)); t263451; });
(void)({ const double t263452 = 1.0; set(x_104242, NM(162), Value(t263452), SITE(174479)); t263452; });
(void)({ const Value t263453 = x_104242; ({ const Value t263454[] = {a2_104260, b_104261, c3_104262, d_104263}; invoke(t263453, NM(361), SITE(174480), t263454, uint32_t(4)); }); });
return undefined;
}
// key 166460
Value w19864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_104500 = ({ const Value t264023 = get(get(self, NM(3592), SITE(174980)), NM(2023), SITE(174981)); truthy(t264023) ? t264023 : Value(0.0); }); double turn5_104501 = (truthy(get(self, NM(3999), SITE(174982))) ? 1.0 : 0.0);
(void)({ const Value t264027 = (truthy(get(self, NM(523), SITE(174985))) ? Value(0.0) : ({ Value t264026 = ({ const Value t264024 = get(self, NM(3394), SITE(174983)); truthy(t264024) ? t264024 : Value(0.0); }); add(t264026, Value(((turn5_104501 - num(({ const Value t264025 = get(self, NM(3394), SITE(174984)); truthy(t264025) ? t264025 : Value(0.0); }))) * 0.3))); })); set(self, NM(3394), t264027, SITE(174986)); t264027; });
Value q2_104502 = get(self, NM(3394), SITE(174987)); double z_104503 = (0.012 * num(a2_104500));
(void)({ const Value t264028 = self; ({ const Value t264029[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t264028, NM(4010), SITE(174988), t264029, uint32_t(6)); }); });
(void)({ const Value t264030 = self; ({ const Value t264031[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t264030, NM(4010), SITE(174989), t264031, uint32_t(6)); }); });
for (Walk t264032(listed({Value(0.0), Value(0.004), Value(0.008)})); t264032.next();) { Value e_104504 = t264032.now();
(void)({ const Value t264033 = self; ({ const Value t264034[] = {Value(0.0), add(e_104504, Value(z_104503)), Value(function(w19865, "", 1, {e_104504, q2_104502}, 2))}; invoke(t264033, NM(1193), SITE(174990), t264034, uint32_t(3)); }); });
}
(void)({ const Value t264035 = self; ({ const Value t264036[] = {Value(0.0), Value((0.006 + z_104503)), Value(function(w19867, "", 1, {}, 2))}; invoke(t264035, NM(1193), SITE(174991), t264036, uint32_t(3)); }); });
(void)({ const Value t264037 = self; ({ const Value t264038[] = {Value(0.0), Value((0.007 + z_104503)), Value(function(w19868, "", 1, {q2_104502}, 2))}; invoke(t264037, NM(1193), SITE(174992), t264038, uint32_t(3)); }); });
return undefined;
}
// function 167191
Value w19978(const Call& c) { Globals& G = *now_; (void)c;     Value p3_104867 = c[0]; 
(void)({ const Value t264975 = p3_104867; ({ const Value t264976[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t264975, NM(315), SITE(175648), t264976, uint32_t(4)); }); });
(void)({ const Value t264977 = p3_104867; ({ const Value t264978[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK19_5391, Value(0.0135)}; invoke(t264977, NM(175), SITE(175649), t264978, uint32_t(7)); }); });
(void)({ const Value t264979 = p3_104867; ({ const Value t264980[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17243), Value(0.009)}; invoke(t264979, NM(175), SITE(175650), t264980, uint32_t(7)); }); });
(void)({ const Value t264981 = p3_104867; ({ const Value t264982[] = {TX(17244), ({ const Value t264983 = p3_104867; ({ const Value t264984[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17118)}), listed({Value(0.4), TX(17245)}), listed({Value(1.0), TX(17246)})}; invoke(t264983, NM(236), SITE(175651), t264984, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t264981, NM(217), SITE(175652), t264982, uint32_t(4)); }); });
(void)({ const Value t264985 = p3_104867; ({ const Value t264986[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17247), G.INK19_5391, Value(0.0014)}; invoke(t264985, NM(216), SITE(175653), t264986, uint32_t(7)); }); });
(void)({ const Value t264987 = p3_104867; ({ const Value t264988[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17122), Value(0.0)}; invoke(t264987, NM(216), SITE(175654), t264988, uint32_t(6)); }); });
return undefined;
}
// function 169376
Value w20294(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105992 = c[0]; 
return ({ const Value t267687[] = {p2_105992}; call(G.drum_1535, undefined, t267687, uint32_t(1)); });
}
// function 169724
Value w20354(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106140 = c[0]; 
(void)({ const Value t268179 = p3_106140; ({ const Value t268180[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1661), G.INK21_5468, Value(0.01)}; invoke(t268179, NM(126), SITE(177155), t268180, uint32_t(7)); }); });
(void)({ const Value t268181 = p3_106140; ({ const Value t268182[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17687), Value(0.0)}; invoke(t268181, NM(126), SITE(177156), t268182, uint32_t(6)); }); });
return undefined;
}
// live 170165
Value w20432(const Call& c) { Globals& G = *now_; (void)c;     Value p_106314 = c[0]; Value t_106315 = c[1]; Value q2_106316 = c[2]; 
(void)({ const Value t268755 = q2_106316; ({ const Value t268756[] = {p_106314, t_106315, TX(2451), Value(1.35), made(SHAPE(1038), {TX(919), Value(1.0)})}; invoke(t268755, NM(1977), SITE(177387), t268756, uint32_t(5)); }); });
(void)({ const Value t268757 = q2_106316; ({ const Value t268758[] = {p_106314, t_106315, TX(2885), Value(3.65), made(SHAPE(1048), {Value((-1.0)), TX(919), Value(1.0)})}; invoke(t268757, NM(1977), SITE(177388), t268758, uint32_t(5)); }); });
Value l_106317 = Value(array());
{ double i_106318 = 0.0;
for (; (i_106318 <= 12.0); (i_106318 = (i_106318 + 1.0))) {
{
double u_106319 = (i_106318 / 12.0);
(void)({ const Value t268760 = l_106317; ({ const Value t268761[] = {listed({({ const Value t268762[] = {Value(1.74), Value(3.26), Value(u_106319)}; call(G.mix39_5470, undefined, t268762, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_106319) * (1.0 - u_106319)) * (1.0 + (0.1 * num(({ const Value t268763[] = {Value((num(t_106315) * 2.0))}; call(G.sin11_5471, undefined, t268763, uint32_t(1)); })))))))})}; invoke(t268760, NM(2), SITE(177389), t268761, uint32_t(1)); }); });
}
} }
(void)({ const Value t268764 = p_106314; ({ const Value t268765[] = {l_106317, G.INK21_5468, Value(0.03)}; invoke(t268764, NM(183), SITE(177390), t268765, uint32_t(3)); }); });
(void)({ const Value t268766 = p_106314; ({ const Value t268767[] = {l_106317, TX(4023), Value(0.018)}; invoke(t268766, NM(183), SITE(177391), t268767, uint32_t(3)); }); });
return undefined;
}
// back 170185
Value w20438(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106321 = c.fn->held_()[0];  Value p_106322 = c[0]; Value w_106323 = c[1]; Value h4_106324 = c[2]; 
(void)({ const Value t268770[] = {p_106322, w_106323, h4_106324, made(SHAPE(2792), {listed({TX(17719), TX(17807)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5505, undefined, t268770, uint32_t(4)); });
(void)({ const Value t268771[] = {p_106322, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1037), {Value(!truthy(({ Value t268773; t268773 = ({ const Value t268775 = ({ const Value t268774 = get(q2_106321, NM(302), SITE(177393)); if (t268774.none()) goto L268772; get(t268774, NM(181), SITE(177394)); }); if (t268775.none()) goto L268772; get(t268775, NM(74), SITE(177395)); }); L268772: t268773; })))})}; call(G.rail2_5481, undefined, t268771, uint32_t(5)); });
(void)({ const Value t268776[] = {p_106322, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t268776, uint32_t(4)); });
(void)({ const Value t268777[] = {p_106322, Value(3.98), Value(0.42)}; call(G.eye3_5482, undefined, t268777, uint32_t(3)); });
return undefined;
}
// live 171117
Value w20616(const Call& c) { Globals& G = *now_; (void)c;     Value p_106887 = c[0]; Value t_106888 = c[1]; Value q3_106889 = c[2]; 
Value u_106890 = ({ const Value t270173[] = {q3_106889, t_106888, Value(3.0), Value(1.4)}; call(G.since_5516, undefined, t270173, uint32_t(4)); }); Value b_106891 = ({ const Value t270174[] = {q3_106889, Value(1.2)}; call(G.pit2_5515, undefined, t270174, uint32_t(2)); });
(void)f5985(p_106887, TX(2453), 0.4, b_106891, 1.2, made(SHAPE(2851), {t_106888, TX(919), listed({Value(0.32), Value((-0.4))}), TX(4680), TX(2), ({ const Value t270175 = q3_106889; ({ const Value t270176[] = {TX(2453), t_106888}; invoke(t270175, NM(2286), SITE(178047), t270176, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t270181 = (num(b_106891) - 0.05); f5985(p_106887, TX(2452), 1.72, Value(t270181), 1.16, made(SHAPE(2852), {t_106888, Value((-1.0)), TX(919), listed({({ const Value t270177[] = {Value(0.06), Value(0.33), u_106890}; call(G.mix39_5470, undefined, t270177, uint32_t(3)); }), ({ const Value t270178[] = {Value((-0.6)), Value((-0.37)), u_106890}; call(G.mix39_5470, undefined, t270178, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4680), ({ const Value t270179 = q3_106889; ({ const Value t270180[] = {TX(2452), t_106888}; invoke(t270179, NM(2286), SITE(178048), t270180, uint32_t(2)); }); }), (less(u_106890, Value(0.6), 0) ? TX(2724) : TX(4531)), Value(1.2), TX(4652)})); });
double y_106892 = (num(b_106891) - 0.5);
(void)({ const Value t270182 = p_106887; ({ const Value t270183[] = {listed({listed({Value(0.8), Value(y_106892)}), listed({Value(1.32), Value((y_106892 - ((0.01 * (1.0 - num(u_106890))) * 3.0)))}), listed({Value(1.32), Value(((y_106892 + 0.05) - (0.03 * (1.0 - num(u_106890)))))}), listed({Value(0.8), Value((y_106892 + 0.05))})}), ({ const Value t270184 = p_106887; ({ const Value t270185[] = {Value(0.0), Value(y_106892), Value(0.0), Value((y_106892 + 0.05)), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(4720)}), listed({Value(1.0), TX(4163)})}; invoke(t270184, NM(236), SITE(178049), t270185, uint32_t(7)); }); }), G.INK21_5468, Value(0.004)}; invoke(t270182, NM(221), SITE(178050), t270183, uint32_t(4)); }); });
for (Walk t270186(listed({Value(0.92), Value(1.2)})); t270186.next();) { Value a2_106893 = t270186.now();
(void)({ const Value t270187 = p_106887; ({ const Value t270188[] = {a2_106893, Value((y_106892 + 0.024)), Value(0.012), TX(4480), Value(0.0)}; invoke(t270187, NM(112), SITE(178051), t270188, uint32_t(5)); }); });
}
(void)({ double t270189 = (num(b_106891) - 0.475); f5993(p_106887, TX(4680), Value(0.76), Value(t270189), Value(0.0), 1.2, made(SHAPE(1035), {TX(18034), Value(0.5)})); });
return undefined;
}
// handTo 173361
Value w21001(const Call& c) { Globals& G = *now_; (void)c;     Value to_107695 = c[0]; Value e_107696 = c[1]; 
(void)(G.passing_5645 = true);
(void)({ const Value t273267 = to_107695; ({ const Value t273268[] = {({ const Value t273269[] = {TX(4810), made(SHAPE(2896), {get(e_107696, NM(2358), SITE(181070)), get(e_107696, NM(2352), SITE(181071)), get(e_107696, NM(2353), SITE(181072)), get(e_107696, NM(2450), SITE(181073)), Value(true)})}; construct(global(NM(2454), SITE(181074)), t273269, uint32_t(2)); })}; invoke(t273267, NM(2456), SITE(181075), t273268, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
return undefined;
}
// stays 173385
Value w21004(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107699 = G.maybe_5649;
if (!truthy(m3_107699)) {
return undefined;
}
(void)(G.maybe_5649 = null);
(void)(G.late2_5650 = null);
(void)({ const Value t273273[] = {get(m3_107699, NM(122), SITE(181081))}; call(global(NM(1214), SITE(181080)), undefined, t273273, uint32_t(1)); });
(void)({ const Value t273274 = G.eaten_5648; ({ const Value t273275[] = {get(get(m3_107699, NM(216), SITE(181082)), NM(2358), SITE(181083))}; invoke(t273274, NM(232), SITE(181084), t273275, uint32_t(1)); }); });
(void)({ const Value t273276 = get(get(m3_107699, NM(96), SITE(181085)), NM(18), SITE(181086)); ({ const Value t273277[] = {TX(2958)}; invoke(t273276, NM(2375), SITE(181087), t273277, uint32_t(1)); }); });
(void)({ const Value t273278[] = {get(m3_107699, NM(504), SITE(181088)), get(m3_107699, NM(216), SITE(181089))}; call(G.handTo_5646, undefined, t273278, uint32_t(2)); });
return undefined;
}
// ruled2 173492
Value w21012(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t273392 = object(3); copyInto(t273392, get(G.S36_5584, NM(2327), SITE(181216))); t273392->put(NM(82), call(G.boxNow_5657, undefined, nullptr, uint32_t(0))); t273392->put(NM(1784), Value(equal(get(G.S36_5584, NM(1019), SITE(181217)), TX(38)))); Value{t273392}; });
}
// function 173906
Value w21093(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107761 = c[0]; 
return ({ const Value t273698[] = {q2_107761}; call(G.__5557, undefined, t273698, uint32_t(1)); });
}
// function 174465
Value w21237(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274638 = G.pa_5566; ({ const Value t274639[] = {Value(2.0), TX(18407)}; invoke(t274638, NM(967), SITE(182387), t274639, uint32_t(2)); }); });
}
// function 174635
Value w21251(const Call& c) { Globals& G = *now_; (void)c;     Value e_107961 = c[0]; 
if (truthy(get(get(get(e_107961, NM(3548), SITE(182418)), NM(2362), SITE(182419)), NM(2371), SITE(182420)))) {
{
(void)({ Value t274663 = G.S36_5584; ({ const Value t274662 = get(get(get(e_107961, NM(3548), SITE(182421)), NM(2362), SITE(182422)), NM(2371), SITE(182423)); set(t274663, NM(2371), t274662, SITE(182424)); t274662; }); });
(void)({ const Value t274664 = G.store4_4339; ({ const Value t274665[] = {TX(18907), get(G.S36_5584, NM(2371), SITE(182425))}; invoke(t274664, NM(179), SITE(182426), t274665, uint32_t(2)); }); });
(void)f6064();
}
}
return undefined;
}
// tell 174844
Value w21296(const Call& c) { (void)c;     Value g_107992 = c[0]; 
return f6076(g_107992, undefined, undefined);
}
// function 174981
Value w21328(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_5739, undefined, nullptr, uint32_t(0));
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f18, "roadshape.js:73 h4"},
{(const void*)f66, "puff.js:16 puff"},
{(const void*)f71, "shadows.js:14 dab"},
{(const void*)w95, "leafwork.js:28 function"},
{(const void*)w111, "mould.js:22 closePath"},
{(const void*)w334, "road.js:131 fuel"},
{(const void*)w372, "road.js:28 function"},
{(const void*)f398, "road.js:50 ok2"}, {(const void*)w398, "road.js:50 ok2"},
{(const void*)w427, "road.js:192 function"},
{(const void*)w443, "road.js:211 lanesEach"},
{(const void*)w638, "figure.js:215 pipe"},
{(const void*)w646, "figure.js:215 skis"},
{(const void*)w668, "fauna.js:182 function"},
{(const void*)w720, "wildkin.js:56 function"},
{(const void*)f800, "roadstop.js:19 run9"},
{(const void*)w816, "roadstop.js:37 lines"},
{(const void*)f837, "roadstop.js:192 P14"},
{(const void*)f851, "restplace.js:36 show4"},
{(const void*)w987, "stationlocal.js:109 function"},
{(const void*)w1359, "stationmoonrest.js:40 function"},
{(const void*)w1368, "stationmoonrest.js:41 function"},
{(const void*)g1375, "stationplays.js:20 pickup"}, {(const void*)w1375, "stationplays.js:20 pickup"},
{(const void*)g1393, "stationmoon.js:13 function"}, {(const void*)w1393, "stationmoon.js:13 function"},
{(const void*)f1473, "stationway.js:30 at14"},
{(const void*)f1505, "africabeasts.js:100 horn3"},
{(const void*)f1611, "carart.js:1289 dir"},
{(const void*)f1644, "carart.js:1361 hatOf"},
{(const void*)w1682, "carart.js:1439 function"},
{(const void*)f1684, "carart.js:1443 metal_"},
{(const void*)w1774, "shopwrecks.js:31 function"},
{(const void*)w1814, "roadcut.js:43 function"},
{(const void*)f1853, "roadpaint.js:36 lane3"},
{(const void*)w1889, "roadpaint.js:67 function"},
{(const void*)f1913, "roadpaint.js:83 grass3"}, {(const void*)w1913, "roadpaint.js:83 grass3"},
{(const void*)w1952, "light.js:129 function"},
{(const void*)f1974, "roadview.js:157 drawRoad"}, {(const void*)w1974, "roadview.js:157 drawRoad"},
{(const void*)f2145, "roadview.js:608 cutOf"},
{(const void*)f2226, "roadview.js:170 unlit2"},
{(const void*)f2293, "roadview.js:296 part_"},
{(const void*)f2303, "roadview.js:550 low9"},
{(const void*)f2337, "roadview.js:784 end"},
{(const void*)f2378, "alpsland.js:46 long5"},
{(const void*)f2569, "nevadacity.js:141 digger"},
{(const void*)w2638, "africaview.js:97 function"},
{(const void*)f2785, "asiaplaces.js:41 b"},
{(const void*)w2915, "floridaview.js:217 function"},
{(const void*)f2925, "floridaview.js:316 deco"},
{(const void*)w2942, "floridaview.js:346 function"},
{(const void*)f2998, "moonlock.js:15 locksFor"},
{(const void*)f3215, "mooncity.js:231 one8"},
{(const void*)w3219, "mooncity.js:231 function"},
{(const void*)f3320, "moonrest.js:35 mast2"}, {(const void*)w3320, "moonrest.js:35 mast2"},
{(const void*)f3339, "dreamview.js:51 r"},
{(const void*)w3406, "japankit.js:170 function"},
{(const void*)f3460, "japantokyo.js:128 put6"}, {(const void*)w3460, "japantokyo.js:128 put6"},
{(const void*)w3473, "japantokyo.js:139 function"},
{(const void*)w3478, "japantokyo.js:142 function"},
{(const void*)f3808, "fans.js:32 poly2"},
{(const void*)f3820, "sites.js:292 glider"},
{(const void*)f4044, "form3.js:170 deep4"},
{(const void*)w4046, "form3.js:171 function"},
{(const void*)f4057, "form3.js:194 M7"},
{(const void*)f4076, "houses.js:21 at14"},
{(const void*)f4195, "meet.js:27 hall5"},
{(const void*)w4218, "meet.js:111 function"},
{(const void*)w4274, "skyline.js:14 paint"},
{(const void*)w4285, "cliffs.js:16 function"},
{(const void*)w4288, "cliffs.js:17 function"},
{(const void*)w4325, "skin.js:15 function"},
{(const void*)f4499, "solid.js:97 plain_"},
{(const void*)w4500, "solid.js:100 function"},
{(const void*)f4780, "rival.js:27 voice"},
{(const void*)f4913, "builder.js:71 willing"},
{(const void*)w5007, "career.js:351 function"},
{(const void*)w5016, "career.js:363 prace"},
{(const void*)w5253, "shoprudy.js:31 function"},
{(const void*)w5317, "shopmarta.js:22 function"},
{(const void*)f5321, "shopmarta.js:47 cat"}, {(const void*)w5321, "shopmarta.js:47 cat"},
{(const void*)w5334, "shopunder.js:28 function"},
{(const void*)w5385, "shopollie.js:69 function"},
{(const void*)w5416, "shopollie.js:132 function"},
{(const void*)f5431, "shopollie.js:159 swap"}, {(const void*)w5431, "shopollie.js:159 swap"},
{(const void*)w5473, "shopdrive.js:48 function"},
{(const void*)w5491, "shophome.js:50 function"},
{(const void*)w5507, "shophome.js:57 function"},
{(const void*)w5621, "shopshed.js:193 fx"},
{(const void*)w5678, "shopshed.js:254 function"},
{(const void*)w5786, "shopacts.js:47 function"},
{(const void*)f5901, "shopdeal.js:84 hand2"},
{(const void*)f6061, "main.js:415 openSheet"}, {(const void*)w6061, "main.js:415 openSheet"},
{(const void*)w6133, "flat.js:2 watch"},
{(const void*)w6154, "draw.js:82 function"},
{(const void*)w6295, "dials2.js:79 live"},
{(const void*)w6319, "dials2.js:159 live"},
{(const void*)w6413, "dials2.js:388 function"},
{(const void*)w6415, "dials2.js:392 max"},
{(const void*)w6448, "dials.js:6 clk"},
{(const void*)w6568, "dials.js:224 back"},
{(const void*)w6634, "dials.js:381 low"},
{(const void*)w6755, "clocks.js:6 rad"},
{(const void*)w6779, "clocks.js:40 TEMPS"},
{(const void*)w6909, "report.js:22 turn"},
{(const void*)w6960, "noise.js:2 ease"},
{(const void*)w7055, "sightnames.js:46 sightOf"},
{(const void*)w7145, "germanyview.js:5 near"},
{(const void*)f7248, "germanydom.js:40 h4"},
{(const void*)w7268, "germanydom.js:61 domview"},
{(const void*)w7287, "alpsview.js:7 function"},
{(const void*)w7288, "alpsview.js:7 sun"},
{(const void*)w7444, "germanysights.js:97 function"},
{(const void*)w7538, "germanyland.js:69 has"},
{(const void*)w7684, "europe.js:99 function"},
{(const void*)w7837, "roadclose.js:46 function"},
{(const void*)w7892, "roadroom.js:25 meet"},
{(const void*)w7965, "roadround.js:7 constructor"},
{(const void*)w8210, "wildkin.js:137 macaque"},
{(const void*)w8427, "stationlocal.js:9 function"},
{(const void*)w8584, "stationway.js:48 ours"},
{(const void*)w8613, "stationlife.js:73 p"},
{(const void*)w8643, "stationlife.js:105 start"},
{(const void*)w8754, "stationlife.js:246 box"},
{(const void*)w8783, "stationlife.js:262 bag"},
{(const void*)w8812, "stationlife.js:266 siren"},
{(const void*)w8880, "roadherd.js:69 herdsman"},
{(const void*)w8996, "carart.js:1335 function"},
{(const void*)w9049, "shopthings.js:1 clamp"},
{(const void*)w9085, "shopthings.js:1 television"},
{(const void*)w9132, "roadage.js:81 function"},
{(const void*)w9561, "shopthings.js:117 function"},
{(const void*)w9703, "light.js:33 function"},
{(const void*)w9727, "light.js:196 halfOf2"},
{(const void*)w9764, "roadview.js:102 fir"},
{(const void*)w9796, "roadview.js:133 function"},
{(const void*)w10129, "nevadaview.js:41 prickly"},
{(const void*)w10130, "nevadaview.js:41 yucca"},
{(const void*)w10138, "nevadaview.js:90 dusk"},
{(const void*)w10277, "nevadaland.js:28 jeffrey"},
{(const void*)w10374, "lap.js:13 duster"},
{(const void*)w10381, "nevadasights.js:7 function"},
{(const void*)w10457, "nevadasights.js:94 function"},
{(const void*)w10460, "nevadasights.js:96 function"},
{(const void*)w10467, "nevadasights.js:106 oldsawmill"},
{(const void*)w10487, "nevadasights.js:130 function"},
{(const void*)w10525, "nevadalittles.js:9 function"},
{(const void*)w10664, "nevadalittles.js:175 horses"},
{(const void*)w10827, "africahouses.js:34 smoke2"},
{(const void*)w10891, "africalittles.js:56 function"},
{(const void*)w10975, "africaview.js:35 function"},
{(const void*)w11048, "stalls.js:18 function"},
{(const void*)w11133, "africamarket.js:78 r"},
{(const void*)w11157, "asiaview.js:30 rice"},
{(const void*)w11201, "asiaview.js:198 boat"},
{(const void*)w11248, "asiaview.js:299 tarp2"},
{(const void*)w11395, "asiaplaces.js:218 verge3"},
{(const void*)w11520, "africaplaces.js:205 grapepickers"},
{(const void*)w11668, "asiabazaar.js:58 function"},
{(const void*)w11691, "asia.js:5 eve2"},
{(const void*)w11698, "asia.js:17 softly"},
{(const void*)w11740, "floridaview.js:13 function"},
{(const void*)w11784, "floridaview.js:145 function"},
{(const void*)w11930, "floridaplaces.js:7 dark2"},
{(const void*)w12017, "floridaplaces.js:206 function"},
{(const void*)w12096, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12122, "floridacity.js:25 small7"},
{(const void*)w12169, "florida.js:53 species"},
{(const void*)w12209, "moonlock.js:12 row3"},
{(const void*)w12251, "moonstamp.js:5 mixc3"},
{(const void*)w12274, "moonstamp.js:54 function"},
{(const void*)w12505, "moonlockview.js:35 sum2"},
{(const void*)w12595, "dreamview.js:8 begin2"},
{(const void*)w12653, "dreamview.js:156 drill"},
{(const void*)w12655, "dreamview.js:159 bouldertrack"},
{(const void*)f12735, "japankit.js:85 sw"},
{(const void*)w12844, "japansights.js:14 pole"},
{(const void*)w12938, "japanroad.js:11 runs2"},
{(const void*)w13091, "japanview.js:23 B8"},
{(const void*)w13109, "japan.js:10 plain7"},
{(const void*)w13291, "sites.js:19 constructor"},
{(const void*)w13392, "sites.js:145 function"},
{(const void*)w13492, "close.js:16 function"},
{(const void*)w13498, "close.js:19 function"},
{(const void*)f13500, "close.js:19 P14"},
{(const void*)w13522, "moon.js:19 share5"},
{(const void*)w13525, "moon.js:23 function"},
{(const void*)w13527, "moon.js:25 closed"},
{(const void*)w13530, "moon.js:26 function"},
{(const void*)w13540, "moon.js:39 L3"},
{(const void*)f13546, "moon.js:46 W8"}, {(const void*)w13546, "moon.js:46 W8"},
{(const void*)f13606, "moon.js:101 E2"},
{(const void*)w13709, "moon.js:160 lanterns"},
{(const void*)w13722, "moon.js:162 function"},
{(const void*)w13916, "lines.js:18 place5"},
{(const void*)w13921, "skyline.js:5 japan"},
{(const void*)w13967, "scene.js:59 marks"},
{(const void*)w14051, "scene.js:134 function"},
{(const void*)w14102, "scene.js:179 function"},
{(const void*)w14113, "scene.js:184 f3"},
{(const void*)w14310, "solid.js:157 function"},
{(const void*)w14335, "traffic.js:61 slats"},
{(const void*)w14380, "traffic.js:159 rungs"},
{(const void*)w14525, "traffic.js:419 lid"},
{(const void*)w14549, "traffic.js:465 face"},
{(const void*)w14591, "traffic.js:515 face"},
{(const void*)w14652, "traffic.js:632 function"},
{(const void*)w14663, "traffic.js:648 face"},
{(const void*)w14697, "traffic.js:675 function"},
{(const void*)f14782, "young.js:7 at14"},
{(const void*)w14891, "street.js:4 sym"},
{(const void*)w14895, "street.js:6 ell"},
{(const void*)w14920, "street.js:207 draw"},
{(const void*)w15066, "cars3.js:143 bonnet"},
{(const void*)w15243, "hoods.js:100 draw"},
{(const void*)w15270, "out.js:17 function"},
{(const void*)w15351, "mirror.js:16 home"},
{(const void*)w15396, "herd.js:23 function"},
{(const void*)w15401, "herd.js:36 function"},
{(const void*)w15442, "moonview.js:85 function"},
{(const void*)f15529, "fall.js:36 h4"},
{(const void*)w15610, "view.js:73 function"},
{(const void*)w15613, "view.js:76 function"},
{(const void*)w15726, "street.js:41 door"},
{(const void*)w16241, "names.js:4 all5"},
{(const void*)w16265, "garage.js:43 car"},
{(const void*)w16317, "crowd.js:44 set"},
{(const void*)w16342, "crowd.js:153 walking"},
{(const void*)w16349, "crowd.js:179 function"},
{(const void*)w16421, "surroundlife.js:8 work"},
{(const void*)w16510, "surroundlife.js:101 function"},
{(const void*)w16645, "surround.js:6 up4"},
{(const void*)w16823, "surround.js:224 function"},
{(const void*)w17013, "announcer.js:25 options"},
{(const void*)f17186, "stage.js:160 box10"},
{(const void*)w17257, "venue.js:119 function"},
{(const void*)w17358, "roadfeel.js:11 say5"},
{(const void*)w17373, "tour.js:32 save"},
{(const void*)w17385, "tour.js:54 function"},
{(const void*)w17391, "tour.js:63 function"},
{(const void*)f17464, "tour.js:221 need3"},
{(const void*)w17506, "pad.js:30 no"},
{(const void*)w17533, "rumble.js:8 app"},
{(const void*)w17546, "yearday.js:2 yearDay"},
{(const void*)w17675, "story.js:249 none"},
{(const void*)w17682, "story.js:260 log"},
{(const void*)w17741, "story.js:353 tease"},
{(const void*)w17814, "story.js:487 function"},
{(const void*)w17900, "career.js:207 roadable"},
{(const void*)w17967, "career.js:319 function"},
{(const void*)w18160, "career.js:591 function"},
{(const void*)w18184, "career.js:624 no"},
{(const void*)w18238, "career.js:735 gain"},
{(const void*)w18269, "career.js:920 function"},
{(const void*)w18381, "career.js:1033 engine"},
{(const void*)w18425, "career.js:1065 scene"},
{(const void*)w18492, "shoprudy.js:1 DEEP"},
{(const void*)w18503, "shopyard.js:4 css9"},
{(const void*)w18533, "shoprudy.js:70 function"},
{(const void*)w18547, "shopmarta.js:1 Hall"},
{(const void*)w18674, "shopollie.js:12 fits"},
{(const void*)w18761, "shopollie.js:138 side5"},
{(const void*)w18764, "shopollie.js:148 function"},
{(const void*)w18786, "shopollie.js:180 function"},
{(const void*)w18790, "shopollie.js:181 function"},
{(const void*)w18918, "shophome.js:25 function"},
{(const void*)w18955, "shophome.js:89 function"},
{(const void*)w18990, "shophome.js:122 function"},
{(const void*)w19012, "shophome.js:135 at"},
{(const void*)w19052, "shopshed.js:5 things"},
{(const void*)w19077, "shopshed.js:57 function"},
{(const void*)w19119, "shopshed.js:101 function"},
{(const void*)w19230, "shoplife.js:23 function"},
{(const void*)w19349, "shopvoice.js:32 constructor"},
{(const void*)w19429, "shop.js:30 function"},
{(const void*)w19441, "shop.js:46 hear"},
{(const void*)w19475, "shop.js:73 function"},
{(const void*)w19496, "shop.js:92 function"},
{(const void*)w19525, "shopview.js:13 loose2"},
{(const void*)w19559, "shopview.js:40 done"},
{(const void*)w19598, "shopdeal.js:54 function"},
{(const void*)w19610, "shopdeal.js:81 away"},
{(const void*)f19834, "firstevening.js:105 box10"},
{(const void*)w19864, "firstevening.js:166 key"},
{(const void*)w19978, "lastweek.js:34 function"},
{(const void*)w20294, "storyart.js:60 function"},
{(const void*)w20354, "storyart.js:99 function"},
{(const void*)w20432, "storyart.js:136 live"},
{(const void*)w20438, "storyart.js:138 back"},
{(const void*)w20616, "storyart.js:218 live"},
{(const void*)w21001, "main.js:225 handTo"},
{(const void*)w21004, "main.js:227 stays"},
{(const void*)w21012, "main.js:247 ruled2"},
{(const void*)w21093, "main.js:300 function"},
{(const void*)w21237, "main.js:428 function"},
{(const void*)w21251, "main.js:449 function"},
{(const void*)w21296, "main.js:479 tell"},
{(const void*)w21328, "main.js:501 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
