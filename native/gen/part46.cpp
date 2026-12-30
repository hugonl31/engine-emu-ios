#include "game.hpp"
// townPieces 9335
Value f39(Value K_7295) { 
const Value t394 = K_7295; needObject(t394); Value X02_7296 = get(t394, NM(117), SITE(292)); Value X12_7297 = get(t394, NM(118), SITE(293)); Value w_7298 = get(t394, NM(119), SITE(294)); Value here3_7299 = get(t394, NM(120), SITE(295)); Value q2_7300 = made(SHAPE(8), {get(get(K_7295, NM(121), SITE(296)), NM(122), SITE(297)), ({ const Value t395 = get(here3_7299, NM(103), SITE(298)); truthy(t395) ? t395 : Value(0.0); }), get(here3_7299, NM(104), SITE(299))});
return (truthy(get(K_7295, NM(124), SITE(303))) ? Value(array()) : ({ const Value t398 = ({ double t396 = (num(X02_7296) - 2.0); Value t397 = add(X12_7297, Value(2.0)); f31(w_7298, Value(t396), t397, get(get(K_7295, NM(121), SITE(300)), NM(123), SITE(301)), q2_7300); }); ({ const Value t399[] = {Value(function(w40, "", 1, {K_7295, w_7298, q2_7300}, 2))}; invoke(t398, NM(16), SITE(302), t399, uint32_t(1)); }); }));
}
// u 9785
double f70(Value x_7482, double a3_7483, double b_7484) { 
double t_7485 = Jmax(0.0, Jmin(1.0, ((num(x_7482) - a3_7483) / (b_7484 - a3_7483))));
return ((t_7485 * t_7485) * (3.0 - (2.0 * t_7485)));
}
// function 10136
Value w101(const Call& c) { (void)c;   const Value o_7760 = c.fn->held_()[0]; const double w_7758 = num(c.fn->held_()[1]);  Value p_7761 = c[0]; 
return listed({({ Value t1011 = element(p_7761, 0.0); add(t1011, Value((((truthy(o_7760) ? 1.0 : (-1.0)) * w_7758) * 2.2))); }), element(p_7761, 1.0)});
}
// arc 10307
Value w116(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7798 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1];  Value x_7857 = c[0]; Value y_7858 = c[1]; Value r_7859 = c[2]; Value a2_7860 = c[3]; Value b_7861 = c[4]; Value q2_7862 = c[5]; 
(void)({ const Value t1123 = get(get(NEW_7798->v, NM(160), SITE(749)), NM(101), SITE(750)); ({ const Value t1124[] = {self, x_7857, y_7858, r_7859, r_7859, Value(0.0), a2_7860, b_7861, q2_7862}; invoke(t1123, NM(226), SITE(751), t1124, uint32_t(9)); }); });
(void)({ const Value t1125 = get(own8_7788, NM(175), SITE(752)); ({ const Value t1126[] = {self, x_7857, y_7858, r_7859, a2_7860, b_7861, q2_7862}; invoke(t1125, NM(226), SITE(753), t1126, uint32_t(7)); }); });
return undefined;
}
// text 10638
Value w156(const Call& c) { (void)c;   const double m3_7920 = num(c.fn->held_()[0]); const Value c2_7915 = c.fn->held_()[1]; const Value K_7912 = c.fn->held_()[2]; const Value css12_7916 = c.fn->held_()[3]; const Value mixc16_7917 = c.fn->held_()[4]; const Value L3_7918 = c.fn->held_()[5]; const Value X_7926 = c.fn->held_()[6]; const Value Y_7927 = c.fn->held_()[7]; const Value x_7922 = c.fn->held_()[8]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7921 = c.fn->held_()[10]; const double y_7923 = num(c.fn->held_()[11]);  Value t_8124 = c[0]; Value a2_8125 = c[1]; Value b_8126 = c[2]; Value size2_8127 = c[3]; Value t1529 = c[4]; if (t1529.undef()) t1529 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_8128 = t1529; Value t1530 = c[5]; if (t1530.undef()) t1530 = TX(11); Value align_8129 = t1530; Value t1531 = c[6]; if (t1531.undef()) t1531 = Value(1.0); Value al_8130 = t1531; 
double px3_8131 = (num(size2_8127) * m3_7920);
if ((px3_8131 < 5.0)) {
return undefined;
}
(void)({ const Value t1532 = c2_7915; invoke(t1532, NM(31), SITE(958), nullptr, uint32_t(0)); });
(void)({ const Value t1535 = ({ const Value t1533 = K_7912; ({ const Value t1534[] = {Value(px3_8131), Value(700.0)}; invoke(t1533, NM(283), SITE(959), t1534, uint32_t(2)); }); }); set(c2_7915, NM(24), t1535, SITE(960)); t1535; });
(void)({ const Value t1536 = align_8129; set(c2_7915, NM(28), t1536, SITE(961)); t1536; });
(void)({ const Value t1539 = ({ const Value t1537[] = {({ const Value t1538[] = {q2_8128, get(L3_7918, NM(78), SITE(962)), Value((0.25 * num(get(L3_7918, NM(203), SITE(963)))))}; call(mixc16_7917, undefined, t1538, uint32_t(3)); }), al_8130}; call(css12_7916, undefined, t1537, uint32_t(2)); }); set(c2_7915, NM(25), t1539, SITE(964)); t1539; });
(void)({ const Value t1540 = c2_7915; ({ const Value t1541[] = {t_8124, f127(a2_8125, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_8126, y_7923, m3_7920))}; invoke(t1540, NM(29), SITE(965), t1541, uint32_t(3)); }); });
(void)({ const Value t1542 = c2_7915; invoke(t1542, NM(38), SITE(966), nullptr, uint32_t(0)); });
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
// fronts 14924
Value f250(Value K_8999) { Globals& G = *now_; 
const Value t3400 = K_8999; needObject(t3400); Value c2_9000 = get(t3400, NM(128), SITE(2167)); Value world_9001 = get(t3400, NM(119), SITE(2168)); Value items_9002 = get(t3400, NM(197), SITE(2169)); Value s2_9003 = get(t3400, NM(77), SITE(2170)); Value f3_9004 = get(t3400, NM(181), SITE(2171)); Value dz_9005 = get(t3400, NM(285), SITE(2172)); double z_9006 = 60.0; double m3_9007 = (num(f3_9004) / num(add(Value(z_9006), dz_9005))); double G16_9008 = 15.5; double a2_9009 = std::floor((((num(s2_9003) - ((num(s2_9003) - num(get(K_8999, NM(117), SITE(2173)))) * 1.3)) - 30.0) / G16_9008)); double b_9010 = std::ceil((num(add(s2_9003, Value(((num(get(K_8999, NM(118), SITE(2174))) - num(s2_9003)) * 1.3)))) / G16_9008));
{ Box* i_9011 = box(Value(a2_9009));
for (bool t3401 = false;; t3401 = true) { if (t3401) { i_9011 = box(i_9011->v); (i_9011->v = Value((num(i_9011->v) + 1.0)));
 } if (!less(i_9011->v, Value(b_9010), 2)) break;
{
double X_9012 = (num(i_9011->v) * G16_9008); Value t_9014 = ({ const Value t3402[] = {K_8999, Value(X_9012)}; call(G.homeAt_308, undefined, t3402, uint32_t(2)); });
if ((!truthy(t_9014) || !truthy(({ const Value t3403 = K_8999; ({ const Value t3404[] = {Value((X_9012 + 7.0)), Value(22.0)}; invoke(t3403, NM(305), SITE(2175), t3404, uint32_t(2)); }); })))) {
continue;
}
Value x_9015 = ({ const Value t3405 = K_8999; ({ const Value t3406[] = {Value(X_9012), Value(z_9006)}; invoke(t3405, NM(296), SITE(2176), t3406, uint32_t(2)); }); }); Value y_9016 = add(({ const Value t3407 = K_8999; ({ const Value t3408[] = {({ const Value t3409 = world_9001; ({ const Value t3410[] = {Value((X_9012 + 6.0))}; invoke(t3409, NM(40), SITE(2177), t3410, uint32_t(1)); }); }), Value(z_9006)}; invoke(t3407, NM(297), SITE(2178), t3408, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9015, add(get(K_8999, NM(300), SITE(2179)), Value(10.0)), 1) || less(x_9015, Value((num(get(get(K_8999, NM(82), SITE(2180)), NM(7), SITE(2181))) - (24.0 * m3_9007))), 0))) {
continue;
}
double mid5_9017 = Jround(((num(({ Value t3411 = get(t_9014, NM(77), SITE(2182)); add(t3411, get(t_9014, NM(75), SITE(2183))); })) / 2.0) / G16_9008));
if (((equal(i_9011->v, Value(mid5_9017)) || equal(i_9011->v, Value((mid5_9017 + 1.0)))) || less(f251(0.0, world_9001, i_9011), Value(0.12), 0))) {
continue;
}
bool inn_9018 = less(f251(1.0, world_9001, i_9011), Value(0.16), 0); double w_9019 = (inn_9018 ? 14.4 : (9.0 + (5.0 * num(f251(2.0, world_9001, i_9011))))); double fl_9020 = (inn_9018 ? 2.0 : (1.0 + (less(f251(3.0, world_9001, i_9011), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f231(K_8999, x_9015, y_9016, Value(m3_9007), made(SHAPE(31), {Value(w_9019), Value(fl_9020), ({ Value t3412 = get(world_9001, NM(106), SITE(2184)); add(t3412, Value((num(i_9011->v) * 13.0))); }), Value(less(f251(4.0, world_9001, i_9011), Value(0.62), 0)), Value((inn_9018 || less(f251(5.0, world_9001, i_9011), Value(0.25), 0)))}));
if ((inn_9018 || less(f251(5.0, world_9001, i_9011), Value(0.25), 0))) {
{
double j_9022 = Jmod((Jmod(num(i_9011->v), 6.0) + 6.0), 6.0); double half5_9023 = (less(f251(6.0, world_9001, i_9011), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9024 = (inn_9018 ? element(listed({TX(125), TX(126), TX(127), TX(128), TX(129), TX(130), TX(131), TX(132), TX(133), TX(134), TX(135), TX(136)}), (j_9022 + half5_9023)) : element(listed({TX(137), TX(138), TX(139), TX(140), TX(141), TX(142), TX(143), TX(144), TX(145), TX(146), TX(147), TX(148)}), (j_9022 + half5_9023)));
(void)({ const Value t3415 = ({ const Value t3413 = K_8999; ({ const Value t3414[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9007)))), Value(700.0)}; invoke(t3413, NM(283), SITE(2185), t3414, uint32_t(2)); }); }); set(c2_9000, NM(24), t3415, SITE(2186)); t3415; });
Value W8_9025 = add(get(({ const Value t3416 = c2_9000; ({ const Value t3417[] = {n3_9024}; invoke(t3416, NM(26), SITE(2187), t3417, uint32_t(1)); }); }), NM(27), SITE(2188)), Value(6.0)); double h4_9026 = (1.25 * m3_9007);
(void)({ const Value t3422 = ({ const Value t3418 = K_8999; ({ const Value t3419[] = {({ const Value t3420 = get(K_8999, NM(171), SITE(2189)); ({ const Value t3421[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3420, NM(267), SITE(2190), t3421, uint32_t(1)); }); })}; invoke(t3418, NM(233), SITE(2191), t3419, uint32_t(1)); }); }); set(c2_9000, NM(25), t3422, SITE(2192)); t3422; });
(void)({ const Value t3423 = c2_9000; ({ const Value t3424[] = {Value(({ Value t3425 = add(x_9015, Value(((w_9019 / 2.0) * m3_9007))); (num(t3425) - (num(W8_9025) / 2.0)); })), Value((num(y_9016) - (3.4 * m3_9007))), W8_9025, Value(h4_9026)}; invoke(t3423, NM(44), SITE(2193), t3424, uint32_t(4)); }); });
(void)({ const Value t3429 = ({ const Value t3426 = K_8999; ({ const Value t3427[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3428 = (0.55 + (0.4 * num(get(get(K_8999, NM(171), SITE(2194)), NM(263), SITE(2195))))); (t3428 + (0.3 * num(get(get(K_8999, NM(171), SITE(2196)), NM(203), SITE(2197))))); }))}; invoke(t3426, NM(233), SITE(2198), t3427, uint32_t(2)); }); }); set(c2_9000, NM(25), t3429, SITE(2199)); t3429; });
(void)({ const Value t3430 = TX(11); set(c2_9000, NM(28), t3430, SITE(2200)); t3430; });
(void)({ const Value t3431 = c2_9000; ({ const Value t3432[] = {n3_9024, add(x_9015, Value(((w_9019 / 2.0) * m3_9007))), Value((num(y_9016) - (2.42 * m3_9007)))}; invoke(t3431, NM(29), SITE(2201), t3432, uint32_t(3)); }); });
(void)({ const Value t3433 = TX(12); set(c2_9000, NM(28), t3433, SITE(2202)); t3433; });
}
}
if (((less(get(get(K_8999, NM(171), SITE(2203)), NM(203), SITE(2204)), Value(0.01), 1) && less(get(K_8999, NM(332), SITE(2205)), Value(0.5), 1)) && less(f251(7.0, world_9001, i_9011), Value(0.6), 0))) {
{
{ double e_9027 = 0.0;
for (; (e_9027 <= 12.0); (e_9027 = (e_9027 + 1.0))) {
{
(void)({ const Value t3439 = ({ const Value t3435 = K_8999; ({ const Value t3436[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3437 = get(K_8999, NM(171), SITE(2206)); ({ const Value t3438[] = {f251(22.0, world_9001, i_9011), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3437, NM(101), SITE(2207), t3438, uint32_t(4)); }); }))))}; invoke(t3435, NM(233), SITE(2208), t3436, uint32_t(2)); }); }); set(c2_9000, NM(25), t3439, SITE(2209)); t3439; });
(void)({ const Value t3440 = c2_9000; ({ const Value t3441[] = {add(x_9015, Value((((w_9019 * m3_9007) * e_9027) / 12.0))), Value((num(y_9016) - ((3.1 + (0.3 * std::sin((e_9027 * 1.05)))) * m3_9007))), Value(1.3), Value(1.3)}; invoke(t3440, NM(44), SITE(2210), t3441, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w250(const Call& c) { (void)c;  return Value(f250(c[0])); }
// function 15045
Value w260(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9114 = num(c.fn->held_()[0]);  Value v_9117 = c[0]; Value i_9118 = c[1]; 
return Value((((num(v_9117) * num(element(G.LAMP_558, i_9118))) / 255.0) * up6_9114));
}
// function 19263
Value w331(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9686 = c[0]; 
return Value(({ Value t4908 = get(q2_9686, NM(7), SITE(3061)); less(t4908, top2_9501->v, 0); }));
}
// function 19370
Value w350(const Call& c) { (void)c;     Value i_9749 = c[0]; 
return Value(equal(get(i_9749, NM(56), SITE(3084)), TX(47)));
}
// has9 18982
Value f362(Value c2_9800, Value k_9801, Box* REG_9423) { 
return element(element(REG_9423->v, get(c2_9800, NM(89), SITE(3153))), k_9801);
}
// bone0 25155
Value f536(Value p_10895, double T4_10896, Value col_10897, Value c2_10809, double w_10816) { Globals& G = *now_; 
(void)({ const Value t7352 = c2_10809; invoke(t7352, NM(159), SITE(5000), nullptr, uint32_t(0)); });
(void)({ const Value t7353 = p_10895; ({ const Value t7354[] = {Value(function(w537, "", 2, {c2_10809}, 2))}; invoke(t7353, NM(21), SITE(5001), t7354, uint32_t(1)); }); });
(void)({ const Value t7355 = col_10897; set(c2_10809, NM(158), t7355, SITE(5002)); t7355; });
(void)({ const Value t7357 = ({ const Value t7356[] = {Value(T4_10896), Value((0.8 * w_10816))}; call(G.max2_847, undefined, t7356, uint32_t(2)); }); set(c2_10809, NM(162), t7357, SITE(5003)); t7357; });
(void)({ const Value t7358 = c2_10809; invoke(t7358, NM(163), SITE(5004), nullptr, uint32_t(0)); });
return undefined;
}
// pistol 25731
Value w595(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7932 = listed({listed({x_10985, Value((num(y_10986) - 0.05))}), listed({add(x_10985, Value(0.01)), add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.17)), add(y_10986, Value(0.03))})}); f556(t7932, 0.045, ({ const Value t7931[] = {TX(376)}; call(tint4_10977, undefined, t7931, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// function 26675
Value w676(const Call& c) { (void)c;   const Value face4_11140 = c.fn->held_()[0]; const Value q2_11072 = c.fn->held_()[1]; const Value hcol_11092 = c.fn->held_()[2]; const double flick22_11102 = num(c.fn->held_()[3]); const double flick3_11101 = num(c.fn->held_()[4]); const Value ha_11134 = c.fn->held_()[5]; const bool step4_11080 = truthy(c.fn->held_()[6]); const double ph_11106 = num(c.fn->held_()[7]); const Value eat_11105 = c.fn->held_()[8]; Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_11082 = truthy(c.fn->held_()[10]); const Value al_11104 = c.fn->held_()[11]; const Value line8_11085 = c.fn->held_()[12]; const double lw_11084 = num(c.fn->held_()[13]); const double hs_11131 = num(c.fn->held_()[14]); const bool young_11077 = truthy(c.fn->held_()[15]); const Value o_11071 = c.fn->held_()[16]; const double m3_11075 = num(c.fn->held_()[17]); const bool close3_11083 = truthy(c.fn->held_()[18]); const Value id_11078 = c.fn->held_()[19];   
if (truthy(face4_11140)) {
return undefined;
}
if (truthy(get(q2_11072, NM(797), SITE(5905)))) {
(void)f660(get(q2_11072, NM(797), SITE(5906)), true, undefined, undefined, hcol_11092, flick22_11102, flick3_11101, face4_11140, ha_11134, step4_11080, ph_11106, eat_11105, c2_11066, near13_11082, al_11104, line8_11085, lw_11084, hs_11131);
}
(void)f661(true, q2_11072, young_11077, o_11071, near13_11082, m3_11075, c2_11066, close3_11083, face4_11140, id_11078);
return undefined;
}
// glow 30264
Value w825(const Call& c) { (void)c;   const Value css12_12487 = c.fn->held_()[0]; const Value L3_12489 = c.fn->held_()[1];  Value t12937 = c[0]; if (t12937.undef()) t12937 = Value(1.0); Value al_12502 = t12937; 
return ({ const Value t12938[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_12489, NM(203), SITE(8298))))) * num(al_12502)))}; call(css12_12487, undefined, t12938, uint32_t(2)); });
}
// function 32074
Value w1004(const Call& c) { (void)c;     Value S38_13080 = c[0]; 
return ({ Obj* t15338 = object(12); copyInto(t15338, ({ const Value t15339 = S38_13080; ({ const Value t15340[] = {TX(672)}; invoke(t15339, NM(909), SITE(9800), t15340, uint32_t(1)); }); })); t15338->put(NM(130), TX(1026)); t15338->put(NM(131), TX(1026)); t15338->put(NM(138), Value(1.0)); t15338->put(NM(666), Value(1.0)); t15338->put(NM(143), Value(0.0)); t15338->put(NM(139), Value(0.0)); t15338->put(NM(142), Value(0.0)); t15338->put(NM(140), Value(0.0)); t15338->put(NM(141), Value(0.0)); t15338->put(NM(667), Value(0.0)); t15338->put(NM(134), TX(1027)); Value{t15338}; });
}
// function 32234
static Sleeper g1038(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13147 = c.fn->held_()[0]; const Value S37_13141 = c.fn->held_()[1];  
(void)({ const double t15690 = 1.0; set(d_13147, NM(761), Value(t15690), SITE(10045)); t15690; });
(void)(co_await Each{({ const Value t15691 = S37_13141; ({ const Value t15692[] = {({ const Value t15693 = S37_13141; ({ const Value t15694[] = {Value(3.0), Value(5.0)}; invoke(t15693, NM(115), SITE(10046), t15694, uint32_t(2)); }); })}; invoke(t15691, NM(856), SITE(10047), t15692, uint32_t(1)); }); })});
(void)({ const double t15695 = 0.0; set(d_13147, NM(761), Value(t15695), SITE(10048)); t15695; });
co_return undefined;
}
Value w1038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32539
static Sleeper g1091(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13254 = c[0]; 
Value a2_13255 = ({ const Value t16411 = S37_13254; ({ const Value t16412[] = {TX(672), TX(12)}; invoke(t16411, NM(920), SITE(10519), t16412, uint32_t(2)); }); });
(void)({ const Value t16413 = TX(1013); set(a2_13255, NM(57), t16413, SITE(10520)); t16413; });
(void)(co_await Each{({ const Value t16414 = a2_13255; ({ const Value t16415[] = {get(S37_13254, NM(7), SITE(10521)), get(S37_13254, NM(108), SITE(10522)), made(SHAPE(181), {Value(0.8)})}; invoke(t16414, NM(918), SITE(10523), t16415, uint32_t(3)); }); })});
(void)({ const double t16416 = 1.0; set(a2_13255, NM(114), Value(t16416), SITE(10524)); t16416; });
Value b_13256 = ({ const Value t16417 = S37_13254; ({ const Value t16418[] = {TX(945), add(get(S37_13254, NM(7), SITE(10525)), Value(0.6)), get(S37_13254, NM(108), SITE(10526))}; invoke(t16417, NM(927), SITE(10527), t16418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16419 = a2_13255; ({ const Value t16420[] = {TX(1014), Value(2.4)}; invoke(t16419, NM(922), SITE(10528), t16420, uint32_t(2)); }); })});
double t_13257 = 0.0;
while ((t_13257 < 1.0)) {
{
(void)(t_13257 = ({ double t16421 = t_13257; (t16421 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t16422 = b_13256; const Value t16424 = get(t16422, NM(7), SITE(10529)); const Value t16425 = add(t16424, Value(0.06)); set(t16422, NM(7), t16425, SITE(10530)); t16425; });
(void)({ const double t16426 = (9.0 * t_13257); set(b_13256, NM(635), Value(t16426), SITE(10531)); t16426; });
}
}
(void)({ const bool t16427 = true; set(b_13256, NM(928), Value(t16427), SITE(10532)); t16427; });
(void)(co_await Each{({ const Value t16428 = a2_13255; ({ const Value t16429[] = {TX(682), Value(4.0)}; invoke(t16428, NM(922), SITE(10533), t16429, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16430 = a2_13255; ({ const Value t16431[] = {TX(791), Value(2.0)}; invoke(t16430, NM(922), SITE(10534), t16431, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16432 = a2_13255; ({ const Value t16433[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16432, NM(924), SITE(10535), t16433, uint32_t(2)); }); })});
co_return undefined;
}
Value w1091(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1091(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32666
Value w1106(const Call& c) { (void)c;     Value a2_13292 = c[0]; 
return ({ const Value t16693 = a2_13292; ({ const Value t16694[] = {TX(974), Value(3.0)}; invoke(t16693, NM(922), SITE(10681), t16694, uint32_t(2)); }); });
}
// function 32903
static Sleeper g1133(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13359 = c[0]; 
Value v_13360 = (co_await Each{({ const Value t17234 = S37_13359; ({ const Value t17235[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17234, NM(930), SITE(11037), t17235, uint32_t(1)); }); })});
if (!truthy(v_13360)) {
co_return undefined;
}
Value a2_13361 = ({ const Value t17236 = v_13360; ({ const Value t17237[] = {TX(684)}; invoke(t17236, NM(924), SITE(11038), t17237, uint32_t(1)); }); });
(void)({ const Value t17238 = S37_13359; ({ const Value t17239[] = {({ const Value t17240 = a2_13361; ({ const Value t17241[] = {Value(16.0)}; invoke(t17240, NM(360), SITE(11039), t17241, uint32_t(1)); }); })}; invoke(t17238, NM(317), SITE(11040), t17239, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17242 = S37_13359; ({ const Value t17243[] = {Value(9.0)}; invoke(t17242, NM(856), SITE(11041), t17243, uint32_t(1)); }); })});
Value off3_13362 = ({ const Value t17244 = S37_13359; ({ const Value t17245[] = {TX(1128), v_13360, Value((-12.0))}; invoke(t17244, NM(937), SITE(11042), t17245, uint32_t(3)); }); }); Value b_13363 = ({ const Value t17246 = S37_13359; ({ const Value t17247[] = {TX(1129), get(v_13360, NM(7), SITE(11043)), Value((num(get(v_13360, NM(108), SITE(11044))) - 0.1)), made(SHAPE(236), {Value(((num(get(v_13360, NM(58), SITE(11045))) / 2.0) - 0.3))})}; invoke(t17246, NM(927), SITE(11046), t17247, uint32_t(4)); }); }); Value n3_13364 = ({ const Value t17248 = S37_13359; ({ const Value t17249[] = {TX(684), ({ const Value t17250 = S37_13359; ({ const Value t17251[] = {TX(12), TX(9)}; invoke(t17250, NM(919), SITE(11047), t17251, uint32_t(2)); }); })}; invoke(t17248, NM(920), SITE(11048), t17249, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17252 = n3_13364; ({ const Value t17253[] = {Value((num(get(v_13360, NM(533), SITE(11049))) - 1.5)), get(v_13360, NM(84), SITE(11050))}; invoke(t17252, NM(918), SITE(11051), t17253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17254 = n3_13364; ({ const Value t17255[] = {TX(780), Value(4.0)}; invoke(t17254, NM(922), SITE(11052), t17255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17256 = n3_13364; ({ const Value t17257[] = {TX(792), Value(2.0)}; invoke(t17256, NM(922), SITE(11053), t17257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17258 = S37_13359; ({ const Value t17259[] = {Value(function(w1134, "", 0, {a2_13361}, 2)), Value(40.0)}; invoke(t17258, NM(935), SITE(11054), t17259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17260 = a2_13361; ({ const Value t17261[] = {add(get(v_13360, NM(7), SITE(11055)), Value(0.6)), get(v_13360, NM(84), SITE(11056)), made(SHAPE(191), {Value(true)})}; invoke(t17260, NM(918), SITE(11057), t17261, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17262 = a2_13361; ({ const Value t17263[] = {TX(470), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t17262, NM(922), SITE(11058), t17263, uint32_t(3)); }); })});
(void)call(off3_13362, undefined, nullptr, uint32_t(0));
(void)({ const bool t17264 = true; set(b_13363, NM(928), Value(t17264), SITE(11059)); t17264; });
(void)({ const Value t17265 = S37_13359; ({ const Value t17266[] = {TX(1130), Value((-14.0)), v_13360}; invoke(t17265, NM(902), SITE(11060), t17266, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17267 = S37_13359; ({ const Value t17268[] = {({ const Value t17269 = a2_13361; ({ const Value t17270[] = {TX(792), Value(2.0)}; invoke(t17269, NM(922), SITE(11061), t17270, uint32_t(2)); }); }), ({ const Value t17271 = n3_13364; ({ const Value t17272[] = {TX(941), Value(2.0)}; invoke(t17271, NM(922), SITE(11062), t17272, uint32_t(2)); }); })}; invoke(t17267, NM(270), SITE(11063), t17268, uint32_t(2)); }); })});
(void)({ const Value t17273 = S37_13359; ({ const Value t17274[] = {({ const Value t17275 = n3_13364; invoke(t17275, NM(924), SITE(11064), nullptr, uint32_t(0)); })}; invoke(t17273, NM(317), SITE(11065), t17274, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17276 = v_13360; ({ const Value t17277[] = {a2_13361}; invoke(t17276, NM(931), SITE(11066), t17277, uint32_t(1)); }); })});
(void)({ const Value t17278 = v_13360; invoke(t17278, NM(932), SITE(11067), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17279 = S37_13359; ({ const Value t17280[] = {Value(1.4)}; invoke(t17279, NM(856), SITE(11068), t17280, uint32_t(1)); }); })});
(void)({ const Value t17281 = v_13360; invoke(t17281, NM(933), SITE(11069), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33061
Value w1157(const Call& c) { (void)c;     Value a2_13418 = c[0]; Value i_13419 = c[1]; 
return ({ const Value t17710 = a2_13418; ({ const Value t17711[] = {(truthy(i_13419) ? TX(941) : TX(60)), Value(2.0), made(SHAPE(183), {Value((truthy(i_13419) ? (-1.0) : 1.0))})}; invoke(t17710, NM(922), SITE(11373), t17711, uint32_t(3)); }); });
}
// function 33309
static Sleeper g1180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13462 = c.fn->held_()[0]; const Value b_13465 = c.fn->held_()[1]; const Value x_13467 = c.fn->held_()[2]; Box* i_13466 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t18043 = S37_13462; ({ const Value t18044[] = {Value(0.3)}; invoke(t18043, NM(856), SITE(11621), t18044, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18045 = b_13465; ({ const Value t18046[] = {add(x_13467, Value((truthy(double(i32(num(i_13466->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_1125, NM(111), SITE(11622)), made(SHAPE(191), {Value(true)})}; invoke(t18045, NM(918), SITE(11623), t18046, uint32_t(3)); }); })});
co_return undefined;
}
Value w1180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34284
Value w1297(const Call& c) { (void)c;     Value a2_13741 = c[0]; 
return ({ const Value t20028 = a2_13741; ({ const Value t20029[] = {Value(1.0)}; invoke(t20028, NM(924), SITE(12937), t20029, uint32_t(1)); }); });
}
// function 34450
static Sleeper g1307(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13785 = c[0]; 
Value l_13786 = ({ const Value t20387 = global(NM(154), SITE(13189)); ({ const Value t20388[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w1308, "", 2, {S37_13785}, 2))}; invoke(t20387, NM(100), SITE(13190), t20388, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20389 = S37_13785; ({ Arr* t20390 = array(1); spread(t20390, ({ const Value t20391 = l_13786; ({ const Value t20392[] = {Value(function(w1309, "", 1, {S37_13785}, 2))}; invoke(t20391, NM(16), SITE(13191), t20392, uint32_t(1)); }); })); const Value t20390r = invoke(t20389, NM(270), SITE(13192), t20390->a, uint32_t(t20390->n)); keep(t20390); t20390r; }); })});
Value c2_13787 = ({ const Value t20393 = S37_13785; ({ const Value t20394[] = {TX(912), TX(9)}; invoke(t20393, NM(920), SITE(13193), t20394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20395 = c2_13787; ({ const Value t20396[] = {add(get(S37_13785, NM(7), SITE(13194)), Value(3.2)), get(S37_13785, NM(108), SITE(13195))}; invoke(t20395, NM(918), SITE(13196), t20396, uint32_t(2)); }); })});
(void)({ const double t20397 = (-1.0); set(c2_13787, NM(114), Value(t20397), SITE(13197)); t20397; });
(void)({ const Value t20398 = TX(743); set(element(l_13786, 2.0), NM(57), t20398, SITE(13198)); t20398; });
Value off3_13788 = ({ const Value t20399 = S37_13785; ({ const Value t20400[] = {TX(743), element(l_13786, 2.0), Value((-16.0))}; invoke(t20399, NM(937), SITE(13199), t20400, uint32_t(3)); }); });
(void)({ const Value t20401 = l_13786; ({ const Value t20402[] = {Value(function(w1310, "", 2, {}, 2))}; invoke(t20401, NM(21), SITE(13200), t20402, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20403 = c2_13787; ({ const Value t20404[] = {TX(58), ({ const Value t20405 = S37_13785; ({ const Value t20406[] = {Value(18.0), Value(30.0)}; invoke(t20405, NM(115), SITE(13201), t20406, uint32_t(2)); }); })}; invoke(t20403, NM(922), SITE(13202), t20404, uint32_t(2)); }); })});
(void)call(off3_13788, undefined, nullptr, uint32_t(0));
(void)({ const Value t20407 = l_13786; ({ const Value t20408[] = {Value(function(w1311, "", 1, {}, 2))}; invoke(t20407, NM(21), SITE(13203), t20408, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20409 = S37_13785; ({ Arr* t20410 = array(2); t20410->push(({ const Value t20411 = c2_13787; ({ const Value t20412[] = {TX(974), Value(3.0)}; invoke(t20411, NM(922), SITE(13204), t20412, uint32_t(2)); }); })); spread(t20410, ({ const Value t20413 = l_13786; ({ const Value t20414[] = {Value(function(w1312, "", 1, {}, 2))}; invoke(t20413, NM(16), SITE(13205), t20414, uint32_t(1)); }); })); const Value t20410r = invoke(t20409, NM(270), SITE(13206), t20410->a, uint32_t(t20410->n)); keep(t20410); t20410r; }); })});
(void)(co_await Each{({ const Value t20415 = S37_13785; ({ Arr* t20416 = array(2); t20416->push(({ const Value t20417 = c2_13787; ({ const Value t20418[] = {Value(1.0)}; invoke(t20417, NM(924), SITE(13207), t20418, uint32_t(1)); }); })); spread(t20416, ({ const Value t20419 = l_13786; ({ const Value t20420[] = {Value(function(w1313, "", 1, {}, 2))}; invoke(t20419, NM(16), SITE(13208), t20420, uint32_t(1)); }); })); const Value t20416r = invoke(t20415, NM(270), SITE(13209), t20416->a, uint32_t(t20416->n)); keep(t20416); t20416r; }); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34758
static Sleeper g1338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13900 = c[0]; 
Value l_13901 = ({ const Value t21021[] = {S37_13900, listed({TX(886), TX(672), TX(721), TX(39)}), ({ const Value t21022 = S37_13900; ({ const Value t21023[] = {Value(2.0), Value(3.0)}; invoke(t21022, NM(919), SITE(13593), t21023, uint32_t(2)); }); })}; call(G.group3_1121, undefined, t21021, uint32_t(3)); });
(void)(co_await Each{({ const Value t21024 = S37_13900; ({ Arr* t21025 = array(1); spread(t21025, ({ const Value t21026 = l_13901; ({ const Value t21027[] = {Value(function(w1339, "", 2, {l_13901, S37_13900}, 2))}; invoke(t21026, NM(16), SITE(13594), t21027, uint32_t(1)); }); })); const Value t21025r = invoke(t21024, NM(270), SITE(13595), t21025->a, uint32_t(t21025->n)); keep(t21025); t21025r; }); })});
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36680
Value w1447(const Call& c) { (void)c;   const Value S37_14224 = c.fn->held_()[0];  Value a2_14228 = c[0]; Value i_14229 = c[1]; 
return ({ const Value t23060 = a2_14228; ({ const Value t23061[] = {Value(({ double t23062 = (num(get(S37_14224, NM(7), SITE(14910))) - 2.0); (t23062 + (num(i_14229) * 1.1)); })), get(S37_14224, NM(108), SITE(14911))}; invoke(t23060, NM(918), SITE(14912), t23061, uint32_t(2)); }); });
}
// function 40783
Value w1529(const Call& c) { (void)c;   const double x02_14700 = num(c.fn->held_()[0]); const double s2_14699 = num(c.fn->held_()[1]); const Value high4_14701 = c.fn->held_()[2];  const Value t24356 = listOf(c[0]); Value x_14716 = element(t24356, 0.0); Value y_14717 = element(t24356, 1.0); 
return listed({Value(((num(x_14716) - x02_14700) * s2_14699)), Value(((num(high4_14701) - num(y_14717)) * s2_14699))});
}
// surface 52943
Value f1837(Value K_17514, Value R3_17515) { Globals& G = *now_; 
const Value t30269 = K_17514; needObject(t30269); Value c2_17516 = get(t30269, NM(128), SITE(19639)); Value PX_17517 = get(t30269, NM(296), SITE(19640)); Value PY_17518 = get(t30269, NM(297), SITE(19641)); Value world_17519 = get(t30269, NM(119), SITE(19642)); Value css12_17520 = get(t30269, NM(233), SITE(19643)); Value mixc16_17521 = get(t30269, NM(234), SITE(19644)); Value L3_17522 = get(t30269, NM(171), SITE(19645)); Value smear_17523 = get(t30269, NM(370), SITE(19646)); Value WHITE32_17524 = get(t30269, NM(1023), SITE(19647)); Value BLACK22_17525 = get(t30269, NM(1024), SITE(19648)); Value H6_17526 = get(world_17519, NM(40), SITE(19649)); Value X02_17527 = get(R3_17515, NM(117), SITE(19650)); Value X12_17528 = get(R3_17515, NM(118), SITE(19651)); Value calm2_17529 = ({ const Value t30270[] = {Value((1.0 - (num(smear_17523) / 2.4)))}; call(G.clamp11_1606, undefined, t30270, uint32_t(1)); }); double shown3_17530 = (1.0 - (0.75 * num(({ const Value t30271[] = {Value(((num(({ const Value t30272 = get(K_17514, NM(332), SITE(19652)); truthy(t30272) ? t30272 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_1606, undefined, t30271, uint32_t(1)); })))); Value wet7_17531 = ({ const Value t30273[] = {({ const Value t30274 = get(get(K_17514, NM(120), SITE(19653)), NM(488), SITE(19654)); truthy(t30274) ? t30274 : Value(0.0); })}; call(G.clamp11_1606, undefined, t30273, uint32_t(1)); }); Value A3_17532 = ({ const Value t30275[] = {world_17519}; call(G.ageOf_1363, undefined, t30275, uint32_t(1)); }); Value near13_17533 = Value(function(w1838, "near13", 1, {world_17519}, 2)); Value far7_17534 = Value(function(w1839, "far7", 1, {world_17519}, 2)); Value all6_17536 = made(SHAPE(336), {Value(array()), Value(array())});
Value parts4_17537 = ({ const Value t30276 = A3_17532; ({ const Value t30277[] = {X02_17527, X12_17528}; invoke(t30276, NM(353), SITE(19655), t30277, uint32_t(2)); }); }); Value solid__17538 = ({ const Value t30278 = parts4_17537; ({ const Value t30279[] = {Value(function(w1841, "", 1, {}, 2))}; invoke(t30278, NM(52), SITE(19656), t30279, uint32_t(1)); }); });
for (Walk t30280(solid__17538); t30280.next();) { const Value t30281 = t30280.now(); needObject(t30281); Value a2_17546 = get(t30281, NM(95), SITE(19657)); Value b_17547 = get(t30281, NM(96), SITE(19658)); Value k_17548 = get(t30281, NM(135), SITE(19659));
if (({ Value t30285 = get(k_17548, NM(193), SITE(19660)); !equal(t30285, ({ Value t30283; t30283 = ({ const Value t30284 = get(G.R0_1613, NM(135), SITE(19661)); if (t30284.none()) goto L30282; get(t30284, NM(193), SITE(19662)); }); L30282: t30283; })); })) {
{
(void)({ const Value t30286 = c2_17516; invoke(t30286, NM(159), SITE(19663), nullptr, uint32_t(0)); });
(void)({ const Value t30287[] = {K_17514, R3_17515, a2_17546, b_17547, Value(function(w1843, "", 1, {near13_17533, world_17519}, 2)), Value(function(w1844, "", 1, {far7_17534, world_17519}, 2))}; call(G.piece_1611, undefined, t30287, uint32_t(6)); });
(void)({ const Value t30289 = ({ const Value t30288[] = {f1840(get(k_17548, NM(291), SITE(19664)), K_17514)}; call(css12_17520, undefined, t30288, uint32_t(1)); }); set(c2_17516, NM(25), t30289, SITE(19665)); t30289; });
(void)({ const Value t30290 = c2_17516; invoke(t30290, NM(161), SITE(19666), nullptr, uint32_t(0)); });
}
}
}
for (Walk t30291(({ const Value t30292 = world_17519; ({ const Value t30293[] = {X02_17527, X12_17528}; invoke(t30292, NM(404), SITE(19667), t30293, uint32_t(2)); }); })); t30291.next();) { Value t_17551 = t30291.now();
if (equal(get(t_17551, NM(66), SITE(19668)), TX(28))) {
(void)({ double t30294 = Jmax(num(X02_17527), num(get(t_17551, NM(95), SITE(19669)))); f1860(K_17514, R3_17515, t_17551, t30294, Jmin(num(X12_17528), num(get(t_17551, NM(96), SITE(19670))))); });
}
}
if ((shown3_17530 > 0.05)) {
{

Value fade_17553 = construct(global(NM(396), SITE(19671)), nullptr, uint32_t(0));
for (Walk t30295(({ const Value t30296 = A3_17532; ({ const Value t30297[] = {X02_17527, X12_17528}; invoke(t30296, NM(1293), SITE(19672), t30297, uint32_t(2)); }); })); t30295.next();) { Value q2_17572 = t30295.now();
if (({ Value t30298 = get(q2_17572, NM(1294), SITE(19673)); equal(t30298, ({ 0.0; undefined; })); })) {
{
(void)f1847(listed({q2_17572}), q2_17572, c2_17516, K_17514, R3_17515, PX_17517, css12_17520, shown3_17530, parts4_17537);
if (truthy(get(q2_17572, NM(484), SITE(19674)))) {
(void)({ const Value t30299 = get(all6_17536, NM(221), SITE(19675)); ({ const Value t30300[] = {listed({listed({get(q2_17572, NM(95), SITE(19676)), ({ const Value t30301 = q2_17572; ({ const Value t30302[] = {get(q2_17572, NM(95), SITE(19677))}; invoke(t30301, NM(1295), SITE(19678), t30302, uint32_t(1)); }); })}), listed({get(q2_17572, NM(96), SITE(19679)), ({ const Value t30303 = q2_17572; ({ const Value t30304[] = {get(q2_17572, NM(96), SITE(19680))}; invoke(t30303, NM(1295), SITE(19681), t30304, uint32_t(1)); }); })})})}; invoke(t30299, NM(2), SITE(19682), t30300, uint32_t(1)); }); });
}
}
} else {
{
Value k_17573 = get(q2_17572, NM(53), SITE(19683));
if (!truthy(({ const Value t30305 = fade_17553; ({ const Value t30306[] = {k_17573}; invoke(t30305, NM(57), SITE(19684), t30306, uint32_t(1)); }); }))) {
(void)({ const Value t30307 = fade_17553; ({ const Value t30308[] = {k_17573, Value(array())}; invoke(t30307, NM(179), SITE(19685), t30308, uint32_t(2)); }); });
}
(void)({ const Value t30311 = ({ const Value t30309 = fade_17553; ({ const Value t30310[] = {k_17573}; invoke(t30309, NM(176), SITE(19686), t30310, uint32_t(1)); }); }); ({ const Value t30312[] = {q2_17572}; invoke(t30311, NM(2), SITE(19687), t30312, uint32_t(1)); }); });
}
}
}
for (Walk t30313(({ const Value t30314 = fade_17553; invoke(t30314, NM(1296), SITE(19688), nullptr, uint32_t(0)); })); t30313.next();) { Value l_17574 = t30313.now();
(void)f1847(l_17574, element(l_17574, 0.0), c2_17516, K_17514, R3_17515, PX_17517, css12_17520, shown3_17530, parts4_17537);
}
for (Walk t30315(solid__17538); t30315.next();) { const Value t30316 = t30315.now(); needObject(t30316); Value a2_17575 = get(t30316, NM(95), SITE(19689)); Value b_17576 = get(t30316, NM(96), SITE(19690)); Value k_17577 = get(t30316, NM(135), SITE(19691));
if ((equal(get(k_17577, NM(66), SITE(19692)), TX(32)) && less(b_17576, a2_17575, 1))) {
(void)f1858(K_17514, R3_17515, a2_17575, b_17576, calm2_17529, near13_17533, far7_17534);
}
}
Value by3_17555 = construct(global(NM(396), SITE(19693)), nullptr, uint32_t(0)); Value lines4_17556 = construct(global(NM(396), SITE(19694)), nullptr, uint32_t(0)); double sm_17557 = (num(smear_17523) * 0.35); Value thin2_17558 = ({ const Value t30317[] = {Value((1.0 - (num(smear_17523) / 7.0))), Value(0.25)}; call(G.clamp11_1606, undefined, t30317, uint32_t(2)); });
{ double j_17578 = std::floor(({ double t30319 = (num(X02_17527) - 80.0); (t30319 / G.CELL7_1338); }));
for (; less(Value(({ double t30320 = j_17578; (t30320 * G.CELL7_1338); })), X12_17528, 0); (j_17578 = (j_17578 + 1.0))) {
for (Walk t30321(({ const Value t30322 = A3_17532; ({ const Value t30323[] = {Value(j_17578)}; invoke(t30322, NM(1012), SITE(19695), t30323, uint32_t(1)); }); })); t30321.next();) { Value m3_17579 = t30321.now();
{
if (truthy(({ const Value t30327 = ({ const Value t30325 = get(m3_17579, NM(94), SITE(19696)); truthy(t30325) ? t30325 : Value(({ Value t30324 = get(m3_17579, NM(96), SITE(19697)); less(t30324, Value((num(X02_17527) - 1.0)), 0); })); }); truthy(t30327) ? t30327 : Value(({ Value t30326 = get(m3_17579, NM(95), SITE(19698)); less(t30326, add(X12_17528, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_17579, NM(122), SITE(19699)), TX(1750))) {
{
Value a2_17580 = (truthy(get(m3_17579, NM(467), SITE(19702))) ? calm2_17529 : (truthy(get(m3_17579, NM(177), SITE(19701))) ? ({ const Value t30328[] = {Value((1.15 - (num(smear_17523) / ((2.2 * num(get(m3_17579, NM(177), SITE(19700)))) + 0.8))))}; call(G.clamp11_1606, undefined, t30328, uint32_t(1)); }) : thin2_17558));
if (less(a2_17580, Value(0.06), 0)) {
continue;
}
Value k_17581 = f1845(get(m3_17579, NM(95), SITE(19703)), parts4_17537); Value key7_17582 = ({ Value t30332 = add(({ Value t30331 = add(get(k_17581, NM(193), SITE(19704)), TX(488)); add(t30331, ({ const Value t30329 = get(m3_17579, NM(181), SITE(19705)); ({ const Value t30330[] = {Value(function(w1849, "", 1, {}, 2))}; invoke(t30329, NM(16), SITE(19706), t30330, uint32_t(1)); }); })); }), TX(488)); add(t30332, Value(Jround((num(a2_17580) * 6.0)))); });
Value g_17583 = ({ const Value t30333 = by3_17555; ({ const Value t30334[] = {key7_17582}; invoke(t30333, NM(176), SITE(19707), t30334, uint32_t(1)); }); });
if (!truthy(g_17583)) {
(void)({ const Value t30335 = by3_17555; ({ const Value t30336[] = {key7_17582, (g_17583 = (equal(get(k_17581, NM(56), SITE(19713)), TX(28)) ? made(SHAPE(337), {(less(element(get(m3_17579, NM(181), SITE(19708)), 0.0), Value(1.0), 0) ? BLACK22_17525 : WHITE32_17524), Value(({ double t30337 = (num(a2_17580) * std::fabs((1.0 - num(element(get(m3_17579, NM(181), SITE(19709)), 0.0))))); (t30337 * (less(element(get(m3_17579, NM(181), SITE(19710)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(337), {f1840(({ const Value t30338 = get(k_17581, NM(291), SITE(19711)); ({ const Value t30339[] = {Value(function(w1850, "", 2, {m3_17579}, 2))}; invoke(t30338, NM(16), SITE(19712), t30339, uint32_t(1)); }); }), K_17514), a2_17580, Value(array())})))}; invoke(t30335, NM(179), SITE(19714), t30336, uint32_t(2)); }); });
}
(void)({ const Value t30340 = get(g_17583, NM(183), SITE(19715)); ({ const Value t30341[] = {m3_17579}; invoke(t30340, NM(2), SITE(19716), t30341, uint32_t(1)); }); });
if (truthy(({ const bool t30342 = (less(get(m3_17579, NM(206), SITE(19717)), Value(0.5), 1) && !truthy(get(m3_17579, NM(151), SITE(19718)))); t30342 ? Value(t30342) : get(m3_17579, NM(151), SITE(19719)); }))) {
(void)({ const Value t30343 = get(all6_17536, NM(554), SITE(19720)); ({ const Value t30344[] = {m3_17579}; invoke(t30343, NM(2), SITE(19721), t30344, uint32_t(1)); }); });
}
}
} else {
{
Value a2_17587 = (truthy(get(m3_17579, NM(467), SITE(19722))) ? calm2_17529 : ({ const Value t30345[] = {Value((1.1 - (num(smear_17523) / 9.0)))}; call(G.clamp11_1606, undefined, t30345, uint32_t(1)); }));
if (less(a2_17587, Value(0.06), 0)) {
continue;
}
double px3_17588 = (({ Value t30346 = get(m3_17579, NM(4), SITE(19723)); (num(t30346) * num(get(K_17514, NM(181), SITE(19724)))); }) / 32.0); double wide4_17589 = ({ double t30347 = (truthy(get(m3_17579, NM(467), SITE(19725))) ? 0.95 : 0.7); Jmax(t30347, (truthy(get(m3_17579, NM(467), SITE(19726))) ? px3_17588 : (px3_17588 * 0.32))); }); Value key7_17590 = ({ Value t30348 = add(add(add(Value(Jround((num(element(get(m3_17579, NM(181), SITE(19727)), 0.0)) * 12.0))), TX(488)), Value(Jround((wide4_17589 * 4.0)))), TX(488)); add(t30348, Value(Jround((num(a2_17587) * 8.0)))); });
Value g_17591 = ({ const Value t30349 = lines4_17556; ({ const Value t30350[] = {key7_17590}; invoke(t30349, NM(176), SITE(19728), t30350, uint32_t(1)); }); });
if (!truthy(g_17591)) {
(void)({ const Value t30351 = lines4_17556; ({ const Value t30352[] = {key7_17590, (g_17591 = made(SHAPE(338), {element(get(m3_17579, NM(181), SITE(19729)), 0.0), Value(wide4_17589), Value((num(a2_17587) * Jmin(1.0, (truthy(get(m3_17579, NM(467), SITE(19730))) ? 1.0 : (0.45 + (px3_17588 * 0.32)))))), Value(array())}))}; invoke(t30351, NM(179), SITE(19731), t30352, uint32_t(2)); }); });
}
(void)({ const Value t30353 = get(g_17591, NM(183), SITE(19732)); ({ const Value t30354[] = {m3_17579}; invoke(t30353, NM(2), SITE(19733), t30354, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t30355(({ const Value t30356 = by3_17555; invoke(t30356, NM(1296), SITE(19734), nullptr, uint32_t(0)); })); t30355.next();) { Value g_17599 = t30355.now();
{
(void)({ const Value t30357 = c2_17516; invoke(t30357, NM(159), SITE(19735), nullptr, uint32_t(0)); });
for (Walk t30358(get(g_17599, NM(183), SITE(19736))); t30358.next();) { Value m3_17600 = t30358.now();
{
(void)f1851(m3_17600, sm_17557, c2_17516, PX_17517, PY_17518, H6_17526);
(void)({ const Value t30359 = c2_17516; invoke(t30359, NM(164), SITE(19737), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30361 = ({ const Value t30360[] = {get(g_17599, NM(128), SITE(19738)), Value((num(get(g_17599, NM(95), SITE(19739))) * shown3_17530))}; call(css12_17520, undefined, t30360, uint32_t(2)); }); set(c2_17516, NM(25), t30361, SITE(19740)); t30361; });
(void)({ const Value t30362 = c2_17516; invoke(t30362, NM(161), SITE(19741), nullptr, uint32_t(0)); });
if (less(wet7_17531, Value(0.2), 1)) {
{
(void)({ const Value t30363 = c2_17516; invoke(t30363, NM(159), SITE(19742), nullptr, uint32_t(0)); });
bool any2_17601 = false;
for (Walk t30364(get(g_17599, NM(183), SITE(19743))); t30364.next();) { Value m3_17602 = t30364.now();
if (truthy(get(m3_17602, NM(450), SITE(19744)))) {
{
(void)f1851(m3_17602, sm_17557, c2_17516, PX_17517, PY_17518, H6_17526);
(void)({ const Value t30365 = c2_17516; invoke(t30365, NM(164), SITE(19745), nullptr, uint32_t(0)); });
(void)(any2_17601 = true);
}
}
}
if (any2_17601) {
{
(void)({ const Value t30369 = ({ const Value t30366[] = {({ const Value t30367[] = {get(L3_17522, NM(274), SITE(19746)), WHITE32_17524, Value(0.1)}; call(mixc16_17521, undefined, t30367, uint32_t(3)); }), Value((({ double t30368 = (0.2 * num(wet7_17531)); (t30368 * num(get(g_17599, NM(95), SITE(19747)))); }) * shown3_17530))}; call(css12_17520, undefined, t30366, uint32_t(2)); }); set(c2_17516, NM(25), t30369, SITE(19748)); t30369; });
(void)({ const Value t30370 = c2_17516; invoke(t30370, NM(161), SITE(19749), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t30372 = less(calm2_17529, Value(0.12), 1); !t30372 ? Value(t30372) : ({ const Value t30371 = lengthOf(get(all6_17536, NM(221), SITE(19750)), SITE(19751)); truthy(t30371) ? t30371 : lengthOf(get(all6_17536, NM(554), SITE(19752)), SITE(19753)); }); }))) {
{
(void)({ const Value t30373 = c2_17516; invoke(t30373, NM(159), SITE(19754), nullptr, uint32_t(0)); });
for (Walk t30374(get(all6_17536, NM(221), SITE(19755))); t30374.next();) { Value p_17603 = t30374.now();
for (Walk t30375(({ const Value t30378 = p_17603; invoke(t30378, NM(51), SITE(19756), nullptr, uint32_t(0)); })); t30375.next();) { const Value t30376 = listOf(t30375.now()); Value i_17604 = element(t30376, 0.0); const Value t30377 = listOf(element(t30376, 1.0)); Value X_17605 = element(t30377, 0.0); Value o_17606 = element(t30377, 1.0);
(void)({ const Value t30379 = c2_17516; const Value t30380 = element(t30379, (truthy(i_17604) ? TX(102) : TX(103))); ({ const Value t30381[] = {({ const Value t30382[] = {X_17605, add(Value(G.OURS_228), o_17606)}; call(PX_17517, undefined, t30382, uint32_t(2)); }), f1842(X_17605, o_17606, PY_17518, H6_17526)}; call(t30380, t30379, t30381, uint32_t(2)); }); });
}
}
for (Walk t30383(get(all6_17536, NM(554), SITE(19757))); t30383.next();) { Value m3_17607 = t30383.now();
{
(void)f1851(m3_17607, sm_17557, c2_17516, PX_17517, PY_17518, H6_17526);
(void)({ const Value t30384 = c2_17516; invoke(t30384, NM(164), SITE(19758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30386 = ({ const Value t30385[] = {BLACK22_17525, Value(((0.3 * num(calm2_17529)) * shown3_17530))}; call(css12_17520, undefined, t30385, uint32_t(2)); }); set(c2_17516, NM(158), t30386, SITE(19759)); t30386; });
(void)({ const double t30387 = 0.8; set(c2_17516, NM(162), Value(t30387), SITE(19760)); t30387; });
(void)({ const Value t30388 = c2_17516; invoke(t30388, NM(163), SITE(19761), nullptr, uint32_t(0)); });
}
}
for (Walk t30389(({ const Value t30390 = lines4_17556; invoke(t30390, NM(1296), SITE(19762), nullptr, uint32_t(0)); })); t30389.next();) { Value g_17608 = t30389.now();
{
(void)({ const Value t30391 = c2_17516; invoke(t30391, NM(159), SITE(19763), nullptr, uint32_t(0)); });
for (Walk t30392(get(g_17608, NM(183), SITE(19764))); t30392.next();) { Value m3_17609 = t30392.now();
(void)f1851(m3_17609, MISSING, c2_17516, PX_17517, PY_17518, H6_17526);
}
(void)({ const Value t30396 = ({ const Value t30393[] = {(less(get(g_17608, NM(181), SITE(19767)), Value(1.0), 1) ? ({ const Value t30394[] = {get(L3_17522, NM(48), SITE(19765)), WHITE32_17524, Value((0.4 * num(get(L3_17522, NM(263), SITE(19766)))))}; call(mixc16_17521, undefined, t30394, uint32_t(3)); }) : BLACK22_17525), Value((({ double t30395 = (std::fabs((1.0 - num(get(g_17608, NM(181), SITE(19768))))) * 0.85); (t30395 * num(get(g_17608, NM(95), SITE(19769)))); }) * shown3_17530))}; call(css12_17520, undefined, t30393, uint32_t(2)); }); set(c2_17516, NM(158), t30396, SITE(19770)); t30396; });
(void)({ const Value t30397 = get(g_17608, NM(4), SITE(19771)); set(c2_17516, NM(162), t30397, SITE(19772)); t30397; });
(void)({ const Value t30398 = c2_17516; invoke(t30398, NM(163), SITE(19773), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_17515, NM(124), SITE(19774))) || less(calm2_17529, Value(2.0), 0))) {
for (Walk t30399(solid__17538); t30399.next();) { const Value t30400 = t30399.now(); needObject(t30400); Value a2_17610 = get(t30400, NM(95), SITE(19775)); Value b_17611 = get(t30400, NM(96), SITE(19776)); Value k_17612 = get(t30400, NM(135), SITE(19777));
{
Value Q2_17613 = ({ const Value t30401 = world_17519; ({ const Value t30402[] = {Value((num(add(a2_17610, b_17611)) / 2.0))}; invoke(t30401, NM(116), SITE(19778), t30402, uint32_t(1)); }); }); double n3_17614 = std::floor(num(add(get(Q2_17613, NM(115), SITE(19779)), Value(0.02)))); double m3_17615 = std::floor(num(add(get(Q2_17613, NM(235), SITE(19780)), Value(0.02)))); bool pale2_17616 = (equal(get(k_17612, NM(56), SITE(19781)), TX(32)) || equal(get(k_17612, NM(56), SITE(19782)), TX(1751)));
if (less(get(k_17612, NM(539), SITE(19783)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t30403 = c2_17516; invoke(t30403, NM(159), SITE(19784), nullptr, uint32_t(0)); });
{ double l_17620 = 0.0;
for (; (l_17620 < (n3_17614 + m3_17615)); (l_17620 = (l_17620 + 1.0))) {
for (Walk t30405(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t30405.next();) { Value e_17621 = t30405.now();
{
Value z_17622 = f1853(l_17620, n3_17614, world_17519);
(void)({ const Value t30406[] = {K_17514, R3_17515, a2_17610, b_17611, Value(function(w1856, "", 1, {z_17622, e_17621}, 2)), Value(function(w1857, "", 1, {z_17622, e_17621}, 2))}; call(G.piece_1611, undefined, t30406, uint32_t(6)); });
}
}
} }
(void)({ const Value t30408 = ({ const Value t30407[] = {(pale2_17616 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_17525), Value((((pale2_17616 ? 0.11 : 0.085) * num(get(k_17612, NM(539), SITE(19785)))) * shown3_17530))}; call(css12_17520, undefined, t30407, uint32_t(2)); }); set(c2_17516, NM(25), t30408, SITE(19786)); t30408; });
(void)({ const Value t30409 = c2_17516; invoke(t30409, NM(161), SITE(19787), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// solid3 53147
Value f1876(Value z_17766, Value k_17767, double a2_17768, double W8_17769, Value on13_17770, double w_17771, Value parts4_17743, Value c2_17715, Value M7_17728, Value bare6_17741, Value Q2_17727, Value PX_17716, Value PY_17717, Value H6_17733, Value X02_17729, Value dX_17731, Value css12_17719, Value smear_17724, Value A_2_17742, Value mixc16_17720, Value WHITE32_17722, Value L3_17721, Value white2_17738) { Globals& G = *now_; if (missing(w_17771)) w_17771 = 1.0; 
for (Walk t30728(parts4_17743); t30728.next();) { Value q2_17772 = t30728.now();
{
if (equal(get(get(q2_17772, NM(135), SITE(19986)), NM(56), SITE(19987)), TX(28))) {
continue;
}
Value l_17773 = ({ Value t30729 = get(q2_17772, NM(95), SITE(19988)); f1875(w_17771, t30729, get(q2_17772, NM(96), SITE(19989)), smear_17724, A_2_17742); });
Value from3_17774 = get(q2_17772, NM(95), SITE(19990)); Box* any2_17775 = box(Value(false));
(void)({ const Value t30730 = c2_17715; invoke(t30730, NM(159), SITE(19991), nullptr, uint32_t(0)); });
for (Walk t30731(({ Arr* t30733 = array(2); spread(t30733, l_17773); t30733->push(listed({get(q2_17772, NM(96), SITE(19992)), get(q2_17772, NM(96), SITE(19993))})); Value{t30733}; })); t30731.next();) { const Value t30732 = listOf(t30731.now()); Value g0_17776 = element(t30732, 0.0); Value g1_17777 = element(t30732, 1.0);
{
if (less(g0_17776, add(from3_17774, Value(0.05)), 1)) {
{
Box* pen7_17778 = box(Value(false));
double i0_17780 = (std::floor(((num(from3_17774) - num(X02_17729)) / num(dX_17731))) + 1.0); double i1_17781 = (std::ceil(((num(g0_17776) - num(X02_17729)) / num(dX_17731))) - 1.0);
(void)({ Value t30735 = from3_17774; f1877(t30735, ({ const Value t30734[] = {Value((i0_17780 - 1.0)), Value(0.0), M7_17728}; call(G.clamp11_1606, undefined, t30734, uint32_t(3)); }), M7_17728, bare6_17741, on13_17770, Q2_17727, pen7_17778, z_17766, PX_17716, PY_17717, H6_17733, c2_17715, any2_17775); });
{ double i_17787 = i0_17780;
for (; (i_17787 <= i1_17781); (i_17787 = (i_17787 + 1.0))) {
(void)({ Value t30737 = add(X02_17729, Value((i_17787 * num(dX_17731)))); f1877(t30737, Value(i_17787), M7_17728, bare6_17741, on13_17770, Q2_17727, pen7_17778, z_17766, PX_17716, PY_17717, H6_17733, c2_17715, any2_17775); });
} }
(void)f1877(g0_17776, ({ const Value t30738[] = {Value((i1_17781 + 1.0)), Value(0.0), M7_17728}; call(G.clamp11_1606, undefined, t30738, uint32_t(3)); }), M7_17728, bare6_17741, on13_17770, Q2_17727, pen7_17778, z_17766, PX_17716, PY_17717, H6_17733, c2_17715, any2_17775);
}
}
(void)(from3_17774 = Value(Jmax(num(from3_17774), num(g1_17777))));
}
}
if (!truthy(any2_17775->v)) {
continue;
}
(void)({ const Value t30740 = ({ const Value t30739[] = {f1872(k_17767, mixc16_17720, WHITE32_17722, L3_17721, white2_17738), Value((a2_17768 * f1874(get(get(q2_17772, NM(135), SITE(19994)), NM(267), SITE(19995)))))}; call(css12_17719, undefined, t30739, uint32_t(2)); }); set(c2_17715, NM(158), t30740, SITE(19996)); t30740; });
(void)({ const double t30741 = W8_17769; set(c2_17715, NM(162), Value(t30741), SITE(19997)); t30741; });
(void)({ const Value t30742 = c2_17715; invoke(t30742, NM(163), SITE(19998), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 53315
Value w1922(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17895 = c.fn->held_()[0];  Value i_17904 = c[0]; 
return ({ const Value t30857[] = {element(get(R3_17895, NM(1154), SITE(20075)), i_17904)}; call(G.nearOf_237, undefined, t30857, uint32_t(1)); });
}
// flush2 57776
Value f2122(Box* l_20007, Box* c2_18567, Box* PX_18603, Box* PY_18604, Value world_18569, Value low9_20006, Value up6_20005, double m3_20001, Value z_19999, Box* L3_18624, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
if (less(lengthOf(l_20007->v, SITE(23508)), Value(2.0), 1)) {
{
(void)({ const Value t36674 = c2_18567->v; invoke(t36674, NM(159), SITE(23509), nullptr, uint32_t(0)); });
for (Walk t36675(l_20007->v); t36675.next();) { const Value t36676 = listOf(t36675.now()); Value X_20017 = element(t36676, 0.0); Value h5_20018 = element(t36676, 1.0);
(void)({ const Value t36677 = c2_18567->v; ({ const Value t36678[] = {f2216(X_20017, f2116(X_20017, world_18569), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ Value t36681 = add(({ const Value t36679 = world_18569; ({ const Value t36680[] = {X_20017}; invoke(t36679, NM(40), SITE(23510), t36680, uint32_t(1)); }); }), h5_20018); f2217(t36681, f2116(X_20017, world_18569), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t36677, NM(165), SITE(23511), t36678, uint32_t(2)); }); });
}
{ double i_20019 = (num(lengthOf(l_20007->v, SITE(23512))) - 1.0);
for (; (i_20019 >= 0.0); (i_20019 = (i_20019 - 1.0))) {
(void)({ const Value t36683 = c2_18567->v; ({ const Value t36684[] = {({ Value t36687 = element(({ Value t36685 = l_20007->v; element(t36685, i_20019); }), 0.0); f2216(t36687, f2116(element(({ Value t36686 = l_20007->v; element(t36686, i_20019); }), 0.0), world_18569), carX_18598, s2_18590, f3_18588, dz_18580); }), Value(({ Value t36692 = ({ const Value t36688 = world_18569; ({ const Value t36689[] = {element(({ Value t36690 = l_20007->v; element(t36690, i_20019); }), 0.0)}; invoke(t36688, NM(40), SITE(23513), t36689, uint32_t(1)); }); }); f2217(t36692, f2116(element(({ Value t36691 = l_20007->v; element(t36691, i_20019); }), 0.0), world_18569), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t36683, NM(165), SITE(23514), t36684, uint32_t(2)); }); });
} }
(void)({ const Value t36693 = c2_18567->v; invoke(t36693, NM(164), SITE(23515), nullptr, uint32_t(0)); });
(void)({ Value t36696 = c2_18567->v; ({ const Value t36695 = ({ const Value t36694[] = {low9_20006}; call(G.css2_1625, undefined, t36694, uint32_t(1)); }); set(t36696, NM(25), t36695, SITE(23516)); t36695; }); });
(void)({ const Value t36697 = c2_18567->v; invoke(t36697, NM(161), SITE(23517), nullptr, uint32_t(0)); });
(void)({ const Value t36698 = c2_18567->v; invoke(t36698, NM(159), SITE(23518), nullptr, uint32_t(0)); });
for (Walk t36699(l_20007->v); t36699.next();) { const Value t36700 = listOf(t36699.now()); Value X_20020 = element(t36700, 0.0); Value h5_20021 = element(t36700, 1.0);
(void)({ const Value t36701 = c2_18567->v; ({ const Value t36702[] = {f2216(X_20020, f2116(X_20020, world_18569), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ Value t36705 = add(({ const Value t36703 = world_18569; ({ const Value t36704[] = {X_20020}; invoke(t36703, NM(40), SITE(23519), t36704, uint32_t(1)); }); }), h5_20021); f2217(t36705, f2116(X_20020, world_18569), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t36701, NM(165), SITE(23520), t36702, uint32_t(2)); }); });
}
(void)({ Value t36708 = c2_18567->v; ({ const Value t36707 = ({ const Value t36706[] = {up6_20005}; call(G.css2_1625, undefined, t36706, uint32_t(1)); }); set(t36708, NM(158), t36707, SITE(23521)); t36707; }); });
(void)({ const double t36709 = Jmax(1.6, (0.16 * m3_20001)); set(c2_18567->v, NM(162), Value(t36709), SITE(23522)); t36709; });
(void)({ const Value t36710 = c2_18567->v; invoke(t36710, NM(163), SITE(23523), nullptr, uint32_t(0)); });
if (truthy(({ const Value t36711 = l_20007->v; ({ const Value t36712[] = {Value(function(w2123, "", 1, {}, 2))}; invoke(t36711, NM(55), SITE(23524), t36712, uint32_t(1)); }); }))) {
{
(void)({ const Value t36713 = c2_18567->v; invoke(t36713, NM(159), SITE(23525), nullptr, uint32_t(0)); });
for (Walk t36714(listed({Value(0.3), Value(0.55), Value(0.8)})); t36714.next();) { Value e_20023 = t36714.now();
{
bool pen7_20024 = false;
for (Walk t36715(l_20007->v); t36715.next();) { const Value t36716 = listOf(t36715.now()); Value X_20025 = element(t36716, 0.0); Value h5_20026 = element(t36716, 1.0);
{
if (less(h5_20026, Value(0.9), 0)) {
{
(void)(pen7_20024 = false);
continue;
}
}
Value x_20027 = f2216(X_20025, z_19999, carX_18598, s2_18590, f3_18588, dz_18580); double y_20028 = f2217(({ Value t36722 = ({ Value t36719 = ({ const Value t36717 = world_18569; ({ const Value t36718[] = {X_20025}; invoke(t36717, NM(40), SITE(23526), t36718, uint32_t(1)); }); }); add(t36719, Value((num(h5_20026) * num(e_20023)))); }); add(t36722, Value((0.05 * num(({ const Value t36720[] = {get(world_18569, NM(106), SITE(23527)), Value(834.0), Value(({ double t36721 = (num(X_20025) / 9.0); (t36721 + (num(e_20023) * 9.0)); }))}; call(G.noise_225, undefined, t36720, uint32_t(3)); }))))); }), z_19999, yh_18600, H0_18597, f3_18588, dz_18580);
if (pen7_20024) { (void)({ const Value t36723 = c2_18567->v; ({ const Value t36724[] = {x_20027, Value(y_20028)}; invoke(t36723, NM(165), SITE(23528), t36724, uint32_t(2)); }); });
 } else { (void)({ const Value t36725 = c2_18567->v; ({ const Value t36726[] = {x_20027, Value(y_20028)}; invoke(t36725, NM(166), SITE(23529), t36726, uint32_t(2)); }); });
 }
(void)(pen7_20024 = true);
}
}
}
}
(void)({ Value t36730 = c2_18567->v; ({ const Value t36729 = ({ const Value t36727[] = {({ const Value t36728[] = {low9_20006, get(L3_18624->v, NM(78), SITE(23530)), Value(0.35)}; call(G.mixc2_1626, undefined, t36728, uint32_t(3)); }), Value(0.5)}; call(G.css2_1625, undefined, t36727, uint32_t(2)); }); set(t36730, NM(158), t36729, SITE(23531)); t36729; }); });
(void)({ const double t36731 = 0.7; set(c2_18567->v, NM(162), Value(t36731), SITE(23532)); t36731; });
(void)({ const Value t36732 = c2_18567->v; invoke(t36732, NM(163), SITE(23533), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_20007->v = Value(array()));
return undefined;
}
// track3 57861
Value f2131(Value q2_20065, Value world_18569, Box* land_18585, Box* PX_18603, Box* PY_18604, Box* L3_18624, Box* ground5_18659, Box* c2_18567, Box* frost_18656, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; 
double z0_20066 = (num(f2259(get(q2_20065, NM(77), SITE(23567)), world_18569)) - 0.02); Value z1_20067 = add(get(q2_20065, NM(108), SITE(23568)), Value(1.5));
Value col_20069 = ({ const Value t36803[] = {({ const Value t36804 = L3_18624->v; ({ const Value t36805[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t36804, NM(267), SITE(23569), t36805, uint32_t(1)); }); }), ground5_18659->v, Value(0.45)}; call(G.mixc2_1626, undefined, t36803, uint32_t(3)); });
(void)f2133((-1.0), (-0.32), 0.85, c2_18567, z0_20066, z1_20067, frost_18656, col_20069, q2_20065, world_18569, land_18585, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618);
(void)f2133(0.32, 1.0, 0.85, c2_18567, z0_20066, z1_20067, frost_18656, col_20069, q2_20065, world_18569, land_18585, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618);
(void)f2133((-0.32), 0.32, 0.4, c2_18567, z0_20066, z1_20067, frost_18656, col_20069, q2_20065, world_18569, land_18585, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618);
return undefined;
}
// rail3 57894
Value f2138(Value a2_20092, Value b_20093, Value z__20094, Value up__20095, Value alpha_20096, Value tip2_20097, Box* X02_18701, Box* X12_18702, Box* f3_18588, Box* dz_18580, Box* c2_18567, Box* along3_18778, Box* PX_18603, Box* PY_18604, Value world_18569, Box* L3_18624, Box* pale2_18661, Box* smear_18667, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
(void)(a2_20092 = Value(Jmax(num(a2_20092), num(X02_18701->v))));
(void)(b_20093 = Value(Jmin(num(b_20093), num(X12_18702->v))));
if (({ Value t36864 = b_20093; less(t36864, a2_20092, 2); })) {
return undefined;
}
Value zf_20098 = (equal(Value(kindOf(z__20094)), TX(111)) ? z__20094 : Value(function(w2139, "", 0, {z__20094}, 2))); Value z_20099 = ({ const Value t36865[] = {Value((num(({ Value t36866 = a2_20092; add(t36866, b_20093); })) / 2.0))}; call(zf_20098, undefined, t36865, uint32_t(1)); }); Value up6_20100 = up__20095; double m3_20102 = (num(f3_18588->v) / num(add(z_20099, dz_18580->v)));
(void)({ const Value t36867 = c2_18567->v; invoke(t36867, NM(159), SITE(23603), nullptr, uint32_t(0)); });
Value XS_20103 = ({ Value t36868 = a2_20092; f2108(t36868, b_20093, Value(3.0)); }); double n3_20104 = (num(lengthOf(XS_20103, SITE(23604))) - 1.0);
{ double i_20108 = 0.0;
for (; (i_20108 <= n3_20104); (i_20108 = (i_20108 + 1.0))) {
{
Value X_20109 = element(XS_20103, i_20108);
(void)({ const Value t36870 = c2_18567->v; const Value t36871 = element(t36870, (truthy(i_20108) ? TX(102) : TX(103))); ({ const Value t36872[] = {f2216(X_20109, ({ const Value t36873[] = {X_20109}; call(zf_20098, undefined, t36873, uint32_t(1)); }), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ double t36878 = (num(({ Value t36876 = ({ const Value t36874 = world_18569; ({ const Value t36875[] = {X_20109}; invoke(t36874, NM(40), SITE(23605), t36875, uint32_t(1)); }); }); add(t36876, Value(f2140(X_20109, up__20095, tip2_20097))); })) - 0.16); f2217(Value(t36878), ({ const Value t36877[] = {X_20109}; call(zf_20098, undefined, t36877, uint32_t(1)); }), yh_18600, H0_18597, f3_18588, dz_18580); }))}; call(t36871, t36870, t36872, uint32_t(2)); }); });
}
} }
Value steel_20105 = ({ const Value t36879[] = {({ const Value t36880 = L3_18624->v; ({ const Value t36881[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t36880, NM(267), SITE(23606), t36881, uint32_t(1)); }); }), pale2_18661->v, Value(0.3)}; call(G.mixc2_1626, undefined, t36879, uint32_t(3)); });
(void)({ Value t36885 = c2_18567->v; ({ const Value t36884 = ({ const Value t36882[] = {({ const Value t36883[] = {steel_20105, G.BLACK7_1702, Value(0.22)}; call(G.mixc2_1626, undefined, t36883, uint32_t(3)); }), alpha_20096}; call(G.css2_1625, undefined, t36882, uint32_t(2)); }); set(t36885, NM(158), t36884, SITE(23607)); t36884; }); });
(void)({ const double t36886 = Jmax(1.2, (0.31 * m3_20102)); set(c2_18567->v, NM(162), Value(t36886), SITE(23608)); t36886; });
(void)({ const Value t36887 = c2_18567->v; invoke(t36887, NM(163), SITE(23609), nullptr, uint32_t(0)); });
if ((m3_20102 > 5.0)) {
{
(void)({ Value t36890 = c2_18567->v; ({ const Value t36889 = ({ const Value t36888[] = {steel_20105, alpha_20096}; call(G.css2_1625, undefined, t36888, uint32_t(2)); }); set(t36890, NM(158), t36889, SITE(23610)); t36889; }); });
(void)({ const Value t36891 = c2_18567->v; invoke(t36891, NM(31), SITE(23611), nullptr, uint32_t(0)); });
for (Walk t36892(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t36892.next();) { const Value t36893 = listOf(t36892.now()); Value e_20110 = element(t36893, 0.0); Value w2_20111 = element(t36893, 1.0);
{
(void)({ const Value t36894 = c2_18567->v; ({ const Value t36895[] = {Value(0.0), Value((num(e_20110) * m3_20102))}; invoke(t36894, NM(180), SITE(23612), t36895, uint32_t(2)); }); });
(void)({ Value t36897 = c2_18567->v; ({ const double t36896 = (num(w2_20111) * m3_20102); set(t36897, NM(162), Value(t36896), SITE(23613)); t36896; }); });
(void)({ const Value t36898 = c2_18567->v; invoke(t36898, NM(163), SITE(23614), nullptr, uint32_t(0)); });
(void)({ const Value t36899 = c2_18567->v; ({ const Value t36900[] = {Value(0.0), Value(((-num(e_20110)) * m3_20102))}; invoke(t36899, NM(180), SITE(23615), t36900, uint32_t(2)); }); });
}
}
(void)({ const Value t36901 = c2_18567->v; invoke(t36901, NM(38), SITE(23616), nullptr, uint32_t(0)); });
}
}
double fade2_20106 = (1.0 - num(({ const Value t36902[] = {Value((num(smear_18667->v) / 2.2))}; call(G.clamp4_220, undefined, t36902, uint32_t(1)); })));
if ((fade2_20106 > 0.03)) {
{
(void)({ const Value t36903 = c2_18567->v; invoke(t36903, NM(159), SITE(23617), nullptr, uint32_t(0)); });
{ double X_20112 = (std::ceil((num(a2_20092) / 4.0)) * 4.0);
for (; ({ double t36905 = X_20112; less(Value(t36905), b_20093, 0); }); (void)(X_20112 = (X_20112 + 4.0))) {
{
Value H6_20113 = ({ const Value t36906 = world_18569; ({ const Value t36907[] = {Value(X_20112)}; invoke(t36906, NM(40), SITE(23618), t36907, uint32_t(1)); }); }); Value x_20114 = ({ double t36909 = X_20112; f2216(Value(t36909), ({ const Value t36908[] = {Value(X_20112)}; call(zf_20098, undefined, t36908, uint32_t(1)); }), carX_18598, s2_18590, f3_18588, dz_18580); });
(void)({ const Value t36910 = c2_18567->v; ({ const Value t36911[] = {x_20114, Value(f2217(H6_20113, ({ const Value t36912[] = {Value(X_20112)}; call(zf_20098, undefined, t36912, uint32_t(1)); }), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t36910, NM(166), SITE(23619), t36911, uint32_t(2)); }); });
(void)({ const Value t36913 = c2_18567->v; ({ const Value t36914[] = {x_20114, Value(({ Value t36916 = add(H6_20113, Value(Jmax(0.0, f2140(Value(X_20112), up__20095, tip2_20097)))); f2217(t36916, ({ const Value t36915[] = {Value(X_20112)}; call(zf_20098, undefined, t36915, uint32_t(1)); }), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t36913, NM(165), SITE(23620), t36914, uint32_t(2)); }); });
}
} }
(void)({ Value t36922 = c2_18567->v; ({ const Value t36921 = ({ const Value t36917[] = {({ const Value t36918[] = {({ const Value t36919 = L3_18624->v; ({ const Value t36920[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t36919, NM(267), SITE(23621), t36920, uint32_t(1)); }); }), pale2_18661->v, Value(0.25)}; call(G.mixc2_1626, undefined, t36918, uint32_t(3)); }), Value((num(alpha_20096) * fade2_20106))}; call(G.css2_1625, undefined, t36917, uint32_t(2)); }); set(t36922, NM(158), t36921, SITE(23622)); t36921; }); });
(void)({ const double t36923 = Jmax(0.8, (0.1 * m3_20102)); set(c2_18567->v, NM(162), Value(t36923), SITE(23623)); t36923; });
(void)({ const Value t36924 = c2_18567->v; invoke(t36924, NM(163), SITE(23624), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2138(const Call& c) { (void)c; Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_18569 = c.fn->held_()[8]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2138(c[0], c[1], c[2], c[3], c[4], c[5], X02_18701, X12_18702, f3_18588, dz_18580, c2_18567, along3_18778, PX_18603, PY_18604, world_18569, L3_18624, pale2_18661, smear_18667, carX_18598, s2_18590, yh_18600, H0_18597)); }
// has 64634
Value w2525(const Call& c) { (void)c;     Value R3_22466 = c[0]; 
return get(R3_22466, NM(577), SITE(26665));
}
// halo3 69201
Value f2569(Value K_22773) { Globals& G = *now_; 
double v_22774 = ({ Value t42456 = get(get(K_22773, NM(171), SITE(27059)), NM(203), SITE(27060)); (num(t42456) * num(({ const Value t42454 = get(K_22773, NM(119), SITE(27061)); ({ const Value t42455[] = {get(K_22773, NM(77), SITE(27062)), call(G.LIGHTS_2100, undefined, nullptr, uint32_t(0))}; invoke(t42454, NM(302), SITE(27063), t42455, uint32_t(2)); }); }))); });
if ((v_22774 < 0.03)) {
return undefined;
}
const Value t42457 = K_22773; needObject(t42457); Value c2_22775 = get(t42457, NM(128), SITE(27064)); Value L3_22776 = get(t42457, NM(171), SITE(27065)); Value y_22777 = ({ const Value t42458 = K_22773; ({ const Value t42459[] = {({ const Value t42460 = get(K_22773, NM(119), SITE(27066)); ({ const Value t42461[] = {get(K_22773, NM(77), SITE(27067))}; invoke(t42460, NM(40), SITE(27068), t42461, uint32_t(1)); }); }), Value(900.0)}; invoke(t42458, NM(297), SITE(27069), t42459, uint32_t(2)); }); }); double H6_22778 = (truthy(get(get(K_22773, NM(82), SITE(27072)), NM(182), SITE(27073))) ? (num(get(get(K_22773, NM(82), SITE(27070)), NM(182), SITE(27071))) * 0.42) : 340.0); Value g_22779 = ({ const Value t42462 = c2_22775; ({ const Value t42463[] = {Value(0.0), Value((num(y_22777) - H6_22778)), Value(0.0), y_22777}; invoke(t42462, NM(265), SITE(27074), t42463, uint32_t(4)); }); });
(void)({ const Value t42464 = g_22779; ({ const Value t42465[] = {Value(0.0), ({ const Value t42466 = K_22773; ({ const Value t42467[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t42466, NM(233), SITE(27075), t42467, uint32_t(2)); }); })}; invoke(t42464, NM(43), SITE(27076), t42465, uint32_t(2)); }); });
(void)({ const Value t42468 = g_22779; ({ const Value t42469[] = {Value(0.55), ({ const Value t42470 = K_22773; ({ const Value t42471[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_22774))}; invoke(t42470, NM(233), SITE(27077), t42471, uint32_t(2)); }); })}; invoke(t42468, NM(43), SITE(27078), t42469, uint32_t(2)); }); });
(void)({ const Value t42472 = g_22779; ({ const Value t42473[] = {Value(1.0), ({ const Value t42474 = K_22773; ({ const Value t42475[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_22774))}; invoke(t42474, NM(233), SITE(27079), t42475, uint32_t(2)); }); })}; invoke(t42472, NM(43), SITE(27080), t42473, uint32_t(2)); }); });
(void)({ const Value t42476 = g_22779; set(c2_22775, NM(25), t42476, SITE(27081)); t42476; });
(void)({ const Value t42477 = c2_22775; ({ const Value t42478[] = {get(get(K_22773, NM(82), SITE(27082)), NM(7), SITE(27083)), Value((num(y_22777) - H6_22778)), Value(({ Value t42479 = get(K_22773, NM(300), SITE(27084)); (num(t42479) - num(get(get(K_22773, NM(82), SITE(27085)), NM(7), SITE(27086)))); })), Value((H6_22778 + 4.0))}; invoke(t42477, NM(44), SITE(27087), t42478, uint32_t(4)); }); });
(void)({ L3_22776; undefined; });
return undefined;
}
// tank2 70019
Value f2600(Value K_22948, Value P14_22949, Value mat5_22950, double x_22951, double up6_22952) { Globals& G = *now_; if (missing(up6_22952)) up6_22952 = 1.6; 
(void)({ const Value t42857 = P14_22949; ({ const Value t42858[] = {listed({listed({listed({Value((x_22951 - 0.7)), Value(0.0)}), listed({Value((x_22951 - 0.6)), Value(up6_22952)})}), listed({listed({Value((x_22951 + 0.7)), Value(0.0)}), listed({Value((x_22951 + 0.6)), Value(up6_22952)})}), listed({listed({Value((x_22951 - 0.7)), Value(0.1)}), listed({Value((x_22951 + 0.6)), Value(up6_22952)})})}), ({ const Value t42859[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_22950, undefined, t42859, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_22949, NM(235), SITE(27343))))))}; invoke(t42857, NM(246), SITE(27344), t42858, uint32_t(3)); }); });
(void)({ const Value t42860 = P14_22949; ({ const Value t42861[] = {listed({listed({Value((x_22951 - 0.8)), Value(up6_22952)}), listed({Value((x_22951 - 0.8)), Value((up6_22952 + 1.5))}), listed({Value((x_22951 - 0.5)), Value((up6_22952 + 1.8))}), listed({Value((x_22951 + 0.5)), Value((up6_22952 + 1.8))}), listed({Value((x_22951 + 0.8)), Value((up6_22952 + 1.5))}), listed({Value((x_22951 + 0.8)), Value(up6_22952)})}), ({ const Value t42862[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_22950, undefined, t42862, uint32_t(1)); })}; invoke(t42860, NM(245), SITE(27345), t42861, uint32_t(2)); }); });
if (truthy(({ const Value t42863[] = {P14_22949}; call(G.all2_2153, undefined, t42863, uint32_t(1)); }))) {
(void)({ const Value t42864 = P14_22949; ({ const Value t42865[] = {listed({listed({listed({Value((x_22951 - 0.8)), Value((up6_22952 + 0.5))}), listed({Value((x_22951 + 0.8)), Value((up6_22952 + 0.5))})}), listed({listed({Value((x_22951 - 0.8)), Value((up6_22952 + 1.0))}), listed({Value((x_22951 + 0.8)), Value((up6_22952 + 1.0))})})}), ({ const Value t42866 = K_22948; ({ const Value t42867[] = {G.BLACK9_2148, Value(0.2)}; invoke(t42866, NM(233), SITE(27346), t42867, uint32_t(2)); }); }), Value(0.7)}; invoke(t42864, NM(246), SITE(27347), t42865, uint32_t(3)); }); });
}
return undefined;
}
// function 70231
Value w2611(const Call& c) { (void)c;   const Value cl_23065 = c.fn->held_()[0];  Value e_23072 = c[0]; 
return ({ const Value t43091[] = {({ const Value t43092 = cl_23065; ({ const Value t43093[] = {e_23072, add(e_23072, Value(2.0))}; invoke(t43092, NM(211), SITE(27491), t43093, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(27490)), undefined, t43091, uint32_t(2)); });
}
// path4 71705
Value f2643(Value c2_23201, Value top2_23215, Value y12_23218) { 
(void)({ const Value t43504 = c2_23201; invoke(t43504, NM(159), SITE(27739), nullptr, uint32_t(0)); });
(void)({ const Value t43505 = c2_23201; ({ const Value t43506[] = {element(element(top2_23215, 0.0), 0.0), y12_23218}; invoke(t43505, NM(166), SITE(27740), t43506, uint32_t(2)); }); });
for (Walk t43507(top2_23215); t43507.next();) { const Value t43508 = listOf(t43507.now()); Value x_23235 = element(t43508, 0.0); Value y_23236 = element(t43508, 1.0);
(void)({ const Value t43509 = c2_23201; ({ const Value t43510[] = {x_23235, y_23236}; invoke(t43509, NM(165), SITE(27741), t43510, uint32_t(2)); }); });
}
(void)({ const Value t43511 = c2_23201; ({ const Value t43512[] = {element(({ const Value t43513 = top2_23215; ({ const Value t43514[] = {Value((-1.0))}; invoke(t43513, NM(53), SITE(27742), t43514, uint32_t(1)); }); }), 0.0), y12_23218}; invoke(t43511, NM(165), SITE(27743), t43512, uint32_t(2)); }); });
(void)({ const Value t43515 = c2_23201; invoke(t43515, NM(164), SITE(27744), nullptr, uint32_t(0)); });
return undefined;
}
// smoke3 72228
Value f2677(Value S37_23581, double x_23582, double y_23583, double tall2_23584, double al_23585) { Globals& G = *now_; if (missing(tall2_23584)) tall2_23584 = 4.0; if (missing(al_23585)) al_23585 = 0.18; 
const Value t44090 = S37_23581; needObject(t44090); Value K_23586 = get(t44090, NM(988), SITE(28130)); Value P14_23587 = get(t44090, NM(633), SITE(28131)); Value c2_23588 = get(K_23586, NM(128), SITE(28132)); double w_23589 = ((-num(({ const Value t44091 = get(get(K_23586, NM(120), SITE(28133)), NM(273), SITE(28134)); truthy(t44091) ? t44091 : Value(0.0); }))) * 0.22);
if (less(get(S37_23581, NM(924), SITE(28135)), Value(0.1), 0)) {
return undefined;
}
{ double e_23590 = 0.0;
for (; (e_23590 < 5.0); (e_23590 = (e_23590 + 1.0))) {
{
const Value t44094 = listOf(({ Value t44093 = get(K_23586, NM(123), SITE(28136)); f59(t44093, Value(0.16), Value(e_23590), Value(((x_23582 * 13.0) + 400.0))); })); Value u_23591 = element(t44094, 0.0); Value r_23592 = element(t44094, 1.0);
(void)({ Value t44109 = ({ const Value t44095 = P14_23587; ({ const Value t44096[] = {Value(({ double t44100 = ({ double t44098 = (x_23582 + (((w_23589 * num(u_23591)) * num(u_23591)) * 2.0)); (t44098 + ((0.3 * (num(({ const Value t44097[] = {Value(1.0)}; call(r_23592, undefined, t44097, uint32_t(1)); })) - 0.5)) * num(u_23591))); }); (t44100 + (0.25 * num(({ const Value t44099[] = {Value(e_23590), Value(3.0), Value((num(get(K_23586, NM(123), SITE(28137))) * 0.5))}; call(G.noise_225, undefined, t44099, uint32_t(3)); })))); }))}; invoke(t44095, NM(83), SITE(28138), t44096, uint32_t(1)); }); }); Value t44110 = ({ const Value t44101 = P14_23587; ({ const Value t44102[] = {Value((y_23583 + (num(u_23591) * tall2_23584)))}; invoke(t44101, NM(241), SITE(28139), t44102, uint32_t(1)); }); }); double t44111 = ({ double t44104 = (0.2 + (num(u_23591) * (0.6 + (0.5 * num(({ const Value t44103[] = {Value(2.0)}; call(r_23592, undefined, t44103, uint32_t(1)); })))))); (t44104 * num(get(S37_23581, NM(235), SITE(28140)))); }); Value t44112 = ({ const Value t44105 = K_23586; ({ const Value t44106[] = {get(get(K_23586, NM(171), SITE(28141)), NM(274), SITE(28142)), G.WHITE11_2198, Value((0.4 * num(get(get(K_23586, NM(171), SITE(28143)), NM(263), SITE(28144)))))}; invoke(t44105, NM(234), SITE(28145), t44106, uint32_t(3)); }); }); double t44113 = ({ double t44108 = ({ double t44107 = ((1.3 * al_23585) * num(get(S37_23581, NM(924), SITE(28146)))); (t44107 * Jmin(1.0, (num(u_23591) * 6.0))); }); (t44108 * Jpow((1.0 - num(u_23591)), 1.3)); }); f66(c2_23588, t44109, t44110, t44111, t44112, Value(t44113), Value(e_23590)); });
}
} }
return undefined;
}
// function 72246
Value w2680(const Call& c) { (void)c;   const double X_23608 = num(c.fn->held_()[0]); const Value o_23594 = c.fn->held_()[1]; const Value G16_23602 = c.fn->held_()[2];  Value q2_23621 = c[0]; 
return Value(((equal(get(q2_23621, NM(56), SITE(28204)), TX(172)) && less(get(q2_23621, NM(108), SITE(28205)), Value(70.0), 0)) && ({ double t44169 = std::fabs((X_23608 - num(get(q2_23621, NM(77), SITE(28206))))); less(Value(t44169), ({ Value t44168 = ({ const Value t44167 = get(o_23594, NM(303), SITE(28207)); !t44167.none() ? t44167 : Value(9.0); }); add(t44168, Value((num(G16_23602) / 2.0))); }), 0); })));
}
// dress3 83351
Value f2915(Value K_25736, Value o_25737, Value z_25738, Value H6_25739) { Globals& G = *now_; 
if ((f2395(K_25736, o_25737, z_25738, H6_25739) || !truthy(({ const Value t48677 = G.DRESSED2_2524; ({ const Value t48678[] = {get(o_25737, NM(135), SITE(30760))}; invoke(t48677, NM(57), SITE(30761), t48678, uint32_t(1)); }); })))) {
return undefined;
}
const Value t48679 = K_25736; needObject(t48679); Value L3_25740 = get(t48679, NM(171), SITE(30762)); double id_25741 = std::fabs(num(({ const Value t48680 = get(o_25737, NM(49), SITE(30763)); truthy(t48680) ? t48680 : Value(0.0); })));
if (equal(get(o_25737, NM(135), SITE(30764)), TX(2051))) {
(void)f2916(1.0, Value(function(w2919, "", 3, {Value(id_25741)}, 2)), K_25736, o_25737, z_25738, H6_25739);
} else {
if (equal(get(o_25737, NM(135), SITE(30765)), TX(2052))) {
(void)f2916(1.0, Value(function(w2920, "", 3, {}, 2)), K_25736, o_25737, z_25738, H6_25739);
} else {
(void)f2916(0.0, Value(function(w2921, "", 3, {o_25737, Value(id_25741), L3_25740, z_25738, K_25736}, 2)), K_25736, o_25737, z_25738, H6_25739);
}
}
return undefined;
}
Value w2915(const Call& c) { (void)c;  return Value(f2915(c[0], c[1], c[2], c[3])); }
// frame 88998
Value f3055(Value K_26869, Value Q2_26870, Value z_26871, Value col_26872, Value lit6_26873) { Globals& G = *now_; 
if (truthy(get(K_26869, NM(1594), SITE(32283)))) {
return undefined;
}
const Value t51296 = K_26869; needObject(t51296); Value c2_26874 = get(t51296, NM(128), SITE(32284)); Value f3_26875 = get(t51296, NM(181), SITE(32285)); Value dz_26876 = get(t51296, NM(285), SITE(32286)); Value PX_26877 = get(t51296, NM(296), SITE(32287)); Value PY_26878 = get(t51296, NM(297), SITE(32288)); Value box10_26879 = get(t51296, NM(82), SITE(32289)); Value right_26880 = get(t51296, NM(300), SITE(32290)); double dx_26881 = ((7.0 * num(z_26871)) / num(f3_26875)); double i0_26882 = (std::floor((num(element(({ const Value t51297[] = {K_26869, z_26871}; call(G.span3_2737, undefined, t51297, uint32_t(2)); }), 0.0)) / dx_26881)) - 1.0); double n3_26883 = (std::ceil(({ double t51299 = (num(right_26880) - num(get(box10_26879, NM(7), SITE(32291)))); (t51299 / ({ double t51298 = (7.0 * num(z_26871)); (t51298 / num(add(z_26871, dz_26876))); })); })) + 3.0); double top2_26884 = (num(get(box10_26879, NM(8), SITE(32292))) - 6.0); Value ys_26885 = Value(array());
bool any2_26886 = false;
{ double i_26891 = 0.0;
for (; (i_26891 < n3_26883); (i_26891 = (i_26891 + 1.0))) {
{
double X_26892 = ((i0_26882 + i_26891) * dx_26881); Value y_26893 = ({ const Value t51301[] = {({ Value t51306 = ({ const Value t51302 = Q2_26870; ({ const Value t51303[] = {Value(X_26892)}; invoke(t51302, NM(364), SITE(32293), t51303, uint32_t(1)); }); }); add(t51306, ({ const Value t51304 = Q2_26870; ({ const Value t51305[] = {Value(X_26892), z_26871}; invoke(t51304, NM(249), SITE(32294), t51305, uint32_t(2)); }); })); }), z_26871}; call(PY_26878, undefined, t51301, uint32_t(2)); });
(void)({ const Value t51307 = ys_26885; ({ const Value t51308[] = {Value(Jmax(top2_26884, num(y_26893)))}; invoke(t51307, NM(2), SITE(32295), t51308, uint32_t(1)); }); });
if (less(y_26893, Value(top2_26884), 1)) {
(void)(any2_26886 = true);
}
}
} }
if (!any2_26886) {
return undefined;
}
Value bottom2_26888 = add(get(K_26869, NM(294), SITE(32296)), Value(4.0));

(void)({ const Value t51309 = c2_26874; invoke(t51309, NM(159), SITE(32297), nullptr, uint32_t(0)); });
(void)f3057(0.0, n3_26883, i0_26882, dx_26881, ys_26885, c2_26874, top2_26884, Q2_26870, z_26871, bottom2_26888, PX_26877);
(void)({ const Value t51310 = c2_26874; ({ const Value t51311[] = {f3056((n3_26883 - 1.0), PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51310, NM(165), SITE(32298), t51311, uint32_t(2)); }); });
(void)({ const Value t51312 = c2_26874; ({ const Value t51313[] = {f3056(0.0, PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51312, NM(165), SITE(32299), t51313, uint32_t(2)); }); });
(void)({ const Value t51314 = c2_26874; invoke(t51314, NM(164), SITE(32300), nullptr, uint32_t(0)); });
(void)({ const Value t51317 = ({ const Value t51315 = K_26869; ({ const Value t51316[] = {lit6_26873}; invoke(t51315, NM(233), SITE(32301), t51316, uint32_t(1)); }); }); set(c2_26874, NM(25), t51317, SITE(32302)); t51317; });
(void)({ const Value t51318 = c2_26874; invoke(t51318, NM(161), SITE(32303), nullptr, uint32_t(0)); });
double d_26890 = (3.0 + (900.0 / num(add(z_26871, Value(60.0)))));
(void)({ const Value t51319 = c2_26874; invoke(t51319, NM(159), SITE(32304), nullptr, uint32_t(0)); });
(void)f3057(d_26890, n3_26883, i0_26882, dx_26881, ys_26885, c2_26874, top2_26884, Q2_26870, z_26871, bottom2_26888, PX_26877);
(void)({ const Value t51320 = c2_26874; ({ const Value t51321[] = {f3056((n3_26883 - 1.0), PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51320, NM(165), SITE(32305), t51321, uint32_t(2)); }); });
(void)({ const Value t51322 = c2_26874; ({ const Value t51323[] = {f3056(0.0, PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51322, NM(165), SITE(32306), t51323, uint32_t(2)); }); });
(void)({ const Value t51324 = c2_26874; invoke(t51324, NM(164), SITE(32307), nullptr, uint32_t(0)); });
(void)({ const Value t51327 = ({ const Value t51325 = K_26869; ({ const Value t51326[] = {col_26872}; invoke(t51325, NM(233), SITE(32308), t51326, uint32_t(1)); }); }); set(c2_26874, NM(25), t51327, SITE(32309)); t51327; });
(void)({ const Value t51328 = c2_26874; invoke(t51328, NM(161), SITE(32310), nullptr, uint32_t(0)); });
(void)({ const Value t51329 = c2_26874; invoke(t51329, NM(159), SITE(32311), nullptr, uint32_t(0)); });
(void)f3057((d_26890 * 2.6), n3_26883, i0_26882, dx_26881, ys_26885, c2_26874, top2_26884, Q2_26870, z_26871, bottom2_26888, PX_26877);
(void)({ const Value t51330 = c2_26874; ({ const Value t51331[] = {f3056((n3_26883 - 1.0), PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51330, NM(165), SITE(32312), t51331, uint32_t(2)); }); });
(void)({ const Value t51332 = c2_26874; ({ const Value t51333[] = {f3056(0.0, PX_26877, i0_26882, dx_26881, z_26871), Value((top2_26884 - 9.0))}; invoke(t51332, NM(165), SITE(32313), t51333, uint32_t(2)); }); });
(void)({ const Value t51334 = c2_26874; invoke(t51334, NM(164), SITE(32314), nullptr, uint32_t(0)); });
(void)({ const Value t51339 = ({ const Value t51335 = K_26869; ({ const Value t51336[] = {({ const Value t51337 = K_26869; ({ const Value t51338[] = {col_26872, G.BLACK16_2735, Value(0.22)}; invoke(t51337, NM(234), SITE(32315), t51338, uint32_t(3)); }); })}; invoke(t51335, NM(233), SITE(32316), t51336, uint32_t(1)); }); }); set(c2_26874, NM(25), t51339, SITE(32317)); t51339; });
(void)({ const Value t51340 = c2_26874; invoke(t51340, NM(161), SITE(32318), nullptr, uint32_t(0)); });
(void)({ const Value t51341 = c2_26874; invoke(t51341, NM(159), SITE(32319), nullptr, uint32_t(0)); });
(void)f3057(0.0, n3_26883, i0_26882, dx_26881, ys_26885, c2_26874, top2_26884, Q2_26870, z_26871, bottom2_26888, PX_26877);
(void)({ const Value t51346 = ({ const Value t51342 = K_26869; ({ const Value t51343[] = {({ const Value t51344 = K_26869; ({ const Value t51345[] = {lit6_26873, G.WHITE18_2734, Value(0.3)}; invoke(t51344, NM(234), SITE(32320), t51345, uint32_t(3)); }); }), Value(0.5)}; invoke(t51342, NM(233), SITE(32321), t51343, uint32_t(2)); }); }); set(c2_26874, NM(158), t51346, SITE(32322)); t51346; });
(void)({ const double t51347 = 0.9; set(c2_26874, NM(162), Value(t51347), SITE(32323)); t51347; });
(void)({ const Value t51348 = c2_26874; invoke(t51348, NM(163), SITE(32324), nullptr, uint32_t(0)); });
return undefined;
}
// garden 89933
Value f3158(Value K_27475, Value Q2_27476, double z_27477, double share6_27478) { Globals& G = *now_; 
double G16_27479 = (9.0 + (z_27477 * 0.02)); const Value t52814 = listOf(({ const Value t52813[] = {K_27475, Value(z_27477), Value(10.0)}; call(G.span3_2737, undefined, t52813, uint32_t(3)); })); Value x02_27480 = element(t52814, 0.0); Value x12_27481 = element(t52814, 1.0);
{ Box* i_27482 = box(Value(std::floor((num(x02_27480) / G16_27479))));
for (bool t52815 = false;; t52815 = true) { if (t52815) { i_27482 = box(i_27482->v); (i_27482->v = Value((num(i_27482->v) + 1.0)));
 } if (!({ Value t52816 = i_27482->v; less(t52816, Value(std::ceil((num(x12_27481) / G16_27479))), 2); })) break;
{

if (less(f3159(0.0, Q2_27476, z_27477, i_27482), Value(share6_27478), 1)) {
continue;
}
double X_27484 = (num(({ Value t52817 = i_27482->v; add(t52817, f3159(1.0, Q2_27476, z_27477, i_27482)); })) * G16_27479); double sd_27485 = double(i32((num(f3159(2.0, Q2_27476, z_27477, i_27482)) * 9.0)) | i32(0.0)); double w_27486 = (6.0 + Jmod(sd_27485, 4.0)); double h4_27487 = (8.0 + Jmod(sd_27485, 5.0));
if ((less(Value(X_27484), add(({ const Value t52818 = Q2_27476; ({ const Value t52819[] = {Value(z_27477)}; invoke(t52818, NM(95), SITE(33171), t52819, uint32_t(1)); }); }), Value(8.0)), 0) || (X_27484 > (num(({ const Value t52820 = Q2_27476; ({ const Value t52821[] = {Value(z_27477)}; invoke(t52820, NM(96), SITE(33172), t52821, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t52822[] = {K_27475, glue({TX(2148), Value(w_27486), TX(488), Value(h4_27487), TX(488), Value(sd_27485)}), Value((w_27486 * 1.5)), Value((-0.3)), Value(((h4_27487 * 1.25) + 1.0)), ({ const Value t52823 = K_27475; ({ const Value t52824[] = {Value(X_27484), Value(z_27477)}; invoke(t52823, NM(296), SITE(33173), t52824, uint32_t(2)); }); }), ({ const Value t52825 = K_27475; ({ const Value t52826[] = {({ const Value t52827 = Q2_27476; ({ const Value t52828[] = {Value(X_27484)}; invoke(t52827, NM(364), SITE(33174), t52828, uint32_t(1)); }); }), Value(z_27477)}; invoke(t52825, NM(297), SITE(33175), t52826, uint32_t(2)); }); }), Value(({ Value t52829 = get(K_27475, NM(181), SITE(33176)); (num(t52829) / num(add(Value(z_27477), get(K_27475, NM(285), SITE(33177))))); })), Value(function(w3160, "", 1, {Value(w_27486), Value(h4_27487), Value(sd_27485)}, 2))}; call(G.lay_6355, undefined, t52822, uint32_t(9)); });
}
} }
return undefined;
}
// function 90590
Value w3238(const Call& c) { (void)c;   const Value cl_27975 = c.fn->held_()[0];  Value x_27985 = c[0]; Value e_27986 = c[1]; Value y_27987 = c[2]; 
return ({ const Value t54013 = ({ const Value t54012[] = {x_27985, e_27986, y_27987}; call(cl_27975, undefined, t54012, uint32_t(3)); }); ({ const Value t54014[] = {Value(function(w3239, "", 0, {e_27986}, 2))}; invoke(t54013, NM(16), SITE(33964), t54014, uint32_t(1)); }); });
}
// function 94653
Value w3400(const Call& c) { (void)c;     Value q2_29357 = c[0]; 
return ({ const Value t56985 = get(q2_29357, NM(898), SITE(35758)); truthy(t56985) ? t56985 : Value(0.0); });
}
// screen2 95417
Value f3478(Value K_29911, Value P14_29912, double a2_29913, double b_29914, double w_29915, double h4_29916, Value s2_29917) { Globals& G = *now_; 
const Value t58202 = K_29911; needObject(t58202); Value c2_29918 = get(t58202, NM(128), SITE(36383)); Value L3_29919 = get(t58202, NM(171), SITE(36384)); Value time_29920 = get(t58202, NM(123), SITE(36385)); double T4_29921 = ({ double t58204 = (num(time_29920) / 7.0); (t58204 + (num(({ const Value t58203[] = {s2_29917, Value(1.0)}; call(G.hash_224, undefined, t58203, uint32_t(2)); })) * 9.0)); }); double n3_29922 = std::floor(T4_29921); double v_29923 = (T4_29921 - n3_29922); Value k_29924 = ({ const Value t58205[] = {add(Value(n3_29922), s2_29917), Value(5.0)}; call(G.mod2_3016, undefined, t58205, uint32_t(2)); }); double on13_29925 = (0.5 + (0.5 * num(({ const Value t58206[] = {K_29911}; call(G.eve3_2962, undefined, t58206, uint32_t(1)); })))); Value q2_29926 = ({ Value t58208 = G.BAND_2949; element(t58208, ({ const Value t58207[] = {add(Value((n3_29922 * 3.0)), s2_29917), Value(8.0)}; call(G.mod2_3016, undefined, t58207, uint32_t(2)); })); }); Value q22_29927 = ({ Value t58210 = G.BAND_2949; element(t58210, ({ const Value t58209[] = {add(add(Value((n3_29922 * 5.0)), s2_29917), Value(2.0)), Value(8.0)}; call(G.mod2_3016, undefined, t58209, uint32_t(2)); })); });
(void)({ const Value t58211 = P14_29912; ({ const Value t58212[] = {Value((a2_29913 - 0.25)), Value((b_29914 - 0.25)), Value((w_29915 + 0.5)), Value((h4_29916 + 0.5)), ({ const Value t58214 = ({ const Value t58213[] = {K_29911}; call(G.near6_2235, undefined, t58213, uint32_t(1)); }); ({ const Value t58215[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t58214, undefined, t58215, uint32_t(1)); }); })}; invoke(t58211, NM(82), SITE(36386), t58212, uint32_t(5)); }); });
(void)({ const Value t58216 = c2_29918; invoke(t58216, NM(31), SITE(36387), nullptr, uint32_t(0)); });
(void)({ const Value t58217 = c2_29918; invoke(t58217, NM(159), SITE(36388), nullptr, uint32_t(0)); });
(void)({ const Value t58218 = c2_29918; ({ const Value t58219[] = {({ const Value t58220 = P14_29912; ({ const Value t58221[] = {Value(a2_29913)}; invoke(t58220, NM(83), SITE(36389), t58221, uint32_t(1)); }); }), ({ const Value t58222 = P14_29912; ({ const Value t58223[] = {Value((b_29914 + h4_29916))}; invoke(t58222, NM(241), SITE(36390), t58223, uint32_t(1)); }); }), Value((w_29915 * num(get(P14_29912, NM(235), SITE(36391))))), Value((h4_29916 * num(get(P14_29912, NM(235), SITE(36392)))))}; invoke(t58218, NM(214), SITE(36393), t58219, uint32_t(4)); }); });
(void)({ const Value t58224 = c2_29918; invoke(t58224, NM(290), SITE(36394), nullptr, uint32_t(0)); });
(void)({ const Value t58225 = P14_29912; ({ const Value t58226[] = {Value(a2_29913), Value(b_29914), Value(w_29915), Value(h4_29916), ({ const Value t58227 = K_29911; ({ const Value t58228[] = {({ const Value t58229 = K_29911; ({ const Value t58230[] = {G.BLACK20_2945, q2_29926, Value(((0.55 * on13_29925) + 0.2))}; invoke(t58229, NM(234), SITE(36395), t58230, uint32_t(3)); }); })}; invoke(t58227, NM(233), SITE(36396), t58228, uint32_t(1)); }); }), Value(false)}; invoke(t58225, NM(82), SITE(36397), t58226, uint32_t(6)); }); });
if (equal(k_29924, Value(0.0))) {
{
{ double e_29928 = 0.0;
for (; (e_29928 < 9.0); (e_29928 = (e_29928 + 1.0))) {
(void)({ const Value t58232 = P14_29912; ({ const Value t58233[] = {Value((a2_29913 + (w_29915 * num(({ const Value t58234[] = {s2_29917, Value(e_29928), Value(n3_29922)}; call(G.hash_224, undefined, t58234, uint32_t(3)); }))))), Value(((b_29914 + (h4_29916 * num(({ const Value t58235[] = {({ double t58238 = (v_29923 * num(add(Value(0.6), ({ const Value t58236[] = {s2_29917, Value(e_29928)}; call(G.hash_224, undefined, t58236, uint32_t(2)); })))); add(Value(t58238), ({ const Value t58237[] = {s2_29917, Value(e_29928), Value(5.0)}; call(G.hash_224, undefined, t58237, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3016, undefined, t58235, uint32_t(2)); })))) - (h4_29916 * 0.1))), Value((w_29915 * (0.04 + (0.06 * num(({ const Value t58239[] = {s2_29917, Value(e_29928), Value(7.0)}; call(G.hash_224, undefined, t58239, uint32_t(3)); })))))), ({ const Value t58240 = K_29911; ({ const Value t58241[] = {(truthy(double(i32(e_29928) & i32(1.0))) ? q22_29927 : G.WHITE23_2942), Value(0.7)}; invoke(t58240, NM(233), SITE(36398), t58241, uint32_t(2)); }); }), Value(false)}; invoke(t58232, NM(231), SITE(36399), t58233, uint32_t(5)); }); });
} }
(void)({ const Value t58242 = P14_29912; ({ const Value t58243[] = {TX(2248), Value((a2_29913 + (w_29915 / 2.0))), Value((b_29914 + (h4_29916 * 0.28))), Value((h4_29916 * 0.5)), ({ const Value t58244 = K_29911; ({ const Value t58245[] = {G.WHITE23_2942, Value(0.95)}; invoke(t58244, NM(233), SITE(36400), t58245, uint32_t(2)); }); })}; invoke(t58242, NM(37), SITE(36401), t58243, uint32_t(5)); }); });
}
} else {
if (equal(k_29924, Value(1.0))) {
{
(void)({ const Value t58246 = P14_29912; ({ const Value t58247[] = {listed({listed({Value(a2_29913), Value(b_29914)}), listed({Value(a2_29913), Value((b_29914 + (h4_29916 * 0.42)))}), listed({Value((a2_29913 + (w_29915 * 0.3))), Value((b_29914 + (h4_29916 * 0.62)))}), listed({Value((a2_29913 + (w_29915 * 0.46))), Value((b_29914 + (h4_29916 * 0.8)))}), listed({Value((a2_29913 + (w_29915 * 0.54))), Value((b_29914 + (h4_29916 * 0.8)))}), listed({Value((a2_29913 + (w_29915 * 0.7))), Value((b_29914 + (h4_29916 * 0.6)))}), listed({Value((a2_29913 + w_29915)), Value((b_29914 + (h4_29916 * 0.4)))}), listed({Value((a2_29913 + w_29915)), Value(b_29914)})}), ({ const Value t58248 = K_29911; ({ const Value t58249[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t58248, NM(233), SITE(36402), t58249, uint32_t(2)); }); }), Value(false)}; invoke(t58246, NM(245), SITE(36403), t58247, uint32_t(3)); }); });
(void)({ const Value t58250 = P14_29912; ({ const Value t58251[] = {listed({listed({Value((a2_29913 + (w_29915 * 0.38))), Value((b_29914 + (h4_29916 * 0.7)))}), listed({Value((a2_29913 + (w_29915 * 0.46))), Value((b_29914 + (h4_29916 * 0.8)))}), listed({Value((a2_29913 + (w_29915 * 0.54))), Value((b_29914 + (h4_29916 * 0.8)))}), listed({Value((a2_29913 + (w_29915 * 0.62))), Value((b_29914 + (h4_29916 * 0.7)))}), listed({Value((a2_29913 + (w_29915 * 0.5))), Value((b_29914 + (h4_29916 * 0.73)))})}), ({ const Value t58252 = K_29911; ({ const Value t58253[] = {G.WHITE23_2942, Value(0.95)}; invoke(t58252, NM(233), SITE(36404), t58253, uint32_t(2)); }); }), Value(false)}; invoke(t58250, NM(245), SITE(36405), t58251, uint32_t(3)); }); });
(void)({ const Value t58254 = P14_29912; ({ const Value t58255[] = {Value((a2_29913 + (w_29915 * (0.15 + (0.6 * v_29923))))), Value((b_29914 + (h4_29916 * 0.8))), Value((h4_29916 * 0.09)), ({ const Value t58256 = K_29911; ({ const Value t58257[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t58256, NM(233), SITE(36406), t58257, uint32_t(1)); }); }), Value(false)}; invoke(t58254, NM(231), SITE(36407), t58255, uint32_t(5)); }); });
}
} else {
if (equal(k_29924, Value(2.0))) {
{ double e_29929 = (-1.0);
for (; (e_29929 < 7.0); (e_29929 = (e_29929 + 1.0))) {
{
double x_29930 = (a2_29913 + (w_29915 * (((e_29929 * 0.2) + (v_29923 * 0.4)) - 0.2)));
(void)({ const Value t58259 = P14_29912; ({ const Value t58260[] = {listed({listed({Value(x_29930), Value(b_29914)}), listed({Value((x_29930 + (w_29915 * 0.1))), Value(b_29914)}), listed({Value((x_29930 + (w_29915 * 0.3))), Value((b_29914 + h4_29916))}), listed({Value((x_29930 + (w_29915 * 0.2))), Value((b_29914 + h4_29916))})}), ({ const Value t58261 = K_29911; ({ const Value t58262[] = {(truthy(double(i32(e_29929) & i32(1.0))) ? q22_29927 : G.WHITE23_2942), Value(0.55)}; invoke(t58261, NM(233), SITE(36408), t58262, uint32_t(2)); }); }), Value(false)}; invoke(t58259, NM(245), SITE(36409), t58260, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_29924, Value(3.0))) {
{
(void)({ const Value t58263 = P14_29912; ({ const Value t58264[] = {TX(2214), Value((a2_29913 + (w_29915 * 0.5))), Value((b_29914 + (h4_29916 * 0.55))), Value((h4_29916 * 0.26)), ({ const Value t58265 = K_29911; ({ const Value t58266[] = {G.WHITE23_2942, Value(0.95)}; invoke(t58265, NM(233), SITE(36410), t58266, uint32_t(2)); }); })}; invoke(t58263, NM(37), SITE(36411), t58264, uint32_t(5)); }); });
(void)({ const Value t58267 = P14_29912; ({ const Value t58268[] = {Value((a2_29913 + (w_29915 * 0.4))), Value((b_29914 + (h4_29916 * 0.08))), Value((w_29915 * 0.2)), Value((h4_29916 * 0.38)), ({ const Value t58269 = K_29911; ({ const Value t58270[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t58269, NM(233), SITE(36412), t58270, uint32_t(1)); }); }), Value(false)}; invoke(t58267, NM(82), SITE(36413), t58268, uint32_t(6)); }); });
(void)({ const Value t58271 = P14_29912; ({ const Value t58272[] = {Value((a2_29913 + (w_29915 * 0.38))), Value((b_29914 + (h4_29916 * 0.42))), Value((w_29915 * 0.24)), Value((h4_29916 * 0.1)), ({ const Value t58273 = K_29911; ({ const Value t58274[] = {G.WHITE23_2942}; invoke(t58273, NM(233), SITE(36414), t58274, uint32_t(1)); }); }), Value(false)}; invoke(t58271, NM(82), SITE(36415), t58272, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t58275 = P14_29912; ({ const Value t58276[] = {Value((a2_29913 + (w_29915 / 2.0))), Value((b_29914 + (h4_29916 / 2.0))), Value((h4_29916 * (0.12 + (0.4 * v_29923)))), null, ({ const Value t58277 = K_29911; ({ const Value t58278[] = {G.WHITE23_2942, Value((1.0 - v_29923))}; invoke(t58277, NM(233), SITE(36416), t58278, uint32_t(2)); }); })}; invoke(t58275, NM(231), SITE(36417), t58276, uint32_t(5)); }); });
(void)({ const Value t58279 = P14_29912; ({ const Value t58280[] = {({ Value t58282 = listed({TX(2249), TX(2250), TX(2251)}); element(t58282, ({ const Value t58281[] = {Value(n3_29922), Value(3.0)}; call(G.mod2_3016, undefined, t58281, uint32_t(2)); })); }), Value((a2_29913 + (w_29915 / 2.0))), Value((b_29914 + (h4_29916 * 0.4))), Value((h4_29916 * 0.26)), ({ const Value t58283 = K_29911; ({ const Value t58284[] = {G.WHITE23_2942, Value(0.96)}; invoke(t58283, NM(233), SITE(36418), t58284, uint32_t(2)); }); })}; invoke(t58279, NM(37), SITE(36419), t58280, uint32_t(5)); }); });
}
}
}
}
}
if (((w_29915 * num(get(P14_29912, NM(235), SITE(36420)))) > 60.0)) {
{
(void)({ const Value t58287 = ({ const Value t58285 = K_29911; ({ const Value t58286[] = {G.BLACK20_2945, Value(0.12)}; invoke(t58285, NM(233), SITE(36421), t58286, uint32_t(2)); }); }); set(c2_29918, NM(25), t58287, SITE(36422)); t58287; });
{ Value y_29931 = ({ const Value t58289 = P14_29912; ({ const Value t58290[] = {Value((b_29914 + h4_29916))}; invoke(t58289, NM(241), SITE(36423), t58290, uint32_t(1)); }); });
for (; ({ Value t58293 = y_29931; less(t58293, ({ const Value t58291 = P14_29912; ({ const Value t58292[] = {Value(b_29914)}; invoke(t58291, NM(241), SITE(36424), t58292, uint32_t(1)); }); }), 0); }); (void)(y_29931 = add(y_29931, Value(3.0)))) {
(void)({ const Value t58294 = c2_29918; ({ const Value t58295[] = {({ const Value t58296 = P14_29912; ({ const Value t58297[] = {Value(a2_29913)}; invoke(t58296, NM(83), SITE(36425), t58297, uint32_t(1)); }); }), y_29931, Value((w_29915 * num(get(P14_29912, NM(235), SITE(36426))))), Value(0.8)}; invoke(t58294, NM(44), SITE(36427), t58295, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t58298 = c2_29918; invoke(t58298, NM(38), SITE(36428), nullptr, uint32_t(0)); });
(void)({ const Value t58299[] = {K_29911, P14_29912, Value(a2_29913), Value(b_29914), Value(w_29915), Value(h4_29916), q2_29926, Value(0.5)}; call(G.halo4_2967, undefined, t58299, uint32_t(8)); });
return undefined;
}
// function 96265
Value w3564(const Call& c) { (void)c;   const Value G16_30479 = c.fn->held_()[0];  Value __30482 = c[0]; Value e_30483 = c[1]; 
return listed({listed({Value(((num(e_30483) * num(G16_30479)) / 8.0)), Value(0.0)}), listed({Value(((num(e_30483) * num(G16_30479)) / 8.0)), Value(1.2)})});
}
// ledwall 96943
Value f3605(Value K_30899, Value i_30900, Value T4_30901) { Globals& G = *now_; 
Value P14_30902 = ({ const Value t61033[] = {K_30899, T4_30901}; call(G.at6_3069, undefined, t61033, uint32_t(2)); }); Value f3_30903 = ({ const Value t61034[] = {K_30899}; call(G.near6_2235, undefined, t61034, uint32_t(1)); }); Value s2_30904 = get(i_30900, NM(106), SITE(37727));
(void)({ const Value t61035 = P14_30902; ({ const Value t61036[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t61037[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_30903, undefined, t61037, uint32_t(1)); })}; invoke(t61035, NM(82), SITE(37728), t61036, uint32_t(5)); }); });
(void)({ const Value t61038[] = {K_30899, P14_30902, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_30904, made(SHAPE(531), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_2969, undefined, t61038, uint32_t(10)); });
(void)({ const Value t61039[] = {K_30899, P14_30902, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_30904}; call(G.face2_3078, undefined, t61039, uint32_t(8)); });
(void)({ const Value t61040[] = {K_30899, P14_30902, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t61041[] = {get(G.WORD_2959, NM(1642), SITE(37729)), ({ const Value t61042 = T4_30901; ({ const Value t61043[] = {Value(1.0)}; invoke(t61042, NM(126), SITE(37730), t61043, uint32_t(1)); }); })}; call(G.pickOf2_3017, undefined, t61041, uint32_t(2)); }), ({ Value t61045 = G.BAND_2949; element(t61045, ({ const Value t61044[] = {s2_30904, Value(8.0)}; call(G.mod2_3016, undefined, t61044, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2968, undefined, t61040, uint32_t(9)); });
return undefined;
}
Value w3605(const Call& c) { (void)c;  return Value(f3605(c[0], c[1], c[2])); }
// age2 101961
double f3737(double s2_31930, Value t_31881, Value K_31885) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t63270[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38837)))) | i32(0.0))), Value(1242.0), Value(f3736(s2_31930, t_31881, K_31885))}; call(G.hash_224, undefined, t63270, uint32_t(3)); }))));
}
// function 102096
Value w3753(const Call& c) { (void)c;     Value u_32070 = c[0]; 
return u_32070;
}
// F6 102308
Value f3770(Value s2_32264, Value C5_32260, Value sc_32251, Value out10_32255) { 
Value p_32265 = ({ const Value t63411 = C5_32260; ({ const Value t63412[] = {s2_32264}; invoke(t63411, NM(176), SITE(38917), t63412, uint32_t(1)); }); });
if (!truthy(p_32265)) {
(void)({ const Value t63413 = C5_32260; ({ const Value t63414[] = {s2_32264, (p_32265 = ({ const Value t63415 = sc_32251; ({ const Value t63416[] = {s2_32264, out10_32255}; invoke(t63415, NM(173), SITE(38918), t63416, uint32_t(2)); }); }))}; invoke(t63413, NM(179), SITE(38919), t63414, uint32_t(2)); }); });
}
return p_32265;
}
Value w3770(const Call& c) { (void)c; const Value C5_32260 = c.fn->held_()[0]; const Value sc_32251 = c.fn->held_()[1]; const Value out10_32255 = c.fn->held_()[2]; return Value(f3770(c[0], C5_32260, sc_32251, out10_32255)); }
// digits 104633
Value f3821(Value K_32626, Value X_32627, double y_32628, double d_32629, double n3_32630, Value c2_32631) { Globals& G = *now_; 
Value q2_32632 = element(G.SEG2_3321, n3_32630); double w_32633 = 0.9; double h4_32634 = 0.8; double t_32635 = 0.22;
for (Walk t63911(listed({listed({Value(0.0), listed({Value(0.0), Value(w_32633), Value((2.0 * h4_32634)), Value(((2.0 * h4_32634) + t_32635))})}), listed({Value(1.0), listed({Value(0.0), Value(t_32635), Value(h4_32634), Value((2.0 * h4_32634))})}), listed({Value(2.0), listed({Value((w_32633 - t_32635)), Value(w_32633), Value(h4_32634), Value((2.0 * h4_32634))})}), listed({Value(3.0), listed({Value(0.0), Value(w_32633), Value(h4_32634), Value((h4_32634 + t_32635))})}), listed({Value(4.0), listed({Value(0.0), Value(t_32635), Value(0.0), Value(h4_32634)})}), listed({Value(5.0), listed({Value((w_32633 - t_32635)), Value(w_32633), Value(0.0), Value(h4_32634)})}), listed({Value(6.0), listed({Value(0.0), Value(w_32633), Value(0.0), Value(t_32635)})})})); t63911.next();) { const Value t63912 = listOf(t63911.now()); Value i_32636 = element(t63912, 0.0); Value a2_32637 = element(t63912, 1.0);
if (truthy(element(q2_32632, i_32636))) {
(void)({ const Value t63913 = K_32626; ({ const Value t63914[] = {(less(get(K_32626, NM(77), SITE(39211)), Value(0.0), 1) ? Value(({ Value t63915 = add(X_32627, Value(w_32633)); (num(t63915) - num(element(a2_32637, 1.0))); })) : add(X_32627, element(a2_32637, 0.0))), (less(get(K_32626, NM(77), SITE(39212)), Value(0.0), 1) ? Value(({ Value t63916 = add(X_32627, Value(w_32633)); (num(t63916) - num(element(a2_32637, 0.0))); })) : add(X_32627, element(a2_32637, 1.0))), Value(((y_32628 - 0.15) + (num(element(a2_32637, 2.0)) * 0.62))), Value(((y_32628 - 0.15) + (num(element(a2_32637, 3.0)) * 0.62))), Value(d_32629), c2_32631}; invoke(t63913, NM(341), SITE(39213), t63914, uint32_t(6)); }); });
}
}
return undefined;
}
// area5 104980
Value f3877(Value p_32968, Value f3_32969, Value w_32926, Value A3_32932, double S03_32929, Value S110_32930, double step4_32934, Value P14_32927, Value at14_32928, Value V3_32933) { Globals& G = *now_; 
if ((less(({ Arr* t64409 = array(1); spread(t64409, f3_32969); const Value t64409r = call(G.max10_3332, undefined, t64409->a, uint32_t(t64409->n)); keep(t64409); t64409r; }), Value(1.02), 1) || (({ Value t64412 = ({ Arr* t64410 = array(1); spread(t64410, f3_32969); const Value t64410r = call(G.max10_3332, undefined, t64410->a, uint32_t(t64410->n)); keep(t64410); t64410r; }); (num(t64412) - num(({ Arr* t64411 = array(1); spread(t64411, f3_32969); const Value t64411r = call(G.min10_3331, undefined, t64411->a, uint32_t(t64411->n)); keep(t64411); t64411r; }))); }) > 0.06))) {
{
double s2_32970 = (num(({ Value t64413 = element(element(p_32968, 0.0), 0.0); add(t64413, element(element(p_32968, double(i32(num(lengthOf(p_32968, SITE(39368)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t64414 = listOf(f3874(s2_32970, w_32926)); Value n3_32971 = element(t64414, 0.0); Value g_32972 = element(t64414, 1.0); Value dark5_32974 = ({ const Value t64415 = f3875(f3_32969, s2_32970, A3_32932, w_32926); ({ const Value t64416[] = {Value(function(w3881, "", 2, {f3_32969}, 2))}; invoke(t64415, NM(16), SITE(39369), t64416, uint32_t(1)); }); });
for (Walk t64417(listed({listed({Value((-1000.0)), Value((num(n3_32971) - 0.069)), f3_32969}), listed({Value((num(n3_32971) - 0.069)), add(n3_32971, Value(0.069)), dark5_32974}), listed({add(n3_32971, Value(0.069)), Value((num(g_32972) - 0.069)), f3_32969}), listed({Value((num(g_32972) - 0.069)), add(g_32972, Value(0.069)), dark5_32974}), listed({add(g_32972, Value(0.069)), Value(1000.0), f3_32969})})); t64417.next();) { const Value t64418 = listOf(t64417.now()); Value lo_32989 = element(t64418, 0.0); Value hi_32990 = element(t64418, 1.0); Value c2_32991 = element(t64418, 2.0);
{
Value q2_32992 = f3878(lo_32989, hi_32990, p_32968);
if (less(lengthOf(q2_32992, SITE(39370)), Value(2.0), 1)) {
(void)f3882(q2_32992, c2_32991, S03_32929, S110_32930, step4_32934, P14_32927, at14_32928, V3_32933);
}
}
}
}
} else {
(void)f3882(p_32968, f3_32969, S03_32929, S110_32930, step4_32934, P14_32927, at14_32928, V3_32933);
}
return undefined;
}
// of3 108086
Value f4067(Value s2_34165) { 
Value u_34166 = s2_34165;
while (truthy(get(u_34166, NM(1290), SITE(41141)))) {
(void)(u_34166 = get(u_34166, NM(1290), SITE(41142)));
}
return get(u_34166, NM(1729), SITE(41143));
}
// function 108103
Value w4069(const Call& c) { (void)c;   Box* phi_34184 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_34209 = truthy(c.fn->held_()[1]);  Value s2_34211 = c[0]; 
return Value(({ double t66682 = ({ double t66679 = ({ double t66678 = std::fabs(num(get(s2_34211, NM(222), SITE(41222)))); Jmax(t66678, std::fabs(num(get(s2_34211, NM(223), SITE(41223))))); }); (t66679 * std::sin(num(phi_34184->v))); }); (t66682 + ({ Value t66681 = (back5_34209 ? ({ Value t66680 = get(s2_34211, NM(96), SITE(41224)); add(t66680, get(s2_34211, NM(862), SITE(41225))); }) : Value((-num(get(s2_34211, NM(96), SITE(41226)))))); (num(t66681) * std::cos(num(phi_34184->v))); })); }));
}
// function 108248
Value w4097(const Call& c) { (void)c;   const Value e_34362 = c.fn->held_()[0];  Value x_34364 = c[0]; 
return Value((less(x_34364, element(e_34362, 0.0), 1) && less(x_34364, element(e_34362, 1.0), 0)));
}
// gap 108442
Value f4117(Value x_34487, double X_34488, Value Y_34489, double W8_34490, Value pos_34491) { Globals& G = *now_; 
double a2_34493 = f4118(Value(0.0), X_34488, W8_34490); double b_34494 = f4118(Value(G.WIDE9_3446), X_34488, W8_34490); double p_34495 = f4118(pos_34491, X_34488, W8_34490); bool in__34496 = (less(pos_34491, Value((-G.EARLY_3447)), 3) && less(pos_34491, Value(G.WIDE9_3446), 0)); Value c2_34497 = (in__34496 ? TX(2425) : (less(pos_34491, Value(G.WIDE9_3446), 3) ? get(G.C_30, NM(1097), SITE(41519)) : get(G.C_30, NM(37), SITE(41520))));
(void)({ const Value t67018 = TX(2436); set(x_34487, NM(25), t67018, SITE(41521)); t67018; });
(void)({ const Value t67019 = x_34487; invoke(t67019, NM(159), SITE(41522), nullptr, uint32_t(0)); });
(void)({ const Value t67020 = x_34487; ({ const Value t67021[] = {Value(((X_34488 - W8_34490) - 8.0)), Value((num(Y_34489) - 25.0)), Value((W8_34490 + 16.0)), Value(41.0), Value(6.0)}; invoke(t67020, NM(1507), SITE(41523), t67021, uint32_t(5)); }); });
(void)({ const Value t67022 = x_34487; invoke(t67022, NM(161), SITE(41524), nullptr, uint32_t(0)); });
(void)({ const Value t67023 = TX(2423); set(x_34487, NM(25), t67023, SITE(41525)); t67023; });
(void)({ const Value t67024 = x_34487; ({ const Value t67025[] = {Value((X_34488 - W8_34490)), Y_34489, Value(W8_34490), Value(3.0)}; invoke(t67024, NM(44), SITE(41526), t67025, uint32_t(4)); }); });
(void)({ const Value t67026 = c2_34497; set(x_34487, NM(25), t67026, SITE(41527)); t67026; });
(void)({ const Value t67027 = x_34487; ({ const Value t67028[] = {Value((X_34488 - W8_34490)), Y_34489, Value(Jmax(0.0, ((p_34495 - X_34488) + W8_34490))), Value(3.0)}; invoke(t67027, NM(44), SITE(41528), t67028, uint32_t(4)); }); });
(void)({ const Value t67029 = (in__34496 ? TX(2425) : TX(2437)); set(x_34487, NM(25), t67029, SITE(41529)); t67029; });
(void)({ const Value t67030 = x_34487; ({ const Value t67031[] = {Value(a2_34493), Value((num(Y_34489) - 4.0)), Value((b_34494 - a2_34493)), Value(11.0)}; invoke(t67030, NM(44), SITE(41530), t67031, uint32_t(4)); }); });
(void)({ const Value t67032 = x_34487; invoke(t67032, NM(159), SITE(41531), nullptr, uint32_t(0)); });
(void)({ const Value t67033 = x_34487; ({ const Value t67034[] = {Value((p_34495 + 5.0)), add(Y_34489, Value(1.5))}; invoke(t67033, NM(166), SITE(41532), t67034, uint32_t(2)); }); });
(void)({ const Value t67035 = x_34487; ({ const Value t67036[] = {Value((p_34495 - 6.0)), Value((num(Y_34489) - 5.0))}; invoke(t67035, NM(165), SITE(41533), t67036, uint32_t(2)); }); });
(void)({ const Value t67037 = x_34487; ({ const Value t67038[] = {Value((p_34495 - 6.0)), add(Y_34489, Value(8.0))}; invoke(t67037, NM(165), SITE(41534), t67038, uint32_t(2)); }); });
(void)({ const Value t67039 = x_34487; invoke(t67039, NM(164), SITE(41535), nullptr, uint32_t(0)); });
(void)({ const Value t67040 = TX(1357); set(x_34487, NM(25), t67040, SITE(41536)); t67040; });
(void)({ const Value t67041 = x_34487; invoke(t67041, NM(161), SITE(41537), nullptr, uint32_t(0)); });
(void)({ const Value t67042 = TX(2438); set(x_34487, NM(158), t67042, SITE(41538)); t67042; });
(void)({ const double t67043 = 1.0; set(x_34487, NM(162), Value(t67043), SITE(41539)); t67043; });
(void)({ const Value t67044 = x_34487; invoke(t67044, NM(163), SITE(41540), nullptr, uint32_t(0)); });
(void)({ const Value t67046 = ({ const Value t67045[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t67045, uint32_t(2)); }); set(x_34487, NM(24), t67046, SITE(41541)); t67046; });
(void)({ const Value t67047 = c2_34497; set(x_34487, NM(25), t67047, SITE(41542)); t67047; });
(void)({ const Value t67048 = x_34487; ({ const Value t67049[] = {(in__34496 ? TX(2439) : (less(pos_34491, Value(0.0), 1) ? glue({({ const Value t67050 = G.U_21; ({ const Value t67051[] = {TX(2440), pos_34491, Value(1.0)}; invoke(t67050, NM(77), SITE(41543), t67051, uint32_t(3)); }); }), TX(2441)}) : glue({({ const Value t67052 = G.U_21; ({ const Value t67053[] = {TX(2440), Value((-num(pos_34491))), Value(1.0)}; invoke(t67052, NM(77), SITE(41544), t67053, uint32_t(3)); }); }), TX(2442)}))), Value((X_34488 - W8_34490)), Value((num(Y_34489) - 9.0))}; invoke(t67048, NM(29), SITE(41545), t67049, uint32_t(3)); }); });
return undefined;
}
// function 108948
Value w4131(const Call& c) { (void)c;   const Value X_34591 = c.fn->held_()[0]; const double u_34594 = num(c.fn->held_()[1]); const Value d_34592 = c.fn->held_()[2]; const double v_34595 = num(c.fn->held_()[3]);  const Value t67282 = listOf(c[0]); Value x_34598 = element(t67282, 0.0); Value y_34599 = element(t67282, 1.0); Value e_34600 = element(t67282, 2.0); 
return listed({Value(({ Value t67283 = add(X_34591, Value(((num(x_34598) - num(X_34591)) * u_34594))); (num(t67283) - ((num(e_34600) - num(d_34592)) * v_34595)); })), y_34599, ({ Value t67284 = add(d_34592, Value(((num(x_34598) - num(X_34591)) * v_34595))); add(t67284, Value(((num(e_34600) - num(d_34592)) * u_34594))); })});
}
// mast4 110067
bool f4252(double X_35365, double i0_35324, double G16_35319, double i1_35325) { 
return ((X_35365 > (i0_35324 * G16_35319)) && (X_35365 < (i1_35325 * G16_35319)));
}
// spot6 110250
Value f4296(double X_35609, Value z_35610, Value side7_35611, Value sc_35559, Value out10_35563) { 
Value p_35612 = ({ const Value t69125 = sc_35559; ({ const Value t69126[] = {Value(X_35609), out10_35563}; invoke(t69125, NM(173), SITE(42831), t69126, uint32_t(2)); }); }); double o_35613 = (less(side7_35611, Value(0.0), 0) ? (num(z_35610) - 30.0) : (num(add(get(p_35612, NM(1665), SITE(42832)), z_35610)) - 47.5));
return made(SHAPE(631), {p_35612, Value(o_35613), ({ const Value t69127 = sc_35559; ({ const Value t69128[] = {p_35612, side7_35611, Value(o_35613), Value(X_35609)}; invoke(t69127, NM(1166), SITE(42833), t69128, uint32_t(4)); }); }), Value(function(w4297, "e", 1, {p_35612, side7_35611, Value(o_35613), out10_35563}, 2))});
}
// wide 113488
Value w4476(const Call& c) { (void)c;   const Value X__36358 = c.fn->held_()[0]; const Value skin3_36359 = c.fn->held_()[1]; const Value W8_36334 = c.fn->held_()[2]; const Value E2_36091 = c.fn->held_()[3]; const Value len2_36103 = c.fn->held_()[4];  Value y_36555 = c[0]; 
return f4450(y_36555, ({ const Value t70935 = skin3_36359; ({ const Value t70936[] = {y_36555}; invoke(t70935, NM(359), SITE(43839), t70936, uint32_t(1)); }); }), W8_36334, E2_36091, len2_36103);
}
// at14 113503
Value f4478(Value l_36574, Value m3_36349, double M7_36343, double x_36570) { Globals& G = *now_; 
{ double j_36575 = (num(m3_36349) - 1.0);
for (; (j_36575 > M7_36343); (j_36575 = (j_36575 - 1.0))) {
if (less(element(element(l_36574, (j_36575 - 1.0)), 0.0), Value(x_36570), 3)) {
return ({ const Value t70943[] = {element(element(l_36574, j_36575), 1.0), element(element(l_36574, (j_36575 - 1.0)), 1.0), Value(({ double t70945 = (x_36570 - num(element(element(l_36574, j_36575), 0.0))); (t70945 / Jmax(0.01, ({ Value t70944 = element(element(l_36574, (j_36575 - 1.0)), 0.0); (num(t70944) - num(element(element(l_36574, j_36575), 0.0))); }))); }))}; call(G.mix3_221, undefined, t70943, uint32_t(3)); });
}
} }
return element(element(l_36574, M7_36343), 1.0);
}
// rear 114664
Value w4579(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37177 = c.fn->held_()[0]; const Value low9_37181 = c.fn->held_()[1]; const Value s2_37178 = c.fn->held_()[2];  Value P14_37183 = c[0]; 
for (Walk t71513(get(q2_37177, NM(122), SITE(44093))); t71513.next();) { Value t_37184 = t71513.now();
(void)({ const Value t71514 = P14_37183; ({ Arr* t71515 = array(1); spread(t71515, t_37184); const Value t71515r = invoke(t71514, NM(539), SITE(44094), t71515->a, uint32_t(t71515->n)); keep(t71515); t71515r; }); });
}
if (truthy(element(get(q2_37177, NM(122), SITE(44095)), 0.0))) {
(void)({ const Value t71516[] = {P14_37183, Value(({ Value t71517 = element(element(get(q2_37177, NM(122), SITE(44096)), 0.0), 0.0); (num(t71517) - (num(element(element(get(q2_37177, NM(122), SITE(44097)), 0.0), 2.0)) * 0.3)); })), ({ const Value t71518 = get(q2_37177, NM(423), SITE(44098)); !t71518.none() ? t71518 : Value((num(low9_37181) - 8.0)); }), ({ const Value t71519 = get(q2_37177, NM(1290), SITE(44099)); !t71519.none() ? t71519 : Value(12.0); })}; call(G.below_3639, undefined, t71516, uint32_t(4)); });
}
if (truthy(get(q2_37177, NM(1667), SITE(44100)))) {
(void)({ Arr* t71520 = array(4); t71520->push(P14_37183); spread(t71520, ({ const Value t71521 = get(q2_37177, NM(1667), SITE(44101)); ({ const Value t71522[] = {Value(0.0), Value(4.0)}; invoke(t71521, NM(211), SITE(44102), t71522, uint32_t(2)); }); })); t71520->push(Value(true)); t71520->push(element(get(q2_37177, NM(1667), SITE(44103)), 4.0)); const Value t71520r = call(G.bigear_3670, undefined, t71520->a, uint32_t(t71520->n)); keep(t71520); t71520r; });
}
(void)({ Value t71524; t71524 = ({ const Value t71525 = q2_37177; const Value t71526 = get(t71525, NM(457), SITE(44104)); if (t71526.none()) goto L71523; ({ const Value t71527[] = {P14_37183, Value(1.0)}; call(t71526, t71525, t71527, uint32_t(2)); }); }); L71523: t71524; });
(void)({ const Value t71528 = P14_37183; ({ const Value t71529[] = {({ const Value t71530[] = {s2_37178}; call(G.shell2_3630, undefined, t71530, uint32_t(1)); }), get(q2_37177, NM(173), SITE(44105))}; invoke(t71528, NM(181), SITE(44106), t71529, uint32_t(2)); }); });
(void)({ const Value t71531[] = {P14_37183, ({ const Value t71532[] = {s2_37178}; call(G.shell2_3630, undefined, t71532, uint32_t(1)); }), Value(function(w4580, "", 0, {q2_37177, P14_37183}, 2))}; call(G.inside9_3632, undefined, t71531, uint32_t(3)); });
(void)f4549(P14_37183, s2_37178, ({ const Value t71533 = get(q2_37177, NM(135), SITE(44107)); !t71533.none() ? t71533 : Value(0.35); }));
(void)({ const Value t71534 = q2_37177; ({ const Value t71535[] = {P14_37183}; invoke(t71534, NM(533), SITE(44108), t71535, uint32_t(1)); }); });
(void)({ const Value t71536 = P14_37183; ({ const Value t71537[] = {({ const Value t71538[] = {s2_37178}; call(G.shell2_3630, undefined, t71538, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t71536, NM(183), SITE(44109), t71537, uint32_t(4)); }); });
(void)({ Value t71540; t71540 = ({ const Value t71541 = q2_37177; const Value t71542 = get(t71541, NM(479), SITE(44110)); if (t71542.none()) goto L71539; ({ const Value t71543[] = {P14_37183, Value(1.0)}; call(t71542, t71541, t71543, uint32_t(2)); }); }); L71539: t71540; });
return undefined;
}
// stern 116453
Value f4600(Value P14_37290, double top2_37291, Value o_37292) { Globals& G = *now_; if (missing(o_37292)) o_37292 = Value(object()); 
Value w_37293 = ({ const Value t71894 = get(o_37292, NM(4), SITE(44262)); !t71894.none() ? t71894 : Value(118.0); }); Value y_37294 = ({ const Value t71895 = get(o_37292, NM(8), SITE(44263)); !t71895.none() ? t71895 : Value((top2_37291 - 20.0)); }); Value t_37295 = ({ const Value t71896 = get(o_37292, NM(89), SITE(44264)); truthy(t71896) ? t71896 : TX(1830); });
(void)({ const Value t71897 = P14_37290; ({ const Value t71898[] = {({ const Value t71899[] = {Value((num(w_37293) - 54.0)), Value(20.0), Value((num(w_37293) - 4.0)), Value((top2_37291 - 6.0)), Value(1.0)}; call(G.bx_3625, undefined, t71899, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71897, NM(96), SITE(44265), t71898, uint32_t(2)); }); });
(void)({ const Value t71900 = P14_37290; ({ const Value t71901[] = {({ const Value t71902[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_37291)}; call(G.bx_3625, undefined, t71902, uint32_t(4)); }), TX(2510)}; invoke(t71900, NM(96), SITE(44266), t71901, uint32_t(2)); }); });
(void)({ const Value t71903[] = {P14_37290, Value((top2_37291 - 12.0)), w_37293}; call(G.deck3_3709, undefined, t71903, uint32_t(3)); });
(void)({ const Value t71904 = P14_37290; ({ const Value t71905[] = {({ const Value t71906[] = {Value((num(w_37293) - 44.0)), Value((num(y_37294) - 14.0)), w_37293, add(y_37294, Value(2.0)), Value(2.0)}; call(G.bx_3625, undefined, t71906, uint32_t(5)); }), TX(2510)}; invoke(t71904, NM(96), SITE(44267), t71905, uint32_t(2)); }); });
(void)({ const Value t71907[] = {P14_37290, listed({listed({Value((num(w_37293) - 42.0)), Value((num(y_37294) - 12.0))}), listed({Value((num(w_37293) - 2.0)), Value((num(y_37294) - 12.0))}), listed({Value((num(w_37293) - 2.0)), y_37294}), listed({Value((num(w_37293) - 42.0)), y_37294})}), TX(2533), Value(false), Value(1.0), TX(2510)}; call(G.lam_6667, undefined, t71907, uint32_t(6)); });
if (!equal(get(o_37292, NM(576), SITE(44268)), Value(0.0))) {
{
Value d_37296 = ({ const Value t71908[] = {Value(((-num(w_37293)) + 8.0)), Value(42.0), Value((num(w_37293) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3625, undefined, t71908, uint32_t(5)); });
(void)({ const Value t71909 = P14_37290; ({ const Value t71910[] = {d_37296, TX(2532)}; invoke(t71909, NM(181), SITE(44269), t71910, uint32_t(2)); }); });
(void)({ const Value t71911 = P14_37290; ({ const Value t71912[] = {d_37296, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71911, NM(236), SITE(44270), t71912, uint32_t(4)); }); });
}
}
(void)({ const Value t71913[] = {P14_37290, Value((num(y_37294) - 6.0)), t_37295, ({ const Value t71914 = get(o_37292, NM(1818), SITE(44271)); !t71914.none() ? t71914 : Value(((-num(w_37293)) * 0.28)); }), get(o_37292, NM(291), SITE(44272))}; call(G.plate4_6671, undefined, t71913, uint32_t(5)); });
return undefined;
}
// function 136539
Value w4685(const Call& c) { (void)c;   const double s2_37798 = num(c.fn->held_()[0]);  const Value t73054 = listOf(c[0]); Value u_37805 = element(t73054, 0.0); Value v_37806 = element(t73054, 1.0); 
return listed({Value((num(u_37805) * s2_37798)), v_37806});
}
// function 142454
Value w4770(const Call& c) { Globals& G = *now_; (void)c;     Value v_38375 = c[0]; 
return Value(({ double t74251 = G.COLD_4351; (t74251 * num(({ const Value t74250[] = {v_38375, Value(G.FILM_4350)}; call(G.wetShare_4356, undefined, t74250, uint32_t(2)); }))); }));
}
// function 142493
Value w4775(const Call& c) { (void)c;   const Value q2_38395 = c.fn->held_()[0];  Value a2_38398 = c[0]; Value v_38399 = c[1]; Value i_38400 = c[2]; 
return add(a2_38398, Value((num(v_38399) * num(element(q2_38395, i_38400)))));
}
// n3 152357
double f4948(Value s2_39067, Value D9_38974) { 
return (truthy(get(s2_39067, NM(1983), SITE(47140))) ? (({ Value t75725 = ({ const Value t75723 = D9_38974; ({ const Value t75724[] = {s2_39067}; invoke(t75723, NM(1342), SITE(47137), t75724, uint32_t(1)); }); }); (num(t75725) - num(get(get(s2_39067, NM(1983), SITE(47138)), NM(53), SITE(47139)))); }) + 1.0) : 0.0);
}
Value w4948(const Call& c) { (void)c; const Value D9_38974 = c.fn->held_()[0]; return Value(f4948(c[0], D9_38974)); }
// text2 152417
Value f4956(Value s2_39086, Value id_39087, Box* ctx_38976, Value run9_38977, Box* n3_38975, Value D9_38974) { Globals& G = *now_; 
Value x_39088 = f4949(s2_39086, n3_38975, D9_38974); Value c2_39089 = element(G.SCENES_4579, id_39087);
return made(SHAPE(741), {id_39087, ({ const Value t75761[] = {get(c2_39089, NM(179), SITE(47188)), x_39088}; call(run9_38977, undefined, t75761, uint32_t(2)); }), ({ const Value t75762[] = {get(c2_39089, NM(1938), SITE(47189)), x_39088}; call(run9_38977, undefined, t75762, uint32_t(2)); }), ({ const Value t75763[] = {get(c2_39089, NM(2008), SITE(47190)), x_39088}; call(run9_38977, undefined, t75763, uint32_t(2)); })});
}
Value w4956(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_38977 = c.fn->held_()[1]; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38974 = c.fn->held_()[3]; return Value(f4956(c[0], c[1], ctx_38976, run9_38977, n3_38975, D9_38974)); }
// function 152667
Value w4975(const Call& c) { (void)c;     Value c2_39137 = c[0]; 
return get(c2_39137, NM(110), SITE(47298));
}
// tell 153460
Value f5059(Value t_39441, Value mood_39442, Value s2_39437) { Globals& G = *now_; 
(void)({ const Value t76900[] = {s2_39437, t_39441, mood_39442}; call(G.note_4676, undefined, t76900, uint32_t(3)); });
if (truthy(get(s2_39437, NM(2034), SITE(48139)))) {
(void)({ const Value t76903 = ({ const Value t76902 = get(s2_39437, NM(2034), SITE(48142)); Value t76901 = get(t76902, NM(1726), SITE(48140)); if (!truthy(t76901)) { t76901 = Value(array()); set(t76902, NM(1726), t76901, SITE(48141)); } t76901; }); ({ const Value t76904[] = {t_39441}; invoke(t76903, NM(2), SITE(48143), t76904, uint32_t(1)); }); });
} else {
(void)({ const Value t76906 = made(SHAPE(781), {({ const Value t76905[] = {s2_39437}; call(G.stamp2_4713, undefined, t76905, uint32_t(1)); }), t_39441}); set(s2_39437, NM(2088), t76906, SITE(48144)); t76906; });
}
return undefined;
}
// function 154701
Value w5102(const Call& c) { (void)c;     Value __39592 = c[0]; Value k3_39593 = c[1]; 
return k3_39593;
}
// function 155328
Value w5154(const Call& c) { (void)c;     Value x_39831 = c[0]; 
return get(x_39831, NM(2058), SITE(49932));
}
// function 155388
Value w5164(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39838 = c.fn->held_()[0];  Value c3_39850 = c[0]; 
return ({ const Value t78713 = ({ const Value t78712[] = {s2_39838, c3_39850}; call(G.ready6_4711, undefined, t78712, uint32_t(2)); }); truthy(t78713) ? t78713 : Value(less(get(c3_39850, NM(1839), SITE(50026)), Value(20.0), 1)); });
}
// function 155511
Value w5186(const Call& c) { (void)c;     Value x_39905 = c[0]; Value y_39906 = c[1]; 
return Value(({ Value t78984 = ({ const Value t78980 = regex(TX(3659), ""); ({ const Value t78981[] = {x_39905}; invoke(t78980, NM(210), SITE(50252), t78981, uint32_t(1)); }); }); (num(t78984) - num(({ const Value t78982 = regex(TX(3659), ""); ({ const Value t78983[] = {y_39906}; invoke(t78982, NM(210), SITE(50253), t78983, uint32_t(1)); }); }))); }));
}
// plan3 156437
Value f5239(Value i_40102, Value wide4_40103, Value G16_40104) { Globals& G = *now_; if (missing(wide4_40103)) wide4_40103 = Value(0.0); 
Value A3_40105 = element(G.ART_1313, i_40102); double c2_40106 = (num(({ Value t79441 = get(A3_40105, NM(534), SITE(50584)); add(t79441, get(A3_40105, NM(532), SITE(50585))); })) / 2.0); double h4_40107 = Jmax(1.95, (num(lengthOf(A3_40105, SITE(50586))) / 2.0)); double l_40108 = ((c2_40106 - h4_40107) - 0.22); double r_40109 = ((c2_40106 + h4_40107) + 0.2); Value W8_40110 = Value(array());
(void)f5240(TX(1814), (l_40108 - 1.66), 0.0, TX(2409), undefined, W8_40110);
(void)f5240(TX(3780), (l_40108 - 1.42), 0.155, TX(1814), undefined, W8_40110);
(void)f5240(TX(3781), (l_40108 - 0.52), 0.88, TX(1814), undefined, W8_40110);
(void)f5240(TX(3782), (l_40108 - 1.6), 0.88, TX(1814), undefined, W8_40110);
(void)f5240(TX(3783), (l_40108 - 1.2), 0.88, TX(1814), undefined, W8_40110);
(void)f5240(TX(3784), (l_40108 - 0.98), 0.88, TX(1814), made(SHAPE(196), {listed({Value(0.36), Value(0.15)})}), W8_40110);
(void)f5240(TX(3785), (l_40108 - 1.62), 1.3, TX(1078), undefined, W8_40110);
(void)f5240(TX(3786), (c2_40106 - 2.2), 1.62, TX(1078), undefined, W8_40110);
(void)f5240(TX(3787), (c2_40106 - 0.68), 1.7, TX(1078), undefined, W8_40110);
(void)f5240(TX(1229), (c2_40106 - 0.08), 2.28, TX(1078), undefined, W8_40110);
(void)f5240(TX(3788), (c2_40106 - 0.02), 1.78, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.36)})}), W8_40110);
(void)f5240(TX(150), (c2_40106 + 0.92), 2.02, TX(1078), undefined, W8_40110);
(void)f5240(TX(3789), (c2_40106 + 0.96), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.42), Value(0.27)})}), W8_40110);
(void)f5240(TX(3790), (c2_40106 + 1.44), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.62), Value(0.2)})}), W8_40110);
(void)f5240(TX(3791), (c2_40106 + 1.12), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.38), Value(0.38)})}), W8_40110);
(void)f5240(TX(3792), (c2_40106 + 1.72), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40110);
(void)f5240(TX(809), r_40109, 0.0, TX(2409), undefined, W8_40110);
(void)f5240(TX(3793), (r_40109 - 0.01), 0.88, TX(809), undefined, W8_40110);
(void)f5240(TX(797), (r_40109 + 0.1), 2.2, TX(1078), undefined, W8_40110);
(void)f5240(TX(3794), (r_40109 + 0.78), 1.12, TX(1078), undefined, W8_40110);
(void)f5240(TX(3795), (r_40109 + 0.74), 1.0, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.03)})}), W8_40110);
(void)f5240(TX(3796), (r_40109 + 0.87), 1.03, TX(3795), made(SHAPE(196), {listed({Value(0.082), Value(0.095)})}), W8_40110);
(void)f5240(TX(3797), (r_40109 + 0.68), 0.0, TX(2409), undefined, W8_40110);
(void)f5240(TX(2151), (r_40109 + 1.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(0.41)})}), W8_40110);
(void)f5240(TX(3798), (r_40109 + 1.55), 0.41, TX(2151), undefined, W8_40110);
(void)f5240(TX(3799), (r_40109 + 1.97), 0.41, TX(2151), made(SHAPE(837), {TX(694)}), W8_40110);
(void)f5240(TX(3800), (r_40109 + 1.44), 1.1, TX(1078), undefined, W8_40110);
if (less(wide4_40103, Value(0.7), 1)) {
{
(void)f5240(TX(3801), (l_40108 - 2.42), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(1.03)})}), W8_40110);
(void)f5240(TX(3802), (l_40108 - 2.36), 1.55, TX(1078), made(SHAPE(196), {listed({Value(0.52), Value(0.72)})}), W8_40110);
}
}
if (less(wide4_40103, Value(1.6), 1)) {
(void)f5240(TX(3803), (r_40109 + 2.5), 0.0, TX(2409), undefined, W8_40110);
}
if (less(wide4_40103, Value(2.6), 1)) {
(void)f5240(TX(687), (r_40109 + 2.95), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.92), Value(2.05)})}), W8_40110);
}
return made(SHAPE(838), {W8_40110, ({ const Value t79442 = global(NM(50), SITE(50587)); ({ const Value t79443[] = {({ const Value t79444 = W8_40110; ({ const Value t79445[] = {Value(function(w5241, "", 1, {}, 2))}; invoke(t79444, NM(16), SITE(50588), t79445, uint32_t(1)); }); })}; invoke(t79442, NM(1082), SITE(50589), t79443, uint32_t(1)); }); }), Value(l_40108), Value(r_40109), Value(c2_40106), listed({Value(Jmin((c2_40106 - 1.65), (truthy(({ const Value t79449 = ({ Value t79447; t79447 = ({ const Value t79448 = G16_40104; if (t79448.none()) goto L79446; get(t79448, NM(2168), SITE(50591)); }); L79446: t79447; }); !truthy(t79449) ? t79449 : get(G16_40104, NM(930), SITE(50592)); })) ? (num(get(G16_40104, NM(1915), SITE(50590))) - 0.75) : 9000000000.0))), Value(Jmax((c2_40106 + 1.65), num((truthy(({ const Value t79453 = ({ Value t79451; t79451 = ({ const Value t79452 = G16_40104; if (t79452.none()) goto L79450; get(t79452, NM(2168), SITE(50594)); }); L79450: t79451; }); !truthy(t79453) ? t79453 : get(G16_40104, NM(930), SITE(50595)); })) ? add(get(G16_40104, NM(1915), SITE(50593)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_40106 - 1.35)), Value((c2_40106 + 1.15))}), Value((r_40109 + 0.4))});
}
Value w5239(const Call& c) { (void)c;  return Value(f5239(c[0], c[1], c[2])); }
// function 156575
Value w5259(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40180 = c[0]; 
return ({ const Value t79606[] = {p2_40180, ({ const Value t79607 = get(s2_40123, NM(82), SITE(50689)); truthy(t79607) ? t79607 : TX(3836); })}; call(G.box4_1539, undefined, t79606, uint32_t(2)); });
}
// function 156687
Value w5294(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40246 = c[0]; 
return ({ const Value t79777[] = {p3_40246, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1628), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3855), TX(2)})})}; call(G.tins_1540, undefined, t79777, uint32_t(2)); });
}
// function 157057
Value w5297(const Call& c) { (void)c;     Value q2_40276 = c[0]; 
return Value((num(element(({ const Value t79836 = q2_40276; ({ const Value t79837[] = {TX(1)}; invoke(t79836, NM(20), SITE(50838), t79837, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 160933
Value w5620(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41327 = c.fn->held_()[0]; const double t1_41322 = num(c.fn->held_()[1]); const Value G16_41319 = c.fn->held_()[2]; const Value f3_41324 = c.fn->held_()[3];  Value p_41338 = c[0]; 
double j_41339 = (0.012 * std::sin((num(t_41327) * 34.0)));
if (less(t_41327, Value(t1_41322), 1)) {
{
for (Walk t82717(listed({listed({add(get(G16_41319, NM(532), SITE(52400)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G16_41319, NM(532), SITE(52401))) - 0.1)), Value(0.015)}), listed({add(get(f3_41324, NM(7), SITE(52402)), Value(0.5)), Value(0.018)})})); t82717.next();) { const Value t82718 = listOf(t82717.now()); Value q2_41340 = element(t82718, 0.0); Value b_41341 = element(t82718, 1.0);
(void)({ const Value t82719 = p_41338; ({ const Value t82720[] = {listed({listed({q2_41340, Value(0.0)}), listed({add(q2_41340, Value(0.06)), Value(0.0)}), listed({add(q2_41340, Value(0.04)), Value((num(b_41341) * 2.0))})}), TX(1624), G.INK13_5082, Value(0.006)}; invoke(t82719, NM(221), SITE(52403), t82720, uint32_t(4)); }); });
}
(void)({ const Value t82721 = p_41338; ({ const Value t82722[] = {Value((({ Value t82723 = get(f3_41324, NM(7), SITE(52404)); (num(t82723) - num(get(f3_41324, NM(126), SITE(52405)))); }) - 0.1)), Value(0.03), Value(function(w5621, "", 1, {}, 2))}; invoke(t82721, NM(431), SITE(52406), t82722, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82724[] = {t_41327, Value(1.0), Value(12.4)}; call(G.on6_5084, undefined, t82724, uint32_t(3)); }))) {
(void)({ const Value t82725 = p_41338; ({ const Value t82726[] = {Value((num(get(G16_41319, NM(532), SITE(52407))) - 0.5)), add(get(G16_41319, NM(2180), SITE(52408)), Value(0.02)), Value(function(w5622, "", 1, {Value(j_41339)}, 2))}; invoke(t82725, NM(431), SITE(52409), t82726, uint32_t(3)); }); });
}
return undefined;
}
// function 161379
Value w5750(const Call& c) { (void)c;   const Value X_41768 = c.fn->held_()[0]; const double py2_41769 = num(c.fn->held_()[1]); const Value hot3_41767 = c.fn->held_()[2]; const Value G16_41744 = c.fn->held_()[3];  Value p_41774 = c[0]; 
return f5752(p_41774, X_41768, py2_41769, hot3_41767, G16_41744);
}
// rust 164098
Value f5877(Value p_42296, Value G16_42297, Value much2_42298) { Globals& G = *now_; 
Value q2_42299 = ({ const Value t84364[] = {({ const Value t84365[] = {get(G16_42297, NM(110), SITE(53448))}; call(G.bodyOf_87, undefined, t84365, uint32_t(1)); })}; call(G.archOf_1314, undefined, t84364, uint32_t(1)); }); Value cx_42300 = ({ Value t84370 = get(get(G16_42297, NM(533), SITE(53449)), NM(7), SITE(53450)); add(t84370, ({ const Value t84369 = ({ Value t84367; t84367 = ({ const Value t84368 = q2_42299; if (t84368.none()) goto L84366; get(t84368, NM(237), SITE(53451)); }); L84366: t84367; }); truthy(t84369) ? t84369 : Value(0.0); })); }); Value cy_42301 = ({ Value t84376 = ({ const Value t84371 = get(get(G16_42297, NM(533), SITE(53452)), NM(8), SITE(53453)); !t84371.none() ? t84371 : get(get(G16_42297, NM(533), SITE(53454)), NM(126), SITE(53455)); }); add(t84376, ({ const Value t84375 = ({ Value t84373; t84373 = ({ const Value t84374 = q2_42299; if (t84374.none()) goto L84372; get(t84374, NM(238), SITE(53456)); }); L84372: t84373; }); truthy(t84375) ? t84375 : Value(0.0); })); }); Value R3_42302 = ({ const Value t84380 = ({ Value t84378; t84378 = ({ const Value t84379 = q2_42299; if (t84379.none()) goto L84377; get(t84379, NM(126), SITE(53457)); }); L84377: t84378; }); truthy(t84380) ? t84380 : add(get(get(G16_42297, NM(533), SITE(53458)), NM(126), SITE(53459)), Value(0.05)); }); double n1_42303 = (2.0 + Jround((num(much2_42298) * 3.0))); Value x02_42304 = add(({ Value t84381 = get(get(G16_42297, NM(533), SITE(53460)), NM(7), SITE(53461)); add(t84381, get(get(G16_42297, NM(533), SITE(53462)), NM(126), SITE(53463))); }), Value(0.2)); double x12_42305 = (({ Value t84382 = get(get(G16_42297, NM(359), SITE(53464)), NM(7), SITE(53465)); (num(t84382) - num(get(get(G16_42297, NM(359), SITE(53466)), NM(126), SITE(53467)))); }) - 0.2); Value at14_42306 = (truthy(q2_42299) ? Value(function(w5878, "", 2, {cx_42300, cy_42301}, 2)) : Value(function(w5879, "", 2, {x02_42304, Value(x12_42305), G16_42297, R3_42302}, 2)));
{ Box* n3_42311 = box(Value(0.0));
for (bool t84383 = false;; t84383 = true) { if (t84383) { n3_42311 = box(n3_42311->v); (n3_42311->v = Value((num(n3_42311->v) + 1.0)));
 } if (!less(n3_42311->v, Value(n1_42303), 0)) break;
{
Value mid5_42312 = ({ Value t84384 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t84384, n3_42311->v); }); double half5_42313 = (0.09 + ({ double t84385 = (0.11 * num(much2_42298)); (t84385 * (1.0 - (0.13 * num(n3_42311->v)))); })); double deep4_42314 = ({ double t84386 = (0.022 + (0.034 * num(much2_42298))); (t84386 * (1.0 - (0.12 * num(n3_42311->v)))); }); double N8_42315 = 14.0;
(void)({ const Value t84387 = p_42296; ({ const Value t84388[] = {f5880(1.0, N8_42315, n3_42311, at14_42306, mid5_42312, half5_42313, R3_42302, deep4_42314), TX(4542), Value(0.0)}; invoke(t84387, NM(221), SITE(53468), t84388, uint32_t(3)); }); });
(void)({ const Value t84389 = p_42296; ({ const Value t84390[] = {f5880(0.66, N8_42315, n3_42311, at14_42306, mid5_42312, half5_42313, R3_42302, deep4_42314), TX(4543), Value(0.0)}; invoke(t84389, NM(221), SITE(53469), t84390, uint32_t(3)); }); });
(void)({ const Value t84391 = p_42296; ({ const Value t84392[] = {f5880(0.3, N8_42315, n3_42311, at14_42306, mid5_42312, half5_42313, R3_42302, deep4_42314), TX(4544), Value(0.0)}; invoke(t84391, NM(221), SITE(53470), t84392, uint32_t(3)); }); });
{ double m3_42323 = 0.0;
for (; (m3_42323 < 4.0); (m3_42323 = (m3_42323 + 1.0))) {
{
const Value t84396 = listOf(({ const Value t84394[] = {add(mid5_42312, Value((((m3_42323 - 1.5) * half5_42313) * 0.62))), add(R3_42302, Value((deep4_42314 * (1.25 + (0.5 * Jmod(num(({ double t84395 = (m3_42323 * 5.0); add(Value(t84395), n3_42311->v); })), 3.0))))))}; call(at14_42306, undefined, t84394, uint32_t(2)); })); Value x_42324 = element(t84396, 0.0); Value y_42325 = element(t84396, 1.0); double r_42326 = (0.005 + (0.0035 * Jmod(num(({ double t84397 = m3_42323; add(Value(t84397), n3_42311->v); })), 3.0)));
(void)({ const Value t84398 = p_42296; ({ const Value t84399[] = {x_42324, y_42325, Value(r_42326), TX(4545), Value(0.0)}; invoke(t84398, NM(112), SITE(53471), t84399, uint32_t(5)); }); });
(void)({ const Value t84400 = p_42296; ({ const Value t84401[] = {Value((num(x_42324) - (r_42326 * 0.25))), add(y_42325, Value((r_42326 * 0.3))), Value((r_42326 * 0.6)), TX(4546), Value(0.0)}; invoke(t84400, NM(112), SITE(53472), t84401, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 164145
Value w5882(const Call& c) { (void)c;     Value q2_42335 = c[0]; 
return ({ const Value t84475 = ({ Arr* t84472 = array(1); spread(t84472, ({ const Value t84473 = Value(toStr(q2_42335)); ({ const Value t84474[] = {regex(TX(4556), "g")}; invoke(t84473, NM(2268), SITE(53558), t84474, uint32_t(1)); }); })); Value{t84472}; }); ({ const Value t84476[] = {Value(function(w5883, "", 1, {}, 2))}; invoke(t84475, NM(16), SITE(53559), t84476, uint32_t(1)); }); });
}
// function 164145
Value w5885(const Call& c) { (void)c;     Value q2_42338 = c[0]; 
return element(q2_42338, 1.0);
}
// function 164406
Value w5917(const Call& c) { (void)c;   const Value s2_42481 = c.fn->held_()[0];  Value q3_42491 = c[0]; 
return ({ const Value t84790 = get(q3_42491, NM(2081), SITE(53801)); !truthy(t84790) ? t84790 : Value(!truthy(({ Value t84786; t84786 = ({ const Value t84789 = ({ const Value t84787 = get(s2_42481, NM(1729), SITE(53802)); ({ const Value t84788[] = {Value(function(w5918, "", 1, {q3_42491}, 2))}; invoke(t84787, NM(355), SITE(53803), t84788, uint32_t(1)); }); }); if (t84789.none()) goto L84785; get(t84789, NM(2081), SITE(53804)); }); L84785: t84786; }))); });
}
// dx 164469
double f5933(Value t_42535, double stop2_42530) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t84835[] = {Value((num(t_42535) / stop2_42530))}; call(G.clamp44_5249, undefined, t84835, uint32_t(1)); }))), 2.0));
}
// function 164491
Value w5944(const Call& c) { (void)c;   Box* n3_42579 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_42582 = c[0]; 
return ({ const Value t84885 = p2_42582; ({ const Value t84886[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t84887 = listed({TX(4073), TX(4109), TX(4601), TX(1738), TX(4141)}); element(t84887, Jmod(num(n3_42579->v), 5.0)); }), Value(0.0)}; invoke(t84885, NM(126), SITE(53874), t84886, uint32_t(6)); }); });
}
// called2 173011
Value f6035(Value et_42934, Value v_42935) { Globals& G = *now_; 
Value t_42936 = get(G.host3_5560, NM(939), SITE(54788)); Value rv_42937 = get(G.S36_5579, NM(2343), SITE(54789)); Value mine5_42938 = add(get(t_42936, NM(1470), SITE(54790)), et_42934); Value b_42939 = ({ const Value t85858[] = {get(G.S36_5579, NM(110), SITE(54791))}; call(G.best_5608, undefined, t85858, uint32_t(1)); }); bool foul_42940 = less(get(t_42936, NM(1753), SITE(54792)), Value(0.0), 1); Value won_42941 = (truthy(({ Value t85864; t85864 = get(({ const Value t85865 = get(G.S36_5579, NM(1783), SITE(54795)); if (t85865.none()) goto L85863; get(t85865, NM(336), SITE(54796)); }), NM(1982), SITE(54797)); L85863: t85864; })) ? ({ const Value t85859 = G.runs4_5831; ({ const Value t85860[] = {({ const Value t85861 = G.runs4_5831; ({ const Value t85862[] = {t_42936}; invoke(t85861, NM(2349), SITE(54793), t85862, uint32_t(1)); }); })}; invoke(t85859, NM(2007), SITE(54794), t85860, uint32_t(1)); }); }) : null); Value d_42942 = (truthy(won_42941) ? Value(({ double t85866 = (truthy(get(won_42941, NM(269), SITE(54798))) ? 1.0 : (-1.0)); (t85866 * num((equal(get(won_42941, NM(2054), SITE(54800)), TX(512)) ? get(won_42941, NM(2055), SITE(54799)) : Value(0.5)))); })) : (truthy(({ const Value t85867 = rv_42937; !truthy(t85867) ? t85867 : Value(!looseEqual(get(rv_42937, NM(467), SITE(54802)), null)); })) ? Value((num(get(rv_42937, NM(467), SITE(54801))) - num(mine5_42938))) : null)); bool rec_42943 = ((!foul_42940 && !truthy(get(get(G.S36_5579, NM(336), SITE(54803)), NM(488), SITE(54804)))) && (!truthy(b_42939) || less(et_42934, get(b_42939, NM(2051), SITE(54805)), 0))); Value out10_42944 = Value(array());
if (truthy(({ const Value t85869 = ({ const bool t85868 = !foul_42940; t85868 ? Value(t85868) : won_42941; }); !truthy(t85869) ? t85869 : Value(!looseEqual(d_42942, null)); }))) {
{
if (((std::fabs(num(d_42942)) < 0.06) && !foul_42940)) {
(void)({ const Value t85870 = out10_42944; ({ const Value t85871[] = {TX(620), Value(0.1)}; invoke(t85870, NM(2), SITE(54806), t85871, uint32_t(2)); }); });
}
(void)({ const Value t85872 = out10_42944; ({ const Value t85873[] = {add((less(d_42942, Value(0.0), 1) ? TX(1403) : TX(4757)), ((std::fabs(num(d_42942)) < 0.06) ? TX(4758) : ((std::fabs(num(d_42942)) > 1.5) ? TX(3471) : TX(2)))), Value(0.12)}; invoke(t85872, NM(2), SITE(54807), t85873, uint32_t(2)); }); });
}
} else {
if ((foul_42940 && !looseEqual(d_42942, null))) {
(void)({ const Value t85874 = out10_42944; ({ const Value t85875[] = {TX(4757), Value(0.12)}; invoke(t85874, NM(2), SITE(54808), t85875, uint32_t(2)); }); });
} else {
if (!foul_42940) {
(void)({ const Value t85876 = out10_42944; ({ const Value t85877[] = {TX(4759), Value(0.15)}; invoke(t85876, NM(2), SITE(54809), t85877, uint32_t(2)); }); });
}
}
}
(void)({ const Value t85878 = out10_42944; ({ const Value t85879[] = {({ const Value t85880 = G.pa_5561; ({ const Value t85881[] = {et_42934, v_42935, Value((less(d_42942, Value(0.0), 1) || (rec_42943 && !!truthy(b_42939)))), Value((less(d_42942, Value(0.0), 0) && !truthy(({ const bool t85882 = rec_42943; !t85882 ? Value(t85882) : b_42939; }))))}; invoke(t85880, NM(2350), SITE(54810), t85881, uint32_t(4)); }); })}; invoke(t85878, NM(2), SITE(54811), t85879, uint32_t(1)); }); });
if (truthy(({ const bool t85883 = rec_42943; !t85883 ? Value(t85883) : b_42939; }))) {
(void)({ const Value t85884 = out10_42944; ({ const Value t85885[] = {Value(0.2), TX(3226)}; invoke(t85884, NM(2), SITE(54812), t85885, uint32_t(2)); }); });
}
(void)({ const Value t85886 = G.pa_5561; ({ const Value t85887[] = {Value(2.0), out10_42944}; invoke(t85886, NM(967), SITE(54813), t85887, uint32_t(2)); }); });
if (((!foul_42940 && !truthy(get(get(G.S36_5579, NM(336), SITE(54814)), NM(488), SITE(54815)))) && less(et_42934, Value((num(get(({ Value t85889 = get(({ Value t85888 = G.cars5_5557; element(t85888, get(G.S36_5579, NM(110), SITE(54816))); }), NM(1337), SITE(54817)); element(t85889, get(G.S36_5579, NM(1337), SITE(54818))); }), NM(1860), SITE(54819))) * 1.35)), 1))) {
(void)({ const Value t85890 = G.pa_5561; ({ const Value t85891[] = {Value(0.0), Value(0.3), TX(4760)}; invoke(t85890, NM(967), SITE(54820), t85891, uint32_t(3)); }); });
}
(void)({ const Value t85892 = G.stand7_5562; ({ const Value t85893[] = {TX(4761), made(SHAPE(1066), {et_42934, v_42935, (foul_42940 ? null : d_42942), Value((rec_42943 && !!truthy(b_42939))), ({ Value t85895; t85895 = ({ const Value t85896 = b_42939; if (t85896.none()) goto L85894; get(t85896, NM(2051), SITE(54821)); }); L85894: t85895; }), Value(foul_42940)})}; invoke(t85892, NM(101), SITE(54822), t85893, uint32_t(2)); }); });
(void)({ const Value t85897[] = {Value(23.0), Value((truthy(({ const bool t85898 = rec_42943; !t85898 ? Value(t85898) : b_42939; })) ? 1.1 : ((looseEqual(d_42942, null) || less(d_42942, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5619, undefined, t85897, uint32_t(2)); });
return undefined;
}
// function 174557
Value w6065(const Call& c) { Globals& G = *now_; (void)c;     Value k_43043 = c[0]; 
return glue({TX(4876), Value(((num(k_43043) * 4.0) + 0.5)), TX(4877), Value((11.0 - (2.5 * num(k_43043)))), TX(4878), Value((4.0 + (2.5 * num(k_43043)))), TX(4879), Value((less(k_43043, get(G.S36_5579, NM(422), SITE(55311)), 2) ? 1.0 : 0.28)), TX(4880)});
}
// padSet 174987
Value f6077() { Globals& G = *now_; 
Value c2_43064 = ({ const Value t86488 = G.store4_4336; ({ const Value t86489[] = {TX(93), Value(object())}; invoke(t86488, NM(176), SITE(55436), t86489, uint32_t(2)); }); });
if (truthy(({ const Value t86490 = get(c2_43064, NM(16), SITE(55437)); !truthy(t86490) ? t86490 : Value(isIn(TX(2750), get(c2_43064, NM(16), SITE(55438)))); }))) {
{
(void)eraseName(c2_43064, NM(16));
(void)({ const Value t86491 = G.store4_4336; ({ const Value t86492[] = {TX(93), c2_43064}; invoke(t86491, NM(179), SITE(55439), t86492, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86494; t86494 = ({ const Value t86495 = get(c2_43064, NM(16), SITE(55440)); if (t86495.none()) goto L86493; get(t86495, NM(193), SITE(55441)); }); L86493: t86494; }), TX(4913)) && equal(get(get(c2_43064, NM(16), SITE(55442)), NM(2383), SITE(55443)), TX(4914)))) {
{
(void)({ const Value t86496 = TX(4914); set(get(c2_43064, NM(16), SITE(55444)), NM(193), t86496, SITE(55445)); t86496; });
(void)({ const Value t86497 = TX(4913); set(get(c2_43064, NM(16), SITE(55446)), NM(2383), t86497, SITE(55447)); t86497; });
(void)({ const Value t86498 = G.store4_4336; ({ const Value t86499[] = {TX(93), c2_43064}; invoke(t86498, NM(179), SITE(55448), t86499, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86501; t86501 = ({ const Value t86502 = get(c2_43064, NM(16), SITE(55449)); if (t86502.none()) goto L86500; get(t86502, NM(787), SITE(55450)); }); L86500: t86501; }), TX(4915)) && equal(get(get(c2_43064, NM(16), SITE(55451)), NM(726), SITE(55452)), TX(4916)))) {
{
(void)({ const Value t86503 = TX(4916); set(get(c2_43064, NM(16), SITE(55453)), NM(787), t86503, SITE(55454)); t86503; });
(void)({ const Value t86504 = TX(4915); set(get(c2_43064, NM(16), SITE(55455)), NM(726), t86504, SITE(55456)); t86504; });
(void)({ const Value t86505 = G.store4_4336; ({ const Value t86506[] = {TX(93), c2_43064}; invoke(t86505, NM(179), SITE(55457), t86506, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86508; t86508 = ({ const Value t86509 = get(c2_43064, NM(16), SITE(55458)); if (t86509.none()) goto L86507; get(t86509, NM(726), SITE(55459)); }); L86507: t86508; }), TX(4915)) && equal(get(get(c2_43064, NM(16), SITE(55460)), NM(1700), SITE(55461)), TX(4917)))) {
{
(void)({ const Value t86510 = TX(4917); set(get(c2_43064, NM(16), SITE(55462)), NM(726), t86510, SITE(55463)); t86510; });
(void)({ const Value t86511 = TX(4915); set(get(c2_43064, NM(16), SITE(55464)), NM(1700), t86511, SITE(55465)); t86511; });
(void)({ const Value t86512 = G.store4_4336; ({ const Value t86513[] = {TX(93), c2_43064}; invoke(t86512, NM(179), SITE(55466), t86513, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t86514 = get(c2_43064, NM(16), SITE(55467)); !truthy(t86514) ? t86514 : Value(!equal(get(c2_43064, NM(167), SITE(55468)), Value(2.0))); }))) {
{
Value m3_43067 = get(c2_43064, NM(16), SITE(55469));
if ((equal(get(m3_43067, NM(2382), SITE(55470)), TX(4918)) && !truthy(get(m3_43067, NM(300), SITE(55471))))) {
{
(void)({ const Value t86515 = TX(4918); set(m3_43067, NM(300), t86515, SITE(55472)); t86515; });
(void)({ const Value t86516 = TX(2); set(m3_43067, NM(2382), t86516, SITE(55473)); t86516; });
}
}
if (equal(get(m3_43067, NM(1865), SITE(55474)), TX(4919))) {
{
(void)({ const double t86517 = 3.0; set(c2_43064, NM(2384), Value(t86517), SITE(55475)); t86517; });
for (Walk t86518(listed({TX(4817), TX(4892), TX(4623)})); t86518.next();) { Value a2_43069 = t86518.now();
(void)eraseAt(m3_43067, a2_43069);
}
}
}
Value base10_43068 = ({ const Value t86519[] = {Value(0.0), ({ const Value t86520 = get(c2_43064, NM(2384), SITE(55476)); truthy(t86520) ? t86520 : Value(1.0); })}; call(G.layout3_4552, undefined, t86519, uint32_t(2)); });
(void)({ const Value t86527 = ({ const Value t86521 = global(NM(50), SITE(55477)); ({ const Value t86522[] = {({ const Value t86525 = ({ const Value t86523 = global(NM(50), SITE(55478)); ({ const Value t86524[] = {m3_43067}; invoke(t86523, NM(51), SITE(55479), t86524, uint32_t(1)); }); }); ({ const Value t86526[] = {Value(function(w6078, "", 1, {base10_43068}, 2))}; invoke(t86525, NM(52), SITE(55480), t86526, uint32_t(1)); }); })}; invoke(t86521, NM(1082), SITE(55481), t86522, uint32_t(1)); }); }); set(c2_43064, NM(16), t86527, SITE(55482)); t86527; });
(void)({ const double t86528 = 2.0; set(c2_43064, NM(167), Value(t86528), SITE(55483)); t86528; });
(void)({ const Value t86529 = G.store4_4336; ({ const Value t86530[] = {TX(93), c2_43064}; invoke(t86529, NM(179), SITE(55484), t86530, uint32_t(2)); }); });
}
}
Value own8_43065 = ({ const Value t86531 = get(c2_43064, NM(16), SITE(55485)); truthy(t86531) ? t86531 : Value(object()); }); Value used_43066 = ({ const Value t86534 = ({ const Value t86532 = global(NM(50), SITE(55486)); ({ const Value t86533[] = {own8_43065}; invoke(t86532, NM(1296), SITE(55487), t86533, uint32_t(1)); }); }); ({ const Value t86535[] = {G.codes_4546}; invoke(t86534, NM(472), SITE(55488), t86535, uint32_t(1)); }); });
(void)({ Value t86546 = G.pad2_5848; ({ const Value t86545 = ({ Obj* t86536 = object(1); copyInto(t86536, ({ const Value t86537 = global(NM(50), SITE(55489)); ({ const Value t86538[] = {({ const Value t86543 = ({ const Value t86539 = global(NM(50), SITE(55490)); ({ const Value t86540[] = {({ const Value t86541[] = {get(c2_43064, NM(2385), SITE(55491)), (G.padFeet_5806 = ({ const Value t86542[] = {c2_43064}; call(G.feet2_5807, undefined, t86542, uint32_t(1)); }))}; call(G.layout3_4552, undefined, t86541, uint32_t(2)); })}; invoke(t86539, NM(51), SITE(55492), t86540, uint32_t(1)); }); }); ({ const Value t86544[] = {Value(function(w6079, "", 1, {own8_43065, used_43066}, 2))}; invoke(t86543, NM(16), SITE(55493), t86544, uint32_t(1)); }); })}; invoke(t86537, NM(1082), SITE(55494), t86538, uint32_t(1)); }); })); Value{t86536}; }); set(t86546, NM(16), t86545, SITE(55495)); t86545; }); });
(void)({ Value t86549 = G.pad2_5848; ({ const Value t86548 = ({ const Value t86547 = get(c2_43064, NM(387), SITE(55496)); truthy(t86547) ? t86547 : TX(1442); }); set(t86549, NM(387), t86548, SITE(55497)); t86548; }); });
(void)({ Value t86552 = G.pad2_5848; ({ const Value t86551 = ({ const Value t86550 = get(c2_43064, NM(481), SITE(55498)); !t86550.none() ? t86550 : Value(1.0); }); set(t86552, NM(481), t86551, SITE(55499)); t86551; }); });
(void)f6076();
return undefined;
}
// ring5 175431
Value f6086() { Globals& G = *now_; 
Value e_43143 = (truthy(({ const bool t87096 = (equal(get(G.S36_5579, NM(322), SITE(56173)), TX(38)) && equal(get(G.S36_5579, NM(1019), SITE(56174)), TX(38))); !t87096 ? Value(t87096) : get(G.venue_5824, NM(120), SITE(56175)); })) ? get(G.venue_5824, NM(199), SITE(56172)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_43144 = ({ const Value t87097 = e_43143; invoke(t87097, NM(17), SITE(56176), nullptr, uint32_t(0)); });
if (truthy(({ const bool t87099 = equal(k_43144, G.rung_5874); !t87099 ? Value(t87099) : ({ const bool t87098 = !truthy(element(e_43143, 0.0)); t87098 ? Value(t87098) : Value(Jmod((G.rings3_5875 = (G.rings3_5875 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t87100 = !equal(k_43144, G.rung_5874); t87100 ? Value(t87100) : element(e_43143, 0.0); }))) {
{
if ((equal(get(G.S36_5579, NM(1019), SITE(56177)), TX(2787)) && !truthy(element(e_43143, 0.0)))) {
(void)({ const Value t87101 = null; set(G.tour_5823, NM(199), t87101, SITE(56178)); t87101; });
}
(void)({ const Value t87102 = G.host3_5560; ({ const Value t87103[] = {TX(5014), made(SHAPE(1070), {element(e_43143, 0.0), element(e_43143, 1.0), element(e_43143, 2.0), element(e_43143, 3.0)})}; invoke(t87102, NM(2317), SITE(56179), t87103, uint32_t(2)); }); });
}
}
(void)(G.rung_5874 = k_43144);
return undefined;
}
// function 421
Value w6151(const Call& c) { (void)c;   const Value d_43266 = c.fn->held_()[0];  Value k_43267 = c[0]; 
return ({ const Value t87746 = get(d_43266, NM(0), SITE(56882)); ({ const Value t87747[] = {Value(function(w6152, "", 3, {k_43267, d_43266}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t87746, NM(498), SITE(56883), t87747, uint32_t(2)); }); });
}
// function 766
Value w6212(const Call& c) { (void)c;   const double cols_43478 = num(c.fn->held_()[0]); const Value cw_43482 = c.fn->held_()[1]; const Value one8_43477 = c.fn->held_()[2]; const double y02_43491 = num(c.fn->held_()[3]); const double ch2_43488 = num(c.fn->held_()[4]);  Value i_43497 = c[0]; 
return listed({Value(({ double t88222 = Jmod(num(i_43497), cols_43478); (t88222 * num(add(cw_43482, Value((truthy(one8_43477) ? 11.0 : 14.0))))); })), Value((y02_43491 + (double(i32((num(i_43497) / cols_43478)) | i32(0.0)) * ch2_43488)))});
}
// function 766
Value w6213(const Call& c) { Globals& G = *now_; (void)c;   const double far7_43490 = num(c.fn->held_()[0]); const double L3_43485 = num(c.fn->held_()[1]); const Value w_43475 = c.fn->held_()[2]; const Value cw_43482 = c.fn->held_()[3]; const double n3_43484 = num(c.fn->held_()[4]); const double up6_43474 = num(c.fn->held_()[5]); const double h4_43476 = num(c.fn->held_()[6]); const double side7_43486 = num(c.fn->held_()[7]); const double y02_43491 = num(c.fn->held_()[8]); const double ch2_43488 = num(c.fn->held_()[9]);  Value i_43498 = c[0]; 
return (truthy(({ const double t88226 = far7_43490; !truthy(t88226) ? Value(t88226) : Value(less(i_43498, Value(L3_43485), 3)); })) ? listed({Value((far7_43490 + (({ double t88223 = (num(i_43498) - L3_43485); (t88223 * ((num(w_43475) - far7_43490) - num(cw_43482))); }) / Jmax(1.0, ((n3_43484 - L3_43485) - 1.0))))), Value(({ double t88225 = (((up6_43474 + h4_43476) - 104.0) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))); (t88225 + (truthy(({ const Value t88224 = call(G.keys_66, undefined, nullptr, uint32_t(0)); !truthy(t88224) ? t88224 : call(G.lens_64, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_43498, Value(L3_43485), 0) ? 0.0 : side7_43486)), Value((y02_43491 + (num((less(i_43498, Value(L3_43485), 0) ? i_43498 : Value((num(i_43498) - L3_43485)))) * ch2_43488)))}));
}
// bend 1196
Value w6272(const Call& c) { (void)c;     Value r_43820 = c[0]; 
double m3_43821 = ((std::ceil(((num(r_43820) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_43821), Value(118.0)})});
}
// max 2936
Value w6412(const Call& c) { (void)c;     Value r_44808 = c[0]; 
return Value((std::ceil(((num(r_44808) * 1.05) / 1000.0)) * 1000.0));
}
// function 6369
Value w6709(const Call& c) { (void)c;   const Value v_46363 = c.fn->held_()[0]; const Value S37_46361 = c.fn->held_()[1];  Value f3_46365 = c[0]; 
return (truthy(({ const Value t95505 = v_46363; ({ const Value t95506[] = {f3_46365}; invoke(t95505, NM(204), SITE(61907), t95506, uint32_t(1)); }); })) ? (less(f3_46365, get(S37_46361, NM(1097), SITE(61906)), 3) ? TX(5497) : TX(6305)) : Value(0.0));
}
// function 7678
Value w6859(const Call& c) { (void)c;   const Value l_47026 = c.fn->held_()[0]; Box* n3_47027 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47026, ({ const double t96954 = num(n3_47027->v); n3_47027->v = Value((t96954 + 1.0)); t96954; }));
}
// function 8043
Value w6899(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47273 = c[0]; 
return ({ const Value t97588 = self; ({ const Value t97589[] = {TX(6442), Value(toStr(({ const Value t97593 = ({ Value t97591; t97591 = ({ const Value t97592 = get(e_47273, NM(2604), SITE(63966)); if (t97592.none()) goto L97590; get(t97592, NM(1491), SITE(63967)); }); L97590: t97591; }); truthy(t97593) ? t97593 : get(e_47273, NM(2604), SITE(63968)); })))}; invoke(t97588, NM(2600), SITE(63969), t97589, uint32_t(2)); }); });
}
// farOf 8470
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47461 = c[0]; 
return ({ Value t98124 = ({ Value t98123 = ({ Value t98122 = ({ const Value t98120[] = {q2_47461}; call(G.base_234, undefined, t98120, uint32_t(1)); }); add(t98122, Value(({ double t98121 = G.LANE_227; (t98121 * (num(get(q2_47461, NM(235), SITE(64434))) - 1.0)); }))); }); add(t98123, Value(G.HALF_229)); }); add(t98124, get(q2_47461, NM(337), SITE(64435))); });
}
// n 9552
Value w7043(const Call& c) { (void)c;     Value r_47955 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t99044[] = {Value(4.0)}; call(r_47955, undefined, t99044, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// onion 12252
Value w7202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48782 = c[0]; Value a2_48783 = c[1]; Value b_48784 = c[2]; Value w_48785 = c[3]; Value q2_48786 = c[4]; 
Value u_48787 = add(a2_48783, Value((num(w_48785) / 2.0))); Value l_48788 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_48789 = (num(w_48785) / 8.0);
(void)({ const Value t100655 = P14_48782; ({ const Value t100656[] = {({ Arr* t100657 = array(2); spread(t100657, ({ const Value t100658 = l_48788; ({ const Value t100659[] = {Value(function(w7203, "", 1, {u_48787, w_48785, b_48784, Value(k_48789)}, 2))}; invoke(t100658, NM(16), SITE(66362), t100659, uint32_t(1)); }); })); spread(t100657, ({ const Value t100662 = ({ const Value t100660 = l_48788; ({ const Value t100661[] = {Value(function(w7204, "", 1, {u_48787, w_48785, b_48784, Value(k_48789)}, 2))}; invoke(t100660, NM(16), SITE(66363), t100661, uint32_t(1)); }); }); invoke(t100662, NM(201), SITE(66364), nullptr, uint32_t(0)); })); Value{t100657}; }), ({ const Value t100663 = P14_48782; ({ const Value t100664[] = {q2_48786}; invoke(t100663, NM(249), SITE(66365), t100664, uint32_t(1)); }); })}; invoke(t100655, NM(245), SITE(66366), t100656, uint32_t(2)); }); });
(void)({ const Value t100665[] = {P14_48782, u_48787, add(b_48784, Value(((7.4 * k_48789) * 1.5))), Value(2.6)}; call(G.cross_490, undefined, t100665, uint32_t(4)); });
return undefined;
}
// furnace 15265
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value K_50126 = c[0]; Value i_50127 = c[1]; Value T4_50128 = c[2]; 
Value P14_50129 = f126(K_50126, T4_50128, made(SHAPE(1266), {Value((less(({ const Value t104561 = T4_50128; ({ const Value t104562[] = {Value(1.0)}; invoke(t104561, NM(126), SITE(69062), t104562, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_50130 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_50131 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t104563(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t104563.next();) { const Value t104564 = listOf(t104563.now()); Value a2_50132 = element(t104564, 0.0); Value h4_50133 = element(t104564, 1.0);
(void)({ const Value t104565 = P14_50129; ({ const Value t104566[] = {a2_50132, Value(0.0), Value(6.4), h4_50133, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t104565, NM(255), SITE(69063), t104566, uint32_t(6)); }); });
}
for (Walk t104567(listed({Value((-44.0)), Value(14.0)})); t104567.next();) { Value a2_50134 = t104567.now();
{
{ double e_50135 = 0.0;
for (; (e_50135 < 3.0); (e_50135 = (e_50135 + 1.0))) {
{
(void)({ const Value t104569 = P14_50129; ({ const Value t104570[] = {Value(({ double t104571 = (num(a2_50134) - 15.0); (t104571 + (e_50135 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_50130}; invoke(t104569, NM(255), SITE(69064), t104570, uint32_t(5)); }); });
(void)({ const Value t104572 = P14_50129; ({ const Value t104573[] = {listed({listed({Value(({ double t104574 = (num(a2_50134) - 15.0); (t104574 + (e_50135 * 8.4)); })), Value(31.0)}), listed({Value(({ double t104575 = (num(a2_50134) - 13.4); (t104575 + (e_50135 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104576 = (num(a2_50134) - 9.4); (t104576 + (e_50135 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104577 = (num(a2_50134) - 7.8); (t104577 + (e_50135 * 8.4)); })), Value(31.0)})}), rust2_50130}; invoke(t104572, NM(245), SITE(69065), t104573, uint32_t(2)); }); });
}
} }
(void)({ const Value t104578 = P14_50129; ({ const Value t104579[] = {listed({listed({add(a2_50134, Value(14.0)), Value(0.0)}), listed({add(a2_50134, Value(12.0)), Value(13.0)}), listed({add(a2_50134, Value(14.4)), Value(34.0)}), listed({add(a2_50134, Value(24.6)), Value(34.0)}), listed({add(a2_50134, Value(27.0)), Value(13.0)}), listed({add(a2_50134, Value(25.0)), Value(0.0)})}), dark5_50131}; invoke(t104578, NM(245), SITE(69066), t104579, uint32_t(2)); }); });
(void)({ const Value t104580 = P14_50129; ({ const Value t104581[] = {listed({listed({add(a2_50134, Value(11.0)), Value(0.0)}), listed({add(a2_50134, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_50134, Value(28.0)), Value(0.0)}), listed({add(a2_50134, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t104580, NM(256), SITE(69067), t104581, uint32_t(5)); }); });
(void)({ const Value t104582 = P14_50129; ({ const Value t104583[] = {listed({listed({listed({add(a2_50134, Value(9.0)), Value(58.0)}), listed({add(a2_50134, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_50134, Value(9.0)), Value(38.0)}), listed({add(a2_50134, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_50134, Value(15.0)), Value(34.0)}), listed({add(a2_50134, Value(15.0)), Value(66.0)}), listed({add(a2_50134, Value(24.0)), Value(66.0)}), listed({add(a2_50134, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_50134, Value(24.0)), Value(66.0)}), listed({Value((num(a2_50134) - 18.0)), Value(38.0)}), listed({Value((num(a2_50134) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_50128, NM(235), SITE(69068))))))}; invoke(t104582, NM(246), SITE(69069), t104583, uint32_t(3)); }); });
(void)({ const Value t104584 = P14_50129; ({ const Value t104585[] = {add(a2_50134, Value(13.0)), Value(48.0), Value((num(a2_50134) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t104584, NM(247), SITE(69070), t104585, uint32_t(6)); }); });
}
}
(void)({ const Value t104586 = P14_50129; ({ const Value t104587[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_394}; invoke(t104586, NM(82), SITE(69071), t104587, uint32_t(5)); }); });
(void)({ const Value t104588 = P14_50129; ({ const Value t104589[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_50127, NM(106), SITE(69072))}; invoke(t104588, NM(254), SITE(69073), t104589, uint32_t(9)); }); });
(void)({ const Value t104590 = P14_50129; ({ const Value t104591[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_394}; invoke(t104590, NM(82), SITE(69074), t104591, uint32_t(5)); }); });
(void)({ const Value t104592 = P14_50129; ({ const Value t104593[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_50128, NM(235), SITE(69075))))))}; invoke(t104592, NM(246), SITE(69076), t104593, uint32_t(3)); }); });
for (Walk t104594(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t104594.next();) { const Value t104595 = listOf(t104594.now()); Value a2_50136 = element(t104595, 0.0); Value b_50137 = element(t104595, 1.0); Value q2_50138 = element(t104595, 2.0);
(void)({ const Value t104596 = P14_50129; ({ const Value t104597[] = {a2_50136, b_50137, Value(34.0), q2_50138, Value(0.5), Value(0.3)}; invoke(t104596, NM(259), SITE(69077), t104597, uint32_t(6)); }); });
}
return undefined;
}
// marshchurch 15596
Value w7424(const Call& c) { Globals& G = *now_; (void)c;     Value K_50316 = c[0]; Value i_50317 = c[1]; Value T4_50318 = c[2]; 
Value P14_50319 = f126(K_50316, T4_50318, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105127 = T4_50318; ({ const Value t105128[] = {Value(1.0)}; invoke(t105127, NM(126), SITE(69401), t105128, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_50320 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t105129 = P14_50319; ({ const Value t105130[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_396, Value(0.0)}; invoke(t105129, NM(151), SITE(69402), t105130, uint32_t(8)); }); });
(void)({ const Value t105131 = P14_50319; ({ const Value t105132[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_50317, NM(106), SITE(69403)), made(SHAPE(1271), {Value(1.0), white2_50320})}; invoke(t105131, NM(254), SITE(69404), t105132, uint32_t(10)); }); });
(void)({ const Value t105133 = P14_50319; ({ const Value t105134[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t105133, NM(82), SITE(69405), t105134, uint32_t(5)); }); });
Value l_50321 = Value(array());
{ double e_50322 = 1.0;
for (; (e_50322 < 8.0); (e_50322 = (e_50322 + 1.0))) {
(void)({ const Value t105136 = l_50321; ({ const Value t105137[] = {listed({listed({Value(((-13.0) + e_50322)), Value(0.0)}), listed({Value(((-13.0) + e_50322)), Value(11.0)})})}; invoke(t105136, NM(2), SITE(69406), t105137, uint32_t(1)); }); });
} }
(void)({ const Value t105138 = P14_50319; ({ const Value t105139[] = {l_50321, get(P14_50319, NM(239), SITE(69407)), Value(0.5)}; invoke(t105138, NM(246), SITE(69408), t105139, uint32_t(3)); }); });
(void)({ const Value t105140 = P14_50319; ({ const Value t105141[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t105142 = P14_50319; ({ const Value t105143[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t105142, NM(249), SITE(69409), t105143, uint32_t(1)); }); })}; invoke(t105140, NM(245), SITE(69410), t105141, uint32_t(2)); }); });
(void)({ const Value t105144 = P14_50319; ({ const Value t105145[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_50319, NM(239), SITE(69411)), Value(0.9)}; invoke(t105144, NM(246), SITE(69412), t105145, uint32_t(3)); }); });
(void)({ const Value t105146 = P14_50319; ({ const Value t105147[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_50320, Value(false)}; invoke(t105146, NM(231), SITE(69413), t105147, uint32_t(5)); }); });
(void)({ const Value t105148 = P14_50319; ({ const Value t105149[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t105148, NM(252), SITE(69414), t105149, uint32_t(3)); }); });
(void)({ const Value t105150 = P14_50319; ({ const Value t105151[] = {Value(30.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t105150, NM(261), SITE(69415), t105151, uint32_t(5)); }); });
(void)({ const Value t105152 = P14_50319; ({ const Value t105153[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t105152, NM(261), SITE(69416), t105153, uint32_t(5)); }); });
return undefined;
}
// interchange 16148
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value K_50628 = c[0]; Value i_50629 = c[1]; Value T4_50630 = c[2]; 
Value P14_50631 = f126(K_50628, T4_50630, undefined); double D9_50632 = 8.4; double W8_50633 = 230.0;
if (truthy(get(get(K_50628, NM(121), SITE(70007)), NM(1342), SITE(70008)))) {
(void)({ const Value t106154 = P14_50631; ({ const Value t106155[] = {listed({listed({Value(((-W8_50633) - 136.0)), Value((-0.9))}), listed({Value((W8_50633 + 136.0)), Value((-0.9))}), listed({Value((W8_50633 + 136.0)), Value((-50.0))}), listed({Value(((-W8_50633) - 136.0)), Value((-50.0))})}), get(T4_50630, NM(1288), SITE(70009)), Value(false)}; invoke(t106154, NM(245), SITE(70010), t106155, uint32_t(3)); }); });
}
(void)({ const Value t106156 = P14_50631; ({ const Value t106157[] = {listed({listed({Value(((-W8_50633) - 130.0)), Value((-1.0))}), listed({Value((-W8_50633)), Value((D9_50632 - 1.6))}), listed({Value(W8_50633), Value((D9_50632 - 1.6))}), listed({Value((W8_50633 + 130.0)), Value((-1.0))})}), get(T4_50630, NM(1288), SITE(70011)), Value(false)}; invoke(t106156, NM(245), SITE(70012), t106157, uint32_t(3)); }); });
(void)({ const Value t106158 = P14_50631; ({ const Value t106159[] = {listed({listed({Value(((-W8_50633) - 130.0)), Value((-0.6))}), listed({Value((-W8_50633)), Value(D9_50632)}), listed({Value(W8_50633), Value(D9_50632)}), listed({Value((W8_50633 + 130.0)), Value((-0.6))}), listed({Value((W8_50633 + 130.0)), Value((-2.0))}), listed({Value(W8_50633), Value((D9_50632 - 1.7))}), listed({Value((-W8_50633)), Value((D9_50632 - 1.7))}), listed({Value(((-W8_50633) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t106158, NM(245), SITE(70013), t106159, uint32_t(2)); }); });
(void)({ const Value t106160 = P14_50631; ({ const Value t106161[] = {listed({listed({Value((-60.0)), Value((D9_50632 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_50632 - 1.6))})}), ({ const Value t106162 = K_50628; ({ const Value t106163[] = {({ const Value t106164 = K_50628; ({ const Value t106165[] = {({ const Value t106166 = K_50628; ({ const Value t106167[] = {get(i_50629, NM(108), SITE(70014))}; invoke(t106166, NM(284), SITE(70015), t106167, uint32_t(1)); }); }), get(get(K_50628, NM(171), SITE(70016)), NM(78), SITE(70017)), Value(0.45)}; invoke(t106164, NM(234), SITE(70018), t106165, uint32_t(3)); }); })}; invoke(t106162, NM(233), SITE(70019), t106163, uint32_t(1)); }); }), Value(false)}; invoke(t106160, NM(245), SITE(70020), t106161, uint32_t(3)); }); });
for (Walk t106168(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t106168.next();) { Value a2_50635 = t106168.now();
(void)({ const Value t106169 = P14_50631; ({ const Value t106170[] = {Value((num(a2_50635) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_50632 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t106169, NM(82), SITE(70021), t106170, uint32_t(5)); }); });
}
(void)({ const Value t106171 = P14_50631; ({ const Value t106172[] = {listed({listed({listed({Value((-W8_50633)), Value((D9_50632 + 1.0))}), listed({Value(W8_50633), Value((D9_50632 + 1.0))})})}), get(P14_50631, NM(239), SITE(70022)), Value(0.8)}; invoke(t106171, NM(246), SITE(70023), t106172, uint32_t(3)); }); });

{ double e_50637 = 0.0;
for (; (e_50637 < 13.0); (e_50637 = (e_50637 + 1.0))) {
{
double d_50638 = (truthy(double(i32(e_50637) & i32(1.0))) ? 1.0 : (-1.0)); Value x_50639 = ({ const Value t106174[] = {K_50628, Value(1300.0), Value(({ double t106176 = ((Jmod(e_50637, 4.0) == 1.0) ? 23.0 : 31.0); (t106176 + (2.0 * num(({ const Value t106175[] = {get(i_50629, NM(106), SITE(70024)), Value(e_50637)}; call(G.hash_224, undefined, t106175, uint32_t(2)); })))); })), ({ const Value t106177[] = {get(i_50629, NM(106), SITE(70025)), Value((e_50637 + 9.0))}; call(G.hash_224, undefined, t106177, uint32_t(2)); }), Value(d_50638)}; call(G.run_398, undefined, t106174, uint32_t(5)); });
if ((std::fabs(num(x_50639)) > (W8_50633 + 120.0))) {
continue;
}
bool lorry_50640 = (Jmod(e_50637, 4.0) == 1.0); double b_50641 = f7460(x_50639, D9_50632, W8_50633);
if (lorry_50640) {
{
(void)({ const Value t106178 = P14_50631; ({ const Value t106179[] = {Value((num(x_50639) - 6.0)), Value((b_50641 + 1.0)), Value(12.0), Value(2.9), ({ Value t106180 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106180, Jmod(double(i32(e_50637) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t106178, NM(82), SITE(70026), t106179, uint32_t(5)); }); });
(void)({ const Value t106181 = P14_50631; ({ const Value t106182[] = {((d_50638 > 0.0) ? add(x_50639, Value(6.4)) : Value((num(x_50639) - 8.6))), Value((b_50641 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t106181, NM(82), SITE(70027), t106182, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t106183 = P14_50631; ({ const Value t106184[] = {listed({listed({Value((num(x_50639) - 2.2)), Value((b_50641 + 0.3))}), listed({Value((num(x_50639) - 2.1)), Value((b_50641 + 0.9))}), listed({Value((num(x_50639) - 1.2)), Value((b_50641 + 1.45))}), listed({add(x_50639, Value(0.8)), Value((b_50641 + 1.45))}), listed({add(x_50639, Value(1.6)), Value((b_50641 + 0.95))}), listed({add(x_50639, Value(2.2)), Value((b_50641 + 0.8))}), listed({add(x_50639, Value(2.2)), Value((b_50641 + 0.3))})}), ({ Value t106185 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t106185, Jmod(e_50637, 4.0)); }), Value(less(get(T4_50630, NM(235), SITE(70028)), Value(1.4), 1))}; invoke(t106183, NM(245), SITE(70029), t106184, uint32_t(3)); }); });
}
}
(void)({ const Value t106186 = P14_50631; ({ const Value t106187[] = {add(x_50639, Value((d_50638 * (lorry_50640 ? 8.4 : 2.2)))), Value((b_50641 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t106186, NM(257), SITE(70030), t106187, uint32_t(6)); }); });
(void)({ const Value t106188 = P14_50631; ({ const Value t106189[] = {Value((num(x_50639) - (d_50638 * (lorry_50640 ? 6.0 : 2.2)))), Value((b_50641 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t106188, NM(257), SITE(70031), t106189, uint32_t(6)); }); });
}
} }
(void)({ const Value t106190 = P14_50631; ({ const Value t106191[] = {Value((-128.0)), Value(D9_50632), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t106190, NM(82), SITE(70032), t106191, uint32_t(5)); }); });
(void)({ const Value t106192 = P14_50631; ({ const Value t106193[] = {Value((-128.0)), Value((D9_50632 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t106192, NM(82), SITE(70033), t106193, uint32_t(5)); }); });
if (less(get(T4_50630, NM(235), SITE(70034)), Value(1.0), 1)) {
(void)({ const Value t106194 = P14_50631; ({ const Value t106195[] = {listed({listed({listed({Value((-126.0)), Value((D9_50632 + 6.6))}), listed({Value((-119.0)), Value((D9_50632 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_50632 + 5.4))}), listed({Value((-121.0)), Value((D9_50632 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t106194, NM(246), SITE(70035), t106195, uint32_t(3)); }); });
}
return undefined;
}
// logistics 16175
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value K_50642 = c[0]; Value i_50643 = c[1]; Value T4_50644 = c[2]; 
Value P14_50645 = f126(K_50642, T4_50644, made(SHAPE(1240), {Value(1.0)})); double W8_50646 = 96.0; Value q2_50647 = ({ Value t106198 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t106198, double(i32((num(({ const Value t106196 = T4_50644; ({ const Value t106197[] = {Value(1.0)}; invoke(t106196, NM(126), SITE(70036), t106197, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t106199 = P14_50645; ({ const Value t106200[] = {Value((-W8_50646)), Value((-0.4)), Value((W8_50646 * 2.0)), Value(12.6), q2_50647}; invoke(t106199, NM(82), SITE(70037), t106200, uint32_t(5)); }); });
(void)({ const Value t106201 = P14_50645; ({ const Value t106202[] = {Value((-W8_50646)), Value(10.4), Value((W8_50646 * 2.0)), Value(1.8), ({ Value t106205 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t106205, double(i32((num(({ const Value t106203 = T4_50644; ({ const Value t106204[] = {Value(2.0)}; invoke(t106203, NM(126), SITE(70038), t106204, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t106201, NM(82), SITE(70039), t106202, uint32_t(6)); }); });
(void)({ const Value t106206 = P14_50645; ({ const Value t106207[] = {({ const Value t106208 = global(NM(154), SITE(70040)); ({ const Value t106209[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7462, "", 2, {Value(W8_50646)}, 2))}; invoke(t106208, NM(100), SITE(70041), t106209, uint32_t(2)); }); }), ({ const Value t106210 = K_50642; ({ const Value t106211[] = {G.BLACK2_393, Value(0.12)}; invoke(t106210, NM(233), SITE(70042), t106211, uint32_t(2)); }); }), Value(0.6)}; invoke(t106206, NM(246), SITE(70043), t106207, uint32_t(3)); }); });
(void)({ const Value t106212 = P14_50645; ({ const Value t106213[] = {Value((W8_50646 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t106212, NM(82), SITE(70044), t106213, uint32_t(5)); }); });
(void)({ const Value t106214 = P14_50645; ({ const Value t106215[] = {Value((W8_50646 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_50643, NM(106), SITE(70045))}; invoke(t106214, NM(254), SITE(70046), t106215, uint32_t(9)); }); });
{ double e_50651 = 0.0;
for (; (e_50651 < 17.0); (e_50651 = (e_50651 + 1.0))) {
{
double a2_50652 = (((-W8_50646) + 5.0) + (e_50651 * 9.6)); Value open11_50653 = ({ const Value t106217 = T4_50644; ({ const Value t106218[] = {Value(3.0), Value(e_50651)}; invoke(t106217, NM(126), SITE(70047), t106218, uint32_t(2)); }); });
(void)({ const Value t106219 = P14_50645; ({ const Value t106220[] = {Value(a2_50652), Value(0.9), Value(3.4), Value(3.4), (less(open11_50653, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t106219, NM(82), SITE(70048), t106220, uint32_t(5)); }); });
if (less(({ const Value t106221 = T4_50644; ({ const Value t106222[] = {Value(4.0), Value(e_50651)}; invoke(t106221, NM(126), SITE(70049), t106222, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t106223 = P14_50645; ({ const Value t106224[] = {Value((a2_50652 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t106227 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106227, double(i32((num(({ const Value t106225 = T4_50644; ({ const Value t106226[] = {Value(5.0), Value(e_50651)}; invoke(t106225, NM(126), SITE(70050), t106226, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t106223, NM(82), SITE(70051), t106224, uint32_t(5)); }); });
(void)({ const Value t106228 = P14_50645; ({ const Value t106229[] = {listed({listed({listed({Value((a2_50652 + 0.4)), Value(0.1)}), listed({Value((a2_50652 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_50652 + 3.0)), Value(0.1)}), listed({Value((a2_50652 + 3.0)), Value(1.0)})})}), get(P14_50645, NM(239), SITE(70052)), Value(1.0)}; invoke(t106228, NM(246), SITE(70053), t106229, uint32_t(3)); }); });
}
}
(void)({ const Value t106230 = P14_50645; ({ const Value t106231[] = {Value((a2_50652 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t106230, NM(257), SITE(70054), t106231, uint32_t(5)); }); });
}
} }
Value x_50648 = ({ const Value t106232[] = {K_50642, Value(70.0), Value(3.0), Value((num(({ const Value t106233 = T4_50644; ({ const Value t106234[] = {Value(6.0)}; invoke(t106233, NM(126), SITE(70055), t106234, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t106232, uint32_t(4)); });
(void)({ const Value t106235 = P14_50645; ({ const Value t106236[] = {Value((num(get(x_50648, NM(7), SITE(70056))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t106235, NM(82), SITE(70057), t106236, uint32_t(5)); }); });
(void)({ const Value t106237 = P14_50645; ({ const Value t106238[] = {(less(get(x_50648, NM(114), SITE(70060)), Value(0.0), 1) ? add(get(x_50648, NM(7), SITE(70058)), Value(6.3)) : Value((num(get(x_50648, NM(7), SITE(70059))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t106237, NM(82), SITE(70061), t106238, uint32_t(5)); }); });
return undefined;
}
// quay 16783
Value w7523(const Call& c) { Globals& G = *now_; (void)c;     Value K_51072 = c[0]; Value l_51073 = c[1]; Value T4_51074 = c[2]; 
Value P14_51075 = f126(K_51072, made(SHAPE(33), {get(element(l_51073, 0.0), NM(7), SITE(70693)), get(element(l_51073, 0.0), NM(8), SITE(70694)), get(T4_51074, NM(235), SITE(70695)), ({ const Value t107311[] = {K_51072, get(T4_51074, NM(108), SITE(70696))}; call(G.near22_600, undefined, t107311, uint32_t(2)); }), get(T4_51074, NM(239), SITE(70697)), get(T4_51074, NM(126), SITE(70698))}), undefined);
double a2_51076 = ({ get(element(l_51073, 0.0), NM(7), SITE(70699)); (0.0); }); double w_51077 = ({ double t107315 = ({ Value t107314 = get(({ const Value t107312 = l_51073; ({ const Value t107313[] = {Value((-1.0))}; invoke(t107312, NM(53), SITE(70700), t107313, uint32_t(1)); }); }), NM(7), SITE(70701)); (num(t107314) - num(get(element(l_51073, 0.0), NM(7), SITE(70702)))); }); (t107315 / num(get(T4_51074, NM(235), SITE(70703)))); });
(void)({ a2_51076; undefined; });
(void)({ const Value t107316 = P14_51075; ({ const Value t107317[] = {({ Arr* t107318 = array(3); t107318->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_51077), Value(1.0)})})); t107318->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_51077), Value(0.55)})})); spread(t107318, ({ const Value t107319 = l_51073; ({ const Value t107320[] = {Value(function(w7524, "", 1, {l_51073, T4_51074}, 2))}; invoke(t107319, NM(16), SITE(70704), t107320, uint32_t(1)); }); })); Value{t107318}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t107316, NM(246), SITE(70705), t107317, uint32_t(3)); }); });
for (Walk t107321(l_51073); t107321.next();) { Value p_51079 = t107321.now();
if ((Jmod(num(get(p_51079, NM(110), SITE(70706))), 6.0) == 2.0)) {
{
double u_51080 = ({ double t107323 = ({ Value t107322 = get(p_51079, NM(7), SITE(70707)); (num(t107322) - num(get(element(l_51073, 0.0), NM(7), SITE(70708)))); }); (t107323 / num(get(T4_51074, NM(235), SITE(70709)))); });
(void)({ const Value t107324 = P14_51075; ({ const Value t107325[] = {listed({listed({listed({Value(u_51080), Value(0.0)}), listed({Value(u_51080), Value(6.0)})}), listed({listed({Value(u_51080), Value(6.0)}), listed({Value((u_51080 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t107324, NM(246), SITE(70710), t107325, uint32_t(3)); }); });
(void)({ const Value t107326 = P14_51075; ({ const Value t107327[] = {Value((u_51080 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t107326, NM(82), SITE(70711), t107327, uint32_t(5)); }); });
(void)({ const Value t107328 = P14_51075; ({ const Value t107329[] = {Value((u_51080 + 1.3)), Value(5.9), Value(2.6), G.WARM4_392, Value(1.0), Value(0.4)}; invoke(t107328, NM(257), SITE(70712), t107329, uint32_t(6)); }); });
(void)({ const Value t107330 = P14_51075; ({ const Value t107331[] = {Value((u_51080 + 1.3)), Value(5.9), Value(3.0), G.WARM4_392, Value(0.26), Value(0.4)}; invoke(t107330, NM(259), SITE(70713), t107331, uint32_t(6)); }); });
}
}
}
return undefined;
}
// do 20969
Value w7754(const Call& c) { (void)c;     Value q2_52037 = c[0]; 
(void)({ const double t109613 = 0.7; set(q2_52037, NM(204), Value(t109613), SITE(72247)); t109613; });
return undefined;
}
// rnd 21627
Value w7820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110338 = get(self, NM(830), SITE(72994)); invoke(t110338, NM(1269), SITE(72995), nullptr, uint32_t(0)); });
}
// partsOf 22117
Value w7860(const Call& c) { Globals& G = *now_; (void)c;     Value o_52521 = c[0]; 
if (truthy(get(o_52521, NM(1393), SITE(73671)))) {
return null;
}
Value id_52522 = ({ Value t110941 = get(o_52521, NM(135), SITE(73672)); add(t110941, ({ const Value t110940 = get(o_52521, NM(555), SITE(73673)); truthy(t110940) ? t110940 : TX(2); })); });
Value p_52523 = ({ const Value t110942 = G.kinds2_786; ({ const Value t110943[] = {id_52522}; invoke(t110942, NM(176), SITE(73674), t110943, uint32_t(1)); }); });
if (!truthy(p_52523)) {
(void)({ const Value t110944 = G.kinds2_786; ({ const Value t110945[] = {id_52522, (p_52523 = ({ const Value t110947 = get(({ Value t110946 = get(o_52521, NM(135), SITE(73675)); f470(t110946, get(o_52521, NM(555), SITE(73676))); }), NM(531), SITE(73677)); ({ const Value t110948[] = {Value(function(w7861, "", 3, {}, 2))}; invoke(t110947, NM(16), SITE(73678), t110948, uint32_t(1)); }); }))}; invoke(t110944, NM(179), SITE(73679), t110945, uint32_t(2)); }); });
}
return p_52523;
}
// near 22746
Value w7929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52883 = c[0]; 
return Value(({ Value t111701 = add(({ Value t111700 = ({ const Value t111698[] = {o_52883}; call(G.halfOf_798, undefined, t111698, uint32_t(1)); }); add(t111700, ({ const Value t111699[] = {get(self, NM(830), SITE(74403))}; call(G.halfOf_798, undefined, t111699, uint32_t(1)); })); }), Value(0.2)); (num(t111701) / G.LANE_227); }));
}
// at 23256
Value w7961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53136 = c[0]; 
return (less(get(o_53136, NM(114), SITE(75282)), Value(0.0), 1) ? get(o_53136, NM(53), SITE(75278)) : ({ Value t112505 = get(o_53136, NM(53), SITE(75279)); add(t112505, get(get(o_53136, NM(554), SITE(75280)), NM(235), SITE(75281))); }));
}
// partner 24922
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value t_53763 = c[0]; 
double b_53764 = (num(t_53763) * 3.4);
return made(SHAPE(1381), {Value((0.08 * num(({ const Value t114599[] = {Value(b_53764)}; call(G.sin2_844, undefined, t114599, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t114600[] = {Value(0.0), ({ const Value t114601[] = {Value(b_53764)}; call(G.sin2_844, undefined, t114601, uint32_t(1)); })}; call(G.max2_847, undefined, t114600, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t114602[] = {Value(0.0), Value((-num(({ const Value t114603[] = {Value(b_53764)}; call(G.sin2_844, undefined, t114603, uint32_t(1)); }))))}; call(G.max2_847, undefined, t114602, uint32_t(2)); }))))})})});
}
// overone 25029
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value t_53840 = c[0]; 
return made(SHAPE(1364), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t114737[] = {Value((num(t_53840) * 5.0))}; call(G.sin2_844, undefined, t114737, uint32_t(1)); }))))), Value(0.47)}), G.E_858, Value((-0.4))});
}
// bend 26108
Value w8174(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_53909 = c[0]; Value ay2_53910 = c[1]; Value bx2_53911 = c[2]; Value by3_53912 = c[3]; Value la_53913 = c[4]; Value lb_53914 = c[5]; Value sg_53915 = c[6]; 
double dx_53916 = (num(bx2_53911) - num(ax2_53909)); double dy_53917 = (num(by3_53912) - num(ay2_53910)); Value d_53918 = ({ const Value t114869 = ({ const Value t114868[] = {Value(dx_53916), Value(dy_53917)}; call(G.hypot3_873, undefined, t114868, uint32_t(2)); }); truthy(t114869) ? t114869 : Value(0.000001); });
double m3_53919 = (num(add(la_53913, lb_53914)) * 0.9995);
if (less(d_53918, Value(m3_53919), 1)) {
(void)(d_53918 = Value(m3_53919));
}
Value a2_53920 = ({ const Value t114870[] = {Value(({ double t114874 = ({ double t114873 = ({ double t114871 = (num(la_53913) * num(la_53913)); (t114871 - (num(lb_53914) * num(lb_53914))); }); (t114873 + ({ Value t114872 = d_53918; (num(t114872) * num(d_53918)); })); }); (t114874 / (2.0 * num(d_53918))); })), Value((-num(la_53913))), la_53913}; call(G.clamp4_220, undefined, t114870, uint32_t(3)); }); Value h4_53921 = ({ const Value t114875[] = {({ const Value t114876[] = {Value(0.0), Value(({ double t114877 = (num(la_53913) * num(la_53913)); (t114877 - (num(a2_53920) * num(a2_53920))); }))}; call(G.max3_869, undefined, t114876, uint32_t(2)); })}; call(G.sqrt3_871, undefined, t114875, uint32_t(1)); }); Value l_53922 = ({ const Value t114879 = ({ const Value t114878[] = {Value(dx_53916), Value(dy_53917)}; call(G.hypot3_873, undefined, t114878, uint32_t(2)); }); truthy(t114879) ? t114879 : Value(0.000001); });
(void)(dx_53916 = (dx_53916 / num(l_53922)));
(void)(dy_53917 = (dy_53917 / num(l_53922)));
return listed({Value(({ Value t114880 = add(ax2_53909, Value((dx_53916 * num(a2_53920)))); (num(t114880) - ((dy_53917 * num(h4_53921)) * num(sg_53915))); })), ({ Value t114881 = add(ay2_53910, Value((dy_53917 * num(a2_53920)))); add(t114881, Value(((dx_53916 * num(h4_53921)) * num(sg_53915)))); })});
}
// function 30536
Value w8375(const Call& c) { (void)c;   const Value lane3_54645 = c.fn->held_()[0]; const Value us_54651 = c.fn->held_()[1]; const Value ahead3_54647 = c.fn->held_()[2];  Value q2_54665 = c[0]; 
return (equal(lane3_54645, TX(6695)) ? Value(true) : ({ const bool t116755 = (less(q2_54665, add(us_54651, Value(1.0)), 2) && !(equal(q2_54665, us_54651) && less(us_54651, Value(0.0), 1))); t116755 ? Value(t116755) : ahead3_54647; }));
}
// side 37456
Value w8632(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55499 = c.fn->held_()[0]; const bool near13_55502 = truthy(c.fn->held_()[1]);   
double w_55503 = ((num(({ const Value t120774[] = {g_55499}; call(G.width_1011, undefined, t120774, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t120777 = f8629(g_55499); add(Value(t120777), (near13_55502 ? Value((-num(({ const Value t120775[] = {Value(1.35), Value(w_55503)}; call(G.max8_1161, undefined, t120775, uint32_t(2)); })))) : ({ const Value t120776[] = {Value(1.45), Value(w_55503)}; call(G.max8_1161, undefined, t120776, uint32_t(2)); }))); });
}
// front 37461
Value w8634(const Call& c) { (void)c; Value self = c.self;  const Value g_55499 = c.fn->held_()[0];   
return ({ Value t120783 = get(self, NM(7), SITE(82271)); add(t120783, Value(({ double t120782 = (num(get(g_55499, NM(58), SITE(82272))) / 2.0); (t120782 * num(({ const Value t120781 = get(g_55499, NM(114), SITE(82273)); truthy(t120781) ? t120781 : Value(1.0); }))); }))); });
}
// all 37732
Value w8665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_55613 = Value(array());
for (Walk t121238(get(self, NM(2848), SITE(82719))); t121238.next();) { Value S37_55614 = t121238.now();
(void)({ const Value t121239 = l_55613; ({ Arr* t121240 = array(1); spread(t121240, get(S37_55614, NM(183), SITE(82720))); const Value t121240r = invoke(t121239, NM(2), SITE(82721), t121240->a, uint32_t(t121240->n)); keep(t121240); t121240r; }); });
}
if (truthy(get(self, NM(2851), SITE(82722)))) {
(void)({ const Value t121241 = l_55613; ({ Arr* t121242 = array(1); spread(t121242, get(get(self, NM(2851), SITE(82723)), NM(183), SITE(82724))); const Value t121242r = invoke(t121241, NM(2), SITE(82725), t121242->a, uint32_t(t121242->n)); keep(t121242); t121242r; }); });
}
return l_55613;
}
// pen2 38094
Value w8745(const Call& c) { (void)c;     Value K_55861 = c[0]; Value a2_55862 = c[1]; Value x_55863 = c[2]; Value y_55864 = c[3]; Value m3_55865 = c[4]; Value line8_55866 = c[5]; 
Value c2_55867 = get(K_55861, NM(128), SITE(83289)); Value d_55868 = ({ const Value t121862 = get(a2_55862, NM(114), SITE(83290)); truthy(t121862) ? t121862 : Value(1.0); }); Value X_55869 = Value(function(w8746, "X", 1, {x_55863, m3_55865, d_55868}, 2)); Value Y_55870 = Value(function(w8747, "Y", 1, {y_55864, m3_55865}, 2));
return made(SHAPE(1477), {c2_55867, X_55869, Y_55870, m3_55865, Value(function(w8748, "box", 5, {c2_55867, X_55869, Y_55870, m3_55865, line8_55866, x_55863, d_55868, y_55864}, 0)), Value(function(w8749, "poly", 2, {c2_55867, X_55869, Y_55870, line8_55866, x_55863, m3_55865, d_55868, y_55864}, 0)), Value(function(w8751, "disc", 4, {c2_55867, X_55869, Y_55870, m3_55865, line8_55866, x_55863, d_55868, y_55864}, 0)), Value(function(w8752, "line", 2, {c2_55867, X_55869, Y_55870, m3_55865, x_55863, d_55868, y_55864}, 0)), Value(function(w8754, "oval", 5, {c2_55867, X_55869, Y_55870, m3_55865, x_55863, d_55868, y_55864}, 0))});
}
// flag 38530
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value K_56396 = c[0]; Value a2_56397 = c[1]; Value x_56398 = c[2]; Value y_56399 = c[3]; Value m3_56400 = c[4]; Value t_56401 = c[5]; 
Value P14_56402 = ({ const Value t122592[] = {K_56396, a2_56397, x_56398, y_56399, m3_56400}; call(G.pen2_1184, undefined, t122592, uint32_t(5)); });
(void)({ const Value t122593 = P14_56402; ({ const Value t122594[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t122595[] = {TX(1965)}; call(t_56401, undefined, t122595, uint32_t(1)); })}; invoke(t122593, NM(48), SITE(83653), t122594, uint32_t(2)); }); });
(void)({ const Value t122596 = P14_56402; ({ const Value t122597[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_56396, NM(123), SITE(83654))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_56396, NM(123), SITE(83655))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t122598[] = {({ const Value t122599 = get(a2_56397, NM(149), SITE(83656)); truthy(t122599) ? t122599 : TX(838); })}; call(t_56401, undefined, t122598, uint32_t(1)); }), Value(false)}; invoke(t122596, NM(278), SITE(83657), t122597, uint32_t(3)); }); });
return undefined;
}
// draw 38646
Value w8828(const Call& c) { (void)c;   const Value K_56459 = c.fn->held_()[0]; const Value g_56460 = c.fn->held_()[1];   
return f1493(K_56459, g_56460);
}
// propeller 38776
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56485 = c[0]; Value x_56486 = c[1]; Value y_56487 = c[2]; Value m3_56488 = c[3]; Value d_56489 = c[4]; Value o_56490 = c[5]; 
double k_56491 = Jmax(num(m3_56488), 0.8);
(void)({ const Value t122907 = c2_56485; invoke(t122907, NM(31), SITE(83940), nullptr, uint32_t(0)); });
(void)({ const Value t122908 = c2_56485; ({ const Value t122909[] = {x_56486, y_56487}; invoke(t122908, NM(180), SITE(83941), t122909, uint32_t(2)); }); });
(void)({ const Value t122910 = c2_56485; ({ const Value t122911[] = {Value((num(d_56489) * k_56491)), Value(k_56491)}; invoke(t122910, NM(155), SITE(83942), t122911, uint32_t(2)); }); });
(void)({ const Value t122912 = get(o_56490, NM(239), SITE(83943)); set(c2_56485, NM(158), t122912, SITE(83944)); t122912; });
(void)({ const double t122913 = (0.7 / k_56491); set(c2_56485, NM(162), Value(t122913), SITE(83945)); t122913; });
(void)({ const Value t122914 = get(o_56490, NM(239), SITE(83946)); set(c2_56485, NM(25), t122914, SITE(83947)); t122914; });
(void)({ const Value t122915 = c2_56485; invoke(t122915, NM(159), SITE(83948), nullptr, uint32_t(0)); });
for (Walk t122916(listed({Value(2.5), Value(0.4)})); t122916.next();) { Value e_56492 = t122916.now();
{
(void)({ const Value t122917 = c2_56485; ({ const Value t122918[] = {add(e_56492, Value(0.28)), Value(1.25)}; invoke(t122917, NM(166), SITE(83949), t122918, uint32_t(2)); }); });
(void)({ const Value t122919 = c2_56485; ({ const Value t122920[] = {e_56492, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU20_1190)}; invoke(t122919, NM(175), SITE(83950), t122920, uint32_t(5)); }); });
}
}
(void)({ const Value t122921 = c2_56485; invoke(t122921, NM(161), SITE(83951), nullptr, uint32_t(0)); });
(void)({ const Value t122922 = c2_56485; invoke(t122922, NM(159), SITE(83952), nullptr, uint32_t(0)); });
(void)({ const Value t122923 = c2_56485; ({ const Value t122924[] = {Value(2.5), Value(0.5)}; invoke(t122923, NM(166), SITE(83953), t122924, uint32_t(2)); }); });
(void)({ const Value t122925 = c2_56485; ({ const Value t122926[] = {Value(2.5), Value(1.2)}; invoke(t122925, NM(165), SITE(83954), t122926, uint32_t(2)); }); });
(void)({ const Value t122927 = c2_56485; ({ const Value t122928[] = {Value(0.8), Value(0.5)}; invoke(t122927, NM(166), SITE(83955), t122928, uint32_t(2)); }); });
(void)({ const Value t122929 = c2_56485; ({ const Value t122930[] = {Value(0.4), Value(1.2)}; invoke(t122929, NM(165), SITE(83956), t122930, uint32_t(2)); }); });
(void)({ const Value t122931 = c2_56485; invoke(t122931, NM(163), SITE(83957), nullptr, uint32_t(0)); });
(void)({ const Value t122934 = ({ const Value t122932 = o_56490; ({ const Value t122933[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t122932, NM(173), SITE(83958), t122933, uint32_t(1)); }); }); set(c2_56485, NM(25), t122934, SITE(83959)); t122934; });
(void)({ const Value t122935 = c2_56485; invoke(t122935, NM(159), SITE(83960), nullptr, uint32_t(0)); });
(void)({ const Value t122936 = c2_56485; ({ const Value t122937[] = {Value(3.3), Value(0.3)}; invoke(t122936, NM(166), SITE(83961), t122937, uint32_t(2)); }); });
(void)({ const Value t122938 = c2_56485; ({ const Value t122939[] = {Value(3.4), Value((-0.35))}; invoke(t122938, NM(165), SITE(83962), t122939, uint32_t(2)); }); });
(void)({ const Value t122940 = c2_56485; ({ const Value t122941[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t122940, NM(212), SITE(83963), t122941, uint32_t(4)); }); });
(void)({ const Value t122942 = c2_56485; ({ const Value t122943[] = {Value(1.3), Value((-1.2))}; invoke(t122942, NM(165), SITE(83964), t122943, uint32_t(2)); }); });
(void)({ const Value t122944 = c2_56485; ({ const Value t122945[] = {Value((-0.6)), Value((-1.2))}; invoke(t122944, NM(165), SITE(83965), t122945, uint32_t(2)); }); });
(void)({ const Value t122946 = c2_56485; ({ const Value t122947[] = {Value((-3.4)), Value((-0.45))}; invoke(t122946, NM(165), SITE(83966), t122947, uint32_t(2)); }); });
(void)({ const Value t122948 = c2_56485; ({ const Value t122949[] = {Value((-4.3)), Value((-1.75))}; invoke(t122948, NM(165), SITE(83967), t122949, uint32_t(2)); }); });
(void)({ const Value t122950 = c2_56485; ({ const Value t122951[] = {Value((-4.75)), Value((-1.75))}; invoke(t122950, NM(165), SITE(83968), t122951, uint32_t(2)); }); });
(void)({ const Value t122952 = c2_56485; ({ const Value t122953[] = {Value((-4.4)), Value((-0.05))}; invoke(t122952, NM(165), SITE(83969), t122953, uint32_t(2)); }); });
(void)({ const Value t122954 = c2_56485; ({ const Value t122955[] = {Value((-1.0)), Value(0.6)}; invoke(t122954, NM(165), SITE(83970), t122955, uint32_t(2)); }); });
(void)({ const Value t122956 = c2_56485; ({ const Value t122957[] = {Value(2.4), Value(0.6)}; invoke(t122956, NM(165), SITE(83971), t122957, uint32_t(2)); }); });
(void)({ const Value t122958 = c2_56485; invoke(t122958, NM(164), SITE(83972), nullptr, uint32_t(0)); });
(void)({ const Value t122959 = c2_56485; invoke(t122959, NM(161), SITE(83973), nullptr, uint32_t(0)); });
(void)({ const Value t122960 = c2_56485; invoke(t122960, NM(163), SITE(83974), nullptr, uint32_t(0)); });
(void)({ const Value t122963 = ({ const Value t122961 = o_56490; ({ const Value t122962[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t122961, NM(173), SITE(83975), t122962, uint32_t(1)); }); }); set(c2_56485, NM(25), t122963, SITE(83976)); t122963; });
(void)({ const Value t122964 = c2_56485; invoke(t122964, NM(159), SITE(83977), nullptr, uint32_t(0)); });
(void)({ const Value t122965 = c2_56485; ({ const Value t122966[] = {Value(1.7), Value((-0.5))}; invoke(t122965, NM(166), SITE(83978), t122966, uint32_t(2)); }); });
(void)({ const Value t122967 = c2_56485; ({ const Value t122968[] = {Value(1.2), Value((-1.05))}; invoke(t122967, NM(165), SITE(83979), t122968, uint32_t(2)); }); });
(void)({ const Value t122969 = c2_56485; ({ const Value t122970[] = {Value((-0.7)), Value((-1.05))}; invoke(t122969, NM(165), SITE(83980), t122970, uint32_t(2)); }); });
(void)({ const Value t122971 = c2_56485; ({ const Value t122972[] = {Value((-1.0)), Value((-0.5))}; invoke(t122971, NM(165), SITE(83981), t122972, uint32_t(2)); }); });
(void)({ const Value t122973 = c2_56485; invoke(t122973, NM(164), SITE(83982), nullptr, uint32_t(0)); });
(void)({ const Value t122974 = c2_56485; invoke(t122974, NM(161), SITE(83983), nullptr, uint32_t(0)); });
(void)({ const Value t122977 = ({ const Value t122975 = o_56490; ({ const Value t122976[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t122975, NM(173), SITE(83984), t122976, uint32_t(1)); }); }); set(c2_56485, NM(25), t122977, SITE(83985)); t122977; });
(void)({ const Value t122978 = c2_56485; ({ const Value t122979[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t122978, NM(44), SITE(83986), t122979, uint32_t(4)); }); });
(void)({ const Value t122980 = c2_56485; ({ const Value t122981[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t122980, NM(44), SITE(83987), t122981, uint32_t(4)); }); });
(void)({ const double t122982 = 0.5; set(c2_56485, NM(45), Value(t122982), SITE(83988)); t122982; });
(void)({ const Value t122983 = c2_56485; invoke(t122983, NM(159), SITE(83989), nullptr, uint32_t(0)); });
(void)({ const Value t122984 = c2_56485; ({ const Value t122985[] = {Value(3.5), Value((-1.0))}; invoke(t122984, NM(166), SITE(83990), t122985, uint32_t(2)); }); });
(void)({ const Value t122986 = c2_56485; ({ const Value t122987[] = {Value(3.5), Value(1.0)}; invoke(t122986, NM(165), SITE(83991), t122987, uint32_t(2)); }); });
(void)({ const Value t122988 = c2_56485; invoke(t122988, NM(163), SITE(83992), nullptr, uint32_t(0)); });
(void)({ const double t122989 = 1.0; set(c2_56485, NM(45), Value(t122989), SITE(83993)); t122989; });
(void)({ const Value t122990 = c2_56485; invoke(t122990, NM(38), SITE(83994), nullptr, uint32_t(0)); });
if (less(get(o_56490, NM(203), SITE(83995)), Value(0.1), 1)) {
(void)({ const Value t122991[] = {c2_56485, x_56486, y_56487, o_56490}; call(G.blink_1193, undefined, t122991, uint32_t(4)); });
}
return undefined;
}
// closePath 40076
Value w8884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t123649; t123649 = ({ const Value t123650 = get(self, NM(554), SITE(84559)); if (t123650.none()) goto L123648; lengthOf(t123650, SITE(84560)); }); L123648: t123649; }))) {
(void)({ const Value t123651 = get(self, NM(554), SITE(84561)); ({ const Value t123652[] = {({ Arr* t123653 = array(1); spread(t123653, element(get(self, NM(554), SITE(84562)), 0.0)); Value{t123653}; })}; invoke(t123651, NM(2), SITE(84563), t123652, uint32_t(1)); }); });
}
return undefined;
}
// function 41376
Value w8907(const Call& c) { (void)c;   const Value g_56884 = c.fn->held_()[0];  const Value t123866 = listOf(c[0]); Value c2_56885 = element(t123866, 0.0); Value p_56886 = element(t123866, 1.0); 
return ({ const Value t123867 = g_56884; ({ const Value t123868[] = {p_56886, c2_56885}; invoke(t123867, NM(43), SITE(84657), t123868, uint32_t(2)); }); });
}
// apart2 44763
Value w9000(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57168 = c[0]; Value b_57169 = c[1]; 
Value p_57170 = ({ const Value t124513[] = {a2_57168}; call(G.rgb4_1330, undefined, t124513, uint32_t(1)); }); Value q2_57171 = ({ const Value t124514[] = {b_57169}; call(G.rgb4_1330, undefined, t124514, uint32_t(1)); });
return Value(({ double t124518 = ({ Value t124515 = element(p_57170, 0.0); (num(t124515) - num(element(q2_57171, 0.0))); }); double t124519 = ({ Value t124516 = element(p_57170, 1.0); (num(t124516) - num(element(q2_57171, 1.0))); }); Jhypot({t124518, t124519, ({ Value t124517 = element(p_57170, 2.0); (num(t124517) - num(element(q2_57171, 2.0))); })}); }));
}
// TAU 46127
Value w9032(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU28_1485);
}
// function 46286
Value w9112(const Call& c) { (void)c;   const double x_57271 = num(c.fn->held_()[0]);  Value t_57290 = c[0]; 
return Value((less(Value(x_57271), get(t_57290, NM(77), SITE(85129)), 1) && less(Value(x_57271), get(t_57290, NM(75), SITE(85130)), 0)));
}
// function 46330
Value w9118(const Call& c) { (void)c;   const Value k_57320 = c.fn->held_()[0];  Value v_57327 = c[0]; Value i_57328 = c[1]; 
return Value((num(v_57327) / num(element(get(k_57320, NM(291), SITE(85188)), i_57328))));
}
// ac 47213
Value w9235(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58130 = c[0]; Value ph_58131 = c[1]; Value r_58132 = c[2]; 
Value a2_58133 = ({ const Value t126043[] = {Value((-0.9)), Value(0.9)}; call(r_58132, undefined, t126043, uint32_t(2)); }); double ca_58134 = std::cos(num(a2_58133)); double sa_58135 = std::sin(num(a2_58133)); Value k_58136 = ({ const Value t126044[] = {Value(4.2), Value(6.0)}; call(r_58132, undefined, t126044, uint32_t(2)); }); Value s0_58137 = ({ const Value t126045[] = {s2_58130, Value(7.0)}; call(G.hash_224, undefined, t126045, uint32_t(2)); }); Value s1_58138 = ({ const Value t126046[] = {s2_58130, Value(8.0)}; call(G.hash_224, undefined, t126046, uint32_t(2)); });
return Value(function(w9236, "", 3, {s0_58137, s1_58138, ph_58131, Value(ca_58134), Value(sa_58135), k_58136}, 2));
}
// get 47923
Value w9273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58361 = c[0]; Value kind3_58362 = c[1]; Value cw_58363 = c[2]; Value ch2_58364 = c[3]; Value seed2_58365 = c[4]; Value p_58366 = c[5]; Value seen2_58367 = c[6]; Value light4_58368 = c[7]; Value order3_58369 = c[8]; 
Value make6_58370 = Value(function(w9274, "make6", 2, {kind3_58362, cw_58363, ch2_58364, seed2_58365, p_58366, self}, 2));
Value q2_58371 = ({ const Value t126410 = ({ const Value t126407 = get(self, NM(440), SITE(85614)); ({ const Value t126408[] = {key7_58361}; invoke(t126407, NM(176), SITE(85615), t126408, uint32_t(1)); }); }); truthy(t126410) ? t126410 : ({ const Value t126409[] = {key7_58361, Value(0.0)}; call(make6_58370, undefined, t126409, uint32_t(2)); }); });
bool other2_58372 = ((((num(get(q2_58371, NM(619), SITE(85616))) / num(cw_58363)) < 0.6) || ((num(get(q2_58371, NM(619), SITE(85617))) / num(cw_58363)) > 2.2)) || !!truthy(({ const Value t126412 = get(q2_58371, NM(221), SITE(85618)); !truthy(t126412) ? t126412 : Value(({ Value t126411 = get(get(q2_58371, NM(221), SITE(85619)), NM(1139), SITE(85620)); !equal(t126411, get(p_58366, NM(1139), SITE(85621))); })); })));
if ((other2_58372 && !truthy(get(q2_58371, NM(675), SITE(85622))))) {
{
(void)({ const Value t126413 = self; ({ const Value t126414[] = {key7_58361, q2_58371}; invoke(t126413, NM(913), SITE(85623), t126414, uint32_t(2)); }); });
(void)(q2_58371 = ({ const Value t126415[] = {key7_58361, Value(0.0)}; call(make6_58370, undefined, t126415, uint32_t(2)); }));
}
} else {
if (other2_58372) {
{
Value e_58376 = get(q2_58371, NM(494), SITE(85624));
if (truthy(({ const Value t126419 = e_58376; !truthy(t126419) ? t126419 : ({ const bool t126418 = (!equal(get(e_58376, NM(619), SITE(85625)), cw_58363) && (((num(get(e_58376, NM(619), SITE(85626))) / num(cw_58363)) < 0.6) || ((num(get(e_58376, NM(619), SITE(85627))) / num(cw_58363)) > 2.2))); t126418 ? Value(t126418) : ({ const Value t126417 = get(e_58376, NM(221), SITE(85628)); !truthy(t126417) ? t126417 : Value(({ Value t126416 = get(get(e_58376, NM(221), SITE(85629)), NM(1139), SITE(85630)); !equal(t126416, get(p_58366, NM(1139), SITE(85631))); })); }); }); }))) {
{
(void)({ const Value t126420 = self; ({ const Value t126421[] = {get(e_58376, NM(193), SITE(85632)), e_58376}; invoke(t126420, NM(913), SITE(85633), t126421, uint32_t(2)); }); });
(void)({ const Value t126422 = null; set(q2_58371, NM(494), t126422, SITE(85634)); t126422; });
}
}
Value m3_58377 = ({ const Value t126424 = q2_58371; Value t126423 = get(t126424, NM(494), SITE(85635)); if (!truthy(t126423)) { t126423 = ({ const Value t126425[] = {add(TX(1752), key7_58361), get(q2_58371, NM(2645), SITE(85637))}; call(make6_58370, undefined, t126425, uint32_t(2)); }); set(t126424, NM(494), t126423, SITE(85636)); } t126423; });
if (truthy(({ const Value t126426 = self; ({ const Value t126427[] = {m3_58377, seen2_58367, light4_58368, Value(0.4)}; invoke(t126426, NM(517), SITE(85638), t126427, uint32_t(4)); }); }))) {
{
(void)({ const Value t126428 = get(self, NM(440), SITE(85639)); ({ const Value t126429[] = {get(m3_58377, NM(193), SITE(85640))}; invoke(t126428, NM(496), SITE(85641), t126429, uint32_t(1)); }); });
(void)({ const Value t126430 = key7_58361; set(m3_58377, NM(193), t126430, SITE(85642)); t126430; });
(void)({ const Value t126431 = get(self, NM(440), SITE(85643)); ({ const Value t126432[] = {key7_58361, m3_58377}; invoke(t126431, NM(179), SITE(85644), t126432, uint32_t(2)); }); });
(void)({ const Value t126433 = null; set(q2_58371, NM(494), t126433, SITE(85645)); t126433; });
if (truthy(get(q2_58371, NM(1205), SITE(85646)))) {
{
(void)({ const Value t126434 = self; ({ const Value t126435[] = {get(q2_58371, NM(1205), SITE(85647))}; invoke(t126434, NM(470), SITE(85648), t126435, uint32_t(1)); }); });
(void)({ const Value t126436 = null; set(q2_58371, NM(1205), t126436, SITE(85649)); t126436; });
}
}
(void)({ const Value t126437 = q2_58371; set(m3_58377, NM(1205), t126437, SITE(85650)); t126437; });
(void)(q2_58371 = m3_58377);
}
}
}
} else {
if (truthy(get(q2_58371, NM(494), SITE(85651)))) {
{
(void)({ const Value t126438 = self; ({ const Value t126439[] = {get(get(q2_58371, NM(494), SITE(85652)), NM(193), SITE(85653)), get(q2_58371, NM(494), SITE(85654))}; invoke(t126438, NM(913), SITE(85655), t126439, uint32_t(2)); }); });
(void)({ const Value t126440 = null; set(q2_58371, NM(494), t126440, SITE(85656)); t126440; });
}
}
}
}
return ({ const Value t126441 = self; ({ const Value t126442[] = {q2_58371, seen2_58367, light4_58368, order3_58369}; invoke(t126441, NM(517), SITE(85657), t126442, uint32_t(4)); }); });
}
// free 47978
Value w9276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58385 = c[0]; 
(void)({ const Value t126463 = self; const Value t126465 = get(t126463, NM(1443), SITE(85685)); const double t126466 = (num(t126465) - (truthy(get(q2_58385, NM(95), SITE(85689))) ? ({ double t126468 = ({ Value t126467 = get(q2_58385, NM(619), SITE(85686)); (num(t126467) * num(get(q2_58385, NM(1153), SITE(85687)))); }); (t126468 * (truthy(get(q2_58385, NM(96), SITE(85688))) ? 2.0 : 1.0)); }) : 0.0)); set(t126463, NM(1443), Value(t126466), SITE(85690)); t126466; });
(void)({ const Value t126470 = ({ const Value t126469 = null; set(q2_58385, NM(96), t126469, SITE(85691)); t126469; }); set(q2_58385, NM(95), t126470, SITE(85692)); t126470; });
if (equal(({ Value t126472; t126472 = ({ const Value t126473 = get(self, NM(1914), SITE(85693)); if (t126473.none()) goto L126471; get(t126473, NM(554), SITE(85694)); }); L126471: t126472; }), q2_58385)) {
(void)({ const Value t126474 = null; set(self, NM(1914), t126474, SITE(85695)); t126474; });
}
if (equal(({ Value t126476; t126476 = ({ const Value t126477 = get(self, NM(2869), SITE(85696)); if (t126477.none()) goto L126475; get(t126477, NM(554), SITE(85697)); }); L126475: t126476; }), q2_58385)) {
(void)({ const Value t126478 = null; set(self, NM(2869), t126478, SITE(85698)); t126478; });
}
if (equal(get(self, NM(385), SITE(85699)), q2_58385)) {
(void)({ const Value t126479 = null; set(self, NM(385), t126479, SITE(85700)); t126479; });
}
if (equal(get(self, NM(2870), SITE(85701)), q2_58385)) {
{
(void)({ const Value t126480 = null; set(self, NM(2870), t126480, SITE(85702)); t126480; });
(void)({ const double t126481 = 0.0; set(self, NM(2313), Value(t126481), SITE(85703)); t126481; });
}
}
if (truthy(get(q2_58385, NM(675), SITE(85704)))) {
{
(void)({ Value t126482 = get(q2_58385, NM(675), SITE(85705)); f1714(t126482, get(q2_58385, NM(236), SITE(85706))); });
(void)({ const Value t126484 = ({ const Value t126483 = null; set(q2_58385, NM(236), t126483, SITE(85707)); t126483; }); set(q2_58385, NM(675), t126484, SITE(85708)); t126484; });
}
}
if (truthy(get(q2_58385, NM(1206), SITE(85709)))) {
{
(void)({ Value t126485 = get(get(q2_58385, NM(1206), SITE(85710)), NM(675), SITE(85711)); f1714(t126485, get(get(q2_58385, NM(1206), SITE(85712)), NM(236), SITE(85713))); });
(void)({ const Value t126486 = null; set(q2_58385, NM(1206), t126486, SITE(85714)); t126486; });
}
}
if (truthy(get(q2_58385, NM(1205), SITE(85715)))) {
{
(void)({ const Value t126487 = self; ({ const Value t126488[] = {get(q2_58385, NM(1205), SITE(85716))}; invoke(t126487, NM(470), SITE(85717), t126488, uint32_t(1)); }); });
(void)({ const Value t126489 = null; set(q2_58385, NM(1205), t126489, SITE(85718)); t126489; });
}
}
return undefined;
}
// under 49013
Value w9321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58649 = c[0]; Value v_58650 = c[1]; 
Value g_58651 = get(self, NM(364), SITE(86769)); Value o_58652 = ({ const Value t127551 = get(self, NM(1271), SITE(86770)); truthy(t127551) ? t127551 : Value(object()); });
(void)({ const double t127552 = 0.0; set(self, NM(2315), Value(t127552), SITE(86771)); t127552; });
if (truthy(get(o_58652, NM(453), SITE(86772)))) {
return Value(0.0);
}
Value mm_58653 = ({ const Value t127553 = get(o_58652, NM(1856), SITE(86773)); truthy(t127553) ? t127553 : Value(0.0); });
Value film2_58654 = mm_58653;
if (less(get(g_58651, NM(1676), SITE(86774)), Value(0.6), 1)) {
for (Walk t127554(listed({Value((-1.3)), Value(1.3)})); t127554.next();) { Value q2_58655 = t127554.now();
{
double i_58656 = std::floor((num(add(s2_58649, q2_58655)) / 26.0));
for (Walk t127555(listed({Value(i_58656), Value((i_58656 - 1.0))})); t127555.next();) { Value j_58657 = t127555.now();
{
const Value t127558 = listOf(({ const Value t127556 = self; ({ const Value t127557[] = {j_58657}; invoke(t127556, NM(2910), SITE(86775), t127557, uint32_t(1)); }); })); Value a2_58658 = element(t127558, 0.0); Value b_58659 = element(t127558, 1.0); Value need3_58660 = element(t127558, 2.0);
if (((less(get(g_58651, NM(1676), SITE(86776)), need3_58660, 1) && less(add(s2_58649, q2_58655), a2_58658, 1)) && less(add(s2_58649, q2_58655), b_58659, 0))) {
{
(void)(mm_58653 = Value(({ Value t127559 = mm_58653; Jmax(num(t127559), Jmin(9.0, (2.0 + ((num(get(g_58651, NM(1676), SITE(86777))) - num(need3_58660)) * 0.8)))); })));
(void)({ const double t127560 = 0.5; set(self, NM(2315), Value(t127560), SITE(86778)); t127560; });
}
}
}
}
}
}
}
for (Walk t127561(({ const Value t127562 = self; ({ const Value t127563[] = {Value((num(s2_58649) - 3.0)), add(s2_58649, Value(3.0))}; invoke(t127562, NM(2911), SITE(86779), t127563, uint32_t(2)); }); })); t127561.next();) { Value f3_58661 = t127561.now();
if ((less(s2_58649, get(f3_58661, NM(100), SITE(86780)), 1) && less(s2_58649, get(f3_58661, NM(504), SITE(86781)), 0))) {
{
double d_58662 = (({ Value t127566 = get(f3_58661, NM(13), SITE(86782)); (num(t127566) - num(({ const Value t127564 = get(self, NM(119), SITE(86783)); ({ const Value t127565[] = {s2_58649}; invoke(t127564, NM(40), SITE(86784), t127565, uint32_t(1)); }); }))); }) * 1000.0);
if (less(Value(d_58662), mm_58653, 1)) {
{
(void)(mm_58653 = Value(d_58662));
(void)({ const double t127567 = 0.0; set(self, NM(2315), Value(t127567), SITE(86785)); t127567; });
}
}
}
}
}
(void)({ v_58650; undefined; });
(void)({ const Value t127568 = (truthy(get(self, NM(2315), SITE(86786))) ? film2_58654 : Value(0.0)); set(self, NM(2912), t127568, SITE(86787)); t127568; });
return mm_58653;
}
// P14 49236
Value w9348(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58739 = c.fn->held_()[0]; const Value e_58740 = c.fn->held_()[1];  Value col_58750 = c[0]; 
return ({ const Value t127831 = self; ({ const Value t127832[] = {K_58739, get(e_58740, NM(108), SITE(87047)), col_58750}; invoke(t127831, NM(267), SITE(87048), t127832, uint32_t(3)); }); });
}
// pieces 49861
Value w9390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58953 = c[0]; Value A3_58954 = c[1]; 
Value out10_58955 = Value(array()); const Value t128713 = K_58953; needObject(t128713); Value here3_58956 = get(t128713, NM(120), SITE(87649)); Value world_58957 = get(t128713, NM(119), SITE(87650)); Value time_58958 = get(t128713, NM(123), SITE(87651));
if (truthy(get(here3_58956, NM(453), SITE(87652)))) {
return out10_58955;
}
for (Walk t128714(get(self, NM(183), SITE(87653))); t128714.next();) { Value e_58959 = t128714.now();
if (less(get(e_58959, NM(108), SITE(87654)), Value(45.0), 0)) {
(void)({ const Value t128715 = out10_58955; ({ const Value t128716[] = {listed({get(e_58959, NM(108), SITE(87655)), Value(function(w9391, "", 0, {K_58953, e_58959, self}, 2))})}; invoke(t128715, NM(2), SITE(87656), t128716, uint32_t(1)); }); });
}
}
for (Walk t128717(get(A3_58954, NM(979), SITE(87657))); t128717.next();) { Value o_58960 = t128717.now();
if (!truthy(get(o_58960, NM(854), SITE(87658)))) {
{
Value z_58961 = ({ const Value t128718 = A3_58954; ({ const Value t128719[] = {o_58960}; invoke(t128718, NM(1400), SITE(87659), t128719, uint32_t(1)); }); });
(void)({ const Value t128720 = out10_58955; ({ const Value t128721[] = {listed({Value((num(z_58961) - 0.015)), Value(function(w9392, "", 0, {K_58953, o_58960, z_58961, self}, 2))})}; invoke(t128720, NM(2), SITE(87660), t128721, uint32_t(1)); }); });
}
}
}
(void)({ const Value t128722 = self; ({ const Value t128723[] = {K_58953, out10_58955}; invoke(t128722, NM(2927), SITE(87661), t128723, uint32_t(2)); }); });
(void)({ const Value t128724 = self; ({ const Value t128725[] = {K_58953, out10_58955}; invoke(t128724, NM(2928), SITE(87662), t128725, uint32_t(2)); }); });
return out10_58955;
}
// function 50498
Value w9452(const Call& c) { (void)c;   const Value b_59415 = c.fn->held_()[0]; const Value a2_59414 = c.fn->held_()[1];  Value q3_59424 = c[0]; 
return Value((((equal(get(q3_59424, NM(56), SITE(88525)), TX(47)) || equal(get(q3_59424, NM(56), SITE(88526)), TX(56))) && less(b_59415, get(q3_59424, NM(77), SITE(88527)), 1)) && less(a2_59414, get(q3_59424, NM(75), SITE(88528)), 0)));
}
// arc 51156
Value w9498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60059 = c[0]; Value b_60060 = c[1]; Value r_60061 = c[2]; Value u_60062 = c[3]; Value v_60063 = c[4]; Value s2_60064 = c[5]; Value w_60065 = c[6]; 
Value x_60066 = get(self, NM(7), SITE(89362));
(void)({ const Value t130717 = x_60066; invoke(t130717, NM(159), SITE(89363), nullptr, uint32_t(0)); });
(void)({ const Value t130718 = x_60066; ({ const Value t130719[] = {a2_60059, b_60060, r_60061, u_60062, v_60063}; invoke(t130718, NM(175), SITE(89364), t130719, uint32_t(5)); }); });
(void)({ const Value t130720 = self; ({ const Value t130721[] = {s2_60064, w_60065}; invoke(t130720, NM(239), SITE(89365), t130721, uint32_t(2)); }); });
return undefined;
}
// g 51174
Value w9500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60073 = c[0]; Value b_60074 = c[1]; Value c2_60075 = c[2]; Value d_60076 = c[3]; Value s2_60077 = restArgs(c, 4); 
Value q2_60078 = ({ const Value t130733 = get(self, NM(7), SITE(89373)); ({ const Value t130734[] = {a2_60073, b_60074, c2_60075, d_60076}; invoke(t130733, NM(265), SITE(89374), t130734, uint32_t(4)); }); });
(void)({ const Value t130735 = s2_60077; ({ const Value t130736[] = {Value(function(w9501, "", 1, {q2_60078}, 2))}; invoke(t130735, NM(21), SITE(89375), t130736, uint32_t(1)); }); });
return q2_60078;
}
// television 51623
Value w9546(const Call& c) { Globals& G = *now_; (void)c;     Value p_60248 = c[0]; Value s2_60249 = c[1]; 
(void)({ const Value t131252 = p_60248; ({ const Value t131253[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3713)}; invoke(t131252, NM(126), SITE(89662), t131253, uint32_t(5)); }); });
(void)({ const Value t131254 = p_60248; ({ const Value t131255[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t131256 = p_60248; ({ const Value t131257[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7044)}), listed({Value(1.0), TX(7045)})}; invoke(t131256, NM(236), SITE(89663), t131257, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t131254, NM(126), SITE(89664), t131255, uint32_t(7)); }); });
(void)({ const Value t131258 = p_60248; ({ const Value t131259[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5549), Value(1.0), Value(0.04)}; invoke(t131258, NM(126), SITE(89665), t131259, uint32_t(7)); }); });
for (Walk t131260(listed({Value(0.37), Value(0.28)})); t131260.next();) { Value y_60250 = t131260.now();
{
(void)({ const Value t131261 = p_60248; ({ const Value t131262[] = {Value(0.53), y_60250, Value(0.026), TX(7046)}; invoke(t131261, NM(112), SITE(89666), t131262, uint32_t(4)); }); });
(void)({ const Value t131263 = p_60248; ({ const Value t131264[] = {listed({listed({Value(0.53), y_60250}), listed({Value(0.53), add(y_60250, Value(0.02))})}), G.BLACK5_1499, Value(0.008)}; invoke(t131263, NM(183), SITE(89667), t131264, uint32_t(3)); }); });
}
}
{ double n3_60251 = 0.0;
for (; (n3_60251 < 5.0); (n3_60251 = (n3_60251 + 1.0))) {
(void)({ const Value t131266 = p_60248; ({ const Value t131267[] = {listed({listed({Value(0.495), Value((0.1 + (n3_60251 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_60251 * 0.025)))})}), TX(3713), Value(0.008)}; invoke(t131266, NM(183), SITE(89668), t131267, uint32_t(3)); }); });
} }
for (Walk t131268(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t131268.next();) { Value e_60252 = t131268.now();
{
(void)({ const Value t131269 = p_60248; ({ const Value t131270[] = {listed({listed({Value(0.31), Value(0.47)}), e_60252}), TX(7047), Value(0.01)}; invoke(t131269, NM(183), SITE(89669), t131270, uint32_t(3)); }); });
(void)({ const Value t131271 = p_60248; ({ Arr* t131272 = array(4); spread(t131272, e_60252); t131272->push(Value(0.01)); t131272->push(TX(7047)); t131272->push(Value(0.0)); const Value t131272r = invoke(t131271, NM(112), SITE(89670), t131272->a, uint32_t(t131272->n)); keep(t131272); t131272r; }); });
}
}
if (truthy(get(s2_60249, NM(854), SITE(89671)))) {
{
(void)({ const Value t131273 = p_60248; ({ const Value t131274[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7048), Value(0.02)}; invoke(t131273, NM(183), SITE(89672), t131274, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t131275 = p_60248; ({ const Value t131276[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w9547, "", 1, {s2_60249}, 2)), Value(0.035)}; invoke(t131275, NM(290), SITE(89673), t131276, uint32_t(6)); }); });
(void)({ const Value t131277 = p_60248; ({ const Value t131278[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1649), Value(0.008)}; invoke(t131277, NM(183), SITE(89674), t131278, uint32_t(3)); }); });
return undefined;
}
// function 52111
Value w9624(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_60464 = truthy(c.fn->held_()[0]);  Value p3_60475 = c[0]; 
(void)({ const Value t131855 = p3_60475; ({ const Value t131856[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131855, NM(183), SITE(90006), t131856, uint32_t(3)); }); });
(void)({ const Value t131857 = p3_60475; ({ const Value t131858[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131857, NM(183), SITE(90007), t131858, uint32_t(3)); }); });
(void)({ const Value t131859 = p3_60475; ({ const Value t131860[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f9621(TX(7197), TX(7198), late3_60464), G.INK4_1558, Value(0.01)}; invoke(t131859, NM(126), SITE(90008), t131860, uint32_t(7)); }); });
(void)({ const Value t131861 = p3_60475; ({ const Value t131862[] = {TX(7199), Value(0.0), Value(0.89), Value(0.25), TX(7200)}; invoke(t131861, NM(122), SITE(90009), t131862, uint32_t(5)); }); });
return undefined;
}
// step 52783
Value w9661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60601 = c[0]; Value T4_60602 = c[1]; const Value t132110 = c[2]; needObject(t132110); Value own8_60603 = get(t132110, NM(94), SITE(90127)); Value vel_60604 = get(t132110, NM(1402), SITE(90128)); Value zMe_60605 = get(t132110, NM(1401), SITE(90129)); Value len2_60606 = get(t132110, NM(58), SITE(90130)); Value off3_60607 = get(t132110, NM(854), SITE(90131)); Value white2_60608 = get(t132110, NM(332), SITE(90132)); Value t132111 = get(t132110, NM(1307), SITE(90133)); if (t132111.undef()) t132111 = Value(0.0); Value hard_60609 = t132111; 
Value t_60610 = get(K_60601, NM(123), SITE(90134)); double dt_60611 = (equal(get(self, NM(122), SITE(90136)), null) ? 0.0 : (num(t_60610) - num(get(self, NM(122), SITE(90135)))));
(void)({ const Value t132112 = t_60610; set(self, NM(122), t132112, SITE(90137)); t132112; });
if (((dt_60611 < 0.0) || (dt_60611 > 0.4))) {
{
(void)({ const double t132113 = 0.0; set(get(self, NM(183), SITE(90138)), NM(54), Value(t132113), SITE(90139)); t132113; });
(void)({ const Value t132114 = get(self, NM(2746), SITE(90140)); invoke(t132114, NM(178), SITE(90141), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_60611)) {
return undefined;
}
const Value t132115 = K_60601; needObject(t132115); Value world_60612 = get(t132115, NM(119), SITE(90142)); Value here3_60613 = get(t132115, NM(120), SITE(90143)); Value land_60614 = get(world_60612, NM(78), SITE(90144)); Value wet7_60615 = ({ const Value t132116 = get(here3_60613, NM(488), SITE(90145)); truthy(t132116) ? t132116 : Value(0.0); }); Value wind_60616 = ({ const Value t132121 = ({ const Value t132120 = ({ Value t132118; t132118 = ({ const Value t132119 = get(here3_60613, NM(273), SITE(90146)); if (t132119.none()) goto L132117; get(t132119, NM(899), SITE(90147)); }); L132117: t132118; }); !t132120.none() ? t132120 : get(here3_60613, NM(273), SITE(90148)); }); !t132121.none() ? t132121 : Value(0.0); });
bool air_60617 = !truthy(({ const Value t132124 = get(land_60614, NM(886), SITE(90149)); !truthy(t132124) ? t132124 : Value(!truthy(({ const Value t132122 = land_60614; ({ const Value t132123[] = {world_60612, own8_60603}; invoke(t132122, NM(886), SITE(90150), t132123, uint32_t(2)); }); }))); })); double G16_60618 = (air_60617 ? 9.81 : 1.62);
{ Value i_60620 = lengthOf(get(self, NM(183), SITE(90151)), SITE(90152));
for (; truthy(({ const double t132126 = num(i_60620); i_60620 = Value((t132126 - 1.0)); t132126; })); ) {
{
Value p_60621 = ({ Value t132127 = get(self, NM(183), SITE(90153)); element(t132127, i_60620); });
(void)({ const Value t132128 = p_60621; const Value t132130 = get(t132128, NM(122), SITE(90154)); const Value t132131 = add(t132130, Value(dt_60611)); set(t132128, NM(122), t132131, SITE(90155)); t132131; });
if (({ Value t132132 = get(p_60621, NM(122), SITE(90156)); less(t132132, get(p_60621, NM(75), SITE(90157)), 1); })) {
{
(void)({ Value t132136 = get(self, NM(183), SITE(90160)); Value t132137 = i_60620; ({ const Value t132135 = ({ const Value t132133 = get(self, NM(183), SITE(90158)); ({ const Value t132134[] = {Value((-1.0))}; invoke(t132133, NM(53), SITE(90159), t132134, uint32_t(1)); }); }); put(t132136, t132137, t132135); t132135; }); });
(void)({ const Value t132138 = get(self, NM(183), SITE(90161)); invoke(t132138, NM(202), SITE(90162), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_60621, NM(1307), SITE(90163)))) {
{
(void)({ const Value t132139 = p_60621; const Value t132141 = get(t132139, NM(8), SITE(90164)); const double t132142 = (num(t132141) - (G16_60618 * dt_60611)); set(t132139, NM(8), Value(t132142), SITE(90165)); t132142; });
if (air_60617) {
(void)({ const Value t132143 = p_60621; const Value t132145 = get(t132143, NM(7), SITE(90166)); const double t132146 = (num(t132145) * std::exp(((-dt_60611) * 0.7))); set(t132143, NM(7), Value(t132146), SITE(90167)); t132146; });
}
(void)({ const Value t132147 = p_60621; const Value t132149 = get(t132147, NM(83), SITE(90168)); const Value t132150 = add(t132149, Value((num(get(p_60621, NM(7), SITE(90169))) * dt_60611))); set(t132147, NM(83), t132150, SITE(90170)); t132150; });
(void)({ const Value t132151 = p_60621; const Value t132153 = get(t132151, NM(182), SITE(90171)); const Value t132154 = add(t132153, Value((num(get(p_60621, NM(8), SITE(90172))) * dt_60611))); set(t132151, NM(182), t132154, SITE(90173)); t132154; });
if (less(get(p_60621, NM(182), SITE(90174)), Value(0.0), 2)) {
{
(void)({ Value t132158 = get(self, NM(183), SITE(90177)); Value t132159 = i_60620; ({ const Value t132157 = ({ const Value t132155 = get(self, NM(183), SITE(90175)); ({ const Value t132156[] = {Value((-1.0))}; invoke(t132155, NM(53), SITE(90176), t132156, uint32_t(1)); }); }); put(t132158, t132159, t132157); t132157; }); });
(void)({ const Value t132160 = get(self, NM(183), SITE(90178)); invoke(t132160, NM(202), SITE(90179), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_60622 = std::exp(((-dt_60611) * 2.6)); double w_60623 = ({ double t132162 = (num(wind_60616) * 0.8); (t132162 * num(({ const Value t132161[] = {Value((num(get(p_60621, NM(182), SITE(90180))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1598, undefined, t132161, uint32_t(3)); }))); });
(void)({ const double t132163 = (w_60623 + ((num(get(p_60621, NM(7), SITE(90181))) - w_60623) * e_60622)); set(p_60621, NM(7), Value(t132163), SITE(90182)); t132163; });
(void)({ const Value t132164 = p_60621; const Value t132166 = get(t132164, NM(8), SITE(90183)); const double t132167 = (num(t132166) * std::exp(((-dt_60611) * 2.2))); set(t132164, NM(8), Value(t132167), SITE(90184)); t132167; });
(void)({ const Value t132168 = p_60621; const Value t132170 = get(t132168, NM(83), SITE(90185)); const Value t132171 = add(t132170, Value((num(get(p_60621, NM(7), SITE(90186))) * dt_60611))); set(t132168, NM(83), t132171, SITE(90187)); t132171; });
(void)({ const Value t132172 = p_60621; const Value t132174 = get(t132172, NM(182), SITE(90188)); const Value t132175 = add(t132174, Value((num(get(p_60621, NM(8), SITE(90189))) * dt_60611))); set(t132172, NM(182), t132175, SITE(90190)); t132175; });
(void)({ const Value t132176 = p_60621; const Value t132178 = get(t132176, NM(126), SITE(90191)); const Value t132179 = add(t132178, Value((truthy(get(p_60621, NM(1416), SITE(90197))) ? ((({ Value t132181 = get(p_60621, NM(1416), SITE(90192)); (num(t132181) * Jmax(0.0, (1.0 - ({ Value t132180 = get(p_60621, NM(126), SITE(90193)); (num(t132180) / num(get(p_60621, NM(30), SITE(90194)))); })))); }) + 0.12) * dt_60611) : ({ double t132182 = (dt_60611 * (0.95 + (0.8 * num(get(p_60621, NM(236), SITE(90195)))))); (t132182 * std::exp(((-num(get(p_60621, NM(122), SITE(90196)))) * 0.9))); })))); set(t132176, NM(126), t132179, SITE(90198)); t132179; });
}
}
}
} }
if (truthy(({ const Value t132183 = get(here3_60613, NM(453), SITE(90199)); !truthy(t132183) ? t132183 : Value(!truthy(white2_60608)); }))) {
return undefined;
}
Value cars6_60619 = ({ Arr* t132184 = array(2); spread(t132184, get(T4_60602, NM(183), SITE(90200))); t132184->push(null); Value{t132184}; });
for (Walk t132185(cars6_60619); t132185.next();) { Value o_60624 = t132185.now();
{
if (truthy(({ const Value t132188 = o_60624; !truthy(t132188) ? t132188 : ({ const Value t132187 = ({ const Value t132186 = get(o_60624, NM(523), SITE(90201)); truthy(t132186) ? t132186 : Value((std::fabs((num(get(o_60624, NM(77), SITE(90202))) - num(own8_60603))) > 70.0)); }); truthy(t132187) ? t132187 : Value(equal(get(o_60624, NM(135), SITE(90203)), TX(1969))); }); }))) {
continue;
}
Value v_60625 = (truthy(o_60624) ? Value(({ Value t132189 = get(o_60624, NM(167), SITE(90204)); (num(t132189) * num(get(o_60624, NM(114), SITE(90205)))); })) : vel_60604); double a2_60626 = std::fabs(num(v_60625));
if (!(a2_60626 >= 3.0)) {
continue;
}
Value s2_60627 = (truthy(o_60624) ? get(o_60624, NM(77), SITE(90206)) : own8_60603); double dir_60628 = Jsign(num(v_60625)); Value L3_60629 = (truthy(o_60624) ? ({ const Value t132190 = get(o_60624, NM(58), SITE(90207)); truthy(t132190) ? t132190 : Value(4.5); }) : len2_60606); Value out10_60630 = (truthy(o_60624) ? ({ const Value t132191 = get(o_60624, NM(1291), SITE(90208)); truthy(t132191) ? t132191 : Value(0.0); }) : get(get(T4_60602, NM(833), SITE(90209)), NM(1291), SITE(90210))); Value z_60631 = (truthy(o_60624) ? ({ const Value t132192 = world_60612; ({ const Value t132193[] = {get(o_60624, NM(77), SITE(90211)), get(o_60624, NM(53), SITE(90212)), get(o_60624, NM(114), SITE(90213))}; invoke(t132192, NM(108), SITE(90214), t132193, uint32_t(3)); }); }) : zMe_60605); Value id_60632 = ({ const Value t132194 = o_60624; truthy(t132194) ? t132194 : self; }); Value made4_60633 = (truthy(({ Value t132198; t132198 = ({ const Value t132199 = get(world_60612, NM(1745), SITE(90216)); if (t132199.none()) goto L132197; get(t132199, NM(66), SITE(90217)); }); L132197: t132198; })) ? TX(28) : ({ const Value t132195 = world_60612; ({ const Value t132196[] = {s2_60627}; invoke(t132195, NM(66), SITE(90215), t132196, uint32_t(1)); }); })); bool two7_60634 = less(L3_60629, Value(2.6), 0); double side7_60635 = (truthy(({ const Value t132200 = o_60624; !truthy(t132200) ? t132200 : Value(less(get(o_60624, NM(114), SITE(90218)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_60636 = (a2_60626 * dt_60611); double rear2_60637 = (num(s2_60627) - ((dir_60628 * num(L3_60629)) * 0.32)); Value front6_60638 = add(s2_60627, Value(((dir_60628 * num(L3_60629)) * 0.28)));
if ((less(out10_60630, Value(0.08), 1) && (!truthy(off3_60607) || !truthy(o_60624)))) {
{
Value kind3_60639 = ({ const Value t132201[] = {world_60612, s2_60627, made(SHAPE(1573), {white2_60608, wet7_60615})}; call(G.verge2_6158, undefined, t132201, uint32_t(3)); }); Value col_60640 = ({ const Value t132202 = self; ({ const Value t132203[] = {K_60601, kind3_60639, s2_60627}; invoke(t132202, NM(267), SITE(90219), t132203, uint32_t(3)); }); });
(void)({ const Value t132204 = self; ({ const Value t132205[] = {id_60632, kind3_60639, Value(rear2_60637), add(z_60631, Value((side7_60635 * 0.8))), v_60625, Value(ds_60636), ({ const Value t132206[] = {Value((num(out10_60630) * 1.6))}; call(G.clamp10_1598, undefined, t132206, uint32_t(1)); }), col_60640, Value(dir_60628)}; invoke(t132204, NM(544), SITE(90220), t132205, uint32_t(9)); }); });
if (!two7_60634) {
(void)({ const Value t132207 = self; ({ const Value t132208[] = {(truthy(o_60624) ? get(o_60624, NM(49), SITE(90221)) : TX(1346)), kind3_60639, front6_60638, add(z_60631, Value((side7_60635 * 0.8))), v_60625, Value((ds_60636 * 0.5)), ({ const Value t132209[] = {Value((num(out10_60630) * 1.6))}; call(G.clamp10_1598, undefined, t132209, uint32_t(1)); }), col_60640, Value(dir_60628)}; invoke(t132207, NM(544), SITE(90222), t132208, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_60633, TX(28)) && !truthy(off3_60607)) && equal(({ Value t132211; t132211 = ({ const Value t132212 = get(world_60612, NM(1745), SITE(90223)); if (t132212.none()) goto L132210; get(t132212, NM(66), SITE(90224)); }); L132210: t132211; }), Value(1.0))) && air_60617) && less(white2_60608, Value(0.3), 0)) && !less(wet7_60615, Value(0.3), 1))) {
{
double wide4_60641 = (two7_60634 ? 0.05 : (less(L3_60629, Value(7.0), 1) ? 1.05 : 0.78)); Value col_60642 = ({ const Value t132213 = self; ({ const Value t132214[] = {K_60601}; invoke(t132213, NM(186), SITE(90225), t132214, uint32_t(1)); }); }); double m3_60643 = ({ double t132217 = (1.0 - (0.6 * num(({ const Value t132215[] = {Value((num(wet7_60615) / 0.3))}; call(G.clamp10_1598, undefined, t132215, uint32_t(1)); })))); (t132217 * (truthy(o_60624) ? 1.0 : (1.0 + (0.5 * num(({ const Value t132216[] = {Value(((std::fabs(num(hard_60609)) - 3.0) / 6.0))}; call(G.clamp10_1598, undefined, t132216, uint32_t(1)); })))))); });
(void)({ const Value t132218 = self; ({ const Value t132219[] = {(truthy(o_60624) ? get(o_60624, NM(49), SITE(90226)) : TX(633)), Value(rear2_60637), z_60631, v_60625, Value(ds_60636), Value(m3_60643), col_60642, Value(dir_60628), Value(wide4_60641)}; invoke(t132218, NM(2952), SITE(90227), t132219, uint32_t(9)); }); });
if (!two7_60634) {
(void)({ const Value t132220 = self; ({ const Value t132221[] = {add((truthy(o_60624) ? get(o_60624, NM(49), SITE(90228)) : TX(633)), TX(1346)), front6_60638, z_60631, v_60625, Value(ds_60636), Value((m3_60643 * 0.35)), col_60642, Value(dir_60628), Value(wide4_60641), Value(1.0)}; invoke(t132220, NM(2952), SITE(90229), t132221, uint32_t(10)); }); });
}
(void)({ const Value t132222 = self; ({ const Value t132223[] = {id_60632, TX(1747), Value(rear2_60637), z_60631, v_60625, Value(ds_60636), Value(0.35), ({ const Value t132224 = self; ({ const Value t132225[] = {K_60601, s2_60627}; invoke(t132224, NM(1288), SITE(90230), t132225, uint32_t(2)); }); }), Value(dir_60628)}; invoke(t132222, NM(544), SITE(90231), t132223, uint32_t(9)); }); });
}
} else {
if ((equal(made4_60633, TX(28)) && !truthy(off3_60607))) {
{
Value Q2_60644 = ({ const Value t132227 = ({ Value t132226 = G.DIRT_253; element(t132226, get(land_60614, NM(49), SITE(90232))); }); truthy(t132227) ? t132227 : made(SHAPE(1574), {Value(1.0)}); }); bool moon3_60645 = !air_60617; Value kind3_60646 = (moon3_60645 ? TX(1577) : (less(white2_60608, Value(0.3), 1) ? TX(1744) : (less(wet7_60615, Value(0.3), 1) ? TX(1745) : TX(1747)))); Value col_60647 = ((moon3_60645 || equal(kind3_60646, TX(1744))) ? ({ const Value t132228 = self; ({ const Value t132229[] = {K_60601, kind3_60646, s2_60627}; invoke(t132228, NM(267), SITE(90233), t132229, uint32_t(3)); }); }) : ({ const Value t132230 = self; ({ const Value t132231[] = {K_60601, s2_60627}; invoke(t132230, NM(1288), SITE(90234), t132231, uint32_t(2)); }); }));
(void)({ const Value t132232 = self; ({ const Value t132233[] = {id_60632, kind3_60646, Value(rear2_60637), z_60631, v_60625, Value(ds_60636), Value(({ double t132238 = (equal(kind3_60646, TX(1747)) ? (truthy(({ Value t132235; t132235 = ({ const Value t132236 = get(world_60612, NM(1745), SITE(90236)); if (t132236.none()) goto L132234; get(t132236, NM(66), SITE(90237)); }); L132234: t132235; })) ? 1.0 : (0.3 * num(get(Q2_60644, NM(665), SITE(90235))))) : 0.24); (t132238 * (1.0 - (0.6 * num(({ const Value t132237[] = {wet7_60615}; call(G.clamp10_1598, undefined, t132237, uint32_t(1)); }))))); })), col_60647, Value(dir_60628)}; invoke(t132232, NM(544), SITE(90238), t132233, uint32_t(9)); }); });
}
}
}
}
if ((((((!truthy(o_60624) && less(wet7_60615, Value(0.3), 1)) && less(out10_60630, Value(0.08), 0)) && air_60617) && less(get(here3_60613, NM(104), SITE(90239)), Value((-1.0)), 1)) && less(white2_60608, Value(0.3), 0))) {
(void)({ const Value t132239 = self; ({ const Value t132240[] = {TX(2100), TX(766), Value(rear2_60637), z_60631, v_60625, Value(ds_60636), Value((0.75 * num(wet7_60615))), ({ const Value t132241 = K_60601; ({ const Value t132242[] = {get(get(K_60601, NM(171), SITE(90240)), NM(274), SITE(90241)), get(K_60601, NM(1023), SITE(90242)), Value(0.3)}; invoke(t132241, NM(234), SITE(90243), t132242, uint32_t(3)); }); }), Value(dir_60628)}; invoke(t132239, NM(544), SITE(90244), t132240, uint32_t(9)); }); });
}
if ((truthy(o_60624) ? ((less(get(o_60624, NM(1919), SITE(90245)), Value(0.0), 1) && less(get(o_60624, NM(167), SITE(90246)), Value(9.0), 1)) && less(get(o_60624, NM(535), SITE(90247)), Value(0.5), 1)) : ((std::fabs(num(get(T4_60602, NM(2755), SITE(90248)))) > 7.5) || (std::fabs(num(hard_60609)) > 8.2)))) {
{
if ((((less(out10_60630, Value(0.08), 0) && !equal(made4_60633, TX(28))) && less(wet7_60615, Value(0.3), 0)) && air_60617)) {
(void)({ const Value t132243 = self; ({ const Value t132244[] = {(truthy(o_60624) ? get(o_60624, NM(49), SITE(90249)) : TX(2383)), TX(763), Value(rear2_60637), z_60631, v_60625, Value(ds_60636), Value(0.28), ({ const Value t132245 = K_60601; ({ const Value t132246[] = {({ const Value t132247 = get(K_60601, NM(171), SITE(90250)); ({ const Value t132248[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t132247, NM(267), SITE(90251), t132248, uint32_t(1)); }); }), get(get(K_60601, NM(171), SITE(90252)), NM(274), SITE(90253)), Value(0.3)}; invoke(t132245, NM(234), SITE(90254), t132246, uint32_t(3)); }); }), Value(dir_60628)}; invoke(t132243, NM(544), SITE(90255), t132244, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// lerp3 53917
Value w9703(const Call& c) { (void)c;     Value a2_60868 = c[0]; Value b_60869 = c[1]; Value t_60870 = c[2]; 
return listed({({ Value t132566 = element(a2_60868, 0.0); add(t132566, Value((({ Value t132565 = element(b_60869, 0.0); (num(t132565) - num(element(a2_60868, 0.0))); }) * num(t_60870)))); }), ({ Value t132568 = element(a2_60868, 1.0); add(t132568, Value((({ Value t132567 = element(b_60869, 1.0); (num(t132567) - num(element(a2_60868, 1.0))); }) * num(t_60870)))); }), ({ Value t132570 = element(a2_60868, 2.0); add(t132570, Value((({ Value t132569 = element(b_60869, 2.0); (num(t132569) - num(element(a2_60868, 2.0))); }) * num(t_60870)))); })});
}
// frac3 53935
Value w9710(const Call& c) { (void)c;     Value x_60895 = c[0]; 
return Value((num(x_60895) - std::floor(num(x_60895))));
}
// airOf 54991
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value place9_61350 = c[0]; Value open11_61351 = c[1]; 
Value o_61352 = ({ Obj* t133596 = object(2); copyInto(t133596, place9_61350); t133596->put(NM(453), ({ 0.0; undefined; })); Value{t133596}; });
for (Walk t133597(G.AIRS_1755); t133597.next();) { Value k_61353 = t133597.now();
if (({ Value t133598 = element(open11_61351, k_61353); !equal(t133598, ({ 0.0; undefined; })); })) {
(void)({ const Value t133599 = element(open11_61351, k_61353); put(o_61352, k_61353, t133599); t133599; });
}
}
return o_61352;
}
// function 59717
Value w9839(const Call& c) { (void)c;     const Value t134551 = listOf(c[0]); Value x_61701 = element(t134551, 0.0); Value y_61702 = element(t134551, 1.0); 
return listed({x_61701, y_61702});
}
// z 60367
double f9904(double u_62093) { 
return (96.0 + (280.0 * u_62093));
}
// dwarf 61899
Value w10073(const Call& c) { (void)c;     Value set7_62794 = c[0]; Value h4_62795 = c[1]; Value S37_62796 = c[2]; 
return get(S37_62796, NM(888), SITE(93194));
}
// paloverde 62174
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62957 = c[0]; 
Value m3_62958 = listed({({ const Value t137320[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1897, undefined, t137320, uint32_t(6)); }), ({ const Value t137321[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1897, undefined, t137321, uint32_t(6)); })});
{ double i_62959 = 0.0;
for (; (i_62959 < 6.0); (i_62959 = (i_62959 + 1.0))) {
{
double x_62960 = ((num(({ const Value t137323[] = {s2_62957, Value(i_62959)}; call(G.hash_224, undefined, t137323, uint32_t(2)); })) - 0.5) * 0.74); double y_62961 = ((0.5 + (0.3 * num(({ const Value t137324[] = {s2_62957, Value(i_62959), Value(2.0)}; call(G.hash_224, undefined, t137324, uint32_t(3)); })))) - (std::fabs(x_62960) * 0.3)); Value l_62962 = Value(array());
{ double e_62963 = 0.0;
for (; (e_62963 < 13.0); (e_62963 = (e_62963 + 1.0))) {
{
double a2_62964 = ({ double t137326 = (e_62963 / 13.0); (t137326 * G.TAU34_1881); }); double r_62965 = (truthy(double(i32(e_62963) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t137327 = l_62962; ({ const Value t137328[] = {listed({Value((x_62960 + ((std::cos(a2_62964) * 0.24) * r_62965))), Value((y_62961 + ((std::sin(a2_62964) * 0.15) * r_62965)))})}; invoke(t137327, NM(2), SITE(93408), t137328, uint32_t(1)); }); });
}
} }
(void)({ const Value t137329 = m3_62958; ({ const Value t137330[] = {l_62962}; invoke(t137329, NM(2), SITE(93409), t137330, uint32_t(1)); }); });
}
} }
return ({ const Value t137331[] = {m3_62958}; call(G.many_1895, undefined, t137331, uint32_t(1)); });
}
// saguaro 62250
Value w10120(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137411[] = {Value(8.0), G.saguaro_1899}; call(G.set3_1894, undefined, t137411, uint32_t(2)); });
}
// function 62738
Value w10143(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63083 = c.fn->held_()[0]; const Value i_63084 = c.fn->held_()[1];   
return ({ const Value t137631[] = {K_63083, i_63084, Value(3.4), Value((num(get(i_63084, NM(108), SITE(93556))) - 4.5)), Value(Jmod(num(get(i_63084, NM(106), SITE(93557))), 89.0)), made(SHAPE(1620), {TX(61), TX(623)})}; call(G.people2_1923, undefined, t137631, uint32_t(6)); });
}
// function 64764
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value e_64063 = c[0]; 
return ({ const Value t140219 = ({ const Value t140218[] = {e_64063}; call(G.dry_2000, undefined, t140218, uint32_t(1)); }); !truthy(t140219) ? t140219 : Value(less(get(get(e_64063, NM(120), SITE(95211)), NM(104), SITE(95212)), Value(17.0), 1)); });
}
// night2 65473
Value w10356(const Call& c) { (void)c;     Value e_64127 = c[0]; 
return Value(less(get(e_64127, NM(203), SITE(95223)), Value(0.75), 1));
}
// function 65886
Value w10402(const Call& c) { (void)c;     Value p_64354 = c[0]; Value q2_64355 = c[1]; 
return Value(({ Value t140725 = element(q2_64355, 1.0); (num(t140725) - num(element(p_64354, 1.0))); }));
}
// natbridge 65982
Value w10410(const Call& c) { Globals& G = *now_; (void)c;     Value K_64415 = c[0]; Value i_64416 = c[1]; Value T4_64417 = c[2]; 
Value m3_64418 = get(T4_64417, NM(235), SITE(95560)); Value P14_64419 = ({ const Value t140892[] = {K_64415, T4_64417, made(SHAPE(1274), {({ const Value t140893 = K_64415; ({ const Value t140894[] = {Value(0.8), m3_64418}; invoke(t140893, NM(30), SITE(95561), t140894, uint32_t(2)); }); }), Value((less(({ const Value t140895 = T4_64417; ({ const Value t140896[] = {Value(1.0)}; invoke(t140895, NM(126), SITE(95562), t140896, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140892, uint32_t(3)); }); Value c2_64420 = get(K_64415, NM(128), SITE(95563)); Value out10_64421 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_64422 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_64423 = ({ const Value t140897[] = {K_64415}; call(G.dusk_1916, undefined, t140897, uint32_t(1)); });
(void)({ const Value t140898 = c2_64420; invoke(t140898, NM(159), SITE(95564), nullptr, uint32_t(0)); });
(void)({ const Value t140899 = out10_64421; ({ const Value t140900[] = {Value(function(w10411, "", 2, {c2_64420, P14_64419}, 2))}; invoke(t140899, NM(21), SITE(95565), t140900, uint32_t(1)); }); });
(void)({ const Value t140901 = hole5_64422; ({ const Value t140902[] = {Value(function(w10412, "", 1, {c2_64420, P14_64419}, 2))}; invoke(t140901, NM(21), SITE(95566), t140902, uint32_t(1)); }); });
(void)({ const Value t140903 = c2_64420; invoke(t140903, NM(164), SITE(95567), nullptr, uint32_t(0)); });
(void)({ const Value t140908 = ({ const Value t140904 = P14_64419; ({ const Value t140905[] = {({ const Value t140906 = K_64415; ({ const Value t140907[] = {G.RED9_2041, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_64423)))}; invoke(t140906, NM(234), SITE(95568), t140907, uint32_t(3)); }); })}; invoke(t140904, NM(173), SITE(95569), t140905, uint32_t(1)); }); }); set(c2_64420, NM(25), t140908, SITE(95570)); t140908; });
(void)({ const Value t140909 = c2_64420; invoke(t140909, NM(161), SITE(95571), nullptr, uint32_t(0)); });
(void)({ const double t140910 = 0.9; set(c2_64420, NM(162), Value(t140910), SITE(95572)); t140910; });
(void)({ const Value t140911 = c2_64420; invoke(t140911, NM(163), SITE(95573), nullptr, uint32_t(0)); });
(void)({ const Value t140912 = c2_64420; invoke(t140912, NM(31), SITE(95574), nullptr, uint32_t(0)); });
(void)({ const Value t140913 = c2_64420; invoke(t140913, NM(290), SITE(95575), nullptr, uint32_t(0)); });
{ double e_64427 = 0.0;
for (; (e_64427 < 7.0); (e_64427 = (e_64427 + 1.0))) {
{
double b_64428 = ((-4.0) + (e_64427 * 7.4));
(void)({ const Value t140915 = P14_64419; ({ const Value t140916[] = {listed({listed({Value((-106.0)), Value(b_64428)}), listed({Value((-40.0)), Value((b_64428 + 1.5))}), listed({Value(30.0), Value((b_64428 + 0.6))}), listed({Value(108.0), Value((b_64428 + 2.0))}), listed({Value(108.0), Value((b_64428 + 4.2))}), listed({Value(20.0), Value((b_64428 + 3.0))}), listed({Value((-50.0)), Value((b_64428 + 3.6))}), listed({Value((-106.0)), Value((b_64428 + 2.0))})}), ({ const Value t140917 = K_64415; ({ const Value t140918[] = {({ const Value t140919 = get(K_64415, NM(171), SITE(95576)); ({ const Value t140920[] = {(truthy(double(i32(e_64427) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t140919, NM(267), SITE(95577), t140920, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_64415, NM(171), SITE(95578)), NM(263), SITE(95579)))))))}; invoke(t140917, NM(233), SITE(95580), t140918, uint32_t(2)); }); }), Value(false)}; invoke(t140915, NM(245), SITE(95581), t140916, uint32_t(3)); }); });
}
} }
(void)({ const Value t140921 = P14_64419; ({ const Value t140922[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t140921, NM(250), SITE(95582), t140922, uint32_t(2)); }); });
(void)({ const Value t140923 = c2_64420; invoke(t140923, NM(38), SITE(95583), nullptr, uint32_t(0)); });
(void)({ const Value t140924 = P14_64419; ({ const Value t140925[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t140926 = K_64415; ({ const Value t140927[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140926, NM(281), SITE(95584), t140927, uint32_t(2)); }); }), Value(false)}; invoke(t140924, NM(245), SITE(95585), t140925, uint32_t(3)); }); });
(void)({ const Value t140928 = P14_64419; ({ const Value t140929[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t140930 = K_64415; ({ const Value t140931[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140930, NM(281), SITE(95586), t140931, uint32_t(2)); }); }), Value(false)}; invoke(t140928, NM(245), SITE(95587), t140929, uint32_t(3)); }); });
{ double e_64429 = 0.0;
for (; (e_64429 < 5.0); (e_64429 = (e_64429 + 1.0))) {
(void)({ const Value t140933 = P14_64419; ({ const Value t140934[] = {Value(({ double t140936 = ((-34.0) + (e_64429 * 17.0)); (t140936 + (5.0 * num(({ const Value t140935[] = {get(i_64416, NM(106), SITE(95588)), Value(e_64429)}; call(G.hash_224, undefined, t140935, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t140937[] = {get(i_64416, NM(106), SITE(95589)), Value(e_64429), Value(1.0)}; call(G.hash_224, undefined, t140937, uint32_t(3)); }))))), TX(82), Value(e_64429)}; invoke(t140933, NM(261), SITE(95590), t140934, uint32_t(5)); }); });
} }
return undefined;
}
// function 66777
Value w10479(const Call& c) { (void)c;     Value a2_64877 = c[0]; 
return listed({listed({Value((num(a2_64877) * 0.8)), Value(21.0)}), listed({Value((num(a2_64877) * 1.2)), Value(27.0)})});
}
// smelter 66848
Value w10487(const Call& c) { Globals& G = *now_; (void)c;     Value K_64919 = c[0]; Value i_64920 = c[1]; Value T4_64921 = c[2]; 
Value g_64922 = ({ const Value t142395 = K_64919; ({ const Value t142396[] = {Value(0.62), get(T4_64921, NM(235), SITE(96495))}; invoke(t142395, NM(30), SITE(96496), t142396, uint32_t(2)); }); }); Value P14_64923 = ({ const Value t142397[] = {K_64919, T4_64921, made(SHAPE(1274), {g_64922, Value((less(({ const Value t142398 = T4_64921; ({ const Value t142399[] = {Value(1.0)}; invoke(t142398, NM(126), SITE(96497), t142399, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142397, uint32_t(3)); });
(void)({ const Value t142400 = P14_64923; ({ const Value t142401[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t142400, NM(245), SITE(96498), t142401, uint32_t(2)); }); });
(void)({ const Value t142402 = P14_64923; ({ const Value t142403[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t142402, NM(255), SITE(96499), t142403, uint32_t(6)); }); });
for (Walk t142404(listed({Value(104.0), Value(122.0), Value(138.0)})); t142404.next();) { Value b_64924 = t142404.now();
(void)({ const Value t142405 = P14_64923; ({ const Value t142406[] = {listed({listed({listed({Value((45.4 + ((num(b_64924) - 104.0) * 0.02))), b_64924}), listed({Value(55.0), b_64924})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_64923, NM(235), SITE(96500))))))}; invoke(t142405, NM(246), SITE(96501), t142406, uint32_t(3)); }); });
}
(void)({ const Value t142407 = P14_64923; ({ const Value t142408[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142407, NM(257), SITE(96502), t142408, uint32_t(4)); }); });
(void)({ const Value t142409 = P14_64923; ({ const Value t142410[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142409, NM(257), SITE(96503), t142410, uint32_t(4)); }); });
(void)({ const Value t142411 = P14_64923; ({ const Value t142412[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t142411, NM(260), SITE(96504), t142412, uint32_t(7)); }); });
for (Walk t142413(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2043}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_2044}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2043})})); t142413.next();) { const Value t142414 = listOf(t142413.now()); Value a2_64925 = element(t142414, 0.0); Value w_64926 = element(t142414, 1.0); Value h4_64927 = element(t142414, 2.0); Value q2_64928 = element(t142414, 3.0);
{
(void)({ const Value t142415 = P14_64923; ({ const Value t142416[] = {a2_64925, Value((-10.0)), w_64926, add(h4_64927, Value(10.0)), q2_64928}; invoke(t142415, NM(82), SITE(96505), t142416, uint32_t(5)); }); });
(void)({ const Value t142417 = P14_64923; ({ const Value t142418[] = {listed({listed({Value((num(a2_64925) - 1.0)), h4_64927}), listed({add(a2_64925, Value((num(w_64926) / 2.0))), add(h4_64927, Value((num(w_64926) * 0.16)))}), listed({add(add(a2_64925, w_64926), Value(1.0)), h4_64927})}), ({ const Value t142419 = q2_64928; ({ const Value t142420[] = {Value(function(w10488, "", 1, {}, 2))}; invoke(t142419, NM(16), SITE(96506), t142420, uint32_t(1)); }); })}; invoke(t142417, NM(245), SITE(96507), t142418, uint32_t(2)); }); });
(void)({ const Value t142421 = P14_64923; ({ const Value t142422[] = {add(a2_64925, Value((num(w_64926) * 0.7))), Value(0.0), Value((num(w_64926) * 0.3)), h4_64927, Value(0.14)}; invoke(t142421, NM(251), SITE(96508), t142422, uint32_t(5)); }); });
(void)({ const Value t142423 = P14_64923; ({ const Value t142424[] = {add(a2_64925, Value(2.0)), Value((num(h4_64927) * 0.4)), Value(double(i32((num(w_64926) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_64927) * 0.24)), Value(2.6), Value(2.4), add(get(i_64920, NM(106), SITE(96509)), a2_64925), made(SHAPE(432), {Value(0.9)})}; invoke(t142423, NM(254), SITE(96510), t142424, uint32_t(10)); }); });
}
}
(void)({ const Value t142425 = P14_64923; ({ const Value t142426[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t142425, NM(256), SITE(96511), t142426, uint32_t(5)); }); });
{ double e_64930 = 0.0;
for (; (e_64930 < 7.0); (e_64930 = (e_64930 + 1.0))) {
(void)({ const Value t142428 = P14_64923; ({ const Value t142429[] = {Value(((-34.0) + (e_64930 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t142428, NM(257), SITE(96512), t142429, uint32_t(4)); }); });
} }
(void)({ const Value t142430 = P14_64923; ({ const Value t142431[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t142430, NM(259), SITE(96513), t142431, uint32_t(5)); }); });
return undefined;
}
// guitar 67426
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_65326 = c[0]; Value q2_65327 = c[1]; Value T4_65328 = c[2]; 
Value P14_65329 = f126(K_65326, T4_65328, undefined);
(void)({ const Value t143437[] = {P14_65329, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_65327, NM(110), SITE(97165))}; call(G.rockOf_2076, undefined, t143437, uint32_t(6)); });
(void)({ const Value t143438[] = {K_65326, q2_65327, Value(0.0), made(SHAPE(1660), {Value(1.0), TX(754), TX(753), Value(1.0), Value(2.0), TX(7798)})}; call(G.doer_2067, undefined, t143438, uint32_t(4)); });
(void)({ const Value t143439[] = {K_65326, q2_65327, Value(2.6), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143439, uint32_t(5)); });
if (less(get(get(K_65326, NM(171), SITE(97166)), NM(203), SITE(97167)), Value(0.5), 1)) {
(void)({ const Value t143440[] = {K_65326, P14_65329, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2077, undefined, t143440, uint32_t(5)); });
}
return undefined;
}
// function 67456
Value w10562(const Call& c) { (void)c;     Value a2_65346 = c[0]; 
return listed({listed({a2_65346, Value(0.3)}), listed({a2_65346, Value(2.2)})});
}
// function 67835
Value w10601(const Call& c) { (void)c;     Value a2_65561 = c[0]; 
return listed({listed({a2_65561, Value(0.0)}), listed({Value((num(a2_65561) - 0.1)), Value(1.3)})});
}
// ditchkids 68269
Value w10655(const Call& c) { Globals& G = *now_; (void)c;     Value K_65851 = c[0]; Value q2_65852 = c[1]; Value T4_65853 = c[2]; 
if (!truthy(({ const Value t144699[] = {K_65851}; call(G.out5_2062, undefined, t144699, uint32_t(1)); }))) {
return undefined;
}
Value P14_65854 = f126(K_65851, T4_65853, undefined);
(void)({ const Value t144700 = P14_65854; ({ const Value t144701[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t144702 = K_65851; ({ const Value t144703[] = {({ const Value t144704 = K_65851; ({ const Value t144705[] = {get(get(K_65851, NM(171), SITE(97921)), NM(274), SITE(97922)), get(get(K_65851, NM(171), SITE(97923)), NM(78), SITE(97924)), Value(0.4)}; invoke(t144704, NM(234), SITE(97925), t144705, uint32_t(3)); }); })}; invoke(t144702, NM(233), SITE(97926), t144703, uint32_t(1)); }); }), Value(false)}; invoke(t144700, NM(245), SITE(97927), t144701, uint32_t(3)); }); });
{ double e_65855 = 0.0;
for (; (e_65855 < 2.0); (e_65855 = (e_65855 + 1.0))) {
{
double a2_65856 = ({ double t144708 = ((-1.6) + (e_65855 * 2.6)); (t144708 + (0.5 * std::sin(({ double t144707 = (num(get(K_65851, NM(123), SITE(97928))) * 0.3); (t144707 + e_65855); })))); });
(void)({ const Value t144709 = P14_65854; ({ const Value t144710[] = {Value(a2_65856), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t144709, NM(248), SITE(97929), t144710, uint32_t(5)); }); });
(void)({ const Value t144711 = K_65851; ({ const Value t144712[] = {add(get(q2_65852, NM(77), SITE(97930)), Value(a2_65856)), get(q2_65852, NM(108), SITE(97931)), ({ const Value t144713[] = {K_65851, ({ Value t144714 = get(q2_65852, NM(110), SITE(97932)); add(t144714, Value(e_65855)); }), made(SHAPE(1307), {TX(866), Value((truthy(e_65855) ? (-1.0) : 1.0)), TX(7823)})}; call(G.kids_401, undefined, t144713, uint32_t(3)); })}; invoke(t144711, NM(125), SITE(97933), t144712, uint32_t(3)); }); });
}
} }
(void)({ const Value t144715 = K_65851; ({ const Value t144716[] = {add(get(q2_65852, NM(77), SITE(97934)), Value(4.6)), get(q2_65852, NM(108), SITE(97935)), ({ const Value t144717[] = {K_65851, add(get(q2_65852, NM(110), SITE(97936)), Value(4.0)), made(SHAPE(4), {TX(959), Value((-1.0))})}; call(G.kids_401, undefined, t144717, uint32_t(3)); })}; invoke(t144715, NM(125), SITE(97937), t144716, uint32_t(3)); }); });
return undefined;
}
// add2 70121
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value name_66704 = c[0]; Value q2_66705 = c[1]; 
for (Walk t146564(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t146564.next();) { Value k_66706 = t146564.now();
if (equal(Value(kindOf(element(q2_66705, k_66706))), TX(100))) {
(void)({ const Value t146566 = ({ const Value t146565[] = {element(q2_66705, k_66706)}; call(G.P25_2155, undefined, t146565, uint32_t(1)); }); put(q2_66705, k_66706, t146566); t146566; });
}
}
(void)({ const Value t146568 = G.CARS_723; const Value t146569 = name_66704; Value t146567 = element(t146568, t146569); if (!truthy(t146567)) { t146567 = q2_66705; put(t146568, t146569, t146567); } t146567; });
return undefined;
}
// domes 71145
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value K_67457 = c[0]; Value i_67458 = c[1]; Value T4_67459 = c[2]; 
Value P14_67460 = ({ const Value t148539[] = {K_67457, i_67458, T4_67459}; call(G.at5_2178, undefined, t148539, uint32_t(3)); }); double n3_67461 = (3.0 + double(i32((num(({ const Value t148540 = T4_67459; ({ const Value t148541[] = {Value(1.0)}; invoke(t148540, NM(126), SITE(100223), t148541, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_67462 = 1.5;
{ double e_67463 = 0.0;
for (; (e_67463 < n3_67461); (e_67463 = (e_67463 + 1.0))) {
{
double x_67464 = ({ double t148545 = ((e_67463 - (n3_67461 / 2.0)) * 34.0); (t148545 + (10.0 * num(({ const Value t148543 = T4_67459; ({ const Value t148544[] = {Value((e_67463 + 4.0))}; invoke(t148543, NM(126), SITE(100224), t148544, uint32_t(1)); }); })))); }); double R3_67465 = ((6.0 + (5.0 * num(({ const Value t148546 = T4_67459; ({ const Value t148547[] = {Value((e_67463 + 9.0))}; invoke(t148546, NM(126), SITE(100225), t148547, uint32_t(1)); }); })))) * k_67462); Value l_67466 = Value(array());
{ double q2_67467 = 0.0;
for (; (q2_67467 <= 10.0); (q2_67467 = (q2_67467 + 1.0))) {
{
double a2_67468 = (M_PI * (1.0 - (q2_67467 / 10.0)));
(void)({ const Value t148549 = l_67466; ({ const Value t148550[] = {listed({Value((x_67464 + (std::cos(a2_67468) * R3_67465))), Value(((R3_67465 * 0.7) + (std::sin(a2_67468) * R3_67465)))})}; invoke(t148549, NM(2), SITE(100226), t148550, uint32_t(1)); }); });
}
} }
(void)({ const Value t148551 = P14_67460; ({ const Value t148552[] = {Value((x_67464 - (R3_67465 * 0.96))), Value((-4.0)), Value((R3_67465 * 1.92)), Value(((R3_67465 * 0.7) + 4.0)), ({ const Value t148553 = T4_67459; ({ const Value t148554[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t148553, NM(240), SITE(100227), t148554, uint32_t(1)); }); }), Value(false)}; invoke(t148551, NM(82), SITE(100228), t148552, uint32_t(6)); }); });
(void)({ const Value t148555 = P14_67460; ({ const Value t148556[] = {l_67466, ({ const Value t148557 = T4_67459; ({ const Value t148558[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t148557, NM(240), SITE(100229), t148558, uint32_t(1)); }); }), Value(false)}; invoke(t148555, NM(245), SITE(100230), t148556, uint32_t(3)); }); });
(void)({ const Value t148559 = P14_67460; ({ const Value t148560[] = {({ Arr* t148561 = array(4); t148561->push(listed({Value((x_67464 + (R3_67465 * 0.3))), Value((-4.0))})); t148561->push(listed({Value((x_67464 + (R3_67465 * 0.3))), Value((R3_67465 * 0.7))})); spread(t148561, ({ const Value t148562 = l_67466; ({ const Value t148563[] = {Value(function(w10976, "", 1, {Value(x_67464), Value(R3_67465)}, 2))}; invoke(t148562, NM(52), SITE(100231), t148563, uint32_t(1)); }); })); t148561->push(listed({Value((x_67464 + (R3_67465 * 0.96))), Value((-4.0))})); Value{t148561}; }), ({ const Value t148564[] = {K_67457}; call(G.SKIRT_2175, undefined, t148564, uint32_t(1)); }), Value(false)}; invoke(t148559, NM(245), SITE(100232), t148560, uint32_t(3)); }); });
(void)({ const Value t148565 = P14_67460; ({ const Value t148566[] = {listed({listed({listed({Value(x_67464), Value((R3_67465 * 0.75))}), listed({Value(x_67464), Value((R3_67465 * 1.7))})})}), ({ const Value t148567[] = {K_67457}; call(G.SKIRT_2175, undefined, t148567, uint32_t(1)); }), Value(0.8)}; invoke(t148565, NM(246), SITE(100233), t148566, uint32_t(3)); }); });
(void)({ const Value t148568[] = {K_67457, ({ const Value t148569 = get(K_67457, NM(171), SITE(100234)); ({ const Value t148570[] = {({ const Value t148571 = T4_67459; ({ const Value t148572[] = {Value((e_67463 + 30.0))}; invoke(t148571, NM(126), SITE(100235), t148572, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t148569, NM(101), SITE(100236), t148570, uint32_t(4)); }); }), Value(function(w10977, "", 0, {P14_67460, Value(x_67464), Value(R3_67465), K_67457}, 2))}; call(G.show_2143, undefined, t148568, uint32_t(3)); });
}
} }
return undefined;
}
// function 71573
Value w11015(const Call& c) { (void)c;     Value a2_67734 = c[0]; 
return listed({listed({a2_67734, Value(0.4)}), listed({add(a2_67734, Value(0.4)), Value(4.6)})});
}
// function 72131
Value w11050(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67871 = c.fn->held_()[0];  Value X_67880 = c[0]; Value z_67881 = c[1]; Value o_67882 = c[2]; 
return ({ const Value t149859[] = {K_67871, null, Value(function(w11051, "", 1, {X_67880, z_67881, o_67882}, 2))}; call(G.alive_1679, undefined, t149859, uint32_t(3)); });
}
// tuft2 72279
Value w11067(const Call& c) { (void)c;     Value S37_67924 = c[0]; Value x_67925 = c[1]; Value y_67926 = c[2]; 
return ({ const Value t149957 = get(S37_67924, NM(633), SITE(101179)); ({ const Value t149958[] = {listed({listed({Value((num(x_67925) - 0.16)), y_67926}), listed({Value((num(x_67925) - 0.3)), add(y_67926, Value(0.3))}), listed({Value((num(x_67925) - 0.08)), add(y_67926, Value(0.22))}), listed({x_67925, add(y_67926, Value(0.42))}), listed({add(x_67925, Value(0.1)), add(y_67926, Value(0.22))}), listed({add(x_67925, Value(0.3)), add(y_67926, Value(0.3))}), listed({add(x_67925, Value(0.16)), y_67926})}), ({ const Value t149959 = S37_67924; ({ const Value t149960[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t149959, NM(240), SITE(101180), t149960, uint32_t(1)); }); }), Value(false)}; invoke(t149957, NM(245), SITE(101181), t149958, uint32_t(3)); }); });
}
// function 72350
Value w11080(const Call& c) { Globals& G = *now_; (void)c;   const Value r_67956 = c.fn->held_()[0]; const Value S37_67953 = c.fn->held_()[1]; const Value P14_67954 = c.fn->held_()[2]; const Value mat5_67955 = c.fn->held_()[3];   
{ double e_67957 = 0.0;
for (; (e_67957 < 5.0); (e_67957 = (e_67957 + 1.0))) {
{
double x_67958 = ((-1.8) + (e_67957 * 0.86)); double n3_67959 = (3.0 + double(i32((num(({ const Value t150065[] = {Value((20.0 + e_67957))}; call(r_67956, undefined, t150065, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_67960 = ({ Value t150067 = G.PLASTIC_2200; element(t150067, Jmod(double(i32(num(({ double t150066 = (e_67957 * 2.0); add(Value(t150066), get(S37_67953, NM(110), SITE(101236))); }))) & i32(7.0)), 6.0)); });
{ double k_67961 = 0.0;
for (; (k_67961 < n3_67959); (k_67961 = (k_67961 + 1.0))) {
(void)({ const Value t150069 = P14_67954; ({ const Value t150070[] = {listed({listed({Value((x_67958 - 0.3)), Value((k_67961 * 0.16))}), listed({Value((x_67958 - 0.4)), Value(((k_67961 * 0.16) + 0.24))}), listed({Value((x_67958 + 0.4)), Value(((k_67961 * 0.16) + 0.24))}), listed({Value((x_67958 + 0.3)), Value((k_67961 * 0.16))})}), ({ const Value t150071[] = {(truthy(double(i32(k_67961) & i32(1.0))) ? ({ const Value t150072 = q2_67960; ({ const Value t150073[] = {Value(function(w11081, "", 1, {}, 2))}; invoke(t150072, NM(16), SITE(101237), t150073, uint32_t(1)); }); }) : q2_67960)}; call(mat5_67955, undefined, t150071, uint32_t(1)); })}; invoke(t150069, NM(245), SITE(101238), t150070, uint32_t(2)); }); });
} }
}
} }
{ double e_67963 = 0.0;
for (; (e_67963 < 3.0); (e_67963 = (e_67963 + 1.0))) {
{
double x_67964 = (2.4 + (e_67963 * 0.1)); double y_67965 = (e_67963 * 0.44);
(void)({ const Value t150075 = P14_67954; ({ const Value t150076[] = {listed({listed({Value((x_67964 - 0.16)), Value(y_67965)}), listed({Value((x_67964 - 0.17)), Value((y_67965 + 0.34))}), listed({Value((x_67964 - 0.06)), Value((y_67965 + 0.42))}), listed({Value((x_67964 + 0.14)), Value((y_67965 + 0.42))}), listed({Value((x_67964 + 0.17)), Value((y_67965 + 0.34))}), listed({Value((x_67964 + 0.17)), Value(y_67965)})}), ({ const Value t150077[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_67955, undefined, t150077, uint32_t(1)); })}; invoke(t150075, NM(245), SITE(101239), t150076, uint32_t(2)); }); });
}
} }
(void)({ const Value t150078 = P14_67954; ({ const Value t150079[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_67953, NM(239), SITE(101240)), Value(1.0)}; invoke(t150078, NM(246), SITE(101241), t150079, uint32_t(3)); }); });
(void)f2676(S37_67953, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2200, 0.34);
return undefined;
}
// junk 74227
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K_68765 = c[0]; Value i_68766 = c[1]; Value T4_68767 = c[2]; 
const Value t152247 = T4_68767; needObject(t152247); Value r_68768 = get(t152247, NM(126), SITE(102561)); const Value t152248 = K_68765; needObject(t152248); Value c2_68769 = get(t152248, NM(128), SITE(102562)); Value css12_68770 = get(t152248, NM(233), SITE(102563)); Value L3_68771 = get(t152248, NM(171), SITE(102564)); const Value t152252 = listOf(({ const Value t152249[] = {({ Value t152251 = get(K_68765, NM(123), SITE(102565)); add(t152251, Value((400.0 * num(({ const Value t152250[] = {Value(1.0)}; call(r_68768, undefined, t152250, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2033, undefined, t152249, uint32_t(4)); })); Value u_68772 = element(t152252, 0.0); Value off3_68773 = element(t152252, 1.0); Value turned3_68774 = element(t152252, 2.0); Value y_68775 = ({ const Value t152253 = K_68765; ({ const Value t152254[] = {Value(0.0), add(get(i_68766, NM(108), SITE(102566)), off3_68773)}; invoke(t152253, NM(297), SITE(102567), t152254, uint32_t(2)); }); }); Value x_68776 = ({ const Value t152255 = K_68765; ({ const Value t152256[] = {add(get(i_68766, NM(77), SITE(102568)), u_68772), add(get(i_68766, NM(108), SITE(102569)), off3_68773)}; invoke(t152255, NM(296), SITE(102570), t152256, uint32_t(2)); }); }); double m3_68777 = Jmax((({ Value t152258 = get(K_68765, NM(181), SITE(102571)); (num(t152258) / num(({ Value t152257 = add(get(i_68766, NM(108), SITE(102572)), off3_68773); add(t152257, get(K_68765, NM(285), SITE(102573))); }))); }) * 1.25), 0.5); Value P14_68778 = ({ const Value t152259[] = {K_68765, x_68776, y_68775, Value(m3_68777), get(T4_68767, NM(48), SITE(102574)), ({ const Value t152260[] = {turned3_68774, Value(0.3)}; call(G.broad_2035, undefined, t152260, uint32_t(2)); })}; call(G.pen5_2238, undefined, t152259, uint32_t(6)); });
(void)({ const double t152261 = 0.9; set(c2_68769, NM(162), Value(t152261), SITE(102575)); t152261; });
(void)({ const Value t152262[] = {K_68765, x_68776, y_68775, Value((27.0 * m3_68777)), Value((3.0 * m3_68777)), Value(0.3)}; call(G.mirrorOf_2286, undefined, t152262, uint32_t(6)); });
(void)({ const Value t152263 = P14_68778; ({ const Value t152264[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t152265 = T4_68767; ({ const Value t152266[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t152265, NM(240), SITE(102576), t152266, uint32_t(1)); }); })}; invoke(t152263, NM(481), SITE(102577), t152264, uint32_t(2)); }); });
(void)({ const Value t152267 = P14_68778; ({ const Value t152268[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t152269 = T4_68767; ({ const Value t152270[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t152269, NM(240), SITE(102578), t152270, uint32_t(1)); }); })}; invoke(t152267, NM(82), SITE(102579), t152268, uint32_t(5)); }); });
if ((m3_68777 > 0.8)) {
{ double e_68784 = 0.0;
for (; (e_68784 < 7.0); (e_68784 = (e_68784 + 1.0))) {
(void)({ const Value t152272 = P14_68778; ({ const Value t152273[] = {Value(((-8.4) + (e_68784 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t152274[] = {K_68765, ({ const Value t152275[] = {Value((10.0 + e_68784))}; call(r_68768, undefined, t152275, uint32_t(1)); })}; call(G.pane3_2237, undefined, t152274, uint32_t(2)); }), Value(false)}; invoke(t152272, NM(82), SITE(102580), t152273, uint32_t(6)); }); });
} }
}
(void)f11224((-7.0), 14.0, 6.5, P14_68778, T4_68767, m3_68777, css12_68770);
(void)f11224(0.6, 19.0, 8.6, P14_68778, T4_68767, m3_68777, css12_68770);
(void)f11224(8.8, 13.0, 6.0, P14_68778, T4_68767, m3_68777, css12_68770);
if (less(get(L3_68771, NM(203), SITE(102581)), Value(0.01), 1)) {
{
(void)({ const Value t152276[] = {K_68765, P14_68778, ({ const Value t152277 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t152278[] = {Value(function(w11226, "", 1, {}, 2))}; invoke(t152277, NM(16), SITE(102582), t152278, uint32_t(1)); }); }), G.WARM12_2229, Value(1.0), Value(1.4)}; call(G.lampRow_2289, undefined, t152276, uint32_t(6)); });
(void)({ const Value t152280 = ({ const Value t152279[] = {G.WARM12_2229, Value((0.2 * num(get(L3_68771, NM(203), SITE(102583)))))}; call(css12_68770, undefined, t152279, uint32_t(2)); }); set(c2_68769, NM(25), t152280, SITE(102584)); t152280; });
for (Walk t152281(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t152281.next();) { Value a2_68786 = t152281.now();
(void)({ const Value t152282 = c2_68769; ({ const Value t152283[] = {({ const Value t152284 = P14_68778; ({ const Value t152285[] = {a2_68786}; invoke(t152284, NM(83), SITE(102585), t152285, uint32_t(1)); }); }), add(y_68775, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t152282, NM(44), SITE(102586), t152283, uint32_t(4)); }); });
}
}
}
return undefined;
}
// elephant 74806
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K_69197 = c[0]; Value q2_69198 = c[1]; Value T4_69199 = c[2]; 
double dir_69200 = (less(({ const Value t153557 = T4_69199; ({ const Value t153558[] = {Value(1.0)}; invoke(t153557, NM(126), SITE(103435), t153558, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69201 = (Jmod(({ double t153561 = (num(get(K_69197, NM(123), SITE(103436))) * 0.9); (t153561 + (num(({ const Value t153559 = T4_69199; ({ const Value t153560[] = {Value(2.0)}; invoke(t153559, NM(126), SITE(103437), t153560, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_69202 = add(get(q2_69198, NM(77), SITE(103438)), Value((dir_69200 * u_69201))); const Value t153563 = listOf(({ const Value t153562[] = {K_69197, X_69202, get(q2_69198, NM(108), SITE(103439))}; call(G.foot4_2280, undefined, t153562, uint32_t(3)); })); Value x_69203 = element(t153563, 0.0); Value y_69204 = element(t153563, 1.0); Value m3_69205 = element(t153563, 2.0); Value P14_69206 = ({ const Value t153564[] = {K_69197, x_69203, y_69204, m3_69205, get(T4_69199, NM(239), SITE(103440)), Value(dir_69200)}; call(G.pen5_2238, undefined, t153564, uint32_t(6)); }); Value f3_69207 = get(T4_69199, NM(161), SITE(103441));
(void)({ const Value t153565 = K_69197; ({ const Value t153566[] = {TX(1041), X_69202, get(q2_69198, NM(108), SITE(103442)), made(SHAPE(1778), {Value(dir_69200), Value((u_69201 * 1.1)), Value((0.1 * std::sin((num(get(K_69197, NM(123), SITE(103443))) * 0.4)))), TX(8066), TX(8067), Value((num(get(K_69197, NM(123), SITE(103444))) * 0.9)), TX(8068)})}; invoke(t153565, NM(946), SITE(103445), t153566, uint32_t(4)); }); });
(void)({ const Value t153567 = P14_69206; ({ const Value t153568[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t153569[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_69207, undefined, t153569, uint32_t(1)); })}; invoke(t153567, NM(82), SITE(103446), t153568, uint32_t(5)); }); });
{ double e_69208 = 0.0;
for (; (e_69208 < 5.0); (e_69208 = (e_69208 + 1.0))) {
(void)({ const Value t153571 = P14_69206; ({ const Value t153572[] = {listed({listed({Value(((-1.1) + (e_69208 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_69208 * 0.26))), Value(3.5), Value(((-0.8) + (e_69208 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_69208 * 0.26))), Value(3.1)})}), ({ const Value t153573[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_69207, undefined, t153573, uint32_t(1)); })}; invoke(t153571, NM(481), SITE(103447), t153572, uint32_t(2)); }); });
} }
(void)({ const Value t153574 = P14_69206; ({ const Value t153575[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t153576[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_69207, undefined, t153576, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_69205))))}; invoke(t153574, NM(246), SITE(103448), t153575, uint32_t(3)); }); });
(void)({ const Value t153577 = P14_69206; ({ const Value t153578[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t153579[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69207, undefined, t153579, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_69205))))}; invoke(t153577, NM(246), SITE(103449), t153578, uint32_t(3)); }); });
(void)({ const Value t153580 = P14_69206; ({ const Value t153581[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t153582[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_69207, undefined, t153582, uint32_t(1)); })}; invoke(t153580, NM(245), SITE(103450), t153581, uint32_t(2)); }); });
(void)({ const Value t153583 = P14_69206; ({ const Value t153584[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t153585[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69207, undefined, t153585, uint32_t(1)); })}; invoke(t153583, NM(231), SITE(103451), t153584, uint32_t(4)); }); });
(void)({ const Value t153586[] = {K_69197, ({ const Value t153587 = P14_69206; ({ const Value t153588[] = {Value(0.86)}; invoke(t153587, NM(83), SITE(103452), t153588, uint32_t(1)); }); }), y_69204, m3_69205, Value(3.44), Value(0.26)}; call(G.cone4_2279, undefined, t153586, uint32_t(6)); });
return undefined;
}
// basketboats 74927
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K_69293 = c[0]; Value q2_69294 = c[1]; Value T4_69295 = c[2]; 
Value P14_69296 = ({ const Value t153815[] = {K_69293, get(T4_69295, NM(7), SITE(103642)), get(T4_69295, NM(8), SITE(103643)), get(T4_69295, NM(235), SITE(103644)), get(T4_69295, NM(239), SITE(103645))}; call(G.pen5_2238, undefined, t153815, uint32_t(5)); }); Value f3_69297 = get(T4_69295, NM(161), SITE(103646)); double n3_69298 = (3.0 + double(i32((num(({ const Value t153816 = T4_69295; ({ const Value t153817[] = {Value(1.0)}; invoke(t153816, NM(126), SITE(103647), t153817, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t153818 = 0.9; set(get(K_69293, NM(128), SITE(103648)), NM(162), Value(t153818), SITE(103649)); t153818; });
{ double j_69299 = 0.0;
for (; (j_69299 < n3_69298); (j_69299 = (j_69299 + 1.0))) {
{
double a2_69300 = ((j_69299 - (n3_69298 / 2.0)) * 2.6);
(void)({ const Value t153820 = P14_69296; ({ const Value t153821[] = {listed({listed({Value((a2_69300 - 1.05)), Value(0.0)}), listed({Value((a2_69300 - 1.0)), Value(0.82), Value(a2_69300), Value(0.85)}), listed({Value((a2_69300 + 1.0)), Value(0.82), Value((a2_69300 + 1.05)), Value(0.0)})}), ({ const Value t153822[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_69297, undefined, t153822, uint32_t(1)); })}; invoke(t153820, NM(481), SITE(103650), t153821, uint32_t(2)); }); });
if (less(get(T4_69295, NM(235), SITE(103651)), Value(3.4), 1)) {
for (Walk t153823(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t153823.next();) { Value u_69301 = t153823.now();
(void)({ const Value t153824 = P14_69296; ({ const Value t153825[] = {listed({listed({add(Value(a2_69300), u_69301), Value(0.02)}), listed({Value((a2_69300 + (num(u_69301) * 0.7))), Value(0.5), Value((a2_69300 + (num(u_69301) * 0.3))), Value(0.82)})}), null, ({ const Value t153826 = K_69293; ({ const Value t153827[] = {G.BLACK11_2230, Value(0.2)}; invoke(t153826, NM(233), SITE(103652), t153827, uint32_t(2)); }); })}; invoke(t153824, NM(481), SITE(103653), t153825, uint32_t(3)); }); });
}
}
}
} }
{
Value X_69302 = ({ Value t153828 = add(get(q2_69294, NM(77), SITE(103654)), Value(7.0)); add(t153828, Value((3.0 * std::sin((num(get(K_69293, NM(123), SITE(103655))) * 0.1))))); }); const Value t153830 = listOf(({ const Value t153829[] = {K_69293, X_69302, get(q2_69294, NM(108), SITE(103656))}; call(G.foot4_2280, undefined, t153829, uint32_t(3)); })); Value x_69303 = element(t153830, 0.0); Value y_69304 = element(t153830, 1.0); Value m3_69305 = element(t153830, 2.0); Value Q2_69306 = ({ const Value t153831[] = {K_69293, x_69303, y_69304, m3_69305, get(T4_69295, NM(239), SITE(103657))}; call(G.pen5_2238, undefined, t153831, uint32_t(5)); });
(void)({ const Value t153832 = K_69293; ({ const Value t153833[] = {X_69302, get(q2_69294, NM(108), SITE(103658)), ({ Obj* t153834 = object(3); copyInto(t153834, ({ const Value t153835 = K_69293; ({ const Value t153836[] = {get(q2_69294, NM(110), SITE(103659))}; invoke(t153835, NM(353), SITE(103660), t153836, uint32_t(1)); }); })); t153834->put(NM(111), Value((num(get(K_69293, NM(123), SITE(103661))) * 2.4))); t153834->put(NM(114), Value(((std::cos((num(get(K_69293, NM(123), SITE(103662))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t153834}; })}; invoke(t153832, NM(125), SITE(103663), t153833, uint32_t(3)); }); });
(void)({ const Value t153837 = Q2_69306; ({ const Value t153838[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t153839[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_69297, undefined, t153839, uint32_t(1)); })}; invoke(t153837, NM(481), SITE(103664), t153838, uint32_t(2)); }); });
}
return undefined;
}
// netmenders 74954
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K_69316 = c[0]; Value q2_69317 = c[1]; Value T4_69318 = c[2]; 
Value P14_69319 = ({ const Value t153855[] = {K_69316, get(T4_69318, NM(7), SITE(103680)), get(T4_69318, NM(8), SITE(103681)), get(T4_69318, NM(235), SITE(103682)), get(T4_69318, NM(239), SITE(103683))}; call(G.pen5_2238, undefined, t153855, uint32_t(5)); });
(void)({ const Value t153856 = P14_69319; ({ const Value t153857[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t153858 = T4_69318; ({ const Value t153859[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t153858, NM(161), SITE(103684), t153859, uint32_t(1)); }); })}; invoke(t153856, NM(481), SITE(103685), t153857, uint32_t(2)); }); });
if (less(get(T4_69318, NM(235), SITE(103686)), Value(3.0), 1)) {
{
Value l_69320 = Value(array());
{ double e_69324 = 1.0;
for (; (e_69324 < 14.0); (e_69324 = (e_69324 + 1.0))) {
{
double a2_69325 = ((-1.6) + (e_69324 * 0.243)); Value b_69326 = ({ const Value t153861[] = {Value((a2_69325 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_220, undefined, t153861, uint32_t(3)); }); Value d_69327 = ({ const Value t153862[] = {Value((a2_69325 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_220, undefined, t153862, uint32_t(3)); });
(void)({ const Value t153863 = l_69320; ({ const Value t153864[] = {listed({listed({Value(a2_69325), Value(0.1)}), listed({Value((num(add(Value(a2_69325), b_69326)) / 2.0)), Value(Jmin(f11283((num(add(Value(a2_69325), b_69326)) / 2.0)), 0.55))})}), listed({listed({Value(a2_69325), Value(0.1)}), listed({Value((num(add(Value(a2_69325), d_69327)) / 2.0)), Value(Jmin(f11283((num(add(Value(a2_69325), d_69327)) / 2.0)), 0.55))})})}; invoke(t153863, NM(2), SITE(103687), t153864, uint32_t(2)); }); });
}
} }
(void)({ const Value t153865 = P14_69319; ({ const Value t153866[] = {l_69320, ({ const Value t153867 = K_69316; ({ const Value t153868[] = {G.BLACK11_2230, Value(0.22)}; invoke(t153867, NM(233), SITE(103688), t153868, uint32_t(2)); }); }), Value(0.6)}; invoke(t153865, NM(246), SITE(103689), t153866, uint32_t(3)); }); });
}
}
for (Walk t153869(listed({Value((-2.2)), Value(2.3)})); t153869.next();) { Value a2_69328 = t153869.now();
(void)({ const Value t153870[] = {K_69316, add(get(q2_69317, NM(77), SITE(103690)), a2_69328), get(q2_69317, NM(108), SITE(103691)), ({ Value t153871 = get(q2_69317, NM(110), SITE(103692)); add(t153871, Value((less(a2_69328, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(866), Value((less(a2_69328, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2282, undefined, t153870, uint32_t(5)); });
}
return undefined;
}
// fronts8 76066
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value K_69548 = c[0]; 
Value t_69549 = ({ const Value t154394 = get(K_69548, NM(197), SITE(104012)); ({ const Value t154395[] = {Value(function(w11326, "", 1, {K_69548}, 2))}; invoke(t154394, NM(355), SITE(104013), t154395, uint32_t(1)); }); }); Value look7_69550 = ({ const Value t154398 = t_69549; !truthy(t154398) ? t154398 : get(({ const Value t154396[] = {K_69548, Value((num(({ Value t154397 = get(t_69549, NM(77), SITE(104014)); add(t154397, get(t_69549, NM(75), SITE(104015))); })) / 2.0))}; call(G.region_2312, undefined, t154396, uint32_t(2)); }), NM(91), SITE(104016)); });
if (equal(look7_69550, TX(39))) {
(void)f2811(K_69548);
} else {
if (equal(look7_69550, TX(156))) {
(void)f2829(K_69548);
} else {
(void)({ const Value t154399 = G.view5_2299; ({ const Value t154400[] = {K_69548}; invoke(t154399, NM(1367), SITE(104017), t154400, uint32_t(1)); }); });
}
}
return undefined;
}
// nightmarket 76711
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value K_70024 = c[0]; Value i_70025 = c[1]; Value T4_70026 = c[2]; 
const Value t155939 = T4_70026; needObject(t155939); Value r_70027 = get(t155939, NM(126), SITE(104904)); Value P14_70028 = ({ const Value t155940[] = {K_70024, i_70025, T4_70026}; call(G.PT_2311, undefined, t155940, uint32_t(3)); }); const Value t155941 = K_70024; needObject(t155941); Value L3_70029 = get(t155941, NM(171), SITE(104905)); Value c2_70030 = get(t155941, NM(128), SITE(104906)); Value time_70031 = get(t155941, NM(123), SITE(104907)); double t_70032 = Jmod((Jmod(num(get(get(K_70024, NM(121), SITE(104908)), NM(122), SITE(104909))), 24.0) + 24.0), 24.0); Value open11_70033 = ({ Value t155944 = ({ const Value t155942[] = {Value(t_70032), Value(16.2), Value(17.6)}; call(G.ease_223, undefined, t155942, uint32_t(3)); }); add(t155944, Value(((1.0 - num(({ const Value t155943[] = {Value(t_70032), Value(1.0), Value(2.4)}; call(G.ease_223, undefined, t155943, uint32_t(3)); }))) * ((t_70032 < 12.0) ? 1.0 : 0.0)))); }); Value q2_70034 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_70035 = 2.0;
for (; (y_70035 >= 0.0); (y_70035 = (y_70035 - 1.0))) {
{ double e_70036 = 0.0;
for (; (e_70036 < 11.0); (e_70036 = (e_70036 + 1.0))) {
{
double a2_70037 = ({ double t155947 = ((-24.0) + (e_70036 * 4.4)); (t155947 + (double(i32(y_70035) & i32(1.0)) * 2.2)); }); double b_70038 = (y_70035 * 0.5);
(void)({ const Value t155948 = P14_70028; ({ const Value t155949[] = {listed({listed({Value(a2_70037), Value((b_70038 + 2.1))}), listed({Value((a2_70037 + 2.0)), Value((b_70038 + 3.3))}), listed({Value((a2_70037 + 4.0)), Value((b_70038 + 2.1))})}), ({ const Value t155950 = T4_70026; ({ const Value t155951[] = {element(q2_70034, Jmod(num(({ double t155953 = ({ double t155952 = (e_70036 * 3.0); (t155952 + y_70035); }); add(Value(t155953), get(i_70025, NM(106), SITE(104910))); })), 5.0))}; invoke(t155950, NM(240), SITE(104911), t155951, uint32_t(1)); }); })}; invoke(t155948, NM(245), SITE(104912), t155949, uint32_t(2)); }); });
(void)({ const Value t155954 = P14_70028; ({ const Value t155955[] = {listed({listed({listed({Value((a2_70037 + 0.1)), Value(b_70038)}), listed({Value((a2_70037 + 0.1)), Value((b_70038 + 2.1))})}), listed({listed({Value((a2_70037 + 3.9)), Value(b_70038)}), listed({Value((a2_70037 + 3.9)), Value((b_70038 + 2.1))})})}), ({ const Value t155956 = T4_70026; ({ const Value t155957[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t155956, NM(240), SITE(104913), t155957, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_70026, NM(235), SITE(104914))))))}; invoke(t155954, NM(246), SITE(104915), t155955, uint32_t(3)); }); });
if ((y_70035 == 0.0)) {
{
(void)({ const Value t155958 = P14_70028; ({ const Value t155959[] = {Value((a2_70037 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t155960 = T4_70026; ({ const Value t155961[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t155960, NM(240), SITE(104916), t155961, uint32_t(1)); }); })}; invoke(t155958, NM(82), SITE(104917), t155959, uint32_t(5)); }); });
if (less(open11_70033, Value(0.5), 1)) {
{ double k_70039 = 0.0;
for (; (k_70039 < 6.0); (k_70039 = (k_70039 + 1.0))) {
(void)({ const Value t155963 = P14_70028; ({ const Value t155964[] = {Value(((a2_70037 + 0.7) + (k_70039 * 0.5))), Value(1.05), Value(0.18), ({ const Value t155965 = T4_70026; ({ const Value t155966[] = {({ Value t155968 = G.FRUIT3_2291; element(t155968, Jmod(({ double t155967 = e_70036; (t155967 + k_70039); }), 5.0)); })}; invoke(t155965, NM(240), SITE(104918), t155966, uint32_t(1)); }); }), Value(false)}; invoke(t155963, NM(231), SITE(104919), t155964, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_70033, Value(0.02), 1) && less(get(L3_70029, NM(203), SITE(104920)), Value(0.01), 1))) {
{
(void)({ const Value t155972 = ({ const Value t155969 = K_70024; ({ const Value t155970[] = {G.WARM13_2306, Value(({ double t155971 = (0.34 * num(open11_70033)); (t155971 * num(get(L3_70029, NM(203), SITE(104921)))); }))}; invoke(t155969, NM(233), SITE(104922), t155970, uint32_t(2)); }); }); set(c2_70030, NM(25), t155972, SITE(104923)); t155972; });
(void)({ const Value t155973 = c2_70030; invoke(t155973, NM(159), SITE(104924), nullptr, uint32_t(0)); });
(void)({ const Value t155974 = c2_70030; ({ const Value t155975[] = {({ const Value t155976 = P14_70028; ({ const Value t155977[] = {Value(a2_70037)}; invoke(t155976, NM(83), SITE(104925), t155977, uint32_t(1)); }); }), ({ const Value t155978 = P14_70028; ({ const Value t155979[] = {Value((b_70038 + 2.1))}; invoke(t155978, NM(241), SITE(104926), t155979, uint32_t(1)); }); })}; invoke(t155974, NM(166), SITE(104927), t155975, uint32_t(2)); }); });
(void)({ const Value t155980 = c2_70030; ({ const Value t155981[] = {({ const Value t155982 = P14_70028; ({ const Value t155983[] = {Value((a2_70037 + 4.0))}; invoke(t155982, NM(83), SITE(104928), t155983, uint32_t(1)); }); }), ({ const Value t155984 = P14_70028; ({ const Value t155985[] = {Value((b_70038 + 2.1))}; invoke(t155984, NM(241), SITE(104929), t155985, uint32_t(1)); }); })}; invoke(t155980, NM(165), SITE(104930), t155981, uint32_t(2)); }); });
(void)({ const Value t155986 = c2_70030; ({ const Value t155987[] = {({ const Value t155988 = P14_70028; ({ const Value t155989[] = {Value((a2_70037 + 4.0))}; invoke(t155988, NM(83), SITE(104931), t155989, uint32_t(1)); }); }), ({ const Value t155990 = P14_70028; ({ const Value t155991[] = {Value(b_70038)}; invoke(t155990, NM(241), SITE(104932), t155991, uint32_t(1)); }); })}; invoke(t155986, NM(165), SITE(104933), t155987, uint32_t(2)); }); });
(void)({ const Value t155992 = c2_70030; ({ const Value t155993[] = {({ const Value t155994 = P14_70028; ({ const Value t155995[] = {Value(a2_70037)}; invoke(t155994, NM(83), SITE(104934), t155995, uint32_t(1)); }); }), ({ const Value t155996 = P14_70028; ({ const Value t155997[] = {Value(b_70038)}; invoke(t155996, NM(241), SITE(104935), t155997, uint32_t(1)); }); })}; invoke(t155992, NM(165), SITE(104936), t155993, uint32_t(2)); }); });
(void)({ const Value t155998 = c2_70030; invoke(t155998, NM(161), SITE(104937), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_70033, Value(0.3), 1)) {
{
{ double e_70040 = 0.0;
for (; (e_70040 < 9.0); (e_70040 = (e_70040 + 1.0))) {
(void)({ const Value t156000 = K_70024; ({ const Value t156001[] = {Value(({ double t156004 = ({ double t156002 = (num(get(i_70025, NM(77), SITE(104938))) - 22.0); (t156002 + (e_70040 * 5.2)); }); (t156004 + (2.0 * std::sin(({ double t156003 = (num(time_70031) * 0.15); (t156003 + (e_70040 * 2.0)); })))); })), Value((num(get(i_70025, NM(108), SITE(104939))) - 1.8)), ({ Obj* t156005 = object(5); copyInto(t156005, ({ const Value t156006 = K_70024; ({ const Value t156007[] = {Value(({ double t156008 = Jmod(num(get(i_70025, NM(106), SITE(104940))), 60.0); (t156008 + e_70040); }))}; invoke(t156006, NM(353), SITE(104941), t156007, uint32_t(1)); }); })); t156005->put(NM(114), Value(((std::cos(({ double t156009 = (num(time_70031) * 0.15); (t156009 + (e_70040 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t156005->put(NM(111), (truthy(Jmod(e_70040, 3.0)) ? Value(({ double t156010 = (num(time_70031) * 2.4); (t156010 + e_70040); })) : ({ 0.0; undefined; }))); t156005->put(NM(57), ((Jmod(e_70040, 4.0) == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t156005->put(NM(135), Value(((Jmod(e_70040, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t156005}; })}; invoke(t156000, NM(125), SITE(104942), t156001, uint32_t(3)); }); });
} }
{ double j_70041 = 0.0;
for (; (j_70041 < 3.0); (j_70041 = (j_70041 + 1.0))) {
{ double e_70042 = 0.0;
for (; (e_70042 < 4.0); (e_70042 = (e_70042 + 1.0))) {
{
Value u_70043 = ({ double t156013 = e_70042; f58(time_70031, 0.2, t156013, Value(4.0), Value((j_70041 * 0.1))); });
(void)({ Value t156022 = ({ const Value t156014 = P14_70028; ({ const Value t156015[] = {add(Value(((-15.0) + (j_70041 * 14.0))), u_70043)}; invoke(t156014, NM(83), SITE(104943), t156015, uint32_t(1)); }); }); Value t156023 = ({ const Value t156016 = P14_70028; ({ const Value t156017[] = {Value((1.4 + (4.4 * num(u_70043))))}; invoke(t156016, NM(241), SITE(104944), t156017, uint32_t(1)); }); }); double t156024 = ({ double t156018 = (0.3 + (1.2 * num(u_70043))); (t156018 * num(get(T4_70026, NM(235), SITE(104945)))); }); Value t156025 = ({ const Value t156019 = K_70024; ({ const Value t156020[] = {get(L3_70029, NM(274), SITE(104946)), G.WARM13_2306, Value((0.3 * num(get(L3_70029, NM(203), SITE(104947)))))}; invoke(t156019, NM(234), SITE(104948), t156020, uint32_t(3)); }); }); double t156026 = ({ double t156021 = (0.34 * num(open11_70033)); (t156021 * (1.0 - num(u_70043))); }); f66(c2_70030, t156022, t156023, t156024, t156025, Value(t156026), Value(e_70042)); });
}
} }
} }
if (less(get(L3_70029, NM(203), SITE(104949)), Value(0.01), 1)) {
{
(void)({ const Value t156027[] = {K_70024, P14_70028, ({ const Value t156028 = global(NM(154), SITE(104950)); ({ const Value t156029[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11383, "", 2, {}, 2))}; invoke(t156028, NM(100), SITE(104951), t156029, uint32_t(2)); }); }), G.WARM13_2306, open11_70033, Value(2.2)}; call(G.lampRow_2289, undefined, t156027, uint32_t(6)); });
(void)({ const Value t156030[] = {K_70024, ({ const Value t156031 = P14_70028; ({ const Value t156032[] = {Value(0.0)}; invoke(t156031, NM(83), SITE(104952), t156032, uint32_t(1)); }); }), ({ const Value t156033 = P14_70028; ({ const Value t156034[] = {Value(3.0)}; invoke(t156033, NM(241), SITE(104953), t156034, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70026, NM(235), SITE(104954))))), G.WARM13_2306, Value(((0.3 * num(get(L3_70029, NM(203), SITE(104955)))) * num(open11_70033)))}; call(G.glow2_2239, undefined, t156030, uint32_t(6)); });
}
}
}
}
(void)({ r_70027; undefined; });
return undefined;
}
// function 76771
Value w11390(const Call& c) { (void)c;   const Value q2_70075 = c.fn->held_()[0]; const Value K_70074 = c.fn->held_()[1];  Value X_70076 = c[0]; 
return (less(get(q2_70075, NM(108), SITE(105004)), Value(52.0), 0) ? ({ const Value t156091 = get(K_70074, NM(119), SITE(104999)); ({ const Value t156092[] = {X_70076}; invoke(t156091, NM(40), SITE(105000), t156092, uint32_t(1)); }); }) : ({ const Value t156093 = get(K_70074, NM(78), SITE(105001)); ({ const Value t156094[] = {X_70076, get(q2_70075, NM(108), SITE(105002))}; invoke(t156093, NM(53), SITE(105003), t156094, uint32_t(2)); }); }));
}
// function 77220
Value w11431(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70390 = c.fn->held_()[0];  Value j_70394 = c[0]; 
return Value(less(({ const Value t156914[] = {sd_70390, Value(2510.0), j_70394}; call(G.hash_224, undefined, t156914, uint32_t(3)); }), Value(0.9), 0));
}
// function 77220
Value w11432(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70390 = c.fn->held_()[0]; const double G16_70392 = num(c.fn->held_()[1]);  Value j_70395 = c[0]; 
return listed({Value((num(({ Value t156916 = add(j_70395, Value(0.5)); add(t156916, Value((0.3 * (num(({ const Value t156915[] = {sd_70390, Value(2511.0), j_70395}; call(G.hash_224, undefined, t156915, uint32_t(3)); })) - 0.5)))); })) * G16_70392)), Value((2500.0 + (1300.0 * num(({ const Value t156917[] = {sd_70390, Value(2512.0), j_70395}; call(G.hash_224, undefined, t156917, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t156918[] = {sd_70390, Value(2513.0), j_70395}; call(G.hash_224, undefined, t156918, uint32_t(3)); })))))});
}
// capeGreen 78693
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value d_71276 = c[0]; 
return Value(({ Value t159312 = ({ const Value t159310[] = {d_71276, Value(110.0), Value(165.0)}; call(G.ease_223, undefined, t159310, uint32_t(3)); }); (num(t159312) * (1.0 - num(({ const Value t159311[] = {d_71276, Value(285.0), Value(330.0)}; call(G.ease_223, undefined, t159311, uint32_t(3)); })))); }));
}
// species 80648
Value w11704(const Call& c) { (void)c;     Value r_71680 = c[0]; 
return (less(r_71680, Value(0.44), 0) ? listed({TX(8153), Value(13.0), Value(25.0)}) : (less(r_71680, Value(0.6), 0) ? listed({TX(8154), Value(11.0), Value(18.0)}) : (less(r_71680, Value(0.74), 0) ? listed({TX(8152), Value(8.0), Value(14.0)}) : (less(r_71680, Value(0.86), 0) ? listed({TX(1036), Value(2.6), Value(5.0)}) : (less(r_71680, Value(0.94), 0) ? listed({TX(7516), Value(8.0), Value(14.0)}) : listed({TX(8155), Value(1.2), Value(2.6)}))))));
}
// function 81290
Value w11727(const Call& c) { (void)c;     Value p_71715 = c[0]; 
return ({ const Value t160263 = Value(((Jround((num(p_71715) * 250.0)) * 50.0) / 1000.0)); ({ const Value t160264[] = {Value(3.0)}; invoke(t160263, NM(174), SITE(107441), t160264, uint32_t(1)); }); });
}
// function 82802
Value w11845(const Call& c) { (void)c;     Value __72543 = c[0]; Value e_72544 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_72544) * 0.175))), Value((1.6 - (num(e_72544) * 0.025)))}), listed({Value(((-0.7) + (num(e_72544) * 0.175))), Value((2.5 - (num(e_72544) * 0.025)))})});
}
// beachcart 82852
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value K_72584 = c[0]; Value q2_72585 = c[1]; Value T4_72586 = c[2]; 
Value P14_72587 = ({ const Value t162853[] = {K_72584, T4_72586}; call(G.small6_2477, undefined, t162853, uint32_t(2)); }); Value f3_72588 = get(T4_72586, NM(161), SITE(108939)); const Value t162854 = T4_72586; needObject(t162854); Value r_72589 = get(t162854, NM(126), SITE(108940));
(void)({ const Value t162855[] = {K_72584, P14_72587, Value(0.2), Value(3.0), ({ const Value t162856[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_72588, undefined, t162856, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2513, undefined, t162855, uint32_t(6)); });
(void)({ const Value t162857 = P14_72587; ({ const Value t162858[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t162859[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72588, undefined, t162859, uint32_t(1)); })}; invoke(t162857, NM(82), SITE(108941), t162858, uint32_t(5)); }); });
(void)({ const Value t162860 = P14_72587; ({ const Value t162861[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t162862[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_72588, undefined, t162862, uint32_t(1)); }), Value(false)}; invoke(t162860, NM(82), SITE(108942), t162861, uint32_t(6)); }); });
(void)({ const Value t162863 = P14_72587; ({ const Value t162864[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t162865[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72588, undefined, t162865, uint32_t(1)); })}; invoke(t162863, NM(231), SITE(108943), t162864, uint32_t(4)); }); });
(void)({ const Value t162866 = P14_72587; ({ const Value t162867[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t162868[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72588, undefined, t162868, uint32_t(1)); })}; invoke(t162866, NM(231), SITE(108944), t162867, uint32_t(4)); }); });
(void)({ const Value t162869 = P14_72587; ({ const Value t162870[] = {({ Value t162872 = listed({TX(8281), TX(8282), TX(8283)}); element(t162872, double(i32((num(({ const Value t162871[] = {Value(1.0)}; call(r_72589, undefined, t162871, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t162873 = K_72584; ({ const Value t162874[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t162873, NM(233), SITE(108945), t162874, uint32_t(1)); }); })}; invoke(t162869, NM(37), SITE(108946), t162870, uint32_t(5)); }); });
(void)({ const Value t162875 = K_72584; ({ const Value t162876[] = {Value((num(get(q2_72585, NM(77), SITE(108947))) - 2.2)), get(q2_72585, NM(108), SITE(108948)), ({ Obj* t162877 = object(3); copyInto(t162877, ({ const Value t162878 = K_72584; ({ const Value t162879[] = {get(q2_72585, NM(110), SITE(108949))}; invoke(t162878, NM(353), SITE(108950), t162879, uint32_t(1)); }); })); t162877->put(NM(143), Value(2.0)); t162877->put(NM(144), TX(8116)); Value{t162877}; })}; invoke(t162875, NM(125), SITE(108951), t162876, uint32_t(3)); }); });
(void)({ const Value t162880[] = {K_72584, add(get(q2_72585, NM(77), SITE(108952)), Value(2.4)), get(q2_72585, NM(108), SITE(108953)), add(get(q2_72585, NM(110), SITE(108954)), Value(7.0)), made(SHAPE(1651), {Value(0.7), Value((-1.0))})}; call(G.swim_2483, undefined, t162880, uint32_t(5)); });
return undefined;
}
// ibis 83205
Value w11893(const Call& c) { (void)c;     Value K_72879 = c[0]; Value q2_72880 = c[1]; Value T4_72881 = c[2]; 
double n3_72882 = (4.0 + double(i32((num(({ const Value t163685 = T4_72881; ({ const Value t163686[] = {Value(1.0)}; invoke(t163685, NM(126), SITE(109526), t163686, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_72883 = (less(({ const Value t163687 = T4_72881; ({ const Value t163688[] = {Value(2.0)}; invoke(t163687, NM(126), SITE(109527), t163688, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_72884 = 0.0;
for (; (j_72884 < n3_72882); (j_72884 = (j_72884 + 1.0))) {
(void)({ const Value t163690 = K_72879; ({ const Value t163691[] = {TX(563), ({ Value t163697 = ({ Value t163694 = ({ Value t163692 = get(q2_72880, NM(77), SITE(109528)); add(t163692, Value(((j_72884 - (n3_72882 / 2.0)) * 0.8))); }); add(t163694, Value(((dir_72883 * 0.3) * std::sin(({ double t163693 = (num(get(K_72879, NM(123), SITE(109529))) * 0.4); (t163693 + j_72884); }))))); }); add(t163697, Value((0.4 * num(({ const Value t163695 = T4_72881; ({ const Value t163696[] = {Value((30.0 + j_72884))}; invoke(t163695, NM(126), SITE(109530), t163696, uint32_t(1)); }); }))))); }), ({ Value t163700 = get(q2_72880, NM(108), SITE(109531)); add(t163700, Value((1.6 * num(({ const Value t163698 = T4_72881; ({ const Value t163699[] = {Value((10.0 + j_72884))}; invoke(t163698, NM(126), SITE(109532), t163699, uint32_t(1)); }); }))))); }), made(SHAPE(1625), {Value(dir_72883), (less(({ const Value t163701 = T4_72881; ({ const Value t163702[] = {Value((20.0 + j_72884))}; invoke(t163701, NM(126), SITE(109533), t163702, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8323) : TX(8324))})}; invoke(t163690, NM(946), SITE(109534), t163691, uint32_t(4)); }); });
} }
return undefined;
}
// x 85580
double f12074(double u_74066, double a2_74060, double d_74063) { 
return (a2_74060 + (u_74066 * d_74063));
}
// each3 85937
Value w12112(const Call& c) { (void)c;     Value K_74287 = c[0]; Value z_74288 = c[1]; Value G16_74289 = c[2]; Value f3_74290 = c[3]; 
double m3_74291 = ({ Value t167919 = get(K_74287, NM(181), SITE(111860)); (num(t167919) / num(add(z_74288, get(K_74287, NM(285), SITE(111861))))); }); double a2_74292 = (std::floor((num(({ Value t167923 = get(K_74287, NM(77), SITE(111862)); add(t167923, Value(((({ Value t167922 = get(get(K_74287, NM(82), SITE(111863)), NM(7), SITE(111864)); (num(t167922) - num(({ const Value t167920 = K_74287; ({ const Value t167921[] = {get(K_74287, NM(77), SITE(111865)), z_74288}; invoke(t167920, NM(296), SITE(111866), t167921, uint32_t(2)); }); }))); }) - 60.0) / m3_74291))); })) / num(G16_74289))) - 1.0); double b_74293 = std::ceil((num(({ Value t167927 = get(K_74287, NM(77), SITE(111867)); add(t167927, Value(((({ Value t167926 = get(K_74287, NM(300), SITE(111868)); (num(t167926) - num(({ const Value t167924 = K_74287; ({ const Value t167925[] = {get(K_74287, NM(77), SITE(111869)), z_74288}; invoke(t167924, NM(296), SITE(111870), t167925, uint32_t(2)); }); }))); }) + 60.0) / m3_74291))); })) / num(G16_74289)));
{ double i_74294 = a2_74292;
for (; (i_74294 <= b_74293); (i_74294 = (i_74294 + 1.0))) {
(void)({ const Value t167929[] = {Value(i_74294), Value((i_74294 * num(G16_74289))), Value(m3_74291)}; call(f3_74290, undefined, t167929, uint32_t(3)); });
} }
return undefined;
}
// yachtrow 86100
Value w12129(const Call& c) { Globals& G = *now_; (void)c;     Value K_74342 = c[0]; Value i_74343 = c[1]; Value T4_74344 = c[2]; 
Value mat5_74345 = ({ const Value t168049[] = {K_74342}; call(G.near6_2235, undefined, t168049, uint32_t(1)); }); Value z_74346 = get(i_74343, NM(108), SITE(111943)); double m3_74347 = ({ Value t168050 = get(K_74342, NM(181), SITE(111944)); (num(t168050) / num(add(z_74346, get(K_74342, NM(285), SITE(111945))))); }); const Value t168051 = K_74342; needObject(t168051); Value L3_74348 = get(t168051, NM(171), SITE(111946)); Value night11_74349 = ({ const Value t168052 = L3_74348; ({ const Value t168053[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168052, NM(101), SITE(111947), t168053, uint32_t(4)); }); });
{ Box* e_74350 = box(Value(3.0));
for (bool t168054 = false;; t168054 = true) { if (t168054) { e_74350 = box(e_74350->v); (e_74350->v = Value((num(e_74350->v) - 1.0)));
 } if (!less(e_74350->v, Value(0.0), 3)) break;
{
double len2_74352 = (30.0 + (26.0 * num(f12130(1.0, i_74343, e_74350)))); double a2_74353 = ((-96.0) + (num(e_74350->v) * 58.0)); double h4_74354 = (len2_74352 / 34.0); Value P14_74355 = ({ const Value t168055[] = {K_74342, ({ const Value t168056 = K_74342; ({ const Value t168057[] = {add(get(i_74343, NM(77), SITE(111948)), Value(a2_74353)), z_74346}; invoke(t168056, NM(296), SITE(111949), t168057, uint32_t(2)); }); }), ({ const Value t168058 = K_74342; ({ const Value t168059[] = {Value((0.08 * std::sin(num(({ double t168060 = (num(get(K_74342, NM(123), SITE(111950))) * 0.7); add(Value(t168060), e_74350->v); }))))), z_74346}; invoke(t168058, NM(297), SITE(111951), t168059, uint32_t(2)); }); }), Value(m3_74347), get(T4_74344, NM(48), SITE(111952)), Value((truthy(double(i32(num(e_74350->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t168055, uint32_t(6)); }); Value hull6_74356 = ({ const Value t168061[] = {(less(f12130(2.0, i_74343, e_74350), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12130(2.0, i_74343, e_74350), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_74345, undefined, t168061, uint32_t(1)); }); Value white2_74357 = ({ const Value t168062[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_74345, undefined, t168062, uint32_t(1)); }); Value win3_74358 = ({ const Value t168063 = K_74342; ({ const Value t168064[] = {({ const Value t168065 = K_74342; ({ const Value t168066[] = {({ const Value t168067 = L3_74348; ({ const Value t168068[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t168067, NM(267), SITE(111953), t168068, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_74349)))}; invoke(t168065, NM(234), SITE(111954), t168066, uint32_t(3)); }); })}; invoke(t168063, NM(233), SITE(111955), t168064, uint32_t(1)); }); });
(void)({ const double t168069 = 0.9; set(get(K_74342, NM(128), SITE(111956)), NM(162), Value(t168069), SITE(111957)); t168069; });
if ((({ Value t168072 = ({ const Value t168070 = P14_74355; ({ const Value t168071[] = {Value((-60.0))}; invoke(t168070, NM(83), SITE(111958), t168071, uint32_t(1)); }); }); less(t168072, add(get(K_74342, NM(300), SITE(111959)), Value(300.0)), 1); }) || ({ Value t168075 = ({ const Value t168073 = P14_74355; ({ const Value t168074[] = {Value(60.0)}; invoke(t168073, NM(83), SITE(111960), t168074, uint32_t(1)); }); }); less(t168075, Value((num(get(get(K_74342, NM(82), SITE(111961)), NM(7), SITE(111962))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t168076 = P14_74355; ({ const Value t168077[] = {listed({listed({Value(((-len2_74352) / 2.0)), Value((-0.4))}), listed({Value((((-len2_74352) / 2.0) - 0.4)), Value((2.4 * h4_74354))}), listed({Value((len2_74352 * 0.28)), Value((2.8 * h4_74354))}), listed({Value((len2_74352 / 2.0)), Value((4.0 * h4_74354))}), listed({Value((len2_74352 * 0.4)), Value(0.4)}), listed({Value((len2_74352 * 0.36)), Value((-0.4))})}), hull6_74356}; invoke(t168076, NM(245), SITE(111963), t168077, uint32_t(2)); }); });
(void)({ const Value t168078 = P14_74355; ({ const Value t168079[] = {listed({listed({listed({Value(((-len2_74352) / 2.0)), Value(0.5)}), listed({Value((len2_74352 * 0.39)), Value(0.7)})})}), ({ const Value t168080[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_74345, undefined, t168080, uint32_t(1)); }), Value(1.0)}; invoke(t168078, NM(246), SITE(111964), t168079, uint32_t(3)); }); });
(void)({ const Value t168081 = P14_74355; ({ const Value t168082[] = {listed({listed({listed({Value(((-len2_74352) * 0.4)), Value((1.6 * h4_74354))}), listed({Value((len2_74352 * 0.26)), Value((1.9 * h4_74354))})})}), win3_74358, Value(Jmax(1.2, (0.5 * m3_74347)))}; invoke(t168081, NM(246), SITE(111965), t168082, uint32_t(3)); }); });
(void)({ const Value t168083 = P14_74355; ({ const Value t168084[] = {listed({listed({Value(((-len2_74352) * 0.42)), Value((2.5 * h4_74354))}), listed({Value(((-len2_74352) * 0.4)), Value((4.7 * h4_74354))}), listed({Value((len2_74352 * 0.16)), Value((4.7 * h4_74354))}), listed({Value((len2_74352 * 0.27)), Value((2.8 * h4_74354))})}), white2_74357}; invoke(t168083, NM(245), SITE(111966), t168084, uint32_t(2)); }); });
(void)({ const Value t168085 = P14_74355; ({ const Value t168086[] = {listed({listed({Value(((-len2_74352) * 0.36)), Value((3.0 * h4_74354))}), listed({Value(((-len2_74352) * 0.36)), Value((4.2 * h4_74354))}), listed({Value((len2_74352 * 0.14)), Value((4.2 * h4_74354))}), listed({Value((len2_74352 * 0.22)), Value((3.1 * h4_74354))})}), win3_74358}; invoke(t168085, NM(245), SITE(111967), t168086, uint32_t(2)); }); });
(void)({ const Value t168087 = P14_74355; ({ const Value t168088[] = {listed({listed({Value(((-len2_74352) * 0.3)), Value((4.7 * h4_74354))}), listed({Value(((-len2_74352) * 0.28)), Value((6.7 * h4_74354))}), listed({Value((len2_74352 * 0.04)), Value((6.7 * h4_74354))}), listed({Value((len2_74352 * 0.13)), Value((4.7 * h4_74354))})}), white2_74357}; invoke(t168087, NM(245), SITE(111968), t168088, uint32_t(2)); }); });
(void)({ const Value t168089 = P14_74355; ({ const Value t168090[] = {listed({listed({Value(((-len2_74352) * 0.22)), Value((5.1 * h4_74354))}), listed({Value(((-len2_74352) * 0.22)), Value((6.2 * h4_74354))}), listed({Value((len2_74352 * 0.02)), Value((6.2 * h4_74354))}), listed({Value((len2_74352 * 0.09)), Value((5.1 * h4_74354))})}), win3_74358}; invoke(t168089, NM(245), SITE(111969), t168090, uint32_t(2)); }); });
if ((len2_74352 > 42.0)) {
{
(void)({ const Value t168091 = P14_74355; ({ const Value t168092[] = {listed({listed({Value(((-len2_74352) * 0.2)), Value((6.7 * h4_74354))}), listed({Value(((-len2_74352) * 0.18)), Value((8.2 * h4_74354))}), listed({Value(((-len2_74352) * 0.02)), Value((8.2 * h4_74354))}), listed({Value((len2_74352 * 0.02)), Value((6.7 * h4_74354))})}), white2_74357}; invoke(t168091, NM(245), SITE(111970), t168092, uint32_t(2)); }); });
}
}
(void)({ const Value t168093 = P14_74355; ({ const Value t168094[] = {listed({listed({listed({Value(((-len2_74352) * 0.1)), Value((6.7 * h4_74354))}), listed({Value(((-len2_74352) * 0.13)), Value((11.0 * h4_74354))})}), listed({listed({Value(((-len2_74352) * 0.16)), Value((9.4 * h4_74354))}), listed({Value(((-len2_74352) * 0.08)), Value((9.4 * h4_74354))})})}), white2_74357, Value(1.4)}; invoke(t168093, NM(246), SITE(111971), t168094, uint32_t(3)); }); });
(void)({ const Value t168095 = P14_74355; ({ const Value t168096[] = {Value(((-len2_74352) * 0.13)), Value((11.0 * h4_74354)), Value(0.2), ({ const Value t168097 = K_74342; ({ const Value t168098[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_74348, NM(203), SITE(111972))}; invoke(t168097, NM(233), SITE(111973), t168098, uint32_t(2)); }); }), Value(false)}; invoke(t168095, NM(231), SITE(111974), t168096, uint32_t(5)); }); });
if (less(night11_74349, Value(0.02), 1)) {
{
(void)({ const Value t168099 = P14_74355; ({ const Value t168100[] = {Value(((-len2_74352) * 0.45)), Value((-0.5)), Value((len2_74352 * 0.8)), Value(0.5), ({ const Value t168101 = K_74342; ({ const Value t168102[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_74349)))}; invoke(t168101, NM(233), SITE(111975), t168102, uint32_t(2)); }); }), Value(false)}; invoke(t168099, NM(82), SITE(111976), t168100, uint32_t(6)); }); });
(void)({ const Value t168103[] = {K_74342, ({ const Value t168104 = P14_74355; ({ const Value t168105[] = {Value(0.0)}; invoke(t168104, NM(83), SITE(111977), t168105, uint32_t(1)); }); }), ({ const Value t168106 = P14_74355; ({ const Value t168107[] = {Value((-0.4))}; invoke(t168106, NM(241), SITE(111978), t168107, uint32_t(1)); }); }), Value(((len2_74352 * 0.4) * m3_74347)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_74349)))}; call(G.glow2_2239, undefined, t168103, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// glades 86224
Value w12145(const Call& c) { Globals& G = *now_; (void)c;     Value X_74415 = c[0]; Value z_74416 = c[1]; Value base10_74417 = c[2]; Value k_74418 = c[3]; Value sd_74419 = c[4]; 
Value q2_74420 = ({ const Value t168216[] = {sd_74419, add(Value(1440.0), k_74418), Value((num(X_74415) / ((num(z_74416) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t168216, uint32_t(3)); }); double up6_74421 = Jmax(0.0, (num(base10_74417) - 5.5));
if (less(z_74416, Value(58.0), 0)) {
return Value(({ double t168217 = ((G.CANAL_2619 + 1.0) + up6_74421); Jmax(t168217, ((num(base10_74417) - 1.0) - (up6_74421 * 0.2))); }));
}
if (less(z_74416, Value(78.0), 0)) {
return Value(((G.CANAL_2619 + up6_74421) - 1.5));
}
return Value(({ double t168220 = (({ double t168219 = G.CANAL_2619; (t168219 + (up6_74421 * num(({ const Value t168218[] = {z_74416, Value(700.0), Value(90.0)}; call(G.ease_223, undefined, t168218, uint32_t(3)); })))); }) + 0.5); (t168220 + (0.22 * num(q2_74420))); }));
}
// function 86458
Value w12162(const Call& c) { Globals& G = *now_; (void)c;     Value e_74442 = c[0]; 
return ({ const Value t168235 = ({ const Value t168234 = ({ const Value t168233[] = {e_74442}; call(G.night6_2616, undefined, t168233, uint32_t(1)); }); !truthy(t168234) ? t168234 : Value(less(get(e_74442, NM(333), SITE(112049)), Value(80.0), 1)); }); !truthy(t168235) ? t168235 : Value(less(get(e_74442, NM(333), SITE(112050)), Value(170.0), 0)); });
}
// R3 87809
double f12275(double u_74811, Value w_74801) { 
return ({ double t168818 = (num(w_74801) / 2.0); (t168818 - ((num(w_74801) * 0.34) * Jpow(u_74811, 1.3))); });
}
// ground 89612
Value w12443(const Call& c) { (void)c;      
return Value((-0.3));
}
// lander 93048
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K_76317 = c[0]; Value i_76318 = c[1]; Value T4_76319 = c[2]; 
Value P14_76320 = ({ const Value t172420[] = {K_76317, i_76318, T4_76319}; call(G.begin2_2897, undefined, t172420, uint32_t(3)); }); Value mat5_76321 = ({ const Value t172421[] = {K_76317, T4_76319}; call(G.matOf_2914, undefined, t172421, uint32_t(2)); }); const Value t172422 = K_76317; needObject(t172422); Value c2_76322 = get(t172422, NM(128), SITE(114509)); Value r_76323 = get(T4_76319, NM(126), SITE(114510));
(void)({ const Value t172423 = P14_76320; ({ const Value t172424[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t172423, NM(246), SITE(114511), t172424, uint32_t(3)); }); });
for (Walk t172425(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t172425.next();) { Value x_76324 = t172425.now();
(void)({ const Value t172426 = P14_76320; ({ const Value t172427[] = {listed({listed({Value((num(x_76324) - 0.5)), Value(0.12)}), listed({add(x_76324, Value(0.5)), Value(0.12)}), listed({add(x_76324, Value(0.3)), Value(0.0)}), listed({Value((num(x_76324) - 0.3)), Value(0.0)})}), ({ const Value t172428[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_76321, undefined, t172428, uint32_t(1)); })}; invoke(t172426, NM(245), SITE(114512), t172427, uint32_t(2)); }); });
}
(void)({ const Value t172429 = P14_76320; ({ const Value t172430[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t172431[] = {G.GOLD3_2895}; call(mat5_76321, undefined, t172431, uint32_t(1)); })}; invoke(t172429, NM(245), SITE(114513), t172430, uint32_t(2)); }); });
(void)({ const Value t172432 = P14_76320; ({ const Value t172433[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t172434 = T4_76319; ({ const Value t172435[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t172434, NM(240), SITE(114514), t172435, uint32_t(1)); }); }), Value(0.8)}; invoke(t172432, NM(246), SITE(114515), t172433, uint32_t(3)); }); });
(void)({ const Value t172436 = P14_76320; ({ const Value t172437[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t172438[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_76321, undefined, t172438, uint32_t(1)); })}; invoke(t172436, NM(245), SITE(114516), t172437, uint32_t(2)); }); });
(void)({ const Value t172439 = P14_76320; ({ const Value t172440[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t172441[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_76321, undefined, t172441, uint32_t(1)); })}; invoke(t172439, NM(245), SITE(114517), t172440, uint32_t(2)); }); });
(void)({ const Value t172442 = P14_76320; ({ const Value t172443[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t172444[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76321, undefined, t172444, uint32_t(1)); })}; invoke(t172442, NM(245), SITE(114518), t172443, uint32_t(2)); }); });
(void)({ const Value t172445 = P14_76320; ({ const Value t172446[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t172447[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76321, undefined, t172447, uint32_t(1)); })}; invoke(t172445, NM(245), SITE(114519), t172446, uint32_t(2)); }); });
(void)({ const Value t172448 = P14_76320; ({ const Value t172449[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t172448, NM(246), SITE(114520), t172449, uint32_t(1)); }); });
(void)({ const Value t172450 = P14_76320; ({ const Value t172451[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t172452[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_76321, undefined, t172452, uint32_t(1)); }), Value(true)}; invoke(t172450, NM(231), SITE(114521), t172451, uint32_t(5)); }); });
if (less(({ const Value t172453[] = {Value(1.0)}; call(r_76323, undefined, t172453, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t172454 = G.littles11_2919; ({ const Value t172455[] = {K_76317, made(SHAPE(1886), {Value(function(w12610, "r", 1, {r_76323}, 2)), get(i_76318, NM(106), SITE(114522))}), made(SHAPE(1887), {({ const Value t172456 = P14_76320; ({ const Value t172457[] = {Value(9.0)}; invoke(t172456, NM(83), SITE(114523), t172457, uint32_t(1)); }); }), ({ const Value t172458 = P14_76320; ({ const Value t172459[] = {Value(0.0)}; invoke(t172458, NM(241), SITE(114524), t172459, uint32_t(1)); }); }), get(P14_76320, NM(235), SITE(114525)), get(T4_76319, NM(48), SITE(114526))})}; invoke(t172454, NM(3055), SITE(114527), t172455, uint32_t(3)); }); });
}
for (Walk t172460(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t172460.next();) { const Value t172461 = listOf(t172460.now()); Value x_76326 = element(t172461, 0.0); Value s2_76327 = element(t172461, 1.0);
(void)({ const Value t172462[] = {K_76317, add(get(i_76318, NM(77), SITE(114528)), x_76326), ({ Value t172463 = get(i_76318, NM(108), SITE(114529)); add(t172463, Value((less(x_76326, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t172464 = object(2); t172464->put(NM(114), Value((truthy(double(i32(num(s2_76327)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t172464, ({ const Value t172465[] = {K_76317, get(i_76318, NM(77), SITE(114530)), add(Value(Jmod(num(get(i_76318, NM(106), SITE(114531))), 7.0)), s2_76327)}; call(G.leap2_2908, undefined, t172465, uint32_t(3)); })); Value{t172464}; })}; call(G.who_2907, undefined, t172462, uint32_t(4)); });
}
(void)({ c2_76322; undefined; });
return undefined;
}
// relay 93244
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_76447 = c[0]; Value i_76448 = c[1]; Value T4_76449 = c[2]; 
Value P14_76450 = ({ const Value t172855[] = {K_76447, i_76448, T4_76449}; call(G.begin2_2897, undefined, t172855, uint32_t(3)); }); Value mat5_76451 = ({ const Value t172856[] = {K_76447, T4_76449}; call(G.matOf_2914, undefined, t172856, uint32_t(2)); });
(void)({ const Value t172857 = P14_76450; ({ const Value t172858[] = {f3353(P14_76450, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t172857, NM(246), SITE(114753), t172858, uint32_t(3)); }); });
for (Walk t172859(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t172859.next();) { const Value t172860 = listOf(t172859.now()); Value y_76452 = element(t172860, 0.0); Value a2_76453 = element(t172860, 1.0); Value R3_76454 = element(t172860, 2.0);
(void)({ double t172862 = (less(a2_76453, Value(1.0), 0) ? 2.0 : (-2.0)); f3351(K_76447, P14_76450, t172862, y_76452, R3_76454, a2_76453, ({ const Value t172861[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76451, undefined, t172861, uint32_t(1)); }), undefined); });
}
(void)({ const Value t172863[] = {K_76447, P14_76450, Value(0.0), Value(53.0)}; call(G.blinker_2915, undefined, t172863, uint32_t(4)); });
(void)({ const Value t172864 = P14_76450; ({ const Value t172865[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t172866[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76451, undefined, t172866, uint32_t(1)); })}; invoke(t172864, NM(82), SITE(114754), t172865, uint32_t(5)); }); });
(void)({ const Value t172867 = P14_76450; ({ const Value t172868[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t172869[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76451, undefined, t172869, uint32_t(1)); })}; invoke(t172867, NM(82), SITE(114755), t172868, uint32_t(5)); }); });
return undefined;
}
// highland 93675
Value w12666(const Call& c) { Globals& G = *now_; (void)c;     Value X_76695 = c[0]; Value z_76696 = c[1]; Value base10_76697 = c[2]; Value k_76698 = c[3]; Value sd_76699 = c[4]; 
double u_76700 = ({ double t173448 = ({ double t173446 = (num(({ const Value t173444[] = {sd_76699, k_76698, Value((num(X_76695) / ((num(z_76696) * 0.5) + 260.0)))}; call(G.noise_225, undefined, t173444, uint32_t(3)); })) * 0.74); (t173446 + (num(({ const Value t173445[] = {sd_76699, add(k_76698, Value(40.0)), Value((num(X_76695) / ((num(z_76696) * 0.19) + 90.0)))}; call(G.noise_225, undefined, t173445, uint32_t(3)); })) * 0.24)); }); (t173448 + (0.03 * num(({ const Value t173447[] = {sd_76699, add(k_76698, Value(80.0)), Value((num(X_76695) / ((num(z_76696) * 0.05) + 30.0)))}; call(G.noise_225, undefined, t173447, uint32_t(3)); })))); });
return Value(({ double t173457 = ({ double t173452 = (num(base10_76697) - 0.5); (t173452 - ({ double t173451 = (5.0 * num(({ const Value t173449[] = {z_76696, Value(62.0), Value(180.0)}; call(G.ease_223, undefined, t173449, uint32_t(3)); }))); (t173451 * (1.0 - num(({ const Value t173450[] = {z_76696, Value(300.0), Value(900.0)}; call(G.ease_223, undefined, t173450, uint32_t(3)); })))); })); }); (t173457 + (({ Value t173456 = ({ const Value t173453[] = {z_76696}; call(G.upTo_2930, undefined, t173453, uint32_t(1)); }); (num(t173456) * num(({ const Value t173454[] = {({ const Value t173455[] = {Value(u_76700), Value((-0.42)), Value(0.62)}; call(G.ease_223, undefined, t173455, uint32_t(3)); })}; call(G.S12_2927, undefined, t173454, uint32_t(1)); }))); }) * 0.95)); }));
}
// polar 93679
Value w12667(const Call& c) { Globals& G = *now_; (void)c;     Value X_76701 = c[0]; Value z_76702 = c[1]; Value base10_76703 = c[2]; Value k_76704 = c[3]; Value sd_76705 = c[4]; 
Value n3_76706 = ({ const Value t173458[] = {sd_76705, k_76704, X_76701, Value(((num(z_76702) * 0.42) + 230.0)), Value(((num(z_76702) * 0.15) + 70.0)), Value(((num(z_76702) * 0.05) + 22.0))}; call(G.N33_2926, undefined, t173458, uint32_t(6)); }); double r_76707 = (1.0 - std::fabs(num(({ const Value t173459[] = {sd_76705, add(k_76704, Value(120.0)), Value((num(X_76701) / ((num(z_76702) * 0.4) + 300.0)))}; call(G.noise_225, undefined, t173459, uint32_t(3)); })))); Value far7_76708 = ({ const Value t173460[] = {z_76702, Value(700.0), Value(3000.0)}; call(G.ease_223, undefined, t173460, uint32_t(3)); });
return Value(({ double t173477 = ({ double t173471 = ({ double t173465 = ({ double t173464 = (num(base10_76703) - 0.5); (t173464 - ({ double t173463 = (11.0 * num(({ const Value t173461[] = {z_76702, Value(62.0), Value(230.0)}; call(G.ease_223, undefined, t173461, uint32_t(3)); }))); (t173463 * (1.0 - num(({ const Value t173462[] = {z_76702, Value(500.0), Value(1400.0)}; call(G.ease_223, undefined, t173462, uint32_t(3)); })))); })); }); (t173465 + (Jmin(5.0, (num(z_76702) * 0.013)) * num(n3_76706))); }); (t173471 + ({ double t173470 = ((({ double t173467 = (1.0 - num(far7_76708)); (t173467 * num(({ const Value t173466[] = {z_76702, Value(200.0), Value(480.0)}; call(G.ease_223, undefined, t173466, uint32_t(3)); }))); }) * num(z_76702)) * 0.06); (t173470 * num(({ const Value t173468[] = {({ const Value t173469[] = {sd_76705, add(k_76704, Value(260.0)), Value((num(X_76701) / ((num(z_76702) * 0.5) + 500.0)))}; call(G.noise_225, undefined, t173469, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_223, undefined, t173468, uint32_t(3)); }))); })); }); (t173477 + (num(far7_76708) * ({ double t173476 = (num(z_76702) * 0.02); (t173476 + ({ double t173475 = ((num(({ const Value t173472[] = {z_76702}; call(G.upTo_2930, undefined, t173472, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_76707) * r_76707))); (t173475 * num(({ const Value t173473[] = {({ const Value t173474[] = {add(n3_76706, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_223, undefined, t173474, uint32_t(3)); })}; call(G.S12_2927, undefined, t173473, uint32_t(1)); }))); })); }))); }));
}
// q2 94927
double f12786(double z_77333) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t174522[] = {Value(z_77333)}; call(G.clamp4_220, undefined, t174522, uint32_t(1)); }))));
}
// pierAt 95681
Value w12811(const Call& c) { (void)c;     Value list5_77404 = c[0]; Value i_77405 = c[1]; 
return Value(((Jmod(num(i_77405), 3.0) == 0.0) && !truthy(({ const Value t174589 = list5_77404; ({ const Value t174590[] = {Value(function(w12812, "", 1, {i_77405}, 2))}; invoke(t174589, NM(55), SITE(115638), t174590, uint32_t(1)); }); }))));
}
// X 97219
double f12863(double x_77768, double k_77766) { 
return (x_77768 * k_77766);
}
// g 97276
Value f12870(Value u_77808, double dir_77806) { 
return listed({Value((dir_77806 * ({ double t175562 = ((-15.0) + (33.0 * num(u_77808))); (t175562 - ((7.0 * std::sin((num(u_77808) * 3.2))) * num(u_77808))); }))), Value(({ double t175563 = ((9.4 * num(u_77808)) * num(u_77808)); (t175563 + (1.2 * num(u_77808))); }))});
}
// surf 97915
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value K_78268 = c[0]; Value P14_78269 = c[1]; Value a2_78270 = c[2]; Value b_78271 = c[3]; 
Value col_78272 = ({ const Value t176965 = K_78268; ({ const Value t176966[] = {({ const Value t176967 = K_78268; ({ const Value t176968[] = {get(get(K_78268, NM(171), SITE(116852)), NM(274), SITE(116853)), G.WHITE23_2942, Value(0.6)}; invoke(t176967, NM(234), SITE(116854), t176968, uint32_t(3)); }); }), Value(0.6)}; invoke(t176965, NM(233), SITE(116855), t176966, uint32_t(2)); }); }); double n3_78273 = 7.0;
{ double e_78274 = 0.0;
for (; (e_78274 < n3_78273); (e_78274 = (e_78274 + 1.0))) {
{
double u_78275 = (0.5 + (0.5 * std::sin(({ double t176970 = (num(get(K_78268, NM(123), SITE(116856))) * 0.7); (t176970 + (e_78274 * 1.7)); })))); Value x02_78276 = ({ const Value t176971[] = {a2_78270, b_78271, Value((({ double t176973 = e_78274; (t176973 + (0.3 * num(({ const Value t176972[] = {Value(e_78274), Value(3.0)}; call(G.hash_224, undefined, t176972, uint32_t(2)); })))); }) / n3_78273))}; call(G.mix3_221, undefined, t176971, uint32_t(3)); }); Value x12_78277 = add(x02_78276, Value(({ double t176975 = ((num(b_78271) - num(a2_78270)) / n3_78273); (t176975 * (0.5 + (0.4 * num(({ const Value t176974[] = {Value(e_78274), Value(5.0)}; call(G.hash_224, undefined, t176974, uint32_t(2)); }))))); })));
(void)({ const Value t176976 = P14_78269; ({ const Value t176977[] = {listed({listed({x02_78276, Value((-0.5))}), listed({({ const Value t176978[] = {x02_78276, x12_78277, Value(0.5)}; call(G.mix3_221, undefined, t176978, uint32_t(3)); }), Value((0.05 + ((0.7 * u_78275) * num(({ const Value t176979[] = {Value(e_78274), Value(7.0)}; call(G.hash_224, undefined, t176979, uint32_t(2)); }))))), x12_78277, Value((-0.5))}), listed({({ const Value t176980[] = {x02_78276, x12_78277, Value(0.5)}; call(G.mix3_221, undefined, t176980, uint32_t(3)); }), Value((-0.3)), x02_78276, Value((-0.5))})}), col_78272, Value(false)}; invoke(t176976, NM(481), SITE(116857), t176977, uint32_t(3)); }); });
}
} }
return undefined;
}
// eve4 99602
Value w13094(const Call& c) { (void)c;     Value e_79254 = c[0]; 
return Value(less(get(e_79254, NM(203), SITE(118410)), Value(0.3), 1));
}
// quad2 101467
Value f13235(Value o0_79820, Value h0_79821, Value k0_79822, Value o1_79823, Value h1_79824, Value k1_79825, Value col_79826, double k_79827, Value L3_79787, Value at14_79789, Value a2_79807, Value b_79808, Value o_79797) { if (missing(k_79827)) k_79827 = 3.0; 
return ({ const Value t180665 = L3_79787; ({ const Value t180666[] = {({ const Value t180667[] = {a2_79807, o0_79820, h0_79821}; call(at14_79789, undefined, t180667, uint32_t(3)); }), ({ const Value t180668[] = {b_79808, o1_79823, h1_79824}; call(at14_79789, undefined, t180668, uint32_t(3)); }), ({ const Value t180669[] = {b_79808, element(k1_79825, 0.0), element(k1_79825, 1.0)}; call(at14_79789, undefined, t180669, uint32_t(3)); }), ({ const Value t180670[] = {a2_79807, element(k0_79822, 0.0), element(k0_79822, 1.0)}; call(at14_79789, undefined, t180670, uint32_t(3)); }), col_79826, Value(k_79827), f13234(a2_79807, o_79797), f13234(b_79808, o_79797), f13234(b_79808, o_79797), f13234(a2_79807, o_79797)}; invoke(t180665, NM(1625), SITE(119089), t180666, uint32_t(10)); }); });
}
// styleOf 101818
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value w_80085 = c[0]; Value t_80086 = c[1]; 
Value id_80087 = get(get(w_80085, NM(78), SITE(119237)), NM(49), SITE(119238)); bool big3_80088 = less(get(({ const Value t180882 = w_80085; ({ const Value t180883[] = {get(t_80086, NM(77), SITE(119239))}; invoke(t180882, NM(116), SITE(119240), t180883, uint32_t(1)); }); }), NM(505), SITE(119241)), Value(0.5), 1);
return (equal(id_80087, TX(653)) ? get(G.BUILD_3260, NM(1311), SITE(119242)) : (equal(id_80087, TX(34)) ? get(G.BUILD_3260, NM(3099), SITE(119243)) : (equal(id_80087, TX(53)) ? get(G.BUILD_3260, NM(2813), SITE(119244)) : (equal(id_80087, TX(70)) ? get(G.BUILD_3260, NM(3100), SITE(119245)) : (big3_80088 ? get(G.BUILD_3260, NM(3100), SITE(119246)) : (equal(id_80087, TX(42)) ? (less(({ const Value t180884[] = {get(w_80085, NM(106), SITE(119249)), Value(1210.0), Value(double(i32(num(get(t_80086, NM(77), SITE(119250)))) | i32(0.0)))}; call(G.hash_224, undefined, t180884, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD_3260, NM(3000), SITE(119247)) : get(G.BUILD_3260, NM(3100), SITE(119248))) : (less(({ const Value t180885[] = {get(w_80085, NM(106), SITE(119253)), Value(1210.0), Value(double(i32(num(get(t_80086, NM(77), SITE(119254)))) | i32(0.0)))}; call(G.hash_224, undefined, t180885, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD_3260, NM(2666), SITE(119251)) : get(G.BUILD_3260, NM(3100), SITE(119252)))))))));
}
// each4 103559
Value f13370(Value A3_80762, Value B12_80763, double w_80764, Value fn_80765, Value a2_80751, Value b_80752, Value g_80753, Value S37_80756) { 
{ double i_80766 = Jmax(0.0, std::ceil((((num(a2_80751) - num(A3_80762)) / w_80764) - 0.000001)));
for (; (less(add(A3_80762, Value((i_80766 * w_80764))), Value((Jmin(num(b_80752), num(B12_80763)) - 0.000001)), 0) && less(add(add(A3_80762, Value((i_80766 * w_80764))), Value((w_80764 * 0.7))), B12_80763, 0)); (i_80766 = (i_80766 + 1.0))) {
{
Value X_80767 = add(A3_80762, Value((i_80766 * w_80764)));
if (truthy(({ const Value t182190 = ({ const Value t182189 = g_80753; !truthy(t182189) ? t182189 : Value(({ Value t182188 = add(X_80767, Value(w_80764)); less(t182188, add(element(g_80753, 0.0), Value(0.2)), 1); })); }); !truthy(t182190) ? t182190 : Value(less(X_80767, Value((num(element(g_80753, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t182191[] = {X_80767, Value(i_80766), Value(function(w13371, "", 0, {X_80767, S37_80756}, 2))}; call(fn_80765, undefined, t182191, uint32_t(3)); });
}
} }
return undefined;
}
// function 103606
Value w13382(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80750 = c.fn->held_()[0];  Value X_80824 = c[0]; Value i_80825 = c[1]; Value h4_80826 = c[2]; 
double n3_80827 = (3.0 + double(less(({ const Value t182265[] = {Value(8.0)}; call(h4_80826, undefined, t182265, uint32_t(1)); }), Value(0.45), 0)));
{ double e_80828 = 0.0;
for (; (e_80828 < n3_80827); (e_80828 = (e_80828 + 1.0))) {
{
Value c2_80829 = ({ const Value t182267[] = {(less(({ const Value t182268[] = {Value(e_80828)}; call(h4_80826, undefined, t182268, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t182269[] = {Value(e_80828), Value(1.0)}; call(h4_80826, undefined, t182269, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182267, uint32_t(2)); }); double q2_80830 = (double(i32(e_80828) & i32(1.0)) * 0.33); double k_80831 = (0.1 * num(({ const Value t182270[] = {Value(e_80828), Value(2.0)}; call(h4_80826, undefined, t182270, uint32_t(2)); }))); double y_80832 = (e_80828 * 0.2);
if (!truthy(get(K_80750, NM(1700), SITE(119901)))) {
{
(void)({ const Value t182271 = K_80750; ({ const Value t182272[] = {listed({listed({add(add(X_80824, Value(q2_80830)), Value(0.04)), Value(y_80832), Value((0.03 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.62)), Value(y_80832), Value((0.03 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.6)), Value((y_80832 + 0.19)), Value((0.03 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.06)), Value((y_80832 + 0.19)), Value((0.03 + k_80831))})}), ({ const Value t182273[] = {c2_80829, Value((0.8 + (0.16 * num(({ const Value t182274[] = {Value(e_80828), Value(3.0)}; call(h4_80826, undefined, t182274, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182273, uint32_t(2)); })}; invoke(t182271, NM(644), SITE(119902), t182272, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t182275 = K_80750; ({ const Value t182276[] = {listed({listed({add(add(X_80824, Value(q2_80830)), Value(0.05)), Value(y_80832), Value((0.04 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.6)), Value(y_80832), Value((0.04 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.66)), Value((y_80832 + 0.12)), Value((0.02 + k_80831))}), listed({add(X_80824, Value(q2_80830)), Value((y_80832 + 0.12)), Value((0.02 + k_80831))})}), ({ const Value t182277[] = {c2_80829, Value(0.8)}; call(G.dim6_3304, undefined, t182277, uint32_t(2)); })}; invoke(t182275, NM(644), SITE(119903), t182276, uint32_t(2)); }); });
(void)({ const Value t182278 = K_80750; ({ const Value t182279[] = {listed({listed({add(X_80824, Value(q2_80830)), Value((y_80832 + 0.12)), Value((0.02 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.66)), Value((y_80832 + 0.12)), Value((0.02 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.58)), Value((y_80832 + 0.21)), Value((0.16 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.08)), Value((y_80832 + 0.21)), Value((0.16 + k_80831))})}), c2_80829}; invoke(t182278, NM(644), SITE(119904), t182279, uint32_t(2)); }); });
(void)({ const Value t182280 = K_80750; ({ const Value t182281[] = {add(X_80824, Value(q2_80830)), Value((0.03 + k_80831)), Value((0.5 + k_80831)), Value(y_80832), Value((y_80832 + 0.2)), ({ const Value t182282[] = {c2_80829, Value(0.7)}; call(G.dim6_3304, undefined, t182282, uint32_t(2)); })}; invoke(t182280, NM(84), SITE(119905), t182281, uint32_t(6)); }); });
if ((e_80828 == (n3_80827 - 1.0))) {
(void)({ const Value t182283 = K_80750; ({ const Value t182284[] = {add(add(X_80824, Value(q2_80830)), Value(0.06)), add(add(X_80824, Value(q2_80830)), Value(0.6)), Value((0.14 + k_80831)), Value((0.5 + k_80831)), Value((y_80832 + 0.21)), Value((y_80832 + 0.19)), ({ const Value t182285[] = {c2_80829, Value(1.08)}; call(G.dim6_3304, undefined, t182285, uint32_t(2)); })}; invoke(t182283, NM(418), SITE(119906), t182284, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// P14 103716
Value f13399(double u_80913, double v_80914, double z_80915, Value e_80909, Value D9_80904) { Globals& G = *now_; 
return (truthy(e_80909) ? listed({Value(((num(get(G.TOWER3_3324, NM(83), SITE(119975))) - 0.02) - z_80915)), add(get(G.TOWER3_3324, NM(8), SITE(119976)), Value(v_80914)), Value((num(add(D9_80904, get(G.TOWER3_3324, NM(431), SITE(119977)))) - u_80913))}) : listed({add(({ Value t182464 = get(G.TOWER3_3324, NM(83), SITE(119978)); add(t182464, get(G.TOWER3_3324, NM(101), SITE(119979))); }), Value(u_80913)), add(get(G.TOWER3_3324, NM(8), SITE(119980)), Value(v_80914)), Value(((num(D9_80904) - 0.02) - z_80915))}));
}
// tar4 105151
Value w13461(const Call& c) { Globals& G = *now_; (void)c;     Value i_81259 = c[0]; Value s2_81260 = c[1]; 
double d_81261 = (num(s2_81260) - num(get(i_81259, NM(77), SITE(120712))));
return Value(({ double t183782 = (30.0 - num(({ const Value t183780[] = {Value(d_81261)}; call(G.verge_1008, undefined, t183780, uint32_t(1)); }))); (t183782 + (equal(get(i_81259, NM(56), SITE(120713)), TX(40)) ? (5.4 * num(({ const Value t183781[] = {Value(d_81261)}; call(G.bay3_3357, undefined, t183781, uint32_t(1)); }))) : 0.0)); }));
}
// ground5 105655
Value f13503(Value p_81426, Value side7_81427, Value d_81428, Value sc_81404) { 
return (less(d_81428, Value(0.5), 0) ? Value((num(get(p_81426, NM(200), SITE(120993))) - 0.02)) : ({ const Value t184190 = sc_81404; ({ const Value t184191[] = {p_81426, side7_81427, add((less(side7_81427, Value(0.0), 0) ? get(p_81426, NM(1664), SITE(120994)) : get(p_81426, NM(1665), SITE(120995))), d_81428), get(p_81426, NM(77), SITE(120996))}; invoke(t184190, NM(1166), SITE(120997), t184191, uint32_t(4)); }); }));
}
// function 105658
Value w13504(const Call& c) { (void)c;   const Value s2_81431 = c.fn->held_()[0];  Value q2_81448 = c[0]; 
return Value((less(s2_81431, add(get(q2_81448, NM(77), SITE(120998)), Value(40.0)), 1) && less(s2_81431, Value((num(get(q2_81448, NM(75), SITE(120999))) - 40.0)), 0)));
}
// V3 105970
Value f13562(Value f3_81741, Value u_81742, Value d_81743, Value pt_81724, Value A3_81734) { 
return ({ Arr* t184655 = array(2); t184655->push(f3_81741); spread(t184655, ({ const Value t184656[] = {f3_81741, u_81742, d_81743}; call(A3_81734, undefined, t184656, uint32_t(3)); })); const Value t184655r = call(pt_81724, undefined, t184655->a, uint32_t(t184655->n)); keep(t184655); t184655r; });
}
// o 106136
Value w13599(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_81938 = c.fn->held_()[0]; const Value z_81939 = c.fn->held_()[1];  Value q2_81959 = c[0]; 
return ({ const Value t184963 = self; ({ const Value t184964[] = {side7_81938, q2_81959, z_81939}; invoke(t184963, NM(394), SITE(121461), t184964, uint32_t(3)); }); });
}
// function 106428
Value w13679(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82372 = c[0]; 
return add(({ const Value t185506[] = {f3_82372}; call(o_82357, undefined, t185506, uint32_t(1)); }), Value(e_82361));
}
// pools 106500
Value w13717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82494 = c[0]; Value h4_82495 = c[1]; Value Q2_82496 = c[2]; Value l_82497 = c[3]; const Value t185629 = c[4]; needObject(t185629); Value z_82498 = get(t185629, NM(108), SITE(121874)); Value a2_82499 = c[5]; Value b_82500 = c[6]; 
double G16_82501 = 90.0; const Value t185630 = k_82494; needObject(t185630); Value L3_82502 = get(t185630, NM(171), SITE(121875)); Value F6_82503 = get(t185630, NM(283), SITE(121876)); Value pt_82504 = get(t185630, NM(3137), SITE(121877)); Value x02_82505 = (less(get(Q2_82496, NM(84), SITE(121880)), Value(0.0), 0) ? a2_82499 : Value((num(({ Value t185631 = get(h4_82495, NM(95), SITE(121878)); add(t185631, get(h4_82495, NM(96), SITE(121879))); })) - num(b_82500)))); Value x12_82506 = (less(get(Q2_82496, NM(84), SITE(121883)), Value(0.0), 0) ? b_82500 : Value((num(({ Value t185632 = get(h4_82495, NM(95), SITE(121881)); add(t185632, get(h4_82495, NM(96), SITE(121882))); })) - num(a2_82499))));
{ double i_82507 = std::floor((num(x02_82505) / G16_82501));
for (; ({ double t185634 = i_82507; (t185634 <= std::ceil((num(x12_82506) / G16_82501))); }); (i_82507 = (i_82507 + 1.0))) {
{
if (less(({ const Value t185635[] = {get(Q2_82496, NM(106), SITE(121884)), Value(7660.0), Value(i_82507)}; call(G.hash_224, undefined, t185635, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_82508 = ((i_82507 + 0.5) * G16_82501); double wd_82509 = (16.0 + (12.0 * num(({ const Value t185636[] = {get(Q2_82496, NM(106), SITE(121885)), Value(7661.0), Value(i_82507)}; call(G.hash_224, undefined, t185636, uint32_t(3)); }))));
if ((((less(Value(X_82508), x02_82505, 0) || less(Value(X_82508), x12_82506, 3)) || less(Value((X_82508 - wd_82509)), ({ const Value t185637 = Q2_82496; ({ const Value t185638[] = {z_82498}; invoke(t185637, NM(95), SITE(121886), t185638, uint32_t(1)); }); }), 0)) || less(Value((X_82508 + wd_82509)), ({ const Value t185639 = Q2_82496; ({ const Value t185640[] = {z_82498}; invoke(t185639, NM(96), SITE(121887), t185640, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_82510 = ({ Value t185641 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t185641, Jmod(std::fabs(i_82507), 3.0)); }); Value s2_82511 = ({ const Value t185642 = Q2_82496; ({ const Value t185643[] = {Value(X_82508)}; invoke(t185642, NM(77), SITE(121888), t185643, uint32_t(1)); }); }); Value f3_82512 = ({ const Value t185644[] = {s2_82511}; call(F6_82503, undefined, t185644, uint32_t(1)); }); Value o_82513 = ({ const Value t185645 = self; ({ const Value t185646[] = {get(Q2_82496, NM(84), SITE(121889)), f3_82512, z_82498}; invoke(t185645, NM(394), SITE(121890), t185646, uint32_t(3)); }); }); Value c2_82515 = f13718(Value(0.0), 0.0, (-0.22), pt_82504, f3_82512, o_82513);
{ double e_82521 = 0.0;
for (; (e_82521 < 18.0); (e_82521 = (e_82521 + 1.0))) {
{
double p_82522 = ((e_82521 / 18.0) * 6.2832); double q2_82523 = (((e_82521 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t185648 = L3_82502; ({ const Value t185649[] = {c2_82515, f13718(Value(p_82522), wd_82509, (-0.22), pt_82504, f3_82512, o_82513), f13718(Value(q2_82523), wd_82509, (-0.22), pt_82504, f3_82512, o_82513), c2_82515, ({ const Value t185650[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82510, Value(0.42)}; call(G.mixc9_3380, undefined, t185650, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t185651[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82510, Value(0.3)}; call(G.mixc9_3380, undefined, t185651, uint32_t(3)); })}; invoke(t185648, NM(1625), SITE(121891), t185649, uint32_t(11)); }); });
(void)({ const Value t185652 = L3_82502; ({ const Value t185653[] = {f13718(Value(p_82522), wd_82509, (-0.2), pt_82504, f3_82512, o_82513), f13718(Value(q2_82523), wd_82509, (-0.2), pt_82504, f3_82512, o_82513), f13718(Value(q2_82523), (wd_82509 + 0.8), (-0.1), pt_82504, f3_82512, o_82513), f13718(Value(p_82522), (wd_82509 + 0.8), (-0.1), pt_82504, f3_82512, o_82513), ({ const Value t185654[] = {col_82510, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc9_3380, undefined, t185654, uint32_t(3)); }), Value(2.0)}; invoke(t185652, NM(1625), SITE(121892), t185653, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(857), SITE(121893)))) {
for (Walk t185655(listed({Value(0.0), Value(1.57)})); t185655.next();) { Value e_82524 = t185655.now();
(void)({ const Value t185656 = self; ({ const Value t185657[] = {f13718(e_82524, wd_82509, 0.0, pt_82504, f3_82512, o_82513), f13718(add(e_82524, Value(3.1416)), wd_82509, 0.0, pt_82504, f3_82512, o_82513), f13718(add(e_82524, Value(3.1416)), (wd_82509 * 0.8), 9.0, pt_82504, f3_82512, o_82513), f13718(e_82524, (wd_82509 * 0.8), 9.0, pt_82504, f3_82512, o_82513), col_82510, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t185656, NM(836), SITE(121894), t185657, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// drop 106660
Value w13743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(122063)))) {
(void)({ const Value t185847 = get(get(self, NM(1302), SITE(122064)), NM(312), SITE(122065)); ({ const Value t185848[] = {get(self, NM(122), SITE(122066))}; invoke(t185847, NM(928), SITE(122067), t185848, uint32_t(1)); }); });
}
(void)({ const Value t185849 = null; set(self, NM(122), t185849, SITE(122068)); t185849; });
return undefined;
}
// STRIP 108339
Value w13838(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3504;
}
// constructor 108724
Value w13880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186630 = ({ const Value t186629[] = {Value((G.NS2_3468 * 9.0))}; construct(global(NM(510), SITE(122775)), t186629, uint32_t(1)); }); set(self, NM(601), t186630, SITE(122776)); t186630; });
(void)({ const Value t186632 = ({ const Value t186631[] = {Value((G.NK_3469 * 6.0))}; construct(global(NM(510), SITE(122777)), t186631, uint32_t(1)); }); set(self, NM(988), t186632, SITE(122778)); t186632; });
(void)({ const Value t186634 = ({ const Value t186633[] = {Value((G.NB_3470 * 11.0))}; construct(global(NM(510), SITE(122779)), t186633, uint32_t(1)); }); set(self, NM(799), t186634, SITE(122780)); t186634; });
(void)({ const Value t186636 = ({ const Value t186635[] = {Value((G.NB_3470 * 3.0))}; construct(global(NM(510), SITE(122781)), t186635, uint32_t(1)); }); set(self, NM(623), t186636, SITE(122782)); t186636; });
(void)({ const Value t186638 = ({ const Value t186637[] = {Value((G.NM3_3471 * 4.0))}; construct(global(NM(510), SITE(122783)), t186637, uint32_t(1)); }); set(self, NM(1302), t186638, SITE(122784)); t186638; });
(void)({ const double t186639 = 0.0; set(self, NM(1), Value(t186639), SITE(122785)); t186639; });
(void)({ const double t186642 = ({ const double t186641 = ({ const double t186640 = 0.0; set(self, NM(3154), Value(t186640), SITE(122786)); t186640; }); set(self, NM(3155), Value(t186641), SITE(122787)); t186641; }); set(self, NM(2552), Value(t186642), SITE(122788)); t186642; });
(void)({ const Value t186644 = ({ const Value t186643[] = {Value(12.0)}; construct(global(NM(510), SITE(122789)), t186643, uint32_t(1)); }); set(self, NM(2718), t186644, SITE(122790)); t186644; });
(void)({ const double t186645 = (-0.5); set(self, NM(273), Value(t186645), SITE(122791)); t186645; });
(void)({ const double t186646 = 0.0; set(self, NM(237), Value(t186646), SITE(122792)); t186646; });
return self;
}
// function 110821
Value w14006(const Call& c) { Globals& G = *now_; (void)c;   const Value sm_83731 = c.fn->held_()[0];  Value q3_83771 = c[0]; 
return Value(({ double t188295 = std::fabs((num(sm_83731) - num(get(q3_83771, NM(77), SITE(124161))))); less(Value(t188295), add(get(G.STOP_672, NM(100), SITE(124162)), Value(40.0)), 0); }));
}
// free4 110939
bool f14037(Value X2_83854, Value r_83855, Value tun_83638, Value bri_83639, Value town2_83640, Value stops2_83641) { 
return (((!truthy(({ const Value t188336 = tun_83638; ({ const Value t188337[] = {Value(function(w14038, "", 1, {X2_83854, r_83855}, 2))}; invoke(t188336, NM(55), SITE(124217), t188337, uint32_t(1)); }); })) && !truthy(({ const Value t188338 = bri_83639; ({ const Value t188339[] = {Value(function(w14039, "", 1, {X2_83854, r_83855}, 2))}; invoke(t188338, NM(55), SITE(124218), t188339, uint32_t(1)); }); }))) && !truthy(({ const Value t188340 = town2_83640; ({ const Value t188341[] = {Value(function(w14040, "", 1, {X2_83854, r_83855}, 2))}; invoke(t188340, NM(55), SITE(124219), t188341, uint32_t(1)); }); }))) && !truthy(({ const Value t188342 = stops2_83641; ({ const Value t188343[] = {Value(function(w14041, "", 1, {X2_83854, r_83855}, 2))}; invoke(t188342, NM(55), SITE(124220), t188343, uint32_t(1)); }); })));
}
Value w14037(const Call& c) { (void)c; const Value tun_83638 = c.fn->held_()[0]; const Value bri_83639 = c.fn->held_()[1]; const Value town2_83640 = c.fn->held_()[2]; const Value stops2_83641 = c.fn->held_()[3]; return Value(f14037(c[0], c[1], tun_83638, bri_83639, town2_83640, stops2_83641)); }
// function 111205
Value w14093(const Call& c) { (void)c;     Value i_84126 = c[0]; 
return Value(equal(get(i_84126, NM(56), SITE(124695)), TX(56)));
}
// things 111380
Value w14131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84388 = c[0]; Value P14_84389 = c[1]; const Value t189239 = c[2]; needObject(t189239); Value tun_84390 = get(t189239, NM(1780), SITE(124970)); Value bri_84391 = get(t189239, NM(2858), SITE(124971)); Value town2_84392 = get(t189239, NM(99), SITE(124972)); Value stops2_84393 = get(t189239, NM(2799), SITE(124973)); 
Value w_84394 = get(self, NM(4), SITE(124974)); Value st4_84395 = get(self, NM(121), SITE(124975)); Value w2_84396 = get(st4_84395, NM(4), SITE(124976)); Value a2_84397 = get(out10_84388, NM(77), SITE(124977)); Value b_84398 = add(a2_84397, get(out10_84388, NM(58), SITE(124978))); Value ch2_84399 = ({ const Value t189240 = w2_84396; ({ const Value t189241[] = {add(a2_84397, Value(50.0))}; invoke(t189240, NM(87), SITE(124979), t189241, uint32_t(1)); }); }); Value free4_84401 = Value(function(w14133, "free4", 2, {w_84394, tun_84390, bri_84391, self}, 2));
for (Walk t189242(get(out10_84388, NM(74), SITE(124980))); t189242.next();) { Value i_84411 = t189242.now();
{
Value sg_84412 = Value(function(w14136, "sg", 1, {a2_84397, b_84398, i_84411, out10_84388, self}, 2));
if ((((equal(get(i_84411, NM(56), SITE(124981)), TX(195)) || equal(get(i_84411, NM(56), SITE(124982)), TX(175))) || equal(get(i_84411, NM(56), SITE(124983)), TX(52))) || equal(get(i_84411, NM(56), SITE(124984)), TX(173)))) {
(void)({ const Value t189243[] = {get(i_84411, NM(77), SITE(124985))}; call(sg_84412, undefined, t189243, uint32_t(1)); });
}
if (equal(get(i_84411, NM(56), SITE(124986)), TX(56))) {
(void)({ const Value t189244[] = {Value((num(get(i_84411, NM(77), SITE(124987))) - 45.0))}; call(sg_84412, undefined, t189244, uint32_t(1)); });
}
if (equal(get(i_84411, NM(56), SITE(124988)), TX(47))) {
(void)({ const Value t189245[] = {Value((num(get(i_84411, NM(77), SITE(124989))) - 130.0))}; call(sg_84412, undefined, t189245, uint32_t(1)); });
}
if ((equal(get(i_84411, NM(56), SITE(124990)), TX(176)) && !truthy(get(get(({ const Value t189246 = w_84394; ({ const Value t189247[] = {get(i_84411, NM(77), SITE(124991))}; invoke(t189246, NM(87), SITE(124992), t189247, uint32_t(1)); }); }), NM(90), SITE(124993)), NM(127), SITE(124994))))) {
(void)({ const Value t189248[] = {Value((num(get(i_84411, NM(77), SITE(124995))) - 20.0))}; call(sg_84412, undefined, t189248, uint32_t(1)); });
}
}
}
if (!truthy(get(w_84394, NM(92), SITE(124996)))) {
{
for (Walk t189249(({ const Value t189250 = w_84394; ({ const Value t189251[] = {Value((num(a2_84397) - 10.0)), add(b_84398, Value(460.0))}; invoke(t189250, NM(405), SITE(124997), t189251, uint32_t(2)); }); })); t189249.next();) { Value e_84414 = t189249.now();
if (less(get(e_84414, NM(114), SITE(124998)), Value(0.0), 1)) {
for (Walk t189252((({ Value t189253 = get(e_84414, NM(504), SITE(124999)); less(t189253, get(e_84414, NM(100), SITE(125000)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t189252.next();) { Value d_84415 = t189252.now();
{
double X_84416 = (num(get(e_84414, NM(77), SITE(125001))) - num(d_84415));
if (((less(Value(X_84416), a2_84397, 3) && less(Value(X_84416), b_84398, 0)) && !truthy(({ const Value t189254 = tun_84390; ({ const Value t189255[] = {Value(function(w14137, "", 1, {Value(X_84416)}, 2))}; invoke(t189254, NM(55), SITE(125002), t189255, uint32_t(1)); }); })))) {
(void)f14132(made(SHAPE(2016), {TX(1229), e_84414, Value(1.0), Value(X_84416), Value(1.0)}), out10_84388);
}
}
}
}
}
}
}
for (Walk t189256(({ const Value t189257 = w_84394; ({ const Value t189258[] = {b_84398, add(b_84398, Value(2400.0))}; invoke(t189257, NM(74), SITE(125003), t189258, uint32_t(2)); }); })); t189256.next();) { Value i_84418 = t189256.now();
if (equal(get(i_84418, NM(56), SITE(125004)), TX(40))) {
{
for (Walk t189259(({ const Value t189260[] = {get(w_84394, NM(78), SITE(125005))}; call(G.boardsOf_676, undefined, t189260, uint32_t(1)); })); t189259.next();) { Value d_84419 = t189259.now();
{
double X_84420 = (({ Value t189261 = get(i_84418, NM(77), SITE(125006)); (num(t189261) - num(get(G.STOP_672, NM(100), SITE(125007)))); }) - num(d_84419));
if (((less(Value(X_84420), a2_84397, 3) && less(Value(X_84420), b_84398, 0)) && !truthy(({ const Value t189264 = get(self, NM(325), SITE(125008)); !truthy(t189264) ? t189264 : ({ const Value t189262 = get(self, NM(325), SITE(125009)); ({ const Value t189263[] = {Value(X_84420)}; invoke(t189262, NM(3193), SITE(125010), t189263, uint32_t(1)); }); }); })))) {
(void)f14132(made(SHAPE(594), {TX(1229), i_84418, Value(X_84420), Value(1.0)}), out10_84388);
}
}
}
}
} else {
if (equal(get(i_84418, NM(56), SITE(125011)), TX(41))) {
for (Walk t189265(listed({Value(1000.0), Value(300.0)})); t189265.next();) { Value d_84421 = t189265.now();
{
double X_84422 = (({ Value t189266 = get(i_84418, NM(77), SITE(125012)); (num(t189266) - num(get(G.STOP_672, NM(100), SITE(125013)))); }) - num(d_84421));
if ((less(Value(X_84422), a2_84397, 3) && less(Value(X_84422), b_84398, 0))) {
(void)f14132(made(SHAPE(594), {TX(1229), i_84418, Value(X_84422), Value(1.0)}), out10_84388);
}
}
}
}
}
}
for (Walk t189267(({ const Value t189268 = w2_84396; ({ const Value t189269[] = {a2_84397, b_84398, TX(172)}; invoke(t189268, NM(74), SITE(125014), t189269, uint32_t(3)); }); })); t189267.next();) { Value i_84423 = t189267.now();
{
Value g_84424 = ({ const Value t189270 = self; ({ const Value t189271[] = {i_84423}; invoke(t189270, NM(929), SITE(125015), t189271, uint32_t(1)); }); });
if (truthy(({ const Value t189281 = ({ const bool t189277 = (((less(get(g_84424, NM(77), SITE(125016)), a2_84397, 0) || less(get(g_84424, NM(77), SITE(125017)), b_84398, 3)) || ({ Value t189274 = get(g_84424, NM(108), SITE(125018)); less(t189274, Value((truthy(({ const Value t189272 = G.ALONG_3581; ({ const Value t189273[] = {get(g_84424, NM(85), SITE(125019))}; invoke(t189272, NM(57), SITE(125020), t189273, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_84424, NM(85), SITE(125021)), TX(181))); t189277 ? Value(t189277) : ({ const Value t189276 = get(self, NM(1067), SITE(125022)); !truthy(t189276) ? t189276 : ({ const Value t189275[] = {g_84424}; call(G.isTrain_335, undefined, t189275, uint32_t(1)); }); }); }); truthy(t189281) ? t189281 : ({ const Value t189280 = ({ const Value t189278 = get(w_84394, NM(92), SITE(125023)); !truthy(t189278) ? t189278 : Value(less(get(g_84424, NM(108), SITE(125024)), Value(120.0), 0)); }); !truthy(t189280) ? t189280 : ({ const Value t189279[] = {w_84394, get(g_84424, NM(77), SITE(125025))}; call(G.near11_3516, undefined, t189279, uint32_t(2)); }); }); }))) {
continue;
}
Value z_84425 = ({ const Value t189282 = self; ({ const Value t189283[] = {g_84424, w2_84396}; invoke(t189282, NM(3194), SITE(125026), t189283, uint32_t(2)); }); });
if (truthy(z_84425)) {
(void)f14132(made(SHAPE(2017), {TX(4192), (equal(z_84425, get(g_84424, NM(108), SITE(125027))) ? g_84424 : ({ Obj* t189284 = object(2); copyInto(t189284, g_84424); t189284->put(NM(108), z_84425); Value{t189284}; })), get(g_84424, NM(77), SITE(125028)), z_84425, Value((-1.0))}), out10_84388);
}
}
}
for (Walk t189285(({ const Value t189286 = st4_84395; ({ const Value t189287[] = {a2_84397, b_84398}; invoke(t189286, NM(3189), SITE(125029), t189287, uint32_t(2)); }); })); t189285.next();) { Value q2_84426 = t189285.now();
{
if (truthy(({ const bool t189291 = (less(get(q2_84426, NM(108), SITE(125030)), Value(420.0), 1) || less(get(q2_84426, NM(108), SITE(125031)), Value(30.0), 0)); t189291 ? Value(t189291) : ({ const Value t189290 = ({ const Value t189288 = get(w_84394, NM(92), SITE(125032)); !truthy(t189288) ? t189288 : Value(less(get(q2_84426, NM(108), SITE(125033)), Value(80.0), 0)); }); !truthy(t189290) ? t189290 : ({ const Value t189289[] = {w_84394, get(q2_84426, NM(77), SITE(125034))}; call(G.near11_3516, undefined, t189289, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t189292[] = {get(q2_84426, NM(77), SITE(125035)), Value(12.0)}; call(free4_84401, undefined, t189292, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_84426, NM(1384), SITE(125036)))) {
(void)f14132(made(SHAPE(2017), {TX(8808), q2_84426, get(q2_84426, NM(77), SITE(125037)), get(q2_84426, NM(108), SITE(125038)), Value((-1.0))}), out10_84388);
}
}
}
if (!truthy(get(w_84394, NM(92), SITE(125039)))) {
for (Walk t189293(listed({Value((-1.0)), Value(1.0)})); t189293.next();) { Value side7_84427 = t189293.now();
for (Walk t189294(({ const Value t189295 = st4_84395; ({ const Value t189296[] = {a2_84397, b_84398, side7_84427}; invoke(t189295, NM(1362), SITE(125040), t189296, uint32_t(3)); }); })); t189294.next();) { Value q2_84428 = t189294.now();
{
(void)f14132(made(SHAPE(2017), {TX(8808), q2_84428, get(q2_84428, NM(77), SITE(125041)), get(q2_84428, NM(108), SITE(125042)), side7_84427}), out10_84388);
if (truthy(({ const Value t189297 = G.PROPS_3579; ({ const Value t189298[] = {get(q2_84428, NM(64), SITE(125043))}; invoke(t189297, NM(57), SITE(125044), t189298, uint32_t(1)); }); }))) {
(void)f14132(made(SHAPE(2018), {TX(8808), q2_84428, get(q2_84428, NM(77), SITE(125045)), get(q2_84428, NM(108), SITE(125046)), side7_84427, Value(1.0)}), out10_84388);
}
}
}
}
}
if (truthy(get(w_84394, NM(92), SITE(125047)))) {
for (Walk t189299(({ const Value t189301[] = {get(w_84394, NM(92), SITE(125048)), a2_84397, b_84398}; call(G.boards9_3525, undefined, t189301, uint32_t(3)); })); t189299.next();) { const Value t189300 = listOf(t189299.now()); Value X_84429 = element(t189300, 0.0); Value text2_84430 = element(t189300, 1.0); Value warn_84431 = element(t189300, 2.0);
for (Walk t189302(listed({Value((-1.0)), Value(1.0)})); t189302.next();) { Value side7_84432 = t189302.now();
(void)f14132(made(SHAPE(2019), {TX(661), add(get(get(w_84394, NM(92), SITE(125049)), NM(77), SITE(125050)), X_84429), text2_84430, warn_84431, side7_84432, Value(1.0)}), out10_84388);
}
}
}
double ma_84402 = (num(({ Value t189303 = get(ch2_84399, NM(98), SITE(125051)); add(t189303, get(ch2_84399, NM(75), SITE(125052))); })) - num(b_84398)); double mb_84403 = (num(({ Value t189304 = get(ch2_84399, NM(98), SITE(125053)); add(t189304, get(ch2_84399, NM(75), SITE(125054))); })) - num(a2_84397));
if ((((std::fabs((((ma_84402 + mb_84403) / 2.0) - num(add(a2_84397, Value(50.0))))) > 1600.0) && less(Value(ma_84402), get(ch2_84399, NM(98), SITE(125055)), 1)) && less(Value(mb_84403), get(ch2_84399, NM(75), SITE(125056)), 0))) {
{

for (Walk t189305(({ const Value t189306 = st4_84395; ({ const Value t189307[] = {Value(ma_84402), Value(mb_84403)}; invoke(t189306, NM(3189), SITE(125057), t189307, uint32_t(2)); }); })); t189305.next();) { Value q2_84435 = t189305.now();
if (truthy(({ const Value t189330 = ({ const Value t189327 = ({ const Value t189325 = ({ const Value t189321 = ({ const Value t189320 = ({ const Value t189319 = ({ const bool t189313 = !truthy(get(q2_84435, NM(1384), SITE(125058))); !t189313 ? Value(t189313) : ({ const bool t189312 = !truthy(({ const Value t189308 = get(self, NM(84), SITE(125059)); ({ const Value t189309[] = {get(q2_84435, NM(64), SITE(125060))}; invoke(t189308, NM(1389), SITE(125061), t189309, uint32_t(1)); }); })); t189312 ? Value(t189312) : ({ const Value t189310 = get(self, NM(84), SITE(125062)); ({ const Value t189311[] = {Value(f14138(q2_84435, ch2_84399)), get(q2_84435, NM(108), SITE(125063)), Value(1.0)}; invoke(t189310, NM(1432), SITE(125064), t189311, uint32_t(3)); }); }); }); }); !truthy(t189319) ? t189319 : ({ const bool t189318 = !truthy(({ const Value t189314 = G.ASTRIDE_986; ({ const Value t189315[] = {get(q2_84435, NM(64), SITE(125065))}; invoke(t189314, NM(57), SITE(125066), t189315, uint32_t(1)); }); })); t189318 ? Value(t189318) : ({ const Value t189316 = get(self, NM(84), SITE(125067)); ({ const Value t189317[] = {Value(f14138(q2_84435, ch2_84399)), Value(1.0)}; invoke(t189316, NM(371), SITE(125068), t189317, uint32_t(2)); }); }); }); }); !truthy(t189320) ? t189320 : Value(less(get(q2_84435, NM(108), SITE(125069)), Value(36.0), 1)); }); !truthy(t189321) ? t189321 : Value(less(get(q2_84435, NM(108), SITE(125070)), Value(420.0), 0)); }); !truthy(t189325) ? t189325 : Value(!truthy(({ const Value t189324 = ({ const Value t189322 = get(w_84394, NM(92), SITE(125071)); !truthy(t189322) ? t189322 : Value(less(get(q2_84435, NM(108), SITE(125072)), Value(80.0), 0)); }); !truthy(t189324) ? t189324 : ({ const Value t189323[] = {w_84394, Value(f14138(q2_84435, ch2_84399))}; call(G.near11_3516, undefined, t189323, uint32_t(2)); }); }))); }); !truthy(t189327) ? t189327 : ({ const Value t189326[] = {Value(f14138(q2_84435, ch2_84399)), Value(14.0)}; call(free4_84401, undefined, t189326, uint32_t(2)); }); }); !truthy(t189330) ? t189330 : Value(!truthy(({ const Value t189328 = stops2_84393; ({ const Value t189329[] = {Value(function(w14139, "", 1, {q2_84435, ch2_84399}, 2))}; invoke(t189328, NM(55), SITE(125073), t189329, uint32_t(1)); }); }))); }))) {
(void)f14132(made(SHAPE(2017), {TX(8808), q2_84435, Value(f14138(q2_84435, ch2_84399)), get(q2_84435, NM(108), SITE(125074)), Value(1.0)}), out10_84388);
}
}
for (Walk t189331(({ const Value t189332 = w2_84396; ({ const Value t189333[] = {Value(ma_84402), Value(mb_84403), TX(172)}; invoke(t189332, NM(74), SITE(125075), t189333, uint32_t(3)); }); })); t189331.next();) { Value i_84437 = t189331.now();
{
if (truthy(({ const bool t189337 = !truthy(({ const Value t189334 = G.MANY3_363; ({ const Value t189335[] = {get(i_84437, NM(85), SITE(125076))}; invoke(t189334, NM(57), SITE(125077), t189335, uint32_t(1)); }); })); t189337 ? Value(t189337) : ({ const Value t189336[] = {i_84437}; call(G.isTrain_335, undefined, t189336, uint32_t(1)); }); }))) {
continue;
}
Value g_84438 = ({ const Value t189338 = self; ({ const Value t189339[] = {i_84437}; invoke(t189338, NM(929), SITE(125078), t189339, uint32_t(1)); }); });
if (truthy(({ const Value t189348 = ({ const Value t189345 = ({ const bool t189343 = (less(get(g_84438, NM(108), SITE(125079)), Value(420.0), 1) || equal(get(g_84438, NM(85), SITE(125080)), TX(181))); t189343 ? Value(t189343) : ({ const Value t189342 = ({ const Value t189340 = get(w_84394, NM(92), SITE(125081)); !truthy(t189340) ? t189340 : Value(less(get(g_84438, NM(108), SITE(125082)), Value(120.0), 0)); }); !truthy(t189342) ? t189342 : ({ const Value t189341[] = {w_84394, Value(f14138(g_84438, ch2_84399))}; call(G.near11_3516, undefined, t189341, uint32_t(2)); }); }); }); truthy(t189345) ? t189345 : Value(!truthy(({ const Value t189344[] = {Value(f14138(g_84438, ch2_84399)), Value(40.0)}; call(free4_84401, undefined, t189344, uint32_t(2)); }))); }); truthy(t189348) ? t189348 : ({ const Value t189346 = stops2_84393; ({ const Value t189347[] = {Value(function(w14140, "", 1, {g_84438, ch2_84399}, 2))}; invoke(t189346, NM(55), SITE(125083), t189347, uint32_t(1)); }); }); }))) {
continue;
}
(void)f14132(made(SHAPE(2017), {TX(4192), g_84438, Value(f14138(g_84438, ch2_84399)), get(g_84438, NM(108), SITE(125084)), Value(1.0)}), out10_84388);
}
}
}
}
Value G16_84404 = get(get(get(get(self, NM(121), SITE(125085)), NM(4), SITE(125086)), NM(78), SITE(125087)), NM(2989), SITE(125088));
if (truthy(G16_84404)) {
{
for (Walk t189349(({ const Value t189350 = w2_84396; ({ const Value t189351[] = {a2_84397, b_84398, TX(52)}; invoke(t189350, NM(74), SITE(125089), t189351, uint32_t(3)); }); })); t189349.next();) { Value t_84440 = t189349.now();
for (Walk t189352(({ const Value t189353[] = {w2_84396, t_84440}; call(G16_84404, undefined, t189353, uint32_t(2)); })); t189352.next();) { Value q2_84441 = t189352.now();
if ((less(get(q2_84441, NM(77), SITE(125090)), a2_84397, 3) && less(get(q2_84441, NM(77), SITE(125091)), b_84398, 0))) {
(void)f14132(made(SHAPE(2017), {TX(4192), q2_84441, get(q2_84441, NM(77), SITE(125092)), get(q2_84441, NM(108), SITE(125093)), Value((-1.0))}), out10_84388);
}
}
}
}
}
Value seen2_84405 = construct(global(NM(454), SITE(125094)), nullptr, uint32_t(0));
for (Walk t189354(listed({a2_84397, Value((num(b_84398) - 0.1)), add(b_84398, Value(100.0)), add(b_84398, Value(200.0)), add(b_84398, Value(400.0))})); t189354.next();) { Value X_84442 = t189354.now();
{
Value c2_84443 = ({ const Value t189355 = w2_84396; ({ const Value t189356[] = {X_84442}; invoke(t189355, NM(87), SITE(125095), t189356, uint32_t(1)); }); });
if (truthy(({ const Value t189357 = seen2_84405; ({ const Value t189358[] = {get(c2_84443, NM(98), SITE(125096))}; invoke(t189357, NM(57), SITE(125097), t189358, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t189359 = seen2_84405; ({ const Value t189360[] = {get(c2_84443, NM(98), SITE(125098))}; invoke(t189359, NM(232), SITE(125099), t189360, uint32_t(1)); }); });
for (Walk t189361(({ const Value t189363[] = {get(w_84394, NM(78), SITE(125100)), ({ const Value t189364 = get(c2_84443, NM(90), SITE(125101)); truthy(t189364) ? t189364 : Value(object()); })}; call(G.backsOf_3369, undefined, t189363, uint32_t(2)); })); t189361.next();) { const Value t189362 = listOf(t189361.now()); Value zr_84444 = element(t189362, 0.0); Value z_84445 = element(t189362, 1.0); Value W8_84446 = element(t189362, 2.0); Value high4_84447 = element(t189362, 3.0); Value only2_84448 = element(t189362, 4.0);
for (Walk t189365(listed({Value((-1.0)), Value(1.0)})); t189365.next();) { Value side7_84449 = t189365.now();
{ Value X2_84450 = Value((std::ceil((num(a2_84397) / num(W8_84446))) * num(W8_84446)));
for (; less(X2_84450, b_84398, 0); (void)(X2_84450 = add(X2_84450, W8_84446))) {
{
Value m3_84451 = ({ Value t189367 = X2_84450; add(t189367, Value((num(W8_84446) / 2.0))); });
if (truthy(({ const bool t189372 = ((less(m3_84451, get(c2_84443, NM(98), SITE(125102)), 0) || less(m3_84451, get(c2_84443, NM(75), SITE(125103)), 3)) || (less(z_84445, Value(240.0), 0) && !truthy(({ const Value t189368[] = {m3_84451, Value((num(W8_84446) / 2.0))}; call(free4_84401, undefined, t189368, uint32_t(2)); })))); t189372 ? Value(t189372) : ({ const bool t189371 = (less(side7_84449, Value(0.0), 1) && less(z_84445, Value(140.0), 0)); !t189371 ? Value(t189371) : ({ const Value t189369 = stops2_84393; ({ const Value t189370[] = {Value(function(w14141, "", 1, {m3_84451, W8_84446}, 2))}; invoke(t189369, NM(55), SITE(125104), t189370, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f14132(made(SHAPE(2020), {TX(662), zr_84444, z_84445, W8_84446, high4_84447, only2_84448, X2_84450, ({ Value t189375 = (less(side7_84449, Value(0.0), 0) ? X2_84450 : Value((({ Value t189374 = ({ Value t189373 = get(c2_84443, NM(98), SITE(125105)); add(t189373, get(c2_84443, NM(75), SITE(125106))); }); (num(t189374) - num(X2_84450)); }) - num(W8_84446)))); add(t189375, Value((num(W8_84446) / 2.0))); }), side7_84449}), out10_84388);
}
} }
}
}
}
}
for (Walk t189376(f30(w_84394, a2_84397, b_84398)); t189376.next();) { Value t_84453 = t189376.now();
for (Walk t189377(listed({Value((-1.0)), Value(1.0)})); t189377.next();) { Value side7_84454 = t189377.now();
{ Box* X_84455 = box(Value((std::ceil((num(a2_84397) / 50.0)) * 50.0)));
for (bool t189378 = false;; t189378 = true) { if (t189378) { X_84455 = box(X_84455->v); (void)(X_84455->v = add(X_84455->v, Value(50.0)));
 } if (!less(X_84455->v, b_84398, 0)) break;
{
double p_84456 = ({ double t189380 = ({ Value t189379 = get(t_84453, NM(95), SITE(125107)); (num(t189379) - (truthy(element(get(t_84453, NM(97), SITE(125108)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t189380, num(X_84455->v)); }); double q2_84457 = ({ Value t189382 = ({ Value t189381 = get(t_84453, NM(96), SITE(125109)); add(t189381, Value((truthy(element(get(t_84453, NM(97), SITE(125110)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t189382), num(add(X_84455->v, Value(50.0)))); });
if (truthy(({ const bool t189387 = (((q2_84457 - p_84456) < 2.0) || !truthy(({ const Value t189383[] = {add(X_84455->v, Value(25.0)), Value(40.0)}; call(free4_84401, undefined, t189383, uint32_t(2)); }))); t189387 ? Value(t189387) : ({ const bool t189386 = less(side7_84454, Value(0.0), 1); !t189386 ? Value(t189386) : ({ const Value t189384 = stops2_84393; ({ const Value t189385[] = {Value(function(w14142, "", 1, {Value(reinterpret_cast<uint64_t>(X_84455), 0)}, 2))}; invoke(t189384, NM(55), SITE(125111), t189385, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_84458 = (less(side7_84454, Value(0.0), 0) ? X_84455->v : ({ const Value t189388[] = {t_84453, X_84455->v, Value(50.0)}; call(G.mirrored_309, undefined, t189388, uint32_t(3)); })); double M7_84459 = num(add(X_84455->v, Value(25.0))); Value e0_84460 = ({ const Value t189390 = element(get(t_84453, NM(97), SITE(125112)), 0.0); !truthy(t189390) ? t189390 : Value(({ Value t189389 = get(t_84453, NM(95), SITE(125113)); less(t189389, X_84455->v, 3); })); }); Value e1_84461 = ({ const Value t189392 = element(get(t_84453, NM(97), SITE(125114)), 1.0); !truthy(t189392) ? t189392 : Value(({ Value t189391 = get(t_84453, NM(96), SITE(125115)); less(t189391, add(X_84455->v, Value(50.0)), 2); })); }); Value cut3_84462 = (truthy(({ const Value t189393 = e0_84460; truthy(t189393) ? t189393 : e1_84461; })) ? (less(side7_84454, Value(0.0), 0) ? listed({Value((p_84456 - M7_84459)), Value((q2_84457 - M7_84459)), e0_84460, e1_84461}) : listed({Value((M7_84459 - q2_84457)), Value((M7_84459 - p_84456)), e1_84461, e0_84460})) : null);
(void)f14132(({ Obj* t189394 = object(7); t189394->put(NM(56), TX(1966)); t189394->put(NM(83), X_84455->v); t189394->put(NM(1776), X2_84458); t189394->put(NM(84), side7_84454); t189394->put(NM(97), cut3_84462); t189394->put(NM(197), Value(1.0)); copyInto(t189394, ((less(side7_84454, Value(0.0), 0) && equal(get(t_84453, NM(91), SITE(125116)), TX(2207))) ? made(SHAPE(787), {Value(G.BEHIND_3549)}) : Value(object()))); Value{t189394}; }), out10_84388);
Value G17_84463 = ({ const Value t189395[] = {w_84394, add(X2_84458, Value(25.0))}; call(G.stalls2_3582, undefined, t189395, uint32_t(2)); });
if (truthy(G17_84463)) {
(void)f14132(made(SHAPE(2021), {TX(3634), X_84455->v, X2_84458, side7_84454, G17_84463, Value(1.0)}), out10_84388);
}
}
} }
}
}
if (truthy(get(get(w_84394, NM(78), SITE(125117)), NM(93), SITE(125118)))) {
{
for (Walk t189396(f30(w_84394, a2_84397, b_84398)); t189396.next();) { Value t_84465 = t189396.now();
if (equal(get(t_84465, NM(91), SITE(125119)), TX(314))) {
{
Value c2_84466 = ({ const Value t189397 = w2_84396; ({ const Value t189398[] = {Value((num(({ Value t189399 = get(t_84465, NM(95), SITE(125120)); add(t189399, get(t_84465, NM(96), SITE(125121))); })) / 2.0))}; invoke(t189397, NM(87), SITE(125122), t189398, uint32_t(1)); }); }); double X_84467 = (num(({ Value t189400 = get(c2_84466, NM(98), SITE(125123)); add(t189400, get(c2_84466, NM(75), SITE(125124))); })) / 2.0);
if ((less(Value(X_84467), a2_84397, 3) && less(Value(X_84467), b_84398, 0))) {
(void)f14132(made(SHAPE(2017), {TX(4192), made(SHAPE(2022), {TX(172), TX(8809), Value(X_84467), Value(62.0), Value(4.0)}), Value(X_84467), Value(62.0), Value((-1.0))}), out10_84388);
}
}
}
}
}
}
return undefined;
}
// path3 112518
Value w14254(const Call& c) { Globals& G = *now_; (void)c;     Value d_85213 = c[0]; 
Value p_85214 = ({ const Value t191258 = G.kept10_3600; ({ const Value t191259[] = {d_85213}; invoke(t191258, NM(176), SITE(127256), t191259, uint32_t(1)); }); });
if (!truthy(p_85214)) {
{
if (less(get(G.kept10_3600, NM(177), SITE(127257)), Value(4000.0), 1)) {
(void)({ const Value t191260 = G.kept10_3600; invoke(t191260, NM(178), SITE(127258), nullptr, uint32_t(0)); });
}
Value a2_85215 = ({ const Value t191261[] = {d_85213}; construct(global(NM(369), SITE(127259)), t191261, uint32_t(1)); }); Value b_85216 = construct(global(NM(369), SITE(127260)), nullptr, uint32_t(0));
(void)({ const Value t191262 = b_85216; ({ const Value t191263[] = {a2_85215, G.M6_3599}; invoke(t191262, NM(2678), SITE(127261), t191263, uint32_t(2)); }); });
Value both_85217 = ({ const Value t191264[] = {a2_85215}; construct(global(NM(369), SITE(127262)), t191264, uint32_t(1)); });
(void)({ const Value t191265 = both_85217; ({ const Value t191266[] = {b_85216}; invoke(t191265, NM(2678), SITE(127263), t191266, uint32_t(1)); }); });
(void)({ const Value t191267 = G.kept10_3600; ({ const Value t191268[] = {d_85213, (p_85214 = listed({a2_85215, both_85217, b_85216}))}; invoke(t191267, NM(179), SITE(127264), t191268, uint32_t(2)); }); });
}
}
return p_85214;
}
// lid 115256
Value w14410(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85713 = c[0]; 
(void)({ const Value t192958 = P14_85713; ({ const Value t192959[] = {({ const Value t192960[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3624, undefined, t192960, uint32_t(5)); }), TX(2562), Value(0.85)}; invoke(t192958, NM(181), SITE(127848), t192959, uint32_t(3)); }); });
return undefined;
}
// first 115752
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85794 = c[0]; 
(void)({ const Value t193551 = P14_85794; ({ const Value t193552[] = {({ const Value t193553[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t193553, uint32_t(5)); }), TX(2549)}; invoke(t193551, NM(181), SITE(128013), t193552, uint32_t(2)); }); });
(void)({ const Value t193554 = P14_85794; ({ const Value t193555[] = {({ const Value t193556[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t193556, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193554, NM(236), SITE(128014), t193555, uint32_t(4)); }); });
return undefined;
}
// drawbar 117125
Value w14560(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86044 = c[0]; Value t194814 = c[1]; if (t194814.undef()) t194814 = Value(46.0); Value y_86045 = t194814; Value t194815 = c[2]; if (t194815.undef()) t194815 = Value(46.0); Value w_86046 = t194815; 
(void)({ const Value t194816 = P14_86044; ({ const Value t194817[] = {glue({TX(1643), w_86046, TX(1), add(y_86045, Value(6.0)), TX(9020), Value((num(y_86045) - 2.0))}), Value(6.0), TX(2532), Value(1.0)}; invoke(t194816, NM(1804), SITE(128387), t194817, uint32_t(4)); }); });
(void)({ const Value t194818 = P14_86044; ({ const Value t194819[] = {glue({TX(1643), w_86046, TX(1), add(y_86045, Value(3.4)), TX(9020), Value((num(y_86045) - 4.6))}), Value(1.2), TX(1424), Value(0.5)}; invoke(t194818, NM(1804), SITE(128388), t194819, uint32_t(4)); }); });
(void)({ const Value t194820 = P14_86044; ({ const Value t194821[] = {({ const Value t194822[] = {Value((-6.0)), Value((num(y_86045) - 9.0)), Value(6.0), add(y_86045, Value(7.0)), Value(3.0)}; call(G.bx_3625, undefined, t194822, uint32_t(5)); }), TX(2510)}; invoke(t194820, NM(181), SITE(128389), t194821, uint32_t(2)); }); });
(void)({ const Value t194823 = P14_86044; ({ const Value t194824[] = {({ const Value t194825[] = {Value(12.0), Value(4.0), Value(17.0), add(y_86045, Value(14.0)), Value(1.0)}; call(G.bx_3625, undefined, t194825, uint32_t(5)); }), TX(2531)}; invoke(t194823, NM(181), SITE(128390), t194824, uint32_t(2)); }); });
(void)({ const Value t194826 = P14_86044; ({ const Value t194827[] = {({ const Value t194828[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3626, undefined, t194828, uint32_t(4)); }), TX(2551)}; invoke(t194826, NM(181), SITE(128391), t194827, uint32_t(2)); }); });
return undefined;
}
// nose 118436
Value w14651(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86304 = c[0]; 
(void)({ const Value t196473[] = {P14_86304, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3747, undefined, t196473, uint32_t(5)); });
(void)({ Value t196474 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4583(P14_86304, t196474, TX(12), made(SHAPE(665), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t196475 = P14_86304; ({ const Value t196476[] = {TX(9128), Value(3.0), TX(1355), Value(1.0)}; invoke(t196475, NM(183), SITE(128939), t196476, uint32_t(4)); }); });
(void)({ Value t196478 = ({ const Value t196477[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3625, undefined, t196477, uint32_t(5)); }); f4563(P14_86304, t196478, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t196479 = P14_86304; ({ const Value t196480[] = {({ const Value t196481[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3626, undefined, t196481, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t196479, NM(1804), SITE(128940), t196480, uint32_t(4)); }); });
(void)({ const Value t196482 = P14_86304; ({ const Value t196483[] = {TX(1857), ({ const Value t196484[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3625, undefined, t196484, uint32_t(5)); })}; invoke(t196482, NM(257), SITE(128941), t196483, uint32_t(2)); }); });
(void)({ const Value t196485[] = {P14_86304, Value(82.0), Value(94.0), TX(2532), Value(102.0), Value(94.0)}; call(G.bump2_6670, undefined, t196485, uint32_t(6)); });
for (Walk t196486(listed({Value(30.0), Value(62.0)})); t196486.next();) { Value x_86305 = t196486.now();
{
(void)({ const Value t196487 = P14_86304; ({ const Value t196488[] = {({ const Value t196489[] = {Value((num(x_86305) - 7.0)), Value(288.0), add(x_86305, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3625, undefined, t196489, uint32_t(5)); }), TX(1424)}; invoke(t196487, NM(96), SITE(128942), t196488, uint32_t(2)); }); });
(void)({ const Value t196490 = P14_86304; ({ const Value t196491[] = {({ const Value t196492[] = {Value((num(x_86305) - 5.4)), Value(289.4), add(x_86305, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3625, undefined, t196492, uint32_t(5)); }), TX(1596)}; invoke(t196490, NM(96), SITE(128943), t196491, uint32_t(2)); }); });
}
}
return undefined;
}
// pts2 118896
Value w14695(const Call& c) { (void)c;     Value t_86385 = c[0]; 
return ({ const Value t196946 = ({ const Value t196944 = ({ const Value t196943 = t_86385; invoke(t196943, NM(1056), SITE(129071), nullptr, uint32_t(0)); }); ({ const Value t196945[] = {regex(TX(1388), "")}; invoke(t196944, NM(20), SITE(129072), t196945, uint32_t(1)); }); }); ({ const Value t196947[] = {Value(function(w14696, "", 1, {}, 2))}; invoke(t196946, NM(16), SITE(129073), t196947, uint32_t(1)); }); });
}
// h4 121124
double f14790(double j_87013, double k3_87011, double k2_87010, Value p_86994, Value k_87009, Value A3_87001, Value q2_86995, Value B12_87002) { 
return ({ double t201505 = ({ double t201504 = ({ double t201503 = ((((2.0 * k3_87011) - (3.0 * k2_87010)) + 1.0) * num(element(p_86994, j_87013))); (t201503 + ({ Value t201502 = add(Value((k3_87011 - (2.0 * k2_87010))), k_87009); (num(t201502) * num(element(A3_87001, j_87013))); })); }); (t201504 + (((3.0 * k2_87010) - (2.0 * k3_87011)) * num(element(q2_86995, j_87013)))); }); (t201505 + ((k3_87011 - k2_87010) * num(element(B12_87002, j_87013)))); });
}
// under6 121257
Value w14812(const Call& c) { (void)c;     Value P14_87128 = c[0]; 
const Value t201714 = listOf(get(get(P14_87128, NM(135), SITE(130727)), NM(6), SITE(130728))); Value r_87129 = element(t201714, 0.0); Value g_87130 = element(t201714, 1.0); Value b_87131 = element(t201714, 2.0);
return (less(b_87131, add(r_87129, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_87129, add(g_87130, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_87128, NM(135), SITE(130729)), NM(6), SITE(130730))));
}
// bonnet 121423
Value w14815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87148 = c[0]; 
Value b_87149 = ({ const Value t202053[] = {TX(10148)}; call(G.shut_3781, undefined, t202053, uint32_t(1)); });
(void)({ const Value t202054 = P14_87148; ({ const Value t202055[] = {b_87149, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202054, NM(236), SITE(130843), t202055, uint32_t(4)); }); });
(void)({ const Value t202056 = P14_87148; ({ const Value t202057[] = {({ const Value t202058[] = {TX(10149)}; call(G.run4_3782, undefined, t202058, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202056, NM(183), SITE(130844), t202057, uint32_t(4)); }); });
for (Walk t202059(listed({Value(22.0), Value(45.0)})); t202059.next();) { Value x_87150 = t202059.now();
(void)({ const Value t202060 = P14_87148; ({ const Value t202061[] = {({ const Value t202062[] = {glue({x_87150, TX(10150), add(x_87150, Value((less(x_87150, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10151)})}; call(G.run4_3782, undefined, t202062, uint32_t(1)); }), Value(1.4), TX(1355), Value(0.5)}; invoke(t202060, NM(183), SITE(130845), t202061, uint32_t(4)); }); });
}
return undefined;
}
// draw 122464
Value w14850(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87319 = c[0]; 
Value c2_87320 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t204328[] = {P14_87319, Value(5.0), Value(25.0)}; call(G.stalks_3793, undefined, t204328, uint32_t(3)); });
Value h4_87321 = ({ const Value t204329[] = {TX(10609)}; call(G.half2_3779, undefined, t204329, uint32_t(1)); });
(void)({ const Value t204330 = P14_87319; ({ const Value t204331[] = {h4_87321, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_87320}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t204330, NM(236), SITE(131591), t204331, uint32_t(4)); }); });
(void)({ const Value t204332 = P14_87319; ({ const Value t204333[] = {({ const Value t204334[] = {TX(10610)}; call(G.run4_3782, undefined, t204334, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t204332, NM(1804), SITE(131592), t204333, uint32_t(4)); }); });
(void)({ const Value t204335 = P14_87319; ({ const Value t204336[] = {({ const Value t204337[] = {TX(10611)}; call(G.arch2_3780, undefined, t204337, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.4)}; invoke(t204335, NM(183), SITE(131593), t204336, uint32_t(4)); }); });
(void)({ const Value t204338[] = {P14_87319, Value(18.8), Value(3.2), c2_87320}; call(G.rim2_3790, undefined, t204338, uint32_t(4)); });
(void)({ const Value t204339 = P14_87319; ({ const Value t204340[] = {({ const Value t204341[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3783, undefined, t204341, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204339, NM(183), SITE(131594), t204340, uint32_t(4)); }); });
(void)({ const Value t204342 = P14_87319; ({ const Value t204343[] = {({ const Value t204344[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3783, undefined, t204344, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t204342, NM(236), SITE(131595), t204343, uint32_t(4)); }); });
return undefined;
}
// dash 122980
Value w14867(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87408 = c[0]; 
(void)({ const Value t205368 = P14_87408; ({ const Value t205369[] = {({ const Value t205370[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3784, undefined, t205370, uint32_t(5)); }), TX(1423)}; invoke(t205368, NM(96), SITE(131933), t205369, uint32_t(2)); }); });
(void)({ const Value t205371 = P14_87408; ({ const Value t205372[] = {({ const Value t205373[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3784, undefined, t205373, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205371, NM(1805), SITE(131934), t205372, uint32_t(4)); }); });
Value t_87409 = ({ const Value t205374[] = {TX(10780)}; call(G.half2_3779, undefined, t205374, uint32_t(1)); });
(void)({ const Value t205375 = P14_87408; ({ const Value t205376[] = {t_87409}; invoke(t205375, NM(181), SITE(131935), t205376, uint32_t(1)); }); });
(void)({ const Value t205377 = P14_87408; ({ const Value t205378[] = {t_87409, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205377, NM(236), SITE(131936), t205378, uint32_t(4)); }); });
(void)({ const Value t205379 = P14_87408; ({ const Value t205380[] = {t_87409, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.0)}), listed({Value(0.33), TX(1355), Value(0.35)}), listed({Value(0.42), TX(1766), Value(0.0)}), listed({Value(0.58), TX(1766), Value(0.0)}), listed({Value(0.67), TX(1355), Value(0.35)}), listed({Value(0.76), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t205379, NM(1803), SITE(131937), t205380, uint32_t(4)); }); });
(void)({ const Value t205381 = P14_87408; ({ const Value t205382[] = {t_87409, Value(0.5), TX(2505), Value(0.8)}; invoke(t205381, NM(183), SITE(131938), t205382, uint32_t(4)); }); });
Value c2_87410 = ({ const Value t205383[] = {TX(10781)}; call(G.half2_3779, undefined, t205383, uint32_t(1)); });
(void)({ const Value t205384 = P14_87408; ({ const Value t205385[] = {c2_87410, TX(1423)}; invoke(t205384, NM(181), SITE(131939), t205385, uint32_t(2)); }); });
(void)({ const Value t205386 = P14_87408; ({ const Value t205387[] = {c2_87410, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1423)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205386, NM(236), SITE(131940), t205387, uint32_t(4)); }); });
(void)({ const Value t205388 = P14_87408; ({ const Value t205389[] = {c2_87410, Value(0.45), TX(1424), Value(0.6)}; invoke(t205388, NM(183), SITE(131941), t205389, uint32_t(4)); }); });
(void)({ const Value t205390 = P14_87408; ({ const Value t205391[] = {({ const Value t205392[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3783, undefined, t205392, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t205390, NM(181), SITE(131942), t205391, uint32_t(2)); }); });
(void)({ const Value t205393 = P14_87408; ({ const Value t205394[] = {({ const Value t205395[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3783, undefined, t205395, uint32_t(3)); }), TX(1424)}; invoke(t205393, NM(181), SITE(131943), t205394, uint32_t(2)); }); });
for (Walk t205396(listed({listed({Value((-8.9)), Value((-28.8)), TX(45)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(1426)})})); t205396.next();) { const Value t205397 = listOf(t205396.now()); Value x_87411 = element(t205397, 0.0); Value y_87412 = element(t205397, 1.0); Value q2_87413 = element(t205397, 2.0);
(void)({ const Value t205398 = P14_87408; ({ const Value t205399[] = {({ const Value t205400[] = {x_87411, y_87412, Value(0.9)}; call(G.ov2_3783, undefined, t205400, uint32_t(3)); }), q2_87413}; invoke(t205398, NM(181), SITE(131944), t205399, uint32_t(2)); }); });
}
return undefined;
}
// under7 123511
Value w14893(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87546 = c[0]; Value w_87547 = c[1]; Value y02_87548 = c[2]; Value y12_87549 = c[3]; 
return ({ const Value t206310 = P14_87546; ({ const Value t206311[] = {({ const Value t206312[] = {Value(0.0), Value((num(add(y02_87548, y12_87549)) / 2.0)), w_87547, Value((num(y12_87549) - num(y02_87548))), Value(2.0)}; call(G.box7_3833, undefined, t206312, uint32_t(5)); }), y02_87548, y12_87549, listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1424), Value(0.85)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t206310, NM(236), SITE(132252), t206311, uint32_t(4)); }); });
}
// bonnet 124003
Value w14912(const Call& c) { (void)c;     Value P14_87663 = c[0]; 
(void)({ const Value t207075 = P14_87663; ({ const Value t207076[] = {TX(11119), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207075, NM(236), SITE(132562), t207076, uint32_t(4)); }); });
(void)({ const Value t207077 = P14_87663; ({ const Value t207078[] = {TX(11120), Value(0.4), TX(2505), Value(0.6)}; invoke(t207077, NM(183), SITE(132563), t207078, uint32_t(4)); }); });
(void)({ const Value t207079 = P14_87663; ({ const Value t207080[] = {TX(11121), Value(0.9), TX(1424), Value(1.0)}; invoke(t207079, NM(183), SITE(132564), t207080, uint32_t(4)); }); });
(void)({ const Value t207081 = P14_87663; ({ const Value t207082[] = {TX(11122), Value(0.9), TX(1424), Value(1.0)}; invoke(t207081, NM(183), SITE(132565), t207082, uint32_t(4)); }); });
return undefined;
}
// bonnet 124338
Value w14924(const Call& c) { (void)c;     Value P14_87721 = c[0]; 
Value N8_87722 = TX(11253);
(void)({ const Value t207670 = P14_87721; ({ const Value t207671[] = {N8_87722, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207670, NM(236), SITE(132796), t207671, uint32_t(4)); }); });
(void)({ const Value t207672 = P14_87721; ({ const Value t207673[] = {TX(11254), Value(0.4), TX(2505), Value(0.6)}; invoke(t207672, NM(183), SITE(132797), t207673, uint32_t(4)); }); });
(void)({ const Value t207674 = P14_87721; ({ const Value t207675[] = {TX(11255), Value(0.6), TX(1416), Value(0.45)}; invoke(t207674, NM(183), SITE(132798), t207675, uint32_t(4)); }); });
(void)({ const Value t207676 = P14_87721; ({ const Value t207677[] = {TX(11256), Value(0.4), TX(2505), Value(0.55)}; invoke(t207676, NM(183), SITE(132799), t207677, uint32_t(4)); }); });
(void)({ const Value t207678 = P14_87721; ({ const Value t207679[] = {TX(11257), Value(0.8), TX(2549), Value(0.9)}; invoke(t207678, NM(183), SITE(132800), t207679, uint32_t(4)); }); });
(void)({ const Value t207680 = P14_87721; ({ const Value t207681[] = {TX(11258), Value(0.8), TX(2549), Value(0.9)}; invoke(t207680, NM(183), SITE(132801), t207681, uint32_t(4)); }); });
return undefined;
}
// rear 124539
Value w14934(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87764 = c[0]; 
Value D9_87765 = ({ const Value t207984[] = {G.B22_3852}; call(G.sym_3830, undefined, t207984, uint32_t(1)); }); Value R3_87766 = ({ const Value t207985[] = {TX(11326)}; call(G.sym_3830, undefined, t207985, uint32_t(1)); });
(void)({ const Value t207986 = P14_87764; ({ const Value t207987[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t207986, NM(539), SITE(132924), t207987, uint32_t(3)); }); });
(void)({ const Value t207988[] = {P14_87764, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3836, undefined, t207988, uint32_t(4)); });
(void)({ const Value t207989 = P14_87764; ({ const Value t207990[] = {TX(11327), TX(2531)}; invoke(t207989, NM(181), SITE(132925), t207990, uint32_t(2)); }); });
(void)({ const Value t207991 = P14_87764; ({ const Value t207992[] = {({ const Value t207993[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3832, undefined, t207993, uint32_t(4)); }), TX(1424)}; invoke(t207991, NM(181), SITE(132926), t207992, uint32_t(2)); }); });
(void)({ const Value t207994 = P14_87764; ({ const Value t207995[] = {D9_87765}; invoke(t207994, NM(181), SITE(132927), t207995, uint32_t(1)); }); });
(void)({ const Value t207996[] = {P14_87764, D9_87765, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3834, undefined, t207996, uint32_t(5)); });
(void)({ const Value t207997[] = {P14_87764, D9_87765, Value(90.0), Value(112.0), Value(125.0), TX(1355), Value(0.22)}; call(G.band4_3835, undefined, t207997, uint32_t(7)); });
(void)({ const Value t207998 = P14_87764; ({ const Value t207999[] = {R3_87766, TX(2562)}; invoke(t207998, NM(181), SITE(132928), t207999, uint32_t(2)); }); });
(void)({ const Value t208000 = P14_87764; ({ const Value t208001[] = {R3_87766, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208000, NM(236), SITE(132929), t208001, uint32_t(4)); }); });
(void)({ const Value t208002 = P14_87764; ({ const Value t208003[] = {({ const Value t208004[] = {TX(11328)}; call(G.sym_3830, undefined, t208004, uint32_t(1)); })}; invoke(t208002, NM(181), SITE(132930), t208003, uint32_t(1)); }); });
(void)({ const Value t208005 = P14_87764; ({ const Value t208006[] = {({ const Value t208007[] = {TX(11328)}; call(G.sym_3830, undefined, t208007, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208005, NM(236), SITE(132931), t208006, uint32_t(4)); }); });
Value m3_87767 = ({ const Value t208008[] = {TX(11329)}; call(G.sym_3830, undefined, t208008, uint32_t(1)); });
(void)({ const Value t208009 = P14_87764; ({ const Value t208010[] = {m3_87767, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(0.25), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t208009, NM(236), SITE(132932), t208010, uint32_t(4)); }); });
(void)({ const Value t208011 = P14_87764; ({ const Value t208012[] = {TX(11330), Value(0.45), TX(2505), Value(0.55)}; invoke(t208011, NM(183), SITE(132933), t208012, uint32_t(4)); }); });
(void)({ const Value t208013 = P14_87764; ({ const Value t208014[] = {TX(11331), Value(0.55), TX(2505), Value(0.85)}; invoke(t208013, NM(1804), SITE(132934), t208014, uint32_t(4)); }); });
Value W8_87768 = TX(11332);
(void)({ const Value t208015[] = {P14_87764, W8_87768, TX(11333), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t208015, uint32_t(6)); });
(void)({ const Value t208016 = P14_87764; ({ const Value t208017[] = {W8_87768, Value(0.5), TX(2505), Value(0.7)}; invoke(t208016, NM(183), SITE(132935), t208017, uint32_t(4)); }); });
(void)({ const Value t208018 = P14_87764; ({ const Value t208019[] = {({ const Value t208020[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3833, undefined, t208020, uint32_t(5)); }), TX(1423)}; invoke(t208018, NM(181), SITE(132936), t208019, uint32_t(2)); }); });
(void)({ const Value t208021 = P14_87764; ({ const Value t208022[] = {({ const Value t208023[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_3833, undefined, t208023, uint32_t(5)); }), TX(2532), Value(0.8)}; invoke(t208021, NM(181), SITE(132937), t208022, uint32_t(3)); }); });
(void)({ const Value t208024 = P14_87764; ({ const Value t208025[] = {({ const Value t208026[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3833, undefined, t208026, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t208024, NM(183), SITE(132938), t208025, uint32_t(4)); }); });
(void)({ const Value t208027 = P14_87764; ({ const Value t208028[] = {TX(11334), Value(0.5), TX(2505), Value(0.8)}; invoke(t208027, NM(1804), SITE(132939), t208028, uint32_t(4)); }); });
Value N8_87769 = ({ const Value t208029[] = {TX(11335)}; call(G.sym_3830, undefined, t208029, uint32_t(1)); });
(void)({ const Value t208030 = P14_87764; ({ const Value t208031[] = {N8_87769, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.15)}), listed({Value(0.88), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t208030, NM(236), SITE(132940), t208031, uint32_t(4)); }); });
(void)({ const Value t208032 = P14_87764; ({ const Value t208033[] = {TX(11336), Value(0.4), TX(1416), Value(0.7)}; invoke(t208032, NM(183), SITE(132941), t208033, uint32_t(4)); }); });
(void)({ const Value t208034 = P14_87764; ({ const Value t208035[] = {TX(11337), Value(0.5), TX(1355), Value(0.35)}; invoke(t208034, NM(183), SITE(132942), t208035, uint32_t(4)); }); });
(void)({ const Value t208036 = P14_87764; ({ const Value t208037[] = {({ const Value t208038[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_3833, undefined, t208038, uint32_t(5)); }), TX(2532)}; invoke(t208036, NM(181), SITE(132943), t208037, uint32_t(2)); }); });
(void)({ const Value t208039 = P14_87764; ({ const Value t208040[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t208039, NM(573), SITE(132944), t208040, uint32_t(4)); }); });
Value T4_87770 = TX(11338); Value t_87771 = TX(11339);
(void)({ const Value t208041 = P14_87764; ({ const Value t208042[] = {T4_87770, TX(2549)}; invoke(t208041, NM(96), SITE(132945), t208042, uint32_t(2)); }); });
(void)({ const Value t208043 = P14_87764; ({ const Value t208044[] = {T4_87770, Value(0.35), TX(2505), Value(0.7)}; invoke(t208043, NM(1804), SITE(132946), t208044, uint32_t(4)); }); });
(void)({ const Value t208045 = P14_87764; ({ const Value t208046[] = {TX(46), t_87771, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t208045, NM(257), SITE(132947), t208046, uint32_t(3)); }); });
(void)({ const Value t208047 = P14_87764; ({ const Value t208048[] = {TX(1857), TX(11340), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t208047, NM(257), SITE(132948), t208048, uint32_t(3)); }); });
{ double x_87774 = 59.0;
for (; (x_87774 < 67.6); (void)(x_87774 = (x_87774 + 1.3))) {
(void)({ const Value t208050 = P14_87764; ({ const Value t208051[] = {glue({TX(1643), Value(x_87774), TX(11341), Value(x_87774), TX(1), Value((77.8 - (Jpow(std::fabs((x_87774 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8813), Value(0.7)}; invoke(t208050, NM(1804), SITE(132949), t208051, uint32_t(4)); }); });
} }
Value V3_87772 = ({ const Value t208052[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_3833, undefined, t208052, uint32_t(5)); });
(void)({ const Value t208053 = P14_87764; ({ const Value t208054[] = {V3_87772, TX(2549)}; invoke(t208053, NM(96), SITE(132950), t208054, uint32_t(2)); }); });
(void)({ const Value t208055 = P14_87764; ({ const Value t208056[] = {V3_87772, Value(0.35), TX(2505), Value(0.7)}; invoke(t208055, NM(1804), SITE(132951), t208056, uint32_t(4)); }); });
(void)({ const Value t208057 = P14_87764; ({ const Value t208058[] = {TX(2524), ({ const Value t208059[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_3833, undefined, t208059, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t208057, NM(257), SITE(132952), t208058, uint32_t(3)); }); });
{ double x_87775 = 59.6;
for (; (x_87775 < 67.0); (void)(x_87775 = (x_87775 + 1.2))) {
(void)({ const Value t208061 = P14_87764; ({ const Value t208062[] = {glue({TX(1643), Value(x_87775), TX(11342)}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208061, NM(1804), SITE(132953), t208062, uint32_t(4)); }); });
} }
Value K_87773 = ({ const Value t208063[] = {TX(11343)}; call(G.sym_3830, undefined, t208063, uint32_t(1)); });
(void)({ const Value t208064 = P14_87764; ({ const Value t208065[] = {K_87773, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208064, NM(181), SITE(132954), t208065, uint32_t(2)); }); });
(void)({ const Value t208066 = P14_87764; ({ const Value t208067[] = {K_87773, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2505), Value(0.6)}), listed({Value(0.25), TX(2505), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.66), TX(1575), Value(0.5)}), listed({Value(0.8), TX(2505), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208066, NM(236), SITE(132955), t208067, uint32_t(4)); }); });
(void)({ const Value t208068 = P14_87764; ({ const Value t208069[] = {K_87773, Value(0.4), TX(2505), Value(0.7)}; invoke(t208068, NM(183), SITE(132956), t208069, uint32_t(4)); }); });
return undefined;
}
// rear 124849
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87828 = c[0]; 
Value D9_87829 = ({ const Value t208531[] = {G.B23_3856}; call(G.sym_3830, undefined, t208531, uint32_t(1)); }); Value T4_87830 = (truthy(get(get(P14_87828, NM(112), SITE(133143)), NM(1056), SITE(133144))) ? TX(2562) : TX(1446));
(void)({ const Value t208532 = P14_87828; ({ const Value t208533[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t208532, NM(539), SITE(133145), t208533, uint32_t(3)); }); });
(void)({ const Value t208534 = P14_87828; ({ const Value t208535[] = {TX(11446), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208534, NM(181), SITE(133146), t208535, uint32_t(2)); }); });
(void)({ const Value t208536 = P14_87828; ({ const Value t208537[] = {TX(11447), Value(0.5), TX(2532), Value(0.7)}; invoke(t208536, NM(183), SITE(133147), t208537, uint32_t(4)); }); });
(void)({ const Value t208538 = P14_87828; ({ const Value t208539[] = {D9_87829, T4_87830}; invoke(t208538, NM(181), SITE(133148), t208539, uint32_t(2)); }); });
(void)f14945(D9_87829, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_87828);
(void)({ const Value t208540 = P14_87828; ({ const Value t208541[] = {TX(11448), TX(1424), Value(0.6)}; invoke(t208540, NM(181), SITE(133149), t208541, uint32_t(3)); }); });
(void)({ const Value t208542 = P14_87828; ({ const Value t208543[] = {TX(11449), TX(1446)}; invoke(t208542, NM(96), SITE(133150), t208543, uint32_t(2)); }); });
(void)({ const Value t208544 = P14_87828; ({ const Value t208545[] = {TX(11449), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208544, NM(1805), SITE(133151), t208545, uint32_t(4)); }); });
(void)({ const Value t208546 = P14_87828; ({ const Value t208547[] = {TX(11450), Value(0.4), TX(1424), Value(0.4)}; invoke(t208546, NM(1804), SITE(133152), t208547, uint32_t(4)); }); });
Value C5_87832 = TX(11451);
(void)({ const Value t208548 = P14_87828; ({ const Value t208549[] = {C5_87832, TX(1446)}; invoke(t208548, NM(96), SITE(133153), t208549, uint32_t(2)); }); });
(void)({ const Value t208550 = P14_87828; ({ const Value t208551[] = {TX(11452), T4_87830}; invoke(t208550, NM(96), SITE(133154), t208551, uint32_t(2)); }); });
(void)({ const Value t208552 = P14_87828; ({ const Value t208553[] = {C5_87832, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t208552, NM(1805), SITE(133155), t208553, uint32_t(4)); }); });
(void)({ const Value t208554 = P14_87828; ({ const Value t208555[] = {TX(11453), TX(1424)}; invoke(t208554, NM(96), SITE(133156), t208555, uint32_t(2)); }); });
{ double i_87840 = 0.0;
for (; (i_87840 < 4.0); (i_87840 = (i_87840 + 1.0))) {
(void)({ const Value t208557 = P14_87828; ({ const Value t208558[] = {glue({TX(1643), Value((62.6 - i_87840)), TX(1), Value((55.6 - (i_87840 * 7.0))), TX(11454)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t208557, NM(1804), SITE(133157), t208558, uint32_t(4)); }); });
} }
(void)({ const Value t208559 = P14_87828; ({ const Value t208560[] = {C5_87832, Value(0.4), TX(2505), Value(0.7)}; invoke(t208559, NM(1804), SITE(133158), t208560, uint32_t(4)); }); });
Value O2_87833 = TX(11455);
(void)({ const Value t208561 = P14_87828; ({ const Value t208562[] = {O2_87833, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t208561, NM(181), SITE(133159), t208562, uint32_t(2)); }); });
(void)({ const Value t208563 = P14_87828; ({ const Value t208564[] = {O2_87833, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2532), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t208563, NM(236), SITE(133160), t208564, uint32_t(4)); }); });
(void)({ const Value t208565 = P14_87828; ({ const Value t208566[] = {TX(11456), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t208565, NM(181), SITE(133161), t208566, uint32_t(2)); }); });
(void)({ const Value t208567 = P14_87828; ({ const Value t208568[] = {({ const Value t208569[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3832, undefined, t208569, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t208567, NM(181), SITE(133162), t208568, uint32_t(2)); }); });
(void)({ const Value t208570 = P14_87828; ({ const Value t208571[] = {({ const Value t208572[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3832, undefined, t208572, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t208570, NM(183), SITE(133163), t208571, uint32_t(4)); }); });
(void)({ const Value t208573 = P14_87828; ({ const Value t208574[] = {({ const Value t208575[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3832, undefined, t208575, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t208573, NM(181), SITE(133164), t208574, uint32_t(2)); }); });
(void)({ const Value t208576 = P14_87828; ({ const Value t208577[] = {TX(11457), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t208576, NM(1804), SITE(133165), t208577, uint32_t(4)); }); });
(void)({ const Value t208578 = P14_87828; ({ const Value t208579[] = {TX(11458), Value(0.4), TX(2549), Value(0.6)}; invoke(t208578, NM(1804), SITE(133166), t208579, uint32_t(4)); }); });
(void)({ const Value t208580 = P14_87828; ({ const Value t208581[] = {TX(11459), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t208580, NM(1804), SITE(133167), t208581, uint32_t(4)); }); });
(void)({ const Value t208582 = P14_87828; ({ const Value t208583[] = {TX(11460), TX(2549)}; invoke(t208582, NM(181), SITE(133168), t208583, uint32_t(2)); }); });
(void)({ const Value t208584 = P14_87828; ({ const Value t208585[] = {TX(11461), Value(0.4), TX(2505), Value(0.7)}; invoke(t208584, NM(183), SITE(133169), t208585, uint32_t(4)); }); });
(void)({ const Value t208586 = P14_87828; ({ const Value t208587[] = {({ const Value t208588[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_3833, undefined, t208588, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208586, NM(96), SITE(133170), t208587, uint32_t(2)); }); });
(void)({ const Value t208589 = P14_87828; ({ const Value t208590[] = {TX(1857), ({ const Value t208591[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_3833, undefined, t208591, uint32_t(5)); })}; invoke(t208589, NM(257), SITE(133171), t208590, uint32_t(2)); }); });
(void)({ const Value t208592 = P14_87828; ({ const Value t208593[] = {({ const Value t208594[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_3833, undefined, t208594, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208592, NM(96), SITE(133172), t208593, uint32_t(2)); }); });
(void)({ const Value t208595 = P14_87828; ({ const Value t208596[] = {TX(46), ({ const Value t208597[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_3833, undefined, t208597, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t208595, NM(257), SITE(133173), t208596, uint32_t(3)); }); });
(void)({ const Value t208598 = P14_87828; ({ const Value t208599[] = {({ const Value t208600[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_3833, undefined, t208600, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208598, NM(181), SITE(133174), t208599, uint32_t(2)); }); });
(void)({ const Value t208601 = P14_87828; ({ const Value t208602[] = {TX(1421), ({ const Value t208603[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_3833, undefined, t208603, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t208601, NM(257), SITE(133175), t208602, uint32_t(3)); }); });
if (!truthy(get(get(P14_87828, NM(112), SITE(133176)), NM(978), SITE(133177)))) {
{
(void)({ const Value t208604 = P14_87828; ({ const Value t208605[] = {TX(11462), Value(1.6), TX(1424), Value(1.0)}; invoke(t208604, NM(1804), SITE(133178), t208605, uint32_t(4)); }); });
(void)({ const Value t208606 = P14_87828; ({ const Value t208607[] = {TX(11463), Value(0.35), TX(2532), Value(0.8)}; invoke(t208606, NM(1804), SITE(133179), t208607, uint32_t(4)); }); });
Value W8_87841 = TX(11464);
(void)({ const Value t208608 = P14_87828; ({ const Value t208609[] = {W8_87841, TX(1446)}; invoke(t208608, NM(181), SITE(133180), t208609, uint32_t(2)); }); });
(void)({ const Value t208610 = P14_87828; ({ const Value t208611[] = {W8_87841, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1416), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.8), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t208610, NM(236), SITE(133181), t208611, uint32_t(4)); }); });
(void)({ const Value t208612 = P14_87828; ({ const Value t208613[] = {W8_87841, Value(0.4), TX(2505), Value(0.7)}; invoke(t208612, NM(183), SITE(133182), t208613, uint32_t(4)); }); });
(void)({ const Value t208614 = P14_87828; ({ const Value t208615[] = {TX(11465), Value(0.4), TX(2505), Value(0.4)}; invoke(t208614, NM(183), SITE(133183), t208615, uint32_t(4)); }); });
for (Walk t208616(listed({Value(1.0), Value((-1.0))})); t208616.next();) { Value s2_87842 = t208616.now();
{
(void)({ const Value t208617 = P14_87828; ({ const Value t208618[] = {glue({TX(1643), Value((num(s2_87842) * 90.6)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11467), Value((num(s2_87842) * 90.6)), TX(11468)}), TX(1446)}; invoke(t208617, NM(181), SITE(133184), t208618, uint32_t(2)); }); });
(void)({ const Value t208619 = P14_87828; ({ const Value t208620[] = {glue({TX(1643), Value((num(s2_87842) * 90.6)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11467), Value((num(s2_87842) * 90.6)), TX(11468)}), TX(1416), Value(0.3)}; invoke(t208619, NM(181), SITE(133185), t208620, uint32_t(3)); }); });
(void)({ const Value t208621 = P14_87828; ({ const Value t208622[] = {glue({TX(1643), Value((num(s2_87842) * 90.6)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11467), Value((num(s2_87842) * 90.6)), TX(11468)}), Value(0.35), TX(2505), Value(0.7)}; invoke(t208621, NM(183), SITE(133186), t208622, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t208623 = P14_87828; ({ const Value t208624[] = {TX(11469), TX(1446)}; invoke(t208623, NM(96), SITE(133187), t208624, uint32_t(2)); }); });
(void)({ const Value t208625 = P14_87828; ({ const Value t208626[] = {TX(11470), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208625, NM(96), SITE(133188), t208626, uint32_t(2)); }); });
return undefined;
}
// rear 128023
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88715 = c[0]; 
Value D9_88716 = ({ const Value t214014[] = {G.B42_3912}; call(G.sym_3830, undefined, t214014, uint32_t(1)); });
(void)({ const Value t214015 = P14_88715; ({ const Value t214016[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t214015, NM(539), SITE(135286), t214016, uint32_t(3)); }); });
(void)({ const Value t214017[] = {P14_88715, Value(122.0), Value(13.0), Value(34.0)}; call(G.under7_3836, undefined, t214017, uint32_t(4)); });
(void)({ const Value t214018 = P14_88715; ({ const Value t214019[] = {D9_88716}; invoke(t214018, NM(181), SITE(135287), t214019, uint32_t(1)); }); });
(void)({ const Value t214020[] = {P14_88715, D9_88716, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3834, undefined, t214020, uint32_t(5)); });
(void)({ const Value t214021[] = {P14_88715, D9_88716, Value(76.0), Value(84.0), Value(90.0), TX(1355), Value(0.4)}; call(G.band4_3835, undefined, t214021, uint32_t(7)); });
(void)({ const Value t214022 = P14_88715; ({ const Value t214023[] = {TX(12522), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t214022, NM(96), SITE(135288), t214023, uint32_t(2)); }); });
(void)({ const Value t214024 = P14_88715; ({ const Value t214025[] = {TX(12523), Value(0.5), TX(2505), Value(0.5)}; invoke(t214024, NM(1804), SITE(135289), t214025, uint32_t(4)); }); });
Value V3_88717 = TX(12524);
(void)({ const Value t214026 = P14_88715; ({ const Value t214027[] = {V3_88717, TX(1424)}; invoke(t214026, NM(96), SITE(135290), t214027, uint32_t(2)); }); });
(void)({ const Value t214028 = P14_88715; ({ const Value t214029[] = {V3_88717, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t214028, NM(1805), SITE(135291), t214029, uint32_t(4)); }); });
(void)({ const Value t214030 = P14_88715; ({ const Value t214031[] = {V3_88717, Value(0.7), TX(1424), Value(0.95)}; invoke(t214030, NM(1804), SITE(135292), t214031, uint32_t(4)); }); });
{ double y_88722 = 91.0;
for (; (y_88722 < 107.0); (void)(y_88722 = (y_88722 + 2.6))) {
(void)({ const Value t214033 = P14_88715; ({ const Value t214034[] = {glue({TX(1643), Value((12.0 - ((y_88722 - 89.0) * 0.16))), TX(1), Value(y_88722), TX(2502), Value((53.0 - ((y_88722 - 90.0) * 0.62))), TX(1), Value((y_88722 + 0.3))}), Value(0.2), TX(1424), Value(0.5)}; invoke(t214033, NM(1804), SITE(135293), t214034, uint32_t(4)); }); });
} }
Value K_88718 = TX(12525);
(void)({ const Value t214035 = P14_88715; ({ const Value t214036[] = {K_88718}; invoke(t214035, NM(181), SITE(135294), t214036, uint32_t(1)); }); });
(void)({ const Value t214037 = P14_88715; ({ const Value t214038[] = {K_88718, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214037, NM(236), SITE(135295), t214038, uint32_t(4)); }); });
(void)({ const Value t214039 = P14_88715; ({ const Value t214040[] = {TX(12526), Value(0.4), TX(2505), Value(0.6)}; invoke(t214039, NM(183), SITE(135296), t214040, uint32_t(4)); }); });
for (Walk t214041(listed({Value(95.0), Value(102.4)})); t214041.next();) { Value y_88723 = t214041.now();
(void)({ const Value t214042 = P14_88715; ({ const Value t214043[] = {glue({TX(12527), y_88723, TX(12528), y_88723, TX(12529), add(y_88723, Value(4.6)), TX(12530), add(y_88723, Value(4.6)), TX(2503)}), TX(1424), Value(0.92)}; invoke(t214042, NM(181), SITE(135297), t214043, uint32_t(3)); }); });
}
Value J4_88719 = TX(12531);
(void)({ const Value t214044 = P14_88715; ({ const Value t214045[] = {J4_88719, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214044, NM(181), SITE(135298), t214045, uint32_t(2)); }); });
{ double x_88724 = (-23.0);
for (; (x_88724 < 24.0); (void)(x_88724 = (x_88724 + 1.8))) {
(void)({ const Value t214047 = P14_88715; ({ const Value t214048[] = {glue({TX(1643), Value(x_88724), TX(12532), Value((x_88724 * 1.03)), TX(12533)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t214047, NM(183), SITE(135299), t214048, uint32_t(4)); }); });
} }
(void)({ const Value t214049 = P14_88715; ({ const Value t214050[] = {J4_88719, Value(0.4), TX(2505), Value(0.7)}; invoke(t214049, NM(183), SITE(135300), t214050, uint32_t(4)); }); });
for (Walk t214051(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t214051.next();) { const Value t214052 = listOf(t214051.now()); Value a2_88725 = element(t214052, 0.0); Value b_88726 = element(t214052, 1.0);
(void)({ const Value t214053 = P14_88715; ({ const Value t214054[] = {glue({TX(1643), a2_88725, TX(12534), b_88726, TX(12535), Value((num(b_88726) - 1.0)), TX(12536), add(a2_88725, Value(1.0)), TX(12537)}), TX(1424), Value(0.85)}; invoke(t214053, NM(96), SITE(135301), t214054, uint32_t(3)); }); });
}
(void)({ const Value t214055 = P14_88715; ({ const Value t214056[] = {TX(12538), Value(0.55), TX(2505), Value(0.7)}; invoke(t214055, NM(183), SITE(135302), t214056, uint32_t(4)); }); });
Value G16_88720 = ({ const Value t214057[] = {TX(12539)}; call(G.sym_3830, undefined, t214057, uint32_t(1)); });
(void)({ const Value t214058 = P14_88715; ({ const Value t214059[] = {G16_88720, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t214058, NM(181), SITE(135303), t214059, uint32_t(2)); }); });
(void)({ const Value t214060 = P14_88715; ({ const Value t214061[] = {G16_88720, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t214060, NM(236), SITE(135304), t214061, uint32_t(4)); }); });
{ double y_88727 = 64.0;
for (; (y_88727 < 80.0); (void)(y_88727 = (y_88727 + 1.5))) {
(void)({ const Value t214063 = P14_88715; ({ const Value t214064[] = {glue({TX(12540), Value(y_88727), TX(11874), Value(y_88727)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t214063, NM(183), SITE(135305), t214064, uint32_t(4)); }); });
} }
{ double x_88728 = 6.0;
for (; (x_88728 < 47.0); (void)(x_88728 = (x_88728 + 8.0))) {
(void)({ const Value t214066 = P14_88715; ({ const Value t214067[] = {glue({TX(1643), Value(x_88728), TX(12541), Value(x_88728), TX(12542)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t214066, NM(1804), SITE(135306), t214067, uint32_t(4)); }); });
} }
(void)({ const Value t214068 = P14_88715; ({ const Value t214069[] = {G16_88720, Value(0.5), TX(2505), Value(0.8)}; invoke(t214068, NM(183), SITE(135307), t214069, uint32_t(4)); }); });
for (Walk t214070(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(46)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1857)})})); t214070.next();) { const Value t214071 = listOf(t214070.now()); Value x_88729 = element(t214071, 0.0); Value col_88730 = element(t214071, 1.0); Value on13_88731 = element(t214071, 2.0);
{
(void)({ const Value t214072 = P14_88715; ({ const Value t214073[] = {({ const Value t214074[] = {x_88729, Value(71.6), Value(7.9)}; call(G.ell_3832, undefined, t214074, uint32_t(3)); }), TX(1424)}; invoke(t214072, NM(96), SITE(135308), t214073, uint32_t(2)); }); });
(void)({ const Value t214075 = P14_88715; ({ const Value t214076[] = {on13_88731, ({ const Value t214077[] = {x_88729, Value(71.6), Value(7.3)}; call(G.ell_3832, undefined, t214077, uint32_t(3)); }), col_88730}; invoke(t214075, NM(257), SITE(135309), t214076, uint32_t(3)); }); });
if (equal(on13_88731, TX(1857))) {
(void)({ const Value t214078 = P14_88715; ({ const Value t214079[] = {TX(46), ({ const Value t214080[] = {x_88729, Value(71.6), Value(3.4)}; call(G.ell_3832, undefined, t214080, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t214078, NM(257), SITE(135310), t214079, uint32_t(3)); }); });
}
(void)({ const Value t214081 = P14_88715; ({ const Value t214082[] = {({ const Value t214083[] = {x_88729, Value(71.6), Value(7.3)}; call(G.ell_3832, undefined, t214083, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t214081, NM(1805), SITE(135311), t214082, uint32_t(4)); }); });
(void)({ const Value t214084 = P14_88715; ({ const Value t214085[] = {({ const Value t214086[] = {x_88729, Value(71.6), Value(7.3)}; call(G.ell_3832, undefined, t214086, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t214084, NM(1804), SITE(135312), t214085, uint32_t(4)); }); });
(void)({ const Value t214087 = P14_88715; ({ const Value t214088[] = {({ const Value t214089[] = {x_88729, Value(71.6), Value(4.6)}; call(G.ell_3832, undefined, t214089, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.4)}; invoke(t214087, NM(1804), SITE(135313), t214088, uint32_t(4)); }); });
(void)({ const Value t214090 = P14_88715; ({ const Value t214091[] = {({ const Value t214092[] = {Value((num(x_88729) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3832, undefined, t214092, uint32_t(4)); }), TX(1575), Value(0.3)}; invoke(t214090, NM(96), SITE(135314), t214091, uint32_t(3)); }); });
}
}
(void)({ const Value t214093 = P14_88715; ({ const Value t214094[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t214093, NM(573), SITE(135315), t214094, uint32_t(4)); }); });
for (Walk t214095(listed({Value(57.6), Value(52.0)})); t214095.next();) { Value y_88732 = t214095.now();
{
for (Walk t214096(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t214096.next();) { const Value t214097 = listOf(t214096.now()); Value a2_88733 = element(t214097, 0.0); Value b_88734 = element(t214097, 1.0);
{
(void)({ const Value t214098 = P14_88715; ({ const Value t214099[] = {glue({TX(1643), add(a2_88733, Value(1.0)), TX(1), Value((num(y_88732) - 1.5)), TX(2502), Value((num(b_88734) - (less(y_88732, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_88732) - 1.5)), TX(2526), add(b_88734, Value(0.6)), TX(1), Value((num(y_88732) - 0.6)), TX(197), add(b_88734, Value(0.6)), TX(1), add(y_88732, Value(0.8)), TX(197), Value((num(b_88734) - 0.4)), TX(1), add(y_88732, Value(1.5)), TX(2502), add(a2_88733, Value(1.0)), TX(1), add(y_88732, Value(1.5)), TX(2526), Value((num(a2_88733) - 0.4)), TX(1), add(y_88732, Value(0.8)), TX(197), Value((num(a2_88733) - 0.4)), TX(1), Value((num(y_88732) - 0.8)), TX(197), add(a2_88733, Value(1.0)), TX(1), Value((num(y_88732) - 1.5)), TX(2503)}), TX(1424), Value(0.94)}; invoke(t214098, NM(96), SITE(135316), t214099, uint32_t(3)); }); });
(void)({ const Value t214100 = P14_88715; ({ const Value t214101[] = {glue({TX(1643), add(a2_88733, Value(1.0)), TX(1), Value((num(y_88732) - 1.7)), TX(2502), Value((num(b_88734) - 1.0)), TX(1), Value((num(y_88732) - 1.7))}), Value(0.35), TX(1355), Value(0.7)}; invoke(t214100, NM(1804), SITE(135317), t214101, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t214102 = P14_88715; ({ const Value t214103[] = {TX(2524), ({ const Value t214104[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3833, undefined, t214104, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t214102, NM(257), SITE(135318), t214103, uint32_t(3)); }); });
(void)({ const Value t214105 = P14_88715; ({ const Value t214106[] = {({ const Value t214107[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3833, undefined, t214107, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214105, NM(181), SITE(135319), t214106, uint32_t(2)); }); });
(void)({ const Value t214108 = P14_88715; ({ const Value t214109[] = {({ const Value t214110[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_3833, undefined, t214110, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214108, NM(96), SITE(135320), t214109, uint32_t(2)); }); });
(void)({ const Value t214111 = P14_88715; ({ const Value t214112[] = {({ const Value t214113[] = {TX(12543)}; call(G.sym_3830, undefined, t214113, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t214111, NM(236), SITE(135321), t214112, uint32_t(4)); }); });
Value U2_88721 = ({ const Value t214114[] = {TX(12544)}; call(G.sym_3830, undefined, t214114, uint32_t(1)); });
(void)({ const Value t214115 = P14_88715; ({ const Value t214116[] = {U2_88721, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t214115, NM(181), SITE(135322), t214116, uint32_t(2)); }); });
(void)({ const Value t214117 = P14_88715; ({ const Value t214118[] = {U2_88721, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.9)})})}; invoke(t214117, NM(236), SITE(135323), t214118, uint32_t(4)); }); });
(void)({ const Value t214119 = P14_88715; ({ const Value t214120[] = {U2_88721, Value(0.5), TX(2505), Value(0.8)}; invoke(t214119, NM(183), SITE(135324), t214120, uint32_t(4)); }); });
for (Walk t214121(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t214121.next();) { Value x_88735 = t214121.now();
(void)({ const Value t214122 = P14_88715; ({ const Value t214123[] = {x_88735, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t214122, NM(743), SITE(135325), t214123, uint32_t(5)); }); });
}
for (Walk t214124(listed({Value(6.0), Value(38.0)})); t214124.next();) { Value x_88736 = t214124.now();
(void)({ const Value t214125 = P14_88715; ({ const Value t214126[] = {glue({TX(1643), x_88736, TX(11964), x_88736, TX(12545)}), Value(0.8), TX(1424), Value(0.9)}; invoke(t214125, NM(1804), SITE(135326), t214126, uint32_t(4)); }); });
}
(void)({ const Value t214127 = P14_88715; ({ const Value t214128[] = {TX(12546), Value(0.4), TX(2505), Value(0.28)}; invoke(t214127, NM(1804), SITE(135327), t214128, uint32_t(4)); }); });
return undefined;
}
// front 129452
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89046 = c[0]; 
(void)({ const Value t216748 = P14_89046; ({ const Value t216749[] = {({ const Value t216750[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_3784, undefined, t216750, uint32_t(4)); }), TX(1424)}; invoke(t216748, NM(181), SITE(136251), t216749, uint32_t(2)); }); });
(void)({ const Value t216751 = P14_89046; ({ const Value t216752[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t216751, NM(539), SITE(136252), t216752, uint32_t(3)); }); });
(void)({ const Value t216753[] = {P14_89046, ({ const Value t216754[] = {G.E52f_3934}; call(G.half2_3779, undefined, t216754, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3786, undefined, t216753, uint32_t(6)); });
(void)({ const Value t216755[] = {P14_89046, ({ const Value t216756[] = {TX(13038)}; call(G.half2_3779, undefined, t216756, uint32_t(1)); }), ({ const Value t216757[] = {TX(13039)}; call(G.half2_3779, undefined, t216757, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3788, undefined, t216755, uint32_t(5)); });
for (Walk t216758(listed({Value(33.0), Value((-33.0))})); t216758.next();) { Value x_89052 = t216758.now();
(void)({ const Value t216759 = P14_89046; ({ const Value t216760[] = {({ const Value t216761[] = {glue({Value((num(x_89052) - 10.0)), TX(13040), Value((num(x_89052) - 9.0)), TX(11882), Value((num(x_89052) - 5.0)), TX(13041), add(x_89052, Value(5.0)), TX(13041), add(x_89052, Value(9.0)), TX(11882), add(x_89052, Value(10.0)), TX(13042)})}; call(G.shut_3781, undefined, t216761, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t216759, NM(181), SITE(136253), t216760, uint32_t(3)); }); });
}
(void)({ const Value t216762 = P14_89046; ({ const Value t216763[] = {({ const Value t216764[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_3784, undefined, t216764, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216762, NM(181), SITE(136254), t216763, uint32_t(3)); }); });
(void)({ const Value t216765 = P14_89046; ({ const Value t216766[] = {({ const Value t216767[] = {TX(13043)}; call(G.run4_3782, undefined, t216767, uint32_t(1)); }), Value(1.3), TX(1424), Value(0.95)}; invoke(t216765, NM(183), SITE(136255), t216766, uint32_t(4)); }); });
(void)({ const Value t216768 = P14_89046; ({ const Value t216769[] = {({ const Value t216770[] = {TX(13044)}; call(G.run4_3782, undefined, t216770, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.95)}; invoke(t216768, NM(183), SITE(136256), t216769, uint32_t(4)); }); });
(void)({ const Value t216771 = P14_89046; ({ const Value t216772[] = {({ const Value t216773[] = {TX(13045)}; call(G.half2_3779, undefined, t216773, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t216771, NM(236), SITE(136257), t216772, uint32_t(4)); }); });
(void)({ const Value t216774 = P14_89046; ({ const Value t216775[] = {({ const Value t216776[] = {TX(13046)}; call(G.half2_3779, undefined, t216776, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t216774, NM(236), SITE(136258), t216775, uint32_t(4)); }); });
(void)({ const Value t216777 = P14_89046; ({ const Value t216778[] = {({ const Value t216779[] = {TX(13047)}; call(G.run4_3782, undefined, t216779, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t216777, NM(1804), SITE(136259), t216778, uint32_t(4)); }); });
(void)({ const Value t216780 = P14_89046; ({ const Value t216781[] = {({ const Value t216782[] = {TX(13048)}; call(G.shut_3781, undefined, t216782, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216780, NM(1805), SITE(136260), t216781, uint32_t(4)); }); });
(void)({ const Value t216783 = P14_89046; ({ const Value t216784[] = {({ const Value t216785[] = {TX(13049)}; call(G.run4_3782, undefined, t216785, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t216783, NM(1804), SITE(136261), t216784, uint32_t(4)); }); });
(void)({ const Value t216786 = P14_89046; ({ const Value t216787[] = {({ const Value t216788[] = {TX(13050)}; call(G.run4_3782, undefined, t216788, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t216786, NM(183), SITE(136262), t216787, uint32_t(4)); }); });
Value D9_89047 = ({ const Value t216789[] = {TX(13051)}; call(G.shut_3781, undefined, t216789, uint32_t(1)); });
if (truthy(({ const Value t216790[] = {P14_89046}; call(G.LIT4_3794, undefined, t216790, uint32_t(1)); }))) {
{
(void)({ const Value t216791 = P14_89046; ({ const Value t216792[] = {D9_89047, TX(1424)}; invoke(t216791, NM(96), SITE(136263), t216792, uint32_t(2)); }); });
(void)({ const Value t216793 = P14_89046; ({ const Value t216794[] = {({ const Value t216795[] = {TX(13052)}; call(G.shut_3781, undefined, t216795, uint32_t(1)); })}; invoke(t216793, NM(96), SITE(136264), t216794, uint32_t(1)); }); });
(void)({ const Value t216796 = P14_89046; ({ const Value t216797[] = {({ const Value t216798[] = {TX(13052)}; call(G.shut_3781, undefined, t216798, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216796, NM(1804), SITE(136265), t216797, uint32_t(4)); }); });
(void)({ const Value t216799 = P14_89046; ({ const Value t216800[] = {({ const Value t216801[] = {TX(13053)}; call(G.shut_3781, undefined, t216801, uint32_t(1)); }), TX(1424)}; invoke(t216799, NM(96), SITE(136266), t216800, uint32_t(2)); }); });
for (Walk t216802(listed({Value(56.6), Value(72.0)})); t216802.next();) { Value x_89053 = t216802.now();
{
(void)({ const Value t216803 = P14_89046; ({ const Value t216804[] = {({ const Value t216805[] = {x_89053, Value(73.2), Value(5.0)}; call(G.ov2_3783, undefined, t216805, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t216803, NM(96), SITE(136267), t216804, uint32_t(2)); }); });
(void)({ const Value t216806 = P14_89046; ({ const Value t216807[] = {TX(180), ({ const Value t216808[] = {x_89053, Value(73.2), Value(4.3)}; call(G.ov2_3783, undefined, t216808, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216806, NM(257), SITE(136268), t216807, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t216809 = P14_89046; ({ const Value t216810[] = {D9_89047, Value(0.45), TX(2505), Value(0.85)}; invoke(t216809, NM(1804), SITE(136269), t216810, uint32_t(4)); }); });
(void)({ const Value t216811 = P14_89046; ({ const Value t216812[] = {D9_89047, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216811, NM(1805), SITE(136270), t216812, uint32_t(4)); }); });
}
}
Value L3_89048 = ({ const Value t216813[] = {TX(13054)}; call(G.shut_3781, undefined, t216813, uint32_t(1)); });
(void)({ const Value t216814 = P14_89046; ({ const Value t216815[] = {L3_89048, TX(1424)}; invoke(t216814, NM(96), SITE(136271), t216815, uint32_t(2)); }); });
Value G16_89049 = ({ const Value t216816[] = {TX(13055)}; call(G.shut_3781, undefined, t216816, uint32_t(1)); });
(void)({ const Value t216817 = P14_89046; ({ const Value t216818[] = {G16_89049, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t216817, NM(96), SITE(136272), t216818, uint32_t(2)); }); });
(void)({ const Value t216819 = P14_89046; ({ const Value t216820[] = {TX(8815), ({ const Value t216821[] = {TX(13056)}; call(G.shut_3781, undefined, t216821, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t216819, NM(257), SITE(136273), t216820, uint32_t(3)); }); });
(void)({ const Value t216822 = P14_89046; ({ const Value t216823[] = {TX(1857), ({ const Value t216824[] = {TX(13057)}; call(G.shut_3781, undefined, t216824, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t216822, NM(257), SITE(136274), t216823, uint32_t(3)); }); });
{ double x_89054 = 53.0;
for (; (x_89054 < 80.0); (void)(x_89054 = (x_89054 + 2.2))) {
(void)({ const Value t216826 = P14_89046; ({ const Value t216827[] = {glue({TX(1643), Value(x_89054), TX(13058)}), Value(0.22), TX(1424), Value(0.25)}; invoke(t216826, NM(1804), SITE(136275), t216827, uint32_t(4)); }); });
} }
(void)({ const Value t216828 = P14_89046; ({ const Value t216829[] = {G16_89049, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t216828, NM(1805), SITE(136276), t216829, uint32_t(4)); }); });
Value N8_89050 = ({ const Value t216830[] = {TX(13059)}; call(G.half2_3779, undefined, t216830, uint32_t(1)); });
(void)({ const Value t216831 = P14_89046; ({ const Value t216832[] = {N8_89050, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216831, NM(236), SITE(136277), t216832, uint32_t(4)); }); });
(void)({ const Value t216833 = P14_89046; ({ const Value t216834[] = {({ const Value t216835[] = {TX(13060)}; call(G.half2_3779, undefined, t216835, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t216833, NM(183), SITE(136278), t216834, uint32_t(4)); }); });
(void)({ const Value t216836 = P14_89046; ({ const Value t216837[] = {({ const Value t216838[] = {TX(13061)}; call(G.half2_3779, undefined, t216838, uint32_t(1)); }), TX(1766)}; invoke(t216836, NM(181), SITE(136279), t216837, uint32_t(2)); }); });
(void)({ const Value t216839 = P14_89046; ({ const Value t216840[] = {({ const Value t216841[] = {TX(13061)}; call(G.half2_3779, undefined, t216841, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t216839, NM(236), SITE(136280), t216840, uint32_t(4)); }); });
(void)({ const Value t216842 = P14_89046; ({ const Value t216843[] = {({ const Value t216844[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3784, undefined, t216844, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216842, NM(96), SITE(136281), t216843, uint32_t(2)); }); });
{ double x_89055 = 7.0;
for (; (x_89055 < 31.0); (void)(x_89055 = (x_89055 + 2.0))) {
(void)({ const Value t216846 = P14_89046; ({ const Value t216847[] = {glue({TX(1643), Value(x_89055), TX(13062)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216846, NM(1804), SITE(136282), t216847, uint32_t(4)); }); });
} }
(void)({ const Value t216848 = P14_89046; ({ const Value t216849[] = {({ const Value t216850[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3784, undefined, t216850, uint32_t(5)); }), Value(0.5), TX(1446), Value(0.7)}; invoke(t216848, NM(1804), SITE(136283), t216849, uint32_t(4)); }); });
(void)({ const Value t216851 = P14_89046; ({ const Value t216852[] = {({ const Value t216853[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t216853, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t216851, NM(96), SITE(136284), t216852, uint32_t(2)); }); });
(void)({ const Value t216854 = P14_89046; ({ const Value t216855[] = {TX(1593), ({ const Value t216856[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_3784, undefined, t216856, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t216854, NM(257), SITE(136285), t216855, uint32_t(3)); }); });
Value lip_89051 = ({ const Value t216857[] = {TX(13063)}; call(G.half2_3779, undefined, t216857, uint32_t(1)); });
(void)({ const Value t216858 = P14_89046; ({ const Value t216859[] = {lip_89051}; invoke(t216858, NM(181), SITE(136286), t216859, uint32_t(1)); }); });
(void)({ const Value t216860 = P14_89046; ({ const Value t216861[] = {lip_89051, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216860, NM(236), SITE(136287), t216861, uint32_t(4)); }); });
(void)({ const Value t216862 = P14_89046; ({ const Value t216863[] = {({ const Value t216864[] = {TX(13064)}; call(G.half2_3779, undefined, t216864, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216862, NM(183), SITE(136288), t216863, uint32_t(4)); }); });
(void)({ const Value t216865 = P14_89046; ({ const Value t216866[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t216865, NM(573), SITE(136289), t216866, uint32_t(4)); }); });
(void)({ const Value t216867 = P14_89046; ({ const Value t216868[] = {({ const Value t216869[] = {TX(13065)}; call(G.shut_3781, undefined, t216869, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216867, NM(1805), SITE(136290), t216868, uint32_t(4)); }); });
(void)({ const Value t216870 = P14_89046; ({ const Value t216871[] = {({ const Value t216872[] = {TX(13066)}; call(G.run4_3782, undefined, t216872, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.5)}; invoke(t216870, NM(1804), SITE(136291), t216871, uint32_t(4)); }); });
return undefined;
}
// dash 130116
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89213 = c[0]; 
Value tube7_89214 = TX(13288);
(void)({ const Value t218014 = P14_89213; ({ const Value t218015[] = {tube7_89214, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t218014, NM(183), SITE(136707), t218015, uint32_t(4)); }); });
(void)({ const Value t218016 = P14_89213; ({ const Value t218017[] = {TX(13289), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t218016, NM(183), SITE(136708), t218017, uint32_t(4)); }); });
(void)({ const Value t218018 = P14_89213; ({ const Value t218019[] = {TX(13290), Value(1.2), TX(1424), Value(0.9)}; invoke(t218018, NM(183), SITE(136709), t218019, uint32_t(4)); }); });
(void)({ const Value t218020 = P14_89213; ({ const Value t218021[] = {TX(13291), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t218020, NM(181), SITE(136710), t218021, uint32_t(2)); }); });
(void)({ const Value t218022 = P14_89213; ({ const Value t218023[] = {TX(13292), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t218022, NM(181), SITE(136711), t218023, uint32_t(2)); }); });
Value A3_89215 = ({ const Value t218024[] = {TX(13293)}; call(G.shut_3781, undefined, t218024, uint32_t(1)); });
(void)({ const Value t218025 = P14_89213; ({ const Value t218026[] = {A3_89215, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t218025, NM(181), SITE(136712), t218026, uint32_t(2)); }); });
(void)({ const Value t218027 = P14_89213; ({ const Value t218028[] = {A3_89215, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218027, NM(236), SITE(136713), t218028, uint32_t(4)); }); });
(void)({ const Value t218029 = P14_89213; ({ const Value t218030[] = {({ const Value t218031[] = {TX(13294)}; call(G.run4_3782, undefined, t218031, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.3)}; invoke(t218029, NM(183), SITE(136714), t218030, uint32_t(4)); }); });
{ double x_89220 = (-70.0);
for (; (x_89220 < 27.0); (void)(x_89220 = (x_89220 + 5.6))) {
{
(void)({ const Value t218033 = P14_89213; ({ const Value t218034[] = {({ const Value t218035[] = {Value(x_89220), Value((-38.0)), Value(0.5)}; call(G.ov2_3783, undefined, t218035, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218033, NM(181), SITE(136715), t218034, uint32_t(2)); }); });
(void)({ const Value t218036 = P14_89213; ({ const Value t218037[] = {({ const Value t218038[] = {Value((x_89220 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3783, undefined, t218038, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218036, NM(181), SITE(136716), t218037, uint32_t(2)); }); });
}
} }
for (Walk t218039(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t218039.next();) { const Value t218040 = listOf(t218039.now()); Value x_89221 = element(t218040, 0.0); Value y_89222 = element(t218040, 1.0);
(void)({ const Value t218041 = P14_89213; ({ const Value t218042[] = {({ const Value t218043[] = {x_89221, y_89222, Value(0.5)}; call(G.ov2_3783, undefined, t218043, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218041, NM(181), SITE(136717), t218042, uint32_t(2)); }); });
}
(void)({ const Value t218044 = P14_89213; ({ const Value t218045[] = {({ const Value t218046[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3783, undefined, t218046, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t218044, NM(181), SITE(136718), t218045, uint32_t(2)); }); });
(void)({ const Value t218047 = P14_89213; ({ const Value t218048[] = {({ const Value t218049[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3783, undefined, t218049, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218047, NM(236), SITE(136719), t218048, uint32_t(4)); }); });
{ double i_89223 = 0.0;
for (; (i_89223 < 6.0); (i_89223 = (i_89223 + 1.0))) {
{
double t_89224 = ((i_89223 * M_PI) / 3.0);
(void)({ const Value t218051 = P14_89213; ({ const Value t218052[] = {({ const Value t218053[] = {Value((30.6 + (std::cos(t_89224) * 2.7))), Value(((-42.8) + (std::sin(t_89224) * 2.7))), Value(0.6)}; call(G.ov2_3783, undefined, t218053, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t218051, NM(181), SITE(136720), t218052, uint32_t(2)); }); });
}
} }
(void)({ const Value t218054 = P14_89213; ({ const Value t218055[] = {({ const Value t218056[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3783, undefined, t218056, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t218054, NM(181), SITE(136721), t218055, uint32_t(2)); }); });
Value H6_89216 = ({ const Value t218057[] = {TX(13295)}; call(G.shut_3781, undefined, t218057, uint32_t(1)); });
(void)({ const Value t218058 = P14_89213; ({ const Value t218059[] = {H6_89216, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t218058, NM(181), SITE(136722), t218059, uint32_t(2)); }); });
(void)({ const Value t218060 = P14_89213; ({ const Value t218061[] = {H6_89216, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t218060, NM(236), SITE(136723), t218061, uint32_t(4)); }); });
(void)({ const Value t218062 = P14_89213; ({ const Value t218063[] = {({ const Value t218064[] = {TX(13296)}; call(G.run4_3782, undefined, t218064, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t218062, NM(183), SITE(136724), t218063, uint32_t(4)); }); });
Value X_89217 = ({ const Value t218065[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_3784, undefined, t218065, uint32_t(5)); });
(void)({ const Value t218066 = P14_89213; ({ const Value t218067[] = {X_89217, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t218066, NM(181), SITE(136725), t218067, uint32_t(2)); }); });
(void)({ const Value t218068 = P14_89213; ({ const Value t218069[] = {X_89217, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t218068, NM(183), SITE(136726), t218069, uint32_t(4)); }); });
(void)({ const Value t218070 = P14_89213; ({ const Value t218071[] = {({ const Value t218072[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3783, undefined, t218072, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218070, NM(181), SITE(136727), t218071, uint32_t(2)); }); });
(void)({ const Value t218073 = P14_89213; ({ const Value t218074[] = {({ const Value t218075[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3783, undefined, t218075, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t218073, NM(181), SITE(136728), t218074, uint32_t(2)); }); });
Value R3_89218 = ({ const Value t218076[] = {TX(13297)}; call(G.shut_3781, undefined, t218076, uint32_t(1)); });
(void)({ const Value t218077 = P14_89213; ({ const Value t218078[] = {R3_89218, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t218077, NM(181), SITE(136729), t218078, uint32_t(2)); }); });
(void)({ const Value t218079 = P14_89213; ({ const Value t218080[] = {R3_89218, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t218079, NM(236), SITE(136730), t218080, uint32_t(4)); }); });
(void)({ const Value t218081[] = {P14_89213, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t218081, uint32_t(5)); });
(void)({ const Value t218082[] = {P14_89213, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t218082, uint32_t(5)); });
(void)({ const Value t218083[] = {P14_89213, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3938, undefined, t218083, uint32_t(5)); });
(void)({ const Value t218084[] = {P14_89213, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t218084, uint32_t(5)); });
(void)({ const Value t218085[] = {P14_89213, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3938, undefined, t218085, uint32_t(5)); });
for (Walk t218086(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t218086.next();) { Value x_89225 = t218086.now();
(void)({ const Value t218087[] = {P14_89213, x_89225, Value((-33.4))}; call(G.flick2_3939, undefined, t218087, uint32_t(3)); });
}
for (Walk t218088(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t218088.next();) { const Value t218089 = listOf(t218088.now()); Value x_89226 = element(t218089, 0.0); Value y_89227 = element(t218089, 1.0); Value w_89228 = element(t218089, 2.0);
{
(void)({ const Value t218090 = P14_89213; ({ const Value t218091[] = {({ const Value t218092[] = {Value((num(x_89226) - (num(w_89228) / 2.0))), Value((num(y_89227) - 0.55)), w_89228, Value(1.1), Value(0.2)}; call(G.box6_3784, undefined, t218092, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t218090, NM(181), SITE(136731), t218091, uint32_t(3)); }); });
(void)({ const Value t218093 = P14_89213; ({ const Value t218094[] = {glue({TX(1643), Value(((num(x_89226) - (num(w_89228) / 2.0)) + 0.7)), TX(1), y_89227, TX(9241), Value((num(add(x_89226, Value((num(w_89228) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t218093, NM(183), SITE(136732), t218094, uint32_t(4)); }); });
}
}
(void)({ const Value t218095[] = {P14_89213, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3937, undefined, t218095, uint32_t(2)); });
(void)({ const Value t218096 = P14_89213; ({ const Value t218097[] = {({ const Value t218098[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3783, undefined, t218098, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218096, NM(181), SITE(136733), t218097, uint32_t(2)); }); });
(void)({ const Value t218099 = P14_89213; ({ const Value t218100[] = {({ const Value t218101[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3783, undefined, t218101, uint32_t(3)); }), TX(1424)}; invoke(t218099, NM(181), SITE(136734), t218100, uint32_t(2)); }); });
(void)({ const Value t218102 = P14_89213; ({ const Value t218103[] = {({ const Value t218104[] = {TX(13298)}; call(G.shut_3781, undefined, t218104, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t218102, NM(181), SITE(136735), t218103, uint32_t(2)); }); });
(void)({ const Value t218105 = P14_89213; ({ const Value t218106[] = {TX(13299), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t218105, NM(183), SITE(136736), t218106, uint32_t(4)); }); });
(void)({ const Value t218107 = P14_89213; ({ const Value t218108[] = {TX(13300), Value(0.5), TX(1575), Value(0.35)}; invoke(t218107, NM(183), SITE(136737), t218108, uint32_t(4)); }); });
Value K_89219 = ({ const Value t218109[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_3784, undefined, t218109, uint32_t(5)); });
(void)({ const Value t218110 = P14_89213; ({ const Value t218111[] = {K_89219, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t218110, NM(181), SITE(136738), t218111, uint32_t(2)); }); });
(void)({ const Value t218112 = P14_89213; ({ const Value t218113[] = {K_89219, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218112, NM(236), SITE(136739), t218113, uint32_t(4)); }); });
return undefined;
}
// turn5 131112
Value f15292(double a3_89883, Value b2_89884, Value z_89885, Value d_89876, double C5_89877, double S37_89878) { 
return listed({Value((num(d_89876) * ((26.0 + (a3_89883 * C5_89877)) + (num(b2_89884) * S37_89878)))), Value(((101.0 - (a3_89883 * S37_89878)) + (num(b2_89884) * C5_89877))), z_89885});
}
// air 131362
Value f15323(Value o_90012, Value F6_90010) { 
for (Keys t219887(F6_90010); t219887.next();) { Value k_90013 = t219887.now();
(void)({ const Value t219888 = element(F6_90010, k_90013); put(o_90012, k_90013, t219888); t219888; });
}
return o_90012;
}
Value w15323(const Call& c) { (void)c; const Value F6_90010 = c.fn->held_()[0]; return Value(f15323(c[0], F6_90010)); }
// constructor 131869
Value w15380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90165 = c[0]; 
(void)({ const Value t220446 = gl_90165; set(self, NM(312), t220446, SITE(137923)); t220446; });
(void)({ const Value t220447 = construct(global(NM(396), SITE(137924)), nullptr, uint32_t(0)); set(self, NM(554), t220447, SITE(137925)); t220447; });
(void)({ const Value t220448 = Value(array()); set(self, NM(470), t220448, SITE(137926)); t220448; });
(void)({ const Value t220453 = ({ const Value t220451 = ({ const Value t220449 = global(NM(5), SITE(137927)); ({ const Value t220450[] = {TX(18)}; invoke(t220449, NM(39), SITE(137928), t220450, uint32_t(1)); }); }); ({ const Value t220452[] = {TX(19)}; invoke(t220451, NM(41), SITE(137929), t220452, uint32_t(1)); }); }); set(self, NM(128), t220453, SITE(137930)); t220453; });
(void)({ const Value t220455 = ({ const Value t220454[] = {Value(30.0)}; construct(global(NM(510), SITE(137931)), t220454, uint32_t(1)); }); set(self, NM(217), t220455, SITE(137932)); t220455; });
(void)({ const double t220456 = 0.0; set(self, NM(115), Value(t220456), SITE(137933)); t220456; });
return self;
}
// n3 133184
double f15487(double q2_90942, Value time_90921) { 
return ({ double t222356 = (std::sin((num(time_90921) * q2_90942)) * 0.6); (t222356 + (std::sin((((num(time_90921) * q2_90942) * 1.73) + 1.1)) * 0.4)); });
}
// put6 134629
Value w15625(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_91718 = c.fn->held_()[0]; const double sx_91720 = num(c.fn->held_()[1]); const double cx_91719 = num(c.fn->held_()[2]); const Value c2_91723 = c.fn->held_()[3];  Value z_91725 = c[0]; Value o_91726 = c[1]; Value y_91727 = c[2]; Value r_91728 = c[3]; Value a2_91729 = c[4]; 
return ({ const Value t224633 = self; ({ const Value t224634[] = {listed({({ Value t224636 = ({ Value t224635 = element(e_91718, 0.0); add(t224635, Value((sx_91720 * num(z_91725)))); }); add(t224636, Value((cx_91719 * num(o_91726)))); }), y_91727, Value(({ double t224638 = ({ Value t224637 = element(e_91718, 2.0); (num(t224637) - (cx_91719 * num(z_91725))); }); (t224638 + (sx_91720 * num(o_91726))); }))}), r_91728, c2_91723, a2_91729, listed({Value(0.0), Value(0.0)})}; invoke(t224633, NM(826), SITE(141610), t224634, uint32_t(5)); }); });
}
// function 134982
Value w15688(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92089 = c[0]; 
return listed({Value(({ Value t225323 = element(p_92089, 0.0); (num(t225323) * num(get(self, NM(77), SITE(142046)))); })), element(p_92089, 1.0)});
}
// door 135312
Value w15710(const Call& c) { (void)c;     Value D9_92198 = c[0]; 
(void)({ const Value t225736 = D9_92198; ({ const Value t225737[] = {TX(13496), Value(0.5), TX(1424), Value(0.7)}; invoke(t225736, NM(183), SITE(142280), t225737, uint32_t(4)); }); });
(void)({ const Value t225738 = D9_92198; ({ const Value t225739[] = {TX(13497), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t225738, NM(181), SITE(142281), t225739, uint32_t(2)); }); });
(void)({ const Value t225740 = D9_92198; ({ const Value t225741[] = {TX(13497), Value(0.4), TX(1424), Value(0.7)}; invoke(t225740, NM(47), SITE(142282), t225741, uint32_t(4)); }); });
(void)({ const Value t225742 = D9_92198; ({ const Value t225743[] = {({ const Value t225744 = D9_92198; ({ const Value t225745[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t225744, NM(82), SITE(142283), t225745, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225742, NM(181), SITE(142284), t225743, uint32_t(2)); }); });
(void)({ const Value t225746 = D9_92198; ({ const Value t225747[] = {TX(13498), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t225746, NM(236), SITE(142285), t225747, uint32_t(3)); }); });
(void)({ const Value t225748 = D9_92198; ({ const Value t225749[] = {TX(13499), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t225748, NM(181), SITE(142286), t225749, uint32_t(4)); }); });
(void)({ const Value t225750 = D9_92198; ({ const Value t225751[] = {TX(13500), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t225750, NM(183), SITE(142287), t225751, uint32_t(5)); }); });
(void)({ const Value t225752 = D9_92198; ({ const Value t225753[] = {({ const Value t225754 = D9_92198; ({ const Value t225755[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225754, NM(15), SITE(142288), t225755, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225752, NM(181), SITE(142289), t225753, uint32_t(2)); }); });
(void)({ const Value t225756 = D9_92198; ({ const Value t225757[] = {({ const Value t225758 = D9_92198; ({ const Value t225759[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225758, NM(15), SITE(142290), t225759, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.35)}; invoke(t225756, NM(47), SITE(142291), t225757, uint32_t(4)); }); });
return undefined;
}
// before 135974
Value w15754(const Call& c) { (void)c;     Value D9_92340 = c[0]; Value P14_92341 = c[1]; Value isFar_92342 = c[2]; 
Value p_92343 = (truthy(isFar_92342) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t226588 = P14_92341; ({ const Value t226589[] = {({ const Value t226590 = D9_92340; ({ const Value t226591[] = {p_92343, Value(false)}; invoke(t226590, NM(221), SITE(142681), t226591, uint32_t(2)); }); }), Value(1.7), TX(1416), Value(1.0)}; invoke(t226588, NM(183), SITE(142682), t226589, uint32_t(4)); }); });
(void)({ const Value t226592 = P14_92341; ({ const Value t226593[] = {({ const Value t226594 = D9_92340; ({ const Value t226595[] = {({ const Value t226596 = p_92343; ({ const Value t226597[] = {Value(function(w15755, "", 1, {}, 2))}; invoke(t226596, NM(16), SITE(142683), t226597, uint32_t(1)); }); }), Value(false)}; invoke(t226594, NM(221), SITE(142684), t226595, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t226592, NM(183), SITE(142685), t226593, uint32_t(4)); }); });
if (!truthy(isFar_92342)) {
{
(void)({ const Value t226598 = P14_92341; ({ const Value t226599[] = {({ const Value t226600 = D9_92340; ({ const Value t226601[] = {TX(13611)}; invoke(t226600, NM(221), SITE(142686), t226601, uint32_t(1)); }); }), TX(1424)}; invoke(t226598, NM(181), SITE(142687), t226599, uint32_t(2)); }); });
}
}
return undefined;
}
// all6 137073
Value f15845(Value f3_92726, Value x_92711, Value D9_92714, Value cx_92716, Value k_92715, Value cy_92717) { Globals& G = *now_; 
(void)({ const Value t228086 = x_92711; invoke(t228086, NM(159), SITE(143795), nullptr, uint32_t(0)); });
{ double i_92727 = 0.0;
for (; ({ double t228088 = i_92727; (t228088 < (G.N6_4172 * 6.0)); }); (void)(i_92727 = (i_92727 + 6.0))) {
{
Value r_92728 = element(D9_92714, (i_92727 + 2.0));
if (less(r_92728, Value(0.0), 1)) {
(void)({ const Value t228089[] = {add(cx_92716, Value((num(element(D9_92714, i_92727)) * num(k_92715)))), Value((num(cy_92717) - (num(element(D9_92714, (i_92727 + 1.0))) * num(k_92715)))), Value((num(r_92728) * num(k_92715))), Value(({ double t228090 = (num(r_92728) * num(k_92715)); (t228090 * (1.05 + std::fabs(num(element(D9_92714, (i_92727 + 5.0)))))); })), element(D9_92714, (i_92727 + 5.0))}; call(f3_92726, undefined, t228089, uint32_t(5)); });
}
}
} }
return undefined;
}
// settles 138566
Value w15961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93185 = c[0]; Value h4_93186 = c[1]; 
return Value((((less(h4_93186, Value(0.35), 1) && (std::sin(((num(kmh_93185) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t229161 = listed({TX(1226), TX(3888), TX(8795)}); ({ const Value t229162[] = {get(self, NM(56), SITE(144570))}; invoke(t229161, NM(277), SITE(144571), t229162, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_93185) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_93186)))) : (-1.0)));
}
// call_ 138720
Value f15977(double n3_93294) { Globals& G = *now_; 
return listed({({ const Value t229642[] = {TX(59)}; call(G.has5_4263, undefined, t229642, uint32_t(1)); }), ({ const Value t229643[] = {TX(59), Value(n3_93294)}; call(G.act_4260, undefined, t229643, uint32_t(2)); }), ({ const Value t229644[] = {TX(2)}; call(G.has5_4263, undefined, t229644, uint32_t(1)); })});
}
// rest 138900
Value w15991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93351 = c[0]; 
bool fun_93352 = less(get(self, NM(422), SITE(145061)), Value(1.0), 1);
if ((less(get(t_93351, NM(1839), SITE(145062)), Value(0.0), 2) || less(get(t_93351, NM(1206), SITE(145063)), Value(0.03), 1))) {
return ({ const Value t229896 = self; ({ const Value t229897[] = {TX(1110), t_93351}; invoke(t229896, NM(2931), SITE(145064), t229897, uint32_t(2)); }); });
}
if (less(get(t_93351, NM(1846), SITE(145065)), Value(0.0), 2)) {
return ({ const Value t229898 = self; ({ const Value t229899[] = {TX(51), t_93351}; invoke(t229898, NM(2931), SITE(145066), t229899, uint32_t(2)); }); });
}
if (less(get(t_93351, NM(2070), SITE(145067)), Value(0.0), 1)) {
return ({ const Value t229900 = self; ({ const Value t229901[] = {TX(6745), t_93351}; invoke(t229900, NM(2931), SITE(145068), t229901, uint32_t(2)); }); });
}
if (truthy(({ const Value t229902 = get(self, NM(350), SITE(145069)); truthy(t229902) ? t229902 : Value(less(get(t_93351, NM(2379), SITE(145070)), Value(0.0), 2)); }))) {
return ({ const Value t229903 = self; ({ const Value t229904[] = {TX(13736), t_93351}; invoke(t229903, NM(2931), SITE(145071), t229904, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2006), SITE(145072)))) {
(void)({ const Value t229905 = made(SHAPE(2196), {Value(0.0), TX(13724)}); set(self, NM(2857), t229905, SITE(145073)); t229905; });
} else {
if (((less(get(self, NM(3433), SITE(145074)), Value(2.5), 0) && fun_93352) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t229906 = self; ({ const Value t229907[] = {TX(4992), t_93351}; invoke(t229906, NM(2931), SITE(145075), t229907, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t229909 = fun_93352; !t229909 ? Value(t229909) : ({ const Value t229908 = get(self, NM(2007), SITE(145076)); truthy(t229908) ? t229908 : Value(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t229910 = made(SHAPE(2196), {Value(0.0), TX(959)}); set(self, NM(2857), t229910, SITE(145077)); t229910; });
}
}
}
return undefined;
}
// over_ 140428
Value w16080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94123 = c[0]; Value L3_94124 = c[1]; 
Value m3_94125 = get(self, NM(235), SITE(147186)); Value C5_94126 = get(self, NM(128), SITE(147187)); double x12_94127 = (num(get(C5_94126, NM(58), SITE(147188))) / 2.0); double hc_94128 = (num(get(C5_94126, NM(182), SITE(147189))) * 0.42); double R22_94129 = (({ double t232238 = Jpow(num(get(C5_94126, NM(58), SITE(147190))), 2.0); (t232238 + Jpow(num(get(C5_94126, NM(182), SITE(147191))), 2.0)); }) / 12.0); Value box10_94130 = listed({listed({Value((-x12_94127)), Value(0.25)}), listed({get(C5_94126, NM(555), SITE(147192)), Value(0.0)}), listed({get(C5_94126, NM(359), SITE(147193)), Value(0.0)}), listed({Value(x12_94127), Value(0.3)}), listed({Value(((-x12_94127) * 0.72)), Value((num(get(C5_94126, NM(182), SITE(147194))) * 0.72))}), listed({Value(((-x12_94127) * 0.25)), get(C5_94126, NM(182), SITE(147195))}), listed({Value((x12_94127 * 0.2)), get(C5_94126, NM(182), SITE(147196))}), listed({Value((x12_94127 * 0.8)), Value((num(get(C5_94126, NM(182), SITE(147197))) * 0.62))})}); double S37_94131 = std::sin(num(get(m3_94125, NM(1730), SITE(147198)))); double K_94132 = std::cos(num(get(m3_94125, NM(1730), SITE(147199))));
double low9_94133 = 1000000000.0; double at14_94134 = 0.0;
for (Walk t232239(box10_94130); t232239.next();) { const Value t232240 = listOf(t232239.now()); Value a2_94138 = element(t232240, 0.0); Value b_94139 = element(t232240, 1.0);
{
double y_94140 = ({ double t232241 = (num(a2_94138) * S37_94131); (t232241 + (num(b_94139) * K_94132)); });
if ((y_94140 < low9_94133)) {
{
(void)(low9_94133 = y_94140);
(void)(at14_94134 = ({ double t232242 = (num(a2_94138) * K_94132); (t232242 - (num(b_94139) * S37_94131)); }));
}
}
}
}
double cx_94135 = ((-hc_94128) * S37_94131); double d_94136 = (cx_94135 - at14_94134); Value was_94137 = get(self, NM(188), SITE(147200));
(void)({ const double t232243 = (-low9_94133); set(self, NM(645), Value(t232243), SITE(147201)); t232243; });
(void)({ const Value t232244 = m3_94125; const Value t232246 = get(t232244, NM(3491), SITE(147202)); const Value t232247 = add(t232246, Value(((((-G.G14_4284) * d_94136) / ((R22_94129 + (d_94136 * d_94136)) + ((hc_94128 * hc_94128) * 0.5))) * num(h4_94123)))); set(t232244, NM(3491), t232247, SITE(147203)); t232247; });
if ((!truthy(get(self, NM(764), SITE(147204))) && less(get(m3_94125, NM(1730), SITE(147205)), Value(1.35), 0))) {
(void)({ const Value t232248 = m3_94125; const Value t232250 = get(t232248, NM(3491), SITE(147206)); const Value t232251 = add(t232250, Value((6.5 * num(h4_94123)))); set(t232248, NM(3491), t232251, SITE(147207)); t232251; });
}
if ((!equal(was_94137, ({ 0.0; undefined; })) && (std::fabs((at14_94134 - num(was_94137))) > 0.5))) {
{
(void)({ const Value t232252 = m3_94125; const Value t232254 = get(t232252, NM(3491), SITE(147208)); const double t232255 = (num(t232254) * 0.52); set(t232252, NM(3491), Value(t232255), SITE(147209)); t232255; });
if (less(get(m3_94125, NM(1730), SITE(147210)), Value(1.2), 1)) {
{
(void)({ const double t232256 = 1.0; set(self, NM(764), Value(t232256), SITE(147211)); t232256; });
{ double i_94141 = 0.0;
for (; (i_94141 < 6.0); (i_94141 = (i_94141 + 1.0))) {
(void)({ const Value t232258 = L3_94124; ({ const Value t232259[] = {Value(5.0), ({ Value t232260 = get(m3_94125, NM(7), SITE(147212)); add(t232260, Value(at14_94134)); }), Value(0.05), Value((num(get(m3_94125, NM(2648), SITE(147213))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t232258, NM(795), SITE(147214), t232259, uint32_t(7)); }); });
} }
{ double i_94142 = 0.0;
for (; (i_94142 < 5.0); (i_94142 = (i_94142 + 1.0))) {
(void)({ const Value t232262 = L3_94124; ({ const Value t232263[] = {((i_94142 < 3.0) ? get(G.BIT_3472, NM(3156), SITE(147215)) : get(G.BIT_3472, NM(266), SITE(147216))), ({ Value t232264 = get(m3_94125, NM(7), SITE(147217)); add(t232264, Value(at14_94134)); }), Value(0.3), Value(({ Value t232266 = get(m3_94125, NM(2648), SITE(147218)); (num(t232266) * (0.4 + (0.5 * num(({ const Value t232265[] = {Value(i_94142)}; call(G.rand_4285, undefined, t232265, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t232267[] = {Value((i_94142 + 3.0))}; call(G.rand_4285, undefined, t232267, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t232268[] = {Value(i_94142)}; call(G.rand_4285, undefined, t232268, uint32_t(1)); }))))), Value(0.04)}; invoke(t232262, NM(3159), SITE(147219), t232263, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t232269 = at14_94134; set(self, NM(188), Value(t232269), SITE(147220)); t232269; });
(void)({ const Value t232270 = m3_94125; const Value t232272 = get(t232270, NM(1730), SITE(147221)); const Value t232273 = add(t232272, Value((num(get(m3_94125, NM(3491), SITE(147222))) * num(h4_94123)))); set(t232270, NM(1730), t232273, SITE(147223)); t232273; });
(void)({ const Value t232274 = m3_94125; const Value t232276 = get(t232274, NM(3491), SITE(147224)); const double t232277 = (num(t232276) * (1.0 - (0.6 * num(h4_94123)))); set(t232274, NM(3491), Value(t232277), SITE(147225)); t232277; });
(void)({ const double t232280 = Jmax(0.0, ({ Value t232279 = get(m3_94125, NM(2648), SITE(147226)); (num(t232279) - (({ double t232278 = (truthy(get(self, NM(764), SITE(147227))) ? 0.42 : 0.05); (t232278 * G.G14_4284); }) * num(h4_94123))); })); set(m3_94125, NM(2648), Value(t232280), SITE(147228)); t232280; });
(void)({ const Value t232281 = m3_94125; const Value t232283 = get(t232281, NM(7), SITE(147229)); const Value t232284 = add(t232283, Value((num(get(m3_94125, NM(2648), SITE(147230))) * num(h4_94123)))); set(t232281, NM(7), t232284, SITE(147231)); t232284; });
return undefined;
}
// function 140744
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value v_94427 = c[0]; 
return ({ const Value t232806[] = {add(v_94427, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_4279, undefined, t232806, uint32_t(3)); });
}
// ahead 141043
Value w16138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94515 = c[0]; Value box10_94516 = c[1]; Value st4_94517 = c[2]; Value q2_94518 = c[3]; 
if (truthy(({ const Value t232998 = get(q2_94518, NM(1343), SITE(147866)); !truthy(t232998) ? t232998 : ({ const Value t232997 = ({ Value t232992; t232992 = ({ const Value t232993 = get(q2_94518, NM(1439), SITE(147867)); if (t232993.none()) goto L232991; get(t232993, NM(1278), SITE(147868)); }); L232991: t232992; }); truthy(t232997) ? t232997 : Value(((equal(get(q2_94518, NM(1343), SITE(147869)), Value(1.0)) && equal(({ Value t232995; t232995 = ({ const Value t232996 = get(q2_94518, NM(1439), SITE(147870)); if (t232996.none()) goto L232994; get(t232996, NM(56), SITE(147871)); }); L232994: t232995; }), TX(2633))) && equal(get(get(get(q2_94518, NM(1439), SITE(147872)), NM(128), SITE(147873)), NM(56), SITE(147874)), TX(1226)))); }); }))) {
(void)(q2_94518 = ({ Obj* t232999 = object(2); copyInto(t232999, q2_94518); t232999->put(NM(1343), Value(0.0)); Value{t232999}; }));
}
(void)({ const double t233000 = 0.0; set(self, NM(1863), Value(t233000), SITE(147875)); t233000; });
Value t_94519 = get(self, NM(122), SITE(147876)); Value now4_94520 = ({ const Value t233001 = G.TICK_204; invoke(t233001, NM(939), SITE(147877), nullptr, uint32_t(0)); }); Value dt_94521 = ({ const Value t233002[] = {Value(((num(now4_94520) - num(get(self, NM(1271), SITE(147878)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_4294, undefined, t233002, uint32_t(3)); });
(void)({ const Value t233003 = now4_94520; set(self, NM(1271), t233003, SITE(147879)); t233003; });
if (truthy(get(self, NM(2131), SITE(147880)))) {
return null;
}
if (truthy(({ const Value t233007 = get(self, NM(1385), SITE(147881)); !truthy(t233007) ? t233007 : ({ const bool t233006 = ({ Value t233004 = get(get(self, NM(1385), SITE(147882)), NM(4), SITE(147883)); !equal(t233004, get(t_94519, NM(119), SITE(147884))); }); t233006 ? Value(t233006) : ({ const Value t233005 = get(get(self, NM(1385), SITE(147885)), NM(312), SITE(147886)); invoke(t233005, NM(1122), SITE(147887), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t233008 = get(get(self, NM(1385), SITE(147888)), NM(312), SITE(147889)); invoke(t233008, NM(1122), SITE(147890), nullptr, uint32_t(0)); }))) {
(void)({ const Value t233009 = self; ({ const Value t233010[] = {now4_94520}; invoke(t233009, NM(1122), SITE(147891), t233010, uint32_t(1)); }); });
}
(void)({ const Value t233011 = self; invoke(t233011, NM(75), SITE(147892), nullptr, uint32_t(0)); });
(void)({ const Value t233012 = now4_94520; set(self, NM(1558), t233012, SITE(147893)); t233012; });
}
}
if (truthy(({ const Value t233013 = get(self, NM(1558), SITE(147894)); !truthy(t233013) ? t233013 : Value(((num(now4_94520) - num(get(self, NM(1558), SITE(147895)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t233014 = false; set(self, NM(2015), Value(t233014), SITE(147896)); t233014; });
Value want_94522 = ({ const Value t233015 = self; invoke(t233015, NM(1404), SITE(147897), nullptr, uint32_t(0)); });
if (!truthy(want_94522)) {
{
(void)({ const double t233016 = 0.0; set(self, NM(135), Value(t233016), SITE(147898)); t233016; });
(void)({ const Value t233017 = self; invoke(t233017, NM(764), SITE(147899), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1385), SITE(147900)))) {
{
{ try {
(void)({ const Value t233020 = ({ const Value t233019[] = {get(t_94519, NM(119), SITE(147901))}; construct(G.Ahead_4115, t233019, uint32_t(1)); }); set(self, NM(1385), t233020, SITE(147902)); t233020; });
}
 catch (Thrown& t233018) { (void)t233018; Value e2_94539 = t233018.v;
(void)({ const Value t233021 = global(NM(2280), SITE(147903)); ({ const Value t233022[] = {TX(13779), get(e2_94539, NM(2597), SITE(147904))}; invoke(t233021, NM(36), SITE(147905), t233022, uint32_t(2)); }); });
(void)({ const Value t233023 = TX(13780); set(self, NM(2131), t233023, SITE(147906)); t233023; });
return null;
} }
}
}
(void)({ const Value t233024 = get(self, NM(480), SITE(147907)); ({ const Value t233025[] = {({ const Value t233026 = G.TICK_204; invoke(t233026, NM(53), SITE(147908), nullptr, uint32_t(0)); })}; invoke(t233024, NM(397), SITE(147909), t233025, uint32_t(1)); }); });
Value bare6_94523 = ({ const Value t233028 = ({ const Value t233027 = get(self, NM(524), SITE(147910)); !truthy(t233027) ? t233027 : Value(!equal(get(x_94515, NM(312), SITE(147911)), Value(true))); }); !truthy(t233028) ? t233028 : Value(!!truthy(get(get(x_94515, NM(1497), SITE(147912)), NM(3512), SITE(147913)))); });
Value i_94524 = ({ const Value t233030 = ({ const Value t233029[] = {get(st4_94517, NM(56), SITE(147914))}; call(G.bodyOf_87, undefined, t233029, uint32_t(1)); }); set(self, NM(930), t233030, SITE(147915)); t233030; }); Value A3_94525 = element(G.ART_1313, i_94524); Value p_94526 = ({ const Value t233031[] = {get(st4_94517, NM(56), SITE(147916))}; call(G.worn_1266, undefined, t233031, uint32_t(1)); }); Value id_94527 = ({ Value t233041 = ({ Value t233039 = ({ Value t233036 = ({ Value t233035 = add(({ Value t233033 = add(TX(633), i_94524); add(t233033, (truthy(({ Value t233032 = G.OUT2_1580; element(t233032, get(st4_94517, NM(56), SITE(147918))); })) ? add(TX(2489), get(st4_94517, NM(56), SITE(147917))) : TX(2))); }), TX(115)); add(t233035, ({ const Value t233034 = get(p_94526, NM(115), SITE(147919)); truthy(t233034) ? t233034 : TX(2); })); }); add(t233036, get(p_94526, NM(128), SITE(147920))); }); add(t233039, ({ const Value t233038 = ({ const Value t233037 = get(p_94526, NM(13), SITE(147921)); truthy(t233037) ? t233037 : get(p_94526, NM(497), SITE(147922)); }); truthy(t233038) ? t233038 : TX(2); })); }); add(t233041, (truthy(({ const Value t233040 = get(A3_94525, NM(1092), SITE(147923)); !truthy(t233040) ? t233040 : get(st4_94517, NM(92), SITE(147924)); })) ? TX(1390) : TX(2))); }); Value len2_94528 = lengthOf(A3_94525, SITE(147925));
(void)({ const Value t233042 = id_94527; set(self, NM(193), t233042, SITE(147926)); t233042; });
(void)({ const Value t233043 = get(st4_94517, NM(77), SITE(147927)); set(self, NM(3504), t233043, SITE(147928)); t233043; });
double dpr2_94529 = ({ Value t233046 = get(get(self, NM(480), SITE(147929)), NM(3), SITE(147930)); Jmin(num(t233046), ({ Value t233045 = get(get(x_94515, NM(1497), SITE(147931)), NM(27), SITE(147932)); (num(t233045) / Jmax(1.0, num(({ const Value t233044 = get(get(x_94515, NM(1497), SITE(147933)), NM(3513), SITE(147934)); truthy(t233044) ? t233044 : get(box10_94516, NM(4), SITE(147935)); })))); })); });
(void)({ const Value t233047 = null; set(self, NM(168), t233047, SITE(147936)); t233047; });
(void)({ const Value t233050 = (less(get(self, NM(135), SITE(147940)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_94518, NM(470), SITE(147937))))) : ({ const Value t233048[] = {({ Value t233049 = get(self, NM(380), SITE(147938)); add(t233049, Value((num((truthy(get(q2_94518, NM(470), SITE(147939))) ? dt_94521 : Value((-num(dt_94521))))) / 0.6))); })}; call(G.clamp20_4294, undefined, t233048, uint32_t(1)); })); set(self, NM(380), t233050, SITE(147941)); t233050; });
Value near13_94530 = (truthy(get(q2_94518, NM(1343), SITE(147943))) ? Value(0.0) : ({ const Value t233051 = get(q2_94518, NM(197), SITE(147942)); truthy(t233051) ? t233051 : Value(0.0); })); Value l0_94531 = (truthy(get(q2_94518, NM(1343), SITE(147945))) ? Value(0.0) : ({ const Value t233052 = get(q2_94518, NM(3514), SITE(147944)); truthy(t233052) ? t233052 : Value(0.0); })); Value e_94532 = ({ const Value t233053[] = {Value(((std::fabs(num(({ const Value t233054 = get(st4_94517, NM(167), SITE(147946)); truthy(t233054) ? t233054 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_4294, undefined, t233053, uint32_t(1)); });
(void)({ const Value t233055 = l0_94531; set(get(get(self, NM(1385), SITE(147947)), NM(321), SITE(147948)), NM(88), t233055, SITE(147949)); t233055; });
Value r_94533 = ({ const Value t233056 = get(self, NM(1385), SITE(147950)); ({ const Value t233057[] = {x_94515, box10_94516, ({ Obj* t233058 = object(18); copyInto(t233058, st4_94517); copyInto(t233058, (truthy(l0_94531) ? made(SHAPE(1183), {Value(({ double t233060 = (num(l0_94531) * (1.0 - ({ double t233059 = ((0.15 * num(e_94532)) * num(e_94532)); (t233059 * (3.0 - (2.0 * num(e_94532)))); }))); (t233060 * (1.0 + (0.28 * num(near13_94530)))); }))}) : Value(object()))); t233058->put(NM(2591), Value(dpr2_94529)); t233058->put(NM(276), bare6_94523); t233058->put(NM(790), Value(1.0)); t233058->put(NM(197), near13_94530); t233058->put(NM(805), ((equal(get(q2_94518, NM(1343), SITE(147952)), Value(2.0)) && !truthy(({ Value t233064; t233064 = ({ const Value t233065 = element(G.ENDS_3968, i_94524); if (t233065.none()) goto L233063; get(t233065, NM(1450), SITE(147953)); }); L233063: t233064; }))) ? TX(2395) : ({ const Value t233062 = ({ Value t233061 = G.EYE4_4295; element(t233061, get(q2_94518, NM(1343), SITE(147951))); }); truthy(t233062) ? t233062 : TX(311); }))); t233058->put(NM(538), ({ Value t233069 = ({ const Value t233066[] = {i_94524}; call(G.seat2_4159, undefined, t233066, uint32_t(1)); }); add(t233069, Value((equal(get(q2_94518, NM(1343), SITE(147954)), Value(2.0)) ? (num(({ const Value t233067[] = {i_94524, box10_94516, ({ const Value t233068[] = {box10_94516}; call(G.scaleOf_4296, undefined, t233068, uint32_t(1)); })}; call(G.aside4_4154, undefined, t233067, uint32_t(3)); })) / 100.0) : 0.0))); })); t233058->put(NM(428), ({ const Value t233070[] = {Value((num(get(A3_94525, NM(40), SITE(147955))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_4294, undefined, t233070, uint32_t(3)); })); t233058->put(NM(3322), ({ const Value t233071[] = {i_94524}; call(G.lensOf_4185, undefined, t233071, uint32_t(1)); })); t233058->put(NM(58), len2_94528); t233058->put(NM(1439), get(q2_94518, NM(1439), SITE(147956))); t233058->put(NM(3343), get(q2_94518, NM(3343), SITE(147957))); t233058->put(NM(3321), ({ const Value t233076 = (truthy(get(q2_94518, NM(299), SITE(147960))) ? ({ const Value t233072 = self; ({ const Value t233073[] = {i_94524, box10_94516, q2_94518}; invoke(t233072, NM(299), SITE(147958), t233073, uint32_t(3)); }); }) : ({ const Value t233074 = self; ({ const Value t233075[] = {i_94524, box10_94516, q2_94518}; invoke(t233074, NM(422), SITE(147959), t233075, uint32_t(3)); }); })); set(self, NM(274), t233076, SITE(147961)); t233076; })); t233058->put(NM(533), Value(({ double t233083 = Jmax(0.0, ((num(len2_94528) / 2.0) - 2.2)); (t233083 + ({ double t233082 = (truthy(get(q2_94518, NM(299), SITE(147962))) ? 15.0 : 10.5); (t233082 * num(({ const Value t233081 = ({ Value t233078; t233078 = ({ const Value t233080 = ({ const Value t233079 = get(st4_94517, NM(92), SITE(147963)); if (t233079.none()) goto L233077; get(t233079, NM(1772), SITE(147964)); }); if (t233080.none()) goto L233077; get(t233080, NM(524), SITE(147965)); }); L233077: t233078; }); truthy(t233081) ? t233081 : Value(0.0); }))); })); }))); t233058->put(NM(645), Value(({ double t233089 = (truthy(get(q2_94518, NM(299), SITE(147966))) ? 3.4 : 3.0); (t233089 * num(({ const Value t233088 = ({ Value t233085; t233085 = ({ const Value t233087 = ({ const Value t233086 = get(st4_94517, NM(92), SITE(147967)); if (t233086.none()) goto L233084; get(t233086, NM(1772), SITE(147968)); }); if (t233087.none()) goto L233084; get(t233087, NM(524), SITE(147969)); }); L233084: t233085; }); truthy(t233088) ? t233088 : Value(0.0); }))); }))); t233058->put(NM(609), (less(get(self, NM(135), SITE(147972)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(135), SITE(147971)), Value(0.0), 2) ? Value(0.001) : get(self, NM(135), SITE(147970))))); t233058->put(NM(930), made(SHAPE(2224), {get(q2_94518, NM(1439), SITE(147973)), Value(less(({ const Value t233093 = ({ Value t233091; t233091 = ({ const Value t233092 = get(st4_94517, NM(92), SITE(147974)); if (t233092.none()) goto L233090; get(t233092, NM(1755), SITE(147975)); }); L233090: t233091; }); !t233093.none() ? t233093 : Value(2.0); }), Value(1.0), 1)), id_94527, i_94524, made(SHAPE(2225), {i_94524, Value(!!truthy(get(st4_94517, NM(92), SITE(147976)))), get(st4_94517, NM(56), SITE(147977)), ({ Obj* t233094 = object(1); copyInto(t233094, p_94526); Value{t233094}; }), Value(true)}), Value(!!truthy(get(st4_94517, NM(1447), SITE(147978)))), ({ const Value t233095 = get(q2_94518, NM(204), SITE(147979)); truthy(t233095) ? t233095 : Value(0.0); }), ({ const Value t233099 = ({ Value t233097; t233097 = ({ const Value t233098 = get(st4_94517, NM(258), SITE(147980)); if (t233098.none()) goto L233096; get(t233098, NM(535), SITE(147981)); }); L233096: t233097; }); truthy(t233099) ? t233099 : Value(0.0); }), ({ Value t233101; t233101 = ({ const Value t233102 = get(st4_94517, NM(258), SITE(147982)); if (t233102.none()) goto L233100; get(t233102, NM(533), SITE(147983)); }); L233100: t233101; }), get(st4_94517, NM(835), SITE(147984)), get(q2_94518, NM(2216), SITE(147985))})); Value{t233058}; })}; invoke(t233056, NM(307), SITE(147986), t233057, uint32_t(3)); }); });
(void)({ const bool t233103 = !!truthy(r_94533); set(self, NM(2015), Value(t233103), SITE(147987)); t233103; });
if (truthy(get(self, NM(2074), SITE(147988)))) {
(void)({ const bool t233104 = true; set(self, NM(3503), Value(t233104), SITE(147989)); t233104; });
}
if (truthy(bare6_94523)) {
(void)({ const Value t233105 = self; ({ const Value t233106[] = {get(x_94515, NM(1497), SITE(147990)), box10_94516}; invoke(t233105, NM(635), SITE(147991), t233106, uint32_t(2)); }); });
}
if ((!truthy(r_94533) || (less(get(self, NM(135), SITE(147992)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1385), SITE(147993)), NM(979), SITE(147994)), NM(846), SITE(147995)))))) {
return null;
}
double cool_94534 = ({ Value t233107 = get(t_94519, NM(119), SITE(147996)); f24(t233107, get(st4_94517, NM(77), SITE(147997))); }); double kin3_94535 = ({ Value t233108 = get(t_94519, NM(119), SITE(147998)); f25(t233108, get(st4_94517, NM(77), SITE(147999))); }); Value soon2_94536 = ({ const bool t233113 = (kin3_94535 > 0.0); t233113 ? Value(t233113) : ({ const Value t233111 = ({ const Value t233109 = get(t_94519, NM(119), SITE(148000)); ({ const Value t233110[] = {Value((num(get(st4_94517, NM(77), SITE(148001))) - 60.0)), add(get(st4_94517, NM(77), SITE(148002)), Value(420.0)), TX(47)}; invoke(t233109, NM(74), SITE(148003), t233110, uint32_t(3)); }); }); ({ const Value t233112[] = {Value(function(w16139, "", 1, {st4_94517}, 2))}; invoke(t233111, NM(55), SITE(148004), t233112, uint32_t(1)); }); }); }); Value lampLit_94537 = ({ const Value t233115 = self; Value t233114 = get(t233115, NM(3515), SITE(148005)); if (!truthy(t233114)) { t233114 = made(SHAPE(1565), {Value(function(w16140, "paint", 1, {}, 2))}); set(t233115, NM(3515), t233114, SITE(148006)); } t233114; }); Value tone3_94538 = Value(function(w16142, "tone3", 1, {r_94533, Value(kin3_94535)}, 2));
(void)({ const double t233116 = 1.0; set(lampLit_94537, NM(203), Value(t233116), SITE(148007)); t233116; });
(void)({ const double t233117 = cool_94534; set(lampLit_94537, NM(2110), Value(t233117), SITE(148008)); t233117; });
if (less(get(self, NM(135), SITE(148009)), Value(1.0), 3)) {
(void)({ Value t233124 = made(SHAPE(2226), {x_94515, G.css2_1625, G.mixc2_1626, box10_94516, get(r_94533, NM(271), SITE(148010)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f1968(t233124, (({ Value t233123 = ({ const Value t233120 = ({ const Value t233119 = self; Value t233118 = get(t233119, NM(805), SITE(148011)); if (!truthy(t233118)) { t233118 = construct(G.Eye_1669, nullptr, uint32_t(0)); set(t233119, NM(805), t233118, SITE(148012)); } t233118; }); ({ const Value t233121[] = {Value(kin3_94535), get(st4_94517, NM(77), SITE(148013)), get(t_94519, NM(123), SITE(148014))}; invoke(t233120, NM(397), SITE(148015), t233121, uint32_t(3)); }); }); (num(t233123) * num(({ const Value t233122 = get(get(r_94533, NM(271), SITE(148016)), NM(263), SITE(148017)); truthy(t233122) ? t233122 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t233126 = equal(get(q2_94518, NM(1343), SITE(148018)), Value(1.0)); !t233126 ? Value(t233126) : ({ const Value t233125[] = {i_94524}; call(G.lensOf_4185, undefined, t233125, uint32_t(1)); }); }))) {
{
Value O2_94548 = get(get(self, NM(1385), SITE(148019)), NM(979), SITE(148020)); Value v_94549 = ({ const Value t233127 = get(st4_94517, NM(167), SITE(148021)); truthy(t233127) ? t233127 : Value(0.0); }); Value h4_94550 = ({ const Value t233128 = get(p_94526, NM(128), SITE(148022)); ({ const Value t233129[] = {TX(1341), TX(2)}; invoke(t233128, NM(1536), SITE(148023), t233129, uint32_t(2)); }); }); Value body3_94551 = ({ const Value t233130 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t233131[] = {Value(function(w16144, "", 1, {h4_94550}, 2))}; invoke(t233130, NM(16), SITE(148024), t233131, uint32_t(1)); }); });
(void)f4692(x_94515, box10_94516, made(SHAPE(2227), {i_94524, get(r_94533, NM(181), SITE(148025)), get(r_94533, NM(607), SITE(148026)), get(st4_94517, NM(77), SITE(148027)), v_94549, body3_94551, tone3_94538, Value(({ double t233133 = (({ double t233132 = (((truthy(get(get(self, NM(1385), SITE(148028)), NM(12), SITE(148029))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t233132 * num(get(O2_94548, NM(544), SITE(148030)))); }) / 0.0048); (t233133 / Jmax(90.0, (num(v_94549) * num(v_94549)))); })), (less(get(self, NM(135), SITE(148032)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148031)))}));
}
}
if (truthy(({ const bool t233137 = equal(get(q2_94518, NM(1343), SITE(148033)), Value(2.0)); !t233137 ? Value(t233137) : ({ Value t233135; t233135 = ({ const Value t233136 = element(G.ENDS_3968, i_94524); if (t233136.none()) goto L233134; get(t233136, NM(1450), SITE(148034)); }); L233134: t233135; }); }))) {
{
Value O2_94553 = get(get(self, NM(1385), SITE(148035)), NM(979), SITE(148036)); double v_94554 = std::fabs(num(({ const Value t233138 = get(st4_94517, NM(167), SITE(148037)); truthy(t233138) ? t233138 : Value(0.0); }))); Value k_94555 = ({ const Value t233139[] = {box10_94516}; call(G.scaleOf_4296, undefined, t233139, uint32_t(1)); }); Value H6_94556 = get(r_94533, NM(120), SITE(148038)); Value open11_94557 = ({ const Value t233141 = ({ const Value t233140 = get(element(G.ENDS_3968, i_94524), NM(637), SITE(148039)); truthy(t233140) ? t233140 : get(get(element(G.ENDS_3968, i_94524), NM(1450), SITE(148040)), NM(371), SITE(148041)); }); truthy(t233141) ? t233141 : get(A3_94525, NM(371), SITE(148042)); }); Value J4_94558 = get(get(self, NM(1385), SITE(148043)), NM(2888), SITE(148044)); Value T4_94559 = ({ Value t233143; t233143 = ({ const Value t233144 = J4_94558; if (t233144.none()) goto L233142; get(t233144, NM(1450), SITE(148045)); }); L233142: t233143; }); Value w_94560 = get(q2_94518, NM(1439), SITE(148046)); Value cx_94561 = ({ Value t233145 = get(box10_94516, NM(7), SITE(148047)); add(t233145, Value((num(get(box10_94516, NM(4), SITE(148048))) / 2.0))); }); double ax2_94562 = (num(cx_94561) - (num(({ const Value t233146[] = {i_94524, box10_94516, k_94555}; call(G.aside4_4154, undefined, t233146, uint32_t(3)); })) * num(k_94555))); Value cy_94563 = ({ Value t233147 = get(box10_94516, NM(8), SITE(148049)); add(t233147, get(r_94533, NM(607), SITE(148050))); }); double m3_94564 = (truthy(get(get(self, NM(1385), SITE(148051)), NM(12), SITE(148052))) ? (-1.0) : 1.0); Value hit2_94565 = (truthy(({ const Value t233148 = T4_94559; !truthy(t233148) ? t233148 : Value(equal(get(w_94560, NM(56), SITE(148053)), TX(2633))); })) ? made(SHAPE(2228), {k_94555, Value(ax2_94562), cy_94563}) : null); Value side7_94566 = ({ const Value t233150 = ({ Value t233149 = made(SHAPE(655), {Value((-1.0)), Value(1.0)}); element(t233149, get(get(element(G.ENDS_3968, i_94524), NM(1450), SITE(148054)), NM(84), SITE(148055))); }); truthy(t233150) ? t233150 : Value(0.0); });
(void)({ const Value t233151 = x_94515; invoke(t233151, NM(31), SITE(148056), nullptr, uint32_t(0)); });
if (truthy(T4_94559)) {
{
double f3_94567 = (70.0 * num(k_94555)); double dx_94568 = ((m3_94564 * num(get(T4_94559, NM(7), SITE(148057)))) * f3_94567); double dy_94569 = ({ double t233154 = ((-num(get(T4_94559, NM(8), SITE(148058)))) * f3_94567); (t233154 + ({ double t233153 = Jpow(num(({ const Value t233152 = get(J4_94558, NM(928), SITE(148059)); truthy(t233152) ? t233152 : Value(0.0); })), 2.0); (t233153 * num(get(box10_94516, NM(182), SITE(148060)))); })); }); double z_94570 = ({ double t233156 = (1.0 / (1.0 - num(({ const Value t233155[] = {Value((num(get(T4_94559, NM(197), SITE(148061))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_4294, undefined, t233155, uint32_t(3)); })))); Jmax(t233156, (1.0 + ((2.0 * std::fabs(dx_94568)) / num(get(box10_94516, NM(4), SITE(148062)))))); });
(void)({ const Value t233157 = x_94515; invoke(t233157, NM(159), SITE(148063), nullptr, uint32_t(0)); });
(void)({ const Value t233158 = x_94515; ({ const Value t233159[] = {get(box10_94516, NM(7), SITE(148064)), get(box10_94516, NM(8), SITE(148065)), get(box10_94516, NM(4), SITE(148066)), get(box10_94516, NM(182), SITE(148067))}; invoke(t233158, NM(214), SITE(148068), t233159, uint32_t(4)); }); });
(void)({ const Value t233160 = x_94515; invoke(t233160, NM(290), SITE(148069), nullptr, uint32_t(0)); });
(void)({ const Value t233161 = x_94515; ({ const Value t233162[] = {add(cx_94561, Value(dx_94568)), add(cy_94563, Value(dy_94569))}; invoke(t233161, NM(180), SITE(148070), t233162, uint32_t(2)); }); });
(void)({ const Value t233163 = x_94515; ({ const Value t233164[] = {Value(z_94570), Value(z_94570)}; invoke(t233163, NM(155), SITE(148071), t233164, uint32_t(2)); }); });
(void)({ const Value t233165 = x_94515; ({ const Value t233166[] = {Value((-num(cx_94561))), Value((-num(cy_94563)))}; invoke(t233165, NM(180), SITE(148072), t233166, uint32_t(2)); }); });
if (!truthy(get(J4_94558, NM(928), SITE(148073)))) {
{
(void)({ const Value t233167 = TX(5489); set(x_94515, NM(25), t233167, SITE(148074)); t233167; });
(void)({ const Value t233168 = x_94515; ({ const Value t233169[] = {get(box10_94516, NM(7), SITE(148075)), Value((num(({ Value t233170 = get(box10_94516, NM(8), SITE(148076)); add(t233170, get(box10_94516, NM(182), SITE(148077))); })) - 1.0)), get(box10_94516, NM(4), SITE(148078)), get(box10_94516, NM(182), SITE(148079))}; invoke(t233168, NM(44), SITE(148080), t233169, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t233172 = ({ const Value t233171 = hit2_94565; !truthy(t233171) ? t233171 : Value(!truthy(get(element(G.ENDS_3968, i_94524), NM(637), SITE(148081)))); }); !truthy(t233172) ? t233172 : get(get(element(G.ENDS_3968, i_94524), NM(1450), SITE(148082)), NM(2214), SITE(148083)); }))) {
(void)({ const Value t233173[] = {x_94515, w_94560, ({ Obj* t233174 = object(3); copyInto(t233174, hit2_94565); t233174->put(NM(553), Value(((-num(side7_94566)) * 24.0))); t233174->put(NM(271), get(r_94533, NM(271), SITE(148084))); Value{t233174}; })}; call(G.sheet7_6728, undefined, t233173, uint32_t(3)); });
}
}
}
if ((!truthy(open11_94557) && less(get(self, NM(135), SITE(148085)), Value(1.0), 3))) {
(void)({ const Value t233175 = get(self, NM(266), SITE(148086)); ({ const Value t233176[] = {x_94515, box10_94516, made(SHAPE(2229), {k_94555, Value((ax2_94562 - num(get(box10_94516, NM(7), SITE(148087))))), get(r_94533, NM(607), SITE(148088)), dt_94521, Value(v_94554), Value((truthy(({ const Value t233180 = get(H6_94556, NM(453), SITE(148091)); truthy(t233180) ? t233180 : get(H6_94556, NM(249), SITE(148092)); })) ? 0.0 : ({ Value t233179 = ({ const Value t233177 = get(H6_94556, NM(103), SITE(148089)); truthy(t233177) ? t233177 : Value(0.0); }); (num(t233179) * (1.0 - num(({ const Value t233178 = get(H6_94556, NM(889), SITE(148090)); truthy(t233178) ? t233178 : Value(0.0); })))); }))), Value((truthy(({ const Value t233184 = get(H6_94556, NM(453), SITE(148095)); truthy(t233184) ? t233184 : get(H6_94556, NM(249), SITE(148096)); })) ? 0.0 : ({ Value t233183 = ({ const Value t233181 = get(H6_94556, NM(103), SITE(148093)); truthy(t233181) ? t233181 : Value(0.0); }); (num(t233183) * num(({ const Value t233182 = get(H6_94556, NM(889), SITE(148094)); truthy(t233182) ? t233182 : Value(0.0); }))); }))), get(get(element(G.ENDS_3968, i_94524), NM(1450), SITE(148097)), NM(84), SITE(148098)), get(r_94533, NM(271), SITE(148099)), get(get(r_94533, NM(271), SITE(148100)), NM(203), SITE(148101))})}; invoke(t233175, NM(307), SITE(148102), t233176, uint32_t(3)); }); });
}
if (truthy(({ const Value t233185 = hit2_94565; !truthy(t233185) ? t233185 : Value(!truthy(open11_94557)); }))) {
(void)({ const Value t233186[] = {x_94515, w_94560, ({ Obj* t233187 = object(3); copyInto(t233187, hit2_94565); t233187->put(NM(203), get(get(r_94533, NM(271), SITE(148103)), NM(203), SITE(148104))); t233187->put(NM(84), ({ const Value t233188 = side7_94566; truthy(t233188) ? t233188 : Value((-1.0)); })); Value{t233187}; })}; call(G.pane8_6729, undefined, t233186, uint32_t(3)); });
}
(void)({ const Value t233189 = get(self, NM(1450), SITE(148105)); ({ const Value t233190[] = {x_94515, box10_94516, made(SHAPE(2230), {get(st4_94517, NM(56), SITE(148106)), Value(!truthy(get(q2_94518, NM(1971), SITE(148107)))), i_94524, get(q2_94518, NM(2210), SITE(148108)), ({ Value t233192; t233192 = ({ const Value t233194 = ({ const Value t233193 = get(q2_94518, NM(2210), SITE(148109)); if (t233193.none()) goto L233191; get(t233193, NM(2116), SITE(148110)); }); if (t233194.none()) goto L233191; get(t233194, NM(1845), SITE(148111)); }); L233191: t233192; }), get(q2_94518, NM(122), SITE(148112)), Value(Jmax(0.001, num(dt_94521))), p_94526, get(r_94533, NM(271), SITE(148113)), get(r_94533, NM(542), SITE(148114)), Value(kin3_94535), soon2_94536, lampLit_94537, ({ const Value t233195 = get(q2_94518, NM(204), SITE(148115)); truthy(t233195) ? t233195 : Value(0.0); }), get(st4_94517, NM(122), SITE(148116)), Value(dpr2_94529), ({ double t233202 = ({ double t233197 = (truthy(get(get(self, NM(1385), SITE(148117)), NM(12), SITE(148118))) ? (-1.0) : 1.0); (t233197 * num(({ const Value t233196[] = {Value(((((2.7 * 24.0) * num(get(O2_94553, NM(544), SITE(148119)))) / 0.0048) / Jmax(90.0, (v_94554 * v_94554)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_4294, undefined, t233196, uint32_t(3)); }))); }); add(Value(t233202), ({ const Value t233201 = ({ Value t233199; t233199 = ({ const Value t233200 = T4_94559; if (t233200.none()) goto L233198; get(t233200, NM(363), SITE(148120)); }); L233198: t233199; }); truthy(t233201) ? t233201 : Value(0.0); })); }), get(r_94533, NM(607), SITE(148121)), get(self, NM(168), SITE(148122)), k_94555, (({ Value t233205 = get(box10_94516, NM(4), SITE(148124)); less(t233205, get(box10_94516, NM(182), SITE(148125)), 1); }) ? ({ const Value t233203 = G.Cab_4169; ({ const Value t233204[] = {i_94524, box10_94516, k_94555, q2_94518}; invoke(t233203, NM(3511), SITE(148123), t233204, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(135), SITE(148127)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148126)))})}; invoke(t233189, NM(307), SITE(148128), t233190, uint32_t(3)); }); });
if (truthy(({ const Value t233206 = hit2_94565; !truthy(t233206) ? t233206 : Value(!truthy(open11_94557)); }))) {
{
Value C5_94571 = get(element(G.ENDS_3968, i_94524), NM(1450), SITE(148129));
(void)({ const Value t233207[] = {x_94515, w_94560, made(SHAPE(2231), {k_94555, Value((ax2_94562 + (num(get(get(C5_94571, NM(539), SITE(148130)), NM(7), SITE(148131))) * num(k_94555)))), Value(({ Value t233211 = ({ Value t233208 = get(box10_94516, NM(8), SITE(148132)); add(t233208, get(get(self, NM(1450), SITE(148133)), NM(607), SITE(148134))); }); (num(t233211) - (num(({ const Value t233209 = G.Cab_4169; ({ const Value t233210[] = {i_94524}; invoke(t233209, NM(3382), SITE(148135), t233210, uint32_t(1)); }); })) * num(k_94555))); })), get(r_94533, NM(271), SITE(148136))})}; call(G.bag_6730, undefined, t233207, uint32_t(3)); });
}
}
(void)({ const Value t233212 = x_94515; invoke(t233212, NM(38), SITE(148137), nullptr, uint32_t(0)); });
}
}
(void)({ const double t233213 = 1.0; set(self, NM(135), Value(t233213), SITE(148138)); t233213; });
if (truthy(({ const bool t233214 = less(get(self, NM(135), SITE(148139)), Value(1.0), 3); !t233214 ? Value(t233214) : want_94522; }))) {
{
(void)({ const Value t233216 = add(({ const Value t233215 = get(self, NM(151), SITE(148140)); truthy(t233215) ? t233215 : Value(0.0); }), dt_94521); set(self, NM(151), t233216, SITE(148141)); t233216; });
if (less(get(self, NM(151), SITE(148142)), Value(5.0), 1)) {
{
(void)({ const double t233217 = (-20.0); set(self, NM(151), Value(t233217), SITE(148143)); t233217; });
(void)({ Value t233219; t233219 = ({ const Value t233222 = get(({ const Value t233220[] = {({ const Value t233221 = get(t_94519, NM(88), SITE(148144)); truthy(t233221) ? t233221 : get(t_94519, NM(119), SITE(148145)); })}; call(G.liveOf_1737, undefined, t233220, uint32_t(1)); }), NM(1348), SITE(148146)); if (t233222.none()) goto L233218; invoke(t233222, NM(178), SITE(148147), nullptr, uint32_t(0)); }); L233218: t233219; });
}
}
}
} else {
(void)({ const double t233223 = 0.0; set(self, NM(151), Value(t233223), SITE(148148)); t233223; });
}
return r_94533;
}
// function 141385
Value w16173(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94685 = c.fn->held_()[0]; const Value x_94648 = c.fn->held_()[1]; const Value plain11_94712 = c.fn->held_()[2]; const Value X_94681 = c.fn->held_()[3]; const Value w_94649 = c.fn->held_()[4]; const Value end_94652 = c.fn->held_()[5]; const double k_94679 = num(c.fn->held_()[6]); const double m0_94711 = num(c.fn->held_()[7]); const double eye4_94680 = num(c.fn->held_()[8]); const double thin2_94709 = num(c.fn->held_()[9]); const Value smear_94708 = c.fn->held_()[10]; const Value FIN_94651 = c.fn->held_()[11];  Value y_94717 = c[0]; Value l_94718 = c[1]; 
(void)({ const Value t233982 = (truthy(ve_94685) ? ({ const Value t233981[] = {get(get(ve_94685, NM(988), SITE(148934)), NM(32), SITE(148935)), Value((truthy(l_94718) ? 0.45 : 0.7))}; call(G.css2_1625, undefined, t233981, uint32_t(2)); }) : (truthy(l_94718) ? TX(333) : TX(5096))); set(x_94648, NM(25), t233982, SITE(148936)); t233982; });
if (!truthy(plain11_94712)) {
(void)({ const Value t233983 = x_94648; ({ const Value t233984[] = {Value(Jmax(0.0, f16171(Value((-G.BACK4_4305)), eye4_94680, k_94679))), y_94717, Value(({ double t233985 = Jmin(num(w_94649), f16171(end_94652, eye4_94680, k_94679)); (t233985 - Jmax(0.0, f16171(Value((-G.BACK4_4305)), eye4_94680, k_94679))); })), Value(1.0)}; invoke(t233983, NM(44), SITE(148937), t233984, uint32_t(4)); }); });
}
if ((((f16171(Value((-7.0)), eye4_94680, k_94679) > 0.0) && !truthy(({ const Value t233992 = ({ Value t233987; t233987 = get(({ const Value t233988 = ve_94685; if (t233988.none()) goto L233986; get(t233988, NM(364), SITE(148938)); }), NM(1858), SITE(148939)); L233986: t233987; }); truthy(t233992) ? t233992 : Value(equal(({ Value t233990; t233990 = get(({ const Value t233991 = ve_94685; if (t233991.none()) goto L233989; get(t233991, NM(364), SITE(148940)); }), NM(1859), SITE(148941)); L233989: t233990; }), Value(0.0))); }))) && !less(({ Value t233994; t233994 = ({ const Value t233996 = ({ const Value t233995 = ve_94685; if (t233995.none()) goto L233993; get(t233995, NM(120), SITE(148942)); }); if (t233996.none()) goto L233993; get(t233996, NM(2906), SITE(148943)); }); L233993: t233994; }), Value(0.15), 1))) {
{
(void)({ const Value t233997 = TX(13795); set(x_94648, NM(25), t233997, SITE(148944)); t233997; });
(void)({ const Value t233998 = x_94648; ({ const Value t233999[] = {Value(f16171(Value((-13.0)), eye4_94680, k_94679)), add(y_94717, Value(1.0)), Value((6.0 * k_94679)), Value(3.0)}; invoke(t233998, NM(44), SITE(148945), t233999, uint32_t(4)); }); });
{ double q2_94719 = 0.0;
for (; (q2_94719 < 4.0); (q2_94719 = (q2_94719 + 1.0))) {
{
(void)({ const Value t234001 = TX(13796); set(x_94648, NM(25), t234001, SITE(148946)); t234001; });
(void)({ const Value t234002 = x_94648; ({ const Value t234003[] = {Value(f16171(Value(((-12.6) + (q2_94719 * 1.5))), eye4_94680, k_94679)), add(y_94717, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_94719) & i32(1.0)))) * k_94679)), Value(1.0)}; invoke(t234002, NM(44), SITE(148947), t234003, uint32_t(4)); }); });
}
} }
}
}
{ double m3_94720 = m0_94711;
for (; ({ double t234005 = m3_94720; (t234005 < ((eye4_94680 + (num(w_94649) / k_94679)) + 5.0)); }); (void)(m3_94720 = (m3_94720 + 5.0))) {
if ((({ double t234006 = m3_94720; (t234006 >= (-G.BACK4_4305)); }) && less(Value(m3_94720), end_94652, 2))) {
{
bool big3_94721 = (Jmod(m3_94720, 20.0) == 0.0);
(void)({ const Value t234008 = (truthy(ve_94685) ? ({ const Value t234007[] = {get(get(ve_94685, NM(988), SITE(148948)), NM(32), SITE(148949)), Value((big3_94721 ? 0.9 : 0.4))}; call(G.css2_1625, undefined, t234007, uint32_t(2)); }) : (big3_94721 ? TX(2619) : TX(333))); set(x_94648, NM(25), t234008, SITE(148950)); t234008; });
(void)({ const double t234009 = thin2_94709; set(x_94648, NM(45), Value(t234009), SITE(148951)); t234009; });
if (!truthy(plain11_94712)) {
(void)({ const Value t234010 = x_94648; ({ const Value t234011[] = {Value(({ double t234012 = f16171(Value(m3_94720), eye4_94680, k_94679); (t234012 - (num(smear_94708) / 2.0)); })), add(y_94717, Value(1.0)), add(Value(1.0), smear_94708), Value((big3_94721 ? 7.0 : 4.0))}; invoke(t234010, NM(44), SITE(148952), t234011, uint32_t(4)); }); });
}
(void)({ const double t234013 = 1.0; set(x_94648, NM(45), Value(t234013), SITE(148953)); t234013; });
if (truthy(({ const bool t234015 = (((big3_94721 && (Jmod(m3_94720, 100.0) == 0.0)) && (m3_94720 > 0.0)) && ({ double t234014 = m3_94720; (t234014 < (num(FIN_94651) - 4.0)); })); !t234015 ? Value(t234015) : l_94718; }))) {
{
(void)({ const Value t234017 = ({ const Value t234016[] = {Value(11.0)}; call(G.F_31, undefined, t234016, uint32_t(1)); }); set(x_94648, NM(24), t234017, SITE(148954)); t234017; });
if (truthy(ve_94685)) {
(void)({ const Value t234018 = ve_94685; ({ const Value t234019[] = {x_94648, add(Value(m3_94720), TX(1759)), Value((f16171(Value(m3_94720), eye4_94680, k_94679) + 4.0)), Value((num(y_94717) - 4.0)), get(G.C_30, NM(857), SITE(148955))}; invoke(t234018, NM(37), SITE(148956), t234019, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234020 = get(G.C_30, NM(250), SITE(148957)); set(x_94648, NM(25), t234020, SITE(148958)); t234020; });
(void)({ const Value t234021 = x_94648; ({ const Value t234022[] = {add(Value(m3_94720), TX(1759)), Value((f16171(Value(m3_94720), eye4_94680, k_94679) + 4.0)), Value((num(y_94717) - 4.0))}; invoke(t234021, NM(29), SITE(148959), t234022, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// read4 141871
Value w16209(const Call& c) { (void)c;     Value k_94874 = c[0]; Value d_94875 = c[1]; 
{ try {
return ({ const Value t234307 = ({ const Value t234303 = global(NM(2598), SITE(149221)); ({ const Value t234304[] = {({ const Value t234305 = global(NM(3536), SITE(149222)); ({ const Value t234306[] = {k_94874}; invoke(t234305, NM(3537), SITE(149223), t234306, uint32_t(1)); }); })}; invoke(t234303, NM(3538), SITE(149224), t234304, uint32_t(1)); }); }); !t234307.none() ? t234307 : d_94875; });
}
 catch (Thrown& t234302) { (void)t234302; 
return d_94875;
} }
}
// paste 141941
Value w16232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_94905 = c[0]; 
Value o_94906 = undefined;
{ try {
(void)(o_94906 = ({ const Value t234409 = global(NM(2598), SITE(149307)); ({ const Value t234410[] = {text2_94905}; invoke(t234409, NM(3538), SITE(149308), t234410, uint32_t(1)); }); }));
}
 catch (Thrown& t234408) { (void)t234408; 
return Value(false);
} }
if (((!equal(({ Value t234412; t234412 = ({ const Value t234413 = o_94906; if (t234413.none()) goto L234411; get(t234413, NM(3524), SITE(149309)); }); L234411: t234412; }), TX(13825)) || !truthy(get(o_94906, NM(629), SITE(149310)))) || !equal(Value(kindOf(get(o_94906, NM(629), SITE(149311)))), TX(98)))) {
return Value(false);
}
double id_94907 = ({ const Value t234414 = G.D7_4335; const double t234416 = num(get(t234414, NM(494), SITE(149312))); const double t234417 = (t234416 + 1.0); set(t234414, NM(494), Value(t234417), SITE(149313)); t234416; });
for (Walk t234418(({ const Value t234420 = global(NM(50), SITE(149314)); ({ const Value t234421[] = {get(o_94906, NM(629), SITE(149315))}; invoke(t234420, NM(51), SITE(149316), t234421, uint32_t(1)); }); })); t234418.next();) { const Value t234419 = listOf(t234418.now()); Value k_94908 = element(t234419, 0.0); Value v_94909 = element(t234419, 1.0);
if (truthy(({ const bool t234424 = equal(Value(kindOf(v_94909)), TX(100)); !t234424 ? Value(t234424) : ({ const Value t234422 = regex(TX(13826), ""); ({ const Value t234423[] = {k_94908}; invoke(t234422, NM(210), SITE(149317), t234423, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t234426 = global(NM(2598), SITE(149318)); ({ const Value t234427[] = {v_94909}; invoke(t234426, NM(3538), SITE(149319), t234427, uint32_t(1)); }); });
}
 catch (Thrown& t234425) { (void)t234425; 
continue;
} }
(void)({ const Value t234428 = global(NM(3536), SITE(149320)); ({ const Value t234429[] = {add(({ const Value t234430[] = {Value(id_94907)}; call(G.pre_4331, undefined, t234430, uint32_t(1)); }), k_94908), v_94909}; invoke(t234428, NM(3539), SITE(149321), t234429, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234431 = get(G.D7_4335, NM(74), SITE(149322)); ({ const Value t234432[] = {made(SHAPE(2254), {Value(id_94907), ({ const Value t234434 = Value(toStr(({ const Value t234433 = get(o_94906, NM(64), SITE(149323)); truthy(t234433) ? t234433 : TX(13827); }))); ({ const Value t234435[] = {Value(0.0), Value(18.0)}; invoke(t234434, NM(211), SITE(149324), t234435, uint32_t(2)); }); }), ({ const Value t234436 = global(NM(511), SITE(149325)); invoke(t234436, NM(939), SITE(149326), nullptr, uint32_t(0)); })})}; invoke(t234431, NM(2), SITE(149327), t234432, uint32_t(1)); }); });
(void)({ const double t234437 = id_94907; set(G.D7_4335, NM(939), Value(t234437), SITE(149328)); t234437; });
(void)({ const Value t234438 = self; invoke(t234438, NM(31), SITE(149329), nullptr, uint32_t(0)); });
return Value(true);
}
// function 142242
Value w16273(const Call& c) { (void)c;   const Value u_95009 = c.fn->held_()[0];  Value b2_95013 = c[0]; 
bool on13_95014 = equal(b2_95013, u_95009);
(void)({ const Value t234819 = get(b2_95013, NM(18), SITE(149728)); ({ const Value t234820[] = {TX(2415), Value(on13_95014)}; invoke(t234819, NM(19), SITE(149729), t234820, uint32_t(2)); }); });
(void)({ const Value t234821 = b2_95013; ({ const Value t234822[] = {TX(4854), Value(on13_95014)}; invoke(t234821, NM(2357), SITE(149730), t234822, uint32_t(2)); }); });
return undefined;
}
// constructor 142511
Value w16299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95092 = c[0]; Value per_95093 = c[1]; Value digits2_95094 = c[2]; 
(void)({ const Value t234995 = l_95092; set(self, NM(183), t234995, SITE(149924)); t234995; });
(void)({ const Value t234996 = per_95093; set(self, NM(1504), t234996, SITE(149925)); t234996; });
(void)({ const Value t234997 = digits2_95094; set(self, NM(2539), t234997, SITE(149926)); t234997; });
(void)({ const Value t234998 = null; set(self, NM(122), t234998, SITE(149927)); t234998; });
(void)({ const double t234999 = 0.0; set(self, NM(167), Value(t234999), SITE(149928)); t234999; });
return self;
}
// function 143287
Value w16362(const Call& c) { (void)c;   const Value c2_95274 = c.fn->held_()[0];  Value x_95279 = c[0]; 
return Value(!equal(x_95279, get(c2_95274, NM(49), SITE(150791))));
}
// load 143367
static Sleeper g16377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t236116 = c[0]; if (t236116.undef()) t236116 = null; Value index_95324 = t236116; 
{ bool t236119 = false; Value t236118; try {
Value d_95325 = ({ const Value t236124 = index_95324; truthy(t236124) ? t236124 : (co_await Wait{({ const Value t236122 = ({ const Value t236120[] = {({ const Value t236121[] = {TX(13992), TX(13391)}; construct(global(NM(3257), SITE(150992)), t236121, uint32_t(2)); })}; call(global(NM(1208), SITE(150991)), undefined, t236120, uint32_t(1)); }); ({ const Value t236123[] = {Value(function(w16378, "", 1, {}, 2))}; invoke(t236122, NM(1219), SITE(150993), t236123, uint32_t(1)); }); })}); });
(void)({ const Value t236127 = ({ const Value t236125 = get(d_95325, NM(3575), SITE(150994)); ({ const Value t236126[] = {Value(function(w16379, "", 1, {}, 2))}; invoke(t236125, NM(16), SITE(150995), t236126, uint32_t(1)); }); }); set(self, NM(3575), t236127, SITE(150996)); t236127; });
(void)({ const Value t236128 = Value(object()); set(self, NM(1505), t236128, SITE(150997)); t236128; });
for (Walk t236129(get(self, NM(3575), SITE(150998))); t236129.next();) { Value c2_95336 = t236129.now();
(void)({ const Value t236133 = ({ const Value t236131 = get(self, NM(1505), SITE(150999)); const Value t236132 = get(c2_95336, NM(2092), SITE(151000)); Value t236130 = element(t236131, t236132); if (!truthy(t236130)) { t236130 = Value(array()); put(t236131, t236132, t236130); } t236130; }); ({ const Value t236134[] = {c2_95336}; invoke(t236133, NM(2), SITE(151001), t236134, uint32_t(1)); }); });
}
(void)({ const bool t236135 = true; set(self, NM(1878), Value(t236135), SITE(151002)); t236135; });
(void)({ const Value t236136 = add(get(self, NM(122), SITE(151003)), Value(6.0)); set(self, NM(3587), t236136, SITE(151004)); t236136; });
}
 catch (Thrown& t236117) { t236119 = true; t236118 = t236117.v; } if (t236119) { Value e_95337 = t236118;
(void)({ const Value t236137 = global(NM(2280), SITE(151005)); ({ const Value t236138[] = {TX(13993), e_95337}; invoke(t236137, NM(36), SITE(151006), t236138, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mild 143655
Value w16414(const Call& c) { Globals& G = *now_; (void)c;     Value e_95442 = c[0]; 
return ({ const Value t236550[] = {get(e_95442, NM(104), SITE(151419)), Value(11.0), Value(17.0)}; call(G.up3_4386, undefined, t236550, uint32_t(3)); });
}
// function 143707
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value e_95492 = c[0]; 
return Value((({ Value t236951 = ({ const Value t236949[] = {e_95492, TX(38), TX(1906), TX(1922), TX(14013), TX(52), TX(1909)}; call(G.at12_4388, undefined, t236949, uint32_t(7)); }); (num(t236951) * num(({ Value t236950 = get(e_95492, NM(263), SITE(151619)); add(t236950, get(e_95492, NM(3662), SITE(151620))); }))); }) * 0.8));
}
// function 143760
Value w16510(const Call& c) { Globals& G = *now_; (void)c;     Value e_95540 = c[0]; 
return Value((({ Value t237252 = ({ Value t237249 = ({ const Value t237246 = e_95540; ({ const Value t237247[] = {TX(8153)}; invoke(t237246, NM(53), SITE(151765), t237247, uint32_t(1)); }); }); add(t237249, Value((0.5 * num(({ const Value t237248[] = {e_95540, TX(1985), TX(8205)}; call(G.at12_4388, undefined, t237248, uint32_t(3)); }))))); }); (num(t237252) * num(({ const Value t237250 = e_95540; ({ const Value t237251[] = {Value((-4.0)), Value(1.0)}; invoke(t237250, NM(377), SITE(151766), t237251, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143798
Value w16545(const Call& c) { Globals& G = *now_; (void)c;     Value e_95575 = c[0]; 
return Value((({ Value t237511 = ({ Value t237509 = ({ const Value t237497[] = {e_95575, TX(14033)}; call(G.at12_4388, undefined, t237497, uint32_t(2)); }); add(t237509, ({ const Value t237508 = ({ const Value t237505 = ({ const Value t237502 = ({ const Value t237498 = e_95575; ({ const Value t237499[] = {TX(14045), Value(600.0)}; invoke(t237498, NM(2192), SITE(151877), t237499, uint32_t(2)); }); }); truthy(t237502) ? t237502 : ({ const Value t237500 = e_95575; ({ const Value t237501[] = {TX(14046), Value(600.0)}; invoke(t237500, NM(2192), SITE(151878), t237501, uint32_t(2)); }); }); }); truthy(t237505) ? t237505 : ({ const Value t237503 = e_95575; ({ const Value t237504[] = {TX(8150), Value(600.0)}; invoke(t237503, NM(2192), SITE(151879), t237504, uint32_t(2)); }); }); }); truthy(t237508) ? t237508 : ({ const Value t237506 = e_95575; ({ const Value t237507[] = {TX(8146), Value(500.0)}; invoke(t237506, NM(2192), SITE(151880), t237507, uint32_t(2)); }); }); })); }); (num(t237511) * num(({ const Value t237510[] = {e_95575, Value(1.0), Value(2.6)}; call(G.airy_4393, undefined, t237510, uint32_t(3)); }))); }) * 0.9));
}
// function 143841
Value w16585(const Call& c) { (void)c;     Value e_95615 = c[0]; 
return Value((((equal(get(e_95615, NM(419), SITE(152031)), TX(156)) || equal(get(e_95615, NM(419), SITE(152032)), TX(1410))) || equal(get(e_95615, NM(419), SITE(152033)), TX(1784))) ? 0.8 : 0.0));
}
// wet4 143847
Value w16590(const Call& c) { (void)c;     Value e_95620 = c[0]; 
return Value((truthy(get(e_95620, NM(1328), SITE(152041))) ? 1.0 : 0.0));
}
// function 144083
Value w16773(const Call& c) { Globals& G = *now_; (void)c;     Value e_95811 = c[0]; 
return Value(({ double t238980 = ({ double t238977 = ({ double t238976 = ({ double t238973 = ({ Value t238970 = ({ const Value t238967 = e_95811; ({ const Value t238968[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t238967, NM(395), SITE(152631), t238968, uint32_t(3)); }); }); (num(t238970) * num(({ const Value t238969[] = {get(e_95811, NM(104), SITE(152632)), Value(23.0), Value(28.0)}; call(G.up4_4408, undefined, t238969, uint32_t(3)); }))); }); (t238973 * num(({ const Value t238971 = e_95811; ({ const Value t238972[] = {Value(2.0), Value(12.0)}; invoke(t238971, NM(377), SITE(152633), t238972, uint32_t(2)); }); }))); }); (t238976 * num(({ const Value t238974 = e_95811; ({ const Value t238975[] = {TX(1854), TX(182), TX(52)}; invoke(t238974, NM(53), SITE(152634), t238975, uint32_t(3)); }); }))); }); (t238977 * (equal(get(e_95811, NM(376), SITE(152635)), TX(14040)) ? 0.3 : 1.0)); }); (t238980 * num(({ const Value t238978 = e_95811; ({ const Value t238979[] = {Value(41.0)}; invoke(t238978, NM(70), SITE(152636), t238979, uint32_t(1)); }); }))); }));
}
// function 144438
Value w16827(const Call& c) { (void)c;   const Value old3_95973 = c.fn->held_()[0];  Value k2_95986 = c[0]; 
return Value(less(({ const Value t239727[] = {k2_95986}; call(old3_95973, undefined, t239727, uint32_t(1)); }), Value(64.0), 1));
}
// function 144817
Value w16873(const Call& c) { (void)c;   const Value log_96149 = c.fn->held_()[0];  Value e_96161 = c[0]; 
return ({ const Value t240303[] = {({ Obj* t240304 = object(2); t240304->put(NM(3709), Value(true)); copyInto(t240304, e_96161); Value{t240304}; })}; call(log_96149, undefined, t240303, uint32_t(1)); });
}
// function 145287
Value w16924(const Call& c) { (void)c;   const Value p_96359 = c.fn->held_()[0];  Value v2_96364 = c[0]; 
return ({ const bool t241094 = !equal(get(get(v2_96364, NM(221), SITE(154611)), NM(2092), SITE(154612)), TX(204)); !t241094 ? Value(t241094) : ({ const Value t241093 = f16923(p_96359); truthy(t241093) ? t241093 : Value(!truthy(f16923(get(v2_96364, NM(221), SITE(154613))))); }); });
}
// function 148233
Value w17266(const Call& c) { (void)c;      
return Value(0.0);
}
// function 148411
Value w17287(const Call& c) { (void)c;   const Value c2_97998 = c.fn->held_()[0]; const Value box10_97999 = c.fn->held_()[1]; const Value K_97997 = c.fn->held_()[2]; const Value s2_98001 = c.fn->held_()[3]; const Value k_98002 = c.fn->held_()[4]; const Value at14_98005 = c.fn->held_()[5]; const Value y02_97995 = c.fn->held_()[6]; const Value y12_97996 = c.fn->held_()[7];  Value p_98035 = c[0]; Value i_98036 = c[1]; 
return (truthy(i_98036) ? ({ const Value t245924 = c2_97998; ({ const Value t245925[] = {f17281(element(p_98035, 0.0), box10_97999, K_97997, s2_98001, k_98002), f17282(element(p_98035, 1.0), at14_98005, y02_97995, y12_97996)}; invoke(t245924, NM(165), SITE(158795), t245925, uint32_t(2)); }); }) : ({ const Value t245926 = c2_97998; ({ const Value t245927[] = {f17281(element(p_98035, 0.0), box10_97999, K_97997, s2_98001, k_98002), f17282(element(p_98035, 1.0), at14_98005, y02_97995, y12_97996)}; invoke(t245926, NM(166), SITE(158796), t245927, uint32_t(2)); }); }));
}
// clamp23 148606
Value w17311(const Call& c) { (void)c;     Value x_98167 = c[0]; Value a2_98168 = c[1]; Value b_98169 = c[2]; 
return (less(x_98167, a2_98168, 0) ? a2_98168 : (less(x_98167, b_98169, 1) ? b_98169 : x_98167));
}
// stop2 149077
Value w17343(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again3_98341 = c.fn->held_()[0]; const Value foot8_98336 = c.fn->held_()[1];   
(void)({ const Value t246797 = self; invoke(t246797, NM(178), SITE(159637), nullptr, uint32_t(0)); });
return ((less(again3_98341, Value(0.0), 1) && less(foot8_98336, Value(0.05), 0)) ? made(SHAPE(2400), {Value(0.0), Value(0.0), Value(false), listed({TX(4737)}), again3_98341}) : null);
}
// blinking 149751
Value w17407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_98542 = get(self, NM(883), SITE(160680));
return ({ const bool t247640 = !!truthy(D9_98542); !t247640 ? Value(t247640) : ({ const Value t247639 = ({ const Value t247637 = ({ const Value t247632 = get(D9_98542, NM(363), SITE(160681)); !truthy(t247632) ? t247632 : Value(!truthy(get(D9_98542, NM(431), SITE(160682)))); }); !truthy(t247637) ? t247637 : Value((equal(get(get(self, NM(441), SITE(160683)), NM(520), SITE(160684)), TX(205)) || (equal(({ Value t247634; t247634 = ({ const Value t247635 = get(self, NM(79), SITE(160685)); if (t247635.none()) goto L247633; get(t247635, NM(135), SITE(160686)); }); L247633: t247634; }), TX(2415)) && (({ Value t247636 = get(self, NM(123), SITE(160687)); (num(t247636) - num(get(get(self, NM(79), SITE(160688)), NM(122), SITE(160689)))); }) < 2.28)))); }); truthy(t247639) ? t247639 : ({ const Value t247638 = get(D9_98542, NM(431), SITE(160690)); !truthy(t247638) ? t247638 : Value((std::fabs(num(get(D9_98542, NM(854), SITE(160691)))) < 13.0)); }); }); });
}
// then 151848
Value w17665(const Call& c) { (void)c;     Value x_99143 = c[0]; Value k_99144 = c[1]; 
return (equal(k_99144, TX(13977)) ? listed({listed({TX(3166), TX(14844), TX(2974)}), listed({TX(2), TX(14845)})}) : listed({listed({TX(3166), TX(14846), TX(2974)})}));
}
// log 151936
Value w17698(const Call& c) { (void)c;     Value x_99174 = c[0]; Value k_99175 = c[1]; 
return glue({TX(14953), (equal(k_99175, TX(2957)) ? TX(14954) : TX(14955))});
}
// sum3 152563
Value w17827(const Call& c) { (void)c;     Value a2_99312 = c[0]; 
return ({ const Value t249374 = a2_99312; ({ const Value t249375[] = {Value(function(w17828, "", 2, {}, 2)), Value(0.0)}; invoke(t249374, NM(498), SITE(162654), t249375, uint32_t(2)); }); });
}
// movesText 152830
Value w17876(const Call& c) { Globals& G = *now_; (void)c;     Value l_99405 = c[0]; 
return ({ const Value t249512 = ({ const Value t249510 = ({ const Value t249509[] = {l_99405}; call(G.added_4677, undefined, t249509, uint32_t(1)); }); ({ const Value t249511[] = {Value(function(w17877, "", 1, {}, 2))}; invoke(t249510, NM(16), SITE(162719), t249511, uint32_t(1)); }); }); ({ const Value t249513[] = {TX(2680)}; invoke(t249512, NM(17), SITE(162720), t249513, uint32_t(1)); }); });
}
// ok 153512
Value w18040(const Call& c) { (void)c;      
return Value(true);
}
// title 153517
Value w18060(const Call& c) { (void)c;      
return TX(15416);
}
// lent 154599
Value w18220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100045 = c[0]; Value d_100046 = c[1]; 
return ({ Obj* t251364 = object(21); t251364->put(NM(49), TX(15345)); copyInto(t251364, (truthy(({ Value t251366; t251366 = ({ const Value t251367 = get(s2_100045, NM(1983), SITE(164133)); if (t251367.none()) goto L251365; get(t251367, NM(48), SITE(164134)); }); L251365: t251366; })) ? made(SHAPE(756), {Value(1.0)}) : Value(object()))); t251364->put(NM(110), get(d_100046, NM(110), SITE(164135))); t251364->put(NM(1839), Value(92.0)); t251364->put(NM(1846), Value(92.0)); t251364->put(NM(1918), Value(92.0)); t251364->put(NM(1920), Value(95.0)); t251364->put(NM(6), Value(95.0)); t251364->put(NM(1695), made(SHAPE(753), {get(({ Value t251368 = G.CARS4_4610; element(t251368, get(d_100046, NM(110), SITE(164136))); }), NM(94), SITE(164137)), Value(90.0)})); t251364->put(NM(870), Value(array())); t251364->put(NM(1911), Value(array())); t251364->put(NM(1500), Value(9999.0)); t251364->put(NM(531), Value(object())); t251364->put(NM(1921), Value(1.0)); t251364->put(NM(2047), made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t251364->put(NM(924), Value(0.0)); t251364->put(NM(1914), null); t251364->put(NM(1912), Value(array())); t251364->put(NM(1449), Value(0.0)); t251364->put(NM(1951), Value(true)); t251364->put(NM(2027), get(d_100046, NM(2027), SITE(164138))); Value{t251364}; });
}
// function 155600
Value w18286(const Call& c) { (void)c;     Value x_100179 = c[0]; 
return element(x_100179, 1.0);
}
// short 155815
Value w18416(const Call& c) { Globals& G = *now_; (void)c;     Value i_100433 = c[0]; 
return ({ const Value t252922[] = {i_100433}; call(G.shortK_4702, undefined, t252922, uint32_t(1)); });
}
// f 155821
Value w18419(const Call& c) { (void)c;     Value v_100435 = c[0]; Value t252924 = c[1]; if (t252924.undef()) t252924 = Value(3.0); Value d_100436 = t252924; 
return (looseEqual(v_100435, null) ? TX(3421) : ({ const Value t252925 = v_100435; ({ const Value t252926[] = {d_100436}; invoke(t252925, NM(174), SITE(165739), t252926, uint32_t(1)); }); }));
}
// factors 156057
Value w18454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100535 = get(get(get(self, NM(3524), SITE(166193)), NM(601), SITE(166194)), NM(1783), SITE(166195)); Value d_100536 = (truthy(({ const Value t253293 = ({ const Value t253292 = r_100535; !truthy(t253292) ? t253292 : Value(!truthy(get(r_100535, NM(412), SITE(166198)))); }); !truthy(t253293) ? t253293 : get(get(r_100535, NM(336), SITE(166199)), NM(1982), SITE(166200)); })) ? ({ const Value t253290 = self; ({ const Value t253291[] = {get(r_100535, NM(336), SITE(166196))}; invoke(t253290, NM(856), SITE(166197), t253291, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_100535) ? listed({listed({Value(52.0), get(get(r_100535, NM(930), SITE(166201)), NM(1394), SITE(166202))}), listed({Value(53.0), get(get(r_100535, NM(930), SITE(166203)), NM(458), SITE(166204))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_100536))))}), listed({Value(76.0), ({ const Value t253294 = get(get(r_100535, NM(930), SITE(166205)), NM(787), SITE(166206)); truthy(t253294) ? t253294 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// blip 156165
Value w18475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_100608 = c[0]; 
if (truthy(({ Value t253475; t253475 = ({ const Value t253476 = get(get(get(self, NM(3524), SITE(166463)), NM(601), SITE(166464)), NM(1783), SITE(166465)); if (t253476.none()) goto L253474; get(t253476, NM(1964), SITE(166466)); }); L253474: t253475; }))) {
(void)({ const Value t253477 = get(get(self, NM(3524), SITE(166467)), NM(2191), SITE(166468)); ({ const Value t253478[] = {TX(4748), made(SHAPE(1058), {Value((truthy(on13_100608) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t253477, NM(2317), SITE(166469), t253478, uint32_t(2)); }); });
}
return undefined;
}
// dayOf4 156360
Value w18489(const Call& c) { Globals& G = *now_; (void)c;     Value h4_100616 = c[0]; 
return ({ const Value t253492[] = {Value(((std::sin(({ double t253493 = ((num(h4_100616) - 6.6) / 24.0); (t253493 * G.TAU28_1485); })) + 0.2) / 0.55))}; call(G.clamp8_1486, undefined, t253492, uint32_t(1)); });
}
// function 156747
Value w18510(const Call& c) { (void)c;   const Value c2_100655 = c.fn->held_()[0];  Value p_100656 = c[0]; 
return ({ const Value t253582 = p_100656; ({ const Value t253583[] = {Value(0.21), Value(0.24), Value(function(w18511, "", 1, {c2_100655}, 2))}; invoke(t253582, NM(431), SITE(166575), t253583, uint32_t(3)); }); });
}
// function 157230
Value w18571(const Call& c) { (void)c;     Value c2_100850 = c[0]; 
return ({ const Value t254091 = get(c2_100850, NM(221), SITE(167071)); ({ const Value t254092[] = {({ const Value t254093 = c2_100850; ({ const Value t254094[] = {add(get(get(get(get(c2_100850, NM(633), SITE(167072)), NM(53), SITE(167073)), NM(2277), SITE(167074)), NM(7), SITE(167075)), Value(0.72))}; invoke(t254093, NM(83), SITE(167076), t254094, uint32_t(1)); }); }), Value(({ Value t254095 = get(get(c2_100850, NM(2205), SITE(167077)), NM(88), SITE(167078)); (num(t254095) - (1.45 * num(get(get(c2_100850, NM(2205), SITE(167079)), NM(135), SITE(167080))))); })), Value(function(w18572, "", 1, {c2_100850}, 2))}; invoke(t254091, NM(53), SITE(167081), t254092, uint32_t(3)); }); });
}
// function 157390
Value w18608(const Call& c) { (void)c;     Value q2_100929 = c[0]; 
return get(q2_100929, NM(122), SITE(167254));
}
// function 157698
Value w18667(const Call& c) { Globals& G = *now_; (void)c;   const double R3_101003 = num(c.fn->held_()[0]);  Value p2_101005 = c[0]; 
(void)({ const Value t254454 = p2_101005; ({ const Value t254455[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1636)}; invoke(t254454, NM(126), SITE(167356), t254455, uint32_t(5)); }); });
{ double e_101006 = 0.0;
for (; (e_101006 < 9.0); (e_101006 = (e_101006 + 1.0))) {
(void)({ const Value t254457 = p2_101005; ({ const Value t254458[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_101006 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_101006 * 0.024)))})}), TX(4011), Value(0.009)}; invoke(t254457, NM(183), SITE(167357), t254458, uint32_t(3)); }); });
} }
(void)({ const Value t254459 = p2_101005; ({ const Value t254460[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_101003)}), listed({Value((-0.07)), Value(R3_101003)})}), TX(16276)}; invoke(t254459, NM(221), SITE(167358), t254460, uint32_t(2)); }); });
for (Walk t254461(listed({Value((-0.048)), Value(0.048)})); t254461.next();) { Value q2_101007 = t254461.now();
{
(void)({ const Value t254462 = p2_101005; ({ const Value t254463[] = {listed({listed({Value((num(q2_101007) * 0.75)), Value(0.15)}), listed({q2_101007, Value(0.47)})}), TX(1661), Value(0.013)}; invoke(t254462, NM(255), SITE(167359), t254463, uint32_t(3)); }); });
(void)({ const Value t254464 = p2_101005; ({ const Value t254465[] = {Value((num(q2_101007) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1629), Value(1.0), Value(0.012)}; invoke(t254464, NM(126), SITE(167360), t254465, uint32_t(7)); }); });
}
}
(void)({ const Value t254466 = p2_101005; ({ const Value t254467[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4957, Value(0.0)}; invoke(t254466, NM(126), SITE(167361), t254467, uint32_t(6)); }); });
return undefined;
}
// covered 157716
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value p_101013 = c[0]; Value t254472 = c[1]; if (t254472.undef()) t254472 = Value(object()); Value s2_101014 = t254472; 
(void)({ const Value t254473 = p_101013; ({ const Value t254474[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t254473, NM(315), SITE(167363), t254474, uint32_t(3)); }); });
for (Walk t254475(listed({Value(0.24), Value(0.92)})); t254475.next();) { Value a2_101015 = t254475.now();
{
(void)({ const Value t254476 = p_101013; ({ const Value t254477[] = {listed({listed({a2_101015, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4068), Value(0.05)}; invoke(t254476, NM(255), SITE(167364), t254477, uint32_t(3)); }); });
(void)({ const Value t254478 = p_101013; ({ const Value t254479[] = {a2_101015, Value(0.04), Value(0.04), G.IRON_4960}; invoke(t254478, NM(112), SITE(167365), t254479, uint32_t(4)); }); });
}
}
if (truthy(get(s2_101014, NM(276), SITE(167366)))) {
{
(void)({ const Value t254480 = p_101013; ({ const Value t254481[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4068), Value(0.07)}; invoke(t254480, NM(255), SITE(167367), t254481, uint32_t(3)); }); });
(void)({ const Value t254482 = p_101013; ({ const Value t254483[] = {Value(0.58), Value(0.92), Value(function(w18670, "", 1, {}, 2))}; invoke(t254482, NM(431), SITE(167368), t254483, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t254484 = p_101013; ({ const Value t254485[] = {TX(16278), ({ const Value t254486 = p_101013; ({ const Value t254487[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16279)}), listed({Value(0.5), G.SHEET2_4959}), listed({Value(1.0), TX(6120)})}; invoke(t254486, NM(236), SITE(167369), t254487, uint32_t(7)); }); })}; invoke(t254484, NM(217), SITE(167370), t254485, uint32_t(2)); }); });
(void)({ const Value t254488[] = {p_101013, listed({TX(16280), TX(16281), TX(16282), TX(16283), TX(16284)})}; call(G.folds_4969, undefined, t254488, uint32_t(2)); });
(void)({ const Value t254489 = p_101013; ({ const Value t254490[] = {Value(0.58), Value(0.9), Value(function(w18671, "", 1, {}, 2)), Value(0.03)}; invoke(t254489, NM(431), SITE(167371), t254490, uint32_t(4)); }); });
return undefined;
}
// function 158537
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101326 = c[0]; 
const Value t255237 = c2_101326; needObject(t255237); Value P14_101327 = get(t255237, NM(633), SITE(167926)); Value x_101328 = add(get(get(get(P14_101327, NM(53), SITE(167927)), NM(2208), SITE(167928)), NM(7), SITE(167929)), Value(0.1)); Value w_101329 = ({ const Value t255238[] = {TX(2885), get(P14_101327, NM(447), SITE(167930)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t255238, uint32_t(3)); });
(void)({ const Value t255241 = ({ const Value t255239 = w_101329; ({ const Value t255240[] = {x_101328, Value(1.0)}; invoke(t255239, NM(918), SITE(167931), t255240, uint32_t(2)); }); }); ({ const Value t255242[] = {Value(1.0)}; invoke(t255241, NM(644), SITE(167932), t255242, uint32_t(1)); }); });
Value t0_101330 = get(w_101329, NM(122), SITE(167933));
(void)({ const Value t255247 = ({ const Value t255245 = ({ const Value t255243 = w_101329; ({ const Value t255244[] = {TX(4082), Value(1.5), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.24)})})})}; invoke(t255243, NM(922), SITE(167934), t255244, uint32_t(3)); }); }); ({ const Value t255246[] = {add(x_101328, Value(0.5)), Value(0.8)}; invoke(t255245, NM(918), SITE(167935), t255246, uint32_t(2)); }); }); ({ const Value t255248[] = {Value(1.0)}; invoke(t255247, NM(644), SITE(167936), t255248, uint32_t(1)); }); });
Value t2_101331 = get(w_101329, NM(122), SITE(167937));
(void)({ const Value t255253 = ({ const Value t255251 = ({ const Value t255249 = w_101329; ({ const Value t255250[] = {TX(4082), Value(1.5), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.1)})})})}; invoke(t255249, NM(922), SITE(167938), t255250, uint32_t(3)); }); }); ({ const Value t255252[] = {add(x_101328, Value(0.95)), Value(0.8)}; invoke(t255251, NM(918), SITE(167939), t255252, uint32_t(2)); }); }); ({ const Value t255254[] = {Value(1.0)}; invoke(t255253, NM(644), SITE(167940), t255254, uint32_t(1)); }); });
Value t3_101332 = get(w_101329, NM(122), SITE(167941));
(void)({ const Value t255255 = w_101329; ({ const Value t255256[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.3)})})})}; invoke(t255255, NM(922), SITE(167942), t255256, uint32_t(3)); }); });
Value t1_101333 = get(w_101329, NM(122), SITE(167943));
(void)({ const Value t255261 = ({ const Value t255259 = ({ const Value t255257 = w_101329; ({ const Value t255258[] = {TX(816), Value(1.6)}; invoke(t255257, NM(922), SITE(167944), t255258, uint32_t(2)); }); }); ({ const Value t255260[] = {get(P14_101327, NM(447), SITE(167945)), Value(1.0)}; invoke(t255259, NM(918), SITE(167946), t255260, uint32_t(2)); }); }); invoke(t255261, NM(75), SITE(167947), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101329, NM(122), SITE(167948)), listed({listed({Value((num(t1_101333) - 3.2)), TX(2885), TX(16378)})}), ({ const Value t255262 = listed({add(t0_101330, Value(0.02)), add(t0_101330, Value(1.5)), t2_101331, add(t2_101331, Value(1.5)), t3_101332, t1_101333}); ({ const Value t255263[] = {Value(function(w18782, "", 2, {}, 2))}; invoke(t255262, NM(16), SITE(167949), t255263, uint32_t(1)); }); }), Value(function(w18783, "at", 1, {w_101329, t0_101330, t1_101333}, 2))});
}
// at 158574
Value w18793(const Call& c) { (void)c;   const Value h4_101355 = c.fn->held_()[0]; const Value k_101354 = c.fn->held_()[1];  Value t_101357 = c[0]; 
return made(SHAPE(2589), {({ const Value t255342 = h4_101355; ({ const Value t255343[] = {t_101357}; invoke(t255342, NM(53), SITE(167995), t255343, uint32_t(1)); }); }), listed({({ const Value t255344 = k_101354; ({ const Value t255345[] = {t_101357}; invoke(t255344, NM(53), SITE(167996), t255345, uint32_t(1)); }); })})});
}
// function 158670
Value w18855(const Call& c) { (void)c;   const Value h4_101386 = c.fn->held_()[0];  Value n3_101387 = c[0]; 
return ({ const Value t255422[] = {({ const Value t255423 = h4_101386; ({ const Value t255424[] = {n3_101387, add(n3_101387, Value(2.0))}; invoke(t255423, NM(211), SITE(168056), t255424, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(168055)), undefined, t255422, uint32_t(2)); });
}
// function 160026
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101726 = c[0]; 
const Value t256403 = c2_101726; needObject(t256403); Value P14_101727 = get(t256403, NM(633), SITE(168813)); Value g_101728 = ({ const Value t256404[] = {TX(4339), ({ const Value t256405[] = {P14_101727}; call(G.door3_5074, undefined, t256405, uint32_t(1)); }), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256404, uint32_t(3)); }); Value h4_101729 = ({ const Value t256406[] = {TX(2880), get(P14_101727, NM(447), SITE(168814))}; construct(G.Way2_4924, t256406, uint32_t(2)); }); double x_101730 = (num(get(P14_101727, NM(447), SITE(168815))) - 0.75);
(void)({ const Value t256409 = ({ const Value t256407 = g_101728; ({ const Value t256408[] = {Value(x_101730), Value(1.0)}; invoke(t256407, NM(918), SITE(168816), t256408, uint32_t(2)); }); }); ({ const Value t256410[] = {Value(1.0)}; invoke(t256409, NM(644), SITE(168817), t256410, uint32_t(1)); }); });
Value t0_101731 = get(g_101728, NM(122), SITE(168818));
(void)({ const Value t256413 = ({ const Value t256411 = g_101728; ({ const Value t256412[] = {TX(470), Value(2.6)}; invoke(t256411, NM(922), SITE(168819), t256412, uint32_t(2)); }); }); ({ const Value t256414[] = {TX(762), Value(1.6)}; invoke(t256413, NM(922), SITE(168820), t256414, uint32_t(2)); }); });
Value t1_101732 = get(g_101728, NM(122), SITE(168821));
(void)({ const Value t256418 = ({ const Value t256415 = g_101728; ({ const Value t256416[] = {({ const Value t256417[] = {P14_101727}; call(G.door3_5074, undefined, t256417, uint32_t(1)); }), Value(0.8), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t256415, NM(918), SITE(168822), t256416, uint32_t(3)); }); }); ({ const Value t256419[] = {Value(1.0)}; invoke(t256418, NM(75), SITE(168823), t256419, uint32_t(1)); }); });
(void)({ const Value t256430 = ({ const Value t256428 = ({ const Value t256426 = ({ const Value t256424 = ({ const Value t256422 = ({ const Value t256420 = h4_101729; ({ const Value t256421[] = {Value((num(t0_101731) - 0.2))}; invoke(t256420, NM(935), SITE(168824), t256421, uint32_t(1)); }); }); ({ const Value t256423[] = {Value((-1.0))}; invoke(t256422, NM(644), SITE(168825), t256423, uint32_t(1)); }); }); ({ const Value t256425[] = {TX(61), Value(2.6)}; invoke(t256424, NM(922), SITE(168826), t256425, uint32_t(2)); }); }); ({ const Value t256427[] = {TX(926), Value(1.6)}; invoke(t256426, NM(922), SITE(168827), t256427, uint32_t(2)); }); }); ({ const Value t256429[] = {TX(959), Value(1.4)}; invoke(t256428, NM(922), SITE(168828), t256429, uint32_t(2)); }); }); invoke(t256430, NM(75), SITE(168829), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {({ const Value t256431[] = {g_101728, h4_101729}; call(G.longest_4925, undefined, t256431, uint32_t(2)); }), listed({listed({add(t0_101731, Value(0.2)), TX(4339), TX(16534)})}), listed({listed({t1_101732, TX(3937), Value((-10.0)), Value(0.3)})}), Value(function(w18985, "at", 1, {g_101728, h4_101729, t1_101732}, 2))});
}
// function 160062
Value w18994(const Call& c) { (void)c;   const Value P14_101752 = c.fn->held_()[0];  Value p_101755 = c[0]; 
return ({ const Value t256505 = p_101755; ({ const Value t256506[] = {add(get(P14_101752, NM(447), SITE(168879)), Value(0.52)), Value(1.5), Value(function(w18995, "", 1, {}, 2))}; invoke(t256505, NM(431), SITE(168880), t256506, uint32_t(3)); }); });
}
// function 160370
Value w19051(const Call& c) { (void)c;     Value p4_101886 = c[0]; 
return ({ const Value t256961 = p4_101886; ({ const Value t256962[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3994)}; invoke(t256961, NM(126), SITE(169144), t256962, uint32_t(5)); }); });
}
// wiper 160671
Value w19106(const Call& c) { Globals& G = *now_; (void)c;     Value p_102062 = c[0]; Value G16_102063 = c[1]; 
Value w_102064 = ({ const Value t257404[] = {G16_102063}; call(G.screen4_5101, undefined, t257404, uint32_t(1)); });
(void)({ const Value t257405 = p_102062; ({ const Value t257406[] = {element(w_102064, 0.0), element(w_102064, 1.0), Value(function(w19107, "", 1, {}, 2)), Value((-num(element(w_102064, 2.0))))}; invoke(t257405, NM(431), SITE(169411), t257406, uint32_t(4)); }); });
return undefined;
}
// function 160687
Value w19111(const Call& c) { (void)c;   const Value who4_102071 = c.fn->held_()[0];  Value l_102079 = c[0]; Value n3_102080 = c[1]; 
return listed({Value((1.6 + (num(n3_102080) * 3.4))), who4_102071, l_102079});
}
// low7 160779
Value w19129(const Call& c) { (void)c;     Value d_102101 = c[0]; 
return (equal(get(d_102101, NM(135), SITE(169458)), TX(1285)) ? made(SHAPE(2611), {Value((-0.05)), Value(true)}) : (equal(get(d_102101, NM(135), SITE(169457)), TX(2585)) ? made(SHAPE(2611), {Value((-0.025)), Value(true)}) : (equal(get(d_102101, NM(135), SITE(169456)), TX(4394)) ? made(SHAPE(2612), {Value(0.035)}) : Value(object()))));
}
// gearbox 161850
Value w19187(const Call& c) { (void)c;     Value c2_102278 = c[0]; 
return f5802(c2_102278, TX(2727));
}
// at 162220
Value w19208(const Call& c) { (void)c;   const Value w_102315 = c.fn->held_()[0]; const double way3_102314 = num(c.fn->held_()[1]); const Value t1_102316 = c.fn->held_()[2]; const Value P14_102313 = c.fn->held_()[3]; const Value c2_102312 = c.fn->held_()[4];  Value t_102317 = c[0]; 
Value m3_102318 = ({ const Value t257820 = w_102315; ({ const Value t257821[] = {t_102317}; invoke(t257820, NM(53), SITE(169676), t257821, uint32_t(1)); }); }); bool got_102319 = ((way3_102314 == 0.0) ? less(t_102317, add(t1_102316, Value(4.4)), 1) : ((way3_102314 == 1.0) ? less(t_102317, ({ Value t257823 = add(t1_102316, Value(5.4)); add(t257823, Value((({ Value t257822 = add(get(P14_102313, NM(126), SITE(169677)), Value(0.52)); (num(t257822) - num(get(P14_102313, NM(447), SITE(169678)))); }) / 1.15))); }), 1) : less(t_102317, ({ Value t257825 = add(t1_102316, Value(4.0)); add(t257825, Value((({ double t257824 = (num(get(P14_102313, NM(128), SITE(169679))) - 0.4); (t257824 - num(get(P14_102313, NM(447), SITE(169680)))); }) / 1.15))); }), 1)));
if (got_102319) {
(void)({ const Value t257826 = TX(1126); set(m3_102318, NM(57), t257826, SITE(169681)); t257826; });
}
return made(SHAPE(2579), {m3_102318, ({ Obj* t257827 = object(3); t257827->put(NM(3914), Value(((way3_102314 == 1.0) && less(t_102317, Value(5.0), 1)))); t257827->put(NM(3916), Value((((way3_102314 == 1.0) && less(t_102317, add(t1_102316, Value(5.0)), 1)) && less(t_102317, add(t1_102316, Value(12.0)), 0)))); copyInto(t257827, (((way3_102314 == 1.0) && !got_102319) ? made(SHAPE(839), {TX(513)}) : Value(0.0))); Value{t257827}; }), (((way3_102314 == 2.0) && !got_102319) ? listed({Value(function(w19209, "", 1, {P14_102313, c2_102312}, 2))}) : Value(array()))});
}
// at 162402
Value w19266(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_102480 = c.fn->held_()[0]; const Value w_102481 = c.fn->held_()[1];  Value t_102482 = c[0]; 
Value x02_102483 = add(get(P14_102480, NM(447), SITE(170011)), Value(0.95)); Value hit2_102484 = add(get(P14_102480, NM(447), SITE(170012)), Value(0.3)); Value u_102485 = (less(t_102482, Value(3.0), 0) ? ({ const Value t258223[] = {add(x02_102483, Value(0.4)), hit2_102484, ({ const Value t258224[] = {Value((num(t_102482) / 3.0))}; call(G.clamp41_5164, undefined, t258224, uint32_t(1)); })}; call(G.mix28_5165, undefined, t258223, uint32_t(3)); }) : (less(t_102482, Value(3.5), 0) ? add(hit2_102484, Value(((num(t_102482) - 3.0) * 0.16))) : (less(t_102482, Value(4.4), 0) ? ({ const Value t258225[] = {add(hit2_102484, Value(0.08)), hit2_102484, Value(((num(t_102482) - 3.5) / 0.9))}; call(G.mix28_5165, undefined, t258225, uint32_t(3)); }) : (less(t_102482, Value(5.0), 0) ? add(hit2_102484, Value(((num(t_102482) - 4.4) * 0.2))) : ({ const Value t258226[] = {add(hit2_102484, Value(0.12)), add(x02_102483, Value(0.6)), ({ const Value t258227[] = {Value(((num(t_102482) - 5.0) / 4.0))}; call(G.clamp41_5164, undefined, t258227, uint32_t(1)); })}; call(G.mix28_5165, undefined, t258226, uint32_t(3)); })))));
return made(SHAPE(2579), {({ const Value t258228 = w_102481; ({ const Value t258229[] = {t_102482}; invoke(t258228, NM(53), SITE(170013), t258229, uint32_t(1)); }); }), made(SHAPE(2639), {Value(1.0)}), listed({Value(function(w19267, "", 1, {u_102485, t_102482}, 2))})});
}
// function 162543
Value w19314(const Call& c) { (void)c;     Value c2_102607 = c[0]; 
return Value(!looseEqual(get(c2_102607, NM(2174), SITE(170258)), null));
}
// function 162776
Value w19347(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_102673 = c.fn->held_()[0]; const Value q2_102678 = c.fn->held_()[1]; const Value v_102675 = c.fn->held_()[2];   
if (equal(({ const Value t258767 = get(self, NM(101), SITE(170461)); ({ const Value t258768[] = {who4_102673}; invoke(t258767, NM(176), SITE(170462), t258768, uint32_t(1)); }); }), q2_102678)) {
(void)({ const Value t258769 = get(self, NM(101), SITE(170463)); ({ const Value t258770[] = {who4_102673}; invoke(t258769, NM(496), SITE(170464), t258770, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t258772 = v_102675; invoke(t258772, NM(3560), SITE(170465), nullptr, uint32_t(0)); });
}
 catch (Thrown& t258771) { (void)t258771; 
} }
return undefined;
}
// marks4 164120
Value w19556(const Call& c) { Globals& G = *now_; (void)c;     Value car3_103274 = c[0]; 

return made(SHAPE(2682), {Value(f19559(66.0, car3_103274)), Value((truthy(({ const Value t260901 = get(get(G.FAULTS_4632, NM(2257), SITE(172575)), NM(950), SITE(172576)); ({ const Value t260902[] = {get(car3_103274, NM(110), SITE(172577))}; invoke(t260901, NM(277), SITE(172578), t260902, uint32_t(1)); }); })) ? 0.0 : f19559(48.0, car3_103274))), f19557(TX(2757), car3_103274), f19557(TX(2778), car3_103274), Value((Jround((num(({ const Value t260903[] = {Value(((78.0 - num(get(car3_103274, NM(1839), SITE(172579)))) / 60.0))}; call(G.clamp43_5223, undefined, t260903, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t260904 = f19557(TX(763), car3_103274); truthy(t260904) ? t260904 : f19557(TX(1220), car3_103274); }), f19557(TX(2755), car3_103274), Value((Jround((num(({ const Value t260905[] = {Value(((45.0 - num(get(get(car3_103274, NM(1695), SITE(172580)), NM(12), SITE(172581)))) / 45.0))}; call(G.clamp43_5223, undefined, t260905, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// play 164617
Value w19635(const Call& c) { (void)c;   const Value d_103480 = c.fn->held_()[0];  Value c2_103481 = c[0]; 
return f5924(c2_103481, d_103480);
}
// open 164745
Value w19656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103522 = c[0]; Value done2_103523 = c[1]; 
Value F6_103524 = ({ Value t261399; t261399 = ({ const Value t261400 = G.FILMS4_5269; const Value t261401 = element(t261400, ({ Value t261403; t261403 = ({ const Value t261404 = f3_103522; if (t261404.none()) goto L261402; get(t261404, NM(49), SITE(172968)); }); L261402: t261403; })); if (t261401.none()) goto L261398; ({ const Value t261405[] = {get(f3_103522, NM(217), SITE(172969))}; call(t261401, t261400, t261405, uint32_t(1)); }); }); L261398: t261399; });
if ((!truthy(F6_103524) || !truthy(({ const Value t261410 = ({ Value t261407; t261407 = ({ const Value t261408 = get(self, NM(3524), SITE(172970)); const Value t261409 = get(t261408, NM(2368), SITE(172971)); if (t261409.none()) goto L261406; call(t261409, t261408, nullptr, uint32_t(0)); }); L261406: t261407; }); !t261410.none() ? t261410 : Value(2.0); })))) {
{
(void)({ Value t261412; t261412 = ({ const Value t261413 = done2_103523; if (t261413.none()) goto L261411; call(t261413, undefined, nullptr, uint32_t(0)); }); L261411: t261412; });
return Value(false);
}
}
(void)({ const Value t261414 = done2_103523; set(self, NM(1328), t261414, SITE(172972)); t261414; });
(void)({ Value t261416; t261416 = ({ const Value t261417 = get(self, NM(902), SITE(172973)); if (t261417.none()) goto L261415; invoke(t261417, NM(3964), SITE(172974), nullptr, uint32_t(0)); }); L261415: t261416; });
(void)({ const Value t261419 = ({ const Value t261418 = get(F6_103524, NM(3950), SITE(172975)); invoke(t261418, NM(211), SITE(172976), nullptr, uint32_t(0)); }); set(self, NM(3950), t261419, SITE(172977)); t261419; });
(void)({ const Value t261422 = ({ const Value t261420 = get(self, NM(3950), SITE(172978)); ({ const Value t261421[] = {Value(function(w19657, "", 1, {self}, 2))}; invoke(t261420, NM(16), SITE(172979), t261421, uint32_t(1)); }); }); set(self, NM(1371), t261422, SITE(172980)); t261422; });
(void)({ const double t261423 = (-1.0); set(self, NM(1963), Value(t261423), SITE(172981)); t261423; });
(void)({ const Value t261424 = f3_103522; set(self, NM(181), t261424, SITE(172982)); t261424; });
(void)({ const bool t261425 = true; set(self, NM(101), Value(t261425), SITE(172983)); t261425; });
(void)({ Value t261429 = ({ const Value t261426 = get(self, NM(82), SITE(172985)); ({ const Value t261427[] = {TX(13431)}; invoke(t261426, NM(2370), SITE(172986), t261427, uint32_t(1)); }); }); ({ const Value t261428 = get(F6_103524, NM(1938), SITE(172984)); set(t261429, NM(2316), t261428, SITE(172987)); t261428; }); });
(void)({ const Value t261430 = get(self, NM(82), SITE(172988)); ({ const Value t261431[] = {TX(4822), get(F6_103524, NM(1938), SITE(172989))}; invoke(t261430, NM(2357), SITE(172990), t261431, uint32_t(2)); }); });
(void)({ Value t261434 = get(self, NM(2087), SITE(172992)); ({ const Value t261433 = ({ const Value t261432 = get(F6_103524, NM(37), SITE(172991)); truthy(t261432) ? t261432 : TX(2); }); set(t261434, NM(2316), t261433, SITE(172993)); t261433; }); });
(void)({ const Value t261435 = get(get(self, NM(324), SITE(172994)), NM(18), SITE(172995)); ({ const Value t261436[] = {TX(4620)}; invoke(t261435, NM(232), SITE(172996), t261436, uint32_t(1)); }); });
(void)({ const Value t261437 = get(self, NM(324), SITE(172997)); ({ const Value t261438[] = {get(self, NM(82), SITE(172998))}; invoke(t261437, NM(2347), SITE(172999), t261438, uint32_t(1)); }); });
(void)({ const Value t261441 = ({ const Value t261439 = get(self, NM(82), SITE(173000)); ({ const Value t261440[] = {TX(13837)}; invoke(t261439, NM(2370), SITE(173001), t261440, uint32_t(1)); }); }); ({ const Value t261442[] = {made(SHAPE(2695), {Value(true)})}; invoke(t261441, NM(3413), SITE(173002), t261442, uint32_t(1)); }); });
(void)({ const Value t261443 = self; invoke(t261443, NM(494), SITE(173003), nullptr, uint32_t(0)); });
return Value(true);
}
// cam 165431
Value w19753(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103935 = c[0]; 
return made(SHAPE(197), {Value((truthy(get(c2_103935, NM(450), SITE(173557))) ? 0.0 : ({ double t262420 = (1.1 * num(({ const Value t262418[] = {get(c2_103935, NM(122), SITE(173555)), Value(3.4), Value(G.STOP2_5323)}; call(G.st_5283, undefined, t262418, uint32_t(3)); }))); (t262420 * (1.0 - num(({ const Value t262419[] = {get(c2_103935, NM(122), SITE(173556)), Value((G.GO4_5325 + 0.4)), Value((G.OFF2_5326 - 0.4))}; call(G.st_5283, undefined, t262419, uint32_t(3)); })))); }))), Value(1.0)});
}
// glass 166182
Value w19827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_104265 = c[0]; 
const Value t263507 = self; needObject(t263507); Value x_104266 = get(t263507, NM(7), SITE(174562)); Value T4_104267 = get(t263507, NM(830), SITE(174563)); double s2_104268 = ({ Value t263508 = get(get(self, NM(1343), SITE(174564)), NM(77), SITE(174565)); (num(t263508) * (truthy(get(self, NM(30), SITE(174566))) ? 1.5 : 1.0)); }); Value R3_104269 = ({ const Value t263510 = self; Value t263509 = get(t263510, NM(2183), SITE(174567)); if (!truthy(t263509)) { t263509 = ({ const Value t263511 = global(NM(154), SITE(174569)); ({ const Value t263512[] = {made(SHAPE(11), {Value(150.0)}), Value(function(w19828, "", 2, {}, 2))}; invoke(t263511, NM(100), SITE(174570), t263512, uint32_t(2)); }); }); set(t263510, NM(2183), t263509, SITE(174568)); } t263509; }); double n3_104270 = Jmin(150.0, Jround((({ Value t263513 = get(get(get(self, NM(171), SITE(174571)), NM(2679), SITE(174572)), NM(4), SITE(174573)); (num(t263513) * num(get(get(get(self, NM(171), SITE(174574)), NM(2679), SITE(174575)), NM(182), SITE(174576)))); }) / 850.0))); double rest5_104271 = (1.0 - num(get(get(self, NM(1343), SITE(174577)), NM(853), SITE(174578))));
if ((rest5_104271 > 0.02)) {
{
Value X_104274 = ({ Value t263514 = get(V3_104265, NM(7), SITE(174579)); add(t263514, Value((num(get(V3_104265, NM(4), SITE(174580))) * 0.62))); }); Value Y_104275 = ({ Value t263515 = get(V3_104265, NM(8), SITE(174581)); add(t263515, Value((num(get(V3_104265, NM(182), SITE(174582))) * 0.2))); });
(void)({ double t263516 = (num(get(V3_104265, NM(4), SITE(174583))) * 0.2); double t263517 = (num(get(V3_104265, NM(4), SITE(174584))) * 0.15); f1760(x_104266, X_104274, Y_104275, Value(t263516), Value(t263517), G.WARM25_5342, Value((0.17 * rest5_104271))); });
(void)({ Value t263518 = add(Y_104275, Value(5.0)); f1760(x_104266, X_104274, t263518, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_104271))); });
}
}
(void)({ const Value t263519 = TX(17076); set(x_104266, NM(25), t263519, SITE(174585)); t263519; });
(void)({ const Value t263520 = x_104266; invoke(t263520, NM(159), SITE(174586), nullptr, uint32_t(0)); });
{ double i_104276 = 0.0;
for (; (i_104276 < n3_104270); (i_104276 = (i_104276 + 1.0))) {
{
const Value t263522 = listOf(element(R3_104269, i_104276)); Value a2_104277 = element(t263522, 0.0); Value b_104278 = element(t263522, 1.0); Value r_104279 = element(t263522, 2.0); Value X_104280 = ({ Value t263523 = get(V3_104265, NM(7), SITE(174587)); add(t263523, Value((num(a2_104277) * num(get(V3_104265, NM(4), SITE(174588)))))); }); Value Y_104281 = ({ Value t263524 = get(V3_104265, NM(8), SITE(174589)); add(t263524, Value((num(b_104278) * num(get(V3_104265, NM(182), SITE(174590)))))); });
(void)({ const Value t263525 = x_104266; ({ const Value t263526[] = {add(X_104280, Value((num(r_104279) * s2_104268))), Y_104281}; invoke(t263525, NM(166), SITE(174591), t263526, uint32_t(2)); }); });
(void)({ const Value t263527 = x_104266; ({ const Value t263528[] = {X_104280, Y_104281, Value((num(r_104279) * s2_104268)), Value(((num(r_104279) * s2_104268) * 1.2)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263527, NM(160), SITE(174592), t263528, uint32_t(7)); }); });
}
} }
(void)({ const Value t263529 = x_104266; invoke(t263529, NM(161), SITE(174593), nullptr, uint32_t(0)); });
(void)({ const Value t263530 = TX(17077); set(x_104266, NM(25), t263530, SITE(174594)); t263530; });
(void)({ const Value t263531 = x_104266; invoke(t263531, NM(159), SITE(174595), nullptr, uint32_t(0)); });
{ double i_104282 = 0.0;
for (; (i_104282 < n3_104270); (i_104282 = (i_104282 + 1.0))) {
{
const Value t263533 = listOf(element(R3_104269, i_104282)); Value a2_104283 = element(t263533, 0.0); Value b_104284 = element(t263533, 1.0); Value r_104285 = element(t263533, 2.0); Value X_104286 = ({ Value t263534 = get(V3_104265, NM(7), SITE(174596)); add(t263534, Value((num(a2_104283) * num(get(V3_104265, NM(4), SITE(174597)))))); }); Value Y_104287 = ({ Value t263536 = ({ Value t263535 = get(V3_104265, NM(8), SITE(174598)); add(t263535, Value((num(b_104284) * num(get(V3_104265, NM(182), SITE(174599)))))); }); add(t263536, Value(((num(r_104285) * s2_104268) * 0.5))); });
(void)({ const Value t263537 = x_104266; ({ const Value t263538[] = {add(X_104286, Value(((num(r_104285) * s2_104268) * 0.62))), Y_104287}; invoke(t263537, NM(166), SITE(174600), t263538, uint32_t(2)); }); });
(void)({ const Value t263539 = x_104266; ({ const Value t263540[] = {X_104286, Y_104287, Value(((num(r_104285) * s2_104268) * 0.62)), Value(((num(r_104285) * s2_104268) * 0.45)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263539, NM(160), SITE(174601), t263540, uint32_t(7)); }); });
}
} }
(void)({ const Value t263541 = x_104266; invoke(t263541, NM(161), SITE(174602), nullptr, uint32_t(0)); });
{ Box* j_104288 = box(Value(0.0));
for (bool t263542 = false;; t263542 = true) { if (t263542) { j_104288 = box(j_104288->v); (j_104288->v = Value((num(j_104288->v) + 1.0)));
 } if (!({ Value t263543 = j_104288->v; less(t263543, Value((truthy(get(self, NM(450), SITE(174603))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t263544 = listOf(f59(T4_104267, Value(0.075), j_104288->v, Value(5.0))); Value u_104289 = element(t263544, 0.0); Value r_104290 = element(t263544, 1.0); double y_104291 = ((num(u_104289) * 1.15) - 0.06); double go4_104292 = ({ double t263546 = (y_104291 + (0.022 * std::sin(num(({ double t263545 = (num(u_104289) * 41.0); add(Value(t263545), j_104288->v); }))))); (t263546 + (0.012 * std::sin((num(u_104289) * 97.0)))); }); double q2_104294 = ((1.7 + (1.1 * num(({ const Value t263547[] = {Value(2.0)}; call(r_104290, undefined, t263547, uint32_t(1)); })))) * s2_104268);
{ double e_104296 = 0.0;
for (; (e_104296 < 7.0); (e_104296 = (e_104296 + 1.0))) {
{
double v0_104297 = (go4_104292 - (e_104296 * 0.032)); double v1_104298 = (v0_104297 - 0.032);
(void)({ const Value t263549 = glue({TX(17074), Value((0.24 * (1.0 - (e_104296 / 7.0)))), TX(21)}); set(x_104266, NM(158), t263549, SITE(174604)); t263549; });
(void)({ const double t263550 = ((q2_104294 * 0.7) * (1.0 - (e_104296 * 0.08))); set(x_104266, NM(162), Value(t263550), SITE(174605)); t263550; });
(void)({ const Value t263551 = x_104266; invoke(t263551, NM(159), SITE(174606), nullptr, uint32_t(0)); });
(void)({ const Value t263552 = x_104266; ({ const Value t263553[] = {f19829(v0_104297, V3_104265, r_104290, j_104288, s2_104268), ({ Value t263554 = get(V3_104265, NM(8), SITE(174607)); add(t263554, Value((v0_104297 * num(get(V3_104265, NM(182), SITE(174608)))))); })}; invoke(t263552, NM(166), SITE(174609), t263553, uint32_t(2)); }); });
(void)({ const Value t263555 = x_104266; ({ const Value t263556[] = {f19829(v1_104298, V3_104265, r_104290, j_104288, s2_104268), ({ Value t263557 = get(V3_104265, NM(8), SITE(174610)); add(t263557, Value((v1_104298 * num(get(V3_104265, NM(182), SITE(174611)))))); })}; invoke(t263555, NM(165), SITE(174612), t263556, uint32_t(2)); }); });
(void)({ const Value t263558 = x_104266; invoke(t263558, NM(163), SITE(174613), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t263559 = TX(17078); set(x_104266, NM(25), t263559, SITE(174614)); t263559; });
(void)({ const Value t263560 = x_104266; invoke(t263560, NM(159), SITE(174615), nullptr, uint32_t(0)); });
(void)({ const Value t263561 = x_104266; ({ const Value t263562[] = {f19829(go4_104292, V3_104265, r_104290, j_104288, s2_104268), ({ Value t263563 = get(V3_104265, NM(8), SITE(174616)); add(t263563, Value((go4_104292 * num(get(V3_104265, NM(182), SITE(174617)))))); }), Value(q2_104294), Value((q2_104294 * 1.5)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263561, NM(160), SITE(174618), t263562, uint32_t(7)); }); });
(void)({ const Value t263564 = x_104266; invoke(t263564, NM(161), SITE(174619), nullptr, uint32_t(0)); });
(void)({ const Value t263565 = TX(17079); set(x_104266, NM(25), t263565, SITE(174620)); t263565; });
(void)({ const Value t263566 = x_104266; invoke(t263566, NM(159), SITE(174621), nullptr, uint32_t(0)); });
(void)({ const Value t263567 = x_104266; ({ const Value t263568[] = {f19829(go4_104292, V3_104265, r_104290, j_104288, s2_104268), add(({ Value t263569 = get(V3_104265, NM(8), SITE(174622)); add(t263569, Value((go4_104292 * num(get(V3_104265, NM(182), SITE(174623)))))); }), Value((q2_104294 * 0.7))), Value((q2_104294 * 0.6)), Value((q2_104294 * 0.5)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263567, NM(160), SITE(174624), t263568, uint32_t(7)); }); });
(void)({ const Value t263570 = x_104266; invoke(t263570, NM(161), SITE(174625), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 166619
Value w19901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t264109 = null; set(self, NM(88), t264109, SITE(174947)); t264109; });
(void)({ const bool t264110 = true; set(self, NM(1273), Value(t264110), SITE(174948)); t264110; });
return undefined;
}
// function 166636
Value w19905(const Call& c) { (void)c;     Value a2_104580 = c[0]; Value b_104581 = c[1]; 
return Value(({ Value t264127 = element(a2_104580, 0.0); (num(t264127) - num(element(b_104581, 0.0))); }));
}
// held 166974
Value w19952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104744 = c[0]; Value a2_104745 = c[1]; Value t264653 = c[2]; if (t264653.undef()) t264653 = Value(0.0); Value off3_104746 = t264653; 
if (!equal(Value(kindOf(get(a2_104745, NM(499), SITE(175381)))), TX(1754))) {
return undefined;
}
{ Box* i_104747 = box(Value(0.0));
for (bool t264654 = false;; t264654 = true) { if (t264654) { i_104747 = box(i_104747->v); (i_104747->v = Value((num(i_104747->v) + 1.0)));
 } if (!({ Value t264655 = i_104747->v; less(t264655, get(a2_104745, NM(499), SITE(175382)), 0); })) break;
(void)({ const Value t264656 = p_104744; ({ const Value t264657[] = {({ Value t264659 = add(get(a2_104745, NM(7), SITE(175383)), off3_104746); add(t264659, Value((({ Value t264658 = i_104747->v; (num(t264658) - ((num(get(a2_104745, NM(499), SITE(175384))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_104745, NM(8), SITE(175385)), Value(0.006)), Value(function(w19953, "", 1, {Value(reinterpret_cast<uint64_t>(i_104747), 0), self}, 2)), Value((({ Value t264660 = i_104747->v; (num(t264660) - ((num(get(a2_104745, NM(499), SITE(175386))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t264656, NM(431), SITE(175387), t264657, uint32_t(4)); }); });
} }
return undefined;
}
// function 167964
Value w20092(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105310 = c[0]; 
(void)({ const Value t265943 = p2_105310; ({ const Value t265944[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17271), G.INK20_5408, Value(0.005), Value(0.002)}; invoke(t265943, NM(126), SITE(176021), t265944, uint32_t(8)); }); });
(void)({ const Value t265945 = p2_105310; ({ const Value t265946[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4282)}; invoke(t265945, NM(221), SITE(176022), t265946, uint32_t(2)); }); });
return undefined;
}
// live 168248
Value w20135(const Call& c) { Globals& G = *now_; (void)c;     Value p_105426 = c[0]; Value t_105427 = c[1]; 
(void)({ const Value t266289 = p_105426; ({ const Value t266290[] = {Value(0.55), Value(0.02), Value(function(w20136, "", 1, {}, 2))}; invoke(t266289, NM(431), SITE(176168), t266290, uint32_t(3)); }); });
Value u_105428 = ({ const Value t266291[] = {t_105427, Value(3.9), Value(4.9)}; call(G.st3_5365, undefined, t266291, uint32_t(3)); }); double x_105429 = 3.35;
(void)({ const Value t266292 = p_105426; ({ const Value t266293[] = {Value(x_105429), Value(0.02), Value(function(w20137, "", 1, {u_105428}, 2))}; invoke(t266292, NM(431), SITE(176169), t266293, uint32_t(3)); }); });
(void)({ const Value t266294[] = {p_105426, t_105427, TX(17416), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_105427, Value(1.5), 0) ? made(SHAPE(1288), {Value((-1.0)), TX(941)}) : made(SHAPE(2753), {Value((-1.0)), made(SHAPE(1378), {listed({({ const Value t266295[] = {Value(0.3), Value(0.2), u_105428}; call(G.mix38_5410, undefined, t266295, uint32_t(3)); }), ({ Value t266297 = ({ const Value t266296[] = {Value((-0.5)), Value((-0.56)), u_105428}; call(G.mix38_5410, undefined, t266296, uint32_t(3)); }); add(t266297, Value((less(t_105427, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t266298[] = {Value(0.3), Value((-0.02)), u_105428}; call(G.mix38_5410, undefined, t266298, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_5419, undefined, t266294, uint32_t(5)); });
return undefined;
}
// function 168254
Value w20137(const Call& c) { Globals& G = *now_; (void)c;   const Value u_105428 = c.fn->held_()[0];  Value p2_105431 = c[0]; 
(void)({ const Value t266302 = p2_105431; ({ const Value t266303[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t266302, NM(315), SITE(176171), t266303, uint32_t(3)); }); });
(void)({ const Value t266304[] = {p2_105431, Value(3.0)}; call(G.lying_1502, undefined, t266304, uint32_t(2)); });
(void)({ const Value t266305 = p2_105431; ({ const Value t266306[] = {Value(0.72), Value(0.0), Value(function(w20138, "", 1, {}, 2))}; invoke(t266305, NM(431), SITE(176172), t266306, uint32_t(3)); }); });
if (less(u_105428, Value(1.0), 0)) {
(void)({ const Value t266307 = p2_105431; ({ const Value t266308[] = {Value(1.0), Value(function(w20139, "", 0, {}, 2))}; invoke(t266307, NM(984), SITE(176173), t266308, uint32_t(2)); }); });
}
Value a2_105432 = ({ const Value t266309[] = {Value((-0.4)), Value(0.6), u_105428}; call(G.mix38_5410, undefined, t266309, uint32_t(3)); });
(void)({ const Value t266310 = p2_105431; ({ const Value t266311[] = {glue({TX(1643), a2_105432, TX(4434), add(a2_105432, Value(0.03)), TX(197), ({ const Value t266312[] = {Value(0.64), Value(0.6), u_105428}; call(G.mix38_5410, undefined, t266312, uint32_t(3)); }), TX(197), add(a2_105432, ({ const Value t266313[] = {Value(0.35), Value(0.22), u_105428}; call(G.mix38_5410, undefined, t266313, uint32_t(3)); })), TX(17417), ({ const Value t266314[] = {Value(0.75), Value(1.0), u_105428}; call(G.mix38_5410, undefined, t266314, uint32_t(3)); }), TX(17418), ({ const Value t266315[] = {Value(1.1), Value(1.2), u_105428}; call(G.mix38_5410, undefined, t266315, uint32_t(3)); }), TX(197), ({ const Value t266316[] = {Value(0.68), Value(0.74), u_105428}; call(G.mix38_5410, undefined, t266316, uint32_t(3)); }), TX(197), ({ const Value t266317[] = {Value(1.12), Value(1.52), u_105428}; call(G.mix38_5410, undefined, t266317, uint32_t(3)); }), TX(197), ({ const Value t266318[] = {Value(0.4), Value(0.86), u_105428}; call(G.mix38_5410, undefined, t266318, uint32_t(3)); }), TX(1894), ({ const Value t266319[] = {Value(1.14), Value(1.5), u_105428}; call(G.mix38_5410, undefined, t266319, uint32_t(3)); }), TX(197), ({ const Value t266320[] = {Value(0.2), Value(0.7), u_105428}; call(G.mix38_5410, undefined, t266320, uint32_t(3)); }), TX(17419), ({ const Value t266321[] = {Value(0.1), Value(0.4), u_105428}; call(G.mix38_5410, undefined, t266321, uint32_t(3)); }), TX(17420), ({ const Value t266322[] = {Value(0.7), Value(0.9), u_105428}; call(G.mix38_5410, undefined, t266322, uint32_t(3)); }), TX(4434), ({ const Value t266323[] = {Value(0.4), Value(0.8), u_105428}; call(G.mix38_5410, undefined, t266323, uint32_t(3)); }), TX(1716), ({ const Value t266324[] = {Value(0.2), Value(0.72), u_105428}; call(G.mix38_5410, undefined, t266324, uint32_t(3)); }), TX(4434), ({ const Value t266325[] = {Value((-0.1)), Value(0.66), u_105428}; call(G.mix38_5410, undefined, t266325, uint32_t(3)); }), TX(17421), a2_105432, TX(17422)}), TX(17423), G.INK20_5408, Value(0.02)}; invoke(t266310, NM(217), SITE(176174), t266311, uint32_t(4)); }); });
for (Walk t266326(listed({Value(0.8), Value(0.95), Value(1.05)})); t266326.next();) { Value b_105434 = t266326.now();
(void)({ const Value t266327 = p2_105431; ({ const Value t266328[] = {listed({listed({b_105434, Value(0.08)}), listed({Value((num(b_105434) - 0.03)), Value(0.5)})}), TX(17424), Value(0.015)}; invoke(t266327, NM(183), SITE(176175), t266328, uint32_t(3)); }); });
}
return undefined;
}
// left 168628
Value f20201(Value p2_105593, double W8_105584, double H6_105585) { Globals& G = *now_; 
return ({ const Value t266836[] = {p2_105593, Value(W8_105584), Value(H6_105585), Value(10.0), Value(function(w20202, "", 1, {Value(W8_105584), Value(H6_105585)}, 2))}; call(G.page3_5441, undefined, t266836, uint32_t(5)); });
}
Value w20201(const Call& c) { (void)c; const double W8_105584 = num(c.fn->held_()[0]); const double H6_105585 = num(c.fn->held_()[1]); return Value(f20201(c[0], W8_105584, H6_105585)); }
// moth 169031
Value w20234(const Call& c) { Globals& G = *now_; (void)c;     Value p_105692 = c[0]; Value t_105693 = c[1]; Value a2_105694 = c[2]; Value b_105695 = c[3]; Value t267044 = c[4]; if (t267044.undef()) t267044 = Value(0.16); Value r_105696 = t267044; Value t267045 = c[5]; if (t267045.undef()) t267045 = Value(1.0); Value k_105697 = t267045; 
double q2_105698 = (num(t_105693) * 2.1); Value x_105699 = add(a2_105694, Value((num(r_105696) * num(({ Value t267048 = ({ const Value t267046[] = {Value(q2_105698)}; call(G.sin10_5448, undefined, t267046, uint32_t(1)); }); add(t267048, Value((0.35 * num(({ const Value t267047[] = {Value(((q2_105698 * 2.7) + 1.0))}; call(G.sin10_5448, undefined, t267047, uint32_t(1)); }))))); }))))); Value y_105700 = add(b_105695, Value(({ double t267052 = (num(r_105696) * 0.7); (t267052 * num(({ Value t267051 = ({ const Value t267049[] = {Value((q2_105698 * 1.3))}; call(G.cos9_5449, undefined, t267049, uint32_t(1)); }); add(t267051, Value((0.3 * num(({ const Value t267050[] = {Value((q2_105698 * 3.1))}; call(G.sin10_5448, undefined, t267050, uint32_t(1)); }))))); }))); }))); double f3_105701 = (0.35 + (0.65 * num(({ const Value t267053[] = {({ const Value t267054[] = {Value((num(t_105693) * 31.0))}; call(G.sin10_5448, undefined, t267054, uint32_t(1)); })}; call(G.abs12_5450, undefined, t267053, uint32_t(1)); }))));
(void)({ const Value t267055 = p_105692; ({ const Value t267056[] = {x_105699, y_105700, Value(function(w20235, "", 1, {Value(f3_105701)}, 2)), Value((0.4 * num(({ const Value t267057[] = {Value((q2_105698 * 1.7))}; call(G.sin10_5448, undefined, t267057, uint32_t(1)); })))), k_105697}; invoke(t267055, NM(431), SITE(176547), t267056, uint32_t(5)); }); });
return undefined;
}
// function 169163
Value w20258(const Call& c) { (void)c;   const Value x02_105810 = c.fn->held_()[0]; const Value x12_105812 = c.fn->held_()[1]; const Value y02_105811 = c.fn->held_()[2]; const Value y12_105813 = c.fn->held_()[3]; const Value sag_105814 = c.fn->held_()[4];  Value __105819 = c[0]; Value i_105820 = c[1]; 
return f20257((num(i_105820) / 20.0), x02_105810, x12_105812, y02_105811, y12_105813, sag_105814);
}
// tapetwo 169569
Value w20330(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4727), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20331, "back", 3, {}, 2)), Value(function(w20332, "live", 3, {}, 2))});
}
// function 170579
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value p_106506 = c[0]; Value w_106507 = c[1]; Value h4_106508 = c[2]; Value q3_106509 = c[3]; 
(void)({ const Value t269257[] = {p_106506, Value((-0.1)), add(w_106507, Value(0.2)), add(h4_106508, Value(0.2)), TX(17918), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5430, undefined, t269257, uint32_t(8)); });
if (equal(get(q3_106509, NM(919), SITE(177537)), TX(14531))) {
{
(void)({ const Value t269258 = p_106506; ({ const Value t269259[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_106508) * 0.24))}), listed({Value(1.12), Value((num(h4_106508) * 0.4))}), listed({Value(1.3), Value((num(h4_106508) * 0.62))}), listed({Value(1.46), Value((num(h4_106508) * 0.66))}), listed({Value(2.0), Value((num(h4_106508) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t269260 = p_106506; ({ const Value t269261[] = {Value(1.0), Value((num(h4_106508) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(17919)}), listed({Value(1.0), TX(17920)})}; invoke(t269260, NM(236), SITE(177538), t269261, uint32_t(6)); }); }), G.INK21_5463, Value(0.012)}; invoke(t269258, NM(221), SITE(177539), t269259, uint32_t(4)); }); });
for (Walk t269262(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t269262.next();) { const Value t269263 = listOf(t269262.now()); Value x_106510 = element(t269263, 0.0); Value y_106511 = element(t269263, 1.0); Value u_106512 = element(t269263, 2.0); Value v_106513 = element(t269263, 3.0);
{
(void)({ const Value t269264 = p_106506; ({ const Value t269265[] = {listed({listed({x_106510, Value((num(h4_106508) * num(y_106511)))}), listed({add(x_106510, Value(0.035)), Value((num(h4_106508) * num(y_106511)))}), listed({add(u_106512, Value(0.1)), Value((num(h4_106508) * num(v_106513)))}), listed({u_106512, Value((num(h4_106508) * num(v_106513)))})}), TX(17921), Value(0.0)}; invoke(t269264, NM(221), SITE(177540), t269265, uint32_t(3)); }); });
(void)({ const Value t269266 = p_106506; ({ const Value t269267[] = {listed({x_106510, Value((num(h4_106508) * num(y_106511))), u_106512, Value((num(h4_106508) * num(v_106513)))}), TX(17922), Value(0.006)}; invoke(t269266, NM(183), SITE(177541), t269267, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t269268 = p_106506; ({ const Value t269269[] = {listed({listed({Value(1.08), Value((num(h4_106508) * 0.1))}), listed({Value(2.0), Value((num(h4_106508) * 0.1))}), listed({Value(2.0), Value((num(h4_106508) * 0.62))}), listed({Value(1.3), Value((num(h4_106508) * 0.62))})}), ({ const Value t269270 = p_106506; ({ const Value t269271[] = {Value(1.0), Value(0.0), Value(2.0), h4_106508, listed({Value(0.0), TX(17923)}), listed({Value(1.0), TX(17913)})}; invoke(t269270, NM(236), SITE(177542), t269271, uint32_t(6)); }); }), G.INK21_5463, Value(0.008)}; invoke(t269268, NM(221), SITE(177543), t269269, uint32_t(4)); }); });
(void)({ const Value t269272 = p_106506; ({ const Value t269273[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_106508) * 0.2)), TX(17908), G.INK21_5463, Value(0.02)}; invoke(t269272, NM(126), SITE(177544), t269273, uint32_t(7)); }); });
(void)({ const Value t269274 = p_106506; ({ const Value t269275[] = {TX(17616), Value(1.58), Value((num(h4_106508) * 0.3)), Value(0.17), TX(17924), TX(11), Value(500.0)}; invoke(t269274, NM(122), SITE(177545), t269275, uint32_t(7)); }); });
}
}
return undefined;
}
// function 170636
Value w20518(const Call& c) { (void)c;     Value p_106543 = c[0]; Value w_106544 = c[1]; Value h4_106545 = c[2]; 
(void)({ const Value t269363 = p_106543; ({ const Value t269364[] = {Value((-0.1)), Value((-0.1)), add(w_106544, Value(0.2)), add(h4_106545, Value(0.2)), TX(17940), Value(0.0)}; invoke(t269363, NM(126), SITE(177586), t269364, uint32_t(6)); }); });
(void)({ const Value t269365 = p_106543; ({ const Value t269366[] = {Value(0.78), Value((num(h4_106545) * 0.3)), Value(0.86), Value((num(h4_106545) * 0.56)), ({ const Value t269367 = p_106543; ({ const Value t269368[] = {Value(0.0), Value((num(h4_106545) * 0.3)), Value(0.0), Value((num(h4_106545) * 0.86)), listed({Value(0.0), TX(17726)}), listed({Value(0.35), TX(17727)}), listed({Value(1.0), TX(17728)})}; invoke(t269367, NM(236), SITE(177587), t269368, uint32_t(7)); }); }), TX(17722), Value(0.08), Value(0.04)}; invoke(t269365, NM(126), SITE(177588), t269366, uint32_t(8)); }); });
(void)({ const Value t269369 = p_106543; ({ const Value t269370[] = {listed({listed({Value(0.76), Value((num(h4_106545) * 0.88))}), listed({Value(1.0), Value((num(h4_106545) * 0.88))}), listed({Value(0.86), Value((num(h4_106545) * 0.28))}), listed({Value(0.76), Value((num(h4_106545) * 0.28))})}), TX(17941)}; invoke(t269369, NM(221), SITE(177589), t269370, uint32_t(2)); }); });
(void)({ const Value t269371 = p_106543; ({ const Value t269372[] = {Value((-0.1)), Value((num(h4_106545) * 0.14)), add(w_106544, Value(0.2)), Value(0.03), TX(17300)}; invoke(t269371, NM(126), SITE(177590), t269372, uint32_t(5)); }); });
return undefined;
}
// function 170859
Value w20571(const Call& c) { Globals& G = *now_; (void)c;   Box* i_106708 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_106709 = c[0]; 
(void)({ const Value t269724 = p2_106709; ({ const Value t269725[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t269726 = listed({TX(17638), TX(17830), TX(16861), TX(17983)}); element(t269726, i_106708->v); }), G.INK21_5463, Value(0.002), Value(0.0018)}; invoke(t269724, NM(126), SITE(177762), t269725, uint32_t(8)); }); });
if (!truthy(i_106708->v)) {
{
(void)({ const Value t269727 = p2_106709; ({ const Value t269728[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(17984), G.INK21_5463, Value(0.0018)}; invoke(t269727, NM(221), SITE(177763), t269728, uint32_t(4)); }); });
(void)({ const Value t269729 = p2_106709; ({ const Value t269730[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(17985), G.INK21_5463, Value(0.0), Value(0.0014)}; invoke(t269729, NM(126), SITE(177764), t269730, uint32_t(8)); }); });
(void)({ const Value t269731 = p2_106709; ({ const Value t269732[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17638), Value(0.0)}; invoke(t269731, NM(221), SITE(177765), t269732, uint32_t(3)); }); });
(void)({ const Value t269733 = p2_106709; ({ const Value t269734[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(17986), Value(0.0018)}; invoke(t269733, NM(183), SITE(177766), t269734, uint32_t(3)); }); });
(void)({ const Value t269735[] = {p2_106709, TX(17987), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17636)}; call(G.hand5_5507, undefined, t269735, uint32_t(6)); });
}
}
return undefined;
}
// function 170884
Value w20578(const Call& c) { Globals& G = *now_; (void)c;     Value p_106723 = c[0]; Value w_106724 = c[1]; Value h4_106725 = c[2]; Value q3_106726 = c[3]; 
(void)({ const Value t269756[] = {p_106723, w_106724, h4_106725, TX(17991)}; call(G.boards10_5518, undefined, t269756, uint32_t(4)); });
(void)({ const Value t269757 = p_106723; ({ const Value t269758[] = {Value(0.42), Value((num(h4_106725) / 2.0)), Value(function(w20579, "", 1, {q3_106726}, 2)), Value((-0.05))}; invoke(t269757, NM(431), SITE(177777), t269758, uint32_t(4)); }); });
return undefined;
}
// function 170985
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value p_106779 = c[0]; Value w_106780 = c[1]; Value h4_106781 = c[2]; 
(void)({ const Value t269915[] = {p_106779, w_106780, h4_106781, TX(17618), TX(18012)}; call(G.night10_5427, undefined, t269915, uint32_t(5)); });
(void)({ const Value t269916 = p_106779; ({ const Value t269917[] = {Value(0.13), Value(((num(h4_106781) / 2.0) - 0.15)), Value(function(w20594, "", 1, {}, 2)), Value(0.03)}; invoke(t269916, NM(431), SITE(177853), t269917, uint32_t(4)); }); });
return undefined;
}
// open 171452
Value w20674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107024 = c[0]; 
Value S37_107025 = ({ const Value t270587 = ({ const Value t270585 = get(self, NM(3524), SITE(178364)); ({ const Value t270586[] = {id_107024}; invoke(t270585, NM(1988), SITE(178365), t270586, uint32_t(1)); }); }); set(self, NM(601), t270587, SITE(178366)); t270587; });
(void)({ const Value t270588 = id_107024; set(self, NM(49), t270588, SITE(178367)); t270588; });
(void)({ const bool t270589 = true; set(self, NM(101), Value(t270589), SITE(178368)); t270589; });
(void)({ const bool t270590 = false; set(self, NM(2341), Value(t270590), SITE(178369)); t270590; });
(void)({ const Value t270591 = Value(array()); set(self, NM(1614), t270591, SITE(178370)); t270591; });
(void)({ const Value t270593 = ({ const Value t270592 = get(S37_107025, NM(246), SITE(178371)); invoke(t270592, NM(211), SITE(178372), nullptr, uint32_t(0)); }); set(self, NM(246), t270593, SITE(178373)); t270593; });
(void)({ const Value t270594 = get(S37_107025, NM(517), SITE(178374)); set(self, NM(517), t270594, SITE(178375)); t270594; });
(void)({ const Value t270595 = get(S37_107025, NM(179), SITE(178376)); set(self, NM(179), t270595, SITE(178377)); t270595; });
(void)({ Value t270597 = get(self, NM(1938), SITE(178379)); ({ const Value t270596 = get(S37_107025, NM(1938), SITE(178378)); set(t270597, NM(2316), t270596, SITE(178380)); t270596; }); });
(void)({ Value t270599; t270599 = ({ const Value t270600 = get(get(self, NM(3524), SITE(178381)), NM(2157), SITE(178382)); if (t270600.none()) goto L270598; ({ const Value t270601[] = {({ const Value t270602[] = {({ const Value t270605 = ({ const Value t270603 = get(S37_107025, NM(246), SITE(178383)); ({ const Value t270604[] = {Value(function(w20675, "", 1, {}, 2))}; invoke(t270603, NM(52), SITE(178384), t270604, uint32_t(1)); }); }); ({ const Value t270606[] = {Value(function(w20676, "", 1, {}, 2))}; invoke(t270605, NM(16), SITE(178385), t270606, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178386)), t270602, uint32_t(1)); })}; invoke(t270600, NM(570), SITE(178387), t270601, uint32_t(1)); }); }); L270598: t270599; });
(void)({ const Value t270607 = TX(2); set(get(self, NM(2087), SITE(178388)), NM(2352), t270607, SITE(178389)); t270607; });
(void)({ const Value t270608 = TX(2); set(self, NM(1200), t270608, SITE(178390)); t270608; });
(void)({ const bool t270609 = false; set(get(self, NM(7), SITE(178391)), NM(952), Value(t270609), SITE(178392)); t270609; });
(void)({ const Value t270610 = get(self, NM(82), SITE(178393)); ({ const Value t270611[] = {TX(4822), get(S37_107025, NM(1938), SITE(178394))}; invoke(t270610, NM(2357), SITE(178395), t270611, uint32_t(2)); }); });
(void)({ const Value t270612 = get(get(self, NM(324), SITE(178396)), NM(18), SITE(178397)); ({ const Value t270613[] = {TX(18077)}; invoke(t270612, NM(232), SITE(178398), t270613, uint32_t(1)); }); });
(void)({ const Value t270614 = get(self, NM(324), SITE(178399)); ({ const Value t270615[] = {get(self, NM(82), SITE(178400))}; invoke(t270614, NM(2347), SITE(178401), t270615, uint32_t(1)); }); });
(void)({ Value t270617; t270617 = ({ const Value t270618 = get(get(self, NM(3524), SITE(178402)), NM(902), SITE(178403)); if (t270618.none()) goto L270616; invoke(t270618, NM(3964), SITE(178404), nullptr, uint32_t(0)); }); L270616: t270617; });
(void)({ const Value t270619 = self; ({ const Value t270620[] = {get(self, NM(1393), SITE(178405)), S37_107025}; invoke(t270619, NM(448), SITE(178406), t270620, uint32_t(2)); }); });
(void)({ const Value t270621 = self; invoke(t270621, NM(494), SITE(178407), nullptr, uint32_t(0)); });
(void)({ const Value t270622 = self; invoke(t270622, NM(2513), SITE(178408), nullptr, uint32_t(0)); });
return undefined;
}
// function 171901
Value w20745(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107124 = c[0]; 
return Value(({ Value t271217 = get(c2_107124, NM(49), SITE(179048)); equal(t271217, get(self, NM(101), SITE(179049))); }));
}
// function 172078
Value w20781(const Call& c) { Globals& G = *now_; (void)c;     Value x_107203 = c[0]; 
return glue({TX(18173), (truthy(get(x_107203, NM(860), SITE(179431))) ? TX(3344) : (truthy(get(x_107203, NM(939), SITE(179430))) ? TX(4953) : TX(2))), TX(18174), (truthy(get(x_107203, NM(860), SITE(179433))) ? TX(3344) : (truthy(get(x_107203, NM(939), SITE(179432))) ? TX(4895) : TX(18175))), TX(4798), (truthy(get(x_107203, NM(860), SITE(179435))) ? TX(18176) : (truthy(get(x_107203, NM(939), SITE(179434))) ? TX(18177) : TX(18178))), TX(18164), ({ const Value t271531[] = {get(x_107203, NM(64), SITE(179436))}; call(G.h3_5539, undefined, t271531, uint32_t(1)); }), TX(17041), (truthy(get(x_107203, NM(860), SITE(179438))) ? TX(2) : ({ const Value t271532[] = {get(x_107203, NM(300), SITE(179437))}; call(G.h3_5539, undefined, t271532, uint32_t(1)); })), TX(18179)});
}
// function 172524
Value w20934(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107525 = c[0]; 
return Value(({ Value t272593 = get(c2_107525, NM(110), SITE(180480)); equal(t272593, get(G.S36_5579, NM(110), SITE(180481))); }));
}
// upDown 173400
Value w20999(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273185 = true; set(G.S36_5579, NM(1721), Value(t273185), SITE(181049)); t273185; });
(void)(G.footOnly_5654 = ({ const Value t273186 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t273186) ? t273186 : call(G.starts_5656, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t273187 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t273187) ? t273187 : Value(less(get(get(G.host3_5560, NM(939), SITE(181050)), NM(35), SITE(181051)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_5657 = 1.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
Value t_107630 = get(G.host3_5560, NM(939), SITE(181052));
(void)({ const Value t273188[] = {G.inT_5655}; call(global(NM(1214), SITE(181053)), undefined, t273188, uint32_t(1)); });
if (((((equal(get(t_107630, NM(35), SITE(181054)), Value(0.0)) && !truthy(get(t_107630, NM(2388), SITE(181055)))) && less(get(t_107630, NM(2321), SITE(181056)), Value(0.0), 1)) && (std::fabs(num(get(t_107630, NM(1829), SITE(181057)))) < 3.0)) && !less(get(t_107630, NM(1755), SITE(181058)), Value(1.0), 1))) {
(void)(G.inT_5655 = ({ const Value t273189[] = {Value(function(w21000, "", 0, {}, 2)), Value(130.0)}; call(global(NM(1030), SITE(181059)), undefined, t273189, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t273190 = G.host3_5560; ({ const Value t273191[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273190, NM(2317), SITE(181060), t273191, uint32_t(2)); }); });
}
return undefined;
}
// function 173552
Value w21020(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273274[] = {Value(false)}; call(G.horn2_5694, undefined, t273274, uint32_t(1)); });
}
// down4 173719
Value w21053(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273412 = true; set(G.S36_5579, NM(1721), Value(t273412), SITE(181259)); t273412; });
if (truthy(({ const Value t273414 = ({ const Value t273413 = get(G.S36_5579, NM(1747), SITE(181260)); !truthy(t273413) ? t273413 : Value(equal(get(get(G.host3_5560, NM(939), SITE(181261)), NM(35), SITE(181262)), Value(0.0))); }); !truthy(t273414) ? t273414 : Value(!truthy(get(get(G.host3_5560, NM(939), SITE(181263)), NM(2388), SITE(181264)))); }))) {
return (truthy(({ const Value t273417[] = {get(G.host3_5560, NM(939), SITE(181267))}; call(G.noBack_5729, undefined, t273417, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_5560, NM(939), SITE(181265)), NM(1829), SITE(181266)), Value(5.0), 0) ? ({ const Value t273415[] = {Value(true)}; call(G.walk4_5727, undefined, t273415, uint32_t(1)); }) : ({ const Value t273416[] = {TX(18480), TX(4967), Value(1500.0)}; call(G.say3_6970, undefined, t273416, uint32_t(3)); })));
}
(void)({ const Value t273418 = G.host3_5560; ({ const Value t273419[] = {TX(4889), made(SHAPE(61), {Value((-1.0))})}; invoke(t273418, NM(2317), SITE(181268), t273419, uint32_t(2)); }); });
return undefined;
}
// late 174618
Value w21241(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t274448 = (num(({ const Value t274446 = get(G.host3_5560, NM(3546), SITE(182242)); truthy(t274446) ? t274446 : Value(0.0); })) / 48.0); add(Value(t274448), ({ const Value t274447 = get(G.host3_5560, NM(4065), SITE(182243)); truthy(t274447) ? t274447 : Value(0.0); })); })) / 1000.0));
}
// tour 174712
Value w21258(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5823;
}
// pressed 175099
Value w21350(const Call& c) { Globals& G = *now_; (void)c;     Value t_107955 = c[0]; 
Value now4_107956 = ({ const Value t274768 = global(NM(1028), SITE(182506)); invoke(t274768, NM(939), SITE(182507), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_5579, NM(1019), SITE(182508)), TX(38)) && !G.shut2_5594) && less(get(t_107955, NM(2321), SITE(182509)), Value(0.0), 1)) && !equal(get(t_107955, NM(35), SITE(182510)), Value(0.0))) && !truthy(get(t_107955, NM(2388), SITE(182511)))) && less(get(G.S36_5579, NM(1865), SITE(182512)), Value(0.3), 1)) && less(get(G.S36_5579, NM(1918), SITE(182513)), Value(0.8), 1)) && (std::fabs(num(get(t_107955, NM(1829), SITE(182514)))) < 1.0))) {
(void)(G.footAt_5864 = now4_107956);
}
return Value(((num(now4_107956) - num(G.footAt_5864)) > 1800.0));
}
// function 175783
Value w21381(const Call& c) { (void)c;     Value w_107993 = c[0]; 
Value f3_107994 = ({ const Value t274939[] = {TX(18966), glue({TX(18967), ({ const Value t274940[] = {add(add(TX(18968), w_107993), TX(18969)), TX(13391)}; construct(global(NM(3257), SITE(182724)), t274940, uint32_t(2)); }), TX(21)}), made(SHAPE(2914), {w_107993})}; construct(global(NM(4077), SITE(182725)), t274939, uint32_t(3)); });
(void)({ const Value t274941 = get(global(NM(4076), SITE(182726)), NM(3990), SITE(182727)); ({ const Value t274942[] = {f3_107994}; invoke(t274941, NM(232), SITE(182728), t274942, uint32_t(1)); }); });
return ({ const Value t274943 = f3_107994; invoke(t274943, NM(570), SITE(182729), nullptr, uint32_t(0)); });
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f39, "townfolk.js:46 townPieces"},
{(const void*)f70, "shadows.js:6 u"},
{(const void*)w101, "leafwork.js:41 function"},
{(const void*)w116, "mould.js:25 arc"},
{(const void*)w156, "germanykit.js:37 text"},
{(const void*)f202, "germanyview.js:112 beach"},
{(const void*)f250, "alpsview.js:168 fronts"}, {(const void*)w250, "alpsview.js:168 fronts"},
{(const void*)w260, "window.js:9 function"},
{(const void*)w331, "road.js:129 function"},
{(const void*)w350, "road.js:151 function"},
{(const void*)f362, "road.js:19 has9"},
{(const void*)f536, "figure.js:158 bone0"},
{(const void*)w595, "figure.js:211 pistol"},
{(const void*)w676, "fauna.js:193 function"},
{(const void*)w825, "roadstop.js:52 glow"},
{(const void*)w1004, "stationlocal.js:120 function"},
{(const void*)g1038, "stationlocal.js:131 function"}, {(const void*)w1038, "stationlocal.js:131 function"},
{(const void*)g1091, "stationlocal.js:169 function"}, {(const void*)w1091, "stationlocal.js:169 function"},
{(const void*)w1106, "stationwild.js:17 function"},
{(const void*)g1133, "stationwild.js:28 function"}, {(const void*)w1133, "stationwild.js:28 function"},
{(const void*)w1157, "stationwild.js:39 function"},
{(const void*)g1180, "stationwild.js:50 function"}, {(const void*)w1180, "stationwild.js:50 function"},
{(const void*)w1297, "stationrest.js:63 function"},
{(const void*)g1307, "stationrest.js:71 function"}, {(const void*)w1307, "stationrest.js:71 function"},
{(const void*)g1338, "stationmoonrest.js:30 function"}, {(const void*)w1338, "stationmoonrest.js:30 function"},
{(const void*)w1447, "stationmoon.js:33 function"},
{(const void*)w1529, "carforms.js:384 function"},
{(const void*)f1837, "roadpaint.js:15 surface"},
{(const void*)f1876, "roadpaint.js:61 solid3"},
{(const void*)w1922, "roadpaint.js:90 function"},
{(const void*)f2122, "roadview.js:581 flush2"},
{(const void*)f2131, "roadview.js:594 track3"},
{(const void*)f2138, "roadview.js:602 rail3"}, {(const void*)w2138, "roadview.js:602 rail3"},
{(const void*)w2525, "nevadaland.js:165 has"},
{(const void*)f2569, "nevadacity.js:148 halo3"},
{(const void*)f2600, "africahouses.js:29 tank2"},
{(const void*)w2611, "africalittles.js:16 function"},
{(const void*)f2643, "africaview.js:110 path4"},
{(const void*)f2677, "stalls.js:46 smoke3"},
{(const void*)w2680, "stalls.js:53 function"},
{(const void*)f2915, "floridaview.js:304 dress3"}, {(const void*)w2915, "floridaview.js:304 dress3"},
{(const void*)f3055, "mooncity.js:45 frame"},
{(const void*)f3158, "mooncity.js:172 garden"},
{(const void*)w3238, "moonsky.js:16 function"},
{(const void*)w3400, "japankit.js:170 function"},
{(const void*)f3478, "japantokyo.js:146 screen2"},
{(const void*)w3564, "japantowns.js:40 function"},
{(const void*)f3605, "japansights.js:89 ledwall"}, {(const void*)w3605, "japansights.js:89 ledwall"},
{(const void*)f3737, "borewall.js:8 age2"},
{(const void*)w3753, "borewall.js:39 function"},
{(const void*)f3770, "bridges.js:12 F6"}, {(const void*)w3770, "bridges.js:12 F6"},
{(const void*)f3821, "sites.js:298 digits"},
{(const void*)f3877, "mend.js:19 area5"},
{(const void*)f4067, "houses.js:13 of3"},
{(const void*)w4069, "houses.js:16 function"},
{(const void*)w4097, "houses.js:42 function"},
{(const void*)f4117, "lineup.js:19 gap"},
{(const void*)w4131, "storypeople.js:13 function"},
{(const void*)f4252, "tokyo.js:24 mast4"},
{(const void*)f4296, "wetland.js:12 spot6"},
{(const void*)w4476, "solid.js:79 wide"},
{(const void*)f4478, "solid.js:82 at14"},
{(const void*)w4579, "traffic.js:152 rear"},
{(const void*)f4600, "traffic.js:395 stern"},
{(const void*)w4685, "sides.js:10 function"},
{(const void*)w4770, "ground.js:41 function"},
{(const void*)w4775, "rival.js:14 function"},
{(const void*)f4948, "story.js:530 n3"}, {(const void*)w4948, "story.js:530 n3"},
{(const void*)f4956, "story.js:549 text2"}, {(const void*)w4956, "story.js:549 text2"},
{(const void*)w4975, "career.js:76 function"},
{(const void*)f5059, "career.js:471 tell"},
{(const void*)w5102, "career.js:728 function"},
{(const void*)w5154, "career.js:873 function"},
{(const void*)w5164, "career.js:886 function"},
{(const void*)w5186, "career.js:923 function"},
{(const void*)f5239, "shoprudy.js:9 plan3"}, {(const void*)w5239, "shoprudy.js:9 plan3"},
{(const void*)w5259, "shoprudy.js:34 function"},
{(const void*)w5294, "shoprudy.js:53 function"},
{(const void*)w5297, "shopcar.js:48 function"},
{(const void*)w5620, "shopshed.js:193 function"},
{(const void*)w5750, "shoppaint.js:47 function"},
{(const void*)f5877, "shopdeal.js:8 rust"},
{(const void*)w5882, "shopdeal.js:26 function"},
{(const void*)w5885, "shopdeal.js:26 function"},
{(const void*)w5917, "shopdeal.js:113 function"},
{(const void*)f5933, "shopbig.js:23 dx"},
{(const void*)w5944, "shopbig.js:34 function"},
{(const void*)f6035, "main.js:161 called2"},
{(const void*)w6065, "main.js:455 function"},
{(const void*)f6077, "main.js:516 padSet"},
{(const void*)f6086, "main.js:618 ring5"},
{(const void*)w6151, "draw.js:82 function"},
{(const void*)w6212, "draw.js:198 function"},
{(const void*)w6213, "draw.js:198 function"},
{(const void*)w6272, "dials2.js:32 bend"},
{(const void*)w6412, "dials2.js:392 max"},
{(const void*)w6709, "dials.js:464 function"},
{(const void*)w6859, "clocks.js:268 function"},
{(const void*)w6899, "report.js:17 function"},
{(const void*)w6965, "roadshape.js:21 farOf"},
{(const void*)w7043, "trains.js:8 n"},
{(const void*)w7202, "germanchurches.js:11 onion"},
{(const void*)w7407, "germanysights.js:26 furnace"},
{(const void*)w7424, "germanysights.js:73 marshchurch"},
{(const void*)w7459, "germanysights.js:131 interchange"},
{(const void*)w7461, "germanysights.js:133 logistics"},
{(const void*)w7523, "germanyland.js:59 quay"},
{(const void*)w7754, "roadhorn.js:63 do"},
{(const void*)w7820, "roadclose.js:11 rnd"},
{(const void*)w7860, "roadsolid.js:17 partsOf"},
{(const void*)w7929, "roadhand.js:42 near"},
{(const void*)w7961, "roadround.js:9 at"},
{(const void*)w8082, "figure.js:58 partner"},
{(const void*)w8152, "figure.js:129 overone"},
{(const void*)w8174, "fauna.js:99 bend"},
{(const void*)w8375, "roadstop.js:129 function"},
{(const void*)w8632, "stationlife.js:105 side"},
{(const void*)w8634, "stationlife.js:105 front"},
{(const void*)w8665, "stationlife.js:147 all"},
{(const void*)w8745, "stationlife.js:245 pen2"},
{(const void*)w8815, "stationlife.js:266 flag"},
{(const void*)w8828, "roadsky.js:51 draw"},
{(const void*)w8832, "roadsky.js:73 propeller"},
{(const void*)w8884, "carlines.js:71 closePath"},
{(const void*)w8907, "paint.js:79 function"},
{(const void*)w9000, "carart.js:1339 apart2"},
{(const void*)w9032, "shopthings.js:1 TAU"},
{(const void*)w9112, "roadage.js:59 function"},
{(const void*)w9118, "roadage.js:74 function"},
{(const void*)w9235, "cloudpaint.js:165 ac"},
{(const void*)w9273, "clouds.js:129 get"},
{(const void*)w9276, "clouds.js:141 free"},
{(const void*)w9321, "weather.js:175 under"},
{(const void*)w9348, "wild.js:47 P14"},
{(const void*)w9390, "wild.js:118 pieces"},
{(const void*)w9452, "weatherview.js:91 function"},
{(const void*)w9498, "shopthings.js:31 arc"},
{(const void*)w9500, "shopthings.js:33 g"},
{(const void*)w9546, "shopthings.js:108 television"},
{(const void*)w9624, "shopwrecks.js:88 function"},
{(const void*)w9661, "roaddust.js:32 step"},
{(const void*)w9703, "light.js:143 lerp3"},
{(const void*)w9710, "light.js:155 frac3"},
{(const void*)w9797, "roadview.js:156 airOf"},
{(const void*)w9839, "alpssights.js:65 function"},
{(const void*)f9904, "alpsvillage.js:67 z"},
{(const void*)w10073, "alps.js:65 dwarf"},
{(const void*)w10110, "nevadaview.js:32 paloverde"},
{(const void*)w10120, "nevadaview.js:41 saguaro"},
{(const void*)w10143, "nevadaview.js:166 function"},
{(const void*)w10330, "nevadaregions.js:14 function"},
{(const void*)w10356, "nevadathird.js:4 night2"},
{(const void*)w10402, "nevadasights.js:36 function"},
{(const void*)w10410, "nevadasights.js:47 natbridge"},
{(const void*)w10479, "nevadasights.js:128 function"},
{(const void*)w10487, "nevadasights.js:135 smelter"},
{(const void*)w10558, "nevadalittles.js:55 guitar"},
{(const void*)w10562, "nevadalittles.js:62 function"},
{(const void*)w10601, "nevadalittles.js:109 function"},
{(const void*)w10655, "nevadalittles.js:172 ditchkids"},
{(const void*)w10823, "africahouses.js:39 add2"},
{(const void*)w10975, "africaview.js:44 domes"},
{(const void*)w11015, "africaview.js:78 function"},
{(const void*)w11050, "stalls.js:22 function"},
{(const void*)w11067, "africamarket.js:7 tuft2"},
{(const void*)w11080, "africamarket.js:19 function"},
{(const void*)w11223, "asiaview.js:272 junk"},
{(const void*)w11270, "asiaview.js:342 elephant"},
{(const void*)w11280, "asiaview.js:360 basketboats"},
{(const void*)w11282, "asiaview.js:363 netmenders"},
{(const void*)w11325, "asiaplaces.js:142 fronts8"},
{(const void*)w11382, "asiaplaces.js:212 nightmarket"},
{(const void*)w11390, "asiaplaces.js:218 function"},
{(const void*)w11431, "africaplaces.js:24 function"},
{(const void*)w11432, "africaplaces.js:24 function"},
{(const void*)w11561, "africa.js:32 capeGreen"},
{(const void*)w11704, "asia.js:46 species"},
{(const void*)w11727, "asia.js:150 function"},
{(const void*)w11845, "floridaview.js:229 function"},
{(const void*)w11849, "floridaview.js:234 beachcart"},
{(const void*)w11893, "floridaview.js:280 ibis"},
{(const void*)f12074, "floridaplaces.js:262 x"},
{(const void*)w12112, "floridacity.js:10 each3"},
{(const void*)w12129, "floridacity.js:48 yachtrow"},
{(const void*)w12145, "florida.js:16 glades"},
{(const void*)w12162, "florida.js:51 function"},
{(const void*)f12275, "moonstamp.js:60 R3"},
{(const void*)w12443, "mooncity.js:127 ground"},
{(const void*)w12609, "dreamview.js:105 lander"},
{(const void*)w12626, "dreamview.js:120 relay"},
{(const void*)w12666, "dream.js:12 highland"},
{(const void*)w12667, "dream.js:14 polar"},
{(const void*)f12786, "japantokyo.js:35 q2"},
{(const void*)w12811, "japantokyo.js:190 pierAt"},
{(const void*)f12863, "japanplaces.js:35 X"},
{(const void*)f12870, "japanplaces.js:40 g"},
{(const void*)w12926, "japanplaces.js:99 surf"},
{(const void*)w13094, "japan.js:4 eve4"},
{(const void*)f13235, "rails.js:30 quad2"},
{(const void*)w13270, "portal.js:28 styleOf"},
{(const void*)f13370, "sites.js:137 each4"},
{(const void*)w13382, "sites.js:143 function"},
{(const void*)f13399, "sites.js:165 P14"},
{(const void*)w13461, "stop.js:8 tar4"},
{(const void*)f13503, "close.js:24 ground5"},
{(const void*)w13504, "close.js:26 function"},
{(const void*)f13562, "moon.js:69 V3"},
{(const void*)w13599, "moon.js:101 o"},
{(const void*)w13679, "moon.js:155 function"},
{(const void*)w13717, "moon.js:163 pools"},
{(const void*)w13743, "moon.js:188 drop"},
{(const void*)w13838, "meet.js:1 STRIP"},
{(const void*)w13880, "loose.js:40 constructor"},
{(const void*)w14006, "scene.js:114 function"},
{(const void*)f14037, "scene.js:130 free4"}, {(const void*)w14037, "scene.js:130 free4"},
{(const void*)w14093, "scene.js:179 function"},
{(const void*)w14131, "scene.js:220 things"},
{(const void*)w14254, "pen.js:13 path3"},
{(const void*)w14410, "traffic.js:235 lid"},
{(const void*)w14450, "traffic.js:288 first"},
{(const void*)w14560, "traffic.js:482 drawbar"},
{(const void*)w14651, "traffic.js:639 nose"},
{(const void*)w14695, "eight.js:4 pts2"},
{(const void*)f14790, "young.js:17 h4"},
{(const void*)w14812, "young.js:50 under6"},
{(const void*)w14815, "young.js:115 bonnet"},
{(const void*)w14850, "young.js:486 draw"},
{(const void*)w14867, "young.js:639 dash"},
{(const void*)w14893, "street.js:13 under7"},
{(const void*)w14912, "street.js:197 bonnet"},
{(const void*)w14924, "street.js:304 bonnet"},
{(const void*)w14934, "street.js:376 rear"},
{(const void*)w14944, "street.js:484 rear"},
{(const void*)w15082, "cars3.js:338 rear"},
{(const void*)w15131, "cars2.js:356 front"},
{(const void*)w15160, "groupc.js:123 dash"},
{(const void*)f15292, "out.js:45 turn5"},
{(const void*)f15323, "maker.js:18 air"}, {(const void*)w15323, "maker.js:18 air"},
{(const void*)w15380, "herd.js:8 constructor"},
{(const void*)f15487, "others.js:30 n3"},
{(const void*)w15625, "view.js:113 put6"},
{(const void*)w15688, "room.js:52 function"},
{(const void*)w15710, "young.js:63 door"},
{(const void*)w15754, "icons.js:40 before"},
{(const void*)f15845, "glass.js:19 all6"},
{(const void*)w15961, "scene.js:333 settles"},
{(const void*)f15977, "scene.js:387 call_"},
{(const void*)w15991, "scene.js:426 rest"},
{(const void*)w16080, "crash.js:63 over_"},
{(const void*)w16103, "crash.js:122 function"},
{(const void*)w16138, "ride.js:56 ahead"},
{(const void*)w16173, "strip.js:52 function"},
{(const void*)w16209, "profile.js:2 read4"},
{(const void*)w16232, "profile.js:20 paste"},
{(const void*)w16273, "garage.js:66 function"},
{(const void*)w16299, "rival.js:18 constructor"},
{(const void*)w16362, "crowd.js:232 function"},
{(const void*)g16377, "crowd.js:255 load"}, {(const void*)w16377, "crowd.js:255 load"},
{(const void*)w16414, "surroundlife.js:9 mild"},
{(const void*)w16462, "surroundlife.js:59 function"},
{(const void*)w16510, "surroundlife.js:110 function"},
{(const void*)w16545, "surroundlife.js:147 function"},
{(const void*)w16585, "surroundlife.js:190 function"},
{(const void*)w16590, "surroundlife.js:197 wet4"},
{(const void*)w16773, "surround.js:165 function"},
{(const void*)w16827, "surround.js:241 function"},
{(const void*)w16873, "station.js:37 function"},
{(const void*)w16924, "station.js:145 function"},
{(const void*)w17266, "venue.js:128 function"},
{(const void*)w17287, "venue.js:158 function"},
{(const void*)w17311, "roaddock.js:11 clamp23"},
{(const void*)w17343, "roadaid.js:65 stop2"},
{(const void*)w17407, "tour.js:116 blinking"},
{(const void*)w17665, "story.js:258 then"},
{(const void*)w17698, "story.js:307 log"},
{(const void*)w17827, "career.js:14 sum3"},
{(const void*)w17876, "career.js:190 movesText"},
{(const void*)w18040, "career.js:495 ok"},
{(const void*)w18060, "career.js:500 title"},
{(const void*)w18220, "career.js:706 lent"},
{(const void*)w18286, "career.js:969 function"},
{(const void*)w18416, "career.js:1065 short"},
{(const void*)w18419, "careerrun.js:7 f"},
{(const void*)w18454, "careerrun.js:83 factors"},
{(const void*)w18475, "careerrun.js:116 blip"},
{(const void*)w18489, "shopyard.js:5 dayOf4"},
{(const void*)w18510, "shoprudy.js:67 function"},
{(const void*)w18571, "shopmarta.js:37 function"},
{(const void*)w18608, "shopway.js:28 function"},
{(const void*)w18667, "shopollie.js:33 function"},
{(const void*)w18669, "shopollie.js:35 covered"},
{(const void*)w18781, "shopollie.js:183 function"},
{(const void*)w18793, "shopollie.js:185 at"},
{(const void*)w18855, "shopdrive.js:7 function"},
{(const void*)w18984, "shophome.js:131 function"},
{(const void*)w18994, "shophome.js:134 function"},
{(const void*)w19051, "shopshed.js:52 function"},
{(const void*)w19106, "shopshed.js:102 wiper"},
{(const void*)w19111, "shopshed.js:109 function"},
{(const void*)w19129, "shopshed.js:149 low7"},
{(const void*)w19187, "shopacts.js:170 gearbox"},
{(const void*)w19208, "shoplife.js:21 at"},
{(const void*)w19266, "shoplife.js:37 at"},
{(const void*)w19314, "shoplife.js:56 function"},
{(const void*)w19347, "shopvoice.js:60 function"},
{(const void*)w19556, "shopdeal.js:16 marks4"},
{(const void*)w19635, "shopbig.js:65 play"},
{(const void*)w19656, "shopfilm.js:40 open"},
{(const void*)w19753, "firstplaces.js:142 cam"},
{(const void*)w19827, "firstevening.js:137 glass"},
{(const void*)w19901, "tin.js:40 function"},
{(const void*)w19905, "tin.js:44 function"},
{(const void*)w19952, "tin.js:115 held"},
{(const void*)w20092, "weekcard.js:119 function"},
{(const void*)w20135, "weekcard.js:147 live"},
{(const void*)w20137, "weekcard.js:147 function"},
{(const void*)f20201, "weekcard.js:191 left"}, {(const void*)w20201, "weekcard.js:191 left"},
{(const void*)w20234, "storynear.js:102 moth"},
{(const void*)w20258, "storyart.js:37 function"},
{(const void*)w20330, "storyart.js:95 tapetwo"},
{(const void*)w20507, "storyart.js:188 function"},
{(const void*)w20518, "storyart.js:190 function"},
{(const void*)w20571, "storyart.js:208 function"},
{(const void*)w20578, "storyart.js:211 function"},
{(const void*)w20593, "storyart.js:216 function"},
{(const void*)w20674, "storyview.js:42 open"},
{(const void*)w20745, "careerview.js:112 function"},
{(const void*)w20781, "careerview.js:159 function"},
{(const void*)w20934, "main.js:57 function"},
{(const void*)w20999, "main.js:253 upDown"},
{(const void*)w21020, "main.js:268 function"},
{(const void*)w21053, "main.js:290 down4"},
{(const void*)w21241, "main.js:464 late"},
{(const void*)w21258, "main.js:477 tour"},
{(const void*)w21350, "main.js:541 pressed"},
{(const void*)w21381, "makerwork.js:6 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
