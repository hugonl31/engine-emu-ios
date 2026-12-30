#include "game.hpp"
// of3 9396
Value f49(Value l_7341, double e_7342, Value n3_7329, Value land_7328) { 
return element(l_7341, double(i32(({ Value t480 = f48(e_7342, n3_7329, land_7328); (num(t480) * num(lengthOf(l_7341, SITE(370)))); })) | i32(0.0)));
}
// area 10439
Value w132(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_7937 = c.fn->held_()[1]; const Value c2_7921 = c.fn->held_()[2]; const bool edge5_7935 = truthy(c.fn->held_()[3]); const Value ink_7930 = c.fn->held_()[4]; const double w0_7934 = num(c.fn->held_()[5]); const Value mat5_7931 = c.fn->held_()[6];  Value l_7947 = c[0]; Value q2_7948 = c[1]; Value t1194 = c[2]; if (t1194.undef()) t1194 = Value(true); Value s2_7949 = t1194; 
(void)({ const Value t1195 = P14_7939->v; ({ const Value t1196[] = {l_7947}; invoke(t1195, NM(244), SITE(800), t1196, uint32_t(1)); }); });
if (truthy(q2_7948)) {
{
(void)({ const Value t1197 = f129(q2_7948, mat5_7931); set(c2_7921, NM(25), t1197, SITE(801)); t1197; });
(void)({ const Value t1198 = c2_7921; invoke(t1198, NM(161), SITE(802), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1199 = s2_7949; !truthy(t1199) ? t1199 : Value((edge5_7935 || !truthy(q2_7948))); }))) {
{
(void)({ const Value t1200 = ink_7930; set(c2_7921, NM(158), t1200, SITE(803)); t1200; });
(void)({ const double t1201 = w0_7934; set(c2_7921, NM(162), Value(t1201), SITE(804)); t1201; });
(void)({ const Value t1202 = c2_7921; invoke(t1202, NM(163), SITE(805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lines 10454
Value w134(const Call& c) { (void)c;   const Value ink_7930 = c.fn->held_()[0]; const double w0_7934 = num(c.fn->held_()[1]); const Value c2_7921 = c.fn->held_()[2]; const Value X_7932 = c.fn->held_()[3]; const Value Y_7933 = c.fn->held_()[4]; const Value col_7937 = c.fn->held_()[5]; const Value x_7928 = c.fn->held_()[6]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_7926 = num(c.fn->held_()[8]); const Value dir_7927 = c.fn->held_()[9]; const double y_7929 = num(c.fn->held_()[10]); const Value mat5_7931 = c.fn->held_()[11];  Value l_7956 = c[0]; Value t1206 = c[1]; if (t1206.undef()) t1206 = ink_7930; Value q2_7957 = t1206; Value t1207 = c[2]; if (t1207.undef()) t1207 = Value(w0_7934); Value w_7958 = t1207; 
(void)({ const Value t1208 = c2_7921; invoke(t1208, NM(159), SITE(807), nullptr, uint32_t(0)); });
for (Walk t1209(l_7956); t1209.next();) { Value p_7959 = t1209.now();
{ double i_7960 = 0.0;
for (; ({ double t1211 = i_7960; less(Value(t1211), lengthOf(p_7959, SITE(808)), 0); }); (i_7960 = (i_7960 + 1.0))) {
(void)({ const Value t1212 = c2_7921; const Value t1213 = element(t1212, (truthy(i_7960) ? TX(102) : TX(103))); ({ const Value t1214[] = {f127(element(element(p_7959, i_7960), 0.0), x_7928, ox_7938, m3_7926, dir_7927), Value(f128(element(element(p_7959, i_7960), 1.0), y_7929, m3_7926))}; call(t1213, t1212, t1214, uint32_t(2)); }); });
} }
}
(void)({ const Value t1215 = f129(q2_7957, mat5_7931); set(c2_7921, NM(158), t1215, SITE(809)); t1215; });
(void)({ const Value t1216 = w_7958; set(c2_7921, NM(162), t1216, SITE(810)); t1216; });
(void)({ const Value t1217 = c2_7921; invoke(t1217, NM(163), SITE(811), nullptr, uint32_t(0)); });
return undefined;
}
// put6 10649
Value f155(Value l_8125, Value q2_8126, double al_8127, Value c2_7921, Value X_7932, Value a2_8105, double T5_8113, Value Y_7933, Value b_8106, Value css12_7922, Value x_7928, Box* ox_7938, double m3_7926, Value dir_7927, double y_7929) { 
if ((!truthy(({ Value t1515; t1515 = ({ const Value t1516 = l_8125; if (t1516.none()) goto L1514; lengthOf(t1516, SITE(953)); }); L1514: t1515; })) || (al_8127 < 0.03))) {
return undefined;
}
(void)({ const Value t1517 = c2_7921; invoke(t1517, NM(159), SITE(954), nullptr, uint32_t(0)); });
for (Walk t1518(l_8125); t1518.next();) { Value p_8128 = t1518.now();
{ double e_8129 = 0.0;
for (; ({ double t1520 = e_8129; less(Value(t1520), lengthOf(p_8128, SITE(955)), 0); }); (e_8129 = (e_8129 + 1.0))) {
(void)({ const Value t1521 = c2_7921; const Value t1522 = element(t1521, (truthy(e_8129) ? TX(102) : TX(103))); ({ const Value t1523[] = {({ Value t1524 = f127(a2_8105, x_7928, ox_7938, m3_7926, dir_7927); add(t1524, Value((num(element(element(p_8128, e_8129), 0.0)) * T5_8113))); }), Value(({ double t1525 = f128(b_8106, y_7929, m3_7926); (t1525 - (num(element(element(p_8128, e_8129), 1.0)) * T5_8113)); }))}; call(t1522, t1521, t1523, uint32_t(2)); }); });
} }
}
(void)({ const Value t1527 = ({ const Value t1526[] = {q2_8126, Value(al_8127)}; call(css12_7922, undefined, t1526, uint32_t(2)); }); set(c2_7921, NM(25), t1527, SITE(956)); t1527; });
(void)({ const Value t1528 = c2_7921; invoke(t1528, NM(161), SITE(957), nullptr, uint32_t(0)); });
return undefined;
}
// function 11573
Value w189(const Call& c) { (void)c;   const Value c2_8408 = c.fn->held_()[0];  Value p_8493 = c[0]; Value i_8494 = c[1]; 
return ({ const Value t2275 = c2_8408; const Value t2276 = element(t2275, (truthy(i_8494) ? TX(102) : TX(103))); ({ const Value t2277[] = {element(p_8493, 2.0), element(p_8493, 3.0)}; call(t2276, t2275, t2277, uint32_t(2)); }); });
}
// function 15162
Value w265(const Call& c) { Globals& G = *now_; (void)c;     Value v_9182 = c[0]; Value i_9183 = c[1]; 
return ({ const Value t3767[] = {v_9182, element(G.GLASS_561, i_9183), Value(0.56)}; call(G.mix3_223, undefined, t3767, uint32_t(3)); });
}
// function 17017
Value w285(const Call& c) { (void)c;   const Value w_9264 = c.fn->held_()[0];  const Value t4148 = listOf(c[0]); Value a2_9299 = element(t4148, 0.0); Value b_9300 = element(t4148, 1.0); 
return listed({Value((num(w_9264) - num(a2_9299))), b_9300});
}
// trend 19105
Value w310(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9498 = c.fn->held_()[0]; const Value Ha_9499 = c.fn->held_()[1]; const Value Hb_9500 = c.fn->held_()[2]; const double bulge_9572 = num(c.fn->held_()[3]);  Value x2_9573 = c[0]; 
double u_9574 = (num(x2_9573) / num(L3_9498));
return add(({ const Value t4770[] = {Ha_9499, Hb_9500, ({ const Value t4771[] = {Value(u_9574)}; call(G.S2_224, undefined, t4771, uint32_t(1)); })}; call(G.mix3_223, undefined, t4770, uint32_t(3)); }), Value((((bulge_9572 * u_9574) * (1.0 - u_9574)) * 2.0)));
}
// function 19037
Value w372(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_9828 = c.fn->held_()[0]; const Value sum5_9829 = c.fn->held_()[1]; const Value out10_9830 = c.fn->held_()[2]; Box* s2_9831 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_9826 = c.fn->held_()[4];  const Value t5049 = listOf(c[0]); Value type_9836 = element(t5049, 0.0); Value i_9837 = c[1]; 
double L3_9838 = ({ double t5050 = (num(element(raw_9828, i_9837)) / num(sum5_9829)); (t5050 * G.J2_664); });
(void)({ const Value t5051 = out10_9830; ({ const Value t5052[] = {made(SHAPE(64), {type_9836, s2_9831->v, Value(L3_9838), i_9837, j_9826})}; invoke(t5051, NM(2), SITE(3182), t5052, uint32_t(1)); }); });
(void)(s2_9831->v = add(s2_9831->v, Value(L3_9838)));
return undefined;
}
// function 19553
Value w422(const Call& c) { (void)c;   Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_9981 = c.fn->held_()[1];  Value R3_9983 = c[0]; 
return (equal(Value(kindOf(get(R3_9983, NM(350), SITE(3377)))), TX(111)) ? ({ const Value t5267 = R3_9983; ({ const Value t5268[] = {Value(Jmod(num(add(add(day0_9434->v, Value((num(t_9981) / 24.0))), Value(365.0))), 365.0))}; invoke(t5267, NM(350), SITE(3375), t5268, uint32_t(1)); }); }) : ({ const Value t5269 = get(R3_9983, NM(350), SITE(3376)); truthy(t5269) ? t5269 : Value(0.0); }));
}
// pressure 19562
double f429(Value h4_10001) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_10001)) / 288.15)), 5.25588));
}
// bust 19905
Value f460(Value c2_10201, Value T4_10202, Value x_10203, Value y_10204, Value id_10205, Value look7_10206, Value o_10207) { Globals& G = *now_; if (missing(o_10207)) o_10207 = Value(object()); 
Value sk_10208 = ({ Value t5572 = G.SKIN3_693; element(t5572, ({ const Value t5570[] = {({ const Value t5571 = element(G.LOOK2_700, look7_10206); truthy(t5571) ? t5571 : get(G.LOOK2_700, NM(536), SITE(3569)); }), id_10205, Value(1.0)}; call(G.of_692, undefined, t5570, uint32_t(3)); })); }); Value k_10209 = ({ const Value t5573 = get(o_10207, NM(135), SITE(3570)); truthy(t5573) ? t5573 : Value(1.0); });
if (truthy(get(o_10207, NM(537), SITE(3571)))) {
{
(void)({ const Value t5576 = ({ const Value t5574[] = {({ const Value t5575[] = {G.SHIRT_695, id_10205, Value(2.0)}; call(G.of_692, undefined, t5575, uint32_t(3)); })}; call(T4_10202, undefined, t5574, uint32_t(1)); }); set(c2_10201, NM(25), t5576, SITE(3572)); t5576; });
(void)({ const Value t5577 = c2_10201; invoke(t5577, NM(159), SITE(3573), nullptr, uint32_t(0)); });
(void)({ const Value t5578 = c2_10201; ({ const Value t5579[] = {Value((num(x_10203) - 0.36)), Value((num(y_10204) - 0.75))}; invoke(t5578, NM(166), SITE(3574), t5579, uint32_t(2)); }); });
(void)({ const Value t5580 = c2_10201; ({ const Value t5581[] = {Value((num(x_10203) - 0.36)), Value((num(y_10204) - 0.16)), Value((num(x_10203) - 0.2)), Value((num(y_10204) - 0.12)), x_10203, Value((num(y_10204) - 0.1))}; invoke(t5580, NM(213), SITE(3575), t5581, uint32_t(6)); }); });
(void)({ const Value t5582 = c2_10201; ({ const Value t5583[] = {add(x_10203, Value(0.2)), Value((num(y_10204) - 0.12)), add(x_10203, Value(0.34)), Value((num(y_10204) - 0.2)), add(x_10203, Value(0.36)), Value((num(y_10204) - 0.75))}; invoke(t5582, NM(213), SITE(3576), t5583, uint32_t(6)); }); });
(void)({ const Value t5584 = c2_10201; invoke(t5584, NM(161), SITE(3577), nullptr, uint32_t(0)); });
(void)({ const Value t5586 = ({ const Value t5585[] = {sk_10208}; call(T4_10202, undefined, t5585, uint32_t(1)); }); set(c2_10201, NM(25), t5586, SITE(3578)); t5586; });
(void)({ const Value t5587 = c2_10201; invoke(t5587, NM(159), SITE(3579), nullptr, uint32_t(0)); });
(void)({ const Value t5588 = c2_10201; ({ const Value t5589[] = {x_10203, add(y_10204, Value(0.06)), Value(0.15), Value(0.15), Value(0.0), Value(0.0), Value(G.TAU12_685)}; invoke(t5588, NM(160), SITE(3580), t5589, uint32_t(7)); }); });
(void)({ const Value t5590 = c2_10201; invoke(t5590, NM(161), SITE(3581), nullptr, uint32_t(0)); });
(void)({ const Value t5592 = ({ const Value t5591[] = {TX(234)}; call(T4_10202, undefined, t5591, uint32_t(1)); }); set(c2_10201, NM(25), t5592, SITE(3582)); t5592; });
(void)({ const Value t5593 = c2_10201; const Value t5595 = get(t5593, NM(45), SITE(3583)); const double t5596 = (num(t5595) * 2.0); set(t5593, NM(45), Value(t5596), SITE(3584)); t5596; });
(void)({ const Value t5597 = c2_10201; invoke(t5597, NM(159), SITE(3585), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = c2_10201; ({ const Value t5599[] = {Value((num(x_10203) - 0.03)), add(y_10204, Value(0.12)), Value(0.155), Value(0.11), Value(0.0), Value(0.0), Value(G.TAU12_685)}; invoke(t5598, NM(160), SITE(3586), t5599, uint32_t(7)); }); });
(void)({ const Value t5600 = c2_10201; invoke(t5600, NM(161), SITE(3587), nullptr, uint32_t(0)); });
(void)({ const Value t5601 = c2_10201; const Value t5603 = get(t5601, NM(45), SITE(3588)); const double t5604 = (num(t5603) / 2.0); set(t5601, NM(45), Value(t5604), SITE(3589)); t5604; });
return undefined;
}
}
if (equal(get(o_10207, NM(538), SITE(3590)), Value(2.0))) {
{
(void)({ const Value t5606 = ({ const Value t5605[] = {TX(222)}; call(T4_10202, undefined, t5605, uint32_t(1)); }); set(c2_10201, NM(25), t5606, SITE(3591)); t5606; });
(void)({ const Value t5607 = c2_10201; ({ const Value t5608[] = {Value((num(x_10203) - 0.3)), Value((num(y_10204) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5607, NM(44), SITE(3592), t5608, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_10207, NM(538), SITE(3593)), Value(0.0))) {
{
(void)({ const Value t5610 = ({ const Value t5609[] = {TX(235)}; call(T4_10202, undefined, t5609, uint32_t(1)); }); set(c2_10201, NM(25), t5610, SITE(3594)); t5610; });
(void)({ const Value t5611 = c2_10201; invoke(t5611, NM(159), SITE(3595), nullptr, uint32_t(0)); });
(void)({ const Value t5612 = c2_10201; ({ const Value t5613[] = {Value((num(x_10203) - 0.34)), Value((num(y_10204) - 0.75))}; invoke(t5612, NM(166), SITE(3596), t5613, uint32_t(2)); }); });
(void)({ const Value t5614 = c2_10201; ({ const Value t5615[] = {Value((num(x_10203) - 0.36)), Value((num(y_10204) - 0.12))}; invoke(t5614, NM(165), SITE(3597), t5615, uint32_t(2)); }); });
(void)({ const Value t5616 = c2_10201; ({ const Value t5617[] = {Value((num(x_10203) - 0.36)), add(y_10204, Value(0.0)), Value((num(x_10203) - 0.26)), y_10204}; invoke(t5616, NM(212), SITE(3598), t5617, uint32_t(4)); }); });
(void)({ const Value t5618 = c2_10201; ({ const Value t5619[] = {Value((num(x_10203) - 0.16)), Value((num(y_10204) - 0.75))}; invoke(t5618, NM(165), SITE(3599), t5619, uint32_t(2)); }); });
(void)({ const Value t5620 = c2_10201; invoke(t5620, NM(161), SITE(3600), nullptr, uint32_t(0)); });
(void)({ const Value t5621 = c2_10201; invoke(t5621, NM(159), SITE(3601), nullptr, uint32_t(0)); });
(void)({ const Value t5622 = c2_10201; ({ const Value t5623[] = {Value((num(x_10203) - 0.25)), add(y_10204, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU12_685)}; invoke(t5622, NM(160), SITE(3602), t5623, uint32_t(7)); }); });
(void)({ const Value t5624 = c2_10201; invoke(t5624, NM(161), SITE(3603), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t5628 = ({ const Value t5625[] = {({ const Value t5627 = get(o_10207, NM(130), SITE(3604)); truthy(t5627) ? t5627 : ({ const Value t5626[] = {G.SHIRT_695, id_10205, Value(2.0)}; call(G.of_692, undefined, t5626, uint32_t(3)); }); })}; call(T4_10202, undefined, t5625, uint32_t(1)); }); set(c2_10201, NM(25), t5628, SITE(3605)); t5628; });
(void)({ const Value t5629 = c2_10201; invoke(t5629, NM(159), SITE(3606), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = c2_10201; ({ const Value t5631[] = {Value((num(x_10203) - (0.2 * num(k_10209)))), Value((num(y_10204) - 0.7))}; invoke(t5630, NM(166), SITE(3607), t5631, uint32_t(2)); }); });
(void)({ const Value t5632 = c2_10201; ({ const Value t5633[] = {Value((num(x_10203) - (0.24 * num(k_10209)))), Value((num(y_10204) - 0.14)), Value((num(x_10203) - 0.07)), Value((num(y_10204) - 0.1))}; invoke(t5632, NM(212), SITE(3608), t5633, uint32_t(4)); }); });
(void)({ const Value t5634 = c2_10201; ({ const Value t5635[] = {add(x_10203, Value(0.06)), Value((num(y_10204) - 0.1))}; invoke(t5634, NM(165), SITE(3609), t5635, uint32_t(2)); }); });
(void)({ const Value t5636 = c2_10201; ({ const Value t5637[] = {add(x_10203, Value((0.2 * num(k_10209)))), Value((num(y_10204) - 0.16)), add(x_10203, Value((0.18 * num(k_10209)))), Value((num(y_10204) - 0.7))}; invoke(t5636, NM(212), SITE(3610), t5637, uint32_t(4)); }); });
(void)({ const Value t5638 = c2_10201; invoke(t5638, NM(161), SITE(3611), nullptr, uint32_t(0)); });
if (truthy(get(o_10207, NM(539), SITE(3612)))) {
{
(void)({ const Value t5639 = get(c2_10201, NM(25), SITE(3613)); set(c2_10201, NM(158), t5639, SITE(3614)); t5639; });
(void)({ const double t5640 = 0.085; set(c2_10201, NM(162), Value(t5640), SITE(3615)); t5640; });
(void)({ const Value t5641 = TX(82); set(c2_10201, NM(157), t5641, SITE(3616)); t5641; });
(void)({ const Value t5642[] = {c2_10201, listed({listed({x_10203, Value((num(y_10204) - 0.2))}), listed({add(x_10203, Value(0.17)), Value((num(y_10204) - 0.44))}), listed({add(x_10203, Value(0.42)), Value((num(y_10204) - 0.34))})})}; call(G.line2_699, undefined, t5642, uint32_t(2)); });
(void)({ const Value t5643 = c2_10201; invoke(t5643, NM(163), SITE(3617), nullptr, uint32_t(0)); });
(void)({ const Value t5645 = ({ const Value t5644[] = {TX(236)}; call(T4_10202, undefined, t5644, uint32_t(1)); }); set(c2_10201, NM(158), t5645, SITE(3618)); t5645; });
(void)({ const double t5646 = 0.04; set(c2_10201, NM(162), Value(t5646), SITE(3619)); t5646; });
(void)({ const Value t5647[] = {c2_10201, listed({listed({add(x_10203, Value(0.36)), Value((num(y_10204) - 0.5))}), listed({add(x_10203, Value(0.5)), Value((num(y_10204) - 0.2))})})}; call(G.line2_699, undefined, t5647, uint32_t(2)); });
(void)({ const Value t5648 = c2_10201; invoke(t5648, NM(163), SITE(3620), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5650 = ({ const Value t5649[] = {sk_10208}; call(T4_10202, undefined, t5649, uint32_t(1)); }); set(c2_10201, NM(25), t5650, SITE(3621)); t5650; });
(void)({ const Value t5651 = c2_10201; invoke(t5651, NM(159), SITE(3622), nullptr, uint32_t(0)); });
(void)({ const Value t5652 = c2_10201; ({ const Value t5653[] = {Value((num(x_10203) - 0.055)), Value((num(y_10204) - 0.13)), Value(0.1), Value(0.12)}; invoke(t5652, NM(214), SITE(3623), t5653, uint32_t(4)); }); });
(void)({ const Value t5654 = c2_10201; ({ const Value t5655[] = {add(x_10203, Value(0.01)), add(y_10204, Value(0.1)), Value((0.1 * num(k_10209))), Value((0.125 * num(k_10209))), Value((-0.12)), Value(0.0), Value(G.TAU12_685)}; invoke(t5654, NM(160), SITE(3624), t5655, uint32_t(7)); }); });
(void)({ const Value t5656 = c2_10201; invoke(t5656, NM(161), SITE(3625), nullptr, uint32_t(0)); });
(void)({ const Value t5657 = c2_10201; invoke(t5657, NM(159), SITE(3626), nullptr, uint32_t(0)); });
(void)({ const Value t5658 = c2_10201; ({ const Value t5659[] = {add(x_10203, Value((0.1 * num(k_10209)))), add(y_10204, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU12_685)}; invoke(t5658, NM(175), SITE(3627), t5659, uint32_t(5)); }); });
(void)({ const Value t5660 = c2_10201; invoke(t5660, NM(161), SITE(3628), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = ({ const Value t5661[] = {({ const Value t5662[] = {G.HAIR2_694, id_10205, Value(3.0)}; call(G.of_692, undefined, t5662, uint32_t(3)); })}; call(T4_10202, undefined, t5661, uint32_t(1)); }); set(c2_10201, NM(25), t5663, SITE(3629)); t5663; });
(void)({ const Value t5664 = c2_10201; invoke(t5664, NM(159), SITE(3630), nullptr, uint32_t(0)); });
bool long5_10210 = less(({ const Value t5665[] = {Value(double(i32(num(id_10205)) | i32(0.0))), Value(55.0)}; call(G.hash_226, undefined, t5665, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t5666 = c2_10201; ({ const Value t5667[] = {x_10203, add(y_10204, Value(0.12)), Value((0.115 * num(k_10209))), Value(0.5), Value((M_PI * (long5_10210 ? 1.35 : 1.15)))}; invoke(t5666, NM(175), SITE(3631), t5667, uint32_t(5)); }); });
(void)({ const Value t5668 = c2_10201; ({ const Value t5669[] = {Value((num(x_10203) - 0.02)), add(y_10204, Value(0.09))}; invoke(t5668, NM(165), SITE(3632), t5669, uint32_t(2)); }); });
(void)({ const Value t5670 = c2_10201; invoke(t5670, NM(161), SITE(3633), nullptr, uint32_t(0)); });
if (long5_10210) {
{
(void)({ const Value t5671 = c2_10201; invoke(t5671, NM(159), SITE(3634), nullptr, uint32_t(0)); });
(void)({ const Value t5672 = c2_10201; ({ const Value t5673[] = {Value((num(x_10203) - 0.08)), Value((num(y_10204) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU12_685)}; invoke(t5672, NM(160), SITE(3635), t5673, uint32_t(7)); }); });
(void)({ const Value t5674 = c2_10201; invoke(t5674, NM(161), SITE(3636), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skis 25773
Value w599(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4];   
for (Walk t7944(listed({Value(0.0), Value(1.0)})); t7944.next();) { Value e_11032 = t7944.now();
{
double u_11033 = ({ double t7945 = (num(element(S37_10988, 0.0)) - 0.55); (t7945 + (0.05 * num(e_11032))); }); double v_11034 = ({ double t7946 = (num(element(S37_10988, 1.0)) - 0.25); (t7946 - (0.07 * num(e_11032))); });
(void)({ Value t7948 = listed({listed({Value(u_11033), Value(v_11034)}), listed({Value((u_11033 + 1.24)), Value((v_11034 + 0.715))}), listed({Value((u_11033 + 1.36)), Value((v_11034 + 0.84))})}); f556(t7948, 0.05, ({ const Value t7947[] = {(truthy(e_11032) ? TX(380) : TX(381))}; call(tint4_10983, undefined, t7947, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
}
return undefined;
}
// function 26702
Value w676(const Call& c) { (void)c;   const Value face4_11146 = c.fn->held_()[0]; const Value q2_11078 = c.fn->held_()[1]; const Value hcol_11098 = c.fn->held_()[2]; const double flick22_11108 = num(c.fn->held_()[3]); const double flick3_11107 = num(c.fn->held_()[4]); const Value ha_11140 = c.fn->held_()[5]; const bool step4_11086 = truthy(c.fn->held_()[6]); const double ph_11112 = num(c.fn->held_()[7]); const Value eat_11111 = c.fn->held_()[8]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_11088 = truthy(c.fn->held_()[10]); const Value al_11110 = c.fn->held_()[11]; const Value line8_11091 = c.fn->held_()[12]; const double lw_11090 = num(c.fn->held_()[13]); const double hs_11137 = num(c.fn->held_()[14]); const bool young_11083 = truthy(c.fn->held_()[15]); const Value o_11077 = c.fn->held_()[16]; const double m3_11081 = num(c.fn->held_()[17]); const bool close3_11089 = truthy(c.fn->held_()[18]); const Value id_11084 = c.fn->held_()[19];   
if (truthy(face4_11146)) {
return undefined;
}
if (truthy(get(q2_11078, NM(797), SITE(5905)))) {
(void)f660(get(q2_11078, NM(797), SITE(5906)), true, undefined, undefined, hcol_11098, flick22_11108, flick3_11107, face4_11146, ha_11140, step4_11086, ph_11112, eat_11111, c2_11072, near13_11088, al_11110, line8_11091, lw_11090, hs_11137);
}
(void)f661(true, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
return undefined;
}
// function 26982
Value w689(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11078 = c.fn->held_()[0]; const bool near13_11088 = truthy(c.fn->held_()[1]); const double px3_11082 = num(c.fn->held_()[2]); const bool blink2_11105 = truthy(c.fn->held_()[3]); Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_11099 = c.fn->held_()[5]; const Value hcol_11098 = c.fn->held_()[6]; const Value pat_11096 = c.fn->held_()[7]; const Value face4_11146 = c.fn->held_()[8]; const bool fine_11087 = truthy(c.fn->held_()[9]); const Value al_11110 = c.fn->held_()[10]; const Value line8_11091 = c.fn->held_()[11]; const double lw_11090 = num(c.fn->held_()[12]); const double hs_11137 = num(c.fn->held_()[13]); const Value id_11084 = c.fn->held_()[14]; const Value o_11077 = c.fn->held_()[15]; const Value pale2_11100 = c.fn->held_()[16]; const Value other2_11097 = c.fn->held_()[17]; const Value base10_11095 = c.fn->held_()[18]; const Value chew_11106 = c.fn->held_()[19]; const bool young_11083 = truthy(c.fn->held_()[20]); const Value suit2_11092 = c.fn->held_()[21]; const Value T4_11085 = c.fn->held_()[22]; const Value itch_11104 = c.fn->held_()[23]; const Value eat_11111 = c.fn->held_()[24]; const Value name_11073 = c.fn->held_()[25]; const Value given3_11094 = c.fn->held_()[26]; const double m3_11081 = num(c.fn->held_()[27]); const bool close3_11089 = truthy(c.fn->held_()[28]); const double flick22_11108 = num(c.fn->held_()[29]); const double flick3_11107 = num(c.fn->held_()[30]); const Value ha_11140 = c.fn->held_()[31]; const bool step4_11086 = truthy(c.fn->held_()[32]); const double ph_11112 = num(c.fn->held_()[33]);   
Value iris_11385 = (truthy(get(q2_11078, NM(804), SITE(6053))) ? TX(505) : (truthy(({ const Value t9296 = ({ const Value t9294 = ({ const Value t9293 = get(q2_11078, NM(787), SITE(6048)); !truthy(t9293) ? t9293 : Value(!truthy(get(q2_11078, NM(803), SITE(6049)))); }); !truthy(t9294) ? t9294 : Value(!truthy(get(q2_11078, NM(788), SITE(6050)))); }); truthy(t9296) ? t9296 : ({ const Value t9295 = get(q2_11078, NM(139), SITE(6051)); !truthy(t9295) ? t9295 : Value(!truthy(get(q2_11078, NM(788), SITE(6052)))); }); })) ? TX(506) : TX(507))); Value eyeAt_11386 = Value(function(w690, "eyeAt", 3, {Value(near13_11088), Value(px3_11082), Value(blink2_11105), Value(reinterpret_cast<uint64_t>(c2_11072), 0), ink_11099, hcol_11098, iris_11385, q2_11078}, 2)); bool wmark_11387 = (((((equal(pat_11096, TX(451)) || equal(pat_11096, TX(508))) || equal(pat_11096, TX(458))) || equal(pat_11096, TX(509))) || equal(pat_11096, TX(510))) || equal(pat_11096, TX(444))); Value white2_11388 = (wmark_11387 ? (less(element(({ const Value t9297[] = {hcol_11098}; call(G.rgb3_880, undefined, t9297, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(511)) : Value(0.0));
if (truthy(face4_11146)) {
{
const Value t9298 = listOf(get(q2_11078, NM(644), SITE(6054))); Value a2_11392 = element(t9298, 0.0); Value b_11393 = element(t9298, 1.0); Value l_11394 = element(t9298, 2.0); Value dy_11395 = element(get(q2_11078, NM(805), SITE(6055)), 1.0);
(void)f661(true, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
(void)f661(false, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
Value E2_11396 = get(q2_11078, NM(797), SITE(6056));
for (Walk t9299(listed({Value((-1.0)), Value(1.0)})); t9299.next();) { Value sg_11399 = t9299.now();
{
bool flap_11400 = (equal(element(E2_11396, 5.0), TX(468)) || equal(element(E2_11396, 5.0), TX(469))); bool up6_11401 = (equal(element(E2_11396, 5.0), TX(470)) || equal(element(E2_11396, 5.0), TX(82)));
(void)f660(listed({Value(((num(sg_11399) * num(a2_11392)) * (up6_11401 ? 0.62 : 0.9))), Value((up6_11401 ? 0.13 : 0.075)), Value((num(element(E2_11396, 2.0)) * (up6_11401 ? 0.95 : 0.92))), element(E2_11396, 3.0), Value((up6_11401 ? 1.25 : (flap_11400 ? (-1.15) : (truthy(get(q2_11078, NM(780), SITE(6057))) ? 1.25 : (0.12 + (less(element(E2_11396, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_11396, 5.0)}), false, sg_11399, undefined, hcol_11098, flick22_11108, flick3_11107, face4_11146, ha_11140, step4_11086, ph_11112, eat_11111, c2_11072, near13_11088, al_11110, line8_11091, lw_11090, hs_11137);
}
}
(void)({ const Value t9300 = c2_11072->v; invoke(t9300, NM(159), SITE(6058), nullptr, uint32_t(0)); });
(void)({ const Value t9301 = c2_11072->v; ({ const Value t9302[] = {Value(0.0), Value(0.15)}; invoke(t9301, NM(166), SITE(6059), t9302, uint32_t(2)); }); });
(void)({ const Value t9303 = c2_11072->v; ({ const Value t9304[] = {Value((num(a2_11392) * 1.05)), Value(0.16), Value((num(a2_11392) * 1.25)), Value(0.04), Value((num(a2_11392) * 0.95)), Value((-0.06))}; invoke(t9303, NM(213), SITE(6060), t9304, uint32_t(6)); }); });
(void)({ const Value t9305 = c2_11072->v; ({ const Value t9306[] = {Value((num(a2_11392) * 0.75)), Value(((-num(l_11394)) * 0.4)), Value((num(b_11393) * 1.25)), Value(((-num(l_11394)) * 0.5)), Value((num(b_11393) * 1.15)), Value(((-num(l_11394)) * 0.68))}; invoke(t9305, NM(213), SITE(6061), t9306, uint32_t(6)); }); });
(void)({ const Value t9307 = c2_11072->v; ({ const Value t9308[] = {Value((num(b_11393) * 1.05)), Value(((-num(l_11394)) * 0.86)), Value((num(b_11393) * 0.5)), Value(((-num(l_11394)) * 0.88)), Value(0.0), Value(((-num(l_11394)) * 0.88))}; invoke(t9307, NM(213), SITE(6062), t9308, uint32_t(6)); }); });
(void)({ const Value t9309 = c2_11072->v; ({ const Value t9310[] = {Value(((-num(b_11393)) * 0.5)), Value(((-num(l_11394)) * 0.88)), Value(((-num(b_11393)) * 1.05)), Value(((-num(l_11394)) * 0.86)), Value(((-num(b_11393)) * 1.15)), Value(((-num(l_11394)) * 0.68))}; invoke(t9309, NM(213), SITE(6063), t9310, uint32_t(6)); }); });
(void)({ const Value t9311 = c2_11072->v; ({ const Value t9312[] = {Value(((-num(b_11393)) * 1.25)), Value(((-num(l_11394)) * 0.5)), Value(((-num(a2_11392)) * 0.75)), Value(((-num(l_11394)) * 0.4)), Value(((-num(a2_11392)) * 0.95)), Value((-0.06))}; invoke(t9311, NM(213), SITE(6064), t9312, uint32_t(6)); }); });
(void)({ const Value t9313 = c2_11072->v; ({ const Value t9314[] = {Value(((-num(a2_11392)) * 1.25)), Value(0.04), Value(((-num(a2_11392)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t9313, NM(213), SITE(6065), t9314, uint32_t(6)); }); });
(void)({ const Value t9315 = c2_11072->v; invoke(t9315, NM(164), SITE(6066), nullptr, uint32_t(0)); });
if (fine_11087) {
{
(void)({ Value t9317 = c2_11072->v; ({ const double t9316 = (num(al_11110) * 0.72); set(t9317, NM(45), Value(t9316), SITE(6067)); t9316; }); });
(void)({ const Value t9318 = line8_11091; set(c2_11072->v, NM(158), t9318, SITE(6068)); t9318; });
(void)({ const double t9319 = ((lw_11090 * 2.0) / hs_11137); set(c2_11072->v, NM(162), Value(t9319), SITE(6069)); t9319; });
(void)({ const Value t9320 = c2_11072->v; invoke(t9320, NM(163), SITE(6070), nullptr, uint32_t(0)); });
(void)({ const Value t9321 = al_11110; set(c2_11072->v, NM(45), t9321, SITE(6071)); t9321; });
}
}
(void)({ const Value t9322 = hcol_11098; set(c2_11072->v, NM(25), t9322, SITE(6072)); t9322; });
(void)({ const Value t9323 = c2_11072->v; invoke(t9323, NM(161), SITE(6073), nullptr, uint32_t(0)); });
(void)({ const Value t9324 = c2_11072->v; invoke(t9324, NM(31), SITE(6074), nullptr, uint32_t(0)); });
(void)({ const Value t9325 = c2_11072->v; invoke(t9325, NM(290), SITE(6075), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9328 = ({ const Value t9327 = get(q2_11078, NM(806), SITE(6076)); !truthy(t9327) ? t9327 : Value(less(({ const Value t9326[] = {id_11084, Value(45.0)}; call(G.hash_226, undefined, t9326, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t9328) ? t9328 : white2_11388; }))) {
{
(void)({ const Value t9329 = c2_11072->v; invoke(t9329, NM(159), SITE(6077), nullptr, uint32_t(0)); });
(void)({ const Value t9330 = c2_11072->v; ({ const Value t9331[] = {Value((-0.02)), Value(0.16)}; invoke(t9330, NM(166), SITE(6078), t9331, uint32_t(2)); }); });
(void)({ const Value t9332 = c2_11072->v; ({ const Value t9333[] = {Value(0.02), Value(0.16)}; invoke(t9332, NM(165), SITE(6079), t9333, uint32_t(2)); }); });
(void)({ const Value t9334 = c2_11072->v; ({ const Value t9335[] = {Value((num(b_11393) * 0.5)), Value(((-num(l_11394)) * 0.8))}; invoke(t9334, NM(165), SITE(6080), t9335, uint32_t(2)); }); });
(void)({ const Value t9336 = c2_11072->v; ({ const Value t9337[] = {Value(((-num(b_11393)) * 0.5)), Value(((-num(l_11394)) * 0.8))}; invoke(t9336, NM(165), SITE(6081), t9337, uint32_t(2)); }); });
(void)({ const Value t9338 = c2_11072->v; invoke(t9338, NM(164), SITE(6082), nullptr, uint32_t(0)); });
(void)({ Value t9343 = c2_11072->v; ({ const Value t9342 = (truthy(({ const Value t9341 = white2_11388; !truthy(t9341) ? t9341 : get(o_11077, NM(291), SITE(6084)); })) ? ({ const Value t9339 = o_11077; ({ const Value t9340[] = {white2_11388}; invoke(t9339, NM(291), SITE(6083), t9340, uint32_t(1)); }); }) : pale2_11100); set(t9343, NM(25), t9342, SITE(6085)); t9342; }); });
(void)({ const Value t9344 = c2_11072->v; invoke(t9344, NM(161), SITE(6086), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9345 = get(q2_11078, NM(788), SITE(6087)); truthy(t9345) ? t9345 : get(q2_11078, NM(32), SITE(6088)); }))) {
{
(void)({ const Value t9346 = c2_11072->v; invoke(t9346, NM(159), SITE(6089), nullptr, uint32_t(0)); });
(void)({ const Value t9347 = c2_11072->v; ({ const Value t9348[] = {Value(0.0), Value(((-num(l_11394)) * 0.74)), Value((num(b_11393) * 1.3)), Value((num(l_11394) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9347, NM(160), SITE(6090), t9348, uint32_t(7)); }); });
(void)({ Value t9352 = c2_11072->v; ({ const Value t9351 = (truthy(get(q2_11078, NM(32), SITE(6091))) ? pale2_11100 : (equal(pat_11096, TX(451)) ? ({ const Value t9349[] = {pale2_11100, TX(472), Value(0.5)}; call(G.blend3_882, undefined, t9349, uint32_t(3)); }) : ({ const Value t9350[] = {hcol_11098, TX(486), Value(0.55)}; call(G.blend3_882, undefined, t9350, uint32_t(3)); }))); set(t9352, NM(25), t9351, SITE(6092)); t9351; }); });
(void)({ const Value t9353 = c2_11072->v; invoke(t9353, NM(161), SITE(6093), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9354 = equal(pat_11096, TX(512)); t9354 ? Value(t9354) : get(q2_11078, NM(662), SITE(6094)); }))) {
{
(void)({ Value t9357 = c2_11072->v; ({ const Value t9356 = ({ const Value t9355[] = {hcol_11098, TX(445), Value(0.72)}; call(G.blend3_882, undefined, t9355, uint32_t(3)); }); set(t9357, NM(25), t9356, SITE(6095)); t9356; }); });
for (Walk t9358(listed({Value((-1.0)), Value(1.0)})); t9358.next();) { Value sg_11402 = t9358.now();
{
(void)({ const Value t9359 = c2_11072->v; invoke(t9359, NM(159), SITE(6096), nullptr, uint32_t(0)); });
(void)({ const Value t9360 = c2_11072->v; ({ const Value t9361[] = {Value(((num(sg_11402) * num(a2_11392)) * 0.5)), Value(0.1)}; invoke(t9360, NM(166), SITE(6097), t9361, uint32_t(2)); }); });
(void)({ const Value t9362 = c2_11072->v; ({ const Value t9363[] = {Value(((num(sg_11402) * num(a2_11392)) * 0.95)), Value(0.02)}; invoke(t9362, NM(165), SITE(6098), t9363, uint32_t(2)); }); });
(void)({ const Value t9364 = c2_11072->v; ({ const Value t9365[] = {Value(((num(sg_11402) * num(b_11393)) * 0.95)), Value(((-num(l_11394)) * 0.6))}; invoke(t9364, NM(165), SITE(6099), t9365, uint32_t(2)); }); });
(void)({ const Value t9366 = c2_11072->v; ({ const Value t9367[] = {Value(((num(sg_11402) * num(b_11393)) * 0.4)), Value(((-num(l_11394)) * 0.55))}; invoke(t9366, NM(165), SITE(6100), t9367, uint32_t(2)); }); });
(void)({ const Value t9368 = c2_11072->v; invoke(t9368, NM(164), SITE(6101), nullptr, uint32_t(0)); });
(void)({ const Value t9369 = c2_11072->v; invoke(t9369, NM(161), SITE(6102), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9371 = ((((equal(pat_11096, TX(459)) || equal(pat_11096, TX(460))) || equal(pat_11096, TX(513))) || equal(pat_11096, TX(461))) || equal(pat_11096, TX(514))); t9371 ? Value(t9371) : ({ const bool t9370 = equal(pat_11096, TX(495)); !t9370 ? Value(t9370) : get(q2_11078, NM(766), SITE(6103)); }); }))) {
{
(void)({ const Value t9372 = c2_11072->v; invoke(t9372, NM(159), SITE(6104), nullptr, uint32_t(0)); });
(void)({ const Value t9373 = c2_11072->v; ({ const Value t9374[] = {Value(0.0), Value(((-num(l_11394)) * 0.7)), Value((num(a2_11392) * 0.8)), Value((num(l_11394) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9373, NM(160), SITE(6105), t9374, uint32_t(7)); }); });
(void)({ const Value t9375 = other2_11097; set(c2_11072->v, NM(25), t9375, SITE(6106)); t9375; });
(void)({ const Value t9376 = c2_11072->v; invoke(t9376, NM(161), SITE(6107), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9378 = (equal(pat_11096, TX(461)) || equal(pat_11096, TX(515))); t9378 ? Value(t9378) : ({ const Value t9377 = get(q2_11078, NM(807), SITE(6108)); !truthy(t9377) ? t9377 : Value(equal(pat_11096, TX(2))); }); }))) {
{
(void)({ const Value t9379 = c2_11072->v; invoke(t9379, NM(159), SITE(6109), nullptr, uint32_t(0)); });
(void)({ const Value t9380 = c2_11072->v; ({ const Value t9381[] = {Value(0.0), Value(-0.0), Value((num(a2_11392) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9380, NM(160), SITE(6110), t9381, uint32_t(7)); }); });
(void)({ Value t9384 = c2_11072->v; ({ const Value t9383 = ({ const Value t9382[] = {base10_11095, TX(445), Value(0.75)}; call(G.blend3_882, undefined, t9382, uint32_t(3)); }); set(t9384, NM(25), t9383, SITE(6111)); t9383; }); });
(void)({ const Value t9385 = c2_11072->v; invoke(t9385, NM(161), SITE(6112), nullptr, uint32_t(0)); });
if (equal(pat_11096, TX(515))) {
{
(void)({ const Value t9386 = c2_11072->v; invoke(t9386, NM(159), SITE(6113), nullptr, uint32_t(0)); });
(void)({ const Value t9387 = c2_11072->v; ({ const Value t9388[] = {Value(0.0), Value(((-num(l_11394)) * 0.55)), Value((num(b_11393) * 1.3)), Value((num(l_11394) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9387, NM(160), SITE(6114), t9388, uint32_t(7)); }); });
(void)({ const Value t9389 = c2_11072->v; invoke(t9389, NM(161), SITE(6115), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9390 = c2_11072->v; invoke(t9390, NM(38), SITE(6116), nullptr, uint32_t(0)); });
double ex_11397 = (num(a2_11392) * (truthy(get(q2_11078, NM(766), SITE(6117))) ? 0.5 : 0.82)); double ey_11398 = (truthy(get(q2_11078, NM(766), SITE(6118))) ? 0.02 : 0.025);
(void)({ const Value t9391[] = {Value((-ex_11397)), Value(ey_11398), Value((num(element(get(q2_11078, NM(805), SITE(6119)), 2.0)) * 1.05))}; call(eyeAt_11386, undefined, t9391, uint32_t(3)); });
(void)({ const Value t9392[] = {Value(ex_11397), Value(ey_11398), Value((num(element(get(q2_11078, NM(805), SITE(6120)), 2.0)) * 1.05))}; call(eyeAt_11386, undefined, t9392, uint32_t(3)); });
if (near13_11088) {
{
double ny_11403 = ({ double t9393 = (-num(l_11394)); (t9393 * (truthy(get(q2_11078, NM(766), SITE(6121))) ? 0.52 : 0.7)); });
(void)({ Value t9395 = c2_11072->v; ({ const Value t9394 = (truthy(get(q2_11078, NM(808), SITE(6122))) ? TX(516) : TX(486)); set(t9395, NM(25), t9394, SITE(6123)); t9394; }); });
if (truthy(({ const Value t9397 = ({ const Value t9396 = get(q2_11078, NM(803), SITE(6124)); truthy(t9396) ? t9396 : get(q2_11078, NM(808), SITE(6125)); }); truthy(t9397) ? t9397 : get(q2_11078, NM(766), SITE(6126)); }))) {
{
(void)({ const Value t9398 = c2_11072->v; invoke(t9398, NM(159), SITE(6127), nullptr, uint32_t(0)); });
(void)({ const Value t9399 = c2_11072->v; ({ const Value t9400[] = {Value(0.0), Value(ny_11403), Value((num(b_11393) * 0.42)), Value((num(b_11393) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9399, NM(160), SITE(6128), t9400, uint32_t(7)); }); });
(void)({ const Value t9401 = c2_11072->v; invoke(t9401, NM(161), SITE(6129), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_11078, NM(231), SITE(6130)))) {
{
(void)({ const Value t9402 = c2_11072->v; invoke(t9402, NM(159), SITE(6131), nullptr, uint32_t(0)); });
(void)({ const Value t9403 = c2_11072->v; ({ const Value t9404[] = {Value(0.0), Value(ny_11403), Value((num(b_11393) * 0.8)), Value((num(b_11393) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9403, NM(160), SITE(6132), t9404, uint32_t(7)); }); });
(void)({ Value t9407 = c2_11072->v; ({ const Value t9406 = ({ const Value t9405[] = {base10_11095, TX(517), Value(0.5)}; call(G.blend3_882, undefined, t9405, uint32_t(3)); }); set(t9407, NM(25), t9406, SITE(6133)); t9406; }); });
(void)({ const Value t9408 = c2_11072->v; invoke(t9408, NM(161), SITE(6134), nullptr, uint32_t(0)); });
(void)({ const Value t9409 = TX(518); set(c2_11072->v, NM(25), t9409, SITE(6135)); t9409; });
}
}
for (Walk t9410(listed({Value((-1.0)), Value(1.0)})); t9410.next();) { Value sg_11405 = t9410.now();
{
(void)({ const Value t9411 = c2_11072->v; invoke(t9411, NM(159), SITE(6136), nullptr, uint32_t(0)); });
(void)({ const Value t9412 = c2_11072->v; ({ const Value t9413[] = {Value(((num(sg_11405) * num(b_11393)) * 0.42)), Value(ny_11403), Value((num(b_11393) * 0.17)), Value((num(b_11393) * 0.22)), Value((num(sg_11405) * 0.5)), Value(0.0), Value(G.TAU16_867)}; invoke(t9412, NM(160), SITE(6137), t9413, uint32_t(7)); }); });
(void)({ const Value t9414 = c2_11072->v; invoke(t9414, NM(161), SITE(6138), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9415 = c2_11072->v; invoke(t9415, NM(159), SITE(6139), nullptr, uint32_t(0)); });
(void)({ const Value t9416 = c2_11072->v; ({ const Value t9417[] = {Value(0.0), Value((ny_11403 - (num(b_11393) * 0.3)))}; invoke(t9416, NM(166), SITE(6140), t9417, uint32_t(2)); }); });
(void)({ const Value t9418 = c2_11072->v; ({ const Value t9419[] = {Value(0.0), Value((ny_11403 - (num(b_11393) * 0.55)))}; invoke(t9418, NM(165), SITE(6141), t9419, uint32_t(2)); }); });
double w_11404 = (num(chew_11106) * 0.01);
(void)({ const Value t9420 = c2_11072->v; ({ const Value t9421[] = {Value((((-num(b_11393)) * 0.5) + w_11404)), Value((ny_11403 - (num(b_11393) * 0.8)))}; invoke(t9420, NM(166), SITE(6142), t9421, uint32_t(2)); }); });
(void)({ const Value t9422 = c2_11072->v; ({ const Value t9423[] = {Value(w_11404), Value((ny_11403 - (num(b_11393) * 0.52))), Value(((num(b_11393) * 0.5) + w_11404)), Value((ny_11403 - (num(b_11393) * 0.8)))}; invoke(t9422, NM(212), SITE(6143), t9423, uint32_t(4)); }); });
(void)({ const Value t9424 = TX(519); set(c2_11072->v, NM(158), t9424, SITE(6144)); t9424; });
(void)({ const double t9425 = 0.01; set(c2_11072->v, NM(162), Value(t9425), SITE(6145)); t9425; });
(void)({ const Value t9426 = c2_11072->v; invoke(t9426, NM(163), SITE(6146), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9427 = get(q2_11078, NM(139), SITE(6147)); !truthy(t9427) ? t9427 : Value(!young_11083); }))) {
{
(void)({ const Value t9428 = c2_11072->v; invoke(t9428, NM(159), SITE(6148), nullptr, uint32_t(0)); });
(void)({ const Value t9429 = c2_11072->v; ({ const Value t9430[] = {Value(((-num(b_11393)) * 0.5)), Value(((-num(l_11394)) * 0.84))}; invoke(t9429, NM(166), SITE(6149), t9430, uint32_t(2)); }); });
(void)({ const Value t9431 = c2_11072->v; ({ const Value t9432[] = {Value(((-num(b_11393)) * 0.3)), Value(({ double t9433 = ((-num(l_11394)) * 0.84); (t9433 - (num(get(q2_11078, NM(139), SITE(6150))) * 0.8)); })), Value((num(b_11393) * 0.15)), Value(({ double t9434 = ((-num(l_11394)) * 0.84); (t9434 - num(get(q2_11078, NM(139), SITE(6151)))); }))}; invoke(t9431, NM(212), SITE(6152), t9432, uint32_t(4)); }); });
(void)({ const Value t9435 = c2_11072->v; ({ const Value t9436[] = {Value((num(b_11393) * 0.6)), Value(((-num(l_11394)) * 0.9)), Value((num(b_11393) * 0.5)), Value(((-num(l_11394)) * 0.84))}; invoke(t9435, NM(212), SITE(6153), t9436, uint32_t(4)); }); });
(void)({ const Value t9437 = c2_11072->v; invoke(t9437, NM(164), SITE(6154), nullptr, uint32_t(0)); });
(void)({ Value t9439 = c2_11072->v; ({ const Value t9438 = (truthy(get(q2_11078, NM(788), SITE(6155))) ? ink_11099 : pale2_11100); set(t9439, NM(25), t9438, SITE(6156)); t9438; }); });
(void)({ const Value t9440 = c2_11072->v; invoke(t9440, NM(161), SITE(6157), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11092)) {
{
(void)({ const Value t9441 = c2_11072->v; invoke(t9441, NM(159), SITE(6158), nullptr, uint32_t(0)); });
(void)({ const Value t9442 = c2_11072->v; ({ const Value t9443[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU16_867)}; invoke(t9442, NM(175), SITE(6159), t9443, uint32_t(5)); }); });
(void)({ const Value t9444 = TX(520); set(c2_11072->v, NM(25), t9444, SITE(6160)); t9444; });
(void)({ const Value t9445 = c2_11072->v; invoke(t9445, NM(161), SITE(6161), nullptr, uint32_t(0)); });
(void)({ const Value t9446 = TX(323); set(c2_11072->v, NM(158), t9446, SITE(6162)); t9446; });
(void)({ const double t9447 = 0.012; set(c2_11072->v, NM(162), Value(t9447), SITE(6163)); t9447; });
(void)({ const Value t9448 = c2_11072->v; invoke(t9448, NM(163), SITE(6164), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t9450 = ({ const Value t9449 = get(q2_11078, NM(139), SITE(6165)); !truthy(t9449) ? t9449 : Value(!young_11083); }); !truthy(t9450) ? t9450 : Value(!truthy(get(q2_11078, NM(758), SITE(6166)))); }))) {
{
double s1_11406 = (0.02 * num(({ const Value t9451[] = {add(Value((num(T4_11085) * 1.9)), id_11084)}; call(G.sin3_868, undefined, t9451, uint32_t(1)); })));
(void)({ const Value t9452 = c2_11072->v; invoke(t9452, NM(159), SITE(6167), nullptr, uint32_t(0)); });
(void)({ const Value t9453 = c2_11072->v; ({ const Value t9454[] = {Value(0.13), Value((-0.09))}; invoke(t9453, NM(166), SITE(6168), t9454, uint32_t(2)); }); });
(void)({ const Value t9455 = c2_11072->v; ({ const Value t9456[] = {Value((0.13 + s1_11406)), Value(((-0.09) - (num(get(q2_11078, NM(139), SITE(6169))) * 0.7))), Value((0.19 + (s1_11406 * 2.0))), Value(((-0.1) - num(get(q2_11078, NM(139), SITE(6170)))))}; invoke(t9455, NM(212), SITE(6171), t9456, uint32_t(4)); }); });
(void)({ const Value t9457 = c2_11072->v; ({ const Value t9458[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t9457, NM(212), SITE(6172), t9458, uint32_t(4)); }); });
(void)({ const Value t9459 = c2_11072->v; invoke(t9459, NM(164), SITE(6173), nullptr, uint32_t(0)); });
(void)({ Value t9461 = c2_11072->v; ({ const Value t9460 = (truthy(get(q2_11078, NM(788), SITE(6174))) ? ink_11099 : pale2_11100); set(t9461, NM(25), t9460, SITE(6175)); t9460; }); });
(void)({ const Value t9462 = c2_11072->v; invoke(t9462, NM(161), SITE(6176), nullptr, uint32_t(0)); });
if (fine_11087) {
{
(void)({ Value t9464 = c2_11072->v; ({ const double t9463 = (num(al_11110) * 0.5); set(t9464, NM(45), Value(t9463), SITE(6177)); t9463; }); });
(void)({ const Value t9465 = line8_11091; set(c2_11072->v, NM(158), t9465, SITE(6178)); t9465; });
(void)({ const double t9466 = lw_11090; set(c2_11072->v, NM(162), Value(t9466), SITE(6179)); t9466; });
(void)({ const Value t9467 = c2_11072->v; invoke(t9467, NM(163), SITE(6180), nullptr, uint32_t(0)); });
(void)({ const Value t9468 = al_11110; set(c2_11072->v, NM(45), t9468, SITE(6181)); t9468; });
}
}
}
}
if (truthy(({ const bool t9474 = near13_11088; !t9474 ? Value(t9474) : ({ const Value t9473 = chew_11106; truthy(t9473) ? t9473 : ({ const Value t9472 = ({ const Value t9470 = ({ const Value t9469 = get(q2_11078, NM(791), SITE(6182)); !truthy(t9469) ? t9469 : Value(!truthy(itch_11104)); }); !truthy(t9470) ? t9470 : Value(!truthy(eat_11111)); }); !truthy(t9472) ? t9472 : Value(less(({ const Value t9471[] = {T4_11085, id_11084, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_907, undefined, t9471, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_11407 = (truthy(chew_11106) ? (0.012 + (0.012 * num(chew_11106))) : 0.035); const Value t9475 = listOf(get(q2_11078, NM(809), SITE(6183))); Value a2_11408 = element(t9475, 0.0); Value b_11409 = element(t9475, 1.0); Value d_11410 = element(t9475, 2.0); Value e_11411 = element(t9475, 3.0);
(void)({ const Value t9476 = c2_11072->v; invoke(t9476, NM(159), SITE(6184), nullptr, uint32_t(0)); });
(void)({ const Value t9477 = c2_11072->v; ({ const Value t9478[] = {d_11410, add(e_11411, Value(0.01))}; invoke(t9477, NM(166), SITE(6185), t9478, uint32_t(2)); }); });
(void)({ const Value t9479 = c2_11072->v; ({ const Value t9480[] = {Value((num(a2_11408) - 0.02)), Value(((num(b_11409) - 0.05) - j_11407)), Value((num(a2_11408) - 0.012)), Value((num(b_11409) - (j_11407 * 0.6)))}; invoke(t9479, NM(212), SITE(6186), t9480, uint32_t(4)); }); });
(void)({ const Value t9481 = c2_11072->v; ({ const Value t9482[] = {Value((num(a2_11408) - 0.02)), add(b_11409, Value(0.01))}; invoke(t9481, NM(165), SITE(6187), t9482, uint32_t(2)); }); });
(void)({ const Value t9483 = c2_11072->v; invoke(t9483, NM(164), SITE(6188), nullptr, uint32_t(0)); });
(void)({ Value t9486 = c2_11072->v; ({ const Value t9485 = ({ const Value t9484[] = {hcol_11098, TX(471), Value(0.16)}; call(G.blend3_882, undefined, t9484, uint32_t(3)); }); set(t9486, NM(25), t9485, SITE(6189)); t9485; }); });
(void)({ const Value t9487 = c2_11072->v; invoke(t9487, NM(161), SITE(6190), nullptr, uint32_t(0)); });
if (!truthy(chew_11106)) {
{
(void)({ const Value t9488 = c2_11072->v; invoke(t9488, NM(159), SITE(6191), nullptr, uint32_t(0)); });
(void)({ const Value t9489 = c2_11072->v; ({ const Value t9490[] = {Value((num(a2_11408) - 0.06)), Value(({ double t9492 = (num(b_11409) - 0.045); (t9492 - (0.008 * num(({ const Value t9491[] = {Value((num(T4_11085) * 16.0))}; call(G.sin3_868, undefined, t9491, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU16_867)}; invoke(t9489, NM(160), SITE(6192), t9490, uint32_t(7)); }); });
(void)({ const Value t9493 = TX(521); set(c2_11072->v, NM(25), t9493, SITE(6193)); t9493; });
(void)({ const Value t9494 = c2_11072->v; invoke(t9494, NM(161), SITE(6194), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9495[] = {c2_11072->v, glue({TX(522), name_11073, TX(488), hcol_11098, TX(488), base10_11095, TX(488), other2_11097, TX(488), pat_11096, TX(488), ({ const Value t9496 = white2_11388; truthy(t9496) ? t9496 : TX(2); }), TX(488), Value(fine_11087), Value(near13_11088), TX(488), Value((truthy(given3_11094) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f682(Value(function(w691, "", 0, {hcol_11098, Value(reinterpret_cast<uint64_t>(c2_11072), 0), q2_11078, Value(fine_11087), white2_11388, o_11077, pat_11096, other2_11097, pale2_11100, base10_11095, Value(near13_11088), suit2_11092}, 2)), c2_11072)}; call(G.still4_888, undefined, t9495, uint32_t(4)); });
(void)({ Arr* t9497 = array(1); spread(t9497, get(q2_11078, NM(805), SITE(6195))); const Value t9497r = call(eyeAt_11386, undefined, t9497->a, uint32_t(t9497->n)); keep(t9497); t9497r; });
if (near13_11088) {
{
const Value t9498 = listOf(get(q2_11078, NM(532), SITE(6196))); Value nx_11424 = element(t9498, 0.0); Value ny_11425 = element(t9498, 1.0); double n3_11426 = 0.014;
(void)({ Value t9501 = c2_11072->v; ({ const Value t9500 = (truthy(get(q2_11078, NM(808), SITE(6198))) ? TX(516) : (truthy(get(q2_11078, NM(231), SITE(6197))) ? ({ const Value t9499[] = {base10_11095, TX(517), Value(0.5)}; call(G.blend3_882, undefined, t9499, uint32_t(3)); }) : TX(327))); set(t9501, NM(25), t9500, SITE(6199)); t9500; }); });
(void)({ const Value t9502 = c2_11072->v; invoke(t9502, NM(159), SITE(6200), nullptr, uint32_t(0)); });
if (truthy(get(q2_11078, NM(231), SITE(6201)))) {
{
(void)({ const Value t9503 = c2_11072->v; ({ const Value t9504[] = {add(nx_11424, Value(0.015)), Value((num(ny_11425) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU16_867)}; invoke(t9503, NM(160), SITE(6202), t9504, uint32_t(7)); }); });
(void)({ const Value t9505 = c2_11072->v; invoke(t9505, NM(161), SITE(6203), nullptr, uint32_t(0)); });
(void)({ const Value t9506 = c2_11072->v; invoke(t9506, NM(159), SITE(6204), nullptr, uint32_t(0)); });
(void)({ const Value t9507 = TX(518); set(c2_11072->v, NM(25), t9507, SITE(6205)); t9507; });
(void)({ const Value t9508 = c2_11072->v; ({ const Value t9509[] = {add(nx_11424, Value(0.02)), add(ny_11425, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9508, NM(160), SITE(6206), t9509, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t9511 = ({ const Value t9510 = get(q2_11078, NM(803), SITE(6207)); truthy(t9510) ? t9510 : get(q2_11078, NM(808), SITE(6208)); }); truthy(t9511) ? t9511 : get(q2_11078, NM(766), SITE(6209)); }))) {
(void)({ const Value t9512 = c2_11072->v; ({ const Value t9513[] = {Value((num(nx_11424) - 0.004)), ny_11425, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9512, NM(160), SITE(6210), t9513, uint32_t(7)); }); });
} else {
(void)({ const Value t9514 = c2_11072->v; ({ const Value t9515[] = {Value((num(nx_11424) - 0.012)), ny_11425, Value((n3_11426 * 1.3)), Value((n3_11426 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU16_867)}; invoke(t9514, NM(160), SITE(6211), t9515, uint32_t(7)); }); });
}
}
(void)({ const Value t9516 = c2_11072->v; invoke(t9516, NM(161), SITE(6212), nullptr, uint32_t(0)); });
const Value t9517 = listOf(get(q2_11078, NM(809), SITE(6213))); Value a2_11427 = element(t9517, 0.0); Value b_11428 = element(t9517, 1.0); Value d_11429 = element(t9517, 2.0); Value e_11430 = element(t9517, 3.0);
(void)({ const Value t9518 = c2_11072->v; invoke(t9518, NM(159), SITE(6214), nullptr, uint32_t(0)); });
(void)({ const Value t9519 = c2_11072->v; ({ const Value t9520[] = {a2_11427, b_11428}; invoke(t9519, NM(166), SITE(6215), t9520, uint32_t(2)); }); });
(void)({ const Value t9521 = c2_11072->v; ({ const Value t9522[] = {Value((num(add(a2_11427, d_11429)) / 2.0)), Value(({ double t9523 = (num(b_11428) - 0.012); (t9523 - (0.01 * num(chew_11106))); })), d_11429, e_11430}; invoke(t9521, NM(212), SITE(6216), t9522, uint32_t(4)); }); });
(void)({ const Value t9524 = TX(523); set(c2_11072->v, NM(158), t9524, SITE(6217)); t9524; });
(void)({ Value t9527 = c2_11072->v; ({ const Value t9526 = ({ const Value t9525[] = {Value(0.008), Value((0.6 / m3_11081))}; call(G.max3_871, undefined, t9525, uint32_t(2)); }); set(t9527, NM(162), t9526, SITE(6218)); t9526; }); });
(void)({ const Value t9528 = c2_11072->v; invoke(t9528, NM(163), SITE(6219), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9529 = get(q2_11078, NM(804), SITE(6220)); !truthy(t9529) ? t9529 : Value(close3_11089); }))) {
{
(void)({ const Value t9530 = c2_11072->v; invoke(t9530, NM(159), SITE(6221), nullptr, uint32_t(0)); });
for (Walk t9531(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t9531.next();) { Value e2_11431 = t9531.now();
{
(void)({ const Value t9532 = c2_11072->v; ({ const Value t9533[] = {Value(0.2), Value((0.0 + (num(e2_11431) * 0.4)))}; invoke(t9532, NM(166), SITE(6222), t9533, uint32_t(2)); }); });
(void)({ const Value t9534 = c2_11072->v; ({ const Value t9535[] = {Value(0.34), e2_11431}; invoke(t9534, NM(165), SITE(6223), t9535, uint32_t(2)); }); });
}
}
(void)({ const Value t9536 = TX(524); set(c2_11072->v, NM(158), t9536, SITE(6224)); t9536; });
(void)({ const double t9537 = 0.005; set(c2_11072->v, NM(162), Value(t9537), SITE(6225)); t9537; });
(void)({ const Value t9538 = c2_11072->v; invoke(t9538, NM(163), SITE(6226), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9539 = get(q2_11078, NM(810), SITE(6227)); !truthy(t9539) ? t9539 : Value(near13_11088); }))) {
{
(void)({ const Value t9540 = c2_11072->v; invoke(t9540, NM(159), SITE(6228), nullptr, uint32_t(0)); });
(void)({ const Value t9541 = c2_11072->v; ({ const Value t9542[] = {Value(0.27), Value((-0.08))}; invoke(t9541, NM(166), SITE(6229), t9542, uint32_t(2)); }); });
(void)({ const Value t9543 = c2_11072->v; ({ const Value t9544[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t9543, NM(212), SITE(6230), t9544, uint32_t(4)); }); });
(void)({ const Value t9545 = TX(525); set(c2_11072->v, NM(158), t9545, SITE(6231)); t9545; });
(void)({ const double t9546 = 0.02; set(c2_11072->v, NM(162), Value(t9546), SITE(6232)); t9546; });
(void)({ const Value t9547 = c2_11072->v; invoke(t9547, NM(163), SITE(6233), nullptr, uint32_t(0)); });
}
}
(void)f661(false, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
if (truthy(get(q2_11078, NM(797), SITE(6234)))) {
(void)({ Value t9548 = get(q2_11078, NM(797), SITE(6235)); f660(t9548, false, Value(1.0), ((equal(pat_11096, TX(510)) || (equal(pat_11096, TX(526)) && !equal(element(get(q2_11078, NM(797), SITE(6236)), 5.0), TX(470)))) ? other2_11097 : (equal(pat_11096, TX(451)) ? hcol_11098 : hcol_11098)), hcol_11098, flick22_11108, flick3_11107, face4_11146, ha_11140, step4_11086, ph_11112, eat_11111, c2_11072, near13_11088, al_11110, line8_11091, lw_11090, hs_11137); });
}
if (truthy(({ const Value t9550 = ({ const Value t9549 = get(q2_11078, NM(780), SITE(6237)); !truthy(t9549) ? t9549 : Value(fine_11087); }); !truthy(t9550) ? t9550 : Value(!truthy(suit2_11092)); }))) {
{
(void)({ const Value t9551 = c2_11072->v; invoke(t9551, NM(159), SITE(6238), nullptr, uint32_t(0)); });
(void)({ const Value t9552 = c2_11072->v; ({ const Value t9553[] = {Value((-0.03)), Value(0.12)}; invoke(t9552, NM(166), SITE(6239), t9553, uint32_t(2)); }); });
(void)({ const Value t9554 = c2_11072->v; ({ const Value t9555[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t9554, NM(212), SITE(6240), t9555, uint32_t(4)); }); });
(void)({ const Value t9556 = c2_11072->v; ({ const Value t9557[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t9556, NM(212), SITE(6241), t9557, uint32_t(4)); }); });
(void)({ const Value t9558 = c2_11072->v; invoke(t9558, NM(164), SITE(6242), nullptr, uint32_t(0)); });
(void)({ Value t9561 = c2_11072->v; ({ const Value t9560 = (equal(pat_11096, TX(465)) ? other2_11097 : ({ const Value t9559[] = {base10_11095, TX(464), Value((equal(pat_11096, TX(450)) ? 0.15 : 0.72))}; call(G.blend3_882, undefined, t9559, uint32_t(3)); })); set(t9561, NM(25), t9560, SITE(6243)); t9560; }); });
(void)({ const Value t9562 = c2_11072->v; invoke(t9562, NM(161), SITE(6244), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11092)) {
{
(void)({ const Value t9563 = c2_11072->v; invoke(t9563, NM(159), SITE(6245), nullptr, uint32_t(0)); });
(void)({ const Value t9564 = c2_11072->v; ({ const Value t9565[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU16_867)}; invoke(t9564, NM(175), SITE(6246), t9565, uint32_t(5)); }); });
(void)({ const Value t9566 = TX(520); set(c2_11072->v, NM(25), t9566, SITE(6247)); t9566; });
(void)({ const Value t9567 = c2_11072->v; invoke(t9567, NM(161), SITE(6248), nullptr, uint32_t(0)); });
(void)({ const Value t9568 = TX(323); set(c2_11072->v, NM(158), t9568, SITE(6249)); t9568; });
(void)({ Value t9571 = c2_11072->v; ({ const Value t9570 = ({ const Value t9569[] = {Value(0.012), Value((0.8 / m3_11081))}; call(G.max3_871, undefined, t9569, uint32_t(2)); }); set(t9571, NM(162), t9570, SITE(6250)); t9570; }); });
(void)({ const Value t9572 = c2_11072->v; invoke(t9572, NM(163), SITE(6251), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9573 = c2_11072->v; invoke(t9573, NM(159), SITE(6252), nullptr, uint32_t(0)); });
(void)({ const Value t9574 = c2_11072->v; ({ const Value t9575[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t9574, NM(175), SITE(6253), t9575, uint32_t(5)); }); });
(void)({ const Value t9576 = TX(324); set(c2_11072->v, NM(158), t9576, SITE(6254)); t9576; });
(void)({ const Value t9577 = c2_11072->v; invoke(t9577, NM(163), SITE(6255), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// put6 28051
Value f715(Value l_11714, Box* c2_11642) { 
for (Walk t10809(l_11714); t10809.next();) { const Value t10810 = listOf(t10809.now()); Value p_11715 = element(t10810, 0.0); Value w_11716 = element(t10810, 1.0);
(void)f652(c2_11642->v, p_11715, w_11716);
}
return undefined;
}
// function 30979
Value w864(const Call& c) { (void)c;   const Value x_12676 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value q2_12677 = c.fn->held_()[2]; const Value css12_12630 = c.fn->held_()[3]; const Value mixc16_12631 = c.fn->held_()[4]; const Value n3_12641 = c.fn->held_()[5]; const Value c2_12628 = c.fn->held_()[6]; const Value look7_12638 = c.fn->held_()[7]; const Value K_12626 = c.fn->held_()[8];  Value B12_12678 = c[0]; 
Value m3_12679 = get(B12_12678, NM(235), SITE(8574));
(void)({ const Value t13328 = B12_12678; ({ const Value t13329[] = {Value((num(x_12676) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t13330[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_12639, undefined, t13330, uint32_t(1)); })}; invoke(t13328, NM(214), SITE(8575), t13329, uint32_t(5)); }); });
(void)({ const Value t13331 = B12_12678; ({ const Value t13332[] = {listed({listed({listed({x_12676, Value(4.3)}), listed({add(x_12676, Value((truthy(q2_12677) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_12679)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t13331, NM(246), SITE(8576), t13332, uint32_t(4)); }); });
Value xl_12680 = add(x_12676, Value((truthy(q2_12677) ? 0.75 : (-0.75)))); Value X_12681 = ({ const Value t13333 = B12_12678; ({ const Value t13334[] = {xl_12680}; invoke(t13333, NM(83), SITE(8577), t13334, uint32_t(1)); }); }); Value Y_12682 = ({ const Value t13335 = B12_12678; ({ const Value t13336[] = {Value(4.42), xl_12680}; invoke(t13335, NM(241), SITE(8578), t13336, uint32_t(2)); }); });
(void)({ const Value t13340 = ({ const Value t13337[] = {({ const Value t13338[] = {({ const Value t13339[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_12639, undefined, t13339, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_12641}; call(mixc16_12631, undefined, t13338, uint32_t(3)); })}; call(css12_12630, undefined, t13337, uint32_t(1)); }); set(c2_12628, NM(25), t13340, SITE(8579)); t13340; });
(void)({ const Value t13341 = c2_12628; ({ const Value t13342[] = {Value((num(X_12681) - (0.24 * num(m3_12679)))), Y_12682, Value((0.48 * num(m3_12679))), Value((0.1 * num(m3_12679)))}; invoke(t13341, NM(44), SITE(8580), t13342, uint32_t(4)); }); });
if (less(n3_12641, Value(0.01), 1)) {
{
Value g_12683 = ({ const Value t13343 = c2_12628; ({ const Value t13344[] = {X_12681, Y_12682, Value(0.0), X_12681, Y_12682, Value((3.0 * num(m3_12679)))}; invoke(t13343, NM(42), SITE(8581), t13344, uint32_t(6)); }); });
(void)({ const Value t13345 = g_12683; ({ const Value t13346[] = {Value(0.0), ({ const Value t13347[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_12641)))}; call(css12_12630, undefined, t13347, uint32_t(2)); })}; invoke(t13345, NM(43), SITE(8582), t13346, uint32_t(2)); }); });
(void)({ const Value t13348 = g_12683; ({ const Value t13349[] = {Value(1.0), ({ const Value t13350[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12630, undefined, t13350, uint32_t(2)); })}; invoke(t13348, NM(43), SITE(8583), t13349, uint32_t(2)); }); });
(void)({ const Value t13351 = g_12683; set(c2_12628, NM(25), t13351, SITE(8584)); t13351; });
(void)({ const Value t13352 = c2_12628; ({ const Value t13353[] = {Value((num(X_12681) - (3.0 * num(m3_12679)))), Value((num(Y_12682) - (3.0 * num(m3_12679)))), Value((6.0 * num(m3_12679))), Value((6.0 * num(m3_12679)))}; invoke(t13352, NM(44), SITE(8585), t13353, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t13354 = q2_12677; !truthy(t13354) ? t13354 : get(look7_12638, NM(894), SITE(8586)); }))) {
(void)({ const Value t13355 = look7_12638; ({ const Value t13356[] = {K_12626, B12_12678, P14_12639, x_12676}; invoke(t13355, NM(894), SITE(8587), t13356, uint32_t(4)); }); });
} else {
if (truthy(q2_12677)) {
{
(void)({ const Value t13357 = B12_12678; ({ const Value t13358[] = {listed({listed({Value((num(x_12676) - 0.06)), Value(3.2)}), listed({Value((num(x_12676) - 0.62)), Value(3.44)}), listed({Value((num(x_12676) - 0.62)), Value(2.94)})}), ({ const Value t13359[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12639, undefined, t13359, uint32_t(1)); })}; invoke(t13357, NM(278), SITE(8588), t13358, uint32_t(2)); }); });
(void)({ const Value t13360 = B12_12678; ({ const Value t13361[] = {Value((num(x_12676) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t13362[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_12639, undefined, t13362, uint32_t(1)); })}; invoke(t13360, NM(214), SITE(8589), t13361, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 31986
static Sleeper g986(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13048 = c[0]; 
Value c2_13049 = listed({({ const Value t15076 = S37_13048; ({ const Value t15077[] = {TX(1006), Value((num(get(S37_13048, NM(7), SITE(9612))) - 0.7)), add(get(S37_13048, NM(108), SITE(9613)), Value(0.05))}; invoke(t15076, NM(927), SITE(9614), t15077, uint32_t(3)); }); }), ({ const Value t15078 = S37_13048; ({ const Value t15079[] = {TX(1006), add(get(S37_13048, NM(7), SITE(9615)), Value(0.7)), add(get(S37_13048, NM(108), SITE(9616)), Value(0.05)), made(SHAPE(189), {TX(842)})}; invoke(t15078, NM(927), SITE(9617), t15079, uint32_t(4)); }); })}); Value l_13050 = ({ const Value t15080[] = {S37_13048, Value(function(w987, "", 1, {}, 2)), Value(2.0)}; call(G.group_1109, undefined, t15080, uint32_t(3)); });
(void)(co_await Each{({ const Value t15081 = S37_13048; ({ const Value t15082[] = {({ const Value t15083 = element(l_13050, 1.0); ({ const Value t15084[] = {Value((num(get(S37_13048, NM(7), SITE(9618))) - 0.7)), get(S37_13048, NM(108), SITE(9619))}; invoke(t15083, NM(918), SITE(9620), t15084, uint32_t(2)); }); }), ({ const Value t15085 = element(l_13050, 0.0); ({ const Value t15086[] = {add(get(S37_13048, NM(7), SITE(9621)), Value(0.7)), get(S37_13048, NM(108), SITE(9622))}; invoke(t15085, NM(918), SITE(9623), t15086, uint32_t(2)); }); })}; invoke(t15081, NM(270), SITE(9624), t15082, uint32_t(2)); }); })});
(void)({ const Value t15087 = l_13050; ({ const Value t15088[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15087, NM(21), SITE(9625), t15088, uint32_t(1)); }); });
{ double i_13053 = 0.0;
for (; (i_13053 < 6.0); (i_13053 = (i_13053 + 1.0))) {
{

(void)(co_await Each{({ const Value t15090 = S37_13048; ({ Arr* t15091 = array(1); spread(t15091, ({ const Value t15092 = l_13050; ({ const Value t15093[] = {Value(function(w990, "", 1, {S37_13048}, 2))}; invoke(t15092, NM(16), SITE(9626), t15093, uint32_t(1)); }); })); const Value t15091r = invoke(t15090, NM(270), SITE(9627), t15091->a, uint32_t(t15091->n)); keep(t15091); t15091r; }); })});
if (truthy(({ const Value t15094 = S37_13048; ({ const Value t15095[] = {Value(0.2)}; invoke(t15094, NM(221), SITE(9628), t15095, uint32_t(1)); }); }))) {
(void)({ const Value t15096 = S37_13048; ({ const Value t15097[] = {TX(1007), Value((-26.0)), element(l_13050, 0.0)}; invoke(t15096, NM(902), SITE(9629), t15097, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t15098 = l_13050; ({ const Value t15099[] = {Value(function(w991, "", 1, {}, 2))}; invoke(t15098, NM(21), SITE(9630), t15099, uint32_t(1)); }); });
(void)({ const Value t15100 = c2_13049; ({ const Value t15101[] = {Value(function(w992, "", 1, {}, 2))}; invoke(t15100, NM(21), SITE(9631), t15101, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15102 = S37_13048; ({ Arr* t15103 = array(1); spread(t15103, ({ const Value t15104 = l_13050; ({ const Value t15105[] = {Value(function(w993, "", 1, {}, 2))}; invoke(t15104, NM(16), SITE(9632), t15105, uint32_t(1)); }); })); const Value t15103r = invoke(t15102, NM(270), SITE(9633), t15103->a, uint32_t(t15103->n)); keep(t15103); t15103r; }); })});
co_return undefined;
}
Value w986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32392
static Sleeper g1058(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13192 = c[0]; 
Value l_13193 = ({ const Value t15960[] = {S37_13192, Value(function(w1059, "", 1, {}, 2)), Value(3.0)}; call(G.group_1109, undefined, t15960, uint32_t(3)); });
(void)({ const Value t15961 = l_13193; ({ const Value t15962[] = {Value(function(w1060, "", 1, {}, 2))}; invoke(t15961, NM(21), SITE(10245), t15962, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15963 = S37_13192; ({ Arr* t15964 = array(1); spread(t15964, ({ const Value t15965 = l_13193; ({ const Value t15966[] = {Value(function(w1061, "", 2, {S37_13192}, 2))}; invoke(t15965, NM(16), SITE(10246), t15966, uint32_t(1)); }); })); const Value t15964r = invoke(t15963, NM(270), SITE(10247), t15964->a, uint32_t(t15964->n)); keep(t15964); t15964r; }); })});
(void)(co_await Each{({ const Value t15967 = S37_13192; ({ const Value t15968[] = {({ const Value t15969 = element(l_13193, 0.0); ({ const Value t15970[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t15969, NM(922), SITE(10248), t15970, uint32_t(3)); }); }), ({ const Value t15971 = element(l_13193, 1.0); ({ const Value t15972[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t15971, NM(922), SITE(10249), t15972, uint32_t(3)); }); }), ({ const Value t15973 = element(l_13193, 2.0); ({ const Value t15974[] = {TX(797), Value(5.0), made(SHAPE(104), {TX(748)})}; invoke(t15973, NM(922), SITE(10250), t15974, uint32_t(3)); }); })}; invoke(t15967, NM(270), SITE(10251), t15968, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15975 = element(l_13193, 0.0); ({ const Value t15976[] = {TX(470), Value(2.0)}; invoke(t15975, NM(922), SITE(10252), t15976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15977 = S37_13192; ({ const Value t15978[] = {({ const Value t15979 = element(l_13193, 0.0); ({ const Value t15980[] = {TX(470), Value(3.0)}; invoke(t15979, NM(922), SITE(10253), t15980, uint32_t(2)); }); }), ({ const Value t15981 = element(l_13193, 1.0); ({ const Value t15982[] = {TX(620), Value(3.0), made(SHAPE(210), {TX(624), get(element(l_13193, 0.0), NM(114), SITE(10254))})}; invoke(t15981, NM(922), SITE(10255), t15982, uint32_t(3)); }); }), ({ const Value t15983 = element(l_13193, 2.0); ({ const Value t15984[] = {TX(792), Value(3.0)}; invoke(t15983, NM(922), SITE(10256), t15984, uint32_t(2)); }); })}; invoke(t15977, NM(270), SITE(10257), t15978, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15985 = S37_13192; ({ Arr* t15986 = array(1); spread(t15986, ({ const Value t15987 = l_13193; ({ const Value t15988[] = {Value(function(w1062, "", 1, {}, 2))}; invoke(t15987, NM(16), SITE(10258), t15988, uint32_t(1)); }); })); const Value t15986r = invoke(t15985, NM(270), SITE(10259), t15986->a, uint32_t(t15986->n)); keep(t15986); t15986r; }); })});
(void)(co_await Each{({ const Value t15989 = S37_13192; ({ Arr* t15990 = array(1); spread(t15990, ({ const Value t15991 = l_13193; ({ const Value t15992[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t15991, NM(16), SITE(10260), t15992, uint32_t(1)); }); })); const Value t15990r = invoke(t15989, NM(270), SITE(10261), t15990->a, uint32_t(t15990->n)); keep(t15990); t15990r; }); })});
co_return undefined;
}
Value w1058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32422
Value w1066(const Call& c) { (void)c;   const Value l_13202 = c.fn->held_()[0];   
return ({ const Value t16053 = l_13202; ({ const Value t16054[] = {Value(function(w1067, "", 1, {}, 2))}; invoke(t16053, NM(304), SITE(10296), t16054, uint32_t(1)); }); });
}
// function 32507
Value w1076(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0];  Value a2_13233 = c[0]; Value i_13234 = c[1]; 
return ({ const Value t16262 = a2_13233; ({ const Value t16263[] = {({ Value t16264 = get(S37_13231, NM(7), SITE(10430)); add(t16264, Value((1.4 * (num(i_13234) - 1.0)))); }), ({ Value t16265 = get(S37_13231, NM(108), SITE(10431)); add(t16265, Value((0.06 * Jmod(num(i_13234), 2.0)))); })}; invoke(t16262, NM(918), SITE(10432), t16263, uint32_t(2)); }); });
}
// police 32613
static Sleeper g1093(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13267 = c[0]; Value x_13268 = c[1]; Value t16449 = c[2]; if (t16449.undef()) t16449 = Value(false); Value loud_13269 = t16449; 
double s2_13270 = (truthy(loud_13269) ? ({ ({ const Value t16450 = S37_13267; ({ const Value t16451[] = {TX(737), Value((-8.0)), made(SHAPE(197), {Value((num(element(get(S37_13267, NM(322), SITE(10546)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t16450, NM(902), SITE(10547), t16451, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_13270; undefined; });
Value v_13271 = (co_await Each{({ const Value t16452 = S37_13267; ({ const Value t16453[] = {made(SHAPE(214), {TX(932), ({ const Value t16455 = ({ Value t16454 = G.COPS_1100; element(t16454, get(get(S37_13267, NM(939), SITE(10548)), NM(78), SITE(10549))); }); truthy(t16455) ? t16455 : TX(310); }), x_13268, loud_13269})}; invoke(t16452, NM(930), SITE(10550), t16453, uint32_t(1)); }); })});
if (!truthy(v_13271)) {
co_return null;
}
(void)({ const Value t16458 = ({ const Value t16457 = loud_13269; !truthy(t16457) ? t16457 : ({ const Value t16456[] = {S37_13267, TX(1062), v_13271, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1113, undefined, t16456, uint32_t(4)); }); }); set(v_13271, NM(72), t16458, SITE(10551)); t16458; });
co_return v_13271;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33747
static Sleeper g1223(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13560 = c[0]; 
Value v_13561 = (co_await Each{({ const Value t18901 = S37_13560; ({ const Value t18902[] = {made(SHAPE(245), {TX(1108), TX(1160)})}; invoke(t18901, NM(930), SITE(12247), t18902, uint32_t(1)); }); })});
if (!truthy(v_13561)) {
co_return undefined;
}
Value l_13562 = Value(array());
{ Box* i_13563 = box(Value(0.0));
for (bool t18903 = false;; t18903 = true) { if (t18903) { i_13563 = box(i_13563->v); (i_13563->v = Value((num(i_13563->v) + 1.0)));
 } if (!less(i_13563->v, Value(7.0), 0)) break;
{
Value a2_13564 = ({ const Value t18904 = S37_13560; ({ const Value t18905[] = {({ const Value t18906 = S37_13560; ({ const Value t18907[] = {({ const Value t18908 = S37_13560; ({ const Value t18909[] = {TX(944), TX(721), TX(718), TX(672), TX(886), TX(671)}; invoke(t18908, NM(919), SITE(12248), t18909, uint32_t(6)); }); })}; invoke(t18906, NM(909), SITE(12249), t18907, uint32_t(1)); }); }), Value(({ Value t18910 = add(get(v_13561, NM(7), SITE(12250)), Value(0.1)); (num(t18910) - (num(i_13563->v) * 0.08)); })), get(v_13561, NM(84), SITE(12251))}; invoke(t18904, NM(448), SITE(12252), t18905, uint32_t(3)); }); });
(void)({ const Value t18911 = l_13562; ({ const Value t18912[] = {a2_13564}; invoke(t18911, NM(2), SITE(12253), t18912, uint32_t(1)); }); });
(void)({ const Value t18913 = S37_13560; ({ const Value t18914[] = {({ const Value t18915 = Value(function(w1224, "", 0, {a2_13564, v_13561, Value(reinterpret_cast<uint64_t>(i_13563), 0), S37_13560}, 0)); call(t18915, undefined, nullptr, uint32_t(0)); })}; invoke(t18913, NM(317), SITE(12254), t18914, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18916 = S37_13560; ({ const Value t18917[] = {Value(0.8)}; invoke(t18916, NM(856), SITE(12255), t18917, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18918 = S37_13560; ({ const Value t18919[] = {TX(958), Value((-14.0)), element(l_13562, 1.0)}; invoke(t18918, NM(902), SITE(12256), t18919, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18920 = S37_13560; ({ const Value t18921[] = {Value(17.0)}; invoke(t18920, NM(856), SITE(12257), t18921, uint32_t(1)); }); })});
for (Walk t18922(l_13562); t18922.next();) { Value a2_13565 = t18922.now();
(void)({ const Value t18923 = S37_13560; ({ const Value t18924[] = {({ const Value t18925 = Value(function(w1225, "", 0, {a2_13565, v_13561}, 0)); call(t18925, undefined, nullptr, uint32_t(0)); })}; invoke(t18923, NM(317), SITE(12258), t18924, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18926 = S37_13560; ({ const Value t18927[] = {Value(function(w1226, "", 0, {l_13562}, 2)), Value(20.0)}; invoke(t18926, NM(935), SITE(12259), t18927, uint32_t(2)); }); })});
(void)({ const Value t18928 = v_13561; invoke(t18928, NM(932), SITE(12260), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18929 = S37_13560; ({ const Value t18930[] = {Value(1.2)}; invoke(t18929, NM(856), SITE(12261), t18930, uint32_t(1)); }); })});
(void)({ const Value t18931 = v_13561; invoke(t18931, NM(933), SITE(12262), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33772
static Sleeper g1228(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13567 = c[0]; 
Value b_13568 = ({ const Value t18948 = S37_13567; ({ const Value t18949[] = {TX(1106), null, made(SHAPE(242), {Value((num(element(get(S37_13567, NM(322), SITE(12276)), 0.0)) - 3.0)), get(S37_13567, NM(108), SITE(12277)), Value(3.0)})}; invoke(t18948, NM(921), SITE(12278), t18949, uint32_t(3)); }); }); Value k_13569 = ({ const Value t18950 = S37_13567; ({ const Value t18951[] = {TX(944), TX(12)}; invoke(t18950, NM(920), SITE(12279), t18951, uint32_t(2)); }); });
(void)({ const Value t18952 = k_13569; const Value t18954 = get(t18952, NM(7), SITE(12280)); const double t18955 = (num(t18954) - 5.0); set(t18952, NM(7), Value(t18955), SITE(12281)); t18955; });
(void)({ const Value t18956 = TX(934); set(k_13569, NM(57), t18956, SITE(12282)); t18956; });
(void)({ const Value t18957 = S37_13567; ({ const Value t18958[] = {TX(451), Value((-12.0)), b_13568}; invoke(t18957, NM(902), SITE(12283), t18958, uint32_t(3)); }); });
(void)({ const Value t18959 = S37_13567; ({ const Value t18960[] = {({ const Value t18961 = k_13569; ({ const Value t18962[] = {Value((num(get(S37_13567, NM(7), SITE(12284))) - 3.0)), get(S37_13567, NM(108), SITE(12285)), made(SHAPE(191), {Value(true)})}; invoke(t18961, NM(918), SITE(12286), t18962, uint32_t(3)); }); })}; invoke(t18959, NM(317), SITE(12287), t18960, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18963 = b_13568; ({ const Value t18964[] = {get(S37_13567, NM(7), SITE(12288)), get(S37_13567, NM(108), SITE(12289)), made(SHAPE(181), {Value(1.6)})}; invoke(t18963, NM(918), SITE(12290), t18964, uint32_t(3)); }); })});
(void)({ const double t18965 = 1.0; set(b_13568, NM(761), Value(t18965), SITE(12291)); t18965; });
Value a2_13570 = ({ const Value t18966 = S37_13567; ({ const Value t18967[] = {TX(907), TX(9)}; invoke(t18966, NM(920), SITE(12292), t18967, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18968 = a2_13570; ({ const Value t18969[] = {add(get(S37_13567, NM(7), SITE(12293)), Value(3.0)), get(S37_13567, NM(108), SITE(12294))}; invoke(t18968, NM(918), SITE(12295), t18969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18970 = a2_13570; ({ const Value t18971[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18970, NM(922), SITE(12296), t18971, uint32_t(3)); }); })});
(void)({ const double t18972 = 0.0; set(b_13568, NM(761), Value(t18972), SITE(12297)); t18972; });
Value p_13571 = ({ const Value t18973 = S37_13567; ({ const Value t18974[] = {TX(28), Value((num(get(b_13568, NM(7), SITE(12298))) - 1.2)), get(S37_13567, NM(108), SITE(12299)), Value(200.0), made(SHAPE(196), {Value(2.6)})}; invoke(t18973, NM(933), SITE(12300), t18974, uint32_t(5)); }); });
(void)({ p_13571; undefined; });
(void)({ const Value t18975 = S37_13567; ({ const Value t18976[] = {TX(958), Value((-14.0)), k_13569}; invoke(t18975, NM(902), SITE(12301), t18976, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18977 = S37_13567; ({ const Value t18978[] = {({ const Value t18979 = a2_13570; ({ const Value t18980[] = {TX(923), Value(3.0)}; invoke(t18979, NM(922), SITE(12302), t18980, uint32_t(2)); }); }), ({ const Value t18981 = k_13569; ({ const Value t18982[] = {TX(792), Value(3.0)}; invoke(t18981, NM(922), SITE(12303), t18982, uint32_t(2)); }); })}; invoke(t18977, NM(270), SITE(12304), t18978, uint32_t(2)); }); })});
(void)({ const Value t18983 = S37_13567; ({ const Value t18984[] = {({ const Value t18985 = a2_13570; ({ const Value t18986[] = {Value(1.0)}; invoke(t18985, NM(924), SITE(12305), t18986, uint32_t(1)); }); })}; invoke(t18983, NM(317), SITE(12306), t18984, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18987 = S37_13567; ({ const Value t18988[] = {({ const Value t18989 = Value(function(w1229, "", 0, {b_13568, S37_13567}, 0)); call(t18989, undefined, nullptr, uint32_t(0)); }), ({ const Value t18990 = Value(function(w1230, "", 0, {S37_13567, k_13569}, 0)); call(t18990, undefined, nullptr, uint32_t(0)); })}; invoke(t18987, NM(270), SITE(12307), t18988, uint32_t(2)); }); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34194
static Sleeper g1282(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13706 = c[0]; 
Value l_13707 = listed({({ const Value t19777 = S37_13706; ({ const Value t19778[] = {TX(944), TX(12)}; invoke(t19777, NM(920), SITE(12772), t19778, uint32_t(2)); }); }), ({ const Value t19779 = S37_13706; ({ const Value t19780[] = {TX(721), TX(12)}; invoke(t19779, NM(920), SITE(12773), t19780, uint32_t(2)); }); }), ({ const Value t19781 = S37_13706; ({ const Value t19782[] = {TX(944), TX(12)}; invoke(t19781, NM(920), SITE(12774), t19782, uint32_t(2)); }); })});
(void)({ const Value t19783 = S37_13706; ({ const Value t19784[] = {TX(1218), Value((-24.0)), element(l_13707, 0.0)}; invoke(t19783, NM(902), SITE(12775), t19784, uint32_t(3)); }); });
{ double r_13709 = 0.0;
for (; (r_13709 < 5.0); (r_13709 = (r_13709 + 1.0))) {
{
Value at14_13710 = ({ Value t19788 = get(S37_13706, NM(7), SITE(12776)); add(t19788, ({ const Value t19786 = S37_13706; ({ const Value t19787[] = {Value((-2.5)), Value(2.5)}; invoke(t19786, NM(115), SITE(12777), t19787, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t19789 = S37_13706; ({ Arr* t19790 = array(1); spread(t19790, ({ const Value t19791 = l_13707; ({ const Value t19792[] = {Value(function(w1283, "", 2, {at14_13710, S37_13706}, 2))}; invoke(t19791, NM(16), SITE(12778), t19792, uint32_t(1)); }); })); const Value t19790r = invoke(t19789, NM(270), SITE(12779), t19790->a, uint32_t(t19790->n)); keep(t19790); t19790r; }); })});
if (truthy(({ const Value t19793 = S37_13706; ({ const Value t19794[] = {Value(0.5)}; invoke(t19793, NM(221), SITE(12780), t19794, uint32_t(1)); }); }))) {
(void)({ const Value t19795 = S37_13706; ({ const Value t19796[] = {TX(958), Value((-21.0)), element(l_13707, Jmod(r_13709, 3.0))}; invoke(t19795, NM(902), SITE(12781), t19796, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19797 = S37_13706; ({ const Value t19798[] = {({ const Value t19799 = element(l_13707, Jmod(r_13709, 3.0)); ({ const Value t19800[] = {TX(950), Value(1.4)}; invoke(t19799, NM(922), SITE(12782), t19800, uint32_t(2)); }); }), ({ const Value t19801 = element(l_13707, Jmod((r_13709 + 1.0), 3.0)); ({ const Value t19802[] = {TX(731), Value(1.4)}; invoke(t19801, NM(922), SITE(12783), t19802, uint32_t(2)); }); })}; invoke(t19797, NM(270), SITE(12784), t19798, uint32_t(2)); }); })});
}
} }
Value m3_13708 = ({ const Value t19803 = S37_13706; ({ const Value t19804[] = {TX(886), TX(12)}; invoke(t19803, NM(920), SITE(12785), t19804, uint32_t(2)); }); });
(void)({ const Value t19805 = TX(959); set(m3_13708, NM(113), t19805, SITE(12786)); t19805; });
(void)({ const Value t19806 = m3_13708; ({ const Value t19807[] = {TX(1053), Value((-24.0))}; invoke(t19806, NM(967), SITE(12787), t19807, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19808 = m3_13708; ({ const Value t19809[] = {Value((num(get(S37_13706, NM(7), SITE(12788))) - 4.0)), get(S37_13706, NM(108), SITE(12789))}; invoke(t19808, NM(918), SITE(12790), t19809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19810 = m3_13708; ({ const Value t19811[] = {TX(959), Value(1.6)}; invoke(t19810, NM(922), SITE(12791), t19811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19812 = S37_13706; ({ Arr* t19813 = array(2); t19813->push(({ const Value t19814 = m3_13708; ({ const Value t19815[] = {Value((-1.0))}; invoke(t19814, NM(924), SITE(12792), t19815, uint32_t(1)); }); })); spread(t19813, ({ const Value t19816 = l_13707; ({ const Value t19817[] = {Value(function(w1284, "", 1, {}, 2))}; invoke(t19816, NM(16), SITE(12793), t19817, uint32_t(1)); }); })); const Value t19813r = invoke(t19812, NM(270), SITE(12794), t19813->a, uint32_t(t19813->n)); keep(t19813); t19813r; }); })});
co_return undefined;
}
Value w1282(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1282(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34565
static Sleeper g1322(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13820 = c[0]; 
Value a2_13821 = ({ const Value t20573 = S37_13820; ({ const Value t20574[] = {TX(684), ({ const Value t20575 = S37_13820; ({ const Value t20576[] = {TX(12), TX(9)}; invoke(t20575, NM(919), SITE(13310), t20576, uint32_t(2)); }); })}; invoke(t20573, NM(920), SITE(13311), t20574, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20577 = a2_13821; ({ const Value t20578[] = {get(S37_13820, NM(7), SITE(13312)), get(S37_13820, NM(108), SITE(13313))}; invoke(t20577, NM(918), SITE(13314), t20578, uint32_t(2)); }); })});
const Value t20580 = listOf(({ const Value t20579[] = {S37_13820}; call(G.snack_1133, undefined, t20579, uint32_t(1)); })); Value has9_13822 = element(t20580, 0.0); Value p_13823 = element(t20580, 1.0);
(void)(co_await Each{({ const Value t20581 = a2_13821; ({ const Value t20582[] = {p_13823, ({ const Value t20583 = S37_13820; ({ const Value t20584[] = {Value(8.0), Value(16.0)}; invoke(t20583, NM(115), SITE(13315), t20584, uint32_t(2)); }); }), made(SHAPE(107), {has9_13822, TX(1167)})}; invoke(t20581, NM(922), SITE(13316), t20582, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20585[] = {S37_13820, a2_13821, ({ const Value t20586 = S37_13820; ({ const Value t20587[] = {Value(10.0), Value(25.0)}; invoke(t20586, NM(115), SITE(13317), t20587, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t20585, uint32_t(3)); })});
if (truthy(({ const Value t20588 = S37_13820; ({ const Value t20589[] = {Value(0.3)}; invoke(t20588, NM(221), SITE(13318), t20589, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20590[] = {S37_13820, a2_13821, Value(14.0)}; call(G.smoker_6077, undefined, t20590, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t20591 = a2_13821; invoke(t20591, NM(924), SITE(13319), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36682
static Sleeper g1445(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14219 = c[0]; 
const Value t22982 = listOf(({ const Value t22981[] = {S37_14219, TX(718), Value(2.0)}; call(G.group4_1138, undefined, t22981, uint32_t(3)); })); Value a2_14220 = element(t22982, 0.0); Value b_14221 = element(t22982, 1.0);
(void)(co_await Each{({ const Value t22983 = S37_14219; ({ const Value t22984[] = {({ const Value t22985 = a2_14220; ({ const Value t22986[] = {Value((num(get(S37_14219, NM(7), SITE(14859))) - 1.2)), get(S37_14219, NM(108), SITE(14860))}; invoke(t22985, NM(918), SITE(14861), t22986, uint32_t(2)); }); }), ({ const Value t22987 = b_14221; ({ const Value t22988[] = {add(get(S37_14219, NM(7), SITE(14862)), Value(1.2)), get(S37_14219, NM(108), SITE(14863))}; invoke(t22987, NM(918), SITE(14864), t22988, uint32_t(2)); }); })}; invoke(t22983, NM(270), SITE(14865), t22984, uint32_t(2)); }); })});
(void)({ const double t22989 = 1.0; set(a2_14220, NM(114), Value(t22989), SITE(14866)); t22989; });
(void)({ const double t22990 = (-1.0); set(b_14221, NM(114), Value(t22990), SITE(14867)); t22990; });
Value q2_14222 = ({ const Value t22991 = S37_14219; ({ const Value t22992[] = {TX(945), add(get(a2_14220, NM(7), SITE(14868)), Value(0.3)), get(S37_14219, NM(108), SITE(14869)), made(SHAPE(247), {Value(1.0)})}; invoke(t22991, NM(927), SITE(14870), t22992, uint32_t(4)); }); });
Value from3_14223 = a2_14220; Value to_14224 = b_14221;
{ double i_14225 = 0.0;
for (; ({ double t22996 = i_14225; less(Value(t22996), ({ const Value t22994 = S37_14219; ({ const Value t22995[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22994, NM(919), SITE(14871), t22995, uint32_t(3)); }); }), 0); }); (i_14225 = (i_14225 + 1.0))) {
{
(void)(co_await Each{({ const Value t22997 = from3_14223; ({ const Value t22998[] = {TX(935), Value(0.5)}; invoke(t22997, NM(922), SITE(14872), t22998, uint32_t(2)); }); })});
Value x02_14226 = get(q2_14222, NM(7), SITE(14873)); double x12_14227 = ({ Value t22999 = get(to_14224, NM(7), SITE(14874)); (num(t22999) - (0.3 * num(get(from3_14223, NM(114), SITE(14875))))); }); double T4_14228 = 5.4;
double t_14229 = 0.0;
(void)({ const Value t23000 = S37_14219; ({ const Value t23001[] = {({ const Value t23002 = to_14224; ({ const Value t23003[] = {TX(682), Value((T4_14228 - 0.5))}; invoke(t23002, NM(922), SITE(14876), t23003, uint32_t(2)); }); })}; invoke(t23000, NM(317), SITE(14877), t23001, uint32_t(1)); }); });
while ((t_14229 < 1.0)) {
{
(void)(t_14229 = Jmin(1.0, ({ double t23004 = t_14229; (t23004 + (num((co_await Rest{undefined})) / T4_14228)); })));
(void)({ const Value t23006 = add(x02_14226, Value(({ double t23005 = (x12_14227 - num(x02_14226)); (t23005 * t_14229); }))); set(q2_14222, NM(7), t23006, SITE(14878)); t23006; });
(void)({ const double t23008 = (1.0 + ({ double t23007 = ((((1.62 / 2.0) * T4_14228) * T4_14228) * t_14229); (t23007 * (1.0 - t_14229)); })); set(q2_14222, NM(635), Value(t23008), SITE(14879)); t23008; });
}
}
(void)(co_await Each{({ const Value t23009 = to_14224; ({ const Value t23010[] = {TX(1032), Value(0.6)}; invoke(t23009, NM(922), SITE(14880), t23010, uint32_t(2)); }); })});
(void)({ const Value t23011 = listed({to_14224, from3_14223}); const Value t23012 = listOf(t23011); from3_14223 = element(t23012, 0.0); to_14224 = element(t23012, 1.0); t23011; });
}
} }
(void)({ const bool t23013 = true; set(q2_14222, NM(928), Value(t23013), SITE(14881)); t23013; });
(void)(co_await Each{({ const Value t23014 = S37_14219; ({ const Value t23015[] = {({ const Value t23016 = a2_14220; ({ const Value t23017[] = {Value(1.0)}; invoke(t23016, NM(924), SITE(14882), t23017, uint32_t(1)); }); }), ({ const Value t23018 = b_14221; ({ const Value t23019[] = {Value(1.0)}; invoke(t23018, NM(924), SITE(14883), t23019, uint32_t(1)); }); })}; invoke(t23014, NM(270), SITE(14884), t23015, uint32_t(2)); }); })});
co_return undefined;
}
Value w1445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at14 36868
Value f1473(Value q2_14316, Value X_14311, Box* x_14287, Box* z_14288, Value Z6_14312) { Globals& G = *now_; 
return (less(({ const Value t23257[] = {Value((num(X_14311) - num(x_14287->v)))}; call(G.abs6_1144, undefined, t23257, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t23251[] = {z_14288->v, Z6_14312}; call(G.max7_1146, undefined, t23251, uint32_t(2)); }) : ({ Value t23256 = z_14288->v; add(t23256, Value(({ double t23255 = (num(Z6_14312) - num(z_14288->v)); (t23255 * num(({ const Value t23252[] = {Value(1.0), ({ const Value t23253[] = {Value(0.0), Value(({ double t23254 = (num(q2_14316) - num(x_14287->v)); (t23254 / (num(X_14311) - num(x_14287->v))); }))}; call(G.max7_1146, undefined, t23253, uint32_t(2)); })}; call(G.min7_1145, undefined, t23252, uint32_t(2)); }))); }))); }));
}
// shadow 38073
Value f1485(Value K_14418, Value x_14419, Value y_14420, double w_14421) { Globals& G = *now_; 
if ((less(get(get(K_14418, NM(171), SITE(15182)), NM(262), SITE(15183)), Value(0.05), 1) && !truthy(get(K_14418, NM(872), SITE(15184))))) {
(void)({ Value t23446 = get(K_14418, NM(128), SITE(15185)); Value t23447 = ({ const Value t23445[] = {Value(1.1), Value((w_14421 * 0.09))}; call(G.max8_1163, undefined, t23445, uint32_t(2)); }); Value t23448 = Value(function(w1486, "", 1, {K_14418}, 2)); f71(t23446, x_14419, y_14420, w_14421, t23447, t23448, (0.28 * num(get(get(K_14418, NM(171), SITE(15186)), NM(262), SITE(15187))))); });
}
return undefined;
}
// function 41732
Value w1558(const Call& c) { (void)c;     Value q2_15091 = c[0]; 
return element(q2_15091, 1.0);
}
// seg2 45329
Value f1669(double r0_15800, double r12_15801, double e_15802, Value h4_15803, double v_15804, Value ctx_15563, Value tone3_15581, Value base10_15591) { if (missing(v_15804)) v_15804 = 1.0; 
(void)({ const Value t27018 = ctx_15563; invoke(t27018, NM(159), SITE(17903), nullptr, uint32_t(0)); });
(void)({ const Value t27019 = ctx_15563; ({ const Value t27020[] = {Value(0.0), Value(0.0), Value(r12_15801), Value((-e_15802)), Value(e_15802)}; invoke(t27019, NM(175), SITE(17904), t27020, uint32_t(5)); }); });
(void)({ const Value t27021 = ctx_15563; ({ const Value t27022[] = {Value(0.0), Value(0.0), Value(r0_15800), Value((e_15802 * 0.94)), Value(((-e_15802) * 0.94)), Value(true)}; invoke(t27021, NM(175), SITE(17905), t27022, uint32_t(6)); }); });
(void)({ const Value t27023 = ctx_15563; invoke(t27023, NM(164), SITE(17906), nullptr, uint32_t(0)); });
(void)({ const Value t27025 = ({ const Value t27024[] = {h4_15803}; call(tone3_15581, undefined, t27024, uint32_t(1)); }); set(ctx_15563, NM(25), t27025, SITE(17907)); t27025; });
(void)({ const double t27026 = (num(base10_15591) * v_15804); set(ctx_15563, NM(45), Value(t27026), SITE(17908)); t27026; });
(void)({ const Value t27027 = ctx_15563; invoke(t27027, NM(161), SITE(17909), nullptr, uint32_t(0)); });
return undefined;
}
// function 45609
Value w1679(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15846 = c.fn->held_()[0]; const double r_15843 = num(c.fn->held_()[1]); const Value base10_15591 = c.fn->held_()[2]; const Value ctx_15563 = c.fn->held_()[3]; const Value lv_15576 = c.fn->held_()[4]; const Value tone3_15581 = c.fn->held_()[5]; const Value line8_15850 = c.fn->held_()[6]; const bool fine_15851 = truthy(c.fn->held_()[7]); const Value P14_15580 = c.fn->held_()[8]; const double u_15589 = num(c.fn->held_()[9]);   
Value col_15871 = (truthy(get(m3_15846, NM(1072), SITE(17983))) ? TX(1556) : f1684(P14_15580));
(void)f1674(Value(r_15843), Value((r_15843 - num(get(m3_15846, NM(206), SITE(17984))))), ctx_15563);
(void)({ const Value t27134 = base10_15591; set(ctx_15563, NM(45), t27134, SITE(17985)); t27134; });
(void)({ const Value t27138 = f1675(listed({({ const Value t27135[] = {col_15871, TX(265), Value(0.55)}; call(G.mix5_1318, undefined, t27135, uint32_t(3)); }), col_15871, ({ const Value t27136[] = {col_15871, TX(1492), Value(0.45)}; call(G.mix5_1318, undefined, t27136, uint32_t(3)); }), ({ const Value t27137[] = {col_15871, TX(265), Value(0.1)}; call(G.mix5_1318, undefined, t27137, uint32_t(3)); })}), Value(r_15843), ctx_15563, tone3_15581); set(ctx_15563, NM(25), t27138, SITE(17986)); t27138; });
(void)({ const Value t27139 = ctx_15563; ({ const Value t27140[] = {TX(207)}; invoke(t27139, NM(161), SITE(17987), t27140, uint32_t(1)); }); });
if (truthy(({ const Value t27141 = get(m3_15846, NM(580), SITE(17988)); !truthy(t27141) ? t27141 : lv_15576; }))) {
{
(void)({ const Value t27142 = ctx_15563; invoke(t27142, NM(159), SITE(17989), nullptr, uint32_t(0)); });
(void)({ const Value t27143 = ctx_15563; ({ const Value t27144[] = {Value(0.0), Value(0.0), Value((r_15843 - 0.55)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27143, NM(175), SITE(17990), t27144, uint32_t(5)); }); });
(void)({ const double t27145 = 0.7; set(ctx_15563, NM(162), Value(t27145), SITE(17991)); t27145; });
(void)({ const Value t27147 = ({ const Value t27146[] = {get(m3_15846, NM(580), SITE(17992))}; call(tone3_15581, undefined, t27146, uint32_t(1)); }); set(ctx_15563, NM(158), t27147, SITE(17993)); t27147; });
(void)({ const Value t27148 = ctx_15563; invoke(t27148, NM(163), SITE(17994), nullptr, uint32_t(0)); });
(void)f1674(Value(r_15843), Value((r_15843 - num(get(m3_15846, NM(206), SITE(17995))))), ctx_15563);
}
}
(void)f1635(Value(0.7), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27151 = (less(({ const Value t27150[] = {col_15871}; call(G.lumOf_1330, undefined, t27150, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27149[] = {TX(1550)}; call(tone3_15581, undefined, t27149, uint32_t(1)); }) : line8_15850); set(ctx_15563, NM(158), t27151, SITE(17996)); t27151; });
(void)({ const Value t27152 = ctx_15563; invoke(t27152, NM(163), SITE(17997), nullptr, uint32_t(0)); });
(void)({ const Value t27153 = base10_15591; set(ctx_15563, NM(45), t27153, SITE(17998)); t27153; });
(void)({ const Value t27154 = ctx_15563; invoke(t27154, NM(159), SITE(17999), nullptr, uint32_t(0)); });
(void)({ const Value t27155 = ctx_15563; ({ const Value t27156[] = {Value(0.0), Value(0.0), get(m3_15846, NM(1073), SITE(18000)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27155, NM(175), SITE(18001), t27156, uint32_t(5)); }); });
(void)({ const Value t27159 = ({ Value t27158 = element(({ Value t27157 = G.STUFF_1299; element(t27157, get(m3_15846, NM(1074), SITE(18002))); }), 0.0); f1675(t27158, get(m3_15846, NM(1073), SITE(18003)), ctx_15563, tone3_15581); }); set(ctx_15563, NM(25), t27159, SITE(18004)); t27159; });
(void)({ const Value t27160 = ctx_15563; invoke(t27160, NM(161), SITE(18005), nullptr, uint32_t(0)); });
(void)f1635(Value(0.6), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27161 = line8_15850; set(ctx_15563, NM(158), t27161, SITE(18006)); t27161; });
(void)({ const Value t27162 = ctx_15563; invoke(t27162, NM(163), SITE(18007), nullptr, uint32_t(0)); });
if (fine_15851) {
{
(void)({ const Value t27163 = ctx_15563; invoke(t27163, NM(159), SITE(18008), nullptr, uint32_t(0)); });
(void)({ const Value t27164 = ctx_15563; ({ const Value t27165[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_15846, NM(1073), SITE(18009))) * 0.4))), Value(0.0), Value(G.TAU22_1286)}; invoke(t27164, NM(175), SITE(18010), t27165, uint32_t(5)); }); });
(void)({ const Value t27166 = base10_15591; set(ctx_15563, NM(45), t27166, SITE(18011)); t27166; });
(void)({ const Value t27168 = ({ const Value t27167[] = {TX(217)}; call(tone3_15581, undefined, t27167, uint32_t(1)); }); set(ctx_15563, NM(25), t27168, SITE(18012)); t27168; });
(void)({ const Value t27169 = ctx_15563; invoke(t27169, NM(161), SITE(18013), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// is 47745
Value f1721(Value k_16577, Value R3_16543) { 
return (truthy(get(R3_16543, NM(1185), SITE(18610))) ? ({ const Value t28617 = R3_16543; ({ const Value t28618[] = {k_16577}; invoke(t28617, NM(1185), SITE(18609), t28618, uint32_t(1)); }); }) : Value((truthy(element(R3_16543, k_16577)) ? 1.0 : 0.0)));
}
// lowFog 48421
Value f1740(Value K_16823, Value was_16824, Value z_16825) { Globals& G = *now_; 
Value H6_16826 = ({ const Value t28940 = G.heavens2_1439; ({ const Value t28941[] = {get(K_16823, NM(119), SITE(18908))}; invoke(t28940, NM(176), SITE(18909), t28941, uint32_t(1)); }); }); Value R3_16827 = ({ Value t28943; t28943 = ({ const Value t28944 = H6_16826; if (t28944.none()) goto L28942; get(t28944, NM(90), SITE(18910)); }); L28942: t28943; });
if (!truthy(R3_16827)) {
return undefined;
}
if (less(get(R3_16827, NM(306), SITE(18911)), Value(0.02), 1)) {
(void)f1742(K_16823, H6_16826, get(R3_16827, NM(306), SITE(18912)), was_16824, z_16825);
}
Value a2_16828 = get(R3_16827, NM(1147), SITE(18913));
if (((less(a2_16828, Value(0.03), 0) || less(z_16825, Value(140.0), 0)) || less(was_16824, Value(8000.0), 1))) {
return undefined;
}
const Value t28945 = K_16823; needObject(t28945); Value c2_16829 = get(t28945, NM(128), SITE(18914)); Value box10_16830 = get(t28945, NM(82), SITE(18915)); Value right_16831 = get(t28945, NM(300), SITE(18916)); Value L3_16832 = get(t28945, NM(171), SITE(18917)); Value s2_16833 = get(t28945, NM(77), SITE(18918)); Value PX_16834 = get(t28945, NM(296), SITE(18919)); Value PY_16835 = get(t28945, NM(297), SITE(18920)); Value f3_16836 = get(t28945, NM(181), SITE(18921)); Value dz_16837 = get(t28945, NM(285), SITE(18922)); Value world_16838 = get(t28945, NM(119), SITE(18923)); Value land_16839 = get(t28945, NM(78), SITE(18924)); Value time_16840 = get(t28945, NM(123), SITE(18925)); Value here3_16841 = get(t28945, NM(120), SITE(18926)); double zz_16842 = std::sqrt((num(was_16824) * num(z_16825))); double m3_16843 = (num(f3_16836) / num(add(Value(zz_16842), dz_16837))); double G16_16844 = (190.0 + (zz_16842 * 0.55)); Value b_16845 = ({ const Value t28946[] = {s2_16833, Value(zz_16842)}; call(PX_16834, undefined, t28946, uint32_t(2)); }); double lo_16846 = (std::floor((num(add(s2_16833, Value(((num(get(box10_16830, NM(7), SITE(18927))) - num(b_16845)) / m3_16843)))) / G16_16844)) - 1.0); double hi_16847 = (std::ceil((num(add(s2_16833, Value(((num(right_16831) - num(b_16845)) / m3_16843)))) / G16_16844)) + 1.0);
{ Box* i_16848 = box(Value(lo_16846));
for (bool t28947 = false;; t28947 = true) { if (t28947) { i_16848 = box(i_16848->v); (i_16848->v = Value((num(i_16848->v) + 1.0)));
 } if (!less(i_16848->v, Value(hi_16847), 2)) break;
{
Value come_16850 = ({ const Value t28948[] = {Value((({ double t28949 = (num(a2_16828) * 1.15); (t28949 - num(f1741(0.0, H6_16826, i_16848, z_16825))); }) / 0.25))}; call(G.clamp4_222, undefined, t28948, uint32_t(1)); });
if (less(come_16850, Value(0.0), 2)) {
continue;
}
Value id_16851 = glue({z_16825, TX(115), i_16848->v});
Value q2_16852 = ({ const Value t28950 = get(H6_16826, NM(1207), SITE(18928)); ({ const Value t28951[] = {id_16851}; invoke(t28950, NM(176), SITE(18929), t28951, uint32_t(1)); }); });
if (({ Value t28952 = q2_16852; equal(t28952, ({ 0.0; undefined; })); })) {
{
double X_16860 = (num(({ Value t28953 = i_16848->v; add(t28953, f1741(1.0, H6_16826, i_16848, z_16825)); })) * G16_16844); double d_16861 = (50.0 + (zz_16842 * 0.16)); Value y2_16862 = ({ const Value t28954 = land_16839; ({ const Value t28955[] = {Value(X_16860), Value(zz_16842)}; invoke(t28954, NM(53), SITE(18930), t28955, uint32_t(2)); }); }); double dip2_16863 = ((num(({ Value t28960 = ({ const Value t28956 = land_16839; ({ const Value t28957[] = {Value((X_16860 - d_16861)), Value(zz_16842)}; invoke(t28956, NM(53), SITE(18931), t28957, uint32_t(2)); }); }); add(t28960, ({ const Value t28958 = land_16839; ({ const Value t28959[] = {Value((X_16860 + d_16861)), Value(zz_16842)}; invoke(t28958, NM(53), SITE(18932), t28959, uint32_t(2)); }); })); })) / 2.0) - num(y2_16862));
(void)(q2_16852 = (less(y2_16862, Value(1.5), 0) ? listed({Value(X_16860), Value(Jmax(0.0, num(y2_16862))), Value(1.0)}) : ((dip2_16863 > (0.004 * zz_16842)) ? listed({Value(X_16860), y2_16862, ({ const Value t28961[] = {Value(dip2_16863), Value((0.004 * zz_16842)), Value((0.02 * zz_16842))}; call(G.ease_225, undefined, t28961, uint32_t(3)); })}) : (((std::fabs(dip2_16863) < (0.0025 * zz_16842)) && less(f1741(5.0, H6_16826, i_16848, z_16825), Value(0.4), 0)) ? listed({Value(X_16860), y2_16862, Value(0.8)}) : null))));
if (less(get(get(H6_16826, NM(1207), SITE(18933)), NM(177), SITE(18934)), Value(700.0), 1)) {
(void)({ const Value t28962 = get(H6_16826, NM(1207), SITE(18935)); invoke(t28962, NM(178), SITE(18936), nullptr, uint32_t(0)); });
}
(void)({ const Value t28963 = get(H6_16826, NM(1207), SITE(18937)); ({ const Value t28964[] = {id_16851, q2_16852}; invoke(t28963, NM(179), SITE(18938), t28964, uint32_t(2)); }); });
}
}
if (!truthy(q2_16852)) {
continue;
}
double W8_16853 = (((150.0 + (zz_16842 * 0.42)) * num(({ const Value t28965[] = {Value(0.7), Value(1.3), f1741(2.0, H6_16826, i_16848, z_16825)}; call(G.mix3_223, undefined, t28965, uint32_t(3)); }))) * m3_16843); double T4_16854 = (W8_16853 * num(({ const Value t28966[] = {Value(0.11), Value(0.17), f1741(3.0, H6_16826, i_16848, z_16825)}; call(G.mix3_223, undefined, t28966, uint32_t(3)); }))); Value x_16855 = ({ const Value t28967[] = {({ Value t28969 = element(q2_16852, 0.0); add(t28969, Value((std::sin(num(({ double t28968 = (num(time_16840) * 0.02); add(Value(t28968), i_16848->v); }))) * 12.0))); }), Value(zz_16842)}; call(PX_16834, undefined, t28967, uint32_t(2)); }); Value y_16856 = add(({ const Value t28970[] = {element(q2_16852, 1.0), Value(zz_16842)}; call(PY_16835, undefined, t28970, uint32_t(2)); }), Value((T4_16854 * 0.22)));
if ((({ Value t28971 = add(x_16855, Value((W8_16853 / 2.0))); less(t28971, get(box10_16830, NM(7), SITE(18939)), 0); }) || less(Value((num(x_16855) - (W8_16853 / 2.0))), right_16831, 1))) {
continue;
}
double e_16857 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16848->v) * 7.0)), z_16825))), 6.0)); Value k_16858 = ({ const Value t28972 = H6_16826; ({ const Value t28973[] = {Value((-e_16857)), TX(1593), Value(256.0), Value(48.0), Value(((e_16857 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(324), {L3_16832, K_16823, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t28972, NM(176), SITE(18940), t28973, uint32_t(9)); }); });
if (!truthy(k_16858)) {
continue;
}
(void)({ const double t28980 = ({ double t28979 = ({ double t28976 = ({ double t28974 = (0.82 * num(come_16850)); (t28974 * num(element(q2_16852, 2.0))); }); (t28976 * num(({ const Value t28975[] = {Value((num(time_16840) - num(get(k_16858, NM(1204), SITE(18941))))), Value(0.0), Value(1.4)}; call(G.ease_225, undefined, t28975, uint32_t(3)); }))); }); (t28979 * (1.0 - num(({ const Value t28977[] = {({ const Value t28978 = get(here3_16841, NM(1147), SITE(18942)); truthy(t28978) ? t28978 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t28977, uint32_t(3)); })))); }); set(c2_16829, NM(45), Value(t28980), SITE(18943)); t28980; });
(void)({ const Value t28981 = c2_16829; ({ const Value t28982[] = {get(k_16858, NM(675), SITE(18944)), Value((num(x_16855) - (W8_16853 / 2.0))), Value((num(y_16856) - T4_16854)), Value(W8_16853), Value(T4_16854)}; invoke(t28981, NM(46), SITE(18945), t28982, uint32_t(5)); }); });
}
} }
(void)({ const double t28983 = 1.0; set(c2_16829, NM(45), Value(t28983), SITE(18946)); t28983; });
return undefined;
}
// hourAt 49111
Value f1751(Value tz_16941, Value when_16942) { if (missing(when_16942)) when_16942 = construct(global(NM(511), SITE(19039)), nullptr, uint32_t(0)); 
{ try {
Value p_16943 = ({ const Value t29086 = global(NM(50), SITE(19040)); ({ const Value t29087[] = {({ const Value t29091 = ({ const Value t29089 = ({ const Value t29088[] = {TX(1615), made(SHAPE(329), {tz_16941, TX(1616), TX(1616), TX(1617)})}; construct(get(global(NM(1264), SITE(19041)), NM(1265), SITE(19042)), t29088, uint32_t(2)); }); ({ const Value t29090[] = {when_16942}; invoke(t29089, NM(1266), SITE(19043), t29090, uint32_t(1)); }); }); ({ const Value t29092[] = {Value(function(w1752, "", 1, {}, 2))}; invoke(t29091, NM(16), SITE(19044), t29092, uint32_t(1)); }); })}; invoke(t29086, NM(1082), SITE(19045), t29087, uint32_t(1)); }); });
return Value(({ double t29093 = num(get(p_16943, NM(102), SITE(19046))); (t29093 + (num(get(p_16943, NM(1262), SITE(19047))) / 60.0)); }));
}
 catch (Thrown& t29085) { (void)t29085; 
return ({ Value t29096 = ({ const Value t29094 = when_16942; invoke(t29094, NM(1267), SITE(19048), nullptr, uint32_t(0)); }); add(t29096, Value((num(({ const Value t29095 = when_16942; invoke(t29095, NM(1268), SITE(19049), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// q3 53859
Value f1943(Value p_18271, Value u_18272, double b_18269) { Globals& G = *now_; 
return ({ const Value t31649[] = {({ const Value t31650[] = {element(p_18271, 0.0), Value((num(element(u_18272, 0.0)) * 0.86)), Value(b_18269)}; call(G.mix3_223, undefined, t31650, uint32_t(3)); }), ({ const Value t31651[] = {element(p_18271, 1.0), Value(((num(element(u_18272, 1.0)) * 0.7) + 0.004)), Value(b_18269)}; call(G.mix3_223, undefined, t31651, uint32_t(3)); }), ({ const Value t31652[] = {element(p_18271, 2.0), Value(Jmin(num(element(u_18272, 2.0)), (-0.034))), Value(b_18269)}; call(G.mix3_223, undefined, t31652, uint32_t(3)); })}; call(G.rgb5_1640, undefined, t31649, uint32_t(3)); });
}
// clouds2 55274
Value f1975(Value world_18575, Box* view10_18611, Box* c2_18573, Box* L3_18630, Value box10_18574, Box* right_18608, Box* w_18578, Box* yh_18606, Box* f3_18594, Box* dz_18586, Box* s2_18596, Value st4_18576, Box* time_18588, Box* here__18628, Box* sky2_18612, Box* sunX_18615, Box* sunEl_18613, Box* carX_18604, Box* here3_18601, Box* k_18593, Box* PX_18609, Box* PY_18610, Box* H0_18603) { Globals& G = *now_; 
if (!truthy(get(get(world_18575, NM(78), SITE(21651)), NM(848), SITE(21652)))) {
{
(void)f1725(made(SHAPE(379), {view10_18611->v, c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, box10_18574, right_18608->v, w_18578->v, yh_18606->v, f3_18594->v, dz_18586->v, s2_18596->v, st4_18576, time_18588->v, here__18628->v, world_18575, sky2_18612->v, sunX_18615->v, sunEl_18613->v, carX_18604->v}));
return undefined;
}
}
Value deg_18839 = Value(function(w1976, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0)}, 2)); Value tan_18840 = Value(function(w1977, "tan", 1, {box10_18574, Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0)}, 2));
if (less(get(L3_18630->v, NM(428), SITE(21653)), Value(0.02), 1)) {
(void)f1981(deg_18839, tan_18840, time_18588, st4_18576, k_18593, dz_18586, f3_18594, s2_18596, carX_18604, box10_18574, right_18608, world_18575, L3_18630, PX_18609, yh_18606, c2_18573, here3_18601);
}
if (less(get(here3_18601->v, NM(186), SITE(21654)), Value(0.004), 0)) {
return undefined;
}
double below2_18841 = (1.0 - num(({ const Value t33435[] = {sunEl_18613->v, Value(1.0), Value(7.0)}; call(G.ease_225, undefined, t33435, uint32_t(3)); })));
for (Walk t33436(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t33436.next();) { const Value t33437 = listOf(t33436.now()); Value z_18844 = element(t33437, 0.0); Value alt_18845 = element(t33437, 1.0); Value lay4_18846 = element(t33437, 2.0);
{
double gap3_18847 = (truthy(lay4_18846) ? 5200.0 : 3100.0); double drift_18848 = ({ double t33438 = (num(time_18588->v) * 6.0); (t33438 + (num(get(st4_18576, NM(122), SITE(21655))) * 9000.0)); }); double more7_18849 = (2.0 + std::ceil(((({ double t33439 = (((truthy(lay4_18846) ? 105.0 : 180.0) * num(k_18593->v)) / 6.0); (t33439 * num(add(z_18844, dz_18586->v))); }) / num(f3_18594->v)) / gap3_18847))); double a2_18850 = (std::floor((({ Value t33441 = add(s2_18596->v, Value(drift_18848)); (num(t33441) - (({ double t33440 = (num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21656)))); (t33440 * num(add(z_18844, dz_18586->v))); }) / num(f3_18594->v))); }) / gap3_18847)) - more7_18849); double b_18851 = (std::ceil((num(({ Value t33443 = add(s2_18596->v, Value(drift_18848)); add(t33443, Value((({ double t33442 = (num(right_18608->v) - num(carX_18604->v)); (t33442 * num(add(z_18844, dz_18586->v))); }) / num(f3_18594->v)))); })) / gap3_18847)) + more7_18849);
{ Box* i_18852 = box(Value(a2_18850));
for (bool t33444 = false;; t33444 = true) { if (t33444) { i_18852 = box(i_18852->v); (i_18852->v = Value((num(i_18852->v) + 1.0)));
 } if (!less(i_18852->v, Value(b_18851), 2)) break;
{
Value r_18853 = ({ const Value t33445[] = {get(world_18575, NM(106), SITE(21657)), add(Value(900.0), lay4_18846), i_18852->v}; call(G.hash_226, undefined, t33445, uint32_t(3)); }); Value come_18854 = ({ const Value t33446[] = {Value(((((num(get(here3_18601->v, NM(186), SITE(21658))) * 1.05) + 0.045) - num(r_18853)) / 0.09))}; call(G.clamp4_222, undefined, t33446, uint32_t(1)); });
if (less(come_18854, Value(0.0), 2)) {
continue;
}
Value X_18855 = f2216(Value((({ double t33448 = (num(i_18852->v) * gap3_18847); (t33448 + ((num(({ const Value t33447[] = {get(world_18575, NM(106), SITE(21659)), add(Value(902.0), lay4_18846), i_18852->v}; call(G.hash_226, undefined, t33447, uint32_t(3)); })) * gap3_18847) * 0.8)); }) - drift_18848)), z_18844, carX_18604, s2_18596, f3_18594, dz_18586); double Y2_18856 = f2217(add(H0_18603->v, Value((num(alt_18845) * (0.75 + (0.8 * num(({ const Value t33449[] = {get(world_18575, NM(106), SITE(21660)), add(Value(904.0), lay4_18846), i_18852->v}; call(G.hash_226, undefined, t33449, uint32_t(3)); }))))))), z_18844, yh_18606, H0_18603, f3_18594, dz_18586); double W8_18857 = ((({ double t33451 = (truthy(lay4_18846) ? 70.0 : 120.0); (t33451 * num(add(Value(0.5), ({ const Value t33450[] = {get(world_18575, NM(106), SITE(21661)), Value(906.0), i_18852->v}; call(G.hash_226, undefined, t33450, uint32_t(3)); })))); }) * num(k_18593->v)) / 6.0); double q2_18858 = ({ double t33454 = ((({ double t33453 = (truthy(lay4_18846) ? 2.2 : 6.0); (t33453 * num(add(Value(0.5), ({ const Value t33452[] = {get(world_18575, NM(106), SITE(21662)), Value(908.0), i_18852->v}; call(G.hash_226, undefined, t33452, uint32_t(3)); })))); }) * num(k_18593->v)) / 6.0); Jmax(t33454, (truthy(lay4_18846) ? (0.036 * W8_18857) : 0.0)); });
if ((({ Value t33455 = add(X_18855, Value(W8_18857)); less(t33455, Value((num(get(box10_18574, NM(7), SITE(21663))) - 5.0)), 0); }) || ({ double t33456 = (num(X_18855) - W8_18857); less(Value(t33456), add(right_18608->v, Value(5.0)), 1); }))) {
continue;
}
double nn_18860 = ({ double t33459 = (truthy(lay4_18846) ? 4.0 : (6.0 + double(i32((num(f1978(1.0, world_18575, i_18852)) * 4.0)) | i32(0.0)))); (t33459 + Jround(({ double t33458 = (truthy(lay4_18846) ? 6.0 : 4.0); (t33458 * num(({ const Value t33457[] = {Value(((2.0 * W8_18857) / num(w_18578->v))), Value(0.5), Value(2.0)}; call(G.ease_225, undefined, t33457, uint32_t(3)); }))); }))); }); Value P15_18861 = Value(array()); Value edge__18862 = listed({Value(0.0)});
Value sum5_18863 = Value(0.0);
{ double j_18875 = 0.0;
for (; (j_18875 < nn_18860); (j_18875 = (j_18875 + 1.0))) {
{
(void)(sum5_18863 = ({ Value t33461 = sum5_18863; add(t33461, add(Value(0.35), f1978((10.0 + j_18875), world_18575, i_18852))); }));
(void)({ const Value t33462 = edge__18862; ({ const Value t33463[] = {sum5_18863}; invoke(t33462, NM(2), SITE(21664), t33463, uint32_t(1)); }); });
}
} }
{ double j_18876 = 0.0;
for (; (j_18876 <= nn_18860); (j_18876 = (j_18876 + 1.0))) {
(void)({ const Value t33465 = P15_18861; ({ const Value t33466[] = {Value(({ double t33468 = (num(X_18855) - W8_18857); (t33468 + ({ double t33467 = ((2.0 * W8_18857) * num(element(edge__18862, j_18876))); (t33467 / num(sum5_18863)); })); }))}; invoke(t33465, NM(2), SITE(21665), t33466, uint32_t(1)); }); });
} }

const Value t33472 = listOf(({ const Value t33469 = L3_18630->v; ({ const Value t33470[] = {Value(f1977(({ const Value t33471[] = {X_18855, get(box10_18574, NM(7), SITE(21666)), right_18608->v}; call(G.clamp4_222, undefined, t33471, uint32_t(3)); }), box10_18574, w_18578, f3_18594)), Value(f1976(Value(Y2_18856), yh_18606, f3_18594)), lay4_18846}; invoke(t33469, NM(186), SITE(21667), t33470, uint32_t(3)); }); })); Value body3_18865 = element(t33472, 0.0); Value rim4_18866 = element(t33472, 1.0); Value sky3_18867 = ({ const Value t33473 = L3_18630->v; ({ const Value t33474[] = {Value(f1977(({ const Value t33475[] = {X_18855, get(box10_18574, NM(7), SITE(21668)), right_18608->v}; call(G.clamp4_222, undefined, t33475, uint32_t(3)); }), box10_18574, w_18578, f3_18594)), Value(f1976(Value(Y2_18856), yh_18606, f3_18594))}; invoke(t33473, NM(321), SITE(21669), t33474, uint32_t(2)); }); }); double full_18868 = ({ double t33482 = ({ double t33480 = ({ double t33477 = (({ double t33476 = (truthy(lay4_18846) ? 0.34 : 0.62); (t33476 * (0.5 + (0.5 * num(get(here3_18601->v, NM(186), SITE(21670)))))); }) * num(come_18854)); (t33477 * (1.0 - num(get(L3_18630->v, NM(1147), SITE(21671))))); }); (t33480 * (1.0 - num(({ const Value t33478[] = {({ const Value t33479 = get(here3_18601->v, NM(189), SITE(21672)); truthy(t33479) ? t33479 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t33478, uint32_t(3)); })))); }); (t33482 * num(({ const Value t33481[] = {get(here3_18601->v, NM(186), SITE(21673)), Value(0.0), Value(0.04)}; call(G.ease_225, undefined, t33481, uint32_t(3)); }))); });
(void)({ const Value t33483 = c2_18573->v; invoke(t33483, NM(159), SITE(21674), nullptr, uint32_t(0)); });
(void)f1979(1.0, 0.0, c2_18573, P15_18861, Y2_18856, nn_18860, q2_18858, world_18575, i_18852);
(void)({ const Value t33484 = c2_18573->v; ({ const Value t33485[] = {add(X_18855, Value((W8_18857 * 0.72))), Value((Y2_18856 + ((q2_18858 * 0.42) * num(f1978(5.0, world_18575, i_18852))))), add(X_18855, Value((W8_18857 * 0.3))), Value((Y2_18856 + (q2_18858 * ((0.62 * num(f1978(6.0, world_18575, i_18852))) - 0.12)))), add(X_18855, Value((W8_18857 * ((0.2 * num(f1978(7.0, world_18575, i_18852))) - 0.1)))), Value((Y2_18856 + ({ double t33486 = (q2_18858 * (truthy(lay4_18846) ? 0.9 : 0.34)); (t33486 * num(f1978(8.0, world_18575, i_18852))); })))}; invoke(t33484, NM(213), SITE(21675), t33485, uint32_t(6)); }); });
(void)({ const Value t33487 = c2_18573->v; ({ const Value t33488[] = {Value((num(X_18855) - (W8_18857 * 0.3))), Value((Y2_18856 + (q2_18858 * ((0.5 * num(f1978(9.0, world_18575, i_18852))) - 0.14)))), Value((num(X_18855) - (W8_18857 * 0.68))), Value((Y2_18856 + ((q2_18858 * 0.44) * num(f1978(70.0, world_18575, i_18852))))), element(P15_18861, 0.0), Value(Y2_18856)}; invoke(t33487, NM(213), SITE(21676), t33488, uint32_t(6)); }); });
double melt_18869 = ({ Value t33491 = ({ const Value t33489[] = {get(here3_18601->v, NM(186), SITE(21677)), Value(0.5), Value(0.85)}; call(G.ease_225, undefined, t33489, uint32_t(3)); }); Jmax(num(t33491), num(({ const Value t33490[] = {Value(((2.0 * W8_18857) / num(w_18578->v))), Value(0.22), Value(0.5)}; call(G.ease_225, undefined, t33490, uint32_t(3)); }))); });
if (truthy(lay4_18846)) {
{
Value col_18888 = ({ const Value t33492[] = {body3_18865, rim4_18866, ({ const Value t33493[] = {Value(0.5), Value(0.85), Value(below2_18841)}; call(G.mix3_223, undefined, t33493, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t33492, uint32_t(3)); }); double A4_18889 = Jmin(0.9, (full_18868 * num(({ const Value t33494[] = {Value(1.0), Value(1.5), get(L3_18630->v, NM(619), SITE(21678))}; call(G.mix3_223, undefined, t33494, uint32_t(3)); }))));
if ((melt_18869 > 0.02)) {
{
Value g2_18890 = ({ const Value t33495 = c2_18573->v; ({ const Value t33496[] = {Value(0.0), Value((Y2_18856 - (q2_18858 * 1.1))), Value(0.0), Value((Y2_18856 + (q2_18858 * 0.1)))}; invoke(t33495, NM(265), SITE(21679), t33496, uint32_t(4)); }); });
(void)({ const Value t33497 = g2_18890; ({ const Value t33498[] = {Value(0.0), ({ const Value t33499[] = {col_18888, Value(A4_18889)}; call(G.css2_1628, undefined, t33499, uint32_t(2)); })}; invoke(t33497, NM(43), SITE(21680), t33498, uint32_t(2)); }); });
(void)({ const Value t33500 = g2_18890; ({ const Value t33501[] = {Value(0.35), ({ const Value t33502[] = {col_18888, Value(A4_18889)}; call(G.css2_1628, undefined, t33502, uint32_t(2)); })}; invoke(t33500, NM(43), SITE(21681), t33501, uint32_t(2)); }); });
(void)({ const Value t33503 = g2_18890; ({ const Value t33504[] = {Value(1.0), ({ const Value t33505[] = {col_18888, Value((A4_18889 * (1.0 - melt_18869)))}; call(G.css2_1628, undefined, t33505, uint32_t(2)); })}; invoke(t33503, NM(43), SITE(21682), t33504, uint32_t(2)); }); });
(void)({ const Value t33506 = g2_18890; set(c2_18573->v, NM(25), t33506, SITE(21683)); t33506; });
}
} else {
(void)({ Value t33509 = c2_18573->v; ({ const Value t33508 = ({ const Value t33507[] = {col_18888, Value(A4_18889)}; call(G.css2_1628, undefined, t33507, uint32_t(2)); }); set(t33509, NM(25), t33508, SITE(21684)); t33508; }); });
}
(void)({ const Value t33510 = c2_18573->v; invoke(t33510, NM(161), SITE(21685), nullptr, uint32_t(0)); });
continue;
}
}
double hide_18870 = (num(come_18854) * num(({ const Value t33511[] = {get(here3_18601->v, NM(186), SITE(21686)), Value(0.0), Value(0.04)}; call(G.ease_225, undefined, t33511, uint32_t(3)); }))); Value g_18871 = ({ const Value t33512 = c2_18573->v; ({ const Value t33513[] = {Value(0.0), Value((Y2_18856 - (q2_18858 * 1.25))), Value(0.0), Value((Y2_18856 + (q2_18858 * 0.3)))}; invoke(t33512, NM(265), SITE(21687), t33513, uint32_t(4)); }); });
Value w1_18873 = ({ const Value t33514[] = {Value(1.0), Value(1.35), get(L3_18630->v, NM(619), SITE(21688))}; call(G.mix3_223, undefined, t33514, uint32_t(3)); });
(void)f1980(0.0, ({ const Value t33515[] = {Value(0.9), Value(0.22), Value(below2_18841)}; call(G.mix3_223, undefined, t33515, uint32_t(3)); }), w1_18873, 0.96, g_18871, sky3_18867, body3_18865, rim4_18866, full_18868, hide_18870);
(void)({ Value t33517 = ({ const Value t33516[] = {Value(0.5), Value(0.08), Value(below2_18841)}; call(G.mix3_223, undefined, t33516, uint32_t(3)); }); f1980(0.5, t33517, Value((0.9 * num(w1_18873))), 0.95, g_18871, sky3_18867, body3_18865, rim4_18866, full_18868, hide_18870); });
(void)({ Value t33522 = ({ const Value t33518[] = {Value(0.3), Value(0.8), Value(below2_18841)}; call(G.mix3_223, undefined, t33518, uint32_t(3)); }); double t33523 = (0.8 * num(w1_18873)); f1980(0.82, t33522, Value(t33523), ({ Value t33521 = ({ const Value t33519[] = {Value(0.8), Value(0.95), Value(below2_18841)}; call(G.mix3_223, undefined, t33519, uint32_t(3)); }); (num(t33521) * num(({ const Value t33520[] = {Value(1.0), Value(0.45), Value(melt_18869)}; call(G.mix3_223, undefined, t33520, uint32_t(3)); }))); }), g_18871, sky3_18867, body3_18865, rim4_18866, full_18868, hide_18870); });
(void)({ Value t33526 = ({ const Value t33524[] = {Value(0.05), Value(1.0), Value(below2_18841)}; call(G.mix3_223, undefined, t33524, uint32_t(3)); }); double t33527 = (0.62 * num(w1_18873)); f1980(1.0, t33526, Value(t33527), (num(({ const Value t33525[] = {Value(0.6), Value(0.12), Value(below2_18841)}; call(G.mix3_223, undefined, t33525, uint32_t(3)); })) * (1.0 - melt_18869)), g_18871, sky3_18867, body3_18865, rim4_18866, full_18868, hide_18870); });
(void)({ const Value t33528 = g_18871; set(c2_18573->v, NM(25), t33528, SITE(21689)); t33528; });
(void)({ const Value t33529 = c2_18573->v; invoke(t33529, NM(161), SITE(21690), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 56140
Value w2019(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19220 = c[0]; Value q2_19221 = c[1]; 
return ({ const Value t34329 = c2_18573->v; const Value t34330 = element(t34329, (truthy(q2_19221) ? TX(102) : TX(103))); ({ const Value t34331[] = {Value(({ Value t34332 = element(p_19220, 0.0); (num(t34332) - (num(element(p_19220, 2.0)) / 2.0)); })), element(p_19220, 1.0)}; call(t34330, t34329, t34331, uint32_t(2)); }); });
}
// function 56152
Value w2021(const Call& c) { (void)c;     Value R4_19247 = c[0]; 
return get(R4_19247, NM(86), SITE(22181));
}
// body3 56434
Value f2036(double q2_19408, Value all6_19409, Box* c2_18573, Value l_19392, double tk_19405, Box* WX_18631, Value name_19393, double blur3_19340, Box* sunX_18615, Box* w_18578) { Globals& G = *now_; if (missing(all6_19409)) all6_19409 = Value(true); 
(void)({ const Value t34922 = c2_18573->v; invoke(t34922, NM(159), SITE(22490), nullptr, uint32_t(0)); });
{ double i_19410 = 0.0;
for (; ({ double t34924 = i_19410; less(Value(t34924), lengthOf(l_19392, SITE(22491)), 0); }); (void)(i_19410 = (i_19410 + 5.0))) {
{
Value T5_19411 = element(l_19392, (i_19410 + 3.0)); double e_19412 = (truthy(q2_19408) ? (tk_19405 * Jmin(2.4, (0.7 + (num(T5_19411) * 0.016)))) : 0.0); Value X_19413 = element(l_19392, (i_19410 + 1.0));
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34925 = WX_18631->v; ({ const Value t34926[] = {X_19413, element(l_19392, (i_19410 + 4.0)), name_19393}; invoke(t34925, NM(438), SITE(22492), t34926, uint32_t(3)); }); }));
}
if (((q2_19408 == 2.0) && less(T5_19411, Value(11.0), 1))) {
{
(void)({ const Value t34927 = c2_18573->v; invoke(t34927, NM(159), SITE(22493), nullptr, uint32_t(0)); });
(void)({ const Value t34928[] = {c2_18573->v, element(l_19392, i_19410), Value((num(X_19413) - ({ double t34929 = (tk_19405 * Jmin(2.4, (0.7 + (num(T5_19411) * 0.016)))); (t34929 * num(f2219(X_19413, sunX_18615, w_18578))); }))), ({ Value t34930 = element(l_19392, (i_19410 + 2.0)); add(t34930, Value(((tk_19405 * Jmin(2.4, (0.7 + (num(T5_19411) * 0.016)))) * 0.45))); }), T5_19411, Value((1.0 + (blur3_19340 / ((num(T5_19411) * 0.5) + 4.0))))}; call(G.poly_1742, undefined, t34928, uint32_t(6)); });
(void)({ const Value t34931 = c2_18573->v; invoke(t34931, NM(161), SITE(22494), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t34933 = (q2_19408 < 2.0); !t34933 ? Value(t34933) : ({ const Value t34932 = all6_19409; truthy(t34932) ? t34932 : Value(less(T5_19411, Value(11.0), 2)); }); }))) {
(void)({ const Value t34934[] = {c2_18573->v, element(l_19392, i_19410), (truthy(e_19412) ? Value((num(X_19413) - (e_19412 * num(f2219(X_19413, sunX_18615, w_18578))))) : X_19413), (truthy(e_19412) ? add(element(l_19392, (i_19410 + 2.0)), Value((e_19412 * 0.45))) : element(l_19392, (i_19410 + 2.0))), T5_19411, Value((1.0 + (blur3_19340 / ((num(T5_19411) * 0.5) + 4.0))))}; call(G.poly_1742, undefined, t34934, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 56745
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   const double m3_19568 = num(c.fn->held_()[0]); const Value lit6_19578 = c.fn->held_()[1]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19571 = c.fn->held_()[6]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19572 = num(c.fn->held_()[8]); const Value i_19567 = c.fn->held_()[9];  const Value t35828 = listOf(c[0]); Value a2_19609 = element(t35828, 0.0); Value b_19610 = element(t35828, 1.0); Value j_19611 = c[1]; 
Value q2_19612 = ({ const Value t35829[] = {Value((m3_19568 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_222, undefined, t35829, uint32_t(3)); });
(void)({ Value t35831 = c2_18573->v; ({ const Value t35830 = f2069(Value(0.9), j_19611, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35831, NM(25), t35830, SITE(23008)); t35830; }); });
(void)({ const Value t35832 = c2_18573->v; ({ const Value t35833[] = {({ Value t35834 = X_19569->v; add(t35834, Value((num(a2_19609) * m3_19568))); }), Value(({ Value t35835 = y_19570->v; (num(t35835) - (num(b_19610) * m3_19568)); })), q2_19612, q2_19612}; invoke(t35832, NM(44), SITE(23009), t35833, uint32_t(4)); }); });
return undefined;
}
// little 55599
Value w2283(const Call& c) { (void)c;   Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18575 = c.fn->held_()[5]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_18657 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_18576 = c.fn->held_()[29]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_18574 = c.fn->held_()[39]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__18589 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_20932 = c[0]; 
return f2087(q2_20932, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
// fore2 55705
Value f2291(Value k2_20987, Value R22_20976, Box* land_18591, Box* n3_20940, Box* f3_18594, double u2_20980, double q2_20981) { 
return ({ Value t38876 = get(R22_20976, NM(459), SITE(24797)); element(t38876, ({ const Value t38874 = land_18591->v; ({ const Value t38875[] = {add(n3_20940->v, Value(1.0)), f3_18594->v, Value(Jround((u2_20980 + (num(k2_20987) * q2_20981))))}; invoke(t38874, NM(1380), SITE(24798), t38875, uint32_t(3)); }); })); });
}
// low9 57607
Value f2303(Value i_21054, Value V3_18711, Value N__18713, Value A3_18712, Box* PX_18609, Box* X02_18707, double dX_18706, Box* PY_18610, Value P14_18710, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
Value z_21055 = (less(element(V3_18711, i_21054), Value(1.0), 1) ? element(N__18713, i_21054) : Value((num(element(A3_18712, i_21054)) - 1.0)));
return listed({f2216(add(X02_18707->v, Value((num(i_21054) * dX_18706))), z_21055, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(Value(({ Value t38902 = element(P14_18710, i_21054); (num(t38902) - num((less(element(V3_18711, i_21054), Value(1.0), 1) ? element(V3_18711, i_21054) : Value(0.0)))); })), z_21055, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// no 59236
Value f2359(Value m4_21361, Value signs_21278, double half5_21358) { 
return ({ const Value t39367 = signs_21278; ({ const Value t39368[] = {Value(function(w2360, "", 1, {m4_21361, Value(half5_21358)}, 2))}; invoke(t39367, NM(55), SITE(25214), t39368, uint32_t(1)); }); });
}
// function 60260
Value w2367(const Call& c) { (void)c;   const Value c2_21366 = c.fn->held_()[0];  Value p_21388 = c[0]; 
return ({ const Value t39569 = c2_21366; ({ Arr* t39570 = array(1); spread(t39570, p_21388); const Value t39570r = invoke(t39569, NM(165), SITE(25333), t39570->a, uint32_t(t39570->n)); keep(t39570); t39570r; }); });
}
// outline3 62315
Value f2405(Value c2_21565, Value Q2_21578, Value o_21564, Value y_21561) { 
(void)({ const Value t39997 = c2_21565; invoke(t39997, NM(159), SITE(25632), nullptr, uint32_t(0)); });
(void)({ const Value t39998 = Q2_21578; ({ const Value t39999[] = {Value(function(w2406, "", 2, {c2_21565}, 2))}; invoke(t39998, NM(21), SITE(25633), t39999, uint32_t(1)); }); });
(void)({ const Value t40000 = c2_21565; ({ const Value t40001[] = {({ Value t40005 = element(({ const Value t40002 = Q2_21578; ({ const Value t40003[] = {Value((-1.0))}; invoke(t40002, NM(53), SITE(25634), t40003, uint32_t(1)); }); }), 0.0); add(t40005, ({ const Value t40004 = get(o_21564, NM(1117), SITE(25635)); truthy(t40004) ? t40004 : Value(0.0); })); }), ({ Value t40007 = add(y_21561, Value(5.0)); add(t40007, ({ const Value t40006 = get(o_21564, NM(1117), SITE(25636)); truthy(t40006) ? t40006 : Value(0.0); })); })}; invoke(t40000, NM(165), SITE(25637), t40001, uint32_t(2)); }); });
(void)({ const Value t40008 = c2_21565; ({ const Value t40009[] = {Value(({ Value t40011 = element(element(Q2_21578, 0.0), 0.0); (num(t40011) - num(({ const Value t40010 = get(o_21564, NM(1117), SITE(25638)); truthy(t40010) ? t40010 : Value(0.0); }))); })), ({ Value t40013 = add(y_21561, Value(5.0)); add(t40013, ({ const Value t40012 = get(o_21564, NM(1117), SITE(25639)); truthy(t40012) ? t40012 : Value(0.0); })); })}; invoke(t40008, NM(165), SITE(25640), t40009, uint32_t(2)); }); });
(void)({ const Value t40014 = c2_21565; invoke(t40014, NM(164), SITE(25641), nullptr, uint32_t(0)); });
return undefined;
}
// function 62511
Value w2417(const Call& c) { (void)c;     Value q2_21738 = c[0]; 
return Value((truthy(get(q2_21738, NM(338), SITE(25794))) ? 1.0 : 0.0));
}
// fill 62582
Value f2426(Value g_21788, Value col_21789, Value line8_21790, Value c2_21763) { 
(void)({ const Value t40283 = c2_21763; invoke(t40283, NM(159), SITE(25816), nullptr, uint32_t(0)); });
for (Walk t40284(g_21788); t40284.next();) { Value l_21791 = t40284.now();
(void)({ const Value t40285 = l_21791; ({ const Value t40286[] = {Value(function(w2427, "", 2, {c2_21763}, 2))}; invoke(t40285, NM(21), SITE(25817), t40286, uint32_t(1)); }); });
}
(void)({ const Value t40287 = col_21789; set(c2_21763, NM(25), t40287, SITE(25818)); t40287; });
(void)({ const Value t40288 = c2_21763; invoke(t40288, NM(161), SITE(25819), nullptr, uint32_t(0)); });
if (truthy(line8_21790)) {
{
(void)({ const Value t40289 = line8_21790; set(c2_21763, NM(158), t40289, SITE(25820)); t40289; });
(void)({ const double t40290 = 0.7; set(c2_21763, NM(162), Value(t40290), SITE(25821)); t40290; });
(void)({ const Value t40291 = c2_21763; invoke(t40291, NM(163), SITE(25822), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 70029
Value w2601(const Call& c) { (void)c;   const Value x_22941 = c.fn->held_()[0]; const Value w_22942 = c.fn->held_()[1]; const Value h4_22943 = c.fn->held_()[2];  Value a2_22956 = c[0]; 
return listed({listed({add(x_22941, Value((num(a2_22956) * num(w_22942)))), Value(0.0)}), listed({add(x_22941, Value((num(a2_22956) * num(w_22942)))), Value((num(h4_22943) - 0.3))})});
}
// stand3 72156
Value f2664(Value K_23477, Value X_23478, Value z_23479, double i_23480, Value o_23481) { Globals& G = *now_; if (missing(o_23481)) o_23481 = Value(object()); 
double m3_23482 = ({ Value t43942 = get(K_23477, NM(181), SITE(28036)); (num(t43942) / num(add(z_23479, get(K_23477, NM(285), SITE(28037))))); }); Value y_23483 = ({ const Value t43949 = get(o_23481, NM(8), SITE(28038)); !t43949.none() ? t43949 : add(({ const Value t43943 = K_23477; ({ const Value t43944[] = {(less(z_23479, Value(52.0), 0) ? ({ const Value t43945 = get(K_23477, NM(119), SITE(28039)); ({ const Value t43946[] = {X_23478}; invoke(t43945, NM(40), SITE(28040), t43946, uint32_t(1)); }); }) : ({ const Value t43947 = get(K_23477, NM(78), SITE(28041)); ({ const Value t43948[] = {X_23478, z_23479}; invoke(t43947, NM(53), SITE(28042), t43948, uint32_t(2)); }); })), z_23479}; invoke(t43943, NM(297), SITE(28043), t43944, uint32_t(2)); }); }), Value(1.0)); }); Value ink_23484 = ({ const Value t43950 = K_23477; ({ const Value t43951[] = {get(K_23477, NM(48), SITE(28044)), Value((0.72 * (1.0 - num(({ const Value t43952 = K_23477; ({ const Value t43953[] = {z_23479}; invoke(t43952, NM(292), SITE(28045), t43953, uint32_t(1)); }); })))))}; invoke(t43950, NM(233), SITE(28046), t43951, uint32_t(2)); }); }); Value P14_23485 = ({ const Value t43954[] = {K_23477, ({ const Value t43955 = K_23477; ({ const Value t43956[] = {X_23478, z_23479}; invoke(t43955, NM(296), SITE(28047), t43956, uint32_t(2)); }); }), y_23483, Value(m3_23482), ink_23484, ({ const Value t43957 = get(o_23481, NM(114), SITE(28048)); truthy(t43957) ? t43957 : Value(1.0); })}; call(G.pen4_1892, undefined, t43954, uint32_t(6)); }); Value mat5_23486 = (less(z_23479, Value(100.0), 0) ? ({ const Value t43958[] = {K_23477}; call(G.near5_1890, undefined, t43958, uint32_t(1)); }) : Value(function(w2665, "", 1, {K_23477, z_23479}, 2))); Value r_23487 = Value(function(w2666, "r", 1, {Value(i_23480)}, 2)); Value L3_23488 = get(K_23477, NM(171), SITE(28049)); Value area5_23489 = get(P14_23485, NM(245), SITE(28050));
(void)({ const Value t43959 = Value(function(w2667, "", 2, {area5_23489, P14_23485, Value(m3_23482)}, 2)); set(P14_23485, NM(245), t43959, SITE(28051)); t43959; });
double out10_23490 = (1.0 - num(({ const Value t43960 = L3_23488; ({ const Value t43961[] = {f2666(Value(90.0), i_23480), ({ const Value t43962 = get(o_23481, NM(382), SITE(28052)); !t43962.none() ? t43962 : Value((-3.0)); }), Value((num(({ const Value t43963 = get(o_23481, NM(382), SITE(28053)); !t43963.none() ? t43963 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t43960, NM(101), SITE(28054), t43961, uint32_t(4)); }); }))); Value S37_23491 = made(SHAPE(439), {K_23477, P14_23485, mat5_23486, r_23487, X_23478, z_23479, Value(i_23480), Value(m3_23482), Value(out10_23490), get(L3_23488, NM(203), SITE(28055)), ink_23484, ({ const Value t43964[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_23486, undefined, t43964, uint32_t(1)); }), Value((m3_23482 > 4.5)), Value(function(w2668, "pick", 2, {r_23487, Value(i_23480)}, 2))});
(void)({ const Value t43965 = Value(function(w2669, "", 1, {Value(out10_23490), K_23477}, 2)); set(S37_23491, NM(1034), t43965, SITE(28056)); t43965; });
(void)({ const Value t43966 = Value(function(w2670, "", 1, {K_23477, Value(i_23480), o_23481, S37_23491, X_23478, z_23479}, 2)); set(S37_23491, NM(125), t43966, SITE(28057)); t43966; });
(void)({ const Value t43967 = Value(function(w2671, "", 2, {L3_23488, Value(out10_23490), P14_23485, K_23477, Value(m3_23482)}, 2)); set(S37_23491, NM(1548), t43967, SITE(28058)); t43967; });
(void)({ const double t43968 = Jmax(1.0, (0.07 * m3_23482)); set(S37_23491, NM(546), Value(t43968), SITE(28059)); t43968; });
return S37_23491;
}
// function 73131
Value w2707(const Call& c) { (void)c;     Value q2_23770 = c[0]; 
return Value((truthy(get(q2_23770, NM(1552), SITE(28388))) ? 1.0 : 0.0));
}
// seen2 73464
bool f2743(Value q2_24029, Value K_23986, double W8_24008) { 
return (({ Value t45094 = element(q2_24029, 0.0); less(t45094, Value((num(get(get(K_23986, NM(82), SITE(28742)), NM(7), SITE(28743))) - (W8_24008 * 1.5))), 1); }) && ({ Value t45095 = element(q2_24029, 0.0); less(t45095, add(get(K_23986, NM(300), SITE(28744)), Value((W8_24008 * 1.5))), 0); }));
}
// house3 75168
Value f2778(Value K_24349, Value P14_24350, Value r_24351, Value mat5_24352, Value i_24353, double W8_24354, Value X_24355) { Globals& G = *now_; 
const Value t45720 = K_24349; needObject(t45720); Value L3_24356 = get(t45720, NM(171), SITE(29117)); double fl_24357 = (1.0 + double(i32((Jpow(num(({ const Value t45721[] = {Value(1.0)}; call(r_24351, undefined, t45721, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_24358 = 3.5; double h4_24359 = 3.05; double top2_24360 = (H0_24358 + ((fl_24357 - 1.0) * h4_24359)); Value wall4_24361 = ({ const Value t45722[] = {({ Value t45724 = G.WASH_2281; element(t45724, double(i32((num(({ const Value t45723[] = {Value(2.0)}; call(r_24351, undefined, t45723, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45722, uint32_t(1)); }); Value trim_24362 = ({ const Value t45725[] = {({ Value t45727 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t45727, double(i32((num(({ const Value t45726[] = {Value(3.0)}; call(r_24351, undefined, t45726, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45725, uint32_t(1)); }); Value dark5_24363 = ({ const Value t45728[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_24352, undefined, t45728, uint32_t(1)); }); bool big3_24364 = less(get(P14_24350, NM(235), SITE(29118)), Value(5.0), 1); double t_24365 = Jmod((Jmod(num(get(get(K_24349, NM(121), SITE(29119)), NM(122), SITE(29120))), 24.0) + 24.0), 24.0); bool open11_24366 = ((t_24365 > (5.6 - (1.5 * num(({ const Value t45729[] = {Value(4.0)}; call(r_24351, undefined, t45729, uint32_t(1)); }))))) && (t_24365 < (21.0 + (3.0 * num(({ const Value t45730[] = {Value(5.0)}; call(r_24351, undefined, t45730, uint32_t(1)); })))))); Value col_24367 = ({ Value t45733 = G.NEON3_2236; element(t45733, ({ Value t45732 = G.COLS3_2237; element(t45732, double(i32((num(({ const Value t45731[] = {Value(6.0)}; call(r_24351, undefined, t45731, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_24368 = (W8_24354 + 0.03); double k5_24369 = double(i32((num(({ const Value t45734[] = {Value(26.0)}; call(r_24351, undefined, t45734, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_24357 == 1.0) && less(({ const Value t45735[] = {Value(7.0)}; call(r_24351, undefined, t45735, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t45736 = P14_24350; ({ const Value t45737[] = {Value(0.0), Value(0.0), Value(w_24368), Value(2.8), wall4_24361}; invoke(t45736, NM(82), SITE(29121), t45737, uint32_t(5)); }); });
(void)({ const Value t45738 = P14_24350; ({ const Value t45739[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_24368 - 0.5)), Value(4.6)}), listed({Value((w_24368 + 0.2)), Value(2.6)})}), ({ const Value t45740[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_24352, undefined, t45740, uint32_t(1)); })}; invoke(t45738, NM(245), SITE(29122), t45739, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t45741 = P14_24350; ({ const Value t45742[] = {Value(0.0), Value(0.0), Value(w_24368), Value(top2_24360), wall4_24361}; invoke(t45741, NM(82), SITE(29123), t45742, uint32_t(5)); }); });
(void)({ const Value t45743 = P14_24350; ({ const Value t45744[] = {Value((-0.05)), Value((top2_24360 - 0.1)), Value((w_24368 + 0.1)), Value(0.55), trim_24362}; invoke(t45743, NM(82), SITE(29124), t45744, uint32_t(5)); }); });
if (less(({ const Value t45745[] = {Value(8.0)}; call(r_24351, undefined, t45745, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t45746 = P14_24350; ({ const Value t45747[] = {Value((w_24368 * 0.55)), Value((top2_24360 + 0.45)), Value(1.5), Value(1.1), ({ const Value t45748[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_24352, undefined, t45748, uint32_t(1)); })}; invoke(t45746, NM(82), SITE(29125), t45747, uint32_t(5)); }); });
(void)({ const Value t45749 = P14_24350; ({ const Value t45750[] = {listed({listed({listed({Value((w_24368 * 0.6)), Value(top2_24360)}), listed({Value((w_24368 * 0.6)), Value((top2_24360 + 0.5))})}), listed({listed({Value(((w_24368 * 0.6) + 1.2)), Value(top2_24360)}), listed({Value(((w_24368 * 0.6) + 1.2)), Value((top2_24360 + 0.5))})})})}; invoke(t45749, NM(246), SITE(29126), t45750, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t45751[] = {Value(8.0)}; call(r_24351, undefined, t45751, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t45752 = P14_24350; ({ const Value t45753[] = {listed({listed({Value(0.3), Value((top2_24360 + 0.4))}), listed({Value(0.3), Value((top2_24360 + 2.4))}), listed({Value((w_24368 - 0.4)), Value((top2_24360 + 2.7))}), listed({Value((w_24368 - 0.4)), Value((top2_24360 + 0.4))})}), ({ const Value t45754 = K_24349; ({ const Value t45755[] = {({ const Value t45756 = K_24349; ({ const Value t45757[] = {({ const Value t45758 = L3_24356; ({ const Value t45759[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t45758, NM(267), SITE(29127), t45759, uint32_t(1)); }); }), get(L3_24356, NM(78), SITE(29128)), Value(0.3)}; invoke(t45756, NM(234), SITE(29129), t45757, uint32_t(3)); }); })}; invoke(t45754, NM(233), SITE(29130), t45755, uint32_t(1)); }); })}; invoke(t45752, NM(245), SITE(29131), t45753, uint32_t(2)); }); });
(void)({ const Value t45760 = P14_24350; ({ const Value t45761[] = {listed({listed({Value((-0.2)), Value((top2_24360 + 2.3))}), listed({Value((-0.2)), Value((top2_24360 + 2.5))}), listed({Value(w_24368), Value((top2_24360 + 2.9))}), listed({Value(w_24368), Value((top2_24360 + 2.7))})}), ({ const Value t45762[] = {({ Value t45764 = G.TIN2_2279; element(t45764, double(i32((num(({ const Value t45763[] = {Value(9.0)}; call(r_24351, undefined, t45763, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45762, uint32_t(1)); })}; invoke(t45760, NM(245), SITE(29132), t45761, uint32_t(2)); }); });
}
} else {
(void)({ const Value t45765 = P14_24350; ({ const Value t45766[] = {listed({listed({listed({Value(0.8), Value((top2_24360 + 0.4))}), listed({Value(0.8), Value((top2_24360 + 3.4))})}), listed({listed({Value(0.3), Value((top2_24360 + 3.0))}), listed({Value(1.4), Value((top2_24360 + 3.0))})}), listed({listed({Value(0.4), Value((top2_24360 + 2.6))}), listed({Value(1.3), Value((top2_24360 + 2.6))})})})}; invoke(t45765, NM(246), SITE(29133), t45766, uint32_t(1)); }); });
}
}
}
}
{ double e_24371 = 1.0;
for (; (e_24371 < fl_24357); (e_24371 = (e_24371 + 1.0))) {
{
double y_24372 = (H0_24358 + ((e_24371 - 1.0) * h4_24359)); Value k_24373 = ({ const Value t45768[] = {Value((20.0 + e_24371))}; call(r_24351, undefined, t45768, uint32_t(1)); });
if (less(k_24373, Value(0.55), 0)) {
{
(void)({ const Value t45769 = P14_24350; ({ const Value t45770[] = {Value(0.7), Value((y_24372 + 0.15)), Value((w_24368 - 1.4)), Value(2.35), ({ const Value t45771[] = {K_24349, ({ const Value t45772[] = {Value((30.0 + e_24371))}; call(r_24351, undefined, t45772, uint32_t(1)); }), (less(({ const Value t45773[] = {Value((34.0 + e_24371))}; call(r_24351, undefined, t45773, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM12_2232)}; call(G.pane3_2240, undefined, t45771, uint32_t(3)); })}; invoke(t45769, NM(82), SITE(29134), t45770, uint32_t(5)); }); });
if (big3_24364) {
(void)({ const Value t45774 = P14_24350; ({ const Value t45775[] = {listed({listed({listed({Value((w_24368 / 2.0)), Value((y_24372 + 0.15))}), listed({Value((w_24368 / 2.0)), Value((y_24372 + 2.5))})})}), ({ const Value t45776 = K_24349; ({ const Value t45777[] = {G.BLACK11_2233, Value(0.35)}; invoke(t45776, NM(233), SITE(29135), t45777, uint32_t(2)); }); }), Value(0.7)}; invoke(t45774, NM(246), SITE(29136), t45775, uint32_t(3)); }); });
}
(void)({ const Value t45778 = P14_24350; ({ const Value t45779[] = {Value((-0.12)), Value((y_24372 - 0.08)), Value((w_24368 + 0.24)), Value(0.2), trim_24362}; invoke(t45778, NM(82), SITE(29137), t45779, uint32_t(5)); }); });
Value l_24374 = listed({listed({listed({Value(0.05), Value((y_24372 + 0.95))}), listed({Value((w_24368 - 0.05)), Value((y_24372 + 0.95))})})});
if (big3_24364) {
{ double q2_24375 = 0.0;
for (; (q2_24375 < 9.0); (q2_24375 = (q2_24375 + 1.0))) {
(void)({ const Value t45781 = l_24374; ({ const Value t45782[] = {listed({listed({Value((0.1 + ((q2_24375 * (w_24368 - 0.2)) / 8.0))), Value((y_24372 + 0.1))}), listed({Value((0.1 + ((q2_24375 * (w_24368 - 0.2)) / 8.0))), Value((y_24372 + 0.95))})})}; invoke(t45781, NM(2), SITE(29138), t45782, uint32_t(1)); }); });
} }
}
(void)({ const Value t45783 = P14_24350; ({ const Value t45784[] = {l_24374, (less(k_24373, Value(0.3), 0) ? trim_24362 : dark5_24363), Value(0.8)}; invoke(t45783, NM(246), SITE(29139), t45784, uint32_t(3)); }); });
if (less(({ const Value t45785[] = {Value((40.0 + e_24371))}; call(r_24351, undefined, t45785, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_24376 = (0.8 + (2.4 * num(({ const Value t45786[] = {Value((44.0 + e_24371))}; call(r_24351, undefined, t45786, uint32_t(1)); }))));
(void)({ const Value t45787 = P14_24350; ({ const Value t45788[] = {({ const Value t45789[] = {Value((e_24371 + (9.0 * k5_24369))), Value(x_24376), Value((y_24372 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t45789, uint32_t(7)); }), ({ const Value t45790[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_24352, undefined, t45790, uint32_t(1)); }), Value(big3_24364)}; invoke(t45787, NM(245), SITE(29140), t45788, uint32_t(3)); }); });
(void)({ const Value t45791 = P14_24350; ({ const Value t45792[] = {Value((x_24376 - 0.42)), Value((y_24372 + 0.62)), Value(0.84), Value(0.3), ({ const Value t45793[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_24352, undefined, t45793, uint32_t(1)); }), Value(big3_24364)}; invoke(t45791, NM(82), SITE(29141), t45792, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t45794 = P14_24350; ({ const Value t45795[] = {Value(0.8), Value((y_24372 + 0.8)), Value(1.2), Value(1.4), ({ const Value t45796[] = {K_24349, ({ const Value t45797[] = {Value((30.0 + e_24371))}; call(r_24351, undefined, t45797, uint32_t(1)); })}; call(G.pane3_2240, undefined, t45796, uint32_t(2)); })}; invoke(t45794, NM(82), SITE(29142), t45795, uint32_t(5)); }); });
(void)({ const Value t45798 = P14_24350; ({ const Value t45799[] = {Value((w_24368 - 2.0)), Value((y_24372 + 0.8)), Value(1.2), Value(1.4), ({ const Value t45800[] = {K_24349, ({ const Value t45801[] = {Value((38.0 + e_24371))}; call(r_24351, undefined, t45801, uint32_t(1)); })}; call(G.pane3_2240, undefined, t45800, uint32_t(2)); })}; invoke(t45798, NM(82), SITE(29143), t45799, uint32_t(5)); }); });
if (less(({ const Value t45802[] = {Value((48.0 + e_24371))}; call(r_24351, undefined, t45802, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45803 = P14_24350; ({ const Value t45804[] = {Value(((w_24368 / 2.0) - 0.4)), Value((y_24372 + 0.3)), Value(0.8), Value(0.5), ({ const Value t45805[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_24352, undefined, t45805, uint32_t(1)); })}; invoke(t45803, NM(82), SITE(29144), t45804, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t45806[] = {Value((52.0 + e_24371))}; call(r_24351, undefined, t45806, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_24377 = 0.0;
for (; (q2_24377 < 4.0); (q2_24377 = (q2_24377 + 1.0))) {
(void)({ const Value t45808 = P14_24350; ({ const Value t45809[] = {Value((1.0 + (q2_24377 * 0.7))), Value((y_24372 + 0.5)), Value(0.45), Value(0.6), ({ const Value t45810[] = {({ Value t45811 = G.FRUIT3_2294; element(t45811, Jmod((k5_24369 + q2_24377), 5.0)); })}; call(mat5_24352, undefined, t45810, uint32_t(1)); }), Value(false)}; invoke(t45808, NM(82), SITE(29145), t45809, uint32_t(6)); }); });
} }
}
}
} }
if (open11_24366) {
{
(void)({ const Value t45812 = P14_24350; ({ const Value t45813[] = {Value(0.25), Value(0.1), Value((w_24368 - 0.5)), Value(2.55), ({ const Value t45814 = K_24349; ({ const Value t45815[] = {({ const Value t45816 = K_24349; ({ const Value t45817[] = {({ const Value t45818 = L3_24356; ({ const Value t45819[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t45818, NM(267), SITE(29146), t45819, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_24356, NM(203), SITE(29147)))))}; invoke(t45816, NM(234), SITE(29148), t45817, uint32_t(3)); }); })}; invoke(t45814, NM(233), SITE(29149), t45815, uint32_t(1)); }); })}; invoke(t45812, NM(82), SITE(29150), t45813, uint32_t(5)); }); });
{ double q2_24378 = 0.0;
for (; (q2_24378 < 7.0); (q2_24378 = (q2_24378 + 1.0))) {
(void)({ const Value t45821 = P14_24350; ({ const Value t45822[] = {Value((0.45 + (q2_24378 * 0.62))), Value((0.1 + (less(({ const Value t45823[] = {Value(10.0)}; call(r_24351, undefined, t45823, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_24378) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t45824[] = {i_24353, Value(q2_24378), Value(5.0)}; call(G.hash_226, undefined, t45824, uint32_t(3)); }))))), ({ const Value t45825[] = {({ Value t45826 = G.FRUIT3_2294; element(t45826, Jmod((k5_24369 + (q2_24378 * 3.0)), 5.0)); })}; call(mat5_24352, undefined, t45825, uint32_t(1)); }), Value(false)}; invoke(t45821, NM(82), SITE(29151), t45822, uint32_t(6)); }); });
} }
if (less(({ const Value t45827[] = {Value(11.0)}; call(r_24351, undefined, t45827, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45828 = K_24349; ({ const Value t45829[] = {add(X_24355, Value((w_24368 * 0.6))), Value(60.0), ({ Obj* t45830 = object(3); copyInto(t45830, ({ const Value t45831 = K_24349; ({ const Value t45832[] = {i_24353}; invoke(t45831, NM(353), SITE(29152), t45832, uint32_t(1)); }); })); t45830->put(NM(113), (less(({ const Value t45833[] = {Value(12.0)}; call(r_24351, undefined, t45833, uint32_t(1)); }), Value(0.4), 0) ? TX(866) : TX(61))); t45830->put(NM(114), Value((less(({ const Value t45834[] = {Value(13.0)}; call(r_24351, undefined, t45834, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45830}; })}; invoke(t45828, NM(125), SITE(29153), t45829, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t45835 = P14_24350; ({ const Value t45836[] = {Value(0.25), Value(0.1), Value((w_24368 - 0.5)), Value(2.55), ({ const Value t45837[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_24352, undefined, t45837, uint32_t(1)); })}; invoke(t45835, NM(82), SITE(29154), t45836, uint32_t(5)); }); });
if (big3_24364) {
(void)({ const Value t45838 = P14_24350; ({ const Value t45839[] = {({ const Value t45840 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t45841[] = {Value(function(w2779, "", 1, {Value(w_24368)}, 2))}; invoke(t45840, NM(16), SITE(29155), t45841, uint32_t(1)); }); }), ({ const Value t45842 = K_24349; ({ const Value t45843[] = {G.BLACK11_2233, Value(0.22)}; invoke(t45842, NM(233), SITE(29156), t45843, uint32_t(2)); }); }), Value(0.6)}; invoke(t45838, NM(246), SITE(29157), t45839, uint32_t(3)); }); });
}
}
}
(void)({ const Value t45844[] = {K_24349, P14_24350, Value((-0.1)), Value((w_24368 + 0.2)), Value(2.72), ({ const Value t45845[] = {({ Value t45847 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t45847, double(i32((num(({ const Value t45846[] = {Value(14.0)}; call(r_24351, undefined, t45846, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45845, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2296, undefined, t45844, uint32_t(7)); });
Value name_24370 = ({ Value t45848 = get(G.SIGNS2_2277, NM(360), SITE(29158)); element(t45848, Jmod((Jmod((num(i_24353) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t45849[] = {Value(16.0)}; call(r_24351, undefined, t45849, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_24380 = double(i32((num(({ const Value t45850[] = {Value(17.0)}; call(r_24351, undefined, t45850, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t45851 = P14_24350; ({ const Value t45852[] = {Value(0.2), Value(3.02), Value((w_24368 - 0.4)), Value(0.72), ({ const Value t45853[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_24380)}; call(mat5_24352, undefined, t45853, uint32_t(1)); })}; invoke(t45851, NM(82), SITE(29159), t45852, uint32_t(5)); }); });
if (less(({ const Value t45854[] = {Value(18.0)}; call(r_24351, undefined, t45854, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45855[] = {K_24349, P14_24350, name_24370, Value((w_24368 / 2.0)), Value(3.18), Value(0.52), ({ const Value t45856 = K_24349; ({ const Value t45857[] = {((kb_24380 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_24367, ({ const Value t45858[] = {get(L3_24356, NM(203), SITE(29160)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t45858, uint32_t(3)); })}; invoke(t45856, NM(234), SITE(29161), t45857, uint32_t(3)); }); }), Value((open11_24366 ? 1.0 : 0.2))}; call(G.neonText2_2244, undefined, t45855, uint32_t(8)); });
} else {
(void)({ const Value t45859 = P14_24350; ({ const Value t45860[] = {name_24370, Value((w_24368 / 2.0)), Value(3.18), Value(0.5), ({ const Value t45861 = K_24349; ({ const Value t45862[] = {({ const Value t45863 = K_24349; ({ const Value t45864[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t45865 = K_24349; ({ const Value t45866[] = {G.WARM12_2232, G.WHITE12_2231, Value(0.4)}; invoke(t45865, NM(234), SITE(29162), t45866, uint32_t(3)); }); }), (open11_24366 ? get(L3_24356, NM(203), SITE(29163)) : Value(0.0))}; invoke(t45863, NM(234), SITE(29164), t45864, uint32_t(3)); }); }), Value(0.95)}; invoke(t45861, NM(233), SITE(29165), t45862, uint32_t(2)); }); })}; invoke(t45859, NM(37), SITE(29166), t45860, uint32_t(5)); }); });
}
}
}
if (((fl_24357 > 2.0) && less(({ const Value t45867[] = {Value(19.0)}; call(r_24351, undefined, t45867, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_24381 = ({ Value t45868 = get(G.SIGNS2_2277, NM(1001), SITE(29167)); element(t45868, Jmod((Jmod((num(i_24353) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_24382 = Jmin(num(lengthOf(T4_24381, SITE(29168))), 8.0); double sh3_24383 = 0.72; double y_24384 = (top2_24360 - 0.4); double on13_24385 = ((less(({ const Value t45869[] = {i_24353, Value(3.0)}; call(G.hash_226, undefined, t45869, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t45870[] = {i_24353, Value(std::floor((num(get(K_24349, NM(123), SITE(29169))) * 8.0)))}; call(G.hash_226, undefined, t45870, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t45871 = P14_24350; ({ const Value t45872[] = {Value((w_24368 - 0.95)), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3)), Value(0.95), Value(((n3_24382 * sh3_24383) + 0.5)), ({ const Value t45873[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_24352, undefined, t45873, uint32_t(1)); })}; invoke(t45871, NM(82), SITE(29170), t45872, uint32_t(5)); }); });
{ double q2_24386 = 0.0;
for (; (q2_24386 < n3_24382); (q2_24386 = (q2_24386 + 1.0))) {
(void)({ const Value t45875[] = {K_24349, P14_24350, ({ const Value t45876 = element(T4_24381, q2_24386); invoke(t45876, NM(1564), SITE(29171), nullptr, uint32_t(0)); }), Value((w_24368 - 0.48)), Value(((y_24384 - ((q2_24386 + 1.0) * sh3_24383)) + 0.12)), Value(0.66), col_24367, Value(on13_24385)}; call(G.neonText2_2244, undefined, t45875, uint32_t(8)); });
} }
(void)({ const Value t45877[] = {K_24349, P14_24350, listed({listed({listed({Value((w_24368 - 0.95)), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3))}), listed({Value((w_24368 - 0.95)), Value((y_24384 + 0.2))}), listed({Value(w_24368), Value((y_24384 + 0.2))}), listed({Value(w_24368), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3))}), listed({Value((w_24368 - 0.95)), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3))})})}), ({ Value t45880 = G.NEON3_2236; element(t45880, ({ Value t45879 = G.COLS3_2237; element(t45879, double(i32((num(({ const Value t45878[] = {Value(25.0)}; call(r_24351, undefined, t45878, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_24385)}; call(G.tube4_2243, undefined, t45877, uint32_t(6)); });
(void)({ const Value t45881[] = {K_24349, ({ const Value t45882 = P14_24350; ({ const Value t45883[] = {Value((w_24368 - 0.5))}; invoke(t45882, NM(83), SITE(29172), t45883, uint32_t(1)); }); }), ({ const Value t45884 = P14_24350; ({ const Value t45885[] = {Value((y_24384 - ((n3_24382 * sh3_24383) / 2.0)))}; invoke(t45884, NM(241), SITE(29173), t45885, uint32_t(1)); }); }), Value((5.0 * num(get(P14_24350, NM(235), SITE(29174))))), col_24367, Value(((0.3 * num(get(L3_24356, NM(203), SITE(29175)))) * on13_24385))}; call(G.glow2_2242, undefined, t45881, uint32_t(6)); });
}
}
return undefined;
}
// function 82718
Value w2915(const Call& c) { (void)c;   const Value c2_25723 = c.fn->held_()[0]; const Value P14_25715 = c.fn->held_()[1]; const Value a2_25716 = c.fn->held_()[2]; const Value h4_25717 = c.fn->held_()[3];  const Value t48623 = listOf(c[0]); Value x_25732 = element(t48623, 0.0); Value y_25733 = element(t48623, 1.0); Value i_25734 = c[1]; 
return ({ const Value t48624 = c2_25723; const Value t48625 = element(t48624, (truthy(i_25734) ? TX(102) : TX(103))); ({ const Value t48626[] = {({ const Value t48627 = P14_25715; ({ const Value t48628[] = {add(a2_25716, Value((num(x_25732) * num(h4_25717))))}; invoke(t48627, NM(83), SITE(30728), t48628, uint32_t(1)); }); }), ({ const Value t48629 = P14_25715; ({ const Value t48630[] = {Value((num(y_25733) * num(h4_25717)))}; invoke(t48629, NM(241), SITE(30729), t48630, uint32_t(1)); }); })}; call(t48625, t48624, t48626, uint32_t(2)); }); });
}
// ok2 83922
bool f2952(double X_26024, Value K_26002) { Globals& G = *now_; 
return less(({ const Value t49206[] = {K_26002, Value(X_26024), TX(2061)}; call(G.share4_2573, undefined, t49206, uint32_t(3)); }), Value(0.6), 1);
}
// columns 88980
Value f3053(Value K_26853, Value Q2_26854, double z_26855, Value o_26856) { Globals& G = *now_; 
const Value t51240 = listOf(({ const Value t51239[] = {K_26853, Value(z_26855), Value(50.0)}; call(G.span3_2740, undefined, t51239, uint32_t(3)); })); Value x02_26857 = element(t51240, 0.0); Value x12_26858 = element(t51240, 1.0); double h4_26859 = Jround(num(({ const Value t51241 = Q2_26854; ({ const Value t51242[] = {Value(z_26855)}; invoke(t51241, NM(13), SITE(32252), t51242, uint32_t(1)); }); })));
{ double i_26860 = std::floor((num(x02_26857) / num(get(o_26856, NM(1602), SITE(32253)))));
for (; ({ double t51244 = i_26860; (t51244 <= std::ceil((num(x12_26858) / num(get(o_26856, NM(1602), SITE(32254)))))); }); (i_26860 = (i_26860 + 1.0))) {
{
double X_26861 = ({ double t51247 = ({ double t51246 = (i_26860 + 0.5); (t51246 + (0.3 * (num(({ const Value t51245[] = {get(Q2_26854, NM(106), SITE(32255)), Value(7150.0), Value(double(i32(z_26855) | i32(0.0))), Value(i_26860)}; call(G.hash_226, undefined, t51245, uint32_t(4)); })) - 0.5))); }); (t51247 * num(get(o_26856, NM(1602), SITE(32256)))); });
if ((({ Value t51250 = ({ const Value t51248[] = {get(Q2_26854, NM(106), SITE(32257)), Value(7151.0), Value(double(i32(z_26855) | i32(0.0))), Value(i_26860)}; call(G.hash_226, undefined, t51248, uint32_t(4)); }); less(t51250, ({ const Value t51249 = get(o_26856, NM(60), SITE(32258)); !t51249.none() ? t51249 : Value(0.6); }), 1); }) || less(({ const Value t51251 = Q2_26854; ({ const Value t51252[] = {Value(X_26861), Value(z_26855)}; invoke(t51251, NM(1598), SITE(32259), t51252, uint32_t(2)); }); }), Value((h4_26859 * 0.8)), 0))) {
continue;
}
Value D9_26862 = ({ double t51254 = double(i32((num(({ const Value t51253[] = {get(Q2_26854, NM(106), SITE(32260)), Value(7152.0), Value(i_26860)}; call(G.hash_226, undefined, t51253, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3041(Q2_26854, Value((z_26855 + 2.0)), t51254, made(SHAPE(466), {TX(2112), listed({Value(h4_26859), Value(h4_26859)})})); });
(void)f3043(K_26853, Q2_26854, D9_26862, Value(X_26861), Value(z_26855), ({ const Value t51255 = Q2_26854; ({ const Value t51256[] = {Value(X_26861)}; invoke(t51255, NM(364), SITE(32261), t51256, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 89533
Value w3116(const Call& c) { (void)c;     Value p_27226 = c[0]; Value q2_27227 = c[1]; 
return Value(({ Value t52134 = element(q2_27227, 0.0); (num(t52134) - num(element(p_27226, 0.0))); }));
}
// lining 90260
Value f3191(Value K_27728, Value t_27729) { Globals& G = *now_; 
const Value t53452 = K_27728; needObject(t53452); Value c2_27730 = get(t53452, NM(128), SITE(33557)); Value PX_27731 = get(t53452, NM(296), SITE(33558)); Value PY_27732 = get(t53452, NM(297), SITE(33559)); Value world_27733 = get(t53452, NM(119), SITE(33560)); Value X02_27734 = get(t53452, NM(117), SITE(33561)); Value X12_27735 = get(t53452, NM(118), SITE(33562)); Value L3_27736 = get(t53452, NM(171), SITE(33563)); double a2_27737 = Jmax(num(add(get(t_27729, NM(77), SITE(33564)), Value(1.0))), num(X02_27734)); double b_27738 = Jmin((num(get(t_27729, NM(75), SITE(33565))) - 1.0), num(X12_27735));
if ((b_27738 <= a2_27737)) {
return undefined;
}
double z_27739 = 37.0; Value tone3_27740 = ({ Value t53454 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t53454, ({ const Value t53453 = get(t_27729, NM(1086), SITE(33566)); truthy(t53453) ? t53453 : Value(0.0); })); });
(void)({ const Value t53455 = c2_27730; invoke(t53455, NM(159), SITE(33567), nullptr, uint32_t(0)); });
{ double X_27749 = (std::floor((a2_27737 / 6.0)) * 6.0);
for (; (X_27749 <= b_27738); (void)(X_27749 = (X_27749 + 6.0))) {
{
if ((((X_27749 < a2_27737) || !f3193(X_27749, t_27729)) || !f3193((X_27749 + 6.0), t_27729))) {
continue;
}
Value xa_27750 = ({ const Value t53457[] = {Value(X_27749), Value(z_27739)}; call(PX_27731, undefined, t53457, uint32_t(2)); }); Value xb_27751 = ({ const Value t53458[] = {Value((X_27749 + 6.0)), Value(z_27739)}; call(PX_27731, undefined, t53458, uint32_t(2)); }); Value y02_27752 = ({ const Value t53459[] = {add(f3192(X_27749, world_27733), Value(6.1)), Value(z_27739)}; call(PY_27732, undefined, t53459, uint32_t(2)); }); Value y12_27753 = ({ const Value t53460[] = {f3192(X_27749, world_27733), Value(z_27739)}; call(PY_27732, undefined, t53460, uint32_t(2)); });
(void)({ const Value t53461 = c2_27730; ({ const Value t53462[] = {xa_27750, y02_27752, Value(((num(xb_27751) - num(xa_27750)) + 0.6)), Value((num(y12_27753) - num(y02_27752)))}; invoke(t53461, NM(214), SITE(33568), t53462, uint32_t(4)); }); });
}
} }
(void)({ const Value t53463 = f3195(listed({Value(70.0), Value(72.0), Value(78.0)}), K_27728); set(c2_27730, NM(25), t53463, SITE(33569)); t53463; });
(void)({ const Value t53464 = c2_27730; invoke(t53464, NM(161), SITE(33570), nullptr, uint32_t(0)); });
(void)({ const Value t53465 = c2_27730; invoke(t53465, NM(159), SITE(33571), nullptr, uint32_t(0)); });
for (Walk t53466(listed({Value(1.1), Value(4.6), Value(5.1)})); t53466.next();) { Value h4_27754 = t53466.now();
{ double X_27755 = (std::floor((a2_27737 / 6.0)) * 6.0);
for (; (X_27755 <= b_27738); (void)(X_27755 = (X_27755 + 6.0))) {
if ((((X_27755 >= a2_27737) && f3193(X_27755, t_27729)) && f3193((X_27755 + 6.0), t_27729))) {
{
(void)({ const Value t53468 = c2_27730; ({ const Value t53469[] = {({ const Value t53470[] = {Value(X_27755), Value(z_27739)}; call(PX_27731, undefined, t53470, uint32_t(2)); }), ({ const Value t53471[] = {add(f3192(X_27755, world_27733), h4_27754), Value(z_27739)}; call(PY_27732, undefined, t53471, uint32_t(2)); })}; invoke(t53468, NM(166), SITE(33572), t53469, uint32_t(2)); }); });
(void)({ const Value t53472 = c2_27730; ({ const Value t53473[] = {add(({ const Value t53474[] = {Value((X_27755 + 6.0)), Value(z_27739)}; call(PX_27731, undefined, t53474, uint32_t(2)); }), Value(0.5)), ({ const Value t53475[] = {add(f3192((X_27755 + 6.0), world_27733), h4_27754), Value(z_27739)}; call(PY_27732, undefined, t53475, uint32_t(2)); })}; invoke(t53472, NM(165), SITE(33573), t53473, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t53476 = f3195(listed({Value(140.0), Value(142.0), Value(144.0)}), K_27728); set(c2_27730, NM(158), t53476, SITE(33574)); t53476; });
(void)({ const double t53477 = 1.2; set(c2_27730, NM(162), Value(t53477), SITE(33575)); t53477; });
(void)({ const Value t53478 = c2_27730; invoke(t53478, NM(163), SITE(33576), nullptr, uint32_t(0)); });
double calm2_27744 = (1.0 - (0.85 * num(({ const Value t53479[] = {Value((num(get(K_27728, NM(370), SITE(33577))) / 1.2))}; call(G.clamp4_222, undefined, t53479, uint32_t(1)); }))));
if ((calm2_27744 > 0.1)) {
{
(void)({ const Value t53480 = c2_27730; invoke(t53480, NM(159), SITE(33578), nullptr, uint32_t(0)); });
{ double X_27756 = (std::ceil((a2_27737 / 12.0)) * 12.0);
for (; (X_27756 < b_27738); (void)(X_27756 = (X_27756 + 12.0))) {
{
if (!f3193(X_27756, t_27729)) {
continue;
}
(void)({ const Value t53482 = c2_27730; ({ const Value t53483[] = {({ const Value t53484[] = {Value(X_27756), Value(28.6)}; call(PX_27731, undefined, t53484, uint32_t(2)); }), ({ const Value t53485[] = {add(f3192(X_27756, world_27733), Value(6.2)), Value(28.6)}; call(PY_27732, undefined, t53485, uint32_t(2)); })}; invoke(t53482, NM(166), SITE(33579), t53483, uint32_t(2)); }); });
(void)({ const Value t53486 = c2_27730; ({ const Value t53487[] = {({ const Value t53488[] = {Value(X_27756), Value(z_27739)}; call(PX_27731, undefined, t53488, uint32_t(2)); }), ({ const Value t53489[] = {add(f3192(X_27756, world_27733), Value(6.1)), Value(z_27739)}; call(PY_27732, undefined, t53489, uint32_t(2)); })}; invoke(t53486, NM(165), SITE(33580), t53487, uint32_t(2)); }); });
(void)({ const Value t53490 = c2_27730; ({ const Value t53491[] = {({ const Value t53492[] = {Value(X_27756), Value(z_27739)}; call(PX_27731, undefined, t53492, uint32_t(2)); }), ({ const Value t53493[] = {f3192(X_27756, world_27733), Value(z_27739)}; call(PY_27732, undefined, t53493, uint32_t(2)); })}; invoke(t53490, NM(165), SITE(33581), t53491, uint32_t(2)); }); });
}
} }
(void)({ const Value t53496 = ({ const Value t53494 = K_27728; ({ const Value t53495[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_27744))}; invoke(t53494, NM(233), SITE(33582), t53495, uint32_t(2)); }); }); set(c2_27730, NM(158), t53496, SITE(33583)); t53496; });
(void)({ const double t53497 = 2.6; set(c2_27730, NM(162), Value(t53497), SITE(33584)); t53497; });
(void)({ const Value t53498 = c2_27730; invoke(t53498, NM(163), SITE(33585), nullptr, uint32_t(0)); });
(void)({ const Value t53501 = ({ const Value t53499 = K_27728; ({ const Value t53500[] = {tone3_27740, Value((0.22 * calm2_27744))}; invoke(t53499, NM(233), SITE(33586), t53500, uint32_t(2)); }); }); set(c2_27730, NM(158), t53501, SITE(33587)); t53501; });
(void)({ const double t53502 = 0.8; set(c2_27730, NM(162), Value(t53502), SITE(33588)); t53502; });
(void)({ const Value t53503 = c2_27730; invoke(t53503, NM(163), SITE(33589), nullptr, uint32_t(0)); });
}
}
{ double X_27757 = (std::ceil((a2_27737 / 96.0)) * 96.0);
for (; (X_27757 < b_27738); (void)(X_27757 = (X_27757 + 96.0))) {
{
if ((!f3193((X_27757 - 4.0), t_27729) || !f3193((X_27757 + 4.0), t_27729))) {
continue;
}
double m3_27758 = ({ Value t53505 = get(K_27728, NM(181), SITE(33590)); (num(t53505) / num(add(Value(z_27739), get(K_27728, NM(285), SITE(33591))))); }); Value Q2_27759 = ({ const Value t53506[] = {K_27728, ({ const Value t53507[] = {Value(X_27757), Value(z_27739)}; call(PX_27731, undefined, t53507, uint32_t(2)); }), ({ const Value t53508[] = {f3192(X_27757, world_27733), Value(z_27739)}; call(PY_27732, undefined, t53508, uint32_t(2)); }), Value(m3_27758), ({ const Value t53509 = K_27728; ({ const Value t53510[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t53509, NM(233), SITE(33592), t53510, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t53506, uint32_t(5)); });
(void)({ const Value t53511 = Q2_27759; ({ const Value t53512[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t53513 = K_27728; ({ const Value t53514[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t53513, NM(233), SITE(33593), t53514, uint32_t(1)); }); })}; invoke(t53511, NM(82), SITE(33594), t53512, uint32_t(5)); }); });
(void)({ const Value t53515 = Q2_27759; ({ const Value t53516[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t53517 = K_27728; ({ const Value t53518[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t53517, NM(233), SITE(33595), t53518, uint32_t(2)); }); })}; invoke(t53515, NM(82), SITE(33596), t53516, uint32_t(5)); }); });
(void)({ const Value t53519[] = {K_27728, ({ const Value t53520 = Q2_27759; ({ const Value t53521[] = {Value(0.0)}; invoke(t53520, NM(83), SITE(33597), t53521, uint32_t(1)); }); }), ({ const Value t53522 = Q2_27759; ({ const Value t53523[] = {Value(2.4)}; invoke(t53522, NM(241), SITE(33598), t53523, uint32_t(1)); }); }), Value((3.4 * m3_27758)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_2242, undefined, t53519, uint32_t(6)); });
(void)({ const Value t53524 = Q2_27759; ({ const Value t53525[] = {({ const Value t53527 = Value((({ double t53526 = X_27757; (t53526 - num(get(t_27729, NM(77), SITE(33599)))); }) / 1000.0)); ({ const Value t53528[] = {Value(1.0)}; invoke(t53527, NM(174), SITE(33600), t53528, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t53529 = K_27728; ({ const Value t53530[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t53529, NM(233), SITE(33601), t53530, uint32_t(2)); }); })}; invoke(t53524, NM(37), SITE(33602), t53525, uint32_t(5)); }); });
}
} }
(void)({ L3_27736; undefined; });
return undefined;
}
// want 90403
bool f3206(Value p_27837, Value pass2_27798, Value K_27796, double Zc_27807, Value G16_27806) { 
return (equal(pass2_27798, TX(662)) ? (!f3201(p_27837, K_27796, Zc_27807, G16_27806) && less(element(p_27837, 1.0), Value(36.0), 1)) : (equal(pass2_27798, TX(664)) ? (f3201(p_27837, K_27796, Zc_27807, G16_27806) && less(element(p_27837, 1.0), Value(36.0), 1)) : less(element(p_27837, 1.0), Value(36.0), 2)));
}
// add10 90524
Value f3223(Value Q2_27938, Value X02_27933, Value X12_27934, Value world_27935, Value out10_27932, Value K_27931) { Globals& G = *now_; 
{ Box* X_27939 = box(Value((std::ceil(((Jmax(num(X02_27933), num(({ const Value t53926 = Q2_27938; ({ const Value t53927[] = {Value(37.0)}; invoke(t53926, NM(95), SITE(33909), t53927, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t53925 = false;; t53925 = true) { if (t53925) { X_27939 = box(X_27939->v); (void)(X_27939->v = add(X_27939->v, Value(32.0)));
 } if (!({ Value t53930 = X_27939->v; less(t53930, Value((Jmin(num(X12_27934), num(({ const Value t53928 = Q2_27938; ({ const Value t53929[] = {Value(37.0)}; invoke(t53928, NM(96), SITE(33910), t53929, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t53933 = X_27939->v; less(t53933, add(({ const Value t53931 = Q2_27938; ({ const Value t53932[] = {Value(37.0)}; invoke(t53931, NM(95), SITE(33911), t53932, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t53936 = X_27939->v; less(t53936, Value((num(({ const Value t53934 = Q2_27938; ({ const Value t53935[] = {Value(37.0)}; invoke(t53934, NM(96), SITE(33912), t53935, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t53937[] = {world_27935, X_27939->v}; call(G.lockAt_2648, undefined, t53937, uint32_t(2)); })))) {
(void)({ const Value t53938 = out10_27932; ({ const Value t53939[] = {listed({Value(37.3), Value(function(w3224, "", 0, {K_27931, Value(reinterpret_cast<uint64_t>(X_27939), 0), Q2_27938}, 2))})}; invoke(t53938, NM(2), SITE(33913), t53939, uint32_t(1)); }); });
}
} }
return undefined;
}
// flash2 90998
Value f3263(Value K_28242) { Globals& G = *now_; 
const Value t54436 = K_28242; needObject(t54436); Value w_28243 = get(t54436, NM(119), SITE(34243)); Value time_28244 = get(t54436, NM(123), SITE(34244)); Value s2_28245 = get(t54436, NM(77), SITE(34245)); Value c2_28246 = get(t54436, NM(128), SITE(34246)); Value L3_28247 = get(t54436, NM(171), SITE(34247)); Value f3_28248 = get(t54436, NM(181), SITE(34248)); Value dz_28249 = get(t54436, NM(285), SITE(34249)); Value e_28250 = f3243(get(w_28243, NM(106), SITE(34250)), TX(2166), time_28244);
if (!truthy(e_28250)) {
return undefined;
}
Value m3_28251 = ({ const Value t54437 = G.kept6_2802; ({ const Value t54438[] = {w_28243}; invoke(t54437, NM(176), SITE(34251), t54438, uint32_t(1)); }); });
if (!truthy(m3_28251)) {
(void)({ const Value t54439 = G.kept6_2802; ({ const Value t54440[] = {w_28243, (m3_28251 = Value(object()))}; invoke(t54439, NM(179), SITE(34252), t54440, uint32_t(2)); }); });
}
if (({ Value t54444 = ({ Value t54442; t54442 = ({ const Value t54443 = get(m3_28251, NM(574), SITE(34253)); if (t54443.none()) goto L54441; get(t54443, NM(115), SITE(34254)); }); L54441: t54442; }); !equal(t54444, get(e_28250, NM(115), SITE(34255))); })) {
(void)({ Value t54448 = m3_28251; ({ const Value t54447 = made(SHAPE(502), {get(e_28250, NM(115), SITE(34256)), add(s2_28245, Value(((num(({ const Value t54445 = e_28250; ({ const Value t54446[] = {Value(4.0)}; invoke(t54445, NM(126), SITE(34257), t54446, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t54448, NM(574), t54447, SITE(34258)); t54447; }); });
}
Value X_28252 = get(get(m3_28251, NM(574), SITE(34259)), NM(83), SITE(34260)); double z_28253 = 3300.0; Value x_28254 = ({ const Value t54449 = K_28242; ({ const Value t54450[] = {X_28252, Value(z_28253)}; invoke(t54449, NM(296), SITE(34261), t54450, uint32_t(2)); }); }); Value y_28255 = ({ const Value t54451 = K_28242; ({ const Value t54452[] = {({ const Value t54453 = get(K_28242, NM(78), SITE(34262)); ({ const Value t54454[] = {X_28252, Value(z_28253)}; invoke(t54453, NM(53), SITE(34263), t54454, uint32_t(2)); }); }), Value(z_28253)}; invoke(t54451, NM(297), SITE(34264), t54452, uint32_t(2)); }); }); double k_28256 = (num(f3_28248) / num(add(Value(z_28253), dz_28249))); Value t_28257 = get(e_28250, NM(122), SITE(34265));
if ((std::fabs((num(X_28252) - num(s2_28245))) > 5000.0)) {
return undefined;
}
if (less(t_28257, Value(0.5), 0)) {
{
double a2_28261 = (less(t_28257, Value(0.06), 0) ? (num(t_28257) / 0.06) : std::exp(((-(num(t_28257) - 0.06)) * 8.0)));
(void)({ const Value t54455[] = {c2_28246, x_28254, Value((num(y_28255) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_28261)}; call(G.lamp6_2804, undefined, t54455, uint32_t(6)); });
(void)({ const Value t54456[] = {c2_28246, x_28254, Value((num(y_28255) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28261)}; call(G.dot_2805, undefined, t54456, uint32_t(6)); });
}
}
Value col_28258 = ({ const Value t54457[] = {({ const Value t54458 = L3_28247; ({ const Value t54459[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t54458, NM(267), SITE(34266), t54459, uint32_t(1)); }); }), get(L3_28247, NM(78), SITE(34267)), Value(0.1)}; call(G.mixc2_1629, undefined, t54457, uint32_t(3)); }); double V3_28259 = (34.0 + (16.0 * num(({ const Value t54460 = e_28250; ({ const Value t54461[] = {Value(5.0)}; invoke(t54460, NM(126), SITE(34268), t54461, uint32_t(1)); }); })))); double g_28260 = 1.62;
{ Box* i_28262 = box(Value(0.0));
for (bool t54462 = false;; t54462 = true) { if (t54462) { i_28262 = box(i_28262->v); (i_28262->v = Value((num(i_28262->v) + 1.0)));
 } if (!less(i_28262->v, Value(60.0), 0)) break;
{
double v_28264 = (V3_28259 * (0.35 + (0.65 * num(f3264(1.0, w_28243, e_28250, i_28262))))); double a2_28265 = (0.72 + (0.24 * (num(f3264(2.0, w_28243, e_28250, i_28262)) - 0.5))); double d_28266 = (truthy(double(i32(num(i_28262->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_28267 = ({ double t54463 = ((v_28264 * std::sin(a2_28265)) * num(t_28257)); (t54463 - (((g_28260 / 2.0) * num(t_28257)) * num(t_28257))); });
if ((h4_28267 < 0.0)) {
continue;
}
double o_28268 = ({ double t54464 = (((v_28264 * std::cos(a2_28265)) * num(t_28257)) * d_28266); (t54464 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3264(3.0, w_28243, e_28250, i_28262)), 2.0)))))); });
(void)({ const Value t54466 = ({ const Value t54465[] = {col_28258, Value((0.5 * (1.0 - ((0.5 * num(t_28257)) / 60.0))))}; call(G.css2_1628, undefined, t54465, uint32_t(2)); }); set(c2_28246, NM(25), t54466, SITE(34269)); t54466; });
double q2_28269 = (1.1 + (num(t_28257) * 0.03));
(void)({ const Value t54467 = c2_28246; ({ const Value t54468[] = {Value((num(add(x_28254, Value((o_28268 * k_28256)))) - (q2_28269 / 2.0))), Value(((num(y_28255) - (h4_28267 * k_28256)) - (q2_28269 / 2.0))), Value(q2_28269), Value(q2_28269)}; invoke(t54467, NM(44), SITE(34270), t54468, uint32_t(4)); }); });
}
} }
return undefined;
}
// boardFace 91725
Value f3306(Value B12_28594, Value w_28595, Value q2_28596, Value S37_28597, Value i_28598, Value k_28599, Value time_28600) { Globals& G = *now_; 
(void)({ const Value t55259 = G.PANEL_2827; const Value t55260 = element(t55259, k_28599); ({ const Value t55261[] = {B12_28594, Value(12.0), Value(G.H3_2808), i_28598}; call(t55260, t55259, t55261, uint32_t(4)); }); });
(void)({ const Value t55262[] = {B12_28594, Value(function(w3307, "", 1, {w_28595, time_28600, q2_28596, S37_28597, i_28598, k_28599}, 2))}; call(G.onto3_2837, undefined, t55262, uint32_t(2)); });
return undefined;
}
// zn 95603
double f3496(Value X_30033, double Zn_29995, double H6_29997, Value a0_30020, Value b0_30021) { Globals& G = *now_; 
return (Zn_29995 + (5.5 * (1.0 - num(({ const Value t58593[] = {Value(f3495(X_30033, H6_29997, a0_30020, b0_30021)), Value(1.0), Value(9.0)}; call(G.ease_225, undefined, t58593, uint32_t(3)); })))));
}
Value w3496(const Call& c) { (void)c; const double Zn_29995 = num(c.fn->held_()[0]); const double H6_29997 = num(c.fn->held_()[1]); const Value a0_30020 = c.fn->held_()[2]; const Value b0_30021 = c.fn->held_()[3]; return Value(f3496(c[0], Zn_29995, H6_29997, a0_30020, b0_30021)); }
// belltower 96625
Value f3586(Value K_30660, Value P14_30661, double x_30662, Value s2_30663) { Globals& G = *now_; 
Value f3_30664 = ({ const Value t60231[] = {K_30660}; call(G.near6_2238, undefined, t60231, uint32_t(1)); }); Value wood4_30665 = ({ const Value t60232[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30664, undefined, t60232, uint32_t(1)); });
(void)({ const Value t60233 = P14_30661; ({ const Value t60234[] = {Value((x_30662 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t60235[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30664, undefined, t60235, uint32_t(1)); })}; invoke(t60233, NM(82), SITE(37345), t60234, uint32_t(5)); }); });
(void)({ const Value t60236 = P14_30661; ({ const Value t60237[] = {listed({listed({listed({Value((x_30662 - 2.2)), Value(0.8)}), listed({Value((x_30662 - 1.8)), Value(4.2)})}), listed({listed({Value((x_30662 + 2.2)), Value(0.8)}), listed({Value((x_30662 + 1.8)), Value(4.2)})}), listed({listed({Value((x_30662 - 2.0)), Value(3.6)}), listed({Value((x_30662 + 2.0)), Value(3.6)})})}), wood4_30665, Value(Jmax(1.4, (0.3 * num(get(P14_30661, NM(235), SITE(37346))))))}; invoke(t60236, NM(246), SITE(37347), t60237, uint32_t(3)); }); });
(void)({ const Value t60238 = P14_30661; ({ const Value t60239[] = {listed({listed({Value((x_30662 - 0.75)), Value(1.7)}), listed({Value((x_30662 - 0.7)), Value(3.0), Value((x_30662 - 0.4)), Value(3.4)}), listed({Value(x_30662), Value(3.6), Value((x_30662 + 0.4)), Value(3.4)}), listed({Value((x_30662 + 0.7)), Value(3.0), Value((x_30662 + 0.75)), Value(1.7)})}), ({ const Value t60240[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_30664, undefined, t60240, uint32_t(1)); })}; invoke(t60238, NM(481), SITE(37348), t60239, uint32_t(2)); }); });
double u_30666 = Jmod(num(({ double t60242 = (num(get(K_30660, NM(123), SITE(37349))) / 24.0); add(Value(t60242), ({ const Value t60241[] = {s2_30663, Value(3.0)}; call(G.hash_226, undefined, t60241, uint32_t(2)); })); })), 1.0); double sw_30667 = ((u_30666 < 0.05) ? (std::sin(((u_30666 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t60243 = P14_30661; ({ const Value t60244[] = {listed({listed({listed({Value(((x_30662 - 2.6) + sw_30667)), Value(2.2)}), listed({Value(((x_30662 - 1.2) + sw_30667)), Value(2.2)})})}), ({ const Value t60245[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_30664, undefined, t60245, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_30661, NM(235), SITE(37350))))))}; invoke(t60243, NM(246), SITE(37351), t60244, uint32_t(3)); }); });
(void)({ const Value t60246[] = {K_30660, P14_30661, Value(x_30662), Value(4.4), Value(4.1), Value(2.1), ({ const Value t60247[] = {({ Value t60249 = G.TILE5_3060; element(t60249, ({ const Value t60248[] = {s2_30663, Value(3.0)}; call(G.mod2_3019, undefined, t60248, uint32_t(2)); })); })}; call(f3_30664, undefined, t60247, uint32_t(1)); }), made(SHAPE(538), {Value(1.1)})}; call(G.roof2_2974, undefined, t60246, uint32_t(8)); });
return undefined;
}
// ledwall 96956
Value f3607(Value K_30908, Value i_30909, Value T4_30910) { Globals& G = *now_; 
Value P14_30911 = ({ const Value t61039[] = {K_30908, T4_30910}; call(G.at6_3072, undefined, t61039, uint32_t(2)); }); Value f3_30912 = ({ const Value t61040[] = {K_30908}; call(G.near6_2238, undefined, t61040, uint32_t(1)); }); Value s2_30913 = get(i_30909, NM(106), SITE(37731));
(void)({ const Value t61041 = P14_30911; ({ const Value t61042[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t61043[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_30912, undefined, t61043, uint32_t(1)); })}; invoke(t61041, NM(82), SITE(37732), t61042, uint32_t(5)); }); });
(void)({ const Value t61044[] = {K_30908, P14_30911, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_30913, made(SHAPE(531), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_2972, undefined, t61044, uint32_t(10)); });
(void)({ const Value t61045[] = {K_30908, P14_30911, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_30913}; call(G.face2_3081, undefined, t61045, uint32_t(8)); });
(void)({ const Value t61046[] = {K_30908, P14_30911, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t61047[] = {get(G.WORD_2962, NM(1643), SITE(37733)), ({ const Value t61048 = T4_30910; ({ const Value t61049[] = {Value(1.0)}; invoke(t61048, NM(126), SITE(37734), t61049, uint32_t(1)); }); })}; call(G.pickOf2_3020, undefined, t61047, uint32_t(2)); }), ({ Value t61051 = G.BAND_2952; element(t61051, ({ const Value t61050[] = {s2_30913, Value(8.0)}; call(G.mod2_3019, undefined, t61050, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2971, undefined, t61046, uint32_t(9)); });
return undefined;
}
Value w3607(const Call& c) { (void)c;  return Value(f3607(c[0], c[1], c[2])); }
// verge5 105204
Value f3900(double s2_33137, Value i_33108, Value sc_33106, Value out10_33110) { Globals& G = *now_; 
double d_33138 = (s2_33137 - num(get(i_33108, NM(77), SITE(39472)))); Value a3_33139 = add(f3897(Value(s2_33137), sc_33106, out10_33110), Value(0.55)); double b_33140 = (({ Value t64666 = ({ const Value t64665[] = {Value(d_33138)}; call(G.slip_679, undefined, t64665, uint32_t(1)); }); (num(t64666) * num(get(G.YARD_1002, NM(771), SITE(39473)))); }) - 1.75);
return listed({a3_33139, Value(Jmax(num(a3_33139), b_33140))});
}
// order 107370
Value f3949(Value l_33535) { Globals& G = *now_; 
Value g_33536 = ({ const Value t65625 = l_33535; ({ const Value t65626[] = {Value(function(w3950, "", 1, {}, 2))}; invoke(t65625, NM(52), SITE(40354), t65626, uint32_t(1)); }); });
{ double i_33540 = (num(lengthOf(g_33536, SITE(40355))) - 1.0);
for (; (i_33540 >= 0.0); (i_33540 = (i_33540 - 1.0))) {
{
Value s2_33541 = element(g_33536, i_33540);
double b_33542 = 0.0;
{ double e_33543 = (i_33540 + 1.0);
for (; ({ double t65629 = e_33543; less(Value(t65629), lengthOf(g_33536, SITE(40356)), 0); }); (e_33543 = (e_33543 + 1.0))) {
{
Value q2_33544 = element(g_33536, e_33543); Value c2_33545 = ({ const Value t65630[] = {get(s2_33541, NM(222), SITE(40357)), get(s2_33541, NM(223), SITE(40358)), get(q2_33544, NM(222), SITE(40359)), get(q2_33544, NM(223), SITE(40360))}; call(G.cross3_3413, undefined, t65630, uint32_t(4)); });
if (less(c2_33545, Value(0.2), 2)) {
continue;
}
if ((less(c2_33545, Value((0.8 * ({ Value t65631 = get(s2_33541, NM(4), SITE(40361)); Jmin(num(t65631), num(get(q2_33544, NM(4), SITE(40362)))); }))), 1) && (((equal(get(q2_33544, NM(56), SITE(40363)), TX(1857)) && ({ Value t65632 = get(s2_33541, NM(182), SITE(40364)); less(t65632, Value((0.5 * num(get(q2_33544, NM(182), SITE(40365))))), 0); })) && ({ Value t65633 = get(s2_33541, NM(4), SITE(40366)); less(t65633, Value((num(get(q2_33544, NM(4), SITE(40367))) * 0.7)), 1); })) || ((equal(get(s2_33541, NM(56), SITE(40368)), TX(1857)) && ({ Value t65634 = get(q2_33544, NM(182), SITE(40369)); less(t65634, Value((0.5 * num(get(s2_33541, NM(182), SITE(40370))))), 0); })) && ({ Value t65635 = get(q2_33544, NM(4), SITE(40371)); less(t65635, Value((num(get(s2_33541, NM(4), SITE(40372))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_33544, NM(56), SITE(40373)), TX(1857))) {
{
(void)({ const double t65637 = ({ Value t65636 = get(s2_33541, NM(862), SITE(40374)); Jmax(num(t65636), (num(get(q2_33544, NM(862), SITE(40375))) * 0.8)); }); set(s2_33541, NM(862), Value(t65637), SITE(40376)); t65637; });
(void)(b_33542 = ({ double t65640 = b_33542; Jmax(t65640, num(({ Value t65639 = get(q2_33544, NM(96), SITE(40377)); add(t65639, Value((({ Value t65638 = get(q2_33544, NM(862), SITE(40378)); (num(t65638) - num(get(s2_33541, NM(862), SITE(40379)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t65642 = ({ Value t65641 = get(q2_33544, NM(862), SITE(40380)); Jmax(num(t65641), (num(get(s2_33541, NM(862), SITE(40381))) * 0.8)); }); set(q2_33544, NM(862), Value(t65642), SITE(40382)); t65642; });
(void)(b_33542 = ({ double t65645 = b_33542; Jmax(t65645, num(({ Value t65644 = get(q2_33544, NM(96), SITE(40383)); add(t65644, Value((({ Value t65643 = get(q2_33544, NM(862), SITE(40384)); (num(t65643) - num(get(s2_33541, NM(862), SITE(40385)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_33545, Value((0.45 * num(get(s2_33541, NM(4), SITE(40386))))), 1) && !(({ Value t65646 = get(q2_33544, NM(182), SITE(40387)); less(t65646, Value((0.55 * num(get(s2_33541, NM(182), SITE(40388))))), 0); }) && ({ Value t65647 = get(q2_33544, NM(4), SITE(40389)); less(t65647, Value((0.5 * num(get(s2_33541, NM(4), SITE(40390))))), 0); })))) {
(void)(b_33542 = ({ double t65649 = b_33542; Jmax(t65649, num(add(({ Value t65648 = get(q2_33544, NM(96), SITE(40391)); add(t65648, get(q2_33544, NM(862), SITE(40392))); }), Value(0.8)))); }));
} else {
if (((({ Value t65650 = get(q2_33544, NM(4), SITE(40393)); less(t65650, Value((0.6 * num(get(s2_33541, NM(4), SITE(40394))))), 0); }) && less(c2_33545, Value((0.8 * num(get(q2_33544, NM(4), SITE(40395))))), 1)) && ({ Value t65651 = get(q2_33544, NM(182), SITE(40396)); less(t65651, Value((0.8 * num(get(s2_33541, NM(182), SITE(40397))))), 0); }))) {
(void)({ const Value t65652 = s2_33541; set(q2_33544, NM(398), t65652, SITE(40398)); t65652; });
}
}
}
} }
(void)({ const double t65653 = b_33542; set(s2_33541, NM(96), Value(t65653), SITE(40399)); t65653; });
}
} }
for (Walk t65654(g_33536); t65654.next();) { Value q2_33546 = t65654.now();
if (truthy(({ const Value t65655 = get(q2_33546, NM(398), SITE(40400)); !truthy(t65655) ? t65655 : Value(equal(get(q2_33546, NM(96), SITE(40401)), Value(0.0))); }))) {
{
(void)({ const double t65657 = ({ Value t65656 = get(q2_33546, NM(862), SITE(40402)); Jmin(num(t65656), (less(get(q2_33546, NM(182), SITE(40404)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_33546, NM(4), SITE(40403)))) : 1.8)); }); set(q2_33546, NM(862), Value(t65657), SITE(40405)); t65657; });
(void)({ const double t65659 = ({ Value t65658 = get(get(q2_33546, NM(398), SITE(40406)), NM(96), SITE(40407)); (num(t65658) - num(get(q2_33546, NM(862), SITE(40408)))); }); set(q2_33546, NM(96), Value(t65659), SITE(40409)); t65659; });
}
}
}
double base10_33537 = num(({ const Value t65660 = global(NM(14), SITE(40410)); ({ Arr* t65661 = array(2); t65661->push(Value(0.0)); spread(t65661, ({ const Value t65662 = g_33536; ({ const Value t65663[] = {Value(function(w3951, "", 1, {}, 2))}; invoke(t65662, NM(16), SITE(40411), t65663, uint32_t(1)); }); })); const Value t65661r = invoke(t65660, NM(287), SITE(40412), t65661->a, uint32_t(t65661->n)); keep(t65661); t65661r; }); }));
for (Walk t65664(g_33536); t65664.next();) { Value s2_33548 = t65664.now();
(void)({ const Value t65665 = s2_33548; const Value t65667 = get(t65665, NM(96), SITE(40413)); const double t65668 = (num(t65667) - base10_33537); set(t65665, NM(96), Value(t65668), SITE(40414)); t65668; });
}

for (Walk t65669(l_33535); t65669.next();) { Value s2_33552 = t65669.now();
if (equal(get(s2_33552, NM(1714), SITE(40415)), TX(2415))) {
(void)f3952(s2_33552);
}
}
for (Walk t65670(l_33535); t65670.next();) { Value s2_33553 = t65670.now();
if (equal(get(s2_33553, NM(1714), SITE(40416)), TX(2414))) {
{
Value u_33554 = ({ const Value t65671 = g_33536; ({ const Value t65672[] = {Value(function(w3953, "", 1, {s2_33553}, 2))}; invoke(t65671, NM(355), SITE(40417), t65672, uint32_t(1)); }); });
(void)({ const double t65673 = (truthy(u_33554) ? (num(get(u_33554, NM(96), SITE(40418))) - 0.5) : 0.0); set(s2_33553, NM(96), Value(t65673), SITE(40419)); t65673; });
}
}
}
return undefined;
}
// function 107692
Value w4004(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_33828 = c.fn->held_()[0];  Value q2_33836 = c[0]; 
return Value(less(({ const Value t66128[] = {Value((num(get(q2_33836, NM(182), SITE(40776))) - num(h4_33828)))}; call(G.abs10_3404, undefined, t66128, uint32_t(1)); }), Value(0.5), 0));
}
// function 107786
Value w4027(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_33944 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_33947 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_33955 = c[0]; Value h4_33956 = c[1]; Value b_33957 = c[2]; 
return listed({Value((num(b_33957) - num(B12_33600->v))), Value(({ double t66199 = (num(a2_33955) - num(x_33944->v)); Jhypot(t66199, (num(h4_33956) - num(y_33947->v))); }))});
}
// ring6 108286
Value f4105(double more7_34406, double y_34407, double n3_34394, double cx_34395, Value at14_34391, Value f3_34390, double cb_34396) { 
return ({ const Value t66853 = global(NM(154), SITE(41386)); ({ const Value t66854[] = {made(SHAPE(11), {Value(n3_34394)}), Value(function(w4106, "", 2, {Value(n3_34394), Value(more7_34406), Value(cx_34395), at14_34391, f3_34390, Value(y_34407), Value(cb_34396)}, 2))}; invoke(t66853, NM(100), SITE(41387), t66854, uint32_t(2)); }); });
}
// paint4 109763
Value f4214(Value c2_35115, Value L3_35108) { 
return ({ const Value t68367 = (truthy(L3_35108) ? ({ const Value t68365 = L3_35108; ({ const Value t68366[] = {c2_35115}; invoke(t68365, NM(267), SITE(42314), t68366, uint32_t(1)); }); }) : c2_35115); ({ const Value t68368[] = {Value(function(w4215, "", 1, {}, 2))}; invoke(t68367, NM(16), SITE(42315), t68368, uint32_t(1)); }); });
}
// poles2 110151
Value f4267(Value sc_35439, Value L3_35440, Value at14_35441, Value out10_35442, Value q2_35443, Value V3_35444) { Globals& G = *now_; 
Value w_35445 = get(sc_35439, NM(4), SITE(42685)); double G16_35446 = 31.0; Value S03_35447 = get(out10_35442, NM(77), SITE(42686)); Value S110_35448 = add(S03_35447, get(out10_35442, NM(58), SITE(42687))); double H6_35449 = 10.4;
{ Box* i_35454 = box(Value((std::floor((num(S03_35447) / G16_35446)) - 1.0)));
for (bool t68868 = false;; t68868 = true) { if (t68868) { i_35454 = box(i_35454->v); (i_35454->v = Value((num(i_35454->v) + 1.0)));
 } if (!less(Value(((num(i_35454->v) * G16_35446) + 4.0)), S110_35448, 0)) break;
{
double X_35455 = ((num(i_35454->v) * G16_35446) + 4.0);
if ((less(Value(X_35455), S03_35447, 0) || !truthy(f4268(X_35455, q2_35443, out10_35442)))) {
continue;
}
Value p_35456 = ({ const Value t68869 = sc_35439; ({ const Value t68870[] = {Value(X_35455), out10_35442}; invoke(t68869, NM(173), SITE(42688), t68870, uint32_t(2)); }); }); double o_35457 = f4269(p_35456);
(void)({ const Value t68871 = sc_35439; ({ const Value t68872[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(0.3), Value(H6_35449), Value(0.3), G.GREY4_3549}; invoke(t68871, NM(882), SITE(42689), t68872, uint32_t(8)); }); });
(void)({ const Value t68873 = sc_35439; ({ const Value t68874[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t68873, NM(882), SITE(42690), t68874, uint32_t(9)); }); });
(void)({ const Value t68875 = sc_35439; ({ const Value t68876[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t68875, NM(882), SITE(42691), t68876, uint32_t(9)); }); });
(void)({ const Value t68877 = sc_35439; ({ const Value t68878[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t68877, NM(882), SITE(42692), t68878, uint32_t(9)); }); });
(void)({ const Value t68879 = sc_35439; ({ const Value t68880[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t68879, NM(882), SITE(42693), t68880, uint32_t(9)); }); });
if (less(f4270(2.0, w_35445, i_35454), Value(0.55), 0)) {
for (Walk t68881(listed({Value((-0.52)), Value(0.52)})); t68881.next();) { Value d_35461 = t68881.now();
(void)({ const Value t68882 = sc_35439; ({ const Value t68883[] = {L3_35440, p_35456, at14_35441, add(Value(o_35457), d_35461), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t68882, NM(882), SITE(42694), t68883, uint32_t(9)); }); });
}
}
if (less(f4270(5.0, w_35445, i_35454), Value(0.6), 0)) {
{
(void)({ const Value t68884 = sc_35439; ({ const Value t68885[] = {L3_35440, p_35456, at14_35441, Value((o_35457 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3549, Value(5.6)}; invoke(t68884, NM(882), SITE(42695), t68885, uint32_t(9)); }); });
(void)({ const Value t68886 = get(out10_35442, NM(258), SITE(42696)); ({ const Value t68887[] = {made(SHAPE(572), {({ const Value t68888[] = {p_35456, Value((o_35457 + 1.2)), add(get(p_35456, NM(200), SITE(42697)), Value(5.5))}; call(at14_35441, undefined, t68888, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t68886, NM(2), SITE(42698), t68887, uint32_t(1)); }); });
}
}
if (!truthy(f4268((X_35455 + G16_35446), q2_35443, out10_35442))) {
continue;
}
Value n3_35459 = ({ const Value t68889 = sc_35439; ({ const Value t68890[] = {Value((X_35455 + G16_35446)), out10_35442}; invoke(t68889, NM(173), SITE(42699), t68890, uint32_t(2)); }); });
for (Walk t68891(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t68891.next();) { const Value t68892 = listOf(t68891.now()); Value d_35462 = element(t68892, 0.0); Value h4_35463 = element(t68892, 1.0); Value sag_35464 = element(t68892, 2.0);
(void)({ Value t68895 = ({ const Value t68893[] = {sc_35439, out10_35442, Value(X_35455), add(Value(o_35457), d_35462), add(get(p_35456, NM(200), SITE(42700)), h4_35463)}; call(G.place5_3540, undefined, t68893, uint32_t(5)); }); f4242(V3_35444, t68895, ({ const Value t68894[] = {sc_35439, out10_35442, Value((X_35455 + G16_35446)), add(Value(f4269(n3_35459)), d_35462), add(get(n3_35459, NM(200), SITE(42701)), h4_35463)}; call(G.place5_3540, undefined, t68894, uint32_t(5)); }), sag_35464, 5.0); });
}
}
} }
return undefined;
}
// dice6 110333
double f4310(double X_35705, Value side7_35700, Value sd_35576, Value n3_35702, Value free4_35574, Value sc_35568, Value z_35701, Value w_35575) { Globals& G = *now_; 
double j_35706 = (std::floor((X_35705 / 260.0)) + (less(side7_35700, Value(0.0), 1) ? G.OTHER2_3560 : 0.0));
return ((((less(({ const Value t69165[] = {sd_35576, add(Value(1773.0), n3_35702), Value(j_35706)}; call(G.hash_226, undefined, t69165, uint32_t(3)); }), Value(0.9), 1) || less(f4295(Value(X_35705), TX(2063), w_35575), Value(0.6), 0)) || !truthy(({ const Value t69166[] = {Value(X_35705), Value(24.0)}; call(free4_35574, undefined, t69166, uint32_t(2)); }))) || less(({ const Value t69167 = get(sc_35568, NM(78), SITE(42854)); ({ const Value t69168[] = {Value(X_35705), z_35701}; invoke(t69167, NM(306), SITE(42855), t69168, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t69164[] = {sd_35576, add(Value(1770.0), n3_35702), Value(j_35706)}; call(G.hash_226, undefined, t69164, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// function 112973
Value w4364(const Call& c) { (void)c;   const Value p2_36018 = c.fn->held_()[0];  Value w_36021 = c[0]; 
return made(SHAPE(643), {Value((({ Value t69548 = element(w_36021, 0.0); (num(t69548) - num(get(p2_36018, NM(533), SITE(43093)))); }) * 100.0)), Value((num(element(w_36021, 1.0)) * 100.0))});
}
// function 113325
Value w4427(const Call& c) { (void)c;   const Value O2_36342 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value __36383 = c[0]; Value i_36384 = c[1]; 
return element(({ const Value t70653 = O2_36342; ({ const Value t70654[] = {Value((num(len2_36112) * (0.36 + (num(i_36384) * 0.012))))}; invoke(t70653, NM(53), SITE(43713), t70654, uint32_t(1)); }); }), 1.0);
}
// function 113367
Value w4434(const Call& c) { (void)c;   const Value ring6_36356 = c.fn->held_()[0]; const Value n3_36357 = c.fn->held_()[1]; const Value m3_36358 = c.fn->held_()[2]; const double M7_36352 = num(c.fn->held_()[3]);  Value l_36416 = c[0]; Value i_36417 = c[1]; 
return ({ const Value t70709 = l_36416; ({ const Value t70710[] = {Value(function(w4435, "", 2, {ring6_36356, i_36417, n3_36357, l_36416, m3_36358, Value(M7_36352)}, 2))}; invoke(t70709, NM(16), SITE(43740), t70710, uint32_t(1)); }); });
}
// function 113612
Value w4500(const Call& c) { (void)c;   const Value p_36677 = c.fn->held_()[0]; const double X_36679 = num(c.fn->held_()[1]); const Value w1_36681 = c.fn->held_()[2]; const double kS_36114 = num(c.fn->held_()[3]); const double S37_36106 = num(c.fn->held_()[4]); const double sideY_36115 = num(c.fn->held_()[5]); const double TT_36108 = num(c.fn->held_()[6]);  Value v_36726 = c[0]; 
return (truthy(get(p_36677, NM(635), SITE(43877))) ? ({ Value t71030 = element(v_36726, 2.0); f4420(t71030, ({ Value t71029 = get(p_36677, NM(635), SITE(43875)); add(t71029, Value(({ double t71028 = ((num(element(v_36726, 0.0)) - X_36679) / num(w1_36681)); (t71028 * num(({ const Value t71027 = get(p_36677, NM(217), SITE(43876)); truthy(t71027) ? t71027 : Value(0.0); }))); }))); }), kS_36114, S37_36106, sideY_36115, TT_36108); }) : listed({Value(0.0), Value(0.0)}));
}
// function 114688
Value w4582(const Call& c) { (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value P14_37192 = c.fn->held_()[1];   
return ({ Value t71551; t71551 = ({ const Value t71552 = q2_37186; const Value t71553 = get(t71552, NM(670), SITE(44115)); if (t71553.none()) goto L71550; ({ const Value t71554[] = {P14_37192}; call(t71553, t71552, t71554, uint32_t(1)); }); }); L71550: t71551; });
}
// function 116902
Value w4604(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37306 = c.fn->held_()[0]; const double w_37309 = num(c.fn->held_()[1]); const double y02_37307 = num(c.fn->held_()[2]); const double y12_37308 = num(c.fn->held_()[3]);   
(void)({ const Value t71923 = P14_37306; ({ const Value t71924[] = {({ const Value t71925[] = {Value((-w_37309)), Value(y02_37307), Value(w_37309), Value(y12_37308)}; call(G.bx_3628, undefined, t71925, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t71923, NM(181), SITE(44277), t71924, uint32_t(2)); }); });
{ double x_37310 = 0.0;
for (; (x_37310 < (w_37309 + 30.0)); (void)(x_37310 = (x_37310 + 28.0))) {
(void)({ const Value t71927 = P14_37306; ({ const Value t71928[] = {({ const Value t71929[] = {listed({Value(x_37310), Value(y02_37307)}), listed({Value((x_37310 + 14.0)), Value(y02_37307)}), listed({Value((x_37310 + 28.0)), Value(y12_37308)}), listed({Value((x_37310 + 14.0)), Value(y12_37308)})}; call(G.pp_3627, undefined, t71929, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t71927, NM(96), SITE(44278), t71928, uint32_t(2)); }); });
} }
return undefined;
}
// function 132145
Value w4655(const Call& c) { (void)c;     Value i_37596 = c[0]; 
return Value((equal(get(i_37596, NM(56), SITE(44609)), TX(40)) || equal(get(i_37596, NM(56), SITE(44610)), TX(41))));
}
// absorb 143981
double f4782(double f3_38445, Value T4_38446, Value hum2_38447) { if (missing(T4_38446)) T4_38446 = Value(15.0); if (missing(hum2_38447)) hum2_38447 = Value(65.0); 
Value K_38448 = add(T4_38446, Value(273.15)); double r_38449 = (num(K_38448) / 293.15); double sat_38450 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_38448)), 1.261)) + 4.6151)); double h4_38451 = (num(hum2_38447) * sat_38450); double fO_38452 = (24.0 + (((40400.0 * h4_38451) * (0.02 + h4_38451)) / (0.391 + h4_38451))); double fN_38453 = (Jpow(r_38449, (-0.5)) * (9.0 + ((280.0 * h4_38451) * std::exp(((-4.17) * (Jpow(r_38449, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_38445) * f3_38445) * ((1.84e-11 * std::sqrt(r_38449)) + (Jpow(r_38449, (-2.5)) * ({ double t74360 = ((0.01275 * std::exp(((-2239.1) / num(K_38448)))) / (fO_38452 + ((f3_38445 * f3_38445) / fO_38452))); (t74360 + ((0.1068 * std::exp(((-3352.0) / num(K_38448)))) / (fN_38453 + ((f3_38445 * f3_38445) / fN_38453)))); }))));
}
// function 145960
Value w4787(const Call& c) { (void)c;   const Value was_38472 = c.fn->held_()[0];  Value q3_38478 = c[0]; 
return Value(({ Value t74421 = get(q3_38478, NM(22), SITE(45792)); !equal(t74421, ({ Value t74419; t74419 = ({ const Value t74420 = was_38472; if (t74420.none()) goto L74418; get(t74420, NM(22), SITE(45793)); }); L74418: t74419; })); }));
}
// function 151458
Value w4838(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38748 = c.fn->held_()[0];  Value k_38754 = c[0]; 
return Value(({ Value t74937 = get(element(G.KITS_92, k_38754), NM(6), SITE(46353)); equal(t74937, get(c2_38748, NM(110), SITE(46354))); }));
}
// keepOld 151071
Value f4876(Value c2_38848, Box* bodily_38625, Box* OWNED2_38624, Box* FAULTS2_38567) { 
(void)({ const Value t75144 = made(SHAPE(721), {made(SHAPE(722), {get(get(c2_38848, NM(531), SITE(46598)), NM(1914), SITE(46599))}), get(c2_38848, NM(1913), SITE(46600)), ({ const Value t75142 = get(c2_38848, NM(1912), SITE(46601)); ({ const Value t75143[] = {Value(function(w4877, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t75142, NM(52), SITE(46602), t75143, uint32_t(1)); }); })}); set(c2_38848, NM(385), t75144, SITE(46603)); t75144; });
for (Walk t75145(OWNED2_38624->v); t75145.next();) { Value f3_38850 = t75145.now();
if (({ Value t75146 = element(c2_38848, f3_38850); !equal(t75146, ({ 0.0; undefined; })); })) {
(void)({ Value t75149 = get(c2_38848, NM(385), SITE(46605)); ({ const Value t75148 = ({ const Value t75147[] = {element(c2_38848, f3_38850)}; call(global(NM(1975), SITE(46604)), undefined, t75147, uint32_t(1)); }); put(t75149, f3_38850, t75148); t75148; }); });
}
}
return undefined;
}
// function 152603
Value w4944(const Call& c) { (void)c;   const Value l_39054 = c.fn->held_()[0]; const Value x_39056 = c.fn->held_()[1];  Value k2_39064 = c[0]; 
return ({ const bool t75708 = !truthy(element(element(l_39054, k2_39064), 1.0)); t75708 ? Value(t75708) : ({ const Value t75705 = element(l_39054, k2_39064); const Value t75706 = element(t75705, Value(1.0)); ({ const Value t75707[] = {x_39056}; call(t75706, t75705, t75707, uint32_t(1)); }); }); });
}
// prace 153271
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39291 = c.fn->held_()[0]; const Value car3_39286 = c.fn->held_()[1]; const Value q2_39290 = c.fn->held_()[2];   
return glue({({ const Value t76361[] = {({ const Value t76362[] = {r_39291}; call(G.he_4676, undefined, t76362, uint32_t(1)); })}; call(G.cap3_4678, undefined, t76361, uint32_t(1)); }), TX(3075), ({ const Value t76363[] = {get(car3_39286, NM(110), SITE(47648))}; call(G.ride4_4630, undefined, t76363, uint32_t(1)); }), TX(3076), ({ const Value t76364[] = {r_39291}; call(G.his_4677, undefined, t76364, uint32_t(1)); }), TX(3077), ({ const Value t76365[] = {r_39291}; call(G.he_4676, undefined, t76365, uint32_t(1)); }), TX(3078), ({ const Value t76366[] = {get(get(q2_39290, NM(236), SITE(47649)), NM(2067), SITE(47650))}; call(G.money_4604, undefined, t76366, uint32_t(1)); }), TX(3079)});
}
// function 154685
Value w5090(const Call& c) { (void)c;     Value x_39561 = c[0]; 
return element(x_39561, 1.0);
}
// function 154862
Value w5117(const Call& c) { (void)c;     Value x_39647 = c[0]; 
return get(x_39647, NM(181), SITE(48862));
}
// without3 155543
Value f5168(Value s2_39867) { Globals& G = *now_; 
Value swap3_39868 = Value(function(w5169, "swap3", 1, {}, 2)); Value e_39869 = get(s2_39867, NM(2035), SITE(50032));
(void)({ const Value t78722 = get(s2_39867, NM(1391), SITE(50033)); ({ const Value t78723[] = {swap3_39868}; invoke(t78722, NM(21), SITE(50034), t78723, uint32_t(1)); }); });
(void)f5169(get(s2_39867, NM(2027), SITE(50035)));
(void)({ const Value t78726 = ({ const Value t78724 = get(s2_39867, NM(1730), SITE(50036)); ({ const Value t78725[] = {Value(function(w5170, "", 1, {}, 2))}; invoke(t78724, NM(52), SITE(50037), t78725, uint32_t(1)); }); }); set(s2_39867, NM(1730), t78726, SITE(50038)); t78726; });
(void)({ const Value t78730 = ({ const Value t78728 = ({ const Value t78727 = get(s2_39867, NM(2032), SITE(50039)); truthy(t78727) ? t78727 : Value(array()); }); ({ const Value t78729[] = {Value(function(w5171, "", 1, {}, 2))}; invoke(t78728, NM(52), SITE(50040), t78729, uint32_t(1)); }); }); set(s2_39867, NM(2032), t78730, SITE(50041)); t78730; });
(void)({ const Value t78734 = ({ const Value t78732 = ({ const Value t78731 = get(s2_39867, NM(412), SITE(50042)); truthy(t78731) ? t78731 : Value(array()); }); ({ const Value t78733[] = {Value(function(w5172, "", 1, {}, 2))}; invoke(t78732, NM(52), SITE(50043), t78733, uint32_t(1)); }); }); set(s2_39867, NM(412), t78734, SITE(50044)); t78734; });
if (!truthy(get(get(s2_39867, NM(1926), SITE(50045)), NM(387), SITE(50046)))) {
{
(void)({ const double t78735 = 1.0; set(get(s2_39867, NM(1926), SITE(50047)), NM(387), Value(t78735), SITE(50048)); t78735; });
for (Walk t78736(listed({TX(3620), TX(3621), TX(2748), TX(3622), TX(3179), TX(866)})); t78736.next();) { Value k_39875 = t78736.now();
if (truthy(element(s2_39867, k_39875))) {
(void)({ const Value t78738 = ({ const Value t78737[] = {element(s2_39867, k_39875)}; call(G.renamed_4846, undefined, t78737, uint32_t(1)); }); put(s2_39867, k_39875, t78738); t78738; });
}
}
}
}
if (truthy(({ const Value t78745 = ({ const Value t78739 = e_39869; !truthy(t78739) ? t78739 : Value(equal(get(e_39869, NM(56), SITE(50049)), TX(3172))); }); !truthy(t78745) ? t78745 : ({ const Value t78744 = ({ const Value t78740 = G.GONE_4320; ({ const Value t78741[] = {get(e_39869, NM(910), SITE(50050))}; invoke(t78740, NM(57), SITE(50051), t78741, uint32_t(1)); }); }); truthy(t78744) ? t78744 : ({ const Value t78742 = G.GONE_4320; ({ const Value t78743[] = {get(e_39869, NM(2108), SITE(50052))}; invoke(t78742, NM(57), SITE(50053), t78743, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t78746 = 5.0; set(e_39869, NM(910), Value(t78746), SITE(50054)); t78746; });
(void)({ const double t78747 = 23.0; set(e_39869, NM(2108), Value(t78747), SITE(50055)); t78747; });
(void)({ const Value t78750 = ({ const Value t78748 = get(e_39869, NM(2101), SITE(50056)); ({ const Value t78749[] = {Value(function(w5173, "", 1, {}, 2))}; invoke(t78748, NM(16), SITE(50057), t78749, uint32_t(1)); }); }); set(e_39869, NM(2101), t78750, SITE(50058)); t78750; });
}
}
(void)({ const Value t78751 = G.TALE_4871; ({ const Value t78752[] = {s2_39867}; invoke(t78751, NM(1188), SITE(50059), t78752, uint32_t(1)); }); });
return s2_39867;
}
// function 156652
Value w5254(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p4_40176 = c[0]; 
return ({ const Value t79586 = p4_40176; ({ const Value t79587[] = {Value((truthy(get(s2_40132, NM(2173), SITE(50675))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5255, "", 1, {s2_40132}, 2)), Value((truthy(get(s2_40132, NM(2173), SITE(50676))) ? M_PI : 0.0))}; invoke(t79586, NM(431), SITE(50677), t79587, uint32_t(4)); }); });
}
// function 156712
Value w5282(const Call& c) { (void)c;     Value p2_40210 = c[0]; 
return ({ const Value t79669 = p2_40210; ({ const Value t79670[] = {Value(0.115), Value(0.014), Value(function(w5283, "", 1, {}, 2))}; invoke(t79669, NM(431), SITE(50720), t79670, uint32_t(3)); }); });
}
// hang2 157978
Value f5374(Value id_40588, Value f3_40589, Value p_40539, Value X_40534, Value B12_40538, Value k_40533, Value P14_40531) { 
Value q3_40590 = f5373(id_40588, P14_40531);
if (truthy(q3_40590)) {
(void)({ const Value t80438 = p_40539; ({ const Value t80439[] = {({ const Value t80440[] = {get(q3_40590, NM(7), SITE(51206))}; call(X_40534, undefined, t80440, uint32_t(1)); }), Value((num(B12_40538) - (num(get(q3_40590, NM(8), SITE(51207))) * num(k_40533)))), f3_40589}; invoke(t80438, NM(53), SITE(51208), t80439, uint32_t(3)); }); });
}
return undefined;
}
// function 158090
Value w5391(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40632 = c[0]; 
return ({ const Value t80609[] = {p2_40632, made(SHAPE(861), {get(s2_40532, NM(276), SITE(51287))})}; call(G.covered_4975, undefined, t80609, uint32_t(2)); });
}
// function 159769
Value w5526(const Call& c) { (void)c;     Value p3_41065 = c[0]; 
(void)({ const Value t81985 = p3_41065; ({ const Value t81986[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4263), Value(0.0)}; invoke(t81985, NM(126), SITE(52002), t81986, uint32_t(6)); }); });
(void)({ const Value t81987 = p3_41065; ({ const Value t81988[] = {TX(4283), Value(0.095), Value(0.19), Value(0.03), TX(4245)}; invoke(t81987, NM(122), SITE(52003), t81988, uint32_t(5)); }); });
(void)({ const Value t81989 = p3_41065; ({ const Value t81990[] = {TX(4284), Value(0.095), Value(0.13), Value(0.03), TX(4245)}; invoke(t81989, NM(122), SITE(52004), t81990, uint32_t(5)); }); });
(void)({ const Value t81991 = p3_41065; ({ const Value t81992[] = {TX(4285), Value(0.095), Value(0.09), Value(0.03), TX(4245)}; invoke(t81991, NM(122), SITE(52005), t81992, uint32_t(5)); }); });
(void)({ const Value t81993 = p3_41065; ({ const Value t81994[] = {TX(4286), Value(0.095), Value(0.05), Value(0.03), TX(4245)}; invoke(t81993, NM(122), SITE(52006), t81994, uint32_t(5)); }); });
return undefined;
}
// at 161045
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41357 = c.fn->held_()[0]; const bool v_41358 = truthy(c.fn->held_()[1]); const Value X_41361 = c.fn->held_()[2]; const Value P14_41356 = c.fn->held_()[3]; const double dead2_41360 = num(c.fn->held_()[4]); const Value d_41355 = c.fn->held_()[5];  Value t_41367 = c[0]; 
double dx_41368 = f5626(t_41367); Value m3_41369 = ({ Value t82745 = listed({listed({Value(0.0), get(G16_41357, NM(128), SITE(52423)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41357, NM(128), SITE(52424))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value((v_41358 ? 5.7 : 4.9)), add(X_41361, Value(0.2)), (v_41358 ? TX(1110) : TX(988)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), add(X_41361, Value(0.2)), TX(762), made(SHAPE(183), {Value((-1.0))})})}); f5322(t_41367, TX(2880), t82745, Value(object())); }); Value helper2_41370 = (v_41358 ? null : ({ Value t82746 = listed({listed({Value(0.0), add(get(P14_41356, NM(300), SITE(52425)), Value(0.5)), TX(61)}), listed({Value(4.0), add(get(P14_41356, NM(300), SITE(52426)), Value(0.5)), TX(61)}), listed({Value(7.0), add(get(G16_41357, NM(532), SITE(52427)), Value(0.8)), TX(470)})}); f5322(t_41367, TX(4339), t82746, made(SHAPE(183), {Value((-1.0))})); }));
return made(SHAPE(904), {made(SHAPE(905), {Value(dx_41368), Value(less(t_41367, Value(4.5), 0)), Value((dx_41368 / num(get(get(G16_41357, NM(359), SITE(52428)), NM(126), SITE(52429))))), Value((dx_41368 / num(get(get(G16_41357, NM(359), SITE(52430)), NM(126), SITE(52431))))), Value(0.0), (v_41358 ? ({ const Value t82747[] = {t_41367, Value(5.9), Value(6.6)}; call(G.S19_5088, undefined, t82747, uint32_t(3)); }) : Value(0.0)), Value(!v_41358), Value(true), (v_41358 ? Value(0.0) : f5627(t_41367, dead2_41360)), Value(((!v_41358 || less(t_41367, Value(dead2_41360), 0)) ? (0.012 * std::sin((num(t_41367) * 40.0))) : 0.0))}), ({ const Value t82748 = listed({(truthy(get(m3_41369, NM(928), SITE(52432))) ? null : m3_41369), helper2_41370}); ({ const Value t82749[] = {global(NM(501), SITE(52433))}; invoke(t82748, NM(52), SITE(52434), t82749, uint32_t(1)); }); }), listed({({ const Value t82750[] = {d_41355, G16_41357, (v_41358 ? Value(0.0) : f5627(t_41367, dead2_41360)), Value(dx_41368)}; call(G.ghost_5113, undefined, t82750, uint32_t(4)); }), Value(function(w5630, "", 1, {Value(v_41358), t_41367, Value(dead2_41360), G16_41357, Value(dx_41368)}, 2))}), Value(function(w5631, "fx", 2, {t_41367, Value(v_41358), G16_41357, d_41355, Value(dx_41368), Value(dead2_41360)}, 2)), listed({Value(function(w5632, "", 1, {Value(v_41358), t_41367, G16_41357}, 2))})});
}
// at 161091
Value w5640(const Call& c) { Globals& G = *now_; (void)c;   const double dies_41397 = num(c.fn->held_()[0]); const Value X_41396 = c.fn->held_()[1]; const Value G16_41395 = c.fn->held_()[2]; const Value d_41393 = c.fn->held_()[3]; const Value pitch_41401 = c.fn->held_()[4]; const double len2_41398 = num(c.fn->held_()[5]);  Value t_41404 = c[0]; 
Value run9_41405 = ({ const Value t82788[] = {t_41404, Value(0.6), Value(dies_41397)}; call(G.on6_5089, undefined, t82788, uint32_t(3)); }); Value bad_41406 = ({ const Value t82789[] = {t_41404, Value((dies_41397 - 1.6)), Value(dies_41397)}; call(G.on6_5089, undefined, t82789, uint32_t(3)); }); double hop2_41407 = Jmax(0.0, (1.0 - (std::fabs((num(t_41404) - dies_41397)) * 7.0))); double j_41408 = (truthy(run9_41405) ? ({ double t82790 = (truthy(bad_41406) ? 0.016 : 0.007); (t82790 * std::sin((num(t_41404) * (truthy(bad_41406) ? 47.0 : 83.0)))); }) : 0.0); Value y_41409 = ({ Value t82791 = listed({listed({Value(0.0), X_41396, TX(762)}), listed({Value(3.4), X_41396, TX(4409)}), listed({Value((dies_41397 + 0.4)), X_41396, TX(61)}), listed({Value(10.6), Value((num(X_41396) - 0.3)), TX(4082)}), listed({Value(12.0), Value((num(X_41396) - 0.3)), TX(675)}), listed({Value(14.4), Value((num(X_41396) - 0.3)), TX(919)})}); f5322(t_41404, TX(2880), t82791, made(SHAPE(183), {Value((-1.0))})); }); Value z_41410 = ({ Value t82792 = listed({listed({Value(0.0), add(X_41396, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41396, Value(0.85)), TX(816)}), listed({Value((dies_41397 - 0.5)), add(X_41396, Value(0.85)), TX(61)}), listed({Value((dies_41397 + 0.4)), add(X_41396, Value(0.85)), TX(926)}), listed({Value(11.4), add(X_41396, Value(0.85)), TX(988)})}); f5322(t_41404, TX(2795), t82792, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(y_41409, NM(113), SITE(52470)), TX(4409))) {
{
(void)({ const Value t82793 = TX(61); set(y_41409, NM(113), t82793, SITE(52471)); t82793; });
(void)({ const Value t82794 = made(SHAPE(907), {Value(((-0.18) + (0.05 * std::sin((num(t_41404) * 9.0)))))}); set(y_41409, NM(633), t82794, SITE(52472)); t82794; });
}
}
if (truthy(({ const Value t82795[] = {t_41404, Value(10.7), Value(12.0)}; call(G.on6_5089, undefined, t82795, uint32_t(3)); }))) {
(void)({ double t82798 = (num(get(G16_41395, NM(532), SITE(52473))) - 0.02); f5323(y_41409, Value(t82798), ({ const Value t82796[] = {Value(0.3), Value(1.1), ({ const Value t82797[] = {t_41404, Value(11.3), Value(12.0)}; call(G.S19_5088, undefined, t82797, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82796, uint32_t(3)); }), undefined); });
}
return made(SHAPE(909), {({ Obj* t82799 = object(4); copyInto(t82799, ({ const Value t82800[] = {d_41393}; call(G.low7_5110, undefined, t82800, uint32_t(1)); })); t82799->put(NM(72), run9_41405); t82799->put(NM(2217), Value(j_41408)); t82799->put(NM(169), Value((num(pitch_41401) - (0.02 * hop2_41407)))); Value{t82799}; }), listed({z_41410, y_41409}), listed({({ const Value t82801[] = {d_41393, G16_41395, Value((num(pitch_41401) - (0.02 * hop2_41407))), Value(0.0), Value(j_41408), made(SHAPE(910), {Value(f5638(t_41404, dies_41397))})}; call(G.ghost_5113, undefined, t82801, uint32_t(6)); })}), ({ const Value t82804 = ({ const Value t82802 = listed({Value(9.2), Value(9.9)}); ({ const Value t82803[] = {Value(function(w5641, "", 1, {t_41404}, 2))}; invoke(t82802, NM(52), SITE(52474), t82803, uint32_t(1)); }); }); ({ const Value t82805[] = {Value(function(w5642, "", 1, {G16_41395}, 2))}; invoke(t82804, NM(16), SITE(52475), t82805, uint32_t(1)); }); }), made(SHAPE(897), {Value(({ Value t82808 = ({ const Value t82806[] = {t_41404, Value(1.6), Value(3.0)}; call(G.S19_5088, undefined, t82806, uint32_t(3)); }); (num(t82808) * (1.0 - num(({ const Value t82807[] = {t_41404, Value(12.0), Value(13.5)}; call(G.S19_5088, undefined, t82807, uint32_t(3)); })))); }))}), Value(function(w5645, "fx", 2, {t_41404, Value(dies_41397), G16_41395, d_41393, Value(len2_41398)}, 2)), listed({Value(function(w5646, "", 1, {t_41404, X_41396}, 2))})});
}
// garage 161430
Value f5740(Value c2_41709, Value from3_41710) { Globals& G = *now_; 
const Value t83354 = c2_41709; needObject(t83354); Value G16_41711 = get(t83354, NM(425), SITE(52872)); Value col_41712 = get(({ const Value t83355[] = {get(G16_41711, NM(110), SITE(52873)), get(c2_41709, NM(1021), SITE(52874))}; call(G.paintOf2_1263, undefined, t83355, uint32_t(2)); }), NM(128), SITE(52875)); double A3_41713 = 1.0; double B12_41714 = 2.28; double C5_41715 = B12_41714; double D9_41716 = 3.56; Value way3_41717 = f5736(G16_41711, (A3_41713 + 0.08), B12_41714, (C5_41715 + 0.04), (D9_41716 - 0.06)); Value mid5_41718 = (truthy(get(G16_41711, NM(861), SITE(52878))) ? add(element(get(G16_41711, NM(861), SITE(52876)), 0.0), Value(0.1)) : Value((num(get(G16_41711, NM(128), SITE(52877))) - 0.1))); Value px3_41719 = (truthy(get(G16_41711, NM(1133), SITE(52880))) ? add(get(G16_41711, NM(1916), SITE(52879)), Value(0.62)) : add(mid5_41718, Value(0.95))); Value drip2_41720 = (truthy(get(G16_41711, NM(1133), SITE(52883))) ? Value((num(get(G16_41711, NM(1916), SITE(52881))) - 0.05)) : add(get(G16_41711, NM(128), SITE(52882)), Value(0.12))); double dy_41721 = (truthy(get(G16_41711, NM(1133), SITE(52886))) ? (num(get(G16_41711, NM(428), SITE(52884))) * 0.74) : Jmin((num(get(G16_41711, NM(428), SITE(52885))) * 0.66), 1.5));
return made(SHAPE(942), {TX(4183), Value(5.0), listed({Value(A3_41713), Value(D9_41716)}), listed({Value(A3_41713), Value(B12_41714), Value(D9_41716)}), Value(function(w5741, "view", 1, {Value(A3_41713), px3_41719, G16_41711, Value(D9_41716), drip2_41720, Value(dy_41721)}, 2)), listed({listed({Value((A3_41713 + 0.3)), TX(2884), TX(4183)}), listed({Value((D9_41716 + 0.35)), TX(2884), TX(4463)})}), listed({listed({Value(0.04), TX(693)}), listed({Value(0.45), TX(2970)}), listed({Value((A3_41713 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41714 - 0.02))}), listed({Value((C5_41715 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((D9_41716 - 0.04))})}), Value(function(w5742, "at", 1, {G16_41711, Value(D9_41716), Value(A3_41713), px3_41719, from3_41710, way3_41717, Value(B12_41714), Value(C5_41715), col_41712, drip2_41720, Value(dy_41721)}, 0))});
}
// pipe4 161778
Value f5815(Value c2_42031) { Globals& G = *now_; 
const Value t83919 = c2_42031; needObject(t83919); Value G16_42032 = get(t83919, NM(425), SITE(53185)); bool lift6_42033 = equal(get(c2_42031, NM(909), SITE(53186)), TX(2886)); double up6_42034 = (lift6_42033 ? 1.55 : 0.0); double F6_42035 = (lift6_42033 ? 0.0 : (-G.DEEP5_4894)); double X_42036 = (lift6_42033 ? (({ Value t83920 = get(get(G16_42032, NM(533), SITE(53187)), NM(7), SITE(53188)); (num(t83920) - num(get(get(G16_42032, NM(533), SITE(53189)), NM(126), SITE(53190)))); }) - 0.02) : (num(get(G16_42032, NM(128), SITE(53191))) - 1.25)); double y02_42037 = (num(add(Value(up6_42034), get(G16_42032, NM(528), SITE(53192)))) - 0.08); double mx_42038 = (X_42036 + 0.75); Value HITS_42039 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(848), {TX(3931), listed({Value((X_42036 + 0.3)), Value((lift6_42033 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_42031, NM(909), SITE(53193)), TX(3931)})}), ({ Arr* t83921 = array(3); spread(t83921, ({ const Value t83922[] = {HITS_42039, TX(3936)}; call(G.cue_4928, undefined, t83922, uint32_t(2)); })); t83921->push(listed({Value(1.28), TX(3937)})); spread(t83921, ({ const Value t83923[] = {({ const Value t83924[] = {Value(2.82), Value(4.6)}; call(G.backs2_4924, undefined, t83924, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83923, uint32_t(2)); })); Value{t83921}; }), Value(function(w5816, "at", 1, {c2_42031, Value(mx_42038), Value(F6_42035), Value(y02_42037), Value(X_42036), HITS_42039, Value(up6_42034), Value(lift6_42033)}, 0))});
}
Value w5815(const Call& c) { (void)c;  return Value(f5815(c[0])); }
// weeks3 162656
Value f5865(Value room8_42213, Value q2_42214) { Globals& G = *now_; 
Value w_42215 = ({ const Value t84229 = get(q2_42214, NM(1901), SITE(53370)); truthy(t84229) ? t84229 : Value(1.0); }); Value s2_42216 = ({ const Value t84230 = get(q2_42214, NM(1342), SITE(53371)); truthy(t84230) ? t84230 : w_42215; }); Value L3_42217 = ({ const Value t84231[] = {Value(((num(w_42215) - 1.0) / 19.0))}; call(G.clamp41_5169, undefined, t84231, uint32_t(1)); });
if (truthy(element(G.OWN9_5127, room8_42213))) {
return ({ const Value t84237 = ({ Value t84233; t84233 = ({ const Value t84234 = element(G.OWN9_5127, room8_42213); const Value t84235 = get(t84234, NM(1963), SITE(53372)); if (t84235.none()) goto L84232; ({ const Value t84236[] = {q2_42214, s2_42216, L3_42217}; call(t84235, t84234, t84236, uint32_t(3)); }); }); L84232: t84233; }); truthy(t84237) ? t84237 : Value(object()); });
}
if (equal(room8_42213, TX(2884))) {
return made(SHAPE(994), {Value(Jmod(num(add(({ const Value t84238[] = {w_42215}; call(G.monthOf_4569, undefined, t84238, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_42216), 9.0)), ({ Value t84239 = listed({TX(3836), TX(4535), TX(4536), TX(4537), TX(4538)}); element(t84239, Jmod(num(s2_42216), 5.0)); }), Value((((3.0 - Jmod(num(s2_42216), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_42216), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t84240[] = {Value((num(s2_42216) / 14.0))}; call(G.clamp41_5169, undefined, t84240, uint32_t(1)); })}), ((Jmod(num(s2_42216), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_42216), 6.0) == 3.0) ? TX(2743) : Value(true))), Value((Jmod(num(s2_42216), 6.0) == 4.0)), Value((Jmod(num(s2_42216), 4.0) == 3.0)), ((Jmod(num(s2_42216), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_42216), 40.0) < 6.0) ? made(SHAPE(995), {Value(0.0), Value(1.0)}) : made(SHAPE(996), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_42216), 20.0) == 19.0) ? TX(3817) : TX(4539))});
}
return made(SHAPE(997), {Value((7.0 + std::floor((num(s2_42216) * 1.6)))), ({ const Value t84241[] = {add(Value(0.05), L3_42217)}; call(G.clamp41_5169, undefined, t84241, uint32_t(1)); }), ({ const Value t84242[] = {Value((0.15 + (num(L3_42217) * 0.85)))}; call(G.clamp41_5169, undefined, t84242, uint32_t(1)); })});
}
// function 162673
Value w5867(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_42221 = c.fn->held_()[0]; const Value told5_42223 = c.fn->held_()[1]; const Value q2_42220 = c.fn->held_()[2];  Value k_42230 = c[0]; 
return ({ const bool t84294 = ((num(n3_42221) - num(({ const Value t84289 = element(told5_42223, k_42230); !t84289.none() ? t84289 : Value((-99.0)); }))) > 5.0); !t84294 ? Value(t84294) : ({ const bool t84293 = !truthy(element(element(G.STORIES3_5177, k_42230), 2.0)); t84293 ? Value(t84293) : ({ const Value t84290 = element(G.STORIES3_5177, k_42230); const Value t84291 = element(t84290, Value(2.0)); ({ const Value t84292[] = {q2_42220}; call(t84291, t84290, t84292, uint32_t(1)); }); }); }); });
}
// function 164197
Value w5881(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42313 = c.fn->held_()[0]; const double x12_42314 = num(c.fn->held_()[1]); const Value G16_42306 = c.fn->held_()[2]; const Value R3_42311 = c.fn->held_()[3];  Value a2_42318 = c[0]; Value r_42319 = c[1]; 
return listed({({ const Value t84408[] = {x02_42313, Value(x12_42314), Value(((num(a2_42318) - 0.3) / 2.4))}; call(G.mix30_5229, undefined, t84408, uint32_t(3)); }), Value((num(add(get(G16_42306, NM(528), SITE(53477)), r_42319)) - num(R3_42311)))});
}
// view 164391
Value w5893(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_42384 = c.fn->held_()[0]; const Value B12_42385 = c.fn->held_()[1]; const Value f3_42378 = c.fn->held_()[2]; const Value G16_42375 = c.fn->held_()[3]; const Value C5_42386 = c.fn->held_()[4]; const double sill3_42389 = num(c.fn->held_()[5]); const Value D9_42387 = c.fn->held_()[6]; const Value e_42379 = c.fn->held_()[7]; const Value P14_42374 = c.fn->held_()[8];  Value t_42390 = c[0]; 
return (truthy(({ const Value t84552[] = {t_42390, A3_42384, B12_42385}; call(G.on10_5233, undefined, t84552, uint32_t(3)); })) ? listed({({ const Value t84543[] = {add(get(f3_42378, NM(7), SITE(53605)), Value(0.28)), Value((num(get(G16_42375, NM(1916), SITE(53606))) - 0.1)), ({ const Value t84544[] = {t_42390, add(A3_42384, Value(0.6)), Value((num(B12_42385) - 0.3))}; call(G.S24_5232, undefined, t84544, uint32_t(3)); })}; call(G.mix30_5229, undefined, t84543, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t84551[] = {t_42390, B12_42385, C5_42386}; call(G.on10_5233, undefined, t84551, uint32_t(3)); })) ? listed({({ const Value t84545[] = {add(get(G16_42375, NM(128), SITE(53607)), Value(0.5)), Value((num(get(G16_42375, NM(128), SITE(53608))) - 0.45)), ({ const Value t84546[] = {t_42390, B12_42385, C5_42386}; call(G.S24_5232, undefined, t84546, uint32_t(3)); })}; call(G.mix30_5229, undefined, t84545, uint32_t(3)); }), Value(sill3_42389), Value(2.7)}) : (truthy(({ const Value t84550[] = {t_42390, C5_42386, D9_42387}; call(G.on10_5233, undefined, t84550, uint32_t(3)); })) ? listed({({ const Value t84547[] = {add(get(e_42379, NM(7), SITE(53609)), Value(0.5)), add(get(e_42379, NM(7), SITE(53610)), Value(0.12)), ({ const Value t84548[] = {t_42390, C5_42386, add(C5_42386, Value(1.6))}; call(G.S24_5232, undefined, t84548, uint32_t(3)); })}; call(G.mix30_5229, undefined, t84547, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t84549[] = {P14_42374, G16_42375}; call(G.look5_5243, undefined, t84549, uint32_t(2)); }))));
}
// function 164504
Value w5921(const Call& c) { (void)c;   const Value q2_42498 = c.fn->held_()[0];  Value o2_42502 = c[0]; 
return Value(({ Value t84798 = get(o2_42502, NM(49), SITE(53811)); equal(t84798, get(q2_42498, NM(49), SITE(53812))); }));
}
// function 164915
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42680 = c.fn->held_()[0]; const Value s2_42681 = c.fn->held_()[1]; const Value n3_42682 = c.fn->held_()[2]; const Value show4_42683 = c.fn->held_()[3];   
return ({ Value t85068 = G.coatOf_4694; Value t85069 = G.CLASSES_4651; f5966(a2_42680, s2_42681, n3_42682, t85068, t85069, show4_42683, G.homeOf_5049); });
}
// function 169023
Value w5990(const Call& c) { (void)c;   const double W8_42790 = num(c.fn->held_()[0]); const Value fat_42789 = c.fn->held_()[1]; const Value c2_42791 = c.fn->held_()[2]; const double lw_42792 = num(c.fn->held_()[3]); const Value f3_42784 = c.fn->held_()[4];  Value p3_42804 = c[0]; 
(void)({ const Value t85384 = p3_42804; ({ const Value t85385[] = {glue({TX(4697), Value(((-0.225) * W8_42790)), TX(3920), Value(((-0.27) * W8_42790)), TX(4698), Value(((-0.25) * W8_42790)), TX(4699), Value(((0.2 * W8_42790) + (0.1 * num(fat_42789)))), TX(1525), Value(((0.21 * W8_42790) + (0.13 * num(fat_42789)))), TX(4700), Value(((0.17 * W8_42790) + (0.06 * num(fat_42789)))), TX(4701), Value((0.15 * W8_42790)), TX(4702)}), c2_42791, Value(1.0), Value(lw_42792)}; invoke(t85384, NM(217), SITE(54295), t85385, uint32_t(4)); }); });
(void)({ const Value t85386 = p3_42804; ({ const Value t85387[] = {glue({TX(4697), Value(((-0.225) * W8_42790)), TX(3920), Value(((-0.27) * W8_42790)), TX(4698), Value(((-0.25) * W8_42790)), TX(4699), Value(((-0.12) * W8_42790)), TX(1525), Value(((-0.13) * W8_42790)), TX(4698), Value(((-0.09) * W8_42790)), TX(4703)}), TX(4704), Value(0.0)}; invoke(t85386, NM(217), SITE(54296), t85387, uint32_t(3)); }); });
if (!equal(get(f3_42784, NM(1290), SITE(54297)), c2_42791)) {
(void)({ const Value t85388 = p3_42804; ({ const Value t85389[] = {glue({TX(4705), Value(((0.18 * W8_42790) + (0.08 * num(fat_42789)))), TX(4706), Value(((0.18 * W8_42790) + (0.06 * num(fat_42789)))), TX(4707), Value((0.15 * W8_42790)), TX(4708)}), get(f3_42784, NM(1290), SITE(54298)), TX(4709), Value(0.003)}; invoke(t85388, NM(217), SITE(54299), t85389, uint32_t(4)); }); });
}
if (truthy(get(f3_42784, NM(2297), SITE(54300)))) {
(void)({ const Value t85390 = p3_42804; ({ const Value t85391[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_42784, NM(2297), SITE(54301)), Value(0.022)}; invoke(t85390, NM(183), SITE(54302), t85391, uint32_t(3)); }); });
}
if (truthy(get(f3_42784, NM(656), SITE(54303)))) {
(void)({ const Value t85392 = p3_42804; ({ const Value t85393[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_42784, NM(656), SITE(54304)), Value(1.0), Value(0.003)}; invoke(t85392, NM(221), SITE(54305), t85393, uint32_t(4)); }); });
}
return undefined;
}
// clock5 175159
Value f6084(Value t_43086) { Globals& G = *now_; 
(void)({ Value t86577 = G.ck_5864; ({ const Value t86576 = (equal(get(t_43086, NM(1756), SITE(55519)), Value(1.0)) ? TX(4920) : ({ const Value t86574 = ({ const Value t86573 = get(get(G.S36_5584, NM(336), SITE(55513)), NM(2052), SITE(55514)); !t86573.none() ? t86573 : get(t_43086, NM(2385), SITE(55515)); }); ({ const Value t86575[] = {Value((truthy(get(get(G.S36_5584, NM(336), SITE(55516)), NM(2052), SITE(55517))) ? 3.0 : 2.0))}; invoke(t86574, NM(174), SITE(55518), t86575, uint32_t(1)); }); })); set(t86577, NM(2317), t86576, SITE(55520)); t86576; }); });
Value r_43087 = call(G.rivalData_5616, undefined, nullptr, uint32_t(0));
Value s2_43088 = TX(2);
if (truthy(({ const Value t86579 = ({ const Value t86578 = r_43087; !truthy(t86578) ? t86578 : Value(less(get(t_43086, NM(1756), SITE(55521)), Value(2.0), 3)); }); !truthy(t86579) ? t86579 : Value(less(get(t_43086, NM(1755), SITE(55522)), Value(1.0), 1)); }))) {
{
Value g_43089 = get(r_43087, NM(1755), SITE(55523)); Value FIN_43090 = get(get(get(G.S36_5584, NM(930), SITE(55524)), NM(1433), SITE(55525)), NM(1704), SITE(55526)); double p_43091 = Jmin(num(get(t_43086, NM(1755), SITE(55527))), num(FIN_43090));
if ((looseEqual(get(get(G.S36_5584, NM(336), SITE(55528)), NM(303), SITE(55529)), null) || less(get(t_43086, NM(1755), SITE(55530)), FIN_43090, 0))) {
{
double k_43093 = 1.0;
while ((({ double t86580 = k_43093; (t86580 < (num(lengthOf(g_43089, SITE(55531))) - 1.0)); }) && less(element(g_43089, k_43093), Value(p_43091), 0))) {
(k_43093 = (k_43093 + 1.0));
}
(void)({ Value t86588 = get(G.S36_5584, NM(336), SITE(55534)); ({ const double t86587 = ({ double t86586 = ({ Value t86582 = get(t_43086, NM(71), SITE(55532)); (num(t86582) - num(({ const Value t86581 = get(r_43087, NM(856), SITE(55533)); truthy(t86581) ? t86581 : Value(0.0); }))); }); (t86586 - (({ double t86585 = (k_43093 - 1.0); (t86585 + ({ double t86584 = (p_43091 - num(element(g_43089, (k_43093 - 1.0)))); (t86584 / Jmax(0.01, ({ Value t86583 = element(g_43089, k_43093); (num(t86583) - num(element(g_43089, (k_43093 - 1.0)))); }))); })); }) / 10.0)); }); set(t86588, NM(303), Value(t86587), SITE(55535)); t86587; }); });
}
}
Value d_43092 = get(get(G.S36_5584, NM(336), SITE(55536)), NM(303), SITE(55537));
(void)(s2_43088 = glue({({ const Value t86589 = Value(std::fabs(num(d_43092))); ({ const Value t86590[] = {Value(2.0)}; invoke(t86589, NM(174), SITE(55538), t86590, uint32_t(1)); }); }), TX(4921), (less(d_43092, Value(0.0), 0) ? TX(4922) : TX(4923)), TX(197), (equal(get(r_43087, NM(64), SITE(55541)), TX(4751)) ? TX(4924) : (truthy(get(G.S36_5584, NM(1784), SITE(55540))) ? get(r_43087, NM(64), SITE(55539)) : TX(4772)))}));
}
}
(void)({ Value t86592 = G.cs_5865; ({ const Value t86591 = s2_43088; set(t86592, NM(2317), t86591, SITE(55542)); t86591; }); });
return undefined;
}
// tank 29
Value w6117(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_191;
}
// function 303
Value w6143(const Call& c) { (void)c;   const Value F6_43247 = c.fn->held_()[0];  Value id_43251 = c[0]; 
return ({ const Value t87632 = get(F6_43247, NM(631), SITE(56730)); ({ const Value t87633[] = {id_43251}; invoke(t87632, NM(2359), SITE(56731), t87633, uint32_t(1)); }); });
}
// fingerTime 309
Value w6144(const Call& c) { (void)c;     Value e_43252 = c[0]; 
return ({ const Value t87637 = ({ Value t87635; t87635 = ({ const Value t87636 = get(e_43252, NM(2457), SITE(56732)); if (t87636.none()) goto L87634; get(t87636, NM(2448), SITE(56733)); }); L87634: t87635; }); truthy(t87637) ? t87637 : get(e_43252, NM(2447), SITE(56734)); });
}
// label 470
Value w6161(const Call& c) { Globals& G = *now_; (void)c;     Value x_43305 = c[0]; Value t_43306 = c[1]; Value px3_43307 = c[2]; Value py2_43308 = c[3]; Value t87810 = c[4]; if (t87810.undef()) t87810 = Value(11.0); Value size2_43309 = t87810; Value t87811 = c[5]; if (t87811.undef()) t87811 = get(G.C_30, NM(250), SITE(56934)); Value color_43310 = t87811; Value t87812 = c[6]; if (t87812.undef()) t87812 = TX(12); Value align_43311 = t87812; Value t87813 = c[7]; if (t87813.undef()) t87813 = Value(500.0); Value w_43312 = t87813; 
(void)({ const Value t87815 = ({ const Value t87814[] = {size2_43309, w_43312}; call(G.F_31, undefined, t87814, uint32_t(2)); }); set(x_43305, NM(24), t87815, SITE(56935)); t87815; });
(void)({ const Value t87816 = color_43310; set(x_43305, NM(25), t87816, SITE(56936)); t87816; });
(void)({ const Value t87817 = align_43311; set(x_43305, NM(28), t87817, SITE(56937)); t87817; });
(void)({ const Value t87818 = x_43305; ({ const Value t87819[] = {t_43306, px3_43307, py2_43308}; invoke(t87818, NM(29), SITE(56938), t87819, uint32_t(3)); }); });
(void)({ const Value t87820 = TX(12); set(x_43305, NM(28), t87820, SITE(56939)); t87820; });
return undefined;
}
// back 1166
Value w6271(const Call& c) { (void)c;   const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value TOP13_43720 = c.fn->held_()[2]; const Value bodyOf3_43710 = c.fn->held_()[3]; const Value figured_43728 = c.fn->held_()[4]; const Value LEAN0_43718 = c.fn->held_()[5];  Value p_43817 = c[0]; Value S37_43818 = c[1]; Value D9_43819 = c[2]; 
Value x_43820 = get(p_43817, NM(7), SITE(57725));
(void)({ const Value t88713 = p_43817; ({ const Value t88714[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5163), TX(218), Value(1.4)}; invoke(t88713, NM(278), SITE(57726), t88714, uint32_t(5)); }); });
(void)({ const Value t88715 = p_43817; ({ const Value t88716[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t88717 = p_43817; ({ const Value t88718[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5164), TX(5165), TX(5166), TX(5167)}; invoke(t88717, NM(1062), SITE(57727), t88718, uint32_t(8)); }); })}; invoke(t88715, NM(82), SITE(57728), t88716, uint32_t(6)); }); });
(void)({ const Value t88719 = x_43820; invoke(t88719, NM(31), SITE(57729), nullptr, uint32_t(0)); });
(void)({ const Value t88720 = x_43820; invoke(t88720, NM(290), SITE(57730), nullptr, uint32_t(0)); });
{ double i_43821 = 0.0;
for (; (i_43821 < 90.0); (i_43821 = (i_43821 + 1.0))) {
(void)({ const Value t88722 = p_43817; ({ const Value t88723[] = {(truthy(Jmod(i_43821, 3.0)) ? TX(2424) : TX(1478)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_43821 * 2.05))), Value(143.0), Value(((-90.0) + (i_43821 * 2.05)))}; invoke(t88722, NM(48), SITE(57731), t88723, uint32_t(6)); }); });
} }
(void)({ const Value t88724 = x_43820; invoke(t88724, NM(38), SITE(57732), nullptr, uint32_t(0)); });
for (Walk t88725(listed({Value((-69.0)), Value(69.0)})); t88725.next();) { Value m3_43822 = t88725.now();
{
(void)({ const Value t88726 = p_43817; ({ const Value t88727[] = {m3_43822, Value(27.0), Value(68.0), TX(5168)}; invoke(t88726, NM(231), SITE(57733), t88727, uint32_t(4)); }); });
(void)({ const Value t88728 = p_43817; ({ const Value t88729[] = {m3_43822, Value(27.0), Value(66.8), Value(2.6), ({ const Value t88730 = p_43817; ({ const Value t88731[] = {m3_43822, Value(27.0), Value(67.0)}; invoke(t88730, NM(1047), SITE(57734), t88731, uint32_t(3)); }); })}; invoke(t88728, NM(47), SITE(57735), t88729, uint32_t(5)); }); });
(void)({ const Value t88732 = p_43817; ({ const Value t88733[] = {m3_43822, Value(27.0), Value(63.5), TX(1691), TX(4548)}; invoke(t88732, NM(683), SITE(57736), t88733, uint32_t(5)); }); });
}
}
(void)({ const Value t88734 = p_43817; ({ const Value t88735[] = {S37_43818, Value(61.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5169), TX(5169), TX(5170)}), TX(5171)})}; invoke(t88734, NM(2509), SITE(57737), t88735, uint32_t(3)); }); });
(void)({ const Value t88736 = p_43817; ({ const Value t88737[] = {S37_43818, get(S37_43818, NM(1097), SITE(57738)), get(S37_43818, NM(288), SITE(57739)), Value(61.6), Value(2.4), TX(5171)}; invoke(t88736, NM(901), SITE(57740), t88737, uint32_t(6)); }); });
(void)({ const Value t88738 = p_43817; ({ const Value t88739[] = {S37_43818, Value(42.0), Value(12.5), TX(5169), made(SHAPE(1112), {DIN3_43711, TX(5172)})}; invoke(t88738, NM(2510), SITE(57741), t88739, uint32_t(5)); }); });
(void)({ const Value t88740 = p_43817; ({ const Value t88741[] = {TX(5173), Value((-69.0)), Value(46.0), Value(8.0), TX(5174)}; invoke(t88740, NM(596), SITE(57742), t88741, uint32_t(5)); }); });
(void)({ const Value t88742 = p_43817; ({ const Value t88743[] = {add(TX(5175), get(S37_43818, NM(2511), SITE(57743))), Value((-69.0)), Value(12.0), Value(7.0), TX(5174)}; invoke(t88742, NM(596), SITE(57744), t88743, uint32_t(5)); }); });
(void)f6269(p_43817, 69.0, 27.0, 65.0, f6258(D9_43819, TOP13_43720, bodyOf3_43710), undefined, figured_43728, LEAN0_43718, U2_43709);
(void)({ const Value t88744 = p_43817; ({ const Value t88745[] = {get(U2_43709, NM(115), SITE(57745)), Value(69.0), Value(46.0), Value(8.0), TX(5174)}; invoke(t88744, NM(596), SITE(57746), t88745, uint32_t(5)); }); });
for (Walk t88746(({ const Value t88748 = listed({TX(5131), TX(3837), TX(5132)}); invoke(t88748, NM(51), SITE(57747), nullptr, uint32_t(0)); })); t88746.next();) { const Value t88747 = listOf(t88746.now()); Value i_43823 = element(t88747, 0.0); Value n3_43824 = element(t88747, 1.0);
{
double X_43825 = ((num(i_43823) - 1.0) * 60.0);
(void)({ const Value t88749 = p_43817; ({ const Value t88750[] = {Value(X_43825), Value((-65.0)), Value(22.0), TX(5168)}; invoke(t88749, NM(231), SITE(57748), t88750, uint32_t(4)); }); });
(void)({ const Value t88751 = p_43817; ({ const Value t88752[] = {Value(X_43825), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_43824, TX(5176), Value(1.4), TX(5169), Value(7.4), Value(0.5), (truthy(i_43823) ? TX(5171) : null)})}; invoke(t88751, NM(1133), SITE(57749), t88752, uint32_t(6)); }); });
}
}
return undefined;
}
// back 2100
Value w6340(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2];  Value p_44270 = c[0]; Value S37_44271 = c[1]; Value D9_44272 = c[2]; 
Value W8_44273 = TX(5504); Value G16_44274 = TX(5505); Value st4_44275 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t90087 = p_44270; ({ const Value t90088[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t90089 = p_44270; ({ const Value t90090[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5506), TX(5507), TX(1710)}; invoke(t90089, NM(1062), SITE(58531), t90090, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90087, NM(278), SITE(58532), t90088, uint32_t(5)); }); });
(void)({ const Value t90091 = p_44270; ({ const Value t90092[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5163), TX(5158), Value(1.2)}; invoke(t90091, NM(278), SITE(58533), t90092, uint32_t(5)); }); });
for (Walk t90093(listed({get(self, NM(171), SITE(58534)), get(self, NM(90), SITE(58535)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t90093.next();) { const Value t90094 = listOf(t90093.now()); Value x_44282 = element(t90094, 0.0); Value y_44283 = element(t90094, 1.0); Value r4_44284 = element(t90094, 2.0);
{
(void)({ const Value t90095 = p_44270; ({ const Value t90096[] = {x_44282, y_44283, add(r4_44284, Value(4.0)), TX(5158)}; invoke(t90095, NM(231), SITE(58536), t90096, uint32_t(4)); }); });
(void)({ const Value t90097 = p_44270; ({ const Value t90098[] = {x_44282, y_44283, add(r4_44284, Value(3.0)), Value(1.6), TX(5508)}; invoke(t90097, NM(47), SITE(58537), t90098, uint32_t(5)); }); });
(void)({ const Value t90099 = p_44270; ({ const Value t90100[] = {x_44282, y_44283, add(r4_44284, Value(1.0)), TX(245), TX(5263)}; invoke(t90099, NM(683), SITE(58538), t90100, uint32_t(5)); }); });
}
}
(void)({ const Value t90101 = p_44270; ({ const Value t90102[] = {S37_44271, Value(65.0), made(SHAPE(1111), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W8_44273, G16_44274, W8_44273}), TX(5509)})}; invoke(t90101, NM(2509), SITE(58539), t90102, uint32_t(3)); }); });
(void)({ const Value t90103 = p_44270; ({ const Value t90104[] = {S37_44271, get(S37_44271, NM(1097), SITE(58540)), get(S37_44271, NM(288), SITE(58541)), Value(65.5), Value(4.0), TX(5510)}; invoke(t90103, NM(901), SITE(58542), t90104, uint32_t(6)); }); });
(void)({ const Value t90105 = p_44270; ({ const Value t90106[] = {S37_44271, Value(47.0), Value(13.0), W8_44273, made(SHAPE(1112), {st4_44275, TX(5511)})}; invoke(t90105, NM(2510), SITE(58543), t90106, uint32_t(5)); }); });
(void)({ const Value t90107 = p_44270; ({ const Value t90108[] = {add(TX(5421), get(S37_44271, NM(2511), SITE(58544))), Value(0.0), Value(14.0), Value(7.0), G16_44274, made(SHAPE(1115), {Value(46.0)})}; invoke(t90107, NM(596), SITE(58545), t90108, uint32_t(6)); }); });
const Value t90109 = listOf(get(self, NM(90), SITE(58546))); Value a2_44276 = element(t90109, 0.0); Value b_44277 = element(t90109, 1.0); Value r_44278 = element(t90109, 2.0);
(void)({ const Value t90110[] = {p_44270, a2_44276, b_44277, r_44278, Value(400.0), made(SHAPE(1137), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_44275, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_43728, undefined, t90110, uint32_t(6)); });
(void)({ const Value t90111 = p_44270; ({ const Value t90112[] = {get(U2_43709, NM(115), SITE(58547)), a2_44276, Value((num(b_44277) - 13.0)), Value(6.6), G16_44274}; invoke(t90111, NM(596), SITE(58548), t90112, uint32_t(5)); }); });
const Value t90113 = listOf(get(self, NM(171), SITE(58549))); Value l_44279 = element(t90113, 0.0); Value m3_44280 = element(t90113, 1.0); Value q2_44281 = element(t90113, 2.0);
(void)({ const Value t90114 = listed({listed({TX(5135), TX(932), TX(1891), Value((-148.0)), Value(76.0)}), listed({TX(5131), TX(1893), TX(1623), Value((-38.0)), Value(76.0)}), listed({TX(3837), TX(10), TX(5144), Value(72.0), Value(76.0)})}); ({ const Value t90115[] = {Value(function(w6341, "", 2, {clk2_43698, p_44270, W8_44273, l_44279, q2_44281, m3_44280, G16_44274}, 2))}; invoke(t90114, NM(21), SITE(58550), t90115, uint32_t(1)); }); });
for (Walk t90116(listed({Value((-1.0)), Value(1.0)})); t90116.next();) { Value s2_44297 = t90116.now();
{ double i_44298 = 0.0;
for (; (i_44298 < 3.0); (i_44298 = (i_44298 + 1.0))) {
{
double x_44299 = (num(s2_44297) * 178.0); double y_44300 = (14.0 + (i_44298 * 19.0));
(void)({ const Value t90118 = p_44270; ({ const Value t90119[] = {Value(x_44299), Value(y_44300), Value(4.6), TX(5512)}; invoke(t90118, NM(231), SITE(58551), t90119, uint32_t(4)); }); });
(void)({ const Value t90120 = p_44270; ({ const Value t90121[] = {Value(x_44299), Value(y_44300), Value(3.0), TX(5508)}; invoke(t90120, NM(231), SITE(58552), t90121, uint32_t(4)); }); });
(void)({ const Value t90122 = p_44270; ({ const Value t90123[] = {TX(5513), Value(2.6), Value(x_44299), Value(y_44300), Value((x_44299 + (num(s2_44297) * 3.0))), Value((y_44300 - 7.0))}; invoke(t90122, NM(48), SITE(58553), t90123, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 2975
Value w6417(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44823 = c.fn->held_()[1]; const Value W8_44826 = c.fn->held_()[2]; const Value dim12_44828 = c.fn->held_()[3];  const Value t91452 = listOf(c[0]); Value X_44838 = element(t91452, 0.0); Value y_44839 = element(t91452, 1.0); Value i_44840 = c[1]; 
{ double k_44841 = 0.0;
for (; (k_44841 <= 4.0); (k_44841 = (k_44841 + 1.0))) {
{
Value w_44842 = ({ const Value t91454[] = {Value(((-52.0) + (k_44841 * 26.0)))}; call(clk2_43698, undefined, t91454, uint32_t(1)); }); double c2_44843 = std::cos(num(w_44842)); double s2_44844 = std::sin(num(w_44842));
(void)({ const Value t91455 = p_44823; ({ const Value t91456[] = {((truthy(i_44840) ? (k_44841 == 0.0) : (k_44841 == 4.0)) ? TX(5720) : W8_44826), Value((truthy(Jmod(k_44841, 2.0)) ? 1.0 : 2.0)), add(X_44838, Value((c2_44843 * 24.0))), add(add(y_44839, Value(5.0)), Value((s2_44844 * 24.0))), add(X_44838, Value((c2_44843 * 18.5))), add(add(y_44839, Value(5.0)), Value((s2_44844 * 18.5)))}; invoke(t91455, NM(48), SITE(59306), t91456, uint32_t(6)); }); });
}
} }
(void)({ const Value t91457 = p_44823; ({ const Value t91458[] = {(truthy(i_44840) ? TX(5131) : TX(5134)), X_44838, add(y_44839, Value(17.0)), Value(6.0), dim12_44828}; invoke(t91457, NM(596), SITE(59307), t91458, uint32_t(5)); }); });
return undefined;
}
// constructor 4413
Value w6513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_45465 = c[0]; Value k_45466 = c[1]; Value n3_45467 = c[2]; Value f3_45468 = c[3]; 
(void)({ const Value t92603[] = {x_45465, k_45466}; superCall(self, c.fn, t92603, uint32_t(2), fresh); });
(void)({ const Value t92604 = n3_45467; set(self, NM(115), t92604, SITE(60054)); t92604; });
(void)({ const Value t92605 = f3_45468; set(self, NM(181), t92605, SITE(60055)); t92605; });
(void)({ const bool t92606 = true; set(self, NM(204), Value(t92606), SITE(60056)); t92606; });
return self;
}
// mix2 6895
Value w6754(const Call& c) { (void)c;     Value a2_46646 = c[0]; Value b_46647 = c[1]; Value f3_46648 = c[2]; 
return add(a2_46646, Value(((num(b_46647) - num(a2_46646)) * num(f3_46648))));
}
// on 7027
Value w6783(const Call& c) { Globals& G = *now_; (void)c;     Value p_46739 = c[0]; Value v_46740 = c[1]; 
(void)({ const Value t96299[] = {p_46739, v_46740, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6348), TX(6349), Value(2.9)}; call(G.TEMPS_178, undefined, t96299, uint32_t(8)); });
return undefined;
}
// function 7688
Value w6860(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47040 = c.fn->held_()[0]; const Value f3_47036 = c.fn->held_()[1];  Value v_47045 = c[0]; Value j_47046 = c[1]; 
return ({ const Value t96984[] = {v_47045, element(q2_47040, j_47046), f3_47036}; call(G.blend_158, undefined, t96984, uint32_t(3)); });
}
// function 8267
Value w6935(const Call& c) { (void)c;     Value a2_47361 = c[0]; Value b_47362 = c[1]; 
return Value((num(a2_47361) - num(b_47362)));
}
// shape 8472
Value w6964(const Call& c) { (void)c;     Value id_47473 = c[0]; Value n3_47474 = c[1]; Value m3_47475 = c[2]; Value sep_47476 = c[3]; Value hard_47477 = c[4]; Value far7_47478 = c[5]; Value rail3_47479 = c[6]; Value mid5_47480 = c[7]; Value edge5_47481 = c[8]; 
return made(SHAPE(1217), {id_47473, n3_47474, m3_47475, sep_47476, hard_47477, far7_47478, rail3_47479, mid5_47480, edge5_47481, Value(0.0)});
}
// bezierCurveTo 10975
Value w7097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48200 = c[0]; Value b_48201 = c[1]; Value d_48202 = c[2]; Value e_48203 = c[3]; Value x_48204 = c[4]; Value y_48205 = c[5]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = true);
(void)(G.ax_423 = x_48204);
(void)(G.ay_424 = y_48205);
(void)({ const Value t99397[] = {Value((num(add(a2_48200, d_48202)) / 2.0)), Value((num(add(b_48201, e_48203)) / 2.0))}; call(G.see_419, undefined, t99397, uint32_t(2)); });
(void)({ const Value t99398[] = {x_48204, y_48205}; call(G.see_419, undefined, t99398, uint32_t(2)); });
(void)({ const Value t99399 = get(G.P2_406, NM(213), SITE(65418)); ({ const Value t99400[] = {self, a2_48200, b_48201, d_48202, e_48203, x_48204, y_48205}; invoke(t99399, NM(226), SITE(65419), t99400, uint32_t(7)); }); });
return undefined;
}
// r 12832
Value w7261(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_49060 = c.fn->held_()[0]; Box* e_49061 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_49064 = c[0]; 
return ({ const Value t101437[] = {sd_49060, e_49061->v, add(q2_49064, Value(50.0))}; call(G.hash_226, undefined, t101437, uint32_t(3)); });
}
// function 12848
Value w7263(const Call& c) { (void)c;   const Value K_49069 = c.fn->held_()[0]; const Value z_49071 = c.fn->held_()[1];  Value X12_49074 = c[0]; 
return ({ const Value t101442 = get(K_49069, NM(78), SITE(66805)); ({ const Value t101443[] = {X12_49074, z_49071}; invoke(t101442, NM(53), SITE(66806), t101443, uint32_t(2)); }); });
}
// day 13148
Value w7282(const Call& c) { (void)c;     Value e_49278 = c[0]; 
return Value(less(get(e_49278, NM(323), SITE(67169)), Value((-4.0)), 1));
}
// function 16256
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value K_50702 = c[0]; Value i_50703 = c[1]; Value T4_50704 = c[2]; 
if (less(({ const Value t106355 = get(K_50702, NM(78), SITE(70135)); ({ const Value t106356[] = {get(i_50703, NM(77), SITE(70136)), get(i_50703, NM(108), SITE(70137))}; invoke(t106355, NM(53), SITE(70138), t106356, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_50705 = f126(K_50702, T4_50704, made(SHAPE(807), {({ const Value t106357 = K_50702; ({ const Value t106358[] = {Value(0.8), get(T4_50704, NM(235), SITE(70139))}; invoke(t106357, NM(30), SITE(70140), t106358, uint32_t(2)); }); })})); Value w_50706 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_50707 = ({ const Value t106359 = get(K_50702, NM(171), SITE(70141)); ({ const Value t106360[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t106359, NM(101), SITE(70142), t106360, uint32_t(4)); }); });
(void)({ const Value t106361 = P14_50705; ({ const Value t106362[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t106361, NM(82), SITE(70143), t106362, uint32_t(5)); }); });
(void)({ const Value t106363 = P14_50705; ({ const Value t106364[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t106363, NM(82), SITE(70144), t106364, uint32_t(5)); }); });
(void)({ const Value t106365 = P14_50705; ({ const Value t106366[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t106365, NM(82), SITE(70145), t106366, uint32_t(5)); }); });
(void)({ const Value t106367 = P14_50705; ({ const Value t106368[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_50706, Value(5.4)}; invoke(t106367, NM(255), SITE(70146), t106368, uint32_t(6)); }); });
(void)({ const Value t106369 = P14_50705; ({ const Value t106370[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t106369, NM(82), SITE(70147), t106370, uint32_t(5)); }); });
(void)({ const Value t106371 = P14_50705; ({ const Value t106372[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t106373 = K_50702; ({ const Value t106374[] = {({ const Value t106375 = K_50702; ({ const Value t106376[] = {({ const Value t106377 = get(K_50702, NM(171), SITE(70148)); ({ const Value t106378[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t106377, NM(267), SITE(70149), t106378, uint32_t(1)); }); }), G.WARM4_394, on13_50707}; invoke(t106375, NM(234), SITE(70150), t106376, uint32_t(3)); }); })}; invoke(t106373, NM(233), SITE(70151), t106374, uint32_t(1)); }); })}; invoke(t106371, NM(82), SITE(70152), t106372, uint32_t(5)); }); });
(void)({ const Value t106379 = P14_50705; ({ const Value t106380[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t106379, NM(245), SITE(70153), t106380, uint32_t(2)); }); });
(void)({ const Value t106381 = P14_50705; ({ const Value t106382[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_398, Value(1.0)}; invoke(t106381, NM(151), SITE(70154), t106382, uint32_t(8)); }); });
(void)({ const Value t106383 = P14_50705; ({ const Value t106384[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_50703, NM(106), SITE(70155))}; invoke(t106383, NM(254), SITE(70156), t106384, uint32_t(9)); }); });
if (less(on13_50707, Value(0.02), 1)) {
{
Value a2_50708 = ({ double t106386 = (({ Value t106385 = get(K_50702, NM(123), SITE(70157)); (num(t106385) * G.TAU7_392); }) / 12.0); add(Value(t106386), get(i_50703, NM(106), SITE(70158))); });
for (Walk t106387(listed({Value(0.0), Value(M_PI)})); t106387.next();) { Value q2_50709 = t106387.now();
{
double u_50710 = std::cos(num(add(a2_50708, q2_50709))); double len2_50711 = ((150.0 * std::fabs(u_50710)) + 6.0); Value x_50712 = ({ const Value t106388 = P14_50705; ({ const Value t106389[] = {Value(7.7)}; invoke(t106388, NM(83), SITE(70159), t106389, uint32_t(1)); }); }); Value y_50713 = ({ const Value t106390 = P14_50705; ({ const Value t106391[] = {Value(29.4)}; invoke(t106390, NM(241), SITE(70160), t106391, uint32_t(1)); }); }); Value g_50714 = ({ const Value t106392 = get(K_50702, NM(128), SITE(70161)); ({ const Value t106393[] = {x_50712, Value(0.0), add(x_50712, Value((Jsign(u_50710) * len2_50711))), Value(0.0)}; invoke(t106392, NM(265), SITE(70162), t106393, uint32_t(4)); }); });
(void)({ const Value t106394 = g_50714; ({ const Value t106395[] = {Value(0.0), ({ const Value t106396 = K_50702; ({ const Value t106397[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_50707)))}; invoke(t106396, NM(233), SITE(70163), t106397, uint32_t(2)); }); })}; invoke(t106394, NM(43), SITE(70164), t106395, uint32_t(2)); }); });
(void)({ const Value t106398 = g_50714; ({ const Value t106399[] = {Value(1.0), ({ const Value t106400 = K_50702; ({ const Value t106401[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t106400, NM(233), SITE(70165), t106401, uint32_t(2)); }); })}; invoke(t106398, NM(43), SITE(70166), t106399, uint32_t(2)); }); });
(void)({ const Value t106402 = g_50714; set(get(K_50702, NM(128), SITE(70167)), NM(25), t106402, SITE(70168)); t106402; });
(void)({ const Value t106403 = get(K_50702, NM(128), SITE(70169)); invoke(t106403, NM(159), SITE(70170), nullptr, uint32_t(0)); });
(void)({ const Value t106404 = get(K_50702, NM(128), SITE(70171)); ({ const Value t106405[] = {x_50712, y_50713}; invoke(t106404, NM(166), SITE(70172), t106405, uint32_t(2)); }); });
(void)({ const Value t106406 = get(K_50702, NM(128), SITE(70173)); ({ const Value t106407[] = {add(x_50712, Value((Jsign(u_50710) * len2_50711))), Value((num(y_50713) - 5.0))}; invoke(t106406, NM(165), SITE(70174), t106407, uint32_t(2)); }); });
(void)({ const Value t106408 = get(K_50702, NM(128), SITE(70175)); ({ const Value t106409[] = {add(x_50712, Value((Jsign(u_50710) * len2_50711))), add(y_50713, Value(5.0))}; invoke(t106408, NM(165), SITE(70176), t106409, uint32_t(2)); }); });
(void)({ const Value t106410 = get(K_50702, NM(128), SITE(70177)); invoke(t106410, NM(161), SITE(70178), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106411 = P14_50705; ({ const Value t106412[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t106411, NM(259), SITE(70179), t106412, uint32_t(6)); }); });
}
}
return undefined;
}
// regionAt 16287
Value w7471(const Call& c) { (void)c;     Value K_50715 = c[0]; Value i_50716 = c[1]; 
return get(({ const Value t106413 = get(K_50715, NM(119), SITE(70180)); ({ const Value t106414[] = {get(i_50716, NM(77), SITE(70181)), Value(12.0)}; invoke(t106413, NM(53), SITE(70182), t106414, uint32_t(2)); }); }), NM(376), SITE(70183));
}
// rhine 16499
Value w7498(const Call& c) { Globals& G = *now_; (void)c;     Value X_50873 = c[0]; Value z_50874 = c[1]; Value base10_50875 = c[2]; Value k_50876 = c[3]; Value sd_50877 = c[4]; Value w_50878 = c[5]; 
Value V3_50879 = get(G.LEVEL2_586, NM(2667), SITE(70413)); Value B12_50880 = ({ const Value t106876[] = {w_50878, X_50873}; call(G.far2_477, undefined, t106876, uint32_t(2)); }); Value R3_50881 = ({ const Value t106877[] = {sd_50877, add(Value(1430.0), k_50876), Value((num(X_50873) / ((num(z_50874) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106877, uint32_t(3)); }); Value q2_50882 = ({ const Value t106878[] = {sd_50877, add(Value(1440.0), k_50876), Value((num(X_50873) / ((num(z_50874) * 0.2) + 80.0)))}; call(G.noise_227, undefined, t106878, uint32_t(3)); });
if (less(z_50874, Value(62.0), 0)) {
return Value(({ double t106880 = ({ Value t106879 = add(V3_50879, Value(2.0)); Jmax(num(t106879), (num(base10_50875) - 6.5)); }); (t106880 + (0.5 * num(q2_50882))); }));
}
if (less(z_50874, Value(80.0), 0)) {
return ({ Value t106881 = add(V3_50879, Value(2.0)); add(t106881, Value((0.5 * num(q2_50882)))); });
}
if ((less(z_50874, Value(262.0), 0) && less(z_50874, B12_50880, 0))) {
return Value((num(V3_50879) - 4.0));
}
if (less(z_50874, Value(400.0), 0)) {
return ({ Value t106882 = add(V3_50879, Value(4.0)); add(t106882, Value((1.5 * num(q2_50882)))); });
}
if (less(z_50874, Value(700.0), 0)) {
return ({ Value t106883 = add(V3_50879, Value(9.0)); add(t106883, Value((2.0 * num(q2_50882)))); });
}
Value hill2_50883 = ({ const Value t106884[] = {sd_50877, Value(1462.0), Value((num(X_50873) / 1500.0))}; call(G.noise_227, undefined, t106884, uint32_t(3)); });
if (less(z_50874, Value(1200.0), 0)) {
return ({ Value t106886 = ({ Value t106885 = add(V3_50879, Value(118.0)); add(t106885, Value((46.0 * num(add(R3_50881, Value((num(hill2_50883) * 0.6))))))); }); add(t106886, Value((14.0 * num(q2_50882)))); });
}
if (less(z_50874, Value(2400.0), 0)) {
return ({ Value t106888 = ({ Value t106887 = add(V3_50879, Value(206.0)); add(t106887, Value((34.0 * num(R3_50881)))); }); add(t106888, Value((9.0 * num(q2_50882)))); });
}
return ({ Value t106890 = ({ Value t106889 = add(V3_50879, Value(300.0)); add(t106889, Value((40.0 * num(R3_50881)))); }); add(t106890, Value((9.0 * num(q2_50882)))); });
}
// share 16854
Value w7542(const Call& c) { (void)c;   const Value C5_51161 = c.fn->held_()[0]; const Value sd_51126 = c.fn->held_()[1]; const Value K_51117 = c.fn->held_()[2]; const Value k_51160 = c.fn->held_()[3];  Value X_51162 = c[0]; Value zz_51163 = c[1]; 
return Value(({ Value t107484 = ({ const Value t107480 = C5_51161; ({ const Value t107481[] = {sd_51126, X_51162, zz_51163}; invoke(t107480, NM(60), SITE(70806), t107481, uint32_t(3)); }); }); (num(t107484) * num(({ const Value t107482 = get(K_51117, NM(119), SITE(70807)); ({ const Value t107483[] = {X_51162, Value(function(w7543, "", 1, {k_51160}, 2))}; invoke(t107482, NM(302), SITE(70808), t107483, uint32_t(2)); }); }))); }));
}
// species 17658
Value w7588(const Call& c) { (void)c;     Value r_51305 = c[0]; 
return (less(r_51305, Value(0.8), 0) ? listed({TX(82), Value(11.0), Value(20.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// bikes 17960
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value K_51428 = c[0]; Value q2_51429 = c[1]; Value T4_51430 = c[2]; 
Value P14_51431 = f126(K_51428, T4_51430, undefined);
(void)({ const Value t108015 = P14_51431; ({ const Value t108016[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_51431, NM(239), SITE(71167)), Value(1.2)}; invoke(t108015, NM(246), SITE(71168), t108016, uint32_t(3)); }); });
{ double e_51432 = 0.0;
for (; (e_51432 < 7.0); (e_51432 = (e_51432 + 1.0))) {
{
double a2_51433 = ((-3.6) + (e_51432 * 1.2));
(void)({ const Value t108018 = P14_51431; ({ const Value t108019[] = {Value((a2_51433 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t108018, NM(231), SITE(71169), t108019, uint32_t(4)); }); });
(void)({ const Value t108020 = P14_51431; ({ const Value t108021[] = {Value((a2_51433 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t108020, NM(231), SITE(71170), t108021, uint32_t(4)); }); });
(void)({ const Value t108022 = P14_51431; ({ const Value t108023[] = {listed({listed({listed({Value((a2_51433 - 0.3)), Value(0.34)}), listed({Value(a2_51433), Value(0.8)}), listed({Value((a2_51433 + 0.45)), Value(0.8)}), listed({Value((a2_51433 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_51433), Value(0.8)}), listed({Value((a2_51433 + 0.2)), Value(0.34)}), listed({Value((a2_51433 + 0.45)), Value(0.8)})})}), ({ Value t108024 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t108024, Jmod(e_51432, 3.0)); }), Value(1.2)}; invoke(t108022, NM(246), SITE(71171), t108023, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108027 = ({ const Value t108025[] = {K_51428}; call(G.out_642, undefined, t108025, uint32_t(1)); }); !truthy(t108027) ? t108027 : ({ const Value t108026[] = {K_51428}; call(G.warm3_643, undefined, t108026, uint32_t(1)); }); }))) {
{
Value g_51434 = ({ const Value t108028[] = {K_51428, Value(60.0), Value(4.2), Value((num(({ const Value t108029 = T4_51430; ({ const Value t108030[] = {Value(1.0)}; invoke(t108029, NM(126), SITE(71172), t108030, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108028, uint32_t(4)); });
(void)({ const Value t108031[] = {K_51428, q2_51429, ({ Value t108032 = get(q2_51429, NM(77), SITE(71173)); add(t108032, get(g_51434, NM(7), SITE(71174))); }), get(g_51434, NM(114), SITE(71175)), get(g_51434, NM(80), SITE(71176)), Value(1.0)}; call(G.cyc_645, undefined, t108031, uint32_t(6)); });
(void)({ const Value t108033[] = {K_51428, q2_51429, Value(({ Value t108035 = ({ Value t108034 = get(q2_51429, NM(77), SITE(71177)); add(t108034, get(g_51434, NM(7), SITE(71178))); }); (num(t108035) - (num(get(g_51434, NM(114), SITE(71179))) * 3.0)); })), get(g_51434, NM(114), SITE(71180)), get(g_51434, NM(80), SITE(71181)), Value(2.0)}; call(G.cyc_645, undefined, t108033, uint32_t(6)); });
}
}
return undefined;
}
// bonfire 18447
Value w7655(const Call& c) { Globals& G = *now_; (void)c;     Value K_51715 = c[0]; Value q2_51716 = c[1]; Value T4_51717 = c[2]; 
Value P14_51718 = f126(K_51715, T4_51717, undefined);
(void)({ const Value t108818 = T4_51717; ({ const Value t108819[] = {get(T4_51717, NM(7), SITE(71684)), get(T4_51717, NM(8), SITE(71685)), Value(4.0)}; invoke(t108818, NM(315), SITE(71686), t108819, uint32_t(3)); }); });
{ double e_51721 = 0.0;
for (; (e_51721 < 26.0); (e_51721 = (e_51721 + 1.0))) {
{
double u_51722 = Jmod((e_51721 * 0.618), 1.0); double a2_51723 = ((-3.7) + (7.4 * u_51722)); double h4_51724 = (1.0 + ({ double t108824 = (2.7 * std::sin((M_PI * num(({ const Value t108821[] = {Value((0.06 + (0.88 * u_51722)))}; call(G.clamp4_222, undefined, t108821, uint32_t(1)); }))))); (t108824 * (0.75 + (0.35 * num(({ const Value t108822 = T4_51717; ({ const Value t108823[] = {Value(e_51721)}; invoke(t108822, NM(126), SITE(71687), t108823, uint32_t(1)); }); }))))); })); double lean5_51725 = ({ double t108829 = ((0.5 - u_51722) * num(add(Value(1.6), ({ const Value t108825 = T4_51717; ({ const Value t108826[] = {Value((e_51721 + 30.0))}; invoke(t108825, NM(126), SITE(71688), t108826, uint32_t(1)); }); })))); (t108829 + ((num(({ const Value t108827 = T4_51717; ({ const Value t108828[] = {Value((e_51721 + 60.0))}; invoke(t108827, NM(126), SITE(71689), t108828, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t108830 = P14_51718; ({ const Value t108831[] = {listed({listed({listed({Value(a2_51723), Value(0.0)}), listed({Value((a2_51723 + lean5_51725)), Value(h4_51724)})})}), ({ Value t108832 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t108832, double(i32(e_51721) & i32(3.0))); }), Value(Jmax(1.2, ({ double t108835 = (0.12 + (0.14 * num(({ const Value t108833 = T4_51717; ({ const Value t108834[] = {Value((e_51721 + 90.0))}; invoke(t108833, NM(126), SITE(71690), t108834, uint32_t(1)); }); })))); (t108835 * num(get(T4_51717, NM(235), SITE(71691)))); })))}; invoke(t108830, NM(246), SITE(71692), t108831, uint32_t(3)); }); });
}
} }
(void)({ const Value t108836 = P14_51718; ({ const Value t108837[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t108836, NM(245), SITE(71693), t108837, uint32_t(3)); }); });
{ double e_51726 = 0.0;
for (; (e_51726 < 14.0); (e_51726 = (e_51726 + 1.0))) {
{
Value u_51727 = ({ const Value t108839 = T4_51717; ({ const Value t108840[] = {Value((e_51726 + 120.0))}; invoke(t108839, NM(126), SITE(71694), t108840, uint32_t(1)); }); }); double a2_51728 = ((-3.0) + (5.2 * num(u_51727)));
(void)({ const Value t108841 = P14_51718; ({ const Value t108842[] = {listed({listed({listed({Value(a2_51728), Value((0.15 + ({ double t108845 = (1.5 * std::sin((M_PI * num(u_51727)))); (t108845 * num(({ const Value t108843 = T4_51717; ({ const Value t108844[] = {Value((e_51726 + 140.0))}; invoke(t108843, NM(126), SITE(71695), t108844, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_51728 + 0.9)), ({ const Value t108846 = T4_51717; ({ const Value t108847[] = {Value(e_51726)}; invoke(t108846, NM(126), SITE(71696), t108847, uint32_t(1)); }); })), Value((0.3 + ({ double t108850 = (1.7 * std::sin((M_PI * num(u_51727)))); (t108850 * num(({ const Value t108848 = T4_51717; ({ const Value t108849[] = {Value((e_51726 + 160.0))}; invoke(t108848, NM(126), SITE(71697), t108849, uint32_t(1)); }); }))); })))})})}), ({ Value t108851 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t108851, Jmod(e_51726, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_51717, NM(235), SITE(71698))))))}; invoke(t108841, NM(246), SITE(71699), t108842, uint32_t(3)); }); });
}
} }
double on13_51719 = ({ double t108858 = ({ double t108856 = ({ Value t108855 = ({ const Value t108852 = get(K_51715, NM(171), SITE(71700)); ({ const Value t108853[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t108852, NM(101), SITE(71701), t108853, uint32_t(4)); }); }); (num(t108855) * (1.0 - num(({ const Value t108854[] = {get(K_51715, NM(102), SITE(71702)), Value(23.0), Value(23.9)}; call(G.ease_225, undefined, t108854, uint32_t(3)); })))); }); (t108856 * (less(get(K_51715, NM(102), SITE(71703)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t108858 * (1.0 - num(({ const Value t108857[] = {get(get(K_51715, NM(120), SITE(71704)), NM(103), SITE(71705)), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t108857, uint32_t(3)); })))); });
if ((on13_51719 < 0.02)) {
return undefined;
}
(void)({ const Value t108859 = P14_51718; ({ const Value t108860[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_51719)), Value(0.1)}; invoke(t108859, NM(259), SITE(71706), t108860, uint32_t(6)); }); });
const Value t108861 = K_51715; needObject(t108861); Value c2_51720 = get(t108861, NM(128), SITE(71707));
for (Walk t108862(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t108862.next();) { const Value t108863 = listOf(t108862.now()); Value w_51729 = element(t108863, 0.0); Value h4_51730 = element(t108863, 1.0); Value q1_51731 = element(t108863, 2.0);
{
(void)({ const Value t108864 = c2_51720; invoke(t108864, NM(159), SITE(71708), nullptr, uint32_t(0)); });
(void)({ const Value t108865 = c2_51720; ({ const Value t108866[] = {({ const Value t108867 = P14_51718; ({ const Value t108868[] = {Value((-num(w_51729)))}; invoke(t108867, NM(83), SITE(71709), t108868, uint32_t(1)); }); }), ({ const Value t108869 = P14_51718; ({ const Value t108870[] = {Value(0.4)}; invoke(t108869, NM(241), SITE(71710), t108870, uint32_t(1)); }); })}; invoke(t108865, NM(166), SITE(71711), t108866, uint32_t(2)); }); });
{ double e_51732 = 0.0;
for (; (e_51732 <= 8.0); (e_51732 = (e_51732 + 1.0))) {
{
double u_51733 = (e_51732 / 8.0);
(void)({ const Value t108872 = c2_51720; ({ const Value t108873[] = {({ const Value t108874 = P14_51718; ({ const Value t108875[] = {({ Value t108878 = ({ const Value t108876[] = {Value((-num(w_51729))), w_51729, Value(u_51733)}; call(G.mix3_223, undefined, t108876, uint32_t(3)); }); add(t108878, Value((0.14 * std::sin(({ double t108877 = (num(get(K_51715, NM(123), SITE(71712))) * 9.0); (t108877 + e_51732); }))))); })}; invoke(t108874, NM(83), SITE(71713), t108875, uint32_t(1)); }); }), ({ const Value t108879 = P14_51718; ({ const Value t108880[] = {Value((0.4 + ({ double t108882 = (num(h4_51730) * Jpow(std::sin((M_PI * u_51733)), 0.7)); (t108882 * (truthy(double(i32(e_51732) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t108881 = (num(get(K_51715, NM(123), SITE(71714))) * 11.0); (t108881 + (e_51732 * 2.0)); })))))); })))}; invoke(t108879, NM(241), SITE(71715), t108880, uint32_t(1)); }); })}; invoke(t108872, NM(165), SITE(71716), t108873, uint32_t(2)); }); });
}
} }
(void)({ const Value t108883 = c2_51720; ({ const Value t108884[] = {({ const Value t108885 = P14_51718; ({ const Value t108886[] = {w_51729}; invoke(t108885, NM(83), SITE(71717), t108886, uint32_t(1)); }); }), ({ const Value t108887 = P14_51718; ({ const Value t108888[] = {Value(0.4)}; invoke(t108887, NM(241), SITE(71718), t108888, uint32_t(1)); }); })}; invoke(t108883, NM(165), SITE(71719), t108884, uint32_t(2)); }); });
(void)({ const Value t108889 = c2_51720; invoke(t108889, NM(164), SITE(71720), nullptr, uint32_t(0)); });
(void)({ const Value t108892 = ({ const Value t108890 = K_51715; ({ const Value t108891[] = {q1_51731, Value((0.82 * on13_51719))}; invoke(t108890, NM(233), SITE(71721), t108891, uint32_t(2)); }); }); set(c2_51720, NM(25), t108892, SITE(71722)); t108892; });
(void)({ const Value t108893 = c2_51720; invoke(t108893, NM(161), SITE(71723), nullptr, uint32_t(0)); });
}
}
{ double e_51734 = 0.0;
for (; (e_51734 < 8.0); (e_51734 = (e_51734 + 1.0))) {
(void)({ const Value t108895[] = {K_51715, q2_51716, Value(({ double t108896 = ((e_51734 < 4.0) ? (-9.0) : 4.4); (t108896 + (Jmod(e_51734, 4.0) * 1.2)); })), made(SHAPE(1304), {Value(((e_51734 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_51734, 3.0) == 1.0) ? TX(623) : ({ 0.0; undefined; })), Value(3.0), ({ Value t108897 = listed({TX(6540), TX(6597), TX(6626)}); element(t108897, Jmod(e_51734, 3.0)); })}), Value(e_51734)}; call(G.one2_644, undefined, t108895, uint32_t(5)); });
} }
return undefined;
}
// function 21799
Value w7837(const Call& c) { (void)c;   const Value s2_52412 = c.fn->held_()[0];  Value o_52413 = c[0]; 
return ({ const Value t110585 = ({ const Value t110583 = ({ const bool t110581 = (less(get(o_52413, NM(114), SITE(73273)), Value(0.0), 1) && !truthy(get(o_52413, NM(523), SITE(73274)))); !t110581 ? Value(t110581) : ({ const Value t110580 = get(o_52413, NM(519), SITE(73275)); truthy(t110580) ? t110580 : Value(less(get(o_52413, NM(53), SITE(73276)), Value(0.3), 1)); }); }); !truthy(t110583) ? t110583 : Value(({ Value t110582 = get(o_52413, NM(77), SITE(73277)); less(t110582, Value((num(s2_52412) - 220.0)), 1); })); }); !truthy(t110585) ? t110585 : Value(({ Value t110584 = get(o_52413, NM(77), SITE(73278)); less(t110584, add(s2_52412, Value(300.0)), 0); })); });
}
// sway 22337
Value w7880(const Call& c) { Globals& G = *now_; (void)c;     Value o_52653 = c[0]; Value kind3_52654 = c[1]; 
return Value(({ double t111211 = ({ Value t111210 = element(G.DARE_803, kind3_52654); (num(t111210) * Jmin(1.0, (0.24 + (num(get(o_52653, NM(167), SITE(73940))) * 0.042)))); }); (t111211 * (truthy(get(o_52653, NM(593), SITE(73941))) ? 0.72 : 1.0)); }));
}
// backs 23053
Value w7957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53083 = c[0]; Value t_53084 = c[1]; Value me_53085 = c[2]; Value g_53086 = c[3]; Value rel_53087 = c[4]; 
Value T4_53088 = get(self, NM(830), SITE(74939));
if (({ Value t112225 = get(o_53083, NM(2773), SITE(74940)); less(t112225, get(T4_53088, NM(123), SITE(74941)), 1); })) {
return undefined;
}
Value r_53089 = ({ const Value t112226 = self; ({ const Value t112227[] = {o_53083, t_53084, me_53085, Value(Jmin(9.0, num(add(add(t_53084, Value((num(add(({ Value t112228 = get(o_53083, NM(58), SITE(74942)); add(t112228, get(T4_53088, NM(58), SITE(74943))); }), Value(6.0))) / Jmax(2.0, num(rel_53087))))), Value(1.0)))))}; invoke(t112226, NM(80), SITE(74944), t112227, uint32_t(4)); }); });
if (((!truthy(r_53089) || less(get(r_53089, NM(856), SITE(74945)), Value(0.0), 1)) || (({ Value t112231 = get(r_53089, NM(2759), SITE(74946)); less(t112231, add(({ const Value t112229 = self; ({ const Value t112230[] = {o_53083}; invoke(t112229, NM(2771), SITE(74947), t112230, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_53086, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t112232 = add(get(T4_53088, NM(123), SITE(74948)), Value(1.6)); set(o_53083, NM(2773), t112232, SITE(74949)); t112232; });
Value why_53090 = (truthy(get(r_53089, NM(854), SITE(74955))) ? TX(6678) : (truthy(get(r_53089, NM(2760), SITE(74954))) ? TX(2775) : (truthy(({ const Value t112233[] = {get(r_53089, NM(108), SITE(74950)), ({ const Value t112234 = get(T4_53088, NM(4), SITE(74951)); ({ const Value t112235[] = {get(o_53083, NM(77), SITE(74952))}; invoke(t112234, NM(116), SITE(74953), t112235, uint32_t(1)); }); })}; call(G.S__815, undefined, t112233, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112236 = self; ({ const Value t112237[] = {o_53083, r_53089, t_53084, why_53090, Value(G.LONG_751)}; invoke(t112236, NM(2774), SITE(74956), t112237, uint32_t(5)); }); });
return undefined;
}
// function 24392
Value w8028(const Call& c) { (void)c;   const Value o_53612 = c.fn->held_()[0];  Value x_53651 = c[0]; 
return Value(((((less(get(x_53651, NM(114), SITE(77490)), Value(0.0), 1) && !truthy(get(x_53651, NM(523), SITE(77491)))) && less(get(x_53651, NM(53), SITE(77492)), Value(0.4), 1)) && (({ Value t114385 = get(o_53612, NM(77), SITE(77493)); (num(t114385) - num(get(x_53651, NM(77), SITE(77494)))); }) > (-8.0))) && ({ double t114388 = ({ Value t114386 = get(o_53612, NM(77), SITE(77495)); (num(t114386) - num(get(x_53651, NM(77), SITE(77496)))); }); (t114388 < (60.0 + (num(({ Value t114387 = get(o_53612, NM(167), SITE(77497)); add(t114387, get(x_53651, NM(167), SITE(77498))); })) * 5.0))); })));
}
// function 28328
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value X_54092 = c[0]; 
return ({ const Value t115178[] = {G.TOP2_940, X_54092}; call(G.at2_942, undefined, t115178, uint32_t(2)); });
}
// beside 29349
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value d_54389 = c[0]; 
return Value((1.0 - num(({ const Value t115719[] = {({ const Value t115720[] = {d_54389}; call(G.abs4_994, undefined, t115720, uint32_t(1)); }), Value((num(get(G.STOP_674, NM(100), SITE(78235))) - 14.0)), add(get(G.STOP_674, NM(100), SITE(78236)), Value(32.0))}; call(G.ease_225, undefined, t115719, uint32_t(3)); }))));
}
// function 30819
Value w8407(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54835 = c.fn->held_()[0]; const Value K_54834 = c.fn->held_()[1];  Value g_54836 = c[0]; 
Value z_54837 = ({ const Value t117315[] = {Value(({ Value t117316 = get(g_54836, NM(77), SITE(79687)); (num(t117316) - num(get(i_54835, NM(77), SITE(79688)))); })), get(g_54836, NM(854), SITE(79689))}; call(G.laneZ_1057, undefined, t117315, uint32_t(2)); }); double k_54838 = std::cos(num(({ const Value t117317 = get(g_54836, NM(602), SITE(79690)); truthy(t117317) ? t117317 : Value(0.0); })));
(void)({ const double t117322 = ({ Value t117321 = ({ const Value t117318[] = {Value(((20.0 - std::fabs(({ Value t117319 = get(g_54836, NM(77), SITE(79691)); (num(t117319) - num(get(i_54835, NM(77), SITE(79692)))); }))) / 6.0))}; call(G.clamp4_222, undefined, t117318, uint32_t(1)); }); (num(t117321) * num(({ const Value t117320[] = {Value(((num(get(g_54836, NM(854), SITE(79693))) - 3.0) / 5.0))}; call(G.clamp4_222, undefined, t117320, uint32_t(1)); }))); }); set(g_54836, NM(314), Value(t117322), SITE(79694)); t117322; });
Value ride5_54839 = ((k_54838 > 0.998) ? Value(function(w8408, "", 0, {K_54834, g_54836, z_54837}, 2)) : Value(function(w8409, "", 0, {K_54834, g_54836, z_54837, Value(k_54838)}, 2)));
return listed({z_54837, (truthy(get(g_54836, NM(2823), SITE(79695))) ? Value(function(w8410, "", 0, {K_54834, g_54836, z_54837}, 2)) : ride5_54839)});
}
// function 33972
Value w8475(const Call& c) { (void)c;   const Value S37_55026 = c.fn->held_()[0];  Value g_55027 = c[0]; 
return ({ const Value t118111 = get(g_55027, NM(2823), SITE(80271)); !truthy(t118111) ? t118111 : Value(({ Value t118110 = get(g_55027, NM(77), SITE(80272)); less(t118110, get(get(S37_55026, NM(929), SITE(80273)), NM(77), SITE(80274)), 1); })); });
}
// function 36192
static Sleeper g8561(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55281 = c[0]; 
Value v_55282 = (co_await Each{({ const Value t119877 = S37_55281; ({ const Value t119878[] = {made(SHAPE(188), {TX(932), (equal(get(get(S37_55281, NM(939), SITE(81530)), NM(78), SITE(81531)), TX(53)) ? TX(1284) : (equal(get(get(S37_55281, NM(939), SITE(81528)), NM(78), SITE(81529)), TX(70)) ? TX(1994) : TX(946))), Value((num(get(get(S37_55281, NM(929), SITE(81532)), NM(861), SITE(81533))) - 4.0))})}; invoke(t119877, NM(930), SITE(81534), t119878, uint32_t(1)); }); })});
if (!truthy(v_55282)) {
co_return undefined;
}
Value a2_55283 = ({ const Value t119879 = v_55282; ({ const Value t119880[] = {TX(679)}; invoke(t119879, NM(924), SITE(81535), t119880, uint32_t(1)); }); });
(void)({ const Value t119881 = S37_55281; ({ const Value t119882[] = {TX(1052), Value((-16.0)), a2_55283}; invoke(t119881, NM(902), SITE(81536), t119882, uint32_t(3)); }); });
{ double i_55284 = 0.0;
for (; ({ double t119886 = i_55284; less(Value(t119886), ({ const Value t119884 = S37_55281; ({ const Value t119885[] = {Value(2.0), Value(3.0)}; invoke(t119884, NM(919), SITE(81537), t119885, uint32_t(2)); }); }), 0); }); (i_55284 = (i_55284 + 1.0))) {
{
(void)(co_await Each{({ const Value t119887 = a2_55283; ({ const Value t119888[] = {Value((num(get(v_55282, NM(533), SITE(81538))) - 0.4)), get(v_55282, NM(84), SITE(81539))}; invoke(t119887, NM(918), SITE(81540), t119888, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119889 = a2_55283; ({ const Value t119890[] = {TX(180), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t119889, NM(922), SITE(81541), t119890, uint32_t(3)); }); })});
(void)({ const Value t119893 = ({ const Value t119891 = S37_55281; ({ const Value t119892[] = {TX(51), TX(928), TX(6748)}; invoke(t119891, NM(919), SITE(81542), t119892, uint32_t(3)); }); }); set(a2_55283, NM(57), t119893, SITE(81543)); t119893; });
(void)({ const Value t119895 = ({ const Value t119894 = (equal(get(a2_55283, NM(57), SITE(81544)), TX(6748)) ? TX(2141) : TX(929)); set(a2_55283, NM(113), t119894, SITE(81545)); t119894; }); set(a2_55283, NM(458), t119895, SITE(81546)); t119895; });
(void)(co_await Each{({ const Value t119896 = a2_55283; ({ const Value t119897[] = {get(get(S37_55281, NM(929), SITE(81547)), NM(861), SITE(81548)), get(G.Z_1127, NM(341), SITE(81549)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t119896, NM(918), SITE(81550), t119897, uint32_t(3)); }); })});
(void)({ const Value t119898 = ({ 0.0; undefined; }); set(a2_55283, NM(57), t119898, SITE(81551)); t119898; });
(void)({ const double t119899 = 0.0; set(a2_55283, NM(458), Value(t119899), SITE(81552)); t119899; });
(void)(co_await Each{({ const Value t119900 = a2_55283; ({ const Value t119901[] = {({ const Value t119902 = S37_55281; ({ const Value t119903[] = {Value(5.0), Value(9.0)}; invoke(t119902, NM(115), SITE(81553), t119903, uint32_t(2)); }); })}; invoke(t119900, NM(360), SITE(81554), t119901, uint32_t(1)); }); })});
if (truthy(({ const Value t119904 = S37_55281; ({ const Value t119905[] = {Value(0.3)}; invoke(t119904, NM(221), SITE(81555), t119905, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119906 = a2_55283; ({ const Value t119907[] = {TX(682), Value(2.4)}; invoke(t119906, NM(922), SITE(81556), t119907, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119908 = a2_55283; ({ const Value t119909[] = {TX(920), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t119908, NM(922), SITE(81557), t119909, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119910 = v_55282; ({ const Value t119911[] = {a2_55283}; invoke(t119910, NM(931), SITE(81558), t119911, uint32_t(1)); }); })});
(void)({ const Value t119912 = v_55282; invoke(t119912, NM(932), SITE(81559), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t119913 = S37_55281; ({ const Value t119914[] = {Value(1.5)}; invoke(t119913, NM(856), SITE(81560), t119914, uint32_t(1)); }); })});
(void)({ const Value t119915 = v_55282; invoke(t119915, NM(933), SITE(81561), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 36926
Value w8584(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55353 = c[0]; Value x_55354 = c[1]; Value z_55355 = c[2]; 
return ({ const Value t120228 = ({ const Value t120226 = get(L3_55353, NM(846), SITE(81778)); !truthy(t120226) ? t120226 : Value(({ Value t120225 = ({ const Value t120224[] = {Value((num(x_55354) - num(get(get(L3_55353, NM(846), SITE(81779)), NM(7), SITE(81780)))))}; call(G.abs6_1144, undefined, t120224, uint32_t(1)); }); less(t120225, Value(((num(get(get(L3_55353, NM(846), SITE(81781)), NM(58), SITE(81782))) / 2.0) + 0.22)), 0); })); }); !truthy(t120228) ? t120228 : Value(less(({ const Value t120227[] = {Value((num(z_55355) - num(get(get(L3_55353, NM(846), SITE(81783)), NM(108), SITE(81784)))))}; call(G.abs6_1144, undefined, t120227, uint32_t(1)); }), Value(1.08), 0)); });
}
// function 37866
Value w8696(const Call& c) { (void)c;   const Value H6_55700 = c.fn->held_()[0];  Value p_55713 = c[0]; 
return element(element(H6_55700, get(p_55713, NM(49), SITE(82956))), 0.0);
}
// locked 38036
Value w8733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121816 = ({ const Value t121814 = ({ const Value t121813 = self; invoke(t121813, NM(270), SITE(83223), nullptr, uint32_t(0)); }); ({ const Value t121815[] = {Value(function(w8734, "", 1, {}, 2))}; invoke(t121814, NM(52), SITE(83224), t121815, uint32_t(1)); }); }); ({ const Value t121817[] = {Value(function(w8735, "", 1, {self}, 2))}; invoke(t121816, NM(16), SITE(83225), t121817, uint32_t(1)); }); });
}
// pieces 38052
Value w8740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55874 = c[0]; 
Value out10_55875 = Value(array()); Value P14_55876 = get(self, NM(929), SITE(83259));
if (!truthy(P14_55876)) {
return out10_55875;
}
Value at14_55877 = Value(function(w8741, "at14", 1, {P14_55876, K_55874, out10_55875, self}, 2));
for (Walk t121850(get(self, NM(12), SITE(83260))); t121850.next();) { Value a2_55883 = t121850.now();
(void)({ const Value t121851[] = {a2_55883}; call(at14_55877, undefined, t121851, uint32_t(1)); });
}
for (Walk t121852(({ const Value t121853 = self; invoke(t121853, NM(270), SITE(83261), nullptr, uint32_t(0)); })); t121852.next();) { Value a2_55884 = t121852.now();
(void)({ const Value t121854[] = {a2_55884}; call(at14_55877, undefined, t121854, uint32_t(1)); });
}
for (Walk t121855(({ const Value t121856 = self; invoke(t121856, NM(270), SITE(83262), nullptr, uint32_t(0)); })); t121855.next();) { Value a2_55885 = t121855.now();
if (truthy(({ const Value t121861 = ({ const Value t121860 = ({ const Value t121859 = ({ const Value t121858 = ({ const Value t121857 = get(a2_55885, NM(926), SITE(83263)); !truthy(t121857) ? t121857 : get(a2_55885, NM(957), SITE(83264)); }); !truthy(t121858) ? t121858 : Value(!truthy(get(a2_55885, NM(952), SITE(83265)))); }); !truthy(t121859) ? t121859 : Value(!truthy(get(a2_55885, NM(928), SITE(83266)))); }); !truthy(t121860) ? t121860 : Value(!truthy(get(a2_55885, NM(470), SITE(83267)))); }); !truthy(t121861) ? t121861 : Value(!truthy(get(a2_55885, NM(431), SITE(83268)))); }))) {
(void)({ const Value t121862 = out10_55875; ({ const Value t121863[] = {listed({add(get(a2_55885, NM(108), SITE(83269)), Value(0.01)), Value(function(w8743, "", 0, {K_55874, P14_55876, a2_55885}, 2))})}; invoke(t121862, NM(2), SITE(83270), t121863, uint32_t(1)); }); });
}
}
return out10_55875;
}
// Y 38122
double f8753(Value v_55909, Value y_55901, Value m3_55902) { 
return (num(y_55901) - (num(v_55909) * num(m3_55902)));
}
Value w8753(const Call& c) { (void)c; const Value y_55901 = c.fn->held_()[0]; const Value m3_55902 = c.fn->held_()[1]; return Value(f8753(c[0], y_55901, m3_55902)); }
// hills 41313
Value w8904(const Call& c) { (void)c;     Value x_56842 = c[0]; Value w_56843 = c[1]; Value h4_56844 = c[2]; Value y_56845 = c[3]; Value a2_56846 = c[4]; Value col_56847 = c[5]; Value r_56848 = c[6]; 
(void)({ const Value t123805 = col_56847; set(x_56842, NM(25), t123805, SITE(84631)); t123805; });
(void)({ const Value t123806 = x_56842; invoke(t123806, NM(159), SITE(84632), nullptr, uint32_t(0)); });
(void)({ const Value t123807 = x_56842; ({ const Value t123808[] = {Value(0.0), h4_56844}; invoke(t123807, NM(166), SITE(84633), t123808, uint32_t(2)); }); });
{ double i_56849 = 0.0;
for (; (i_56849 <= 24.0); (i_56849 = (i_56849 + 1.0))) {
(void)({ const Value t123810 = x_56842; ({ const Value t123811[] = {Value(((num(w_56843) * i_56849) / 24.0)), Value(({ double t123813 = (num(h4_56844) * num(y_56845)); (t123813 + ({ double t123812 = (num(a2_56846) * num(h4_56844)); (t123812 * (num(call(r_56848, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t123810, NM(165), SITE(84634), t123811, uint32_t(2)); }); });
} }
(void)({ const Value t123814 = x_56842; ({ const Value t123815[] = {w_56843, h4_56844}; invoke(t123814, NM(165), SITE(84635), t123815, uint32_t(2)); }); });
(void)({ const Value t123816 = x_56842; invoke(t123816, NM(161), SITE(84636), nullptr, uint32_t(0)); });
return undefined;
}
// function 46298
Value w9111(const Call& c) { (void)c;     Value i_57300 = c[0]; 
return Value(equal(get(i_57300, NM(56), SITE(85124)), TX(196)));
}
// someLane 46421
double f9148(Value X_57454, Value u_57455, Value w_57396) { Globals& G = *now_; 
const Value t125046 = listOf(f9147(X_57454, w_57396)); Value n3_57456 = element(t125046, 0.0); Value m3_57457 = element(t125046, 1.0); Value q2_57458 = element(t125046, 2.0); double k_57459 = ((num(u_57455) * num(({ Value t125047 = add(n3_57456, m3_57457); add(t125047, Value((0.7 * num(n3_57456)))); }))) - 0.7);
return (((k_57459 < 0.0) || (k_57459 < 1.0)) ? 0.0 : (less(Value(k_57459), n3_57456, 0) ? ({ double t125049 = G.LANE_229; (t125049 * num(({ const Value t125048[] = {Value(k_57459)}; call(G.floor4_1344, undefined, t125048, uint32_t(1)); }))); }) : ({ double t125055 = ({ Value t125051 = ({ const Value t125050[] = {q2_57458}; call(G.base_236, undefined, t125050, uint32_t(1)); }); (num(t125051) - G.OURS_230); }); (t125055 + ({ double t125054 = G.LANE_229; (t125054 * num(({ const Value t125052[] = {Value((num(m3_57457) - 1.0)), ({ const Value t125053[] = {Value((k_57459 - num(n3_57456)))}; call(G.floor4_1344, undefined, t125053, uint32_t(1)); })}; call(G.min9_1346, undefined, t125052, uint32_t(2)); }))); })); })));
}
Value w9148(const Call& c) { (void)c; const Value w_57396 = c.fn->held_()[0]; return Value(f9148(c[0], c[1], w_57396)); }
// function 46593
Value w9174(const Call& c) { Globals& G = *now_; (void)c;   const Value X_57620 = c.fn->held_()[0]; const Value l_57621 = c.fn->held_()[1];  Value i_57633 = c[0]; 
return Value((({ Value t125359 = add(X_57620, l_57621); less(t125359, Value((({ Value t125358 = get(i_57633, NM(77), SITE(85388)); (num(t125358) - num(get(G.STOP_674, NM(100), SITE(85389)))); }) - 28.0)), 1); }) && less(X_57620, add(({ Value t125360 = get(i_57633, NM(77), SITE(85390)); add(t125360, get(G.STOP_674, NM(100), SITE(85391))); }), Value(28.0)), 0)));
}
// blank 48555
Value w9295(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1545), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1441)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// when 49164
Value w9341(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58715 = c[0]; 
return ({ const Value t127702[] = {get(q2_58715, NM(121), SITE(86883)), Value(0.6), Value(0.95)}; call(G.ease_225, undefined, t127702, uint32_t(3)); });
}
// function 51780
Value w9571(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60346 = c.fn->held_()[0]; const Value f3_60347 = c.fn->held_()[1]; const Value d_60348 = c.fn->held_()[2]; const Value w_60349 = c.fn->held_()[3];  Value p2_60354 = c[0]; 
return ({ const Value t131587[] = {p2_60354, s2_60346, f3_60347, d_60348, w_60349}; call(G.head2_1547, undefined, t131587, uint32_t(5)); });
}
// turn5 52054
Value f9608(Value f3_60435, Value p_60426, Value hx7_60431, Value hy2_60432, Value G16_60427, double a2_60433) { 
return ({ const Value t131773 = p_60426; ({ const Value t131774[] = {hx7_60431, Value((num(hy2_60432) - num(get(G16_60427, NM(126), SITE(89942))))), Value(function(w9609, "", 1, {hx7_60431, G16_60427, hy2_60432, f3_60435}, 2)), Value(a2_60433)}; invoke(t131773, NM(431), SITE(89943), t131774, uint32_t(4)); }); });
}
// function 52123
Value w9630(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_60491 = truthy(c.fn->held_()[0]);  Value p3_60502 = c[0]; 
(void)({ const Value t131910 = p3_60502; ({ const Value t131911[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131910, NM(183), SITE(90034), t131911, uint32_t(3)); }); });
(void)({ const Value t131912 = p3_60502; ({ const Value t131913[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131912, NM(183), SITE(90035), t131913, uint32_t(3)); }); });
(void)({ const Value t131914 = p3_60502; ({ const Value t131915[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f9627(TX(7198), TX(7199), late3_60491), G.INK4_1561, Value(0.01)}; invoke(t131914, NM(126), SITE(90036), t131915, uint32_t(7)); }); });
(void)({ const Value t131916 = p3_60502; ({ const Value t131917[] = {TX(7200), Value(0.0), Value(0.89), Value(0.25), TX(7201)}; invoke(t131916, NM(122), SITE(90037), t131917, uint32_t(5)); }); });
return undefined;
}
// soil 52863
Value w9671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60686 = c[0]; Value s2_60687 = c[1]; 
const Value t132313 = K_60686; needObject(t132313); Value L3_60688 = get(t132313, NM(171), SITE(90295)); Value mixc16_60689 = get(t132313, NM(234), SITE(90296)); Value world_60690 = get(t132313, NM(119), SITE(90297)); Value S37_60691 = ({ const Value t132317 = ({ Value t132315; t132315 = ({ const Value t132316 = get(world_60690, NM(1746), SITE(90298)); if (t132316.none()) goto L132314; get(t132316, NM(66), SITE(90299)); }); L132314: t132315; }); !truthy(t132317) ? t132317 : get(world_60690, NM(1746), SITE(90300)); }); Value c2_60692 = ({ const Value t132318[] = {({ const Value t132319[] = {({ const Value t132320 = L3_60688; ({ const Value t132321[] = {(truthy(S37_60691) ? get(S37_60691, NM(291), SITE(90301)) : ({ const Value t132322[] = {get(world_60690, NM(78), SITE(90302)), ({ const Value t132323 = world_60690; ({ const Value t132324[] = {s2_60687}; invoke(t132323, NM(406), SITE(90303), t132324, uint32_t(1)); }); })}; call(G.soilOf_256, undefined, t132322, uint32_t(2)); }))}; invoke(t132320, NM(267), SITE(90304), t132321, uint32_t(1)); }); }), get(L3_60688, NM(78), SITE(90305)), Value((0.15 * num(get(L3_60688, NM(203), SITE(90306)))))}; call(mixc16_60689, undefined, t132319, uint32_t(3)); }), ({ const Value t132325[] = {get(L3_60688, NM(274), SITE(90307)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_60688, NM(263), SITE(90308)))))}; call(mixc16_60689, undefined, t132325, uint32_t(3)); }), Value((0.32 + (equal(({ Value t132327; t132327 = ({ const Value t132328 = S37_60691; if (t132328.none()) goto L132326; get(t132328, NM(483), SITE(90310)); }); L132326: t132327; }), TX(2410)) ? (0.3 * num(get(L3_60688, NM(263), SITE(90309)))) : 0.0)))}; call(mixc16_60689, undefined, t132318, uint32_t(3)); });
return (truthy(S37_60691) ? ({ const Value t132329[] = {c2_60692, ({ const Value t132330 = get(S37_60691, NM(291), SITE(90311)); ({ const Value t132331[] = {Value(function(w9672, "", 1, {}, 2))}; invoke(t132330, NM(16), SITE(90312), t132331, uint32_t(1)); }); }), Value((0.85 * num(get(L3_60688, NM(203), SITE(90313)))))}; call(mixc16_60689, undefined, t132329, uint32_t(3)); }) : c2_60692);
}
// soilWet 53147
Value w9686(const Call& c) { (void)c;     Value w_60799 = c[0]; 
return Value(equal(get(get(w_60799, NM(78), SITE(90442)), NM(49), SITE(90443)), TX(70)));
}
// function 54453
Value w9741(const Call& c) { (void)c;      
return made(SHAPE(1576), {({ const Value t132917 = ({ const Value t132916[] = {Value(1024.0)}; construct(global(NM(1286), SITE(90694)), t132916, uint32_t(1)); }); ({ const Value t132918[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t132917, NM(161), SITE(90695), t132918, uint32_t(1)); }); }), ({ const Value t132919[] = {Value(1024.0)}; construct(global(NM(510), SITE(90696)), t132919, uint32_t(1)); }), ({ const Value t132920[] = {Value(1024.0)}; construct(global(NM(1137), SITE(90697)), t132920, uint32_t(1)); })});
}
// between 54587
Value w9754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61108 = c[0]; Value f3_61109 = c[1]; Value u_61110 = c[2]; 
double i_61111 = std::floor(num(u_61110)); Value r_61112 = element(get(self, NM(611), SITE(90861)), n3_61108); Value a2_61113 = ({ Value t133149 = get(r_61112, NM(182), SITE(90862)); element(t133149, ({ const Value t133147 = self; ({ const Value t133148[] = {n3_61108, f3_61109, Value(i_61111)}; invoke(t133147, NM(1380), SITE(90863), t133148, uint32_t(3)); }); })); }); Value b_61114 = ({ Value t133152 = get(r_61112, NM(182), SITE(90864)); element(t133152, ({ const Value t133150 = self; ({ const Value t133151[] = {n3_61108, f3_61109, Value((i_61111 + 1.0))}; invoke(t133150, NM(1380), SITE(90865), t133151, uint32_t(3)); }); })); });
return add(a2_61113, Value(({ double t133153 = (num(b_61114) - num(a2_61113)); (t133153 * (num(u_61110) - i_61111)); })));
}
// at14 59283
double f9810(double u_61415, double w_61410, Value n3_61409) { Globals& G = *now_; 
return (((w_61410 * Jmin(1.0, (0.5 + (u_61415 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_61415 - 0.22) / 0.78), 2.0) * double((u_61415 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t133736[] = {n3_61409, Value(double(i32((u_61415 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t133736, uint32_t(3)); })) - 0.5))));
}
// woodbridge 59565
Value w9831(const Call& c) { Globals& G = *now_; (void)c;     Value K_61600 = c[0]; Value i_61601 = c[1]; Value T4_61602 = c[2]; 
Value R3_61603 = ({ const Value t134213[] = {K_61600}; call(G.river3_1763, undefined, t134213, uint32_t(1)); });
if (!truthy(R3_61603)) {
return undefined;
}
double z_61604 = 128.0;
if ((less(({ const Value t134214[] = {get(K_61600, NM(119), SITE(91459)), Value((num(get(i_61601, NM(77), SITE(91460))) - 80.0))}; call(G.far2_477, undefined, t134214, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t134215[] = {get(K_61600, NM(119), SITE(91461)), add(get(i_61601, NM(77), SITE(91462)), Value(80.0))}; call(G.far2_477, undefined, t134215, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_61605 = ({ Value t134216 = get(K_61600, NM(181), SITE(91463)); (num(t134216) / num(add(Value(z_61604), get(K_61600, NM(285), SITE(91464))))); }); Value P14_61606 = ({ const Value t134217[] = {K_61600, ({ Obj* t134218 = object(4); copyInto(t134218, T4_61602); t134218->put(NM(83), ({ const Value t134219 = K_61600; ({ const Value t134220[] = {get(i_61601, NM(77), SITE(91465)), Value(z_61604)}; invoke(t134219, NM(296), SITE(91466), t134220, uint32_t(2)); }); })); t134218->put(NM(8), ({ const Value t134221 = K_61600; ({ const Value t134222[] = {get(R3_61603, NM(422), SITE(91467)), Value(z_61604)}; invoke(t134221, NM(297), SITE(91468), t134222, uint32_t(2)); }); })); t134218->put(NM(235), Value(m3_61605)); Value{t134218}; }), made(SHAPE(183), {Value((less(({ const Value t134223 = T4_61602; ({ const Value t134224[] = {Value(1.0)}; invoke(t134223, NM(126), SITE(91469), t134224, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t134217, uint32_t(3)); }); Value wood4_61607 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_61608 = 92.0;
Value st4_61609 = Value(array());
{ double e_61610 = 0.0;
for (; (e_61610 <= 16.0); (e_61610 = (e_61610 + 1.0))) {
{
double a2_61611 = ((-l_61608) + (((e_61610 * 2.0) * l_61608) / 16.0));
(void)({ const Value t134226 = st4_61609; ({ const Value t134227[] = {listed({listed({Value(a2_61611), Value((-1.0))}), listed({Value(a2_61611), Value(2.6)})}), listed({listed({Value((a2_61611 + 1.2)), Value((-1.0))}), listed({Value((a2_61611 + 1.2)), Value(2.6)})})}; invoke(t134226, NM(2), SITE(91470), t134227, uint32_t(2)); }); });
}
} }
(void)({ const Value t134228 = P14_61606; ({ const Value t134229[] = {st4_61609, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_61605)))}; invoke(t134228, NM(246), SITE(91471), t134229, uint32_t(3)); }); });
for (Walk t134230(listed({Value((-1.0)), Value(1.0)})); t134230.next();) { Value d_61612 = t134230.now();
{
(void)({ const Value t134231 = P14_61606; ({ const Value t134232[] = {listed({listed({Value((num(d_61612) * (l_61608 - 2.0))), Value((-1.0))}), listed({Value((num(d_61612) * (l_61608 - 2.0))), Value(2.4)}), listed({Value((num(d_61612) * (l_61608 + 22.0))), Value(1.6)}), listed({Value((num(d_61612) * (l_61608 + 30.0))), Value((-1.0))})}), G.STONE2_1766}; invoke(t134231, NM(245), SITE(91472), t134232, uint32_t(2)); }); });
(void)({ const Value t134233 = P14_61606; ({ const Value t134234[] = {Value((num(d_61612) * (l_61608 + 9.0))), Value(1.8), Value(12.0), TX(82), add(Value(2.0), d_61612)}; invoke(t134233, NM(261), SITE(91473), t134234, uint32_t(5)); }); });
(void)({ const Value t134235 = P14_61606; ({ const Value t134236[] = {Value((num(d_61612) * (l_61608 + 18.0))), Value(1.4), Value(9.0), TX(82), Value(4.0)}; invoke(t134235, NM(261), SITE(91474), t134236, uint32_t(5)); }); });
}
}
(void)({ const Value t134237 = P14_61606; ({ const Value t134238[] = {Value((-l_61608)), Value(2.5), Value((2.0 * l_61608)), Value(1.3), wood4_61607}; invoke(t134237, NM(82), SITE(91475), t134238, uint32_t(5)); }); });
(void)({ const Value t134239 = P14_61606; ({ const Value t134240[] = {Value((-l_61608)), Value(3.8), Value((2.0 * l_61608)), Value(1.5), ({ const Value t134241 = K_61600; ({ const Value t134242[] = {({ const Value t134243 = K_61600; ({ const Value t134244[] = {({ const Value t134245 = get(K_61600, NM(171), SITE(91476)); ({ const Value t134246[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t134245, NM(267), SITE(91477), t134246, uint32_t(1)); }); }), G.WARM4_394, Value((0.45 * num(({ const Value t134247 = get(K_61600, NM(171), SITE(91478)); ({ const Value t134248[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t134247, NM(101), SITE(91479), t134248, uint32_t(4)); }); }))))}; invoke(t134243, NM(234), SITE(91480), t134244, uint32_t(3)); }); })}; invoke(t134241, NM(233), SITE(91481), t134242, uint32_t(1)); }); }), Value(false)}; invoke(t134239, NM(82), SITE(91482), t134240, uint32_t(6)); }); });
(void)({ const Value t134249 = P14_61606; ({ const Value t134250[] = {({ const Value t134251 = global(NM(154), SITE(91483)); ({ const Value t134252[] = {made(SHAPE(11), {Value(47.0)}), Value(function(w9832, "", 2, {Value(l_61608)}, 2))}; invoke(t134251, NM(100), SITE(91484), t134252, uint32_t(2)); }); }), wood4_61607, Value(1.0)}; invoke(t134249, NM(246), SITE(91485), t134250, uint32_t(3)); }); });
(void)({ const Value t134253 = P14_61606; ({ const Value t134254[] = {listed({listed({Value(((-l_61608) - 1.0)), Value(5.1)}), listed({Value(((-l_61608) + 0.6)), Value(7.9)}), listed({Value((l_61608 - 0.6)), Value(7.9)}), listed({Value((l_61608 + 1.0)), Value(5.1)})}), ({ const Value t134255 = P14_61606; ({ const Value t134256[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134255, NM(249), SITE(91486), t134256, uint32_t(1)); }); })}; invoke(t134253, NM(245), SITE(91487), t134254, uint32_t(2)); }); });
if ((less(get(K_61600, NM(332), SITE(91488)), Value(0.3), 0) && less(get(K_61600, NM(276), SITE(91489)), Value(0.5), 0))) {
{ double e_61615 = 0.0;
for (; (e_61615 < 46.0); (e_61615 = (e_61615 + 1.0))) {
(void)({ const Value t134258 = P14_61606; ({ const Value t134259[] = {Value((((-l_61608) + 1.0) + (e_61615 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t134260 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t134260, double(i32(e_61615) & i32(1.0))); }), Value(false)}; invoke(t134258, NM(82), SITE(91490), t134259, uint32_t(6)); }); });
} }
}
(void)({ const Value t134261 = P14_61606; ({ const Value t134262[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t134261, NM(255), SITE(91491), t134262, uint32_t(5)); }); });
(void)({ const Value t134263 = P14_61606; ({ const Value t134264[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t134265 = P14_61606; ({ const Value t134266[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134265, NM(249), SITE(91492), t134266, uint32_t(1)); }); })}; invoke(t134263, NM(245), SITE(91493), t134264, uint32_t(2)); }); });
(void)({ const Value t134267 = P14_61606; ({ const Value t134268[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_61601, NM(106), SITE(91494))}; invoke(t134267, NM(254), SITE(91495), t134268, uint32_t(9)); }); });
(void)({ const Value t134269 = P14_61606; ({ const Value t134270[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t134269, NM(252), SITE(91496), t134270, uint32_t(3)); }); });
{ double e_61616 = 0.0;
for (; (e_61616 < 5.0); (e_61616 = (e_61616 + 1.0))) {
{
double a2_61617 = ({ double t134273 = ((-70.0) + (e_61616 * 8.0)); (t134273 + (2.0 * std::sin(({ double t134272 = (num(get(K_61600, NM(123), SITE(91497))) * 0.2); (t134272 + e_61616); })))); });
(void)({ const Value t134274 = P14_61606; ({ const Value t134275[] = {listed({listed({Value(a2_61617), Value(0.0)}), listed({Value((a2_61617 + 0.3)), Value(0.5)}), listed({Value((a2_61617 + 1.0)), Value(0.45)}), listed({Value((a2_61617 + 1.1)), Value(1.1)}), listed({Value((a2_61617 + 1.4)), Value(0.9)}), listed({Value((a2_61617 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t134274, NM(245), SITE(91498), t134275, uint32_t(3)); }); });
}
} }
(void)({ const Value t134276[] = {K_61600, P14_61606, Value((-l_61608)), Value(l_61608), Value(3.0)}; call(G.mirror_405, undefined, t134276, uint32_t(5)); });
return undefined;
}
// has3 60548
Value w9936(const Call& c) { (void)c;     Value K_62242 = c[0]; Value k_62243 = c[1]; 
return ({ const Value t135913 = element(({ Value t135911 = get(K_62242, NM(372), SITE(92497)); element(t135911, get(K_62242, NM(373), SITE(92498))); }), k_62243); truthy(t135913) ? t135913 : element(({ Value t135912 = get(K_62242, NM(372), SITE(92499)); element(t135912, get(K_62242, NM(375), SITE(92500))); }), k_62243); });
}
// lemonstand 61194
Value w10015(const Call& c) { Globals& G = *now_; (void)c;     Value K_62522 = c[0]; Value q2_62523 = c[1]; Value T4_62524 = c[2]; 
Value P14_62525 = f126(K_62522, T4_62524, undefined);
(void)({ const Value t136379[] = {P14_62525, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1862, undefined, t136379, uint32_t(5)); });
(void)({ const Value t136380[] = {P14_62525, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1863, undefined, t136380, uint32_t(6)); });
(void)({ const Value t136381[] = {P14_62525, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1863, undefined, t136381, uint32_t(6)); });
if (truthy(({ const Value t136382[] = {K_62522}; call(G.warm6_1857, undefined, t136382, uint32_t(1)); }))) {
(void)({ const Value t136383[] = {P14_62525, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1863, undefined, t136383, uint32_t(6)); });
}
(void)({ const Value t136384[] = {P14_62525, TX(7357), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1865, undefined, t136384, uint32_t(6)); });
if (truthy(({ const Value t136385[] = {K_62522}; call(G.out4_1856, undefined, t136385, uint32_t(1)); }))) {
{
(void)({ const Value t136386[] = {K_62522, q2_62523, Value((-2.9)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6625)})}; call(G.one3_1859, undefined, t136386, uint32_t(4)); });
(void)({ const Value t136387[] = {K_62522, q2_62523, Value(3.1), made(SHAPE(187), {Value((-1.0)), TX(72)}), Value(1.0)}; call(G.one3_1859, undefined, t136387, uint32_t(5)); });
}
}
return undefined;
}
// function 62716
Value w10145(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63092 = c.fn->held_()[0]; const Value i_63093 = c.fn->held_()[1]; const Value r_63095 = c.fn->held_()[2];   
return ({ const Value t137606[] = {K_63092, i_63093, Value((-0.6)), Value((num(get(i_63093, NM(108), SITE(93530))) - 5.0)), Value(Jmod(num(get(i_63093, NM(106), SITE(93531))), 97.0)), made(SHAPE(551), {(less(({ const Value t137607[] = {Value(7.0)}; call(r_63095, undefined, t137607, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))})}; call(G.people2_1926, undefined, t137606, uint32_t(6)); });
}
// cross 63442
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value K_63588 = c[0]; Value q2_63589 = c[1]; Value T4_63590 = c[2]; 
Value P14_63591 = ({ const Value t139303[] = {K_63588, q2_63589, T4_63590}; call(G.straight_1929, undefined, t139303, uint32_t(3)); }); Value w_63592 = ({ const Value t139304 = T4_63590; ({ const Value t139305[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t139304, NM(161), SITE(94647), t139305, uint32_t(1)); }); });
(void)({ const Value t139306 = P14_63591; ({ const Value t139307[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_63592}; invoke(t139306, NM(82), SITE(94648), t139307, uint32_t(5)); }); });
(void)({ const Value t139308 = P14_63591; ({ const Value t139309[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_63592}; invoke(t139308, NM(82), SITE(94649), t139309, uint32_t(5)); }); });
for (Walk t139310(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t139310.next();) { const Value t139311 = listOf(t139310.now()); Value a2_63593 = element(t139311, 0.0); Value b_63594 = element(t139311, 1.0); Value col_63595 = element(t139311, 2.0);
(void)({ const Value t139312 = P14_63591; ({ const Value t139313[] = {a2_63593, b_63594, Value(0.07), ({ const Value t139314 = T4_63590; ({ const Value t139315[] = {col_63595}; invoke(t139314, NM(161), SITE(94650), t139315, uint32_t(1)); }); })}; invoke(t139312, NM(231), SITE(94651), t139313, uint32_t(4)); }); });
}
return undefined;
}
// function 64515
Value w10310(const Call& c) { Globals& G = *now_; (void)c;   const Value p_64021 = c.fn->held_()[0]; const Value T4_64020 = c.fn->held_()[1];  Value K2_64026 = c[0]; 
return ({ const Value t140168 = global(NM(50), SITE(95137)); ({ const Value t140169[] = {f126(K2_64026, made(SHAPE(33), {get(p_64021, NM(7), SITE(95138)), get(p_64021, NM(8), SITE(95139)), get(T4_64020, NM(235), SITE(95140)), ({ const Value t140170[] = {K2_64026, get(T4_64020, NM(108), SITE(95141))}; call(G.near23_1823, undefined, t140170, uint32_t(2)); }), get(T4_64020, NM(239), SITE(95142)), get(T4_64020, NM(126), SITE(95143))}), undefined), made(SHAPE(421), {K2_64026})}; invoke(t140168, NM(427), SITE(95144), t140169, uint32_t(2)); }); });
}
// duster 65681
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value t_64188 = c[0]; 
double V3_64189 = 46.0; double L3_64190 = 190.0; double R3_64191 = 85.0; const Value t140379 = listOf(({ const Value t140378[] = {t_64188, Value(V3_64189), Value(L3_64190), Value(R3_64191)}; call(G.lap_2036, undefined, t140378, uint32_t(4)); })); Value x_64192 = element(t140379, 0.0); Value off3_64193 = element(t140379, 1.0); Value h4_64194 = element(t140379, 2.0); double up6_64196 = f10375(x_64192, L3_64190, R3_64191); double dir_64197 = (less(h4_64194, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1640), {x_64192, off3_64193, h4_64194, Value(up6_64196), Value((std::atan((f10375(add(x_64192, Value(dir_64197)), L3_64190, R3_64191) - up6_64196)) * std::fabs(num(h4_64194)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_64192))) / 14.0))))});
}
// function 66485
Value w10457(const Call& c) { (void)c;   const Value K_64703 = c.fn->held_()[0]; const Value P14_64706 = c.fn->held_()[1];  const Value t141814 = listOf(c[0]); Value a2_64722 = element(t141814, 0.0); Value b_64723 = element(t141814, 1.0); Value e_64724 = c[1]; 
return ({ const Value t141815 = get(K_64703, NM(128), SITE(96140)); const Value t141816 = element(t141815, (truthy(e_64724) ? TX(102) : TX(103))); ({ const Value t141817[] = {({ const Value t141818 = P14_64706; ({ const Value t141819[] = {a2_64722}; invoke(t141818, NM(83), SITE(96141), t141819, uint32_t(1)); }); }), ({ const Value t141820 = P14_64706; ({ const Value t141821[] = {b_64723}; invoke(t141820, NM(241), SITE(96142), t141821, uint32_t(1)); }); })}; call(t141816, t141815, t141817, uint32_t(2)); }); });
}
// doer 67211
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value K_65173 = c[0]; Value q2_65174 = c[1]; Value d_65175 = c[2]; Value o_65176 = c[3]; Value t143113 = c[4]; if (t143113.undef()) t143113 = Value(0.0); Value i_65177 = t143113; 
if ((less(get(get(K_65173, NM(171), SITE(96925)), NM(352), SITE(96926)), Value((-14.0)), 0) && !truthy(get(o_65176, NM(326), SITE(96927))))) {
return undefined;
}
Value z_65178 = get(q2_65174, NM(108), SITE(96928)); Value X_65179 = add(get(q2_65174, NM(77), SITE(96929)), d_65175); Value x_65180 = ({ const Value t143114 = K_65173; ({ const Value t143115[] = {X_65179, z_65178}; invoke(t143114, NM(296), SITE(96930), t143115, uint32_t(2)); }); }); Value y_65181 = (less(z_65178, Value(52.0), 0) ? ({ const Value t143116 = K_65173; ({ const Value t143117[] = {({ const Value t143118 = get(K_65173, NM(119), SITE(96931)); ({ const Value t143119[] = {X_65179}; invoke(t143118, NM(40), SITE(96932), t143119, uint32_t(1)); }); }), z_65178}; invoke(t143116, NM(297), SITE(96933), t143117, uint32_t(2)); }); }) : add(({ const Value t143120 = K_65173; ({ const Value t143121[] = {({ const Value t143122 = get(K_65173, NM(78), SITE(96934)); ({ const Value t143123[] = {X_65179, z_65178}; invoke(t143122, NM(53), SITE(96935), t143123, uint32_t(2)); }); }), z_65178}; invoke(t143120, NM(297), SITE(96936), t143121, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t143124[] = {K_65173, z_65178, x_65180, y_65181, add(Value((num(get(q2_65174, NM(110), SITE(96937))) * 3.0)), i_65177), o_65176}; call(G.manAt_2069, undefined, t143124, uint32_t(6)); });
return undefined;
}
// oldwreck 67842
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_65584 = c[0]; Value q2_65585 = c[1]; Value T4_65586 = c[2]; 
if (!truthy(({ const Value t144058[] = {K_65584, q2_65585}; call(G.byWater_2063, undefined, t144058, uint32_t(2)); }))) {
return undefined;
}
Value P14_65587 = f126(K_65584, T4_65586, undefined);
(void)({ const Value t144059 = P14_65587; ({ const Value t144060[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t144059, NM(245), SITE(97533), t144060, uint32_t(2)); }); });
(void)({ const Value t144061 = P14_65587; ({ const Value t144062[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t144061, NM(245), SITE(97534), t144062, uint32_t(2)); }); });
(void)({ const Value t144063 = P14_65587; ({ const Value t144064[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t144063, NM(245), SITE(97535), t144064, uint32_t(3)); }); });
(void)({ const Value t144065 = P14_65587; ({ const Value t144066[] = {({ const Value t144067 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t144068[] = {Value(function(w10607, "", 1, {}, 2))}; invoke(t144067, NM(16), SITE(97536), t144068, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t144065, NM(246), SITE(97537), t144066, uint32_t(3)); }); });
(void)({ const Value t144069 = P14_65587; ({ const Value t144070[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t144069, NM(245), SITE(97538), t144070, uint32_t(3)); }); });
if (truthy(({ const Value t144074 = ({ const Value t144071[] = {K_65584}; call(G.out5_2065, undefined, t144071, uint32_t(1)); }); !truthy(t144074) ? t144074 : Value(less(({ const Value t144072 = T4_65586; ({ const Value t144073[] = {Value(1.0)}; invoke(t144072, NM(126), SITE(97539), t144073, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t144075[] = {K_65584, q2_65585, Value((-6.4)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t144075, uint32_t(4)); });
}
return undefined;
}
// function 68856
Value w10714(const Call& c) { Globals& G = *now_; (void)c;     Value u_66246 = c[0]; 
double a2_66247 = ((num(u_66246) * G.TAU7_392) + 0.1); double r_66248 = (truthy(double(i32(Jround((num(u_66246) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_66247) * r_66248))), Value((17.4 + (std::sin(a2_66247) * r_66248)))});
}
// walkers 70459
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value K_67008 = c[0]; Value q2_67009 = c[1]; Value T4_67010 = c[2]; 
Value n3_67011 = ({ const Value t147056[] = {T4_67010, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147056, uint32_t(4)); }); const Value t147058 = listOf(({ const Value t147057[] = {K_67008, q2_67009, T4_67010, Value(34.0), Value(1.2)}; call(G.walkOf_2169, undefined, t147057, uint32_t(5)); })); Value X_67012 = element(t147058, 0.0); Value dir_67013 = element(t147058, 1.0); Value walk5_67014 = element(t147058, 2.0);
{ double j_67015 = 0.0;
for (; less(Value(j_67015), n3_67011, 0); (j_67015 = (j_67015 + 1.0))) {
{
double x_67016 = (num(X_67012) - ((num(dir_67013) * j_67015) * 1.15)); Value i_67017 = ({ Value t147060 = get(q2_67009, NM(110), SITE(99246)); add(t147060, Value((j_67015 * 7.0))); }); Value z_67018 = ({ Value t147061 = get(q2_67009, NM(108), SITE(99247)); add(t147061, Value((0.3 * double(i32(j_67015) & i32(1.0))))); }); Value w_67019 = ({ const Value t147062 = T4_67010; ({ const Value t147063[] = {Value((10.0 + j_67015))}; invoke(t147062, NM(126), SITE(99248), t147063, uint32_t(1)); }); });
if (less(w_67019, Value(0.6), 0)) {
{
(void)f2612(K_67008, Value(x_67016), z_67018, i_67017, made(SHAPE(1241), {dir_67013, add(walk5_67014, Value(j_67015))}));
Value P14_67020 = ({ const Value t147064[] = {K_67008, Value(x_67016), z_67018, get(T4_67010, NM(239), SITE(99249)), dir_67013}; call(G.spot_2155, undefined, t147064, uint32_t(5)); }); Value k_67021 = ({ const Value t147065 = T4_67010; ({ const Value t147066[] = {Value((20.0 + j_67015))}; invoke(t147065, NM(126), SITE(99250), t147066, uint32_t(1)); }); });
if (less(k_67021, Value(0.3), 0)) {
(void)({ const Value t147067[] = {P14_67020, ({ const Value t147068 = T4_67010; ({ const Value t147069[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t147068, NM(161), SITE(99251), t147069, uint32_t(1)); }); }), Value(1.78), ({ const Value t147070 = T4_67010; ({ const Value t147071[] = {({ Value t147072 = G.FRUIT2_2173; element(t147072, Jmod(j_67015, 5.0)); })}; invoke(t147070, NM(161), SITE(99252), t147071, uint32_t(1)); }); })}; call(G.basin_2166, undefined, t147067, uint32_t(4)); });
} else {
if (less(k_67021, Value(0.55), 0)) {
(void)({ const Value t147073[] = {P14_67020, ({ const Value t147074 = T4_67010; ({ const Value t147075[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147074, NM(161), SITE(99253), t147075, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2167, undefined, t147073, uint32_t(3)); });
} else {
if (less(k_67021, Value(0.75), 0)) {
(void)({ const Value t147076[] = {P14_67020, ({ const Value t147077 = T4_67010; ({ const Value t147078[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t147077, NM(161), SITE(99254), t147078, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2168, undefined, t147076, uint32_t(3)); });
} else {
(void)({ const Value t147079 = P14_67020; ({ const Value t147080[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t147081 = T4_67010; ({ const Value t147082[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147081, NM(161), SITE(99255), t147082, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_67020, NM(235), SITE(99256))))))}; invoke(t147079, NM(246), SITE(99257), t147080, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t147083 = T4_67010; ({ const Value t147084[] = {Value((30.0 + j_67015))}; invoke(t147083, NM(126), SITE(99258), t147084, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t147085 = K_67008; ({ const Value t147086[] = {Value((x_67016 - (num(dir_67013) * 0.8))), z_67018, ({ Obj* t147087 = object(4); copyInto(t147087, ({ const Value t147088 = K_67008; ({ const Value t147089[] = {add(i_67017, Value(3.0))}; invoke(t147088, NM(353), SITE(99259), t147089, uint32_t(1)); }); })); t147087->put(NM(135), Value(0.6)); t147087->put(NM(114), dir_67013); t147087->put(NM(111), Value((num(walk5_67014) * 1.5))); Value{t147087}; })}; invoke(t147085, NM(125), SITE(99260), t147086, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t147090 = K_67008; ({ const Value t147091[] = {Value(x_67016), z_67018, ({ Obj* t147092 = object(6); copyInto(t147092, ({ const Value t147093 = K_67008; ({ const Value t147094[] = {i_67017}; invoke(t147093, NM(353), SITE(99261), t147094, uint32_t(1)); }); })); t147092->put(NM(114), dir_67013); t147092->put(NM(111), add(walk5_67014, Value(j_67015))); t147092->put(NM(143), Value((less(({ const Value t147095 = T4_67010; ({ const Value t147096[] = {Value((40.0 + j_67015))}; invoke(t147095, NM(126), SITE(99262), t147096, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t147092->put(NM(144), ({ const Value t147097[] = {K_67008, i_67017}; call(G.shirtOf_2165, undefined, t147097, uint32_t(2)); })); t147092->put(NM(57), (less(({ const Value t147098 = T4_67010; ({ const Value t147099[] = {Value((41.0 + j_67015))}; invoke(t147098, NM(126), SITE(99263), t147099, uint32_t(1)); }); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t147092}; })}; invoke(t147090, NM(125), SITE(99264), t147091, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// bigfive 70728
Value w10928(const Call& c) { (void)c;     Value K_67199 = c[0]; Value q2_67200 = c[1]; Value T4_67201 = c[2]; 
Value l_67202 = ({ Value t147794 = listed({listed({TX(1041), Value(1.0)}), listed({TX(1344), Value(1.0)}), listed({TX(1345), Value(3.0)}), listed({TX(875), Value(2.0)}), listed({TX(7949), Value(2.0)})}); element(t147794, double(i32((num(({ const Value t147792 = T4_67201; ({ const Value t147793[] = {Value(1.0)}; invoke(t147792, NM(126), SITE(99701), t147793, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t147796 = ({ Obj* t147795 = object(2); copyInto(t147795, q2_67200); t147795->put(NM(108), Value(Jmax(num(get(q2_67200, NM(108), SITE(99702))), 41.0))); Value{t147795}; }); Value t147797 = element(l_67202, 0.0); Value t147798 = element(l_67202, 1.0); f2609(K_67199, t147796, T4_67201, t147797, t147798, 9.0, made(SHAPE(1745), {Value(0.0), Value(1.0)})); });
return undefined;
}
// bananas 72312
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67959 = c[0]; 
const Value t150041 = S37_67959; needObject(t150041); Value P14_67960 = get(t150041, NM(633), SITE(101218)); Value mat5_67961 = get(t150041, NM(240), SITE(101219));
(void)({ const Value t150042 = P14_67960; ({ const Value t150043[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_67959, NM(621), SITE(101220)), Value((num(get(S37_67959, NM(546), SITE(101221))) * 1.2))}; invoke(t150042, NM(246), SITE(101222), t150043, uint32_t(3)); }); });
(void)({ const Value t150044 = S37_67959; ({ const Value t150045[] = {Value(function(w11077, "", 0, {P14_67960, S37_67959, mat5_67961}, 2))}; invoke(t150044, NM(1034), SITE(101223), t150045, uint32_t(1)); }); });
(void)({ const Value t150046[] = {S37_67959, Value(0.4)}; call(G.seller_2218, undefined, t150046, uint32_t(2)); });
(void)({ const Value t150047[] = {S37_67959, listed({Value(2.4)})}; call(G.buyers_2219, undefined, t150047, uint32_t(2)); });
return undefined;
}
// craft 72506
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68059 = c[0]; 
const Value t150374 = S37_68059; needObject(t150374); Value P14_68060 = get(t150374, NM(633), SITE(101424)); Value mat5_68061 = get(t150374, NM(240), SITE(101425)); Value r_68062 = get(t150374, NM(126), SITE(101426));
(void)({ const Value t150375[] = {S37_68059, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6263, undefined, t150375, uint32_t(5)); });
(void)({ const Value t150376 = S37_68059; ({ const Value t150377[] = {Value(function(w11109, "", 0, {S37_68059, P14_68060, mat5_68061}, 2))}; invoke(t150376, NM(1034), SITE(101427), t150377, uint32_t(1)); }); });
(void)({ const Value t150378[] = {S37_68059, Value(0.5)}; call(G.seller_2218, undefined, t150378, uint32_t(2)); });
(void)({ const Value t150379[] = {S37_68059, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2219, undefined, t150379, uint32_t(2)); });
(void)({ r_68062; undefined; });
return undefined;
}
// neonText2 72888
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value K_68227 = c[0]; Value P14_68228 = c[1]; Value t_68229 = c[2]; Value a2_68230 = c[3]; Value b_68231 = c[4]; Value h4_68232 = c[5]; Value col_68233 = c[6]; Value t150831 = c[7]; if (t150831.undef()) t150831 = Value(1.0); Value on13_68234 = t150831; Value t150832 = c[8]; if (t150832.undef()) t150832 = TX(11); Value al_68235 = t150832; 
double n3_68236 = (num(get(get(K_68227, NM(171), SITE(101700)), NM(203), SITE(101701))) * num(on13_68234)); const Value t150833 = K_68227; needObject(t150833); Value c2_68237 = get(t150833, NM(128), SITE(101702));
if (((num(h4_68232) * num(get(P14_68228, NM(235), SITE(101703)))) < 3.4)) {
return undefined;
}
(void)({ const Value t150836 = ({ const Value t150834 = K_68227; ({ const Value t150835[] = {Value((num(h4_68232) * num(get(P14_68228, NM(235), SITE(101704))))), Value(700.0)}; invoke(t150834, NM(283), SITE(101705), t150835, uint32_t(2)); }); }); set(c2_68237, NM(24), t150836, SITE(101706)); t150836; });
(void)({ const Value t150837 = al_68235; set(c2_68237, NM(28), t150837, SITE(101707)); t150837; });
Value q2_68238 = ({ const Value t150838[] = {Value(n3_68236), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t150838, uint32_t(3)); });
if ((n3_68236 > 0.02)) {
{
(void)({ const Value t150841 = ({ const Value t150839 = K_68227; ({ const Value t150840[] = {col_68233, Value((0.3 * n3_68236))}; invoke(t150839, NM(233), SITE(101708), t150840, uint32_t(2)); }); }); set(c2_68237, NM(158), t150841, SITE(101709)); t150841; });
(void)({ const double t150842 = 3.0; set(c2_68237, NM(162), Value(t150842), SITE(101710)); t150842; });
(void)({ const Value t150843 = c2_68237; ({ const Value t150844[] = {t_68229, ({ const Value t150845 = P14_68228; ({ const Value t150846[] = {a2_68230}; invoke(t150845, NM(83), SITE(101711), t150846, uint32_t(1)); }); }), ({ const Value t150847 = P14_68228; ({ const Value t150848[] = {b_68231}; invoke(t150847, NM(241), SITE(101712), t150848, uint32_t(1)); }); })}; invoke(t150843, NM(1740), SITE(101713), t150844, uint32_t(3)); }); });
}
}
(void)({ const Value t150861 = ({ const Value t150849 = K_68227; ({ const Value t150850[] = {({ const Value t150851 = K_68227; ({ const Value t150852[] = {({ const Value t150853 = K_68227; ({ const Value t150854[] = {({ const Value t150855 = get(K_68227, NM(171), SITE(101714)); ({ const Value t150856[] = {({ const Value t150857 = K_68227; ({ const Value t150858[] = {col_68233, G.WHITE12_2231, Value(0.3)}; invoke(t150857, NM(234), SITE(101715), t150858, uint32_t(3)); }); })}; invoke(t150855, NM(267), SITE(101716), t150856, uint32_t(1)); }); }), get(get(K_68227, NM(171), SITE(101717)), NM(78), SITE(101718)), Value(0.15)}; invoke(t150853, NM(234), SITE(101719), t150854, uint32_t(3)); }); }), ({ const Value t150859 = K_68227; ({ const Value t150860[] = {col_68233, G.WHITE12_2231, Value(0.45)}; invoke(t150859, NM(234), SITE(101720), t150860, uint32_t(3)); }); }), q2_68238}; invoke(t150851, NM(234), SITE(101721), t150852, uint32_t(3)); }); }), Value((1.0 - ((num(q2_68238) * 0.7) * (1.0 - n3_68236))))}; invoke(t150849, NM(233), SITE(101722), t150850, uint32_t(2)); }); }); set(c2_68237, NM(25), t150861, SITE(101723)); t150861; });
(void)({ const Value t150862 = c2_68237; ({ const Value t150863[] = {t_68229, ({ const Value t150864 = P14_68228; ({ const Value t150865[] = {a2_68230}; invoke(t150864, NM(83), SITE(101724), t150865, uint32_t(1)); }); }), ({ const Value t150866 = P14_68228; ({ const Value t150867[] = {b_68231}; invoke(t150866, NM(241), SITE(101725), t150867, uint32_t(1)); }); })}; invoke(t150862, NM(29), SITE(101726), t150863, uint32_t(3)); }); });
(void)({ const Value t150868 = TX(12); set(c2_68237, NM(28), t150868, SITE(101727)); t150868; });
(void)({ const double t150869 = 1.0; set(c2_68237, NM(162), Value(t150869), SITE(101728)); t150869; });
return undefined;
}
// SHORE 72905
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68240 = c[0]; Value X_68241 = c[1]; 
return Value(({ double t150875 = (104.0 + (7.0 * num(({ const Value t150873[] = {sd_68240, Value(620.0), Value((num(X_68241) / 900.0))}; call(G.noise_227, undefined, t150873, uint32_t(3)); })))); (t150875 + (2.5 * num(({ const Value t150874[] = {sd_68240, Value(621.0), Value((num(X_68241) / 170.0))}; call(G.noise_227, undefined, t150874, uint32_t(3)); })))); }));
}
// ruins 74021
Value w11218(const Call& c) { Globals& G = *now_; (void)c;     Value K_68634 = c[0]; Value i_68635 = c[1]; Value T4_68636 = c[2]; 
const Value t151747 = T4_68636; needObject(t151747); Value r_68637 = get(t151747, NM(126), SITE(102238)); double dir_68638 = (less(({ const Value t151748[] = {Value(1.0)}; call(r_68637, undefined, t151748, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68639 = ({ const Value t151749[] = {K_68634, get(T4_68636, NM(83), SITE(102239)), add(get(T4_68636, NM(8), SITE(102240)), Value(1.0)), get(T4_68636, NM(235), SITE(102241)), get(T4_68636, NM(48), SITE(102242)), Value(dir_68638)}; call(G.pen5_2241, undefined, t151749, uint32_t(6)); }); Value st4_68640 = ({ const Value t151750 = T4_68636; ({ const Value t151751[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t151750, NM(240), SITE(102243), t151751, uint32_t(1)); }); }); Value dk_68641 = ({ const Value t151752 = T4_68636; ({ const Value t151753[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t151752, NM(240), SITE(102244), t151753, uint32_t(1)); }); }); Value moss_68642 = ({ const Value t151754 = T4_68636; ({ const Value t151755[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t151754, NM(240), SITE(102245), t151755, uint32_t(1)); }); }); const Value t151756 = K_68634; needObject(t151756); Value c2_68643 = get(t151756, NM(128), SITE(102246));
(void)({ const double t151757 = 0.9; set(c2_68643, NM(162), Value(t151757), SITE(102247)); t151757; });
(void)({ const Value t151758 = P14_68639; ({ const Value t151759[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_68640}; invoke(t151758, NM(245), SITE(102248), t151759, uint32_t(2)); }); });
(void)({ const Value t151760 = P14_68639; ({ const Value t151761[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_68640}; invoke(t151760, NM(245), SITE(102249), t151761, uint32_t(2)); }); });

(void)f11219((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t151762[] = {Value(5.0)}; call(r_68637, undefined, t151762, uint32_t(1)); })))), 40.0, r_68637, P14_68639, st4_68640, K_68634, T4_68636);
(void)f11219(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t151763[] = {Value(6.0)}; call(r_68637, undefined, t151763, uint32_t(1)); })))), 60.0, r_68637, P14_68639, st4_68640, K_68634, T4_68636);
(void)f11219(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t151764[] = {Value(7.0)}; call(r_68637, undefined, t151764, uint32_t(1)); })))), 80.0, r_68637, P14_68639, st4_68640, K_68634, T4_68636);
(void)({ const Value t151765 = P14_68639; ({ const Value t151766[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_68641}; invoke(t151765, NM(82), SITE(102250), t151766, uint32_t(5)); }); });
(void)({ const Value t151767 = P14_68639; ({ const Value t151768[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_68640}; invoke(t151767, NM(245), SITE(102251), t151768, uint32_t(2)); }); });
(void)({ const Value t151769 = c2_68643; invoke(t151769, NM(159), SITE(102252), nullptr, uint32_t(0)); });
for (Walk t151770(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t151770.next();) { const Value t151771 = listOf(t151770.now()); Value a2_68659 = element(t151771, 0.0); Value h4_68660 = element(t151771, 1.0);
{ double e_68661 = 0.0;
for (; (e_68661 < 6.0); (e_68661 = (e_68661 + 1.0))) {
{
Value x_68662 = add(a2_68659, Value(((e_68661 - 2.5) * 0.55)));
(void)({ const Value t151773 = c2_68643; ({ const Value t151774[] = {({ const Value t151775 = P14_68639; ({ const Value t151776[] = {a2_68659}; invoke(t151775, NM(83), SITE(102253), t151776, uint32_t(1)); }); }), ({ const Value t151777 = P14_68639; ({ const Value t151778[] = {add(h4_68660, Value(1.0))}; invoke(t151777, NM(241), SITE(102254), t151778, uint32_t(1)); }); })}; invoke(t151773, NM(166), SITE(102255), t151774, uint32_t(2)); }); });
(void)({ const Value t151779 = c2_68643; ({ const Value t151780[] = {({ const Value t151781 = P14_68639; ({ const Value t151782[] = {add(x_68662, Value(0.3))}; invoke(t151781, NM(83), SITE(102256), t151782, uint32_t(1)); }); }), ({ const Value t151783 = P14_68639; ({ const Value t151784[] = {h4_68660}; invoke(t151783, NM(241), SITE(102257), t151784, uint32_t(1)); }); }), ({ const Value t151785 = P14_68639; ({ const Value t151786[] = {Value((num(x_68662) - 0.4))}; invoke(t151785, NM(83), SITE(102258), t151786, uint32_t(1)); }); }), ({ const Value t151787 = P14_68639; ({ const Value t151788[] = {Value((num(h4_68660) * 0.5))}; invoke(t151787, NM(241), SITE(102259), t151788, uint32_t(1)); }); }), ({ const Value t151789 = P14_68639; ({ const Value t151790[] = {Value(({ double t151791 = (num(x_68662) * 1.0); (t151791 + ((e_68661 - 2.5) * 0.5)); }))}; invoke(t151789, NM(83), SITE(102260), t151790, uint32_t(1)); }); }), ({ const Value t151792 = P14_68639; ({ const Value t151793[] = {Value(0.0)}; invoke(t151792, NM(241), SITE(102261), t151793, uint32_t(1)); }); })}; invoke(t151779, NM(213), SITE(102262), t151780, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t151796 = ({ const Value t151794 = T4_68636; ({ const Value t151795[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151794, NM(240), SITE(102263), t151795, uint32_t(1)); }); }); set(c2_68643, NM(158), t151796, SITE(102264)); t151796; });
(void)({ const double t151797 = Jmax(1.2, (0.34 * num(get(T4_68636, NM(235), SITE(102265))))); set(c2_68643, NM(162), Value(t151797), SITE(102266)); t151797; });
(void)({ const Value t151798 = c2_68643; invoke(t151798, NM(163), SITE(102267), nullptr, uint32_t(0)); });
(void)({ const double t151799 = 0.9; set(c2_68643, NM(162), Value(t151799), SITE(102268)); t151799; });
for (Walk t151800(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t151800.next();) { const Value t151801 = listOf(t151800.now()); Value a2_68663 = element(t151801, 0.0); Value h4_68664 = element(t151801, 1.0); Value w_68665 = element(t151801, 2.0);
{
(void)({ const Value t151802 = P14_68639; ({ const Value t151803[] = {listed({listed({Value((num(a2_68663) - 1.0)), Value(4.4)}), listed({Value((num(a2_68663) - 0.5)), Value(6.0)}), listed({Value((num(a2_68663) - 2.8)), h4_68664}), listed({Value((num(a2_68663) - 2.0)), h4_68664}), listed({a2_68663, Value(6.8)}), listed({add(a2_68663, Value(1.6)), add(h4_68664, Value(1.4))}), listed({add(a2_68663, Value(2.4)), add(h4_68664, Value(1.2))}), listed({add(a2_68663, Value(0.6)), Value(6.0)}), listed({add(a2_68663, Value(1.0)), Value(4.4)})}), ({ const Value t151804 = T4_68636; ({ const Value t151805[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151804, NM(240), SITE(102269), t151805, uint32_t(1)); }); }), Value(false)}; invoke(t151802, NM(245), SITE(102270), t151803, uint32_t(3)); }); });
(void)({ const Value t151806 = P14_68639; ({ const Value t151807[] = {({ const Value t151808[] = {({ Value t151809 = get(i_68635, NM(106), SITE(102271)); add(t151809, Value(double(i32(num(a2_68663)) | i32(0.0)))); }), a2_68663, h4_68664, w_68665, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2255, undefined, t151808, uint32_t(7)); }), ({ const Value t151810 = T4_68636; ({ const Value t151811[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t151810, NM(240), SITE(102272), t151811, uint32_t(1)); }); })}; invoke(t151806, NM(245), SITE(102273), t151807, uint32_t(2)); }); });
(void)({ const Value t151812 = P14_68639; ({ const Value t151813[] = {({ const Value t151814[] = {add(get(i_68635, NM(106), SITE(102274)), Value(9.0)), add(a2_68663, Value(1.4)), add(h4_68664, Value(2.2)), Value((num(w_68665) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2255, undefined, t151814, uint32_t(7)); }), ({ const Value t151815 = T4_68636; ({ const Value t151816[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151815, NM(240), SITE(102275), t151816, uint32_t(1)); }); })}; invoke(t151812, NM(245), SITE(102276), t151813, uint32_t(2)); }); });
}
}
(void)({ const Value t151817 = P14_68639; ({ const Value t151818[] = {({ const Value t151819[] = {get(i_68635, NM(106), SITE(102277)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t151819, uint32_t(7)); }), moss_68642, Value(false)}; invoke(t151817, NM(245), SITE(102278), t151818, uint32_t(3)); }); });
(void)({ const Value t151820 = P14_68639; ({ const Value t151821[] = {({ const Value t151822[] = {add(get(i_68635, NM(106), SITE(102279)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t151822, uint32_t(7)); }), moss_68642, Value(false)}; invoke(t151820, NM(245), SITE(102280), t151821, uint32_t(3)); }); });
if (less(({ const Value t151823[] = {Value(8.0)}; call(r_68637, undefined, t151823, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68666 = 0.0;
for (; (e_68666 < 3.0); (e_68666 = (e_68666 + 1.0))) {
(void)({ const Value t151825 = K_68634; ({ const Value t151826[] = {TX(581), ({ Value t151827 = get(i_68635, NM(77), SITE(102281)); add(t151827, Value((dir_68638 * ((-24.0) + (e_68666 * 1.3))))); }), Value((num(get(i_68635, NM(108), SITE(102282))) - 1.0)), made(SHAPE(1649), {Value((truthy(double(i32(e_68666) & i32(1.0))) ? (-1.0) : 1.0)), TX(8038), ({ Value t151828 = get(K_68634, NM(123), SITE(102283)); add(t151828, Value(e_68666)); })})}; invoke(t151825, NM(946), SITE(102284), t151826, uint32_t(4)); }); });
} }
}
return undefined;
}
// tarp2 74496
Value w11248(const Call& c) { (void)c;     Value K_68975 = c[0]; Value P14_68976 = c[1]; Value a2_68977 = c[2]; Value w_68978 = c[3]; Value h4_68979 = c[4]; Value col_68980 = c[5]; Value t152903 = c[6]; if (t152903.undef()) t152903 = Value(0.25); Value sag_68981 = t152903; 
(void)({ const Value t152904 = P14_68976; ({ const Value t152905[] = {listed({listed({a2_68977, h4_68979}), listed({add(a2_68977, Value((num(w_68978) / 2.0))), Value((num(h4_68979) - num(sag_68981))), add(a2_68977, w_68978), add(h4_68979, Value(0.15))}), listed({add(a2_68977, Value((num(w_68978) * 0.96))), add(h4_68979, Value(0.32))}), listed({add(a2_68977, Value((num(w_68978) / 2.0))), add(h4_68979, Value(0.06)), add(a2_68977, Value((num(w_68978) * 0.04))), add(h4_68979, Value(0.18))})}), col_68980}; invoke(t152904, NM(481), SITE(102970), t152905, uint32_t(2)); }); });
return undefined;
}
// function 76112
Value w11334(const Call& c) { (void)c;   const double b_69600 = num(c.fn->held_()[0]);  Value e_69601 = c[0]; 
return listed({listed({listed({Value((b_69600 + (num(e_69601) * 4.0))), Value(0.3)}), listed({Value((b_69600 + (num(e_69601) * 4.0))), Value(0.9)})}), listed({listed({Value(b_69600), Value((0.4 + (double(i32(num(e_69601)) & i32(1.0)) * 0.4)))}), listed({Value((b_69600 + 12.0)), Value((0.4 + (double(i32(num(e_69601)) & i32(1.0)) * 0.4)))})})});
}
// pearlfarm 76131
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_69604 = c[0]; Value i_69605 = c[1]; Value T4_69606 = c[2]; 
const Value t154576 = K_69604; needObject(t154576); Value c2_69607 = get(t154576, NM(128), SITE(104115)); const Value t154577 = T4_69606; needObject(t154577); Value r_69608 = get(t154577, NM(126), SITE(104116));
{ double j_69610 = 0.0;
for (; (j_69610 < 5.0); (j_69610 = (j_69610 + 1.0))) {
{
Value z_69611 = ({ Value t154579 = get(i_69605, NM(108), SITE(104117)); add(t154579, Value((j_69610 * 22.0))); }); double m3_69612 = ({ Value t154580 = get(K_69604, NM(181), SITE(104118)); (num(t154580) / num(add(z_69611, get(K_69604, NM(285), SITE(104119))))); }); Value y_69613 = ({ const Value t154581 = K_69604; ({ const Value t154582[] = {Value(0.0), z_69611}; invoke(t154581, NM(297), SITE(104120), t154582, uint32_t(2)); }); }); Value dark5_69614 = Value(array());
{ double e_69615 = (-26.0);
for (; (e_69615 <= 26.0); (e_69615 = (e_69615 + 1.0))) {
{
Value x_69616 = ({ const Value t154584 = K_69604; ({ const Value t154585[] = {({ Value t154587 = ({ Value t154586 = get(i_69605, NM(77), SITE(104121)); add(t154586, Value((e_69615 * 2.9))); }); add(t154587, Value((double(i32(j_69610) & i32(1.0)) * 1.4))); }), z_69611}; invoke(t154584, NM(296), SITE(104122), t154585, uint32_t(2)); }); });
if ((less(x_69616, Value((num(get(get(K_69604, NM(82), SITE(104123)), NM(7), SITE(104124))) - 4.0)), 1) && less(x_69616, add(get(K_69604, NM(300), SITE(104125)), Value(4.0)), 0))) {
(void)({ const Value t154588 = dark5_69614; ({ const Value t154589[] = {listed({x_69616, add(y_69613, Value((0.5 * std::sin(({ double t154591 = ({ double t154590 = (num(get(K_69604, NM(123), SITE(104126))) * 1.1); (t154590 + (e_69615 * 0.7)); }); (t154591 + j_69610); })))))})}; invoke(t154588, NM(2), SITE(104127), t154589, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t154592 = c2_69607; invoke(t154592, NM(159), SITE(104128), nullptr, uint32_t(0)); });
for (Walk t154593(dark5_69614); t154593.next();) { const Value t154594 = listOf(t154593.now()); Value x_69617 = element(t154594, 0.0); Value yy_69618 = element(t154594, 1.0);
{
(void)({ const Value t154595 = c2_69607; ({ const Value t154596[] = {add(add(x_69617, Value((0.42 * m3_69612))), Value(0.5)), yy_69618}; invoke(t154595, NM(166), SITE(104129), t154596, uint32_t(2)); }); });
(void)({ const Value t154597 = c2_69607; ({ const Value t154598[] = {x_69617, yy_69618, Value(((0.42 * m3_69612) + 0.5)), Value(0.0), Value(G.TAU40_2307)}; invoke(t154597, NM(175), SITE(104130), t154598, uint32_t(5)); }); });
}
}
(void)({ const Value t154601 = ({ const Value t154599 = T4_69606; ({ const Value t154600[] = {(truthy(double(i32(j_69610) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t154599, NM(240), SITE(104131), t154600, uint32_t(1)); }); }); set(c2_69607, NM(25), t154601, SITE(104132)); t154601; });
(void)({ const Value t154602 = c2_69607; invoke(t154602, NM(161), SITE(104133), nullptr, uint32_t(0)); });
}
} }
Value P14_69609 = ({ const Value t154603[] = {K_69604, ({ const Value t154604 = K_69604; ({ const Value t154605[] = {({ Value t154607 = get(i_69605, NM(77), SITE(104134)); add(t154607, Value(((num(({ const Value t154606[] = {Value(1.0)}; call(r_69608, undefined, t154606, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_69605, NM(108), SITE(104135))) - 8.0))}; invoke(t154604, NM(296), SITE(104136), t154605, uint32_t(2)); }); }), ({ const Value t154608 = K_69604; ({ const Value t154609[] = {Value(0.0), Value((num(get(i_69605, NM(108), SITE(104137))) - 8.0))}; invoke(t154608, NM(297), SITE(104138), t154609, uint32_t(2)); }); }), Value(({ Value t154611 = get(K_69604, NM(181), SITE(104139)); (num(t154611) / num(({ double t154610 = (num(get(i_69605, NM(108), SITE(104140))) - 8.0); add(Value(t154610), get(K_69604, NM(285), SITE(104141))); }))); })), get(T4_69606, NM(48), SITE(104142))}; call(G.pen5_2241, undefined, t154603, uint32_t(5)); });
(void)({ const double t154612 = 0.9; set(c2_69607, NM(162), Value(t154612), SITE(104143)); t154612; });
(void)({ const Value t154613[] = {K_69604, ({ const Value t154614 = P14_69609; ({ const Value t154615[] = {Value(0.0)}; invoke(t154614, NM(83), SITE(104144), t154615, uint32_t(1)); }); }), ({ const Value t154616 = P14_69609; ({ const Value t154617[] = {Value(0.0)}; invoke(t154616, NM(241), SITE(104145), t154617, uint32_t(1)); }); }), Value((9.0 * num(get(P14_69609, NM(235), SITE(104146))))), Value((1.6 * num(get(P14_69609, NM(235), SITE(104147)))))}; call(G.mirrorOf_2289, undefined, t154613, uint32_t(5)); });
(void)({ const Value t154618 = P14_69609; ({ const Value t154619[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t154620 = T4_69606; ({ const Value t154621[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t154620, NM(240), SITE(104148), t154621, uint32_t(1)); }); })}; invoke(t154618, NM(82), SITE(104149), t154619, uint32_t(5)); }); });
(void)({ const Value t154622 = P14_69609; ({ const Value t154623[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t154624 = T4_69606; ({ const Value t154625[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t154624, NM(240), SITE(104150), t154625, uint32_t(1)); }); })}; invoke(t154622, NM(82), SITE(104151), t154623, uint32_t(5)); }); });
(void)({ const Value t154626 = P14_69609; ({ const Value t154627[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t154628 = T4_69606; ({ const Value t154629[] = {({ Value t154631 = G.TIN2_2279; element(t154631, double(i32((num(({ const Value t154630[] = {Value(2.0)}; call(r_69608, undefined, t154630, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154628, NM(240), SITE(104152), t154629, uint32_t(1)); }); })}; invoke(t154626, NM(245), SITE(104153), t154627, uint32_t(2)); }); });
(void)({ const Value t154632 = P14_69609; ({ const Value t154633[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t154634[] = {K_69604, Value(0.3), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154634, uint32_t(3)); })}; invoke(t154632, NM(82), SITE(104154), t154633, uint32_t(5)); }); });
if ((less(get(P14_69609, NM(235), SITE(104155)), Value(1.6), 1) && less(get(get(K_69604, NM(171), SITE(104156)), NM(203), SITE(104157)), Value(0.6), 0))) {
(void)({ const Value t154635 = K_69604; ({ const Value t154636[] = {add(({ Value t154638 = get(i_69605, NM(77), SITE(104158)); add(t154638, Value(((num(({ const Value t154637[] = {Value(1.0)}; call(r_69608, undefined, t154637, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_69605, NM(108), SITE(104159))) - 8.2)), ({ Obj* t154639 = object(3); copyInto(t154639, ({ const Value t154640 = K_69604; ({ const Value t154641[] = {get(i_69605, NM(106), SITE(104160))}; invoke(t154640, NM(353), SITE(104161), t154641, uint32_t(1)); }); })); t154639->put(NM(113), TX(625)); t154639->put(NM(114), Value(1.0)); Value{t154639}; })}; invoke(t154635, NM(125), SITE(104162), t154636, uint32_t(3)); }); });
}
if (less(get(get(K_69604, NM(171), SITE(104163)), NM(203), SITE(104164)), Value(0.01), 1)) {
(void)({ const Value t154642[] = {K_69604, P14_69609, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2278, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t154642, uint32_t(6)); });
}
return undefined;
}
// rift 77235
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value X_70423 = c[0]; Value z_70424 = c[1]; Value base10_70425 = c[2]; Value k_70426 = c[3]; Value sd_70427 = c[4]; 
Value n3_70428 = ({ const Value t156974[] = {sd_70427, k_70426, X_70423, z_70424}; call(G.roll_2357, undefined, t156974, uint32_t(4)); }); double h4_70429 = ({ double t156979 = (num(base10_70425) - ({ double t156976 = G.LAKE_2361; (t156976 * num(({ const Value t156975[] = {z_70424, Value(90.0), Value(900.0)}; call(G.ease_225, undefined, t156975, uint32_t(3)); }))); })); (t156979 + (less(z_70424, Value(700.0), 0) ? ({ double t156978 = (2.6 * num(n3_70428)); (t156978 * num(({ const Value t156977[] = {z_70424, Value(45.0), Value(160.0)}; call(G.ease_225, undefined, t156977, uint32_t(3)); }))); }) : (3.0 * num(n3_70428)))); });
if (less(z_70424, Value(3400.0), 0)) {
return Value(h4_70429);
}
Value w_70430 = ({ const Value t156980[] = {sd_70427, add(k_70426, Value(300.0)), Value((num(X_70423) / ((num(z_70424) * 0.3) + 900.0)))}; call(G.noise_227, undefined, t156980, uint32_t(3)); }); Value cut3_70431 = ({ const Value t156981[] = {sd_70427, add(k_70426, Value(320.0)), Value((num(X_70423) / ((num(z_70424) * 0.06) + 260.0)))}; call(G.noise_227, undefined, t156981, uint32_t(3)); }); Value step4_70432 = ({ const Value t156982[] = {({ const Value t156983[] = {sd_70427, add(k_70426, Value(330.0)), Value((num(X_70423) / 5200.0))}; call(G.noise_227, undefined, t156983, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_225, undefined, t156982, uint32_t(3)); }); double wall4_70433 = (less(z_70424, Value(6500.0), 0) ? 0.0 : (less(z_70424, Value(12000.0), 0) ? (num(step4_70432) * ({ double t156986 = (470.0 + (60.0 * num(({ const Value t156984[] = {cut3_70431, Value((-0.1)), Value(0.2)}; call(G.ease_225, undefined, t156984, uint32_t(3)); })))); (t156986 - (210.0 * num(({ const Value t156985[] = {Value((-num(cut3_70431))), Value(0.3), Value(0.5)}; call(G.ease_225, undefined, t156985, uint32_t(3)); })))); })) : ({ double t156989 = (1120.0 - (160.0 * num(({ const Value t156987[] = {Value((-num(cut3_70431))), Value(0.25), Value(0.5)}; call(G.ease_225, undefined, t156987, uint32_t(3)); })))); (t156989 + (70.0 * num(({ const Value t156988[] = {cut3_70431, Value(0.1), Value(0.2)}; call(G.ease_225, undefined, t156988, uint32_t(3)); })))); }))); double cone5_70434 = ((less(z_70424, Value(6000.0), 1) && less(z_70424, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_70423) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t156991 = (h4_70429 + Jmax((wall4_70433 * ({ double t156990 = (0.92 + (0.16 * num(w_70430))); (t156990 + (0.06 * num(n3_70428))); })), cone5_70434)); (t156991 + (less(z_70424, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_70428))) : 0.0)); }));
}
// function 77690
Value w11449(const Call& c) { (void)c;   const Value r_70488 = c.fn->held_()[0];  Value a2_70497 = c[0]; 
return ({ const Value t157078[] = {add(a2_70497, Value(20.0))}; call(r_70488, undefined, t157078, uint32_t(1)); });
}
// teeth 78035
Value f11483(double a2_70750, double b_70751, double y_70752, Value P14_70745, Value col_70747) { 
{ double x_70753 = a2_70750;
for (; (x_70753 < (b_70751 - 0.4)); (void)(x_70753 = (x_70753 + 1.25))) {
(void)({ const Value t157899 = P14_70745; ({ const Value t157900[] = {listed({listed({Value(x_70753), Value(y_70752)}), listed({Value(x_70753), Value((y_70752 + 0.7))}), listed({Value((x_70753 + 0.35)), Value((y_70752 + 1.1))}), listed({Value((x_70753 + 0.7)), Value((y_70752 + 0.7))}), listed({Value((x_70753 + 0.7)), Value(y_70752)})}), col_70747}; invoke(t157899, NM(245), SITE(106061), t157900, uint32_t(2)); }); });
} }
return undefined;
}
// dry 79056
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value d_71326 = c[0]; 
return Value(((0.3 * num(({ const Value t159384[] = {d_71326}; call(G.green2_2384, undefined, t159384, uint32_t(1)); }))) - 0.05));
}
// species 79556
Value w11601(const Call& c) { (void)c;     Value r_71343 = c[0]; Value d_71344 = c[1]; 
return (less(d_71344, Value(5.0), 0) ? (less(r_71343, Value(0.66), 0) ? listed({TX(8103), Value(7.0), Value(14.0)}) : (less(r_71343, Value(0.82), 0) ? listed({TX(7991), Value(3.0), Value(6.0)}) : listed({TX(88), Value(1.0), Value(2.4)}))) : (less(r_71343, Value(0.3), 0) ? listed({TX(1810), Value(0.6), Value(1.4)}) : (less(r_71343, Value(0.5), 0) ? listed({TX(8103), Value(6.0), Value(12.0)}) : (less(r_71343, Value(0.8), 0) ? listed({TX(110), Value(0.5), Value(2.0)}) : listed({TX(7991), Value(3.0), Value(5.0)})))));
}
// species 79853
Value w11611(const Call& c) { (void)c;     Value r_71354 = c[0]; 
return (less(r_71354, Value(0.2), 0) ? listed({TX(8129), Value(1.2), Value(3.0)}) : (less(r_71354, Value(0.5), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : (less(r_71354, Value(0.72), 0) ? listed({TX(7998), Value(9.0), Value(16.0)}) : (less(r_71354, Value(0.84), 0) ? listed({TX(7988), Value(1.4), Value(3.0)}) : listed({TX(110), Value(0.6), Value(2.4)})))));
}
// function 80161
Value w11647(const Call& c) { (void)c;   const double x_71459 = num(c.fn->held_()[0]);  Value __71460 = c[0]; Value k_71461 = c[1]; 
return listed({listed({Value(((x_71459 - 0.5) + (num(k_71461) * 0.2))), Value(0.0)}), listed({Value(((x_71459 - 0.28) + (num(k_71461) * 0.11))), Value(0.7)})});
}
// fronts10 80285
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K_71515 = c[0]; Value look7_71516 = c[1]; 
Value sd_71517 = get(get(K_71515, NM(119), SITE(107255)), NM(106), SITE(107256));
if (equal(look7_71516, TX(8135))) {
{
(void)({ const Value t159881[] = {K_71515, Value(60.0), Value(4.4), Value(function(w11667, "", 3, {K_71515, sd_71517}, 2))}; call(G.each2_2429, undefined, t159881, uint32_t(4)); });
}
} else {
(void)({ const Value t159882[] = {K_71515, Value(60.0), Value(5.2), Value(function(w11668, "", 3, {K_71515, sd_71517}, 2))}; call(G.each2_2429, undefined, t159882, uint32_t(4)); });
}
(void)f2780(K_71515);
return undefined;
}
// tree2 80302
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K_71527 = c[0]; Value X_71528 = c[1]; Value m3_71529 = c[2]; Value i_71530 = c[3]; 
Value P14_71531 = ({ const Value t159906[] = {K_71527, ({ const Value t159907 = K_71527; ({ const Value t159908[] = {X_71528, Value(60.0)}; invoke(t159907, NM(296), SITE(107263), t159908, uint32_t(2)); }); }), add(({ const Value t159909 = K_71527; ({ const Value t159910[] = {({ const Value t159911 = get(K_71527, NM(119), SITE(107264)); ({ const Value t159912[] = {X_71528}; invoke(t159911, NM(40), SITE(107265), t159912, uint32_t(1)); }); }), Value(60.0)}; invoke(t159909, NM(297), SITE(107266), t159910, uint32_t(2)); }); }), Value(1.0)), m3_71529, ({ const Value t159913 = K_71527; ({ const Value t159914[] = {get(K_71527, NM(48), SITE(107267)), Value(0.6)}; invoke(t159913, NM(233), SITE(107268), t159914, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t159906, uint32_t(5)); }); Value mat5_71532 = ({ const Value t159915[] = {K_71527}; call(G.near6_2238, undefined, t159915, uint32_t(1)); }); double s2_71533 = double(i32(num(i_71530)) & i32(255.0)); double h4_71534 = (5.4 + (2.0 * num(({ const Value t159916[] = {i_71530, Value(3.0)}; call(G.hash_226, undefined, t159916, uint32_t(2)); })))); double sw_71535 = (0.1 * std::sin(num(add(Value((num(get(K_71527, NM(123), SITE(107269))) * 0.9)), i_71530))));
(void)({ const Value t159917 = P14_71531; ({ const Value t159918[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_71534 * 0.5))}), listed({Value((-0.1)), Value((h4_71534 * 0.8))})}), listed({listed({Value(0.15), Value((h4_71534 * 0.45))}), listed({Value(1.2), Value((h4_71534 * 0.8))})}), listed({listed({Value(0.1), Value((h4_71534 * 0.5))}), listed({Value((-1.3)), Value((h4_71534 * 0.85))})})}), ({ const Value t159919[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_71532, undefined, t159919, uint32_t(1)); }), Value((0.3 * num(m3_71529)))}; invoke(t159917, NM(246), SITE(107270), t159918, uint32_t(3)); }); });
(void)({ const Value t159920 = P14_71531; ({ const Value t159921[] = {({ const Value t159922[] = {Value(s2_71533), Value(sw_71535), Value(h4_71534), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2255, undefined, t159922, uint32_t(7)); }), ({ const Value t159923[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_71532, undefined, t159923, uint32_t(1)); })}; invoke(t159920, NM(245), SITE(107271), t159921, uint32_t(2)); }); });
bool red_71536 = less(({ const Value t159924[] = {i_71530, Value(5.0)}; call(G.hash_226, undefined, t159924, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t159925[] = {P14_71531, Value((s2_71533 + 3.0)), Value((sw_71535 - 0.2)), Value((h4_71534 + 0.3)), Value(2.5), Value(1.0), ({ const Value t159926[] = {(red_71536 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_71532, undefined, t159926, uint32_t(1)); }), ({ const Value t159927[] = {(red_71536 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_71532, undefined, t159927, uint32_t(1)); })}; call(G.bloom_2254, undefined, t159925, uint32_t(8)); });
return undefined;
}
// royal 81358
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71796 = c[0]; 
Value m3_71797 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_71799 = 0.0;
for (; (i_71799 < 10.0); (i_71799 = (i_71799 + 1.0))) {
{
Value a2_71800 = ({ Value t160394 = ({ const Value t160392[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_71799 / 9.0))}; call(G.mix3_223, undefined, t160392, uint32_t(3)); }); add(t160394, Value((0.1 * (num(({ const Value t160393[] = {s2_71796, Value(i_71799)}; call(G.hash_226, undefined, t160393, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t160395 = m3_71797; ({ const Value t160396[] = {({ const Value t160397[] = {Value(0.0), Value(0.84), a2_71800, Value((0.19 + (0.03 * num(({ const Value t160398[] = {s2_71796, Value(i_71799), Value(2.0)}; call(G.hash_226, undefined, t160398, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_71800)))))), Value(0.03)}; call(G.frond_2256, undefined, t160397, uint32_t(6)); })}; invoke(t160395, NM(2), SITE(107542), t160396, uint32_t(1)); }); });
}
} }
Value g_71798 = ({ const Value t160399[] = {m3_71797}; call(G.many3_2251, undefined, t160399, uint32_t(1)); });
(void)({ const Value t160400 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_71798, NM(209), t160400, SITE(107543)); t160400; });
(void)({ const double t160401 = 13.0; set(g_71798, NM(1420), Value(t160401), SITE(107544)); t160401; });
(void)({ const Value t160402 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_71798, NM(337), t160402, SITE(107545)); t160402; });
return g_71798;
}
// baldcypress 81417
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71834 = c[0]; 
Value bark2_71835 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_71836 = listed({bark2_71835});
{ double i_71838 = 0.0;
for (; (i_71838 < 9.0); (i_71838 = (i_71838 + 1.0))) {
{
double y_71839 = (0.42 + ((0.5 * i_71838) / 8.0)); double d_71840 = (truthy(double(i32(i_71838) & i32(1.0))) ? 1.0 : (-1.0)); double w_71841 = ({ double t160456 = (0.17 - ((0.1 * i_71838) / 8.0)); (t160456 * (0.6 + (0.6 * num(({ const Value t160455[] = {s2_71834, Value(i_71838)}; call(G.hash_226, undefined, t160455, uint32_t(2)); }))))); });
(void)({ const Value t160457 = m3_71836; ({ const Value t160458[] = {({ const Value t160459[] = {Value(0.0), Value((y_71839 - 0.02)), Value((d_71840 * w_71841)), Value((y_71839 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2252, undefined, t160459, uint32_t(6)); })}; invoke(t160457, NM(2), SITE(107563), t160458, uint32_t(1)); }); });
(void)({ const Value t160460 = m3_71836; ({ const Value t160461[] = {({ const Value t160462[] = {Value(({ double t160463 = (num(s2_71834) * 9.0); (t160463 + i_71838); })), Value(((d_71840 * w_71841) * 0.8)), Value((y_71839 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2255, undefined, t160462, uint32_t(7)); })}; invoke(t160460, NM(2), SITE(107564), t160461, uint32_t(1)); }); });
if (less(({ const Value t160464[] = {s2_71834, Value(i_71838), Value(4.0)}; call(G.hash_226, undefined, t160464, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t160465 = m3_71836; ({ const Value t160466[] = {listed({listed({Value((((d_71840 * w_71841) * 0.7) - 0.01)), Value((y_71839 + 0.01))}), listed({Value(((d_71840 * w_71841) * 0.7)), Value((y_71839 - 0.1))}), listed({Value((((d_71840 * w_71841) * 0.7) + 0.01)), Value((y_71839 + 0.01))})})}; invoke(t160465, NM(2), SITE(107565), t160466, uint32_t(1)); }); });
}
}
} }
for (Walk t160467(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t160467.next();) { Value x_71842 = t160467.now();
(void)({ const Value t160468 = m3_71836; ({ const Value t160469[] = {listed({listed({Value((num(x_71842) - 0.012)), Value(0.0)}), listed({Value((num(x_71842) - 0.004)), Value(0.05)}), listed({add(x_71842, Value(0.005)), Value(0.05)}), listed({add(x_71842, Value(0.012)), Value(0.0)})})}; invoke(t160468, NM(2), SITE(107566), t160469, uint32_t(1)); }); });
}
Value g_71837 = ({ const Value t160470[] = {m3_71836}; call(G.many3_2251, undefined, t160470, uint32_t(1)); });
(void)({ const Value t160471 = bark2_71835; set(g_71837, NM(209), t160471, SITE(107567)); t160471; });
(void)({ const double t160472 = 14.0; set(g_71837, NM(1420), Value(t160472), SITE(107568)); t160472; });
(void)({ const Value t160473 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_71837, NM(337), t160473, SITE(107569)); t160473; });
return g_71837;
}
// function 82115
Value w11794(const Call& c) { (void)c;     Value y_72117 = c[0]; 
return listed({listed({Value((-17.0)), y_72117}), listed({Value((-13.0)), add(y_72117, Value(4.0))})});
}
// function 82694
Value w11841(const Call& c) { (void)c;     Value __72504 = c[0]; Value e_72505 = c[1]; 
return listed({listed({add(Value((-10.0)), e_72505), Value(3.8)}), listed({add(Value((-10.0)), e_72505), Value(4.7)})});
}
// bonfire 82947
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value K_72684 = c[0]; Value q2_72685 = c[1]; Value T4_72686 = c[2]; 
Value P14_72687 = ({ const Value t163080[] = {K_72684, T4_72686}; call(G.small6_2480, undefined, t163080, uint32_t(2)); }); Value t_72688 = get(K_72684, NM(123), SITE(109091)); double f3_72689 = (0.8 + ({ double t163081 = (0.2 * std::sin((num(t_72688) * 9.0))); (t163081 * std::sin((num(t_72688) * 5.3))); }));
(void)({ const Value t163082[] = {K_72684, ({ const Value t163083 = P14_72687; ({ const Value t163084[] = {Value(0.0)}; invoke(t163083, NM(83), SITE(109092), t163084, uint32_t(1)); }); }), ({ const Value t163085 = P14_72687; ({ const Value t163086[] = {Value(0.6)}; invoke(t163085, NM(241), SITE(109093), t163086, uint32_t(1)); }); }), Value((4.4 * num(get(T4_72686, NM(235), SITE(109094))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_72689) * num(get(get(K_72684, NM(171), SITE(109095)), NM(203), SITE(109096)))))}; call(G.glow2_2242, undefined, t163082, uint32_t(6)); });
for (Walk t163087(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t163087.next();) { const Value t163088 = listOf(t163087.now()); Value a2_72690 = element(t163088, 0.0); Value h4_72691 = element(t163088, 1.0); Value col_72692 = element(t163088, 2.0);
(void)({ const Value t163089 = P14_72687; ({ const Value t163090[] = {listed({listed({Value((num(a2_72690) - 0.4)), Value(0.05)}), listed({Value((num(a2_72690) - 0.35)), Value((0.5 * num(h4_72691))), add(a2_72690, Value((0.1 * std::sin(({ double t163091 = (num(t_72688) * 7.0); (t163091 + (num(a2_72690) * 9.0)); }))))), Value(((1.3 * num(h4_72691)) * f3_72689))}), listed({add(a2_72690, Value(0.4)), Value((0.5 * num(h4_72691))), add(a2_72690, Value(0.4)), Value(0.05)})}), ({ const Value t163092 = K_72684; ({ const Value t163093[] = {col_72692, Value(0.92)}; invoke(t163092, NM(233), SITE(109097), t163093, uint32_t(2)); }); }), Value(false)}; invoke(t163089, NM(481), SITE(109098), t163090, uint32_t(3)); }); });
}
(void)({ const Value t163094 = P14_72687; ({ const Value t163095[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t163096 = T4_72686; ({ const Value t163097[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t163096, NM(161), SITE(109099), t163097, uint32_t(1)); }); }), Value(2.0)}; invoke(t163094, NM(246), SITE(109100), t163095, uint32_t(3)); }); });
for (Walk t163098(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t163098.next();) { const Value t163099 = listOf(t163098.now()); Value a2_72693 = element(t163099, 0.0); Value d_72694 = element(t163099, 1.0);
(void)({ const Value t163100 = K_72684; ({ const Value t163101[] = {add(get(q2_72685, NM(77), SITE(109101)), a2_72693), get(q2_72685, NM(108), SITE(109102)), ({ Obj* t163102 = object(4); copyInto(t163102, ({ const Value t163103 = K_72684; ({ const Value t163104[] = {Value(({ double t163105 = (double(i32((num(a2_72693) * 7.0)) | i32(0.0)) + 50.0); (t163105 + double(i32(num(get(q2_72685, NM(110), SITE(109103)))) & i32(7.0))); }))}; invoke(t163103, NM(353), SITE(109104), t163104, uint32_t(1)); }); })); t163102->put(NM(113), TX(866)); t163102->put(NM(538), TX(1976)); t163102->put(NM(114), d_72694); Value{t163102}; })}; invoke(t163100, NM(125), SITE(109105), t163101, uint32_t(3)); }); });
}
return undefined;
}
// kayaks 83044
Value w11876(const Call& c) { Globals& G = *now_; (void)c;     Value K_72764 = c[0]; Value q2_72765 = c[1]; Value T4_72766 = c[2]; 
{ double j_72767 = 0.0;
for (; (j_72767 < 2.0); (j_72767 = (j_72767 + 1.0))) {
{
Value z_72768 = ({ Value t163316 = get(q2_72765, NM(108), SITE(109262)); add(t163316, Value((j_72767 * 9.0))); }); double m3_72769 = ({ Value t163317 = get(K_72764, NM(181), SITE(109263)); (num(t163317) / num(add(z_72768, get(K_72764, NM(285), SITE(109264))))); }); Value X_72770 = ({ Value t163323 = get(q2_72765, NM(77), SITE(109265)); add(t163323, element(({ const Value t163318[] = {Value(({ Value t163322 = ({ Value t163321 = get(K_72764, NM(123), SITE(109266)); add(t163321, Value((num(({ const Value t163319 = T4_72766; ({ const Value t163320[] = {Value(1.0)}; invoke(t163319, NM(126), SITE(109267), t163320, uint32_t(1)); }); })) * 60.0))); }); (num(t163322) - (j_72767 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2512, undefined, t163318, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t163324 = get(K_72764, NM(78), SITE(109268)); ({ const Value t163325[] = {X_72770, z_72768}; invoke(t163324, NM(53), SITE(109269), t163325, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_72771 = ({ const Value t163326[] = {K_72764, ({ const Value t163327 = K_72764; ({ const Value t163328[] = {X_72770, z_72768}; invoke(t163327, NM(296), SITE(109270), t163328, uint32_t(2)); }); }), ({ const Value t163329 = K_72764; ({ const Value t163330[] = {Value(0.0), z_72768}; invoke(t163329, NM(297), SITE(109271), t163330, uint32_t(2)); }); }), Value(m3_72769), get(T4_72766, NM(239), SITE(109272))}; call(G.pen5_2241, undefined, t163326, uint32_t(5)); }); double s2_72772 = std::sin(({ double t163331 = (num(get(K_72764, NM(123), SITE(109273))) * 2.2); (t163331 + j_72767); }));
(void)({ const Value t163332 = P14_72771; ({ const Value t163333[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t163334 = T4_72766; ({ const Value t163335[] = {(truthy(j_72767) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t163334, NM(161), SITE(109274), t163335, uint32_t(1)); }); })}; invoke(t163332, NM(481), SITE(109275), t163333, uint32_t(2)); }); });
(void)({ const Value t163336 = P14_72771; ({ const Value t163337[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t163338 = T4_72766; ({ const Value t163339[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t163338, NM(161), SITE(109276), t163339, uint32_t(1)); }); }), Value(false)}; invoke(t163336, NM(82), SITE(109277), t163337, uint32_t(6)); }); });
(void)({ const Value t163340 = P14_72771; ({ const Value t163341[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t163342 = T4_72766; ({ const Value t163343[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t163342, NM(161), SITE(109278), t163343, uint32_t(1)); }); }), Value(false)}; invoke(t163340, NM(231), SITE(109279), t163341, uint32_t(5)); }); });
(void)({ const Value t163344 = P14_72771; ({ const Value t163345[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_72772)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_72772)))})})}), get(T4_72766, NM(239), SITE(109280)), Value(1.2)}; invoke(t163344, NM(246), SITE(109281), t163345, uint32_t(3)); }); });
}
} }
return undefined;
}
// ghostwalk 85751
Value w12096(const Call& c) { Globals& G = *now_; (void)c;     Value K_74206 = c[0]; Value q2_74207 = c[1]; Value T4_74208 = c[2]; 
double dir_74209 = (less(({ const Value t167716 = T4_74208; ({ const Value t167717[] = {Value(1.0)}; invoke(t167716, NM(126), SITE(111747), t167717, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167719 = listOf(({ const Value t167718[] = {K_74206, T4_74208, Value(0.7), Value(34.0)}; call(G.pace3_2586, undefined, t167718, uint32_t(4)); })); Value u_74210 = element(t167719, 0.0); Value a2_74211 = element(t167719, 1.0);
(void)({ const Value t167720[] = {K_74206, a2_74211, Value(function(w12097, "", 0, {K_74206, q2_74207, Value(dir_74209), u_74210, T4_74208}, 2))}; call(G.faded2_2587, undefined, t167720, uint32_t(3)); });
return undefined;
}
// peanuts 85829
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value K_74269 = c[0]; Value q2_74270 = c[1]; Value T4_74271 = c[2]; 
Value P14_74272 = ({ const Value t167872[] = {K_74269, T4_74271}; call(G.S0_2585, undefined, t167872, uint32_t(2)); }); Value f3_74273 = get(T4_74271, NM(161), SITE(111833));
(void)({ const Value t167873 = T4_74271; ({ const Value t167874[] = {get(T4_74271, NM(7), SITE(111834)), get(T4_74271, NM(8), SITE(111835)), Value(2.0)}; invoke(t167873, NM(315), SITE(111836), t167874, uint32_t(3)); }); });
(void)({ const Value t167875 = P14_74272; ({ const Value t167876[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t167877[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_74273, undefined, t167877, uint32_t(1)); })}; invoke(t167875, NM(245), SITE(111837), t167876, uint32_t(2)); }); });
(void)({ const Value t167878 = P14_74272; ({ const Value t167879[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t167880[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_74273, undefined, t167880, uint32_t(1)); }), Value(1.2)}; invoke(t167878, NM(246), SITE(111838), t167879, uint32_t(3)); }); });
(void)({ const Value t167881 = P14_74272; ({ const Value t167882[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t167883[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_74273, undefined, t167883, uint32_t(1)); })}; invoke(t167881, NM(481), SITE(111839), t167882, uint32_t(2)); }); });
(void)({ const Value t167884 = P14_74272; ({ const Value t167885[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t167886[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_74273, undefined, t167886, uint32_t(1)); }), Value(1.4)}; invoke(t167884, NM(246), SITE(111840), t167885, uint32_t(3)); }); });
{ double e_74274 = 0.0;
for (; (e_74274 < 4.0); (e_74274 = (e_74274 + 1.0))) {
{
Value u_74275 = ({ Value t167888 = get(K_74269, NM(123), SITE(111841)); f58(t167888, 0.3, e_74274, Value(4.0), undefined); });
(void)({ Value t167897 = get(K_74269, NM(128), SITE(111842)); Value t167898 = ({ const Value t167889 = P14_74272; ({ const Value t167890[] = {Value((0.2 * std::sin(({ double t167891 = (e_74274 * 3.0); (t167891 + (num(u_74275) * 3.0)); }))))}; invoke(t167889, NM(83), SITE(111843), t167890, uint32_t(1)); }); }); Value t167899 = ({ const Value t167892 = P14_74272; ({ const Value t167893[] = {Value((1.15 + (num(u_74275) * 1.4)))}; invoke(t167892, NM(241), SITE(111844), t167893, uint32_t(1)); }); }); double t167900 = ({ double t167894 = (0.16 + (0.4 * num(u_74275))); (t167894 * num(get(T4_74271, NM(235), SITE(111845)))); }); Value t167901 = ({ const Value t167895 = K_74269; ({ const Value t167896[] = {get(get(K_74269, NM(171), SITE(111846)), NM(274), SITE(111847)), G.WHITE16_2535, Value(((0.6 * num(get(get(K_74269, NM(171), SITE(111848)), NM(263), SITE(111849)))) + 0.2))}; invoke(t167895, NM(234), SITE(111850), t167896, uint32_t(3)); }); }); double t167902 = (0.4 * (1.0 - num(u_74275))); f66(t167897, t167898, t167899, t167900, t167901, Value(t167902), Value(e_74274)); });
}
} }
(void)({ const Value t167903 = K_74269; ({ const Value t167904[] = {add(get(q2_74270, NM(77), SITE(111851)), Value(1.1)), get(q2_74270, NM(108), SITE(111852)), ({ Obj* t167905 = object(3); copyInto(t167905, ({ const Value t167906 = K_74269; ({ const Value t167907[] = {get(q2_74270, NM(110), SITE(111853))}; invoke(t167906, NM(353), SITE(111854), t167907, uint32_t(1)); }); })); t167905->put(NM(113), TX(625)); t167905->put(NM(114), Value((-1.0))); Value{t167905}; })}; invoke(t167903, NM(125), SITE(111855), t167904, uint32_t(3)); }); });
(void)({ const Value t167908 = P14_74272; ({ const Value t167909[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t167910[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_74273, undefined, t167910, uint32_t(1)); })}; invoke(t167908, NM(82), SITE(111856), t167909, uint32_t(5)); }); });
(void)({ const Value t167911 = P14_74272; ({ const Value t167912[] = {TX(8375), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t167913[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_74273, undefined, t167913, uint32_t(1)); })}; invoke(t167911, NM(37), SITE(111857), t167912, uint32_t(5)); }); });
(void)({ const Value t167914 = P14_74272; ({ const Value t167915[] = {TX(8376), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t167916[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_74273, undefined, t167916, uint32_t(1)); })}; invoke(t167914, NM(37), SITE(111858), t167915, uint32_t(5)); }); });
return undefined;
}
// species 86661
Value w12177(const Call& c) { (void)c;     Value r_74478 = c[0]; 
return (less(r_74478, Value(0.4), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74478, Value(0.7), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// function 86921
Value w12196(const Call& c) { (void)c;     Value e_74497 = c[0]; 
return Value(less(get(get(e_74497, NM(120), SITE(112108)), NM(103), SITE(112109)), Value(0.3), 0));
}
// lockAt 87176
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value w_74544 = c[0]; Value s2_74545 = c[1]; 
for (Walk t168368(({ const Value t168370 = ({ const Value t168369[] = {w_74544, s2_74545}; call(G.spot2_2647, undefined, t168369, uint32_t(2)); }); truthy(t168370) ? t168370 : Value(array()); })); t168368.next();) { Value q2_74546 = t168368.now();
if ((less(s2_74545, get(q2_74546, NM(95), SITE(112166)), 3) && less(s2_74545, get(q2_74546, NM(96), SITE(112167)), 2))) {
return q2_74546;
}
}
return null;
}
// function 87782
Value w12274(const Call& c) { (void)c;     Value v_74800 = c[0]; Value i_74801 = c[1]; 
return (truthy(double(i32(num(i_74801)) & i32(1.0))) ? v_74800 : Value((-num(v_74800))));
}
// roof 90540
Value w12463(const Call& c) { (void)c;   const Value h4_75599 = c.fn->held_()[0]; const Value w_75588 = c.fn->held_()[1];  Value X_75601 = c[0]; Value z_75602 = c[1]; 
return Value(f3023(h4_75599, X_75601, z_75602, get(w_75588, NM(106), SITE(113405))));
}
// half5 90542
double f12465(Value z_75605, Value q2_75589) { 
return std::sqrt(Jmax(0.0, ({ double t170501 = ({ Value t170499 = get(q2_75589, NM(90), SITE(113407)); (num(t170499) * num(get(q2_75589, NM(90), SITE(113408)))); }); (t170501 - Jpow(({ double t170500 = (60.0 - num(z_75605)); (t170500 - num(get(q2_75589, NM(1622), SITE(113409)))); }), 2.0)); })));
}
// mural 91187
Value w12500(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75724 = c[0]; Value w_75725 = c[1]; Value h4_75726 = c[2]; Value sd_75727 = c[3]; 
(void)({ const Value t170783[] = {B12_75724, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2822, undefined, t170783, uint32_t(3)); });
{ Box* i_75728 = box(Value(0.0));
for (bool t170784 = false;; t170784 = true) { if (t170784) { i_75728 = box(i_75728->v); (i_75728->v = Value((num(i_75728->v) + 1.0)));
 } if (!less(i_75728->v, Value(5.0), 0)) break;
{
double x_75729 = ((-5.1) + (num(i_75728->v) * 2.1)); double y_75730 = (1.9 + (0.3 * num(({ const Value t170785[] = {sd_75727, i_75728->v}; call(G.hash_226, undefined, t170785, uint32_t(2)); }))));
(void)({ const Value t170786 = B12_75724; ({ const Value t170787[] = {Value((x_75729 - 0.06)), Value((y_75730 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t170786, NM(82), SITE(113543), t170787, uint32_t(6)); }); });
(void)({ const Value t170788 = B12_75724; ({ const Value t170789[] = {Value(x_75729), Value(y_75730), Value(1.74), Value(1.38), ({ Value t170790 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t170790, Jmod(num(add(sd_75727, i_75728->v)), 5.0)); }), Value(0.0)}; invoke(t170788, NM(82), SITE(113544), t170789, uint32_t(6)); }); });
double t_75732 = Jmod(num(add(sd_75727, i_75728->v)), 5.0); Value bright3_75733 = ({ Value t170791 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t170791, std::floor((5.0 * num(f12501(1.0, sd_75727, i_75728))))); });
if (((t_75732 == 0.0) || (t_75732 == 3.0))) {
{
(void)({ const Value t170792 = B12_75724; ({ const Value t170793[] = {Value((x_75729 + 1.3)), Value((y_75730 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t170792, NM(231), SITE(113545), t170793, uint32_t(4)); }); });
(void)({ const Value t170794 = B12_75724; ({ const Value t170795[] = {listed({listed({Value(x_75729), Value(y_75730)}), listed({Value(x_75729), Value((y_75730 + 0.3))}), listed({Value((x_75729 + 1.74)), Value((y_75730 + 0.24))}), listed({Value((x_75729 + 1.74)), Value(y_75730)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t170794, NM(245), SITE(113546), t170795, uint32_t(3)); }); });
(void)({ const Value t170796 = B12_75724; ({ const Value t170797[] = {listed({listed({Value((x_75729 + 0.4)), Value((y_75730 + 0.3))}), listed({Value((x_75729 + 0.4)), Value((y_75730 + 0.8))}), listed({Value((x_75729 + 0.55)), Value((y_75730 + 1.1))}), listed({Value((x_75729 + 0.7)), Value((y_75730 + 0.8))}), listed({Value((x_75729 + 0.7)), Value((y_75730 + 0.3))})}), bright3_75733, Value(0.0)}; invoke(t170796, NM(245), SITE(113547), t170797, uint32_t(3)); }); });
}
} else {
if ((t_75732 == 1.0)) {
{
(void)({ const Value t170798 = B12_75724; ({ const Value t170799[] = {listed({listed({Value(x_75729), Value(y_75730)}), listed({Value(x_75729), Value((y_75730 + 0.3))}), listed({Value((x_75729 + 1.74)), Value((y_75730 + 0.3))}), listed({Value((x_75729 + 1.74)), Value(y_75730)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t170798, NM(245), SITE(113548), t170799, uint32_t(3)); }); });
(void)({ const Value t170800 = B12_75724; ({ const Value t170801[] = {Value((x_75729 + 0.3)), Value((y_75730 + 0.3)), Value(0.6), Value(0.4), bright3_75733, Value(0.0)}; invoke(t170800, NM(82), SITE(113549), t170801, uint32_t(6)); }); });
(void)({ const Value t170802 = B12_75724; ({ const Value t170803[] = {listed({listed({Value((x_75729 + 0.2)), Value((y_75730 + 0.7))}), listed({Value((x_75729 + 0.6)), Value((y_75730 + 1.05))}), listed({Value((x_75729 + 1.0)), Value((y_75730 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t170802, NM(245), SITE(113550), t170803, uint32_t(3)); }); });
(void)({ const Value t170804 = B12_75724; ({ const Value t170805[] = {Value((x_75729 + 1.4)), Value((y_75730 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t170804, NM(231), SITE(113551), t170805, uint32_t(4)); }); });
}
} else {
if ((t_75732 == 2.0)) {
{
(void)({ const Value t170806 = B12_75724; ({ const Value t170807[] = {Value((x_75729 + 0.3)), Value((y_75730 + 0.3)), Value(1.1), Value(0.3), bright3_75733, Value(0.0)}; invoke(t170806, NM(82), SITE(113552), t170807, uint32_t(6)); }); });
(void)({ const Value t170808 = B12_75724; ({ const Value t170809[] = {Value((x_75729 + 0.55)), Value((y_75730 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t170808, NM(231), SITE(113553), t170809, uint32_t(4)); }); });
(void)({ const Value t170810 = B12_75724; ({ const Value t170811[] = {Value((x_75729 + 1.15)), Value((y_75730 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t170810, NM(231), SITE(113554), t170811, uint32_t(4)); }); });
(void)({ const Value t170812 = B12_75724; ({ const Value t170813[] = {Value((x_75729 + 0.6)), Value((y_75730 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t170812, NM(82), SITE(113555), t170813, uint32_t(6)); }); });
}
} else {
{
for (Walk t170814(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t170814.next();) { const Value t170815 = listOf(t170814.now()); Value e_75735 = element(t170815, 0.0); Value k_75736 = element(t170815, 1.0);
{
(void)({ const Value t170816 = B12_75724; ({ const Value t170817[] = {listed({listed({add(Value(x_75729), e_75735), Value((y_75730 + 0.1))}), listed({add(Value(x_75729), e_75735), add(Value((y_75730 + 0.1)), k_75736)})}), bright3_75733, Value(0.1)}; invoke(t170816, NM(48), SITE(113556), t170817, uint32_t(3)); }); });
(void)({ const Value t170818 = B12_75724; ({ const Value t170819[] = {add(Value(x_75729), e_75735), add(Value((y_75730 + 0.2)), k_75736), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t170818, NM(231), SITE(113557), t170819, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t170820 = B12_75724; ({ const Value t170821[] = {add(add(TX(8520), Value((1.0 + Jmod(num(sd_75727), 4.0)))), TX(1108)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170820, NM(37), SITE(113558), t170821, uint32_t(5)); }); });
(void)({ const Value t170822 = B12_75724; ({ const Value t170823[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_75727, Value(1.0)), Value(0.8)}; invoke(t170822, NM(71), SITE(113559), t170823, uint32_t(6)); }); });
(void)({ const Value t170824 = B12_75724; ({ const Value t170825[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170824, NM(82), SITE(113560), t170825, uint32_t(5)); }); });
for (Walk t170826(listed({Value((-1.8)), Value(1.7)})); t170826.next();) { Value x_75737 = t170826.now();
(void)({ const Value t170827 = B12_75724; ({ const Value t170828[] = {x_75737, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170827, NM(82), SITE(113561), t170828, uint32_t(5)); }); });
}
(void)({ const Value t170829[] = {B12_75724, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2821, undefined, t170829, uint32_t(2)); });
return undefined;
}
// r 91190
Value f12501(double n3_75734, Value sd_75727, Box* i_75728) { Globals& G = *now_; 
return ({ const Value t170830[] = {sd_75727, add(Value(20.0), i_75728->v), Value(n3_75734)}; call(G.hash_226, undefined, t170830, uint32_t(3)); });
}
// function 91976
Value w12546(const Call& c) { (void)c;   const Value K_75942 = c.fn->held_()[0]; const Value i_75943 = c.fn->held_()[1];  Value q2_75970 = c[0]; 
return ({ const Value t171494 = get(K_75942, NM(78), SITE(113953)); ({ const Value t171495[] = {q2_75970, Value((num(get(i_75943, NM(108), SITE(113954))) - 6.0))}; invoke(t171494, NM(53), SITE(113955), t171495, uint32_t(2)); }); });
}
// kindOf5 92217
Value w12560(const Call& c) { (void)c;     Value i_76054 = c[0]; 
return ({ const Value t171699 = get(i_76054, NM(479), SITE(114093)); truthy(t171699) ? t171699 : TX(205); });
}
// koi 93965
Value w12698(const Call& c) { (void)c;     Value d_76795 = c[0]; 
return Value((less(d_76795, Value(104.0), 1) && less(d_76795, Value(127.0), 0)));
}
// cicada 93971
Value w12704(const Call& c) { (void)c;     Value d_76801 = c[0]; 
return Value((less(d_76801, Value(194.0), 1) && less(d_76801, Value(250.0), 0)));
}
// dam 97246
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K_77797 = c[0]; Value i_77798 = c[1]; Value T4_77799 = c[2]; 
(void)({ const double t175494 = 0.9; set(get(K_77797, NM(128), SITE(116109)), NM(162), Value(t175494), SITE(116110)); t175494; });
Value P14_77800 = ({ const Value t175495[] = {K_77797, get(T4_77799, NM(83), SITE(116111)), add(get(T4_77799, NM(8), SITE(116112)), Value(1.0)), Value((num(get(T4_77799, NM(235), SITE(116113))) * 0.42)), get(T4_77799, NM(48), SITE(116114))}; call(G.pen6_2956, undefined, t175495, uint32_t(5)); }); Value q2_77801 = get(T4_77799, NM(240), SITE(116115));
(void)({ const Value t175496 = P14_77800; ({ const Value t175497[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t175498[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_77801, undefined, t175498, uint32_t(1)); })}; invoke(t175496, NM(245), SITE(116116), t175497, uint32_t(2)); }); });
(void)({ const Value t175499 = P14_77800; ({ const Value t175500[] = {({ const Value t175501 = global(NM(154), SITE(116117)); ({ const Value t175502[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12871, "", 2, {}, 2))}; invoke(t175501, NM(100), SITE(116118), t175502, uint32_t(2)); }); }), ({ const Value t175503[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_77801, undefined, t175503, uint32_t(1)); }), Value(0.8)}; invoke(t175499, NM(246), SITE(116119), t175500, uint32_t(3)); }); });
(void)({ const Value t175504 = P14_77800; ({ const Value t175505[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t175506[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_77801, undefined, t175506, uint32_t(1)); })}; invoke(t175504, NM(82), SITE(116120), t175505, uint32_t(5)); }); });
for (Walk t175507(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t175507.next();) { Value a2_77804 = t175507.now();
{
(void)({ const Value t175508 = P14_77800; ({ const Value t175509[] = {Value((num(a2_77804) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t175510[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_77801, undefined, t175510, uint32_t(1)); })}; invoke(t175508, NM(82), SITE(116121), t175509, uint32_t(5)); }); });
(void)({ const Value t175511 = P14_77800; ({ const Value t175512[] = {listed({listed({Value((num(a2_77804) - 5.0)), Value(60.0)}), listed({add(a2_77804, Value(5.0)), Value(60.0)}), listed({add(a2_77804, Value(7.0)), Value(0.0)}), listed({Value((num(a2_77804) - 7.0)), Value(0.0)})}), ({ const Value t175513 = K_77797; ({ const Value t175514[] = {({ const Value t175515 = K_77797; ({ const Value t175516[] = {get(i_77798, NM(108), SITE(116122)), ({ const Value t175517 = get(K_77797, NM(171), SITE(116123)); ({ const Value t175518[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t175517, NM(267), SITE(116124), t175518, uint32_t(1)); }); })}; invoke(t175515, NM(284), SITE(116125), t175516, uint32_t(2)); }); }), Value(0.8)}; invoke(t175513, NM(233), SITE(116126), t175514, uint32_t(2)); }); }), Value(false)}; invoke(t175511, NM(245), SITE(116127), t175512, uint32_t(3)); }); });
}
}
{ double e_77805 = 0.0;
for (; (e_77805 < 3.0); (e_77805 = (e_77805 + 1.0))) {
(void)({ const Value t175520 = P14_77800; ({ const Value t175521[] = {Value(((-23.0) + (e_77805 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t175522[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_77801, undefined, t175522, uint32_t(1)); })}; invoke(t175520, NM(82), SITE(116128), t175521, uint32_t(5)); }); });
} }
(void)({ const Value t175523[] = {K_77797, P14_77800, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_77798, NM(106), SITE(116129))}; call(G.steam_3014, undefined, t175523, uint32_t(8)); });
if (less(({ const Value t175524[] = {K_77797}; call(G.eve3_2965, undefined, t175524, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_77806 = 0.0;
for (; (e_77806 < 9.0); (e_77806 = (e_77806 + 1.0))) {
(void)({ const Value t175526 = T4_77799; ({ const Value t175527[] = {({ const Value t175528 = P14_77800; ({ const Value t175529[] = {Value(((-110.0) + (e_77806 * 27.0)))}; invoke(t175528, NM(83), SITE(116130), t175529, uint32_t(1)); }); }), ({ const Value t175530 = P14_77800; ({ const Value t175531[] = {Value(75.0)}; invoke(t175530, NM(241), SITE(116131), t175531, uint32_t(1)); }); }), Value(1.4)}; invoke(t175526, NM(204), SITE(116132), t175527, uint32_t(3)); }); });
} }
}
return undefined;
}
// yukatas 98666
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value K_78772 = c[0]; Value q2_78773 = c[1]; Value T4_78774 = c[2]; 
double n3_78775 = (2.0 + double(i32((num(({ const Value t178293 = T4_78774; ({ const Value t178294[] = {Value(3.0)}; invoke(t178293, NM(126), SITE(117614), t178294, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t178295[] = {K_78772, q2_78773, T4_78774, Value(n3_78775), Value(40.0), Value(0.7), Value(function(w13010, "", 4, {K_78772, q2_78773, T4_78774}, 2))}; call(G.walkers3_3115, undefined, t178295, uint32_t(7)); });
return undefined;
}
// cherrypicnic 98881
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value K_78915 = c[0]; Value q2_78916 = c[1]; Value T4_78917 = c[2]; 
Value P14_78918 = ({ const Value t178815[] = {K_78915, T4_78917}; call(G.at7_3111, undefined, t178815, uint32_t(2)); }); Value f3_78919 = ({ const Value t178816[] = {K_78915}; call(G.near6_2238, undefined, t178816, uint32_t(1)); });
(void)({ const Value t178817[] = {K_78915, P14_78918, Value((-1.4)), Value(7.0), TX(2313), ({ const Value t178818[] = {get(q2_78916, NM(110), SITE(117944)), Value(6.0)}; call(G.mod2_3019, undefined, t178818, uint32_t(2)); })}; call(G.grow2_3006, undefined, t178817, uint32_t(6)); });
(void)({ const Value t178819[] = {K_78915, P14_78918, Value(4.6), Value(6.0), TX(2313), ({ const Value t178820[] = {add(get(q2_78916, NM(110), SITE(117945)), Value(1.0)), Value(6.0)}; call(G.mod2_3019, undefined, t178820, uint32_t(2)); })}; call(G.grow2_3006, undefined, t178819, uint32_t(6)); });
(void)({ const Value t178821 = P14_78918; ({ const Value t178822[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t178823[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_78919, undefined, t178823, uint32_t(1)); })}; invoke(t178821, NM(245), SITE(117946), t178822, uint32_t(2)); }); });
{ double e_78920 = 0.0;
for (; (e_78920 < 5.0); (e_78920 = (e_78920 + 1.0))) {
(void)({ const Value t178825[] = {K_78915, Value(({ double t178826 = (num(get(q2_78916, NM(77), SITE(117947))) - 2.5); (t178826 + (e_78920 * 1.25)); })), Value((num(get(q2_78916, NM(108), SITE(117948))) - 0.25)), ({ Obj* t178827 = object(3); copyInto(t178827, ({ const Value t178828 = K_78915; ({ const Value t178829[] = {({ Value t178830 = get(q2_78916, NM(110), SITE(117949)); add(t178830, Value((e_78920 * 13.0))); })}; invoke(t178828, NM(353), SITE(117950), t178829, uint32_t(1)); }); })); t178827->put(NM(113), ({ Value t178833 = listed({TX(629), TX(8490), TX(8490), TX(629), TX(8490)}); element(t178833, ({ const Value t178831[] = {({ double t178832 = e_78920; add(Value(t178832), get(q2_78916, NM(110), SITE(117951))); }), Value(5.0)}; call(G.mod2_3019, undefined, t178831, uint32_t(2)); })); })); t178827->put(NM(114), Value((((e_78920 > 2.0) || (e_78920 == 1.0)) ? (-1.0) : 1.0))); Value{t178827}; })}; call(G.onFloor_3110, undefined, t178825, uint32_t(4)); });
} }
(void)({ const Value t178834 = P14_78918; ({ const Value t178835[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t178836[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_78919, undefined, t178836, uint32_t(1)); })}; invoke(t178834, NM(82), SITE(117952), t178835, uint32_t(5)); }); });
(void)({ const Value t178837 = P14_78918; ({ const Value t178838[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t178839[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_78919, undefined, t178839, uint32_t(1)); })}; invoke(t178837, NM(82), SITE(117953), t178838, uint32_t(5)); }); });
return undefined;
}
// monkeys 99043
Value w13050(const Call& c) { (void)c;     Value K_79038 = c[0]; Value q2_79039 = c[1]; Value T4_79040 = c[2]; 
double n3_79041 = (3.0 + double(i32((num(({ const Value t179154 = T4_79040; ({ const Value t179155[] = {Value(1.0)}; invoke(t179154, NM(126), SITE(118110), t179155, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79042 = 0.0;
for (; (j_79042 < n3_79041); (j_79042 = (j_79042 + 1.0))) {
{
bool go4_79043 = less(({ const Value t179157 = T4_79040; ({ const Value t179158[] = {Value((3.0 + j_79042))}; invoke(t179157, NM(126), SITE(118111), t179158, uint32_t(1)); }); }), Value(0.3), 0); double u_79044 = ({ double t179159 = (num(get(K_79038, NM(123), SITE(118112))) * 0.27); (t179159 + (j_79042 * 2.0)); });
(void)({ const Value t179160 = K_79038; ({ const Value t179161[] = {(go4_79043 ? TX(8694) : TX(580)), add(({ Value t179162 = get(q2_79039, NM(77), SITE(118113)); add(t179162, Value(((j_79042 - (n3_79041 / 2.0)) * 1.3))); }), Value((go4_79043 ? (std::sin(u_79044) * 2.4) : 0.0))), get(q2_79039, NM(108), SITE(118114)), made(SHAPE(1924), {Value((go4_79043 ? ((std::cos(u_79044) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t179163 = T4_79040; ({ const Value t179164[] = {Value((9.0 + j_79042))}; invoke(t179163, NM(126), SITE(118115), t179164, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_79043 ? Value(((((std::sin(u_79044) * 2.4) * ((std::cos(u_79044) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t179166 = (num(({ const Value t179165 = get(q2_79039, NM(110), SITE(118116)); truthy(t179165) ? t179165 : Value(1.0); })) * 7.0); (t179166 + j_79042); })), Value((go4_79043 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t179167 = (num(get(K_79038, NM(123), SITE(118117))) * 0.17); (t179167 + (j_79042 * 2.0)); })) * 5.0) - 2.0))))), TX(8611), TX(8612), Value(((j_79042 == 2.0) ? 0.6 : 1.0))})}; invoke(t179160, NM(946), SITE(118118), t179161, uint32_t(4)); }); });
}
} }
return undefined;
}
// teapickers 99082
Value w13056(const Call& c) { Globals& G = *now_; (void)c;     Value K_79070 = c[0]; Value q2_79071 = c[1]; Value T4_79072 = c[2]; 
double n3_79073 = (3.0 + double(i32((num(({ const Value t179225 = T4_79072; ({ const Value t179226[] = {Value(1.0)}; invoke(t179225, NM(126), SITE(118143), t179226, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79074 = ({ const Value t179227[] = {K_79070, T4_79072}; call(G.at7_3111, undefined, t179227, uint32_t(2)); }); Value f3_79075 = ({ const Value t179228[] = {K_79070}; call(G.near6_2238, undefined, t179228, uint32_t(1)); });
{ double j_79076 = 0.0;
for (; (j_79076 < n3_79073); (j_79076 = (j_79076 + 1.0))) {
{
double a2_79077 = ((j_79076 - (n3_79073 / 2.0)) * 1.8);
(void)({ const Value t179230 = K_79070; ({ const Value t179231[] = {add(get(q2_79071, NM(77), SITE(118144)), Value(a2_79077)), get(q2_79071, NM(108), SITE(118145)), ({ Obj* t179232 = object(8); copyInto(t179232, ({ const Value t179233 = K_79070; ({ const Value t179234[] = {({ Value t179235 = get(q2_79071, NM(110), SITE(118146)); add(t179235, Value(j_79076)); })}; invoke(t179233, NM(353), SITE(118147), t179234, uint32_t(1)); }); })); t179232->put(NM(130), TX(8637)); t179232->put(NM(131), TX(8637)); t179232->put(NM(143), Value(2.0)); t179232->put(NM(144), TX(7808)); t179232->put(NM(113), TX(625)); t179232->put(NM(123), Value(({ double t179236 = (num(get(K_79070, NM(123), SITE(118148))) * 0.5); (t179236 + j_79076); }))); t179232->put(NM(114), Value((truthy(double(i32(j_79076) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t179232}; })}; invoke(t179230, NM(125), SITE(118149), t179231, uint32_t(3)); }); });
(void)({ const Value t179237 = P14_79074; ({ const Value t179238[] = {listed({listed({listed({Value((a2_79077 - 0.16)), Value(1.3)}), listed({Value((a2_79077 + 0.16)), Value(1.0)})})}), ({ const Value t179239[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_79075, undefined, t179239, uint32_t(1)); }), Value(1.4)}; invoke(t179237, NM(246), SITE(118150), t179238, uint32_t(3)); }); });
(void)({ const Value t179240 = P14_79074; ({ const Value t179241[] = {listed({listed({Value((a2_79077 + (truthy(double(i32(j_79076) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_79077 + (truthy(double(i32(j_79076) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_79077 + (truthy(double(i32(j_79076) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_79077 + (truthy(double(i32(j_79076) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t179242[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_79075, undefined, t179242, uint32_t(1)); })}; invoke(t179240, NM(245), SITE(118151), t179241, uint32_t(2)); }); });
}
} }
return undefined;
}
// run_ 100562
Value w13173(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at14_79521 = c.fn->held_()[0]; Box* leaf4_79532 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_79531 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_79530 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_79522 = c.fn->held_()[4]; Box* notes_79529 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_79581 = c[0]; Value W9_79582 = c[1]; Value H7_79583 = c[2]; Value m4_79584 = c[3]; Value ox2_79585 = c[4]; Value oy2_79586 = c[5]; Value k2_79587 = c[6]; Value t180173 = c[7]; if (t180173.undef()) t180173 = k2_79587; Value k22_79588 = t180173; Value see3_79589 = c[8]; 
double f3_79590 = (num(m4_79584) * num(get(at14_79521, NM(108), SITE(118693)))); double low9_79591 = 0.5;
(void)({ const Value t180174 = c3_79581; ({ const Value t180175[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180174, NM(1039), SITE(118694), t180175, uint32_t(6)); }); });
(void)({ const Value t180176 = c3_79581; ({ const Value t180177[] = {Value(0.0), Value(0.0), get(get(c3_79581, NM(1498), SITE(118695)), NM(27), SITE(118696)), get(get(c3_79581, NM(1498), SITE(118697)), NM(40), SITE(118698))}; invoke(t180176, NM(1771), SITE(118699), t180177, uint32_t(4)); }); });
(void)({ const Value t180178 = c3_79581; ({ const Value t180179[] = {k2_79587, Value(0.0), Value(0.0), k22_79588, Value(0.0), Value(0.0)}; invoke(t180178, NM(1039), SITE(118700), t180179, uint32_t(6)); }); });
(void)({ const Value t180180 = self; ({ const Value t180181[] = {c3_79581, Value(4000.0), Value(3000.0), made(SHAPE(1931), {get(at14_79521, NM(77), SITE(118701)), Value((f3_79590 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13174, "", 1, {at14_79521, c3_79581, k2_79587, k22_79588, ox2_79585, oy2_79586, see3_79589, Value(reinterpret_cast<uint64_t>(leaf4_79532), 0), Value(reinterpret_cast<uint64_t>(hue3_79531), 0), Value(reinterpret_cast<uint64_t>(tone3_79530), 0), draw4_79522, m4_79584, Value(reinterpret_cast<uint64_t>(notes_79529), 0), self}, 2))}; invoke(t180180, NM(2010), SITE(118702), t180181, uint32_t(5)); }); });
return undefined;
}
// rail 103539
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K_80755 = c[0]; Value a2_80756 = c[1]; Value b_80757 = c[2]; 
{ double X_80758 = (std::ceil((num(a2_80756) / 4.0)) * 4.0);
for (; less(Value(X_80758), b_80757, 0); (void)(X_80758 = (X_80758 + 4.0))) {
(void)({ const Value t182182 = K_80755; ({ const Value t182183[] = {Value(X_80758), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t182184[] = {get(G.C2_3308, NM(1699), SITE(119871)), Value(0.8)}; call(G.dim6_3307, undefined, t182184, uint32_t(2)); })}; invoke(t182182, NM(460), SITE(119872), t182183, uint32_t(6)); }); });
} }
(void)({ const Value t182185 = K_80755; ({ const Value t182186[] = {a2_80756, b_80757, Value(0.46), Value(0.62), Value(0.04), ({ const Value t182187[] = {get(G.C2_3308, NM(1699), SITE(119873)), Value(1.04)}; call(G.dim6_3307, undefined, t182187, uint32_t(2)); })}; invoke(t182185, NM(341), SITE(119874), t182186, uint32_t(6)); }); });
(void)({ const Value t182188 = K_80755; ({ const Value t182189[] = {a2_80756, b_80757, Value(0.62), Value(0.66), Value(0.06), ({ const Value t182190[] = {get(G.C2_3308, NM(1699), SITE(119875)), Value(0.72)}; call(G.dim6_3307, undefined, t182190, uint32_t(2)); })}; invoke(t182188, NM(341), SITE(119876), t182189, uint32_t(6)); }); });
(void)({ const Value t182191 = K_80755; ({ const Value t182192[] = {a2_80756, b_80757, Value(0.66), Value(0.82), Value(0.04), ({ const Value t182193[] = {get(G.C2_3308, NM(1699), SITE(119877)), Value(1.12)}; call(G.dim6_3307, undefined, t182193, uint32_t(2)); })}; invoke(t182191, NM(341), SITE(119878), t182192, uint32_t(6)); }); });
return undefined;
}
// up 103768
Value w13407(const Call& c) { (void)c;     Value X_80964 = c[0]; 
return (less(X_80964, Value(170.0), 0) ? TX(8749) : TX(2402));
}
// up 103896
Value w13413(const Call& c) { (void)c;     Value X_81003 = c[0]; 
return (less(X_81003, Value(60.0), 0) ? TX(8750) : TX(8751));
}
// function 104262
Value w13437(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81068 = c.fn->held_()[0]; const Value lime_81074 = c.fn->held_()[1];  Value a2_81127 = c[0]; 
(void)({ const Value t183414 = K_81068; ({ const Value t183415[] = {add(a2_81127, Value(1.0)), Value(3.6)}; invoke(t183414, NM(53), SITE(120471), t183415, uint32_t(2)); }); });
(void)({ const Value t183416 = K_81068; ({ const Value t183417[] = {a2_81127, add(a2_81127, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t183418[] = {lime_81074, Value(0.92)}; call(G.dim6_3307, undefined, t183418, uint32_t(2)); })}; invoke(t183416, NM(82), SITE(120472), t183417, uint32_t(7)); }); });
for (Walk t183419(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t183419.next();) { const Value t183420 = listOf(t183419.now()); Value f3_81128 = element(t183420, 0.0); Value e_81129 = element(t183420, 1.0);
(void)({ const Value t183421 = K_81068; ({ const Value t183422[] = {add(a2_81127, f3_81128), e_81129, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3308, NM(621), SITE(120473))}; invoke(t183421, NM(460), SITE(120474), t183422, uint32_t(6)); }); });
}
(void)({ const Value t183423 = K_81068; ({ const Value t183424[] = {add(a2_81127, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t183423, NM(1659), SITE(120475), t183424, uint32_t(5)); }); });
(void)({ const Value t183425 = K_81068; ({ const Value t183426[] = {add(a2_81127, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t183425, NM(1659), SITE(120476), t183426, uint32_t(5)); }); });
(void)({ const Value t183427 = K_81068; ({ const Value t183428[] = {add(a2_81127, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t183427, NM(1748), SITE(120477), t183428, uint32_t(4)); }); });
return undefined;
}
// idOf2 104934
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value w_81234 = c[0]; 
return (truthy(({ Value t183746 = G.SITES_3322; element(t183746, ({ Value t183744; t183744 = ({ const Value t183745 = w_81234; if (t183745.none()) goto L183743; get(t183745, NM(1746), SITE(120663)); }); L183743: t183744; })); })) ? get(w_81234, NM(1746), SITE(120660)) : ({ const Value t183742 = ({ Value t183741 = G.LANDS2_3323; element(t183741, ({ Value t183739; t183739 = get(({ const Value t183740 = w_81234; if (t183740.none()) goto L183738; get(t183740, NM(78), SITE(120661)); }), NM(49), SITE(120662)); L183738: t183739; })); }); truthy(t183742) ? t183742 : TX(3335); }));
}
// now4 105667
Value f13505(Value q2_81449, Value sc_81431) { 
return ({ const Value t184239 = sc_81431; ({ const Value t184240[] = {q2_81449}; invoke(t184239, NM(939), SITE(121014), t184240, uint32_t(1)); }); });
}
// function 105812
Value w13528(const Call& c) { (void)c;     Value q2_81568 = c[0]; 
return made(SHAPE(452), {get(q2_81568, NM(95), SITE(121122)), get(q2_81568, NM(96), SITE(121123))});
}
// o 106453
Value w13687(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82408 = c.fn->held_()[0]; const Value z_82410 = c.fn->held_()[1];  Value f3_82421 = c[0]; 
return ({ const Value t185587 = self; ({ const Value t185588[] = {get(Q2_82408, NM(84), SITE(121837)), f3_82421, z_82410}; invoke(t185587, NM(394), SITE(121838), t185588, uint32_t(3)); }); });
}
// function 106556
Value w13734(const Call& c) { (void)c;   const Value o_82600 = c.fn->held_()[0];  Value f3_82612 = c[0]; 
return Value((num(({ const Value t185791[] = {f3_82612}; call(o_82600, undefined, t185791, uint32_t(1)); })) - 3.4));
}
// function 106627
Value w13744(const Call& c) { (void)c;   Box* d_82668 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_82669 = c[0]; 
(void)(d_82668->v = get(get(K_82669, NM(171), SITE(122042)), NM(203), SITE(122043)));
return Value(1.0);
}
// u 106890
double f13772(Value m3_82821, Value d_82800, Value e_82799, Value N8_82790) { 
return (num(({ Value t186190 = get(d_82800, NM(7), SITE(122407)); add(t186190, Value(({ double t186189 = ({ Value t186188 = (truthy(get(e_82799, NM(985), SITE(122410))) ? Value((num(({ Value t186187 = element(get(d_82800, NM(82), SITE(122408)), 0.0); add(t186187, element(get(d_82800, NM(82), SITE(122409)), 2.0)); })) - num(m3_82821))) : m3_82821); (num(t186188) - num(element(get(d_82800, NM(82), SITE(122411)), 0.0))); }); (t186189 * num(get(d_82800, NM(554), SITE(122412)))); }))); })) / num(N8_82790));
}
// put 107486
Value w13819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83037 = c[0]; Value uv_83038 = c[1]; Value c2_83039 = c[2]; Value k_83040 = c[3]; Value n3_83041 = c[4]; Value w_83042 = c[5]; 
if (({ double t186459 = (num(add(get(self, NM(115), SITE(122624)), Value(1.0))) * 32.0); less(Value(t186459), get(get(self, NM(96), SITE(122625)), NM(3127), SITE(122626)), 1); })) {
{
Value b_83045 = ({ const Value t186460[] = {Value((num(get(get(self, NM(96), SITE(122627)), NM(3127), SITE(122628))) * 2.0))}; construct(global(NM(1749), SITE(122629)), t186460, uint32_t(1)); });
(void)({ const Value t186462 = ({ const Value t186461[] = {b_83045}; construct(global(NM(1137), SITE(122630)), t186461, uint32_t(1)); }); ({ const Value t186463[] = {get(self, NM(853), SITE(122631))}; invoke(t186462, NM(179), SITE(122632), t186463, uint32_t(1)); }); });
(void)({ const Value t186464 = b_83045; set(self, NM(96), t186464, SITE(122633)); t186464; });
(void)({ const Value t186466 = ({ const Value t186465[] = {b_83045}; construct(global(NM(510), SITE(122634)), t186465, uint32_t(1)); }); set(self, NM(181), t186466, SITE(122635)); t186466; });
(void)({ const Value t186468 = ({ const Value t186467[] = {b_83045}; construct(global(NM(1137), SITE(122636)), t186467, uint32_t(1)); }); set(self, NM(853), t186468, SITE(122637)); t186468; });
}
}
double i_83043 = (num(get(self, NM(115), SITE(122638))) * 8.0); double j_83044 = ((num(get(self, NM(115), SITE(122639))) * 32.0) + 20.0);
(void)({ const Value t186469 = get(self, NM(181), SITE(122640)); ({ const Value t186470[] = {p_83037, Value(i_83043)}; invoke(t186469, NM(179), SITE(122641), t186470, uint32_t(2)); }); });
(void)({ Value t186472 = get(self, NM(181), SITE(122642)); ({ const Value t186471 = element(uv_83038, 0.0); put(t186472, Value((i_83043 + 3.0)), t186471); t186471; }); });
(void)({ Value t186474 = get(self, NM(181), SITE(122643)); ({ const Value t186473 = element(uv_83038, 1.0); put(t186474, Value((i_83043 + 4.0)), t186473); t186473; }); });
{ double e_83046 = 0.0;
for (; (e_83046 < 3.0); (e_83046 = (e_83046 + 1.0))) {
{
(void)({ Value t186478 = get(self, NM(853), SITE(122644)); double t186479 = (j_83044 + e_83046); ({ const Value t186477 = ({ const Value t186476[] = {element(c2_83039, e_83046), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t186476, uint32_t(3)); }); put(t186478, Value(t186479), t186477); t186477; }); });
(void)({ Value t186481 = get(self, NM(853), SITE(122645)); double t186482 = ((j_83044 + 4.0) + e_83046); ({ const double t186480 = Jround(((num(element(n3_83041, e_83046)) * 127.0) + 127.5)); put(t186481, Value(t186482), Value(t186480)); t186480; }); });
}
} }
(void)({ const Value t186483 = k_83040; put(get(self, NM(853), SITE(122646)), Value((j_83044 + 3.0)), t186483); t186483; });
(void)({ const double t186484 = 255.0; put(get(self, NM(853), SITE(122647)), Value((j_83044 + 7.0)), Value(t186484)); t186484; });
{ double e_83047 = 0.0;
for (; (e_83047 < 4.0); (e_83047 = (e_83047 + 1.0))) {
(void)({ Value t186488 = get(self, NM(853), SITE(122648)); double t186489 = ((j_83044 + 8.0) + e_83047); ({ const Value t186487 = (truthy(w_83042) ? ({ const Value t186486[] = {element(w_83042, e_83047), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t186486, uint32_t(3)); }) : Value(0.0)); put(t186488, Value(t186489), t186487); t186487; }); });
} }
({ const Value t186490 = self; const Value t186492 = get(t186490, NM(115), SITE(122649)); const double t186493 = (num(t186492) + 1.0); set(t186490, NM(115), Value(t186493), SITE(122650)); t186493; });
return undefined;
}
// function 108063
Value w13838(const Call& c) { (void)c;     Value s2_83099 = c[0]; 
return Value(!f13837(s2_83099));
}
// lights 108364
Value w13856(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_6645;
}
// place5 109979
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83344 = c[0]; Value out10_83345 = c[1]; Value X_83346 = c[2]; Value o_83347 = c[3]; Value h4_83348 = c[4]; 
Value p_83349 = ({ const Value t187236 = sc_83344; ({ const Value t187237[] = {X_83346, out10_83345}; invoke(t187236, NM(173), SITE(123142), t187237, uint32_t(2)); }); }); Value l_83350 = ({ const Value t187238[] = {p_83349, o_83347}; call(G.bow2_3193, undefined, t187238, uint32_t(2)); });
return listed({({ Value t187239 = get(p_83349, NM(7), SITE(123143)); add(t187239, Value((num(get(p_83349, NM(128), SITE(123144))) * num(l_83350)))); }), Value((num(h4_83348) - num(get(out10_83345, NM(8), SITE(123145))))), ({ Value t187240 = get(p_83349, NM(108), SITE(123146)); add(t187240, Value((num(get(p_83349, NM(115), SITE(123147))) * num(l_83350)))); })});
}
// function 110940
Value w14035(const Call& c) { (void)c;     Value v_83873 = c[0]; 
return Value((num(v_83873) * 0.8));
}
// function 112057
Value w14224(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85052 = c[0]; 
return ({ const Value t190595 = self; ({ const Value t190596[] = {k_85052, Value(G.DEEP4_3565), Value(40.0), G.WIDED_3574, Value(false)}; invoke(t190595, NM(3205), SITE(126484), t190596, uint32_t(5)); }); });
}
// nums2 112548
Value w14261(const Call& c) { (void)c;     Value d_85251 = c[0]; 
return ({ const Value t191332 = ({ const Value t191331 = ({ const Value t191329 = d_85251; ({ const Value t191330[] = {regex(TX(6701), "g")}; invoke(t191329, NM(1045), SITE(127298), t191330, uint32_t(1)); }); }); truthy(t191331) ? t191331 : Value(array()); }); ({ const Value t191333[] = {global(NM(1043), SITE(127299))}; invoke(t191332, NM(16), SITE(127300), t191333, uint32_t(1)); }); });
}
// stand6 113871
Value w14306(const Call& c) { (void)c;     Value h4_85408 = c[0]; Value low9_85409 = c[1]; 
Value y02_85410 = element(get(h4_85408, NM(404), SITE(127480)), 0.0); Value F6_85411 = ({ Value t191625 = get(h4_85408, NM(404), SITE(127481)); element(t191625, ({ double t191624 = (num(lengthOf(get(h4_85408, NM(404), SITE(127482)), SITE(127483))) - 1.0); Jmin(t191624, Jmax(0.0, Jround((num(get(h4_85408, NM(188), SITE(127484))) * 20.0)))); })); });
Value b_85413 = get(h4_85408, NM(533), SITE(127485)); Value a2_85414 = Value(0.3);
{ double i_85419 = 0.0;
for (; (i_85419 < 9.0); (i_85419 = (i_85419 + 1.0))) {
{
(void)(a2_85414 = ({ double t191629 = ({ double t191627 = Jmin(Jmax(0.15, f14307(0.37, b_85413, h4_85408, y02_85410)), 0.34); double t191628 = f14307(0.13, b_85413, h4_85408, y02_85410); Jmax(Jmax(t191627, t191628), ((0.15 * num(low9_85409)) + 0.02)); }); add(Value(t191629), get(h4_85408, NM(635), SITE(127486))); }));
(void)(b_85413 = Value(({ Value t191631 = get(h4_85408, NM(533), SITE(127487)); Jmin(num(t191631), (({ double t191630 = ((num(add(a2_85414, y02_85410)) - num(F6_85411)) / num(low9_85409)); (t191630 - num(get(h4_85408, NM(188), SITE(127488)))); }) - 0.05)); })));
}
} }
return listed({({ Value t191632 = get(h4_85408, NM(108), SITE(127489)); add(t191632, b_85413); }), add(y02_85410, a2_85414)});
}
// function 113933
Value w14325(const Call& c) { (void)c;     Value q2_85501 = c[0]; 
return ({ const Value t191761 = q2_85501; ({ const Value t191762[] = {TX(1)}; invoke(t191761, NM(17), SITE(127515), t191762, uint32_t(1)); }); });
}
// back 114162
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85554 = c[0]; 
(void)({ const Value t191832 = P14_85554; ({ const Value t191833[] = {({ const Value t191834[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3628, undefined, t191834, uint32_t(4)); }), TX(2510)}; invoke(t191832, NM(181), SITE(127546), t191833, uint32_t(2)); }); });
(void)({ const Value t191835[] = {P14_85554, TX(8826), TX(8827)}; call(G.line5_3651, undefined, t191835, uint32_t(3)); });
(void)({ const Value t191836 = P14_85554; ({ const Value t191837[] = {({ const Value t191838[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3628, undefined, t191838, uint32_t(4)); }), TX(2510)}; invoke(t191836, NM(96), SITE(127547), t191837, uint32_t(2)); }); });
(void)({ const Value t191839[] = {P14_85554, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8828), Value(true), Value(0.8)}; call(G.lam_6673, undefined, t191839, uint32_t(5)); });
(void)({ const Value t191840 = P14_85554; ({ const Value t191841[] = {({ const Value t191842[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3628, undefined, t191842, uint32_t(5)); }), TX(1423)}; invoke(t191840, NM(181), SITE(127548), t191841, uint32_t(2)); }); });
return undefined;
}
// function 114422
Value w14356(const Call& c) { (void)c;   const Value P14_85581 = c.fn->held_()[0]; const Value s2_85582 = c.fn->held_()[1];   
return f4578(P14_85581, Value((num(s2_85582) * 34.0)), Value(107.0), 1.0, TX(2510), undefined, undefined, undefined);
}
// back 114946
Value w14396(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85688 = c[0]; 
(void)({ const Value t192576[] = {P14_85688, ({ const Value t192577[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3628, undefined, t192577, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_3671, undefined, t192576, uint32_t(5)); });
(void)({ const Value t192578 = P14_85688; ({ const Value t192579[] = {({ const Value t192580[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3628, undefined, t192580, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t192578, NM(181), SITE(127762), t192579, uint32_t(3)); }); });
(void)({ const Value t192581 = P14_85688; ({ const Value t192582[] = {({ const Value t192583[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3628, undefined, t192583, uint32_t(5)); }), Value(0.6), TX(2532), Value(0.4)}; invoke(t192581, NM(183), SITE(127763), t192582, uint32_t(4)); }); });
(void)({ const Value t192584 = P14_85688; ({ const Value t192585[] = {({ const Value t192586[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3628, undefined, t192586, uint32_t(5)); }), TX(2510), Value(0.7)}; invoke(t192584, NM(181), SITE(127764), t192585, uint32_t(3)); }); });
Value L3_85689 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t192587[] = {P14_85688, L3_85689, TX(8887), Value(true), Value(4.0), TX(2510)}; call(G.lam_6673, undefined, t192587, uint32_t(6)); });
(void)({ const Value t192588[] = {P14_85688, Value(46.0), Value(74.0), TX(1575), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_6676, undefined, t192588, uint32_t(7)); });
(void)({ const Value t192589[] = {P14_85688, Value(61.0), TX(1830)}; call(G.plate4_6677, undefined, t192589, uint32_t(3)); });
(void)({ const Value t192590 = P14_85688; ({ const Value t192591[] = {({ const Value t192592[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3628, undefined, t192592, uint32_t(5)); }), TX(8814)}; invoke(t192590, NM(96), SITE(127765), t192591, uint32_t(2)); }); });
(void)({ const Value t192593 = P14_85688; ({ const Value t192594[] = {TX(1421), ({ const Value t192595[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3628, undefined, t192595, uint32_t(5)); })}; invoke(t192593, NM(257), SITE(127766), t192594, uint32_t(2)); }); });
(void)({ const Value t192596[] = {P14_85688, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192596, uint32_t(4)); });
return undefined;
}
// nose 115190
Value w14412(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85738 = c[0]; 
Value f3_85739 = ({ const Value t192899[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3627, undefined, t192899, uint32_t(6)); });
(void)({ const Value t192900 = P14_85738; ({ const Value t192901[] = {f3_85739}; invoke(t192900, NM(181), SITE(127847), t192901, uint32_t(1)); }); });
(void)({ const Value t192902 = P14_85738; ({ const Value t192903[] = {f3_85739, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(0.5), G.SH_3636, Value(0.06)}), listed({Value(0.94), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192902, NM(236), SITE(127848), t192903, uint32_t(4)); }); });
(void)({ const Value t192904 = P14_85738; ({ const Value t192905[] = {f3_85739, Value(0.7), TX(2505), Value(0.7)}; invoke(t192904, NM(183), SITE(127849), t192905, uint32_t(4)); }); });
(void)({ const Value t192906 = P14_85738; ({ const Value t192907[] = {({ const Value t192908[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3630, undefined, t192908, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192906, NM(236), SITE(127850), t192907, uint32_t(4)); }); });
(void)({ const Value t192909 = P14_85738; ({ const Value t192910[] = {({ const Value t192911[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3630, undefined, t192911, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t192909, NM(183), SITE(127851), t192910, uint32_t(4)); }); });
(void)({ Value t192912 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4585(P14_85738, t192912, TX(12), made(SHAPE(2053), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t192913 = P14_85738; ({ const Value t192914[] = {TX(8912), Value(1.4), TX(1424), Value(0.9)}; invoke(t192913, NM(183), SITE(127852), t192914, uint32_t(4)); }); });
Value g_85740 = ({ const Value t192915[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3628, undefined, t192915, uint32_t(5)); });
(void)({ const Value t192916[] = {P14_85738, g_85740, Value(72.0), Value(108.0)}; call(G.hole2_3653, undefined, t192916, uint32_t(4)); });
(void)({ const Value t192917[] = {P14_85738, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2532), Value(0.8), Value(1.5)}; call(G.slats_3652, undefined, t192917, uint32_t(9)); });
(void)({ const Value t192918 = P14_85738; ({ const Value t192919[] = {g_85740, Value(1.2), TX(2510), Value(0.9)}; invoke(t192918, NM(183), SITE(127853), t192919, uint32_t(4)); }); });
(void)f4564(P14_85738, TX(180), Value(57.0), 92.0, 9.4, TX(2510), undefined);
(void)({ const Value t192920[] = {P14_85738, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(99.0)})})}; call(G.discs_3690, undefined, t192920, uint32_t(4)); });
(void)({ const Value t192921 = P14_85738; ({ const Value t192922[] = {TX(8816), ({ const Value t192923[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3629, undefined, t192923, uint32_t(3)); })}; invoke(t192921, NM(257), SITE(127854), t192922, uint32_t(2)); }); });
(void)({ const Value t192924 = P14_85738; ({ const Value t192925[] = {({ const Value t192926[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3628, undefined, t192926, uint32_t(5)); }), TX(2510)}; invoke(t192924, NM(181), SITE(127855), t192925, uint32_t(2)); }); });
(void)({ const Value t192927 = P14_85738; ({ const Value t192928[] = {({ const Value t192929[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3628, undefined, t192929, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192927, NM(236), SITE(127856), t192928, uint32_t(4)); }); });
(void)({ const Value t192930 = P14_85738; ({ const Value t192931[] = {TX(8913), Value(3.2), TX(2510), Value(1.0)}; invoke(t192930, NM(183), SITE(127857), t192931, uint32_t(4)); }); });
(void)({ const Value t192932 = P14_85738; ({ const Value t192933[] = {({ const Value t192934[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3628, undefined, t192934, uint32_t(5)); }), TX(2531), Value(0.7)}; invoke(t192932, NM(181), SITE(127858), t192933, uint32_t(3)); }); });
(void)({ const Value t192935 = P14_85738; ({ const Value t192936[] = {TX(8914), Value(3.0), TX(2532), Value(0.7)}; invoke(t192935, NM(183), SITE(127859), t192936, uint32_t(4)); }); });
(void)({ const Value t192937[] = {P14_85738, Value(75.0), TX(1830)}; call(G.plate4_6677, undefined, t192937, uint32_t(3)); });
(void)({ const Value t192938 = P14_85738; ({ const Value t192939[] = {({ const Value t192940[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3628, undefined, t192940, uint32_t(5)); }), TX(2510)}; invoke(t192938, NM(181), SITE(127860), t192939, uint32_t(2)); }); });
(void)({ const Value t192941 = P14_85738; ({ const Value t192942[] = {({ const Value t192943[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3628, undefined, t192943, uint32_t(5)); }), TX(2510)}; invoke(t192941, NM(181), SITE(127861), t192942, uint32_t(2)); }); });
(void)({ const Value t192944[] = {P14_85738, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2510)}; call(G.ears2_3644, undefined, t192944, uint32_t(6)); });
(void)({ const Value t192945 = P14_85738; ({ const Value t192946[] = {({ const Value t192947[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3628, undefined, t192947, uint32_t(5)); }), TX(2510)}; invoke(t192945, NM(96), SITE(127862), t192946, uint32_t(2)); }); });
(void)({ const Value t192948 = P14_85738; ({ const Value t192949[] = {({ const Value t192950[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3628, undefined, t192950, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t192948, NM(96), SITE(127863), t192949, uint32_t(3)); }); });
return undefined;
}
// function 115280
Value w14418(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85747 = c.fn->held_()[0];   
for (Walk t193050(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t193050.next();) { Value x_85749 = t193050.now();
(void)({ const Value t193051 = P14_85747; ({ const Value t193052[] = {({ const Value t193053[] = {x_85749, Value(210.0), add(x_85749, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3628, undefined, t193053, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t193051, NM(181), SITE(127889), t193052, uint32_t(3)); }); });
}
return undefined;
}
// function 115797
Value w14462(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85833 = c.fn->held_()[0];   
return ({ const Value t193664 = P14_85833; ({ const Value t193665[] = {({ const Value t193666[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3628, undefined, t193666, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t193664, NM(181), SITE(128060), t193665, uint32_t(2)); }); });
}
// nose 116751
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85991 = c[0]; 
(void)({ const Value t194498 = P14_85991; ({ const Value t194499[] = {({ const Value t194500[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3628, undefined, t194500, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194498, NM(181), SITE(128302), t194499, uint32_t(3)); }); });
(void)f4601(P14_85991, made(SHAPE(2066), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2532)}), Value(function(w14532, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t194501[] = {P14_85991, Value(53.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t194501, uint32_t(5)); });
(void)({ const Value t194502[] = {P14_85991, Value(86.0), Value(278.0), TX(1426)}; call(G.tops_3707, undefined, t194502, uint32_t(4)); });
return undefined;
}
// first 117900
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86230 = c[0]; Value back5_86231 = c[1]; 
Value r_86232 = ({ const Value t195913[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3627, undefined, t195913, uint32_t(6)); });
(void)({ const Value t195914 = P14_86230; ({ const Value t195915[] = {({ const Value t195916[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3627, undefined, t195916, uint32_t(4)); }), (truthy(back5_86231) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t195914, NM(181), SITE(128771), t195915, uint32_t(3)); }); });
if (truthy(back5_86231)) {
{
(void)({ const Value t195917 = P14_86230; ({ const Value t195918[] = {({ const Value t195919[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3628, undefined, t195919, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t195917, NM(181), SITE(128772), t195918, uint32_t(2)); }); });
(void)({ const Value t195920 = P14_86230; ({ const Value t195921[] = {({ const Value t195922[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3628, undefined, t195922, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t195920, NM(236), SITE(128773), t195921, uint32_t(4)); }); });
(void)({ const Value t195923[] = {P14_86230, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3741, undefined, t195923, uint32_t(2)); });
(void)({ const Value t195924 = P14_86230; ({ const Value t195925[] = {({ const Value t195926[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3627, undefined, t195926, uint32_t(4)); }), TX(2562)}; invoke(t195924, NM(181), SITE(128774), t195925, uint32_t(2)); }); });
(void)({ const Value t195927 = P14_86230; ({ const Value t195928[] = {({ const Value t195929[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3627, undefined, t195929, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t195927, NM(236), SITE(128775), t195928, uint32_t(4)); }); });
{ double x_86233 = 0.0;
for (; (x_86233 < 60.0); (void)(x_86233 = (x_86233 + 12.0))) {
(void)({ const Value t195931 = P14_86230; ({ const Value t195932[] = {glue({TX(1643), Value(x_86233), TX(9095), Value(x_86233), TX(9096)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t195931, NM(1805), SITE(128776), t195932, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t195933 = P14_86230; ({ const Value t195934[] = {({ const Value t195935[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3628, undefined, t195935, uint32_t(5)); }), TX(1423)}; invoke(t195933, NM(96), SITE(128777), t195934, uint32_t(2)); }); });
(void)({ const Value t195936 = P14_86230; ({ const Value t195937[] = {TX(9097), Value(0.9), TX(1424), Value(0.45)}; invoke(t195936, NM(1805), SITE(128778), t195937, uint32_t(4)); }); });
(void)({ const Value t195938 = P14_86230; ({ const Value t195939[] = {r_86232, TX(1446)}; invoke(t195938, NM(181), SITE(128779), t195939, uint32_t(2)); }); });
(void)({ const Value t195940 = P14_86230; ({ const Value t195941[] = {r_86232, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195940, NM(236), SITE(128780), t195941, uint32_t(4)); }); });
(void)({ const Value t195942 = P14_86230; ({ const Value t195943[] = {r_86232, Value(0.6), TX(2505), Value(0.7)}; invoke(t195942, NM(183), SITE(128781), t195943, uint32_t(4)); }); });
{ double x_86234 = 0.0;
for (; (x_86234 < 62.0); (void)(x_86234 = (x_86234 + 9.0))) {
(void)({ const Value t195945 = P14_86230; ({ const Value t195946[] = {glue({TX(1643), Value(x_86234), TX(9098), Value((x_86234 + 4.5)), TX(9099), Value((((x_86234 + 9.0) > 63.0) ? 63.0 : (x_86234 + 9.0))), TX(9100)}), Value(1.2), TX(2562), Value(1.0)}; invoke(t195945, NM(1805), SITE(128782), t195946, uint32_t(4)); }); });
} }
(void)({ const Value t195947 = P14_86230; ({ const Value t195948[] = {({ const Value t195949[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3628, undefined, t195949, uint32_t(5)); }), TX(2562)}; invoke(t195947, NM(181), SITE(128783), t195948, uint32_t(2)); }); });
(void)({ const Value t195950 = P14_86230; ({ const Value t195951[] = {({ const Value t195952[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3628, undefined, t195952, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t195950, NM(181), SITE(128784), t195951, uint32_t(2)); }); });
(void)({ const Value t195953 = P14_86230; ({ const Value t195954[] = {({ const Value t195955[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3628, undefined, t195955, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t195953, NM(181), SITE(128785), t195954, uint32_t(3)); }); });
if (!truthy(back5_86231)) {
(void)({ const Value t195956[] = {P14_86230, Value(24.0), Value(12.0)}; call(G.tyre_3729, undefined, t195956, uint32_t(3)); });
}
return undefined;
}
// rear 120148
Value w14751(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86726 = c[0]; 
Value T4_86727 = ({ const Value t199576[] = {({ const Value t199577 = G.S1_3769; ({ const Value t199578[] = {Value(3.0)}; invoke(t199577, NM(211), SITE(129987), t199578, uint32_t(1)); }); }), TX(9723)}; call(G.hull4_3759, undefined, t199576, uint32_t(2)); }); Value Q2_86728 = ({ const Value t199579[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3761, undefined, t199579, uint32_t(5)); });
(void)({ const Value t199580 = P14_86726; ({ const Value t199581[] = {({ const Value t199582[] = {G.S1_3769, TX(9724)}; call(G.hull4_3759, undefined, t199582, uint32_t(2)); }), TX(1424)}; invoke(t199580, NM(181), SITE(129988), t199581, uint32_t(2)); }); });
(void)({ const Value t199583 = P14_86726; ({ const Value t199584[] = {({ const Value t199585[] = {TX(9725)}; call(G.m_3758, undefined, t199585, uint32_t(1)); }), TX(2510)}; invoke(t199583, NM(181), SITE(129989), t199584, uint32_t(2)); }); });
(void)({ const Value t199586 = P14_86726; ({ const Value t199587[] = {({ const Value t199588[] = {TX(9726)}; call(G.m_3758, undefined, t199588, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t199586, NM(181), SITE(129990), t199587, uint32_t(2)); }); });
(void)({ const Value t199589 = P14_86726; ({ const Value t199590[] = {({ const Value t199591[] = {TX(9726)}; call(G.m_3758, undefined, t199591, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t199589, NM(236), SITE(129991), t199590, uint32_t(4)); }); });
(void)({ const Value t199592 = P14_86726; ({ const Value t199593[] = {({ const Value t199594[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3760, undefined, t199594, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199592, NM(181), SITE(129992), t199593, uint32_t(2)); }); });
(void)({ const Value t199595 = P14_86726; ({ const Value t199596[] = {({ const Value t199597[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3760, undefined, t199597, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t199595, NM(236), SITE(129993), t199596, uint32_t(4)); }); });
(void)({ const Value t199598 = P14_86726; ({ const Value t199599[] = {({ const Value t199600[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3760, undefined, t199600, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t199598, NM(183), SITE(129994), t199599, uint32_t(4)); }); });
{ double i_86732 = 0.0;
for (; (i_86732 < 10.0); (i_86732 = (i_86732 + 1.0))) {
(void)({ const Value t199602 = P14_86726; ({ const Value t199603[] = {({ const Value t199604[] = {Value((std::cos((i_86732 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_86732 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3760, undefined, t199604, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t199602, NM(181), SITE(129995), t199603, uint32_t(3)); }); });
} }
(void)({ const Value t199605 = P14_86726; ({ const Value t199606[] = {Q2_86728, TX(2551)}; invoke(t199605, NM(96), SITE(129996), t199606, uint32_t(2)); }); });
(void)({ const Value t199607 = P14_86726; ({ const Value t199608[] = {Q2_86728, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t199607, NM(1806), SITE(129997), t199608, uint32_t(4)); }); });
(void)({ const Value t199609 = P14_86726; ({ const Value t199610[] = {TX(9727), Value(0.4), TX(1424), Value(0.6)}; invoke(t199609, NM(1805), SITE(129998), t199610, uint32_t(4)); }); });
(void)({ const Value t199611 = P14_86726; ({ const Value t199612[] = {TX(9728), Value(0.4), TX(1424), Value(0.6)}; invoke(t199611, NM(1805), SITE(129999), t199612, uint32_t(4)); }); });
(void)({ const Value t199613 = P14_86726; ({ const Value t199614[] = {({ const Value t199615[] = {TX(9729)}; call(G.s_3757, undefined, t199615, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t199613, NM(96), SITE(130000), t199614, uint32_t(2)); }); });
(void)({ const Value t199616 = P14_86726; ({ const Value t199617[] = {TX(9730), Value(2.0), TX(2531), Value(1.0)}; invoke(t199616, NM(1805), SITE(130001), t199617, uint32_t(4)); }); });
(void)({ const Value t199618 = P14_86726; ({ const Value t199619[] = {TX(9731), Value(0.5), TX(1575), Value(0.45)}; invoke(t199618, NM(1805), SITE(130002), t199619, uint32_t(4)); }); });
(void)({ const Value t199620 = P14_86726; ({ const Value t199621[] = {TX(9732), Value(1.6), TX(2531), Value(1.0)}; invoke(t199620, NM(183), SITE(130003), t199621, uint32_t(4)); }); });
(void)({ const Value t199622 = P14_86726; ({ const Value t199623[] = {({ const Value t199624[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_3761, undefined, t199624, uint32_t(5)); }), TX(1424)}; invoke(t199622, NM(96), SITE(130004), t199623, uint32_t(2)); }); });
(void)({ const Value t199625 = P14_86726; ({ const Value t199626[] = {TX(9733), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t199625, NM(1805), SITE(130005), t199626, uint32_t(4)); }); });
(void)({ const Value t199627 = P14_86726; ({ const Value t199628[] = {T4_86727}; invoke(t199627, NM(181), SITE(130006), t199628, uint32_t(1)); }); });
(void)({ const Value t199629[] = {P14_86726, T4_86727, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3762, undefined, t199629, uint32_t(6)); });
(void)({ const Value t199630 = P14_86726; ({ const Value t199631[] = {({ const Value t199632[] = {TX(9734)}; call(G.s_3757, undefined, t199632, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.5), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.04)})})}; invoke(t199630, NM(1806), SITE(130007), t199631, uint32_t(4)); }); });
(void)({ const Value t199633 = P14_86726; ({ const Value t199634[] = {({ const Value t199635[] = {TX(9735)}; call(G.s_3757, undefined, t199635, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t199633, NM(1806), SITE(130008), t199634, uint32_t(4)); }); });
Value W8_86729 = ({ const Value t199636[] = {TX(9736)}; call(G.m_3758, undefined, t199636, uint32_t(1)); }); Value V3_86730 = ({ const Value t199637[] = {TX(9737)}; call(G.m_3758, undefined, t199637, uint32_t(1)); });
(void)({ const Value t199638 = P14_86726; ({ const Value t199639[] = {W8_86729, TX(1424)}; invoke(t199638, NM(181), SITE(130009), t199639, uint32_t(2)); }); });
(void)({ const Value t199640 = P14_86726; ({ const Value t199641[] = {V3_86730, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t199640, NM(236), SITE(130010), t199641, uint32_t(4)); }); });
(void)({ const Value t199642 = P14_86726; ({ const Value t199643[] = {W8_86729, Value(0.4), TX(2505), Value(0.7)}; invoke(t199642, NM(183), SITE(130011), t199643, uint32_t(4)); }); });
(void)({ const Value t199644 = P14_86726; ({ const Value t199645[] = {({ const Value t199646[] = {TX(9738)}; call(G.s_3757, undefined, t199646, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t199644, NM(183), SITE(130012), t199645, uint32_t(4)); }); });
(void)({ const Value t199647[] = {P14_86726, T4_86727, Value(103.0), Value(109.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t199647, uint32_t(6)); });
(void)({ const Value t199648[] = {P14_86726, T4_86727, Value(109.0), Value(113.0), TX(1416), Value(0.22)}; call(G.band3_3763, undefined, t199648, uint32_t(6)); });
Value L3_86731 = ({ const Value t199649[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3760, undefined, t199649, uint32_t(4)); });
(void)({ const Value t199650 = P14_86726; ({ const Value t199651[] = {L3_86731, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.35), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t199650, NM(236), SITE(130013), t199651, uint32_t(4)); }); });
(void)({ const Value t199652 = P14_86726; ({ const Value t199653[] = {L3_86731, Value(0.7), TX(1416), Value(0.8)}; invoke(t199652, NM(183), SITE(130014), t199653, uint32_t(4)); }); });
(void)({ const Value t199654 = P14_86726; ({ const Value t199655[] = {({ const Value t199656[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3760, undefined, t199656, uint32_t(4)); }), Value(0.4), TX(1355), Value(0.45)}; invoke(t199654, NM(183), SITE(130015), t199655, uint32_t(4)); }); });
(void)({ const Value t199657 = P14_86726; ({ const Value t199658[] = {({ const Value t199659[] = {TX(9739)}; call(G.m_3758, undefined, t199659, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199657, NM(236), SITE(130016), t199658, uint32_t(4)); }); });
(void)({ const Value t199660 = P14_86726; ({ const Value t199661[] = {({ const Value t199662[] = {TX(9740)}; call(G.s_3757, undefined, t199662, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t199660, NM(183), SITE(130017), t199661, uint32_t(4)); }); });
if (!truthy(get(get(P14_86726, NM(112), SITE(130018)), NM(978), SITE(130019)))) {
{
Value C5_86733 = ({ const Value t199663[] = {TX(9741)}; call(G.m_3758, undefined, t199663, uint32_t(1)); });
(void)({ const Value t199664 = P14_86726; ({ const Value t199665[] = {C5_86733, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199664, NM(181), SITE(130020), t199665, uint32_t(2)); }); });
(void)({ const Value t199666 = P14_86726; ({ const Value t199667[] = {C5_86733, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t199666, NM(236), SITE(130021), t199667, uint32_t(4)); }); });
(void)({ const Value t199668 = P14_86726; ({ const Value t199669[] = {C5_86733, Value(0.4), TX(1424), Value(0.8)}; invoke(t199668, NM(183), SITE(130022), t199669, uint32_t(4)); }); });
(void)({ const Value t199670 = P14_86726; ({ const Value t199671[] = {({ const Value t199672[] = {TX(9742)}; call(G.s_3757, undefined, t199672, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199670, NM(183), SITE(130023), t199671, uint32_t(4)); }); });
(void)({ const Value t199673 = P14_86726; ({ const Value t199674[] = {({ const Value t199675[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3761, undefined, t199675, uint32_t(5)); }), TX(45)}; invoke(t199673, NM(181), SITE(130024), t199674, uint32_t(2)); }); });
(void)({ const Value t199676 = P14_86726; ({ const Value t199677[] = {({ const Value t199678[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3761, undefined, t199678, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t199676, NM(236), SITE(130025), t199677, uint32_t(4)); }); });
(void)({ const Value t199679 = P14_86726; ({ const Value t199680[] = {({ const Value t199681[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3760, undefined, t199681, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t199679, NM(183), SITE(130026), t199680, uint32_t(4)); }); });
}
}
(void)({ const Value t199682 = P14_86726; ({ const Value t199683[] = {({ const Value t199684[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3760, undefined, t199684, uint32_t(3)); }), TX(1423)}; invoke(t199682, NM(96), SITE(130027), t199683, uint32_t(2)); }); });
(void)({ const Value t199685 = P14_86726; ({ const Value t199686[] = {({ const Value t199687[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3760, undefined, t199687, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199685, NM(1805), SITE(130028), t199686, uint32_t(4)); }); });
(void)({ const Value t199688 = P14_86726; ({ const Value t199689[] = {TX(46), ({ const Value t199690[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3760, undefined, t199690, uint32_t(3)); })}; invoke(t199688, NM(257), SITE(130029), t199689, uint32_t(2)); }); });
(void)({ const Value t199691 = P14_86726; ({ const Value t199692[] = {({ const Value t199693[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3760, undefined, t199693, uint32_t(3)); }), Value(0.3), TX(8814), Value(0.9)}; invoke(t199691, NM(1805), SITE(130030), t199692, uint32_t(4)); }); });
return undefined;
}
// bonnet 120727
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86875 = c[0]; 
Value d_86876 = ({ const Value t200721[] = {TX(9920)}; call(G.s_3757, undefined, t200721, uint32_t(1)); });
(void)({ const Value t200722 = P14_86875; ({ const Value t200723[] = {d_86876}; invoke(t200722, NM(181), SITE(130404), t200723, uint32_t(1)); }); });
(void)({ const Value t200724 = P14_86875; ({ const Value t200725[] = {d_86876, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200724, NM(236), SITE(130405), t200725, uint32_t(4)); }); });
(void)({ const Value t200726 = P14_86875; ({ const Value t200727[] = {({ const Value t200728[] = {TX(9921)}; call(G.s_3757, undefined, t200728, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200726, NM(183), SITE(130406), t200727, uint32_t(4)); }); });
(void)({ const Value t200729 = P14_86875; ({ const Value t200730[] = {({ const Value t200731[] = {TX(9922)}; call(G.s_3757, undefined, t200731, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200729, NM(183), SITE(130407), t200730, uint32_t(4)); }); });
(void)({ const Value t200732 = P14_86875; ({ const Value t200733[] = {({ const Value t200734[] = {TX(9923)}; call(G.s_3757, undefined, t200734, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200732, NM(181), SITE(130408), t200733, uint32_t(3)); }); });
(void)({ const Value t200735 = P14_86875; ({ const Value t200736[] = {({ const Value t200737[] = {TX(9924)}; call(G.s_3757, undefined, t200737, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200735, NM(181), SITE(130409), t200736, uint32_t(3)); }); });
return undefined;
}
// front 120902
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86919 = c[0]; 
Value B12_86920 = ({ const Value t201067[] = {G.S42_3774, TX(9978)}; call(G.hull4_3759, undefined, t201067, uint32_t(2)); });
(void)({ const Value t201068 = P14_86919; ({ const Value t201069[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t201068, NM(539), SITE(130522), t201069, uint32_t(3)); }); });
(void)({ const Value t201070 = P14_86919; ({ const Value t201071[] = {({ const Value t201072[] = {TX(9979)}; call(G.m_3758, undefined, t201072, uint32_t(1)); }), TX(1424)}; invoke(t201070, NM(181), SITE(130523), t201071, uint32_t(2)); }); });
(void)({ const Value t201073 = P14_86919; ({ const Value t201074[] = {B12_86920}; invoke(t201073, NM(181), SITE(130524), t201074, uint32_t(1)); }); });
(void)({ const Value t201075[] = {P14_86919, B12_86920, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3762, undefined, t201075, uint32_t(6)); });
(void)({ const Value t201076 = P14_86919; ({ const Value t201077[] = {({ const Value t201078[] = {TX(9980)}; call(G.s_3757, undefined, t201078, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201076, NM(1805), SITE(130525), t201077, uint32_t(4)); }); });
(void)({ const Value t201079 = P14_86919; ({ const Value t201080[] = {({ const Value t201081[] = {TX(9981)}; call(G.m_3758, undefined, t201081, uint32_t(1)); }), TX(1424)}; invoke(t201079, NM(181), SITE(130526), t201080, uint32_t(2)); }); });
(void)({ const Value t201082 = P14_86919; ({ const Value t201083[] = {({ const Value t201084[] = {TX(9982)}; call(G.m_3758, undefined, t201084, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t201082, NM(236), SITE(130527), t201083, uint32_t(4)); }); });
(void)({ const Value t201085 = P14_86919; ({ const Value t201086[] = {({ const Value t201087[] = {TX(9983)}; call(G.s_3757, undefined, t201087, uint32_t(1)); }), TX(1424), Value(0.65)}; invoke(t201085, NM(181), SITE(130528), t201086, uint32_t(3)); }); });
(void)({ const Value t201088 = P14_86919; ({ const Value t201089[] = {({ const Value t201090[] = {TX(9984)}; call(G.s_3757, undefined, t201090, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t201088, NM(183), SITE(130529), t201089, uint32_t(4)); }); });
(void)({ const Value t201091 = P14_86919; ({ const Value t201092[] = {({ const Value t201093[] = {TX(9985)}; call(G.s_3757, undefined, t201093, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201091, NM(183), SITE(130530), t201092, uint32_t(4)); }); });
(void)({ const Value t201094 = P14_86919; ({ const Value t201095[] = {({ const Value t201096[] = {TX(9986)}; call(G.s_3757, undefined, t201096, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t201094, NM(1805), SITE(130531), t201095, uint32_t(4)); }); });
Value R3_86921 = ({ const Value t201097[] = {TX(9987)}; call(G.s_3757, undefined, t201097, uint32_t(1)); });
(void)({ const Value t201098 = P14_86919; ({ const Value t201099[] = {({ const Value t201100[] = {TX(9988)}; call(G.s_3757, undefined, t201100, uint32_t(1)); }), Value(1.4), TX(1416), Value(1.0)}; invoke(t201098, NM(1805), SITE(130532), t201099, uint32_t(4)); }); });
(void)({ const Value t201101 = P14_86919; ({ const Value t201102[] = {R3_86921}; invoke(t201101, NM(96), SITE(130533), t201102, uint32_t(1)); }); });
(void)({ const Value t201103 = P14_86919; ({ const Value t201104[] = {R3_86921, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t201103, NM(1806), SITE(130534), t201104, uint32_t(4)); }); });
(void)({ const Value t201105 = P14_86919; ({ const Value t201106[] = {R3_86921, Value(0.35), TX(2505), Value(0.6)}; invoke(t201105, NM(1805), SITE(130535), t201106, uint32_t(4)); }); });
Value K_86922 = ({ const Value t201107[] = {TX(9989)}; call(G.m_3758, undefined, t201107, uint32_t(1)); });
(void)({ const Value t201108 = P14_86919; ({ const Value t201109[] = {K_86922, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.35), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t201108, NM(236), SITE(130536), t201109, uint32_t(4)); }); });
(void)({ const Value t201110 = P14_86919; ({ const Value t201111[] = {({ const Value t201112[] = {TX(9990)}; call(G.s_3757, undefined, t201112, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t201110, NM(1806), SITE(130537), t201111, uint32_t(4)); }); });
(void)({ const Value t201113 = P14_86919; ({ const Value t201114[] = {({ const Value t201115[] = {TX(9991)}; call(G.s_3757, undefined, t201115, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t201113, NM(1805), SITE(130538), t201114, uint32_t(4)); }); });
(void)({ const Value t201116 = P14_86919; ({ const Value t201117[] = {({ const Value t201118[] = {TX(9992)}; call(G.s_3757, undefined, t201118, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t201116, NM(183), SITE(130539), t201117, uint32_t(4)); }); });
(void)({ const Value t201119 = P14_86919; ({ const Value t201120[] = {TX(9993), Value(0.45), TX(2505), Value(0.75)}; invoke(t201119, NM(1805), SITE(130540), t201120, uint32_t(4)); }); });
(void)({ const Value t201121 = P14_86919; ({ const Value t201122[] = {({ const Value t201123[] = {TX(9994)}; call(G.s_3757, undefined, t201123, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t201121, NM(1805), SITE(130541), t201122, uint32_t(4)); }); });
(void)({ const Value t201124 = P14_86919; ({ const Value t201125[] = {({ const Value t201126[] = {TX(9995)}; call(G.s_3757, undefined, t201126, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t201124, NM(1806), SITE(130542), t201125, uint32_t(4)); }); });
(void)({ const Value t201127 = P14_86919; ({ const Value t201128[] = {({ const Value t201129[] = {TX(9996)}; call(G.m_3758, undefined, t201129, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t201127, NM(236), SITE(130543), t201128, uint32_t(4)); }); });
Value A3_86923 = ({ const Value t201130[] = {TX(9997)}; call(G.s_3757, undefined, t201130, uint32_t(1)); });
(void)({ const Value t201131 = P14_86919; ({ const Value t201132[] = {A3_86923, TX(1424)}; invoke(t201131, NM(96), SITE(130544), t201132, uint32_t(2)); }); });
(void)({ const Value t201133 = P14_86919; ({ const Value t201134[] = {A3_86923, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201133, NM(1806), SITE(130545), t201134, uint32_t(4)); }); });
(void)({ const Value t201135 = P14_86919; ({ const Value t201136[] = {A3_86923, Value(0.4), TX(2505), Value(0.7)}; invoke(t201135, NM(1805), SITE(130546), t201136, uint32_t(4)); }); });
Value L3_86924 = ({ const Value t201137[] = {TX(9998)}; call(G.s_3757, undefined, t201137, uint32_t(1)); });
(void)({ const Value t201138 = P14_86919; ({ const Value t201139[] = {L3_86924, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t201138, NM(96), SITE(130547), t201139, uint32_t(2)); }); });
(void)({ const Value t201140 = P14_86919; ({ const Value t201141[] = {L3_86924, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t201140, NM(1806), SITE(130548), t201141, uint32_t(4)); }); });
(void)({ const Value t201142 = P14_86919; ({ const Value t201143[] = {({ const Value t201144[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3760, undefined, t201144, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t201142, NM(96), SITE(130549), t201143, uint32_t(2)); }); });
(void)({ const Value t201145 = P14_86919; ({ const Value t201146[] = {TX(180), ({ const Value t201147[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3760, undefined, t201147, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t201145, NM(257), SITE(130550), t201146, uint32_t(3)); }); });
(void)({ const Value t201148 = P14_86919; ({ const Value t201149[] = {({ const Value t201150[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3760, undefined, t201150, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t201148, NM(1805), SITE(130551), t201149, uint32_t(4)); }); });
{ double q2_86930 = 0.0;
for (; (q2_86930 < 3.0); (q2_86930 = (q2_86930 + 1.0))) {
(void)({ const Value t201152 = P14_86919; ({ const Value t201153[] = {({ const Value t201154[] = {Value((80.6 + (q2_86930 * 0.5))), Value((75.4 - (q2_86930 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_3761, undefined, t201154, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t201152, NM(96), SITE(130552), t201153, uint32_t(2)); }); });
} }
(void)({ const Value t201155 = P14_86919; ({ const Value t201156[] = {TX(1857), ({ const Value t201157[] = {TX(9999)}; call(G.s_3757, undefined, t201157, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t201155, NM(257), SITE(130553), t201156, uint32_t(3)); }); });
(void)({ const Value t201158 = P14_86919; ({ const Value t201159[] = {TX(8816), ({ const Value t201160[] = {TX(10000)}; call(G.s_3757, undefined, t201160, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t201158, NM(257), SITE(130554), t201159, uint32_t(3)); }); });
(void)({ const Value t201161 = P14_86919; ({ const Value t201162[] = {L3_86924, Value(0.5), TX(2505), Value(0.9)}; invoke(t201161, NM(1805), SITE(130555), t201162, uint32_t(4)); }); });
Value M7_86925 = ({ const Value t201163[] = {TX(10001)}; call(G.m_3758, undefined, t201163, uint32_t(1)); });
(void)({ const Value t201164 = P14_86919; ({ const Value t201165[] = {M7_86925, TX(1424)}; invoke(t201164, NM(181), SITE(130556), t201165, uint32_t(2)); }); });
(void)({ const Value t201166 = P14_86919; ({ const Value t201167[] = {M7_86925, Value(0.5), TX(2505), Value(0.8)}; invoke(t201166, NM(183), SITE(130557), t201167, uint32_t(4)); }); });
Value N8_86926 = ({ const Value t201168[] = {TX(10002)}; call(G.m_3758, undefined, t201168, uint32_t(1)); });
(void)({ const Value t201169 = P14_86919; ({ const Value t201170[] = {N8_86926, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t201169, NM(181), SITE(130558), t201170, uint32_t(2)); }); });
{ double y_86931 = 26.2; double q2_86932 = 0.0;
for (; (y_86931 < 47.4); (void)(y_86931 = (y_86931 + 1.2)), (q2_86932 = (q2_86932 + 1.0))) {
{ double x_86933 = (Jmod(q2_86932, 2.0) * 1.1);
for (; (x_86933 < 60.0); (void)(x_86933 = (x_86933 + 2.2))) {
if ((x_86933 < 0.1)) {
(void)({ const Value t201173 = P14_86919; ({ const Value t201174[] = {glue({TX(10003), Value(y_86931), TX(2530), Value((y_86931 + 0.5)), TX(10004), Value(y_86931), TX(2530), Value((y_86931 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201173, NM(181), SITE(130559), t201174, uint32_t(3)); }); });
} else {
if (({ double t201175 = x_86933; (t201175 < ((y_86931 < 32.0) ? (42.0 + ((y_86931 - 25.4) * 1.6)) : (52.6 + ((y_86931 - 32.0) * 0.52)))); })) {
(void)({ const Value t201176 = P14_86919; ({ const Value t201177[] = {glue({TX(1643), Value((x_86933 - 0.9)), TX(1), Value(y_86931), TX(2502), Value(x_86933), TX(1), Value((y_86931 + 0.5)), TX(2502), Value((x_86933 + 0.9)), TX(1), Value(y_86931), TX(2502), Value(x_86933), TX(1), Value((y_86931 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201176, NM(96), SITE(130560), t201177, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t201178 = P14_86919; ({ const Value t201179[] = {({ const Value t201180[] = {TX(10005)}; call(G.s_3757, undefined, t201180, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t201178, NM(183), SITE(130561), t201179, uint32_t(4)); }); });
Value T4_86927 = ({ const Value t201181[] = {TX(10006)}; call(G.s_3757, undefined, t201181, uint32_t(1)); });
(void)({ const Value t201182 = P14_86919; ({ const Value t201183[] = {T4_86927, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201182, NM(96), SITE(130562), t201183, uint32_t(2)); }); });
(void)({ const Value t201184 = P14_86919; ({ const Value t201185[] = {T4_86927, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t201184, NM(1806), SITE(130563), t201185, uint32_t(4)); }); });
(void)({ const Value t201186 = P14_86919; ({ const Value t201187[] = {({ const Value t201188[] = {TX(10007)}; call(G.s_3757, undefined, t201188, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201186, NM(1805), SITE(130564), t201187, uint32_t(4)); }); });
{ double y_86934 = 27.0; double q2_86935 = 0.0;
for (; (y_86934 < 46.6); (void)(y_86934 = (y_86934 + 1.2)), (q2_86935 = (q2_86935 + 1.0))) {
{ double x_86936 = (58.0 + (Jmod(q2_86935, 2.0) * 1.1));
for (; (x_86936 < 74.0); (void)(x_86936 = (x_86936 + 2.2))) {
if ((({ double t201191 = x_86936; (t201191 > (57.6 + ((y_86934 - 27.0) * 0.42))); }) && ({ double t201192 = x_86936; (t201192 < (66.6 + ((y_86934 - 26.0) * 0.44))); }))) {
(void)({ const Value t201193 = P14_86919; ({ const Value t201194[] = {glue({TX(1643), Value((x_86936 - 0.9)), TX(1), Value(y_86934), TX(2502), Value(x_86936), TX(1), Value((y_86934 + 0.5)), TX(2502), Value((x_86936 + 0.9)), TX(1), Value(y_86934), TX(2502), Value(x_86936), TX(1), Value((y_86934 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201193, NM(96), SITE(130565), t201194, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t201195 = P14_86919; ({ const Value t201196[] = {({ const Value t201197[] = {TX(10008)}; call(G.s_3757, undefined, t201197, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t201195, NM(96), SITE(130566), t201196, uint32_t(2)); }); });
(void)({ const Value t201198[] = {P14_86919, ({ const Value t201199[] = {TX(10009)}; call(G.m_3758, undefined, t201199, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t201198, uint32_t(6)); });
(void)({ const Value t201200 = P14_86919; ({ const Value t201201[] = {({ const Value t201202[] = {TX(10010)}; call(G.s_3757, undefined, t201202, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.45)}; invoke(t201200, NM(183), SITE(130567), t201201, uint32_t(4)); }); });
(void)({ const Value t201203 = P14_86919; ({ const Value t201204[] = {({ const Value t201205[] = {TX(10011)}; call(G.s_3757, undefined, t201205, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t201203, NM(1806), SITE(130568), t201204, uint32_t(4)); }); });
Value Y_86928 = ({ const Value t201206[] = {TX(10012)}; call(G.m_3758, undefined, t201206, uint32_t(1)); });
(void)({ const Value t201207 = P14_86919; ({ const Value t201208[] = {Y_86928}; invoke(t201207, NM(181), SITE(130569), t201208, uint32_t(1)); }); });
(void)({ const Value t201209 = P14_86919; ({ const Value t201210[] = {Y_86928, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.3)}), listed({Value(0.36), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t201209, NM(236), SITE(130570), t201210, uint32_t(4)); }); });
(void)({ const Value t201211 = P14_86919; ({ const Value t201212[] = {({ const Value t201213[] = {TX(10013)}; call(G.s_3757, undefined, t201213, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t201211, NM(183), SITE(130571), t201212, uint32_t(4)); }); });
Value W8_86929 = ({ const Value t201214[] = {TX(10014)}; call(G.s_3757, undefined, t201214, uint32_t(1)); });
(void)({ const Value t201215 = P14_86919; ({ const Value t201216[] = {W8_86929, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t201215, NM(96), SITE(130572), t201216, uint32_t(2)); }); });
(void)({ const Value t201217 = P14_86919; ({ const Value t201218[] = {W8_86929, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t201217, NM(1806), SITE(130573), t201218, uint32_t(4)); }); });
(void)({ const Value t201219 = P14_86919; ({ const Value t201220[] = {({ const Value t201221[] = {TX(10015)}; call(G.s_3757, undefined, t201221, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t201219, NM(1805), SITE(130574), t201220, uint32_t(4)); }); });
return undefined;
}
// front 124121
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87710 = c[0]; 
Value D9_87711 = ({ const Value t207297[] = {G.F21_3850}; call(G.sym_3833, undefined, t207297, uint32_t(1)); });
(void)({ const Value t207298 = P14_87710; ({ const Value t207299[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t207298, NM(539), SITE(132661), t207299, uint32_t(3)); }); });
(void)({ const Value t207300 = P14_87710; ({ const Value t207301[] = {D9_87711}; invoke(t207300, NM(181), SITE(132662), t207301, uint32_t(1)); }); });
(void)({ const Value t207302[] = {P14_87710, D9_87711, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3837, undefined, t207302, uint32_t(5)); });
Value W8_87712 = TX(11160);
(void)({ const Value t207303[] = {P14_87710, W8_87712, TX(11161), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t207303, uint32_t(6)); });
(void)({ const Value t207304 = P14_87710; ({ const Value t207305[] = {({ const Value t207306[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_3836, undefined, t207306, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207304, NM(181), SITE(132663), t207305, uint32_t(3)); }); });
(void)({ const Value t207307 = P14_87710; ({ const Value t207308[] = {TX(11162), Value(0.9), TX(1424), Value(1.0)}; invoke(t207307, NM(183), SITE(132664), t207308, uint32_t(4)); }); });
(void)({ const Value t207309 = P14_87710; ({ const Value t207310[] = {TX(11163), Value(0.9), TX(1424), Value(1.0)}; invoke(t207309, NM(183), SITE(132665), t207310, uint32_t(4)); }); });
Value N8_87713 = TX(11164);
(void)({ const Value t207311 = P14_87710; ({ const Value t207312[] = {N8_87713, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t207311, NM(236), SITE(132666), t207312, uint32_t(4)); }); });
(void)({ const Value t207313 = P14_87710; ({ const Value t207314[] = {TX(11165), Value(0.5), TX(2505), Value(0.85)}; invoke(t207313, NM(1805), SITE(132667), t207314, uint32_t(4)); }); });
(void)({ const Value t207315 = P14_87710; ({ const Value t207316[] = {TX(11166), Value(1.6), TX(1416), Value(0.28)}; invoke(t207315, NM(1805), SITE(132668), t207316, uint32_t(4)); }); });
Value G16_87714 = TX(11167);
(void)({ const Value t207317 = P14_87710; ({ const Value t207318[] = {G16_87714, TX(1424)}; invoke(t207317, NM(181), SITE(132669), t207318, uint32_t(2)); }); });
{ double x_87718 = (-36.0);
for (; (x_87718 <= 36.0); (void)(x_87718 = (x_87718 + 4.0))) {
(void)({ const Value t207320 = P14_87710; ({ const Value t207321[] = {glue({TX(1643), Value((x_87718 - 2.0)), TX(11168), Value((x_87718 - 2.0)), TX(11169)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t207320, NM(183), SITE(132670), t207321, uint32_t(4)); }); });
} }
(void)({ const Value t207322 = P14_87710; ({ const Value t207323[] = {TX(11170), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207322, NM(183), SITE(132671), t207323, uint32_t(4)); }); });
(void)({ const Value t207324 = P14_87710; ({ const Value t207325[] = {G16_87714, Value(0.5), TX(2505), Value(0.8)}; invoke(t207324, NM(183), SITE(132672), t207325, uint32_t(4)); }); });
(void)({ const Value t207326 = P14_87710; ({ const Value t207327[] = {({ const Value t207328[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3835, undefined, t207328, uint32_t(3)); }), TX(1424)}; invoke(t207326, NM(181), SITE(132673), t207327, uint32_t(2)); }); });
(void)({ const Value t207329 = P14_87710; ({ const Value t207330[] = {({ const Value t207331[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3835, undefined, t207331, uint32_t(3)); }), TX(2532), Value(0.9)}; invoke(t207329, NM(181), SITE(132674), t207330, uint32_t(3)); }); });
(void)({ const Value t207332 = P14_87710; ({ const Value t207333[] = {({ const Value t207334[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3835, undefined, t207334, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t207332, NM(181), SITE(132675), t207333, uint32_t(3)); }); });
(void)({ const Value t207335 = P14_87710; ({ const Value t207336[] = {({ const Value t207337[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3835, undefined, t207337, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t207335, NM(183), SITE(132676), t207336, uint32_t(4)); }); });
Value L3_87715 = TX(11171);
(void)({ const Value t207338 = P14_87710; ({ const Value t207339[] = {L3_87715, TX(1424)}; invoke(t207338, NM(96), SITE(132677), t207339, uint32_t(2)); }); });
(void)({ const Value t207340 = P14_87710; ({ const Value t207341[] = {TX(11172), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t207340, NM(96), SITE(132678), t207341, uint32_t(2)); }); });
(void)({ const Value t207342 = P14_87710; ({ const Value t207343[] = {TX(1857), TX(11173), TX(1426)}; invoke(t207342, NM(257), SITE(132679), t207343, uint32_t(3)); }); });
(void)({ const Value t207344 = P14_87710; ({ const Value t207345[] = {({ const Value t207346[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3835, undefined, t207346, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207344, NM(96), SITE(132680), t207345, uint32_t(2)); }); });
(void)({ const Value t207347 = P14_87710; ({ const Value t207348[] = {TX(180), ({ const Value t207349[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3835, undefined, t207349, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t207347, NM(257), SITE(132681), t207348, uint32_t(3)); }); });
(void)({ const Value t207350 = P14_87710; ({ const Value t207351[] = {({ const Value t207352[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3835, undefined, t207352, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207350, NM(96), SITE(132682), t207351, uint32_t(2)); }); });
(void)({ const Value t207353 = P14_87710; ({ const Value t207354[] = {({ const Value t207355[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3835, undefined, t207355, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t207353, NM(96), SITE(132683), t207354, uint32_t(2)); }); });
(void)({ const Value t207356 = P14_87710; ({ const Value t207357[] = {TX(8816), TX(11174), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t207356, NM(257), SITE(132684), t207357, uint32_t(3)); }); });
(void)({ const Value t207358 = P14_87710; ({ const Value t207359[] = {TX(11175), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t207358, NM(96), SITE(132685), t207359, uint32_t(2)); }); });
(void)({ const Value t207360 = P14_87710; ({ const Value t207361[] = {TX(11176), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207360, NM(1805), SITE(132686), t207361, uint32_t(4)); }); });
(void)({ const Value t207362 = P14_87710; ({ const Value t207363[] = {L3_87715, Value(0.5), TX(2505), Value(0.8)}; invoke(t207362, NM(1805), SITE(132687), t207363, uint32_t(4)); }); });
Value M7_87716 = TX(11177);
(void)({ const Value t207364 = P14_87710; ({ const Value t207365[] = {M7_87716, TX(1424)}; invoke(t207364, NM(181), SITE(132688), t207365, uint32_t(2)); }); });
{ double r_87719 = 0.0;
for (; (r_87719 < 4.0); (r_87719 = (r_87719 + 1.0))) {
{ double x_87720 = ((-36.0) + (Jmod(r_87719, 2.0) * 2.0));
for (; (x_87720 <= 36.0); (void)(x_87720 = (x_87720 + 4.0))) {
if (({ double t207368 = std::fabs(x_87720); (t207368 < (34.0 + (r_87719 * 1.6))); })) {
(void)({ const Value t207369 = P14_87710; ({ const Value t207370[] = {glue({TX(1643), Value((x_87720 - 1.6)), TX(1), Value((30.4 + (r_87719 * 3.0))), TX(11178)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t207369, NM(183), SITE(132689), t207370, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t207371 = P14_87710; ({ const Value t207372[] = {M7_87716, Value(0.5), TX(2505), Value(0.7)}; invoke(t207371, NM(183), SITE(132690), t207372, uint32_t(4)); }); });
Value F6_87717 = TX(11179);
(void)({ const Value t207373 = P14_87710; ({ const Value t207374[] = {F6_87717, TX(1424)}; invoke(t207373, NM(96), SITE(132691), t207374, uint32_t(2)); }); });
for (Walk t207375(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t207375.next();) { const Value t207376 = listOf(t207375.now()); Value y_87721 = element(t207376, 0.0); Value x_87722 = element(t207376, 1.0); Value q2_87723 = element(t207376, 2.0);
{
(void)({ const Value t207377 = P14_87710; ({ const Value t207378[] = {glue({TX(1643), q2_87723, TX(1), add(y_87721, Value(0.6)), TX(11180), add(y_87721, Value(0.4)), TX(11181), Value((num(y_87721) - 0.4)), TX(197), x_87722, TX(1), Value((num(y_87721) - 1.6)), TX(11182), Value((num(y_87721) - 1.6)), TX(11183), Value((num(y_87721) - 1.8)), TX(197), Value((num(q2_87723) - 0.5)), TX(1), Value((num(y_87721) - 1.4)), TX(2503)}), TX(2510)}; invoke(t207377, NM(96), SITE(132692), t207378, uint32_t(2)); }); });
(void)({ const Value t207379 = P14_87710; ({ const Value t207380[] = {glue({TX(1643), Value((num(q2_87723) - 0.2)), TX(1), add(y_87721, Value(0.5)), TX(11180), add(y_87721, Value(0.3)), TX(11181), Value((num(y_87721) - 0.5)), TX(197), x_87722, TX(1), Value((num(y_87721) - 1.6))}), Value(0.5), TX(2532), Value(0.8)}; invoke(t207379, NM(1805), SITE(132693), t207380, uint32_t(4)); }); });
}
}
(void)({ const Value t207381 = P14_87710; ({ const Value t207382[] = {F6_87717, Value(0.45), TX(2505), Value(0.6)}; invoke(t207381, NM(1805), SITE(132694), t207382, uint32_t(4)); }); });
(void)({ const Value t207383 = P14_87710; ({ const Value t207384[] = {TX(11184), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t207383, NM(236), SITE(132695), t207384, uint32_t(4)); }); });
(void)({ const Value t207385 = P14_87710; ({ const Value t207386[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t207385, NM(573), SITE(132696), t207386, uint32_t(4)); }); });
(void)({ const Value t207387 = P14_87710; ({ const Value t207388[] = {TX(11185), TX(1424)}; invoke(t207387, NM(181), SITE(132697), t207388, uint32_t(2)); }); });
(void)({ const Value t207389 = P14_87710; ({ const Value t207390[] = {TX(11186), Value(0.4), TX(2505), Value(0.5)}; invoke(t207389, NM(1805), SITE(132698), t207390, uint32_t(4)); }); });
(void)({ const Value t207391 = P14_87710; ({ const Value t207392[] = {TX(11187), Value(0.4), TX(2505), Value(0.35)}; invoke(t207391, NM(1805), SITE(132699), t207392, uint32_t(4)); }); });
return undefined;
}
// p 125159
Value f14983(Value q2_88049, Value t_88050, Value x_88040, Value y_88041) { 
return glue({({ const Value t209119 = add(x_88040, Value((std::cos(((num(t_88050) * M_PI) / 180.0)) * num(q2_88049)))); ({ const Value t209120[] = {Value(2.0)}; invoke(t209119, NM(174), SITE(133386), t209120, uint32_t(1)); }); }), TX(1), ({ const Value t209121 = add(y_88041, Value((std::sin(((num(t_88050) * M_PI) / 180.0)) * num(q2_88049)))); ({ const Value t209122[] = {Value(2.0)}; invoke(t209121, NM(174), SITE(133387), t209122, uint32_t(1)); }); })});
}
// dash 128180
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88789 = c[0]; 
Value T4_88790 = TX(12580);
(void)({ const Value t214323 = P14_88789; ({ const Value t214324[] = {T4_88790, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t214323, NM(181), SITE(135419), t214324, uint32_t(2)); }); });
(void)({ const Value t214325 = P14_88789; ({ const Value t214326[] = {TX(12581), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t214325, NM(236), SITE(135420), t214326, uint32_t(4)); }); });
for (Walk t214327(listed({Value((-1.0)), Value(1.0)})); t214327.next();) { Value s2_88792 = t214327.now();
{
Value A3_88794 = f15092(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_88792);
(void)({ const Value t214328 = P14_88789; ({ const Value t214329[] = {glue({TX(1643), ({ const Value t214330 = A3_88794; ({ const Value t214331[] = {TX(2502)}; invoke(t214330, NM(17), SITE(135421), t214331, uint32_t(1)); }); }), TX(2503)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214328, NM(181), SITE(135422), t214329, uint32_t(2)); }); });
(void)({ const Value t214332 = P14_88789; ({ const Value t214333[] = {glue({TX(1643), element(A3_88794, 0.0), TX(2502), element(A3_88794, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t214332, NM(183), SITE(135423), t214333, uint32_t(4)); }); });
}
}
for (Walk t214334(listed({Value((-1.0)), Value(1.0)})); t214334.next();) { Value s2_88798 = t214334.now();
{
Value d_88799 = glue({TX(1643), Value((num(s2_88798) * 29.0)), TX(12582), Value((num(s2_88798) * 41.0)), TX(12351), Value((num(s2_88798) * 53.0)), TX(12583), Value((num(s2_88798) * 33.0)), TX(12584)});
(void)({ const Value t214335 = P14_88789; ({ const Value t214336[] = {d_88799, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t214335, NM(181), SITE(135424), t214336, uint32_t(2)); }); });
{
Value c2_88800 = get(P14_88789, NM(128), SITE(135425));
(void)({ const Value t214337 = c2_88800; invoke(t214337, NM(31), SITE(135426), nullptr, uint32_t(0)); });
(void)({ const Value t214338 = c2_88800; ({ const Value t214339[] = {({ const Value t214340[] = {d_88799}; construct(global(NM(369), SITE(135427)), t214340, uint32_t(1)); })}; invoke(t214338, NM(290), SITE(135428), t214339, uint32_t(1)); }); });
{ double y_88801 = (-62.0); double i_88802 = 0.0;
for (; (y_88801 < (-30.0)); (void)(y_88801 = (y_88801 + 1.1)), (i_88802 = (i_88802 + 1.0))) {
{ double x_88803 = (26.0 + (Jmod(i_88802, 2.0) * 0.8));
for (; (x_88803 < 55.0); (void)(x_88803 = (x_88803 + 1.6))) {
(void)({ const Value t214343 = P14_88789; ({ const Value t214344[] = {glue({TX(1643), Value((num(s2_88798) * x_88803)), TX(1), Value(y_88801), TX(2502), Value((num(s2_88798) * (x_88803 + 0.8))), TX(1), Value((y_88801 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t214343, NM(183), SITE(135429), t214344, uint32_t(4)); }); });
} }
} }
(void)({ const Value t214345 = c2_88800; invoke(t214345, NM(38), SITE(135430), nullptr, uint32_t(0)); });
}
(void)({ const Value t214346 = P14_88789; ({ const Value t214347[] = {d_88799, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t214346, NM(183), SITE(135431), t214347, uint32_t(4)); }); });
{ double r_88804 = 0.0;
for (; (r_88804 < 4.0); (r_88804 = (r_88804 + 1.0))) {
{ double k_88805 = 0.0;
for (; (k_88805 < 2.0); (k_88805 = (k_88805 + 1.0))) {
{
double x_88806 = (num(s2_88798) * ({ double t214350 = (33.4 + (r_88804 * 1.5)); (t214350 + (k_88805 * 5.4)); })); double y_88807 = ((-35.4) - (r_88804 * 4.2));
(void)({ const Value t214351 = P14_88789; ({ const Value t214352[] = {({ const Value t214353[] = {Value(x_88806), Value(y_88807), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3836, undefined, t214353, uint32_t(5)); }), TX(1424)}; invoke(t214351, NM(181), SITE(135432), t214352, uint32_t(2)); }); });
(void)({ const Value t214354 = P14_88789; ({ const Value t214355[] = {({ const Value t214356[] = {Value(x_88806), Value(y_88807), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3836, undefined, t214356, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t214354, NM(183), SITE(135433), t214355, uint32_t(4)); }); });
(void)({ const Value t214357 = P14_88789; ({ const Value t214358[] = {({ const Value t214359[] = {Value(x_88806), Value((y_88807 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_3836, undefined, t214359, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t214357, NM(181), SITE(135434), t214358, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t214360 = P14_88789; ({ const Value t214361[] = {({ const Value t214362[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3836, undefined, t214362, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t214360, NM(181), SITE(135435), t214361, uint32_t(2)); }); });
(void)({ const Value t214363 = P14_88789; ({ const Value t214364[] = {({ const Value t214365[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3836, undefined, t214365, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.9)}; invoke(t214363, NM(183), SITE(135436), t214364, uint32_t(4)); }); });
(void)({ const Value t214366 = P14_88789; ({ const Value t214367[] = {({ const Value t214368[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3836, undefined, t214368, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t214366, NM(236), SITE(135437), t214367, uint32_t(4)); }); });
for (Walk t214369(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t214369.next();) { const Value t214370 = listOf(t214369.now()); Value x_88808 = element(t214370, 0.0); Value y_88809 = element(t214370, 1.0);
{
(void)({ const Value t214371 = P14_88789; ({ const Value t214372[] = {({ const Value t214373[] = {x_88808, y_88809, Value(2.3)}; call(G.ell_3835, undefined, t214373, uint32_t(3)); }), TX(1424)}; invoke(t214371, NM(181), SITE(135438), t214372, uint32_t(2)); }); });
(void)({ const Value t214374 = P14_88789; ({ const Value t214375[] = {({ const Value t214376[] = {x_88808, y_88809, Value(2.2)}; call(G.ell_3835, undefined, t214376, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.9)}; invoke(t214374, NM(183), SITE(135439), t214375, uint32_t(4)); }); });
(void)({ const Value t214377 = P14_88789; ({ const Value t214378[] = {glue({TX(1643), x_88808, TX(1), add(y_88809, Value(0.4)), TX(2502), add(x_88808, Value(0.8)), TX(1), add(y_88809, Value(2.0))}), Value(0.4), TX(1575), Value(0.9)}; invoke(t214377, NM(183), SITE(135440), t214378, uint32_t(4)); }); });
}
}
(void)({ const Value t214379 = P14_88789; ({ const Value t214380[] = {TX(12585), TX(2549)}; invoke(t214379, NM(181), SITE(135441), t214380, uint32_t(2)); }); });
(void)({ const Value t214381 = P14_88789; ({ const Value t214382[] = {({ const Value t214383[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3835, undefined, t214383, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t214381, NM(181), SITE(135442), t214382, uint32_t(2)); }); });
(void)({ const Value t214384 = P14_88789; ({ const Value t214385[] = {({ const Value t214386[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3835, undefined, t214386, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t214384, NM(236), SITE(135443), t214385, uint32_t(4)); }); });
Value H6_88791 = TX(12586);
(void)({ const Value t214387 = P14_88789; ({ const Value t214388[] = {H6_88791, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t214387, NM(181), SITE(135444), t214388, uint32_t(2)); }); });
(void)({ const Value t214389 = P14_88789; ({ const Value t214390[] = {H6_88791, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t214389, NM(236), SITE(135445), t214390, uint32_t(4)); }); });
(void)({ const Value t214391 = P14_88789; ({ const Value t214392[] = {TX(12587), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214391, NM(181), SITE(135446), t214392, uint32_t(2)); }); });
for (Walk t214393(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t214393.next();) { const Value t214394 = listOf(t214393.now()); Value x_88810 = element(t214394, 0.0); Value y_88811 = element(t214394, 1.0); Value r_88812 = element(t214394, 2.0);
{
(void)({ const Value t214395 = P14_88789; ({ const Value t214396[] = {({ const Value t214397[] = {x_88810, y_88811, add(r_88812, Value(0.7))}; call(G.ell_3835, undefined, t214397, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t214395, NM(181), SITE(135447), t214396, uint32_t(2)); }); });
(void)({ const Value t214398 = P14_88789; ({ const Value t214399[] = {({ const Value t214400[] = {x_88810, y_88811, add(r_88812, Value(0.2))}; call(G.ell_3835, undefined, t214400, uint32_t(3)); }), TX(1424)}; invoke(t214398, NM(181), SITE(135448), t214399, uint32_t(2)); }); });
}
}
for (Walk t214401(listed({Value((-1.0)), Value(1.0)})); t214401.next();) { Value s2_88813 = t214401.now();
{ double i_88814 = 0.0;
for (; (i_88814 < 3.0); (i_88814 = (i_88814 + 1.0))) {
{
double x_88815 = (num(s2_88813) * 31.8); double y_88816 = ((-23.8) - (i_88814 * 2.9));
(void)({ const Value t214403 = P14_88789; ({ const Value t214404[] = {({ const Value t214405[] = {Value(x_88815), Value(y_88816), Value(1.1)}; call(G.ell_3835, undefined, t214405, uint32_t(3)); }), TX(2549)}; invoke(t214403, NM(181), SITE(135449), t214404, uint32_t(2)); }); });
(void)({ const Value t214406 = P14_88789; ({ const Value t214407[] = {({ const Value t214408[] = {Value(x_88815), Value(y_88816), Value(1.1)}; call(G.ell_3835, undefined, t214408, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.8)}; invoke(t214406, NM(183), SITE(135450), t214407, uint32_t(4)); }); });
(void)({ const Value t214409 = P14_88789; ({ const Value t214410[] = {glue({TX(1643), Value(x_88815), TX(1), Value(y_88816), TX(2502), Value((x_88815 + (num(s2_88813) * 0.5))), TX(1), Value((y_88816 + 1.7))}), Value(0.7), TX(1423), Value(1.0)}; invoke(t214409, NM(183), SITE(135451), t214410, uint32_t(4)); }); });
}
} }
}
for (Walk t214411(listed({Value((-1.0)), Value(1.0)})); t214411.next();) { Value s2_88817 = t214411.now();
{
(void)({ const Value t214412 = P14_88789; ({ const Value t214413[] = {({ const Value t214414[] = {Value((num(s2_88817) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_3835, undefined, t214414, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t214412, NM(181), SITE(135452), t214413, uint32_t(2)); }); });
(void)({ const Value t214415 = P14_88789; ({ const Value t214416[] = {({ const Value t214417[] = {Value((num(s2_88817) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_3835, undefined, t214417, uint32_t(4)); }), TX(1424)}; invoke(t214415, NM(181), SITE(135453), t214416, uint32_t(2)); }); });
{ double k_88818 = (-1.0);
for (; (k_88818 < 2.0); (k_88818 = (k_88818 + 1.0))) {
(void)({ const Value t214419 = P14_88789; ({ const Value t214420[] = {glue({TX(1643), Value(((num(s2_88817) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_88818 * 1.1))), TX(2502), Value(((num(s2_88817) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_88818 * 1.1)))}), Value(0.35), TX(2532), Value(0.7)}; invoke(t214419, NM(183), SITE(135454), t214420, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// gap2 130425
Value w15177(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89341 = c[0]; Value L3_89342 = c[1]; Value X_89343 = c[2]; Value t218573 = c[3]; if (t218573.undef()) t218573 = Value(object()); const Value t218574 = t218573; needObject(t218574); Value t218575 = get(t218574, NM(3241), SITE(136916)); if (t218575.undef()) t218575 = Value(0.8); Value f0_89344 = t218575; Value t218576 = get(t218574, NM(3242), SITE(136917)); if (t218576.undef()) t218576 = Value(0.74); Value f1_89345 = t218576; Value t218577 = get(t218574, NM(216), SITE(136918)); if (t218577.undef()) t218577 = Value(10.0); Value e_89346 = t218577; Value t218578 = get(t218574, NM(126), SITE(136919)); if (t218578.undef()) t218578 = Value(14.0); Value r_89347 = t218578; Value t218579 = get(t218574, NM(1799), SITE(136920)); if (t218579.undef()) t218579 = Value(4.0); Value bow4_89348 = t218579; Value t218580 = get(t218574, NM(8), SITE(136921)); if (t218580.undef()) t218580 = Value(0.0); Value y_89349 = t218580; Value t218581 = get(t218574, NM(4), SITE(136922)); if (t218581.undef()) t218581 = Value(0.7); Value w_89350 = t218581; Value t218582 = get(t218574, NM(95), SITE(136923)); if (t218582.undef()) t218582 = Value(0.85); Value a2_89351 = t218582; 
double y12_89352 = (num(L3_89342) - num(e_89346)); double x02_89353 = (num(({ const Value t218583[] = {add(y_89349, Value(2.0))}; call(X_89343, undefined, t218583, uint32_t(1)); })) * num(f0_89344)); double x12_89354 = (num(({ const Value t218584[] = {Value((y12_89352 - num(r_89347)))}; call(X_89343, undefined, t218584, uint32_t(1)); })) * num(f1_89345));
(void)({ const Value t218585 = P14_89341; ({ const Value t218586[] = {glue({TX(1643), ({ const Value t218587[] = {Value(x02_89353)}; call(G.N5_3952, undefined, t218587, uint32_t(1)); }), TX(1), y_89349, TX(2526), ({ const Value t218588[] = {Value(x02_89353)}; call(G.N5_3952, undefined, t218588, uint32_t(1)); }), TX(1), ({ const Value t218589[] = {add(y_89349, Value(((y12_89352 - num(y_89349)) * 0.4)))}; call(G.N5_3952, undefined, t218589, uint32_t(1)); }), TX(197), ({ const Value t218590[] = {Value((x12_89354 * 1.01))}; call(G.N5_3952, undefined, t218590, uint32_t(1)); }), TX(1), ({ const Value t218591[] = {Value((y12_89352 - (num(r_89347) * 2.4)))}; call(G.N5_3952, undefined, t218591, uint32_t(1)); }), TX(197), ({ const Value t218592[] = {Value(x12_89354)}; call(G.N5_3952, undefined, t218592, uint32_t(1)); }), TX(1), ({ const Value t218593[] = {Value((y12_89352 - num(r_89347)))}; call(G.N5_3952, undefined, t218593, uint32_t(1)); }), TX(8818), ({ const Value t218594[] = {Value((x12_89354 * 0.985))}; call(G.N5_3952, undefined, t218594, uint32_t(1)); }), TX(1), ({ const Value t218595[] = {Value((y12_89352 - 1.0))}; call(G.N5_3952, undefined, t218595, uint32_t(1)); }), TX(197), ({ const Value t218596[] = {Value((x12_89354 - num(r_89347)))}; call(G.N5_3952, undefined, t218596, uint32_t(1)); }), TX(1), ({ const Value t218597[] = {Value(y12_89352)}; call(G.N5_3952, undefined, t218597, uint32_t(1)); }), TX(8818), ({ const Value t218598[] = {Value((x12_89354 * 0.4))}; call(G.N5_3952, undefined, t218598, uint32_t(1)); }), TX(1), ({ const Value t218599[] = {add(Value(y12_89352), bow4_89348)}; call(G.N5_3952, undefined, t218599, uint32_t(1)); }), TX(2557), ({ const Value t218600[] = {add(Value(y12_89352), bow4_89348)}; call(G.N5_3952, undefined, t218600, uint32_t(1)); })}), w_89350, TX(1424), a2_89351}; invoke(t218585, NM(1805), SITE(136924), t218586, uint32_t(4)); }); });
if (truthy(get(get(P14_89341, NM(112), SITE(136925)), NM(381), SITE(136926)))) {
{
double b_89355 = (num(w_89350) * 0.75);
(void)({ const Value t218601 = P14_89341; ({ const Value t218602[] = {glue({TX(1643), ({ const Value t218603[] = {Value((x02_89353 - b_89355))}; call(G.N5_3952, undefined, t218603, uint32_t(1)); }), TX(1), y_89349, TX(2526), ({ const Value t218604[] = {Value((x02_89353 - b_89355))}; call(G.N5_3952, undefined, t218604, uint32_t(1)); }), TX(1), ({ const Value t218605[] = {add(y_89349, Value(((y12_89352 - num(y_89349)) * 0.4)))}; call(G.N5_3952, undefined, t218605, uint32_t(1)); }), TX(197), ({ const Value t218606[] = {Value(((x12_89354 * 1.01) - b_89355))}; call(G.N5_3952, undefined, t218606, uint32_t(1)); }), TX(1), ({ const Value t218607[] = {Value((y12_89352 - (num(r_89347) * 2.4)))}; call(G.N5_3952, undefined, t218607, uint32_t(1)); }), TX(197), ({ const Value t218608[] = {Value((x12_89354 - b_89355))}; call(G.N5_3952, undefined, t218608, uint32_t(1)); }), TX(1), ({ const Value t218609[] = {Value((y12_89352 - num(r_89347)))}; call(G.N5_3952, undefined, t218609, uint32_t(1)); }), TX(8818), ({ const Value t218610[] = {Value(((x12_89354 * 0.985) - b_89355))}; call(G.N5_3952, undefined, t218610, uint32_t(1)); }), TX(1), ({ const Value t218611[] = {Value(((y12_89352 - 1.0) - b_89355))}; call(G.N5_3952, undefined, t218611, uint32_t(1)); }), TX(197), ({ const Value t218612[] = {Value((x12_89354 - num(r_89347)))}; call(G.N5_3952, undefined, t218612, uint32_t(1)); }), TX(1), ({ const Value t218613[] = {Value((y12_89352 - b_89355))}; call(G.N5_3952, undefined, t218613, uint32_t(1)); }), TX(8818), ({ const Value t218614[] = {Value((x12_89354 * 0.4))}; call(G.N5_3952, undefined, t218614, uint32_t(1)); }), TX(1), ({ const Value t218615[] = {Value((num(add(Value(y12_89352), bow4_89348)) - b_89355))}; call(G.N5_3952, undefined, t218615, uint32_t(1)); }), TX(2557), ({ const Value t218616[] = {Value((num(add(Value(y12_89352), bow4_89348)) - b_89355))}; call(G.N5_3952, undefined, t218616, uint32_t(1)); })}), Value(0.3), TX(1575), Value((truthy(({ const Value t218617[] = {P14_89341}; call(G.pale_3957, undefined, t218617, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t218601, NM(1805), SITE(136927), t218602, uint32_t(4)); }); });
}
}
return listed({Value(x12_89354), Value(y12_89352)});
}
// draw 130583
Value w15203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89492 = c[0]; Value L3_89493 = c[1]; Value X_89494 = c[2]; 
const Value t218893 = listOf(({ const Value t218892[] = {P14_89492, L3_89493, X_89494, made(SHAPE(2093), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3968, undefined, t218892, uint32_t(4)); })); Value x_89495 = element(t218893, 0.0); Value y_89496 = element(t218893, 1.0);
(void)({ const Value t218894[] = {P14_89492, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2094), {Value(44.0), Value(4.0)})}; call(G.swell_3953, undefined, t218894, uint32_t(8)); });
if (!truthy(get(get(P14_89492, NM(112), SITE(137000)), NM(381), SITE(137001)))) {
(void)({ const Value t218895 = P14_89492; ({ const Value t218896[] = {({ const Value t218897[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_3962, undefined, t218897, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.8), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t218895, NM(236), SITE(137002), t218896, uint32_t(4)); }); });
}
(void)({ x_89495; undefined; });
(void)({ y_89496; undefined; });
return undefined;
}
// sub 131019
Value w15258(const Call& c) { (void)c;     Value a2_89769 = c[0]; Value b_89770 = c[1]; 
return ({ const Value t219519 = a2_89769; ({ const Value t219520[] = {Value(function(w15259, "", 2, {b_89770}, 2))}; invoke(t219519, NM(16), SITE(137087), t219520, uint32_t(1)); }); });
}
// function 131718
Value w15365(const Call& c) { (void)c;   const Value o_90145 = c.fn->held_()[0];  Value p_90147 = c[0]; 
Value m3_90148 = ({ const Value t220434 = o_90145; ({ const Value t220435[] = {get(p_90147, NM(1733), SITE(137909))}; invoke(t220434, NM(176), SITE(137910), t220435, uint32_t(1)); }); }); Value t_90149 = ({ const Value t220436 = o_90145; ({ const Value t220437[] = {get(p_90147, NM(1321), SITE(137911))}; invoke(t220436, NM(176), SITE(137912), t220437, uint32_t(1)); }); });
(void)({ const Value t220438 = o_90145; ({ const Value t220439[] = {get(p_90147, NM(1733), SITE(137913))}; invoke(t220438, NM(496), SITE(137914), t220439, uint32_t(1)); }); });
(void)({ const Value t220440 = o_90145; ({ const Value t220441[] = {get(p_90147, NM(1321), SITE(137915))}; invoke(t220440, NM(496), SITE(137916), t220441, uint32_t(1)); }); });
return ({ Obj* t220442 = object(3); copyInto(t220442, p_90147); t220442->put(NM(1733), m3_90148); t220442->put(NM(1321), t_90149); Value{t220442}; });
}
// function 134314
Value w15593(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91489 = c.fn->held_()[0];   
return f4221(self, st4_91489);
}
// function 134351
Value w15600(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_91493 = c.fn->held_()[0]; const Value sc_91531 = c.fn->held_()[1]; const Value s2_91492 = c.fn->held_()[2]; const Value eye4_91514 = c.fn->held_()[3]; const Value lit6_91532 = c.fn->held_()[4];  Value w2_91607 = c[0]; 
(void)({ const Value t224291 = gl_91493; ({ const Value t224292[] = {TX(13401), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_91607})}; invoke(t224291, NM(179), SITE(141248), t224292, uint32_t(2)); }); });
for (Walk t224293(({ const Value t224298 = ({ const Value t224296 = ({ Arr* t224294 = array(1); spread(t224294, ({ const Value t224295 = get(sc_91531, NM(337), SITE(141249)); invoke(t224295, NM(1296), SITE(141250), nullptr, uint32_t(0)); })); Value{t224294}; }); ({ const Value t224297[] = {Value(function(w15601, "", 1, {s2_91492}, 2))}; invoke(t224296, NM(52), SITE(141251), t224297, uint32_t(1)); }); }); ({ const Value t224299[] = {Value(function(w15602, "", 2, {}, 2))}; invoke(t224298, NM(67), SITE(141252), t224299, uint32_t(1)); }); })); t224293.next();) { Value q2_91611 = t224293.now();
{
(void)({ const Value t224300 = gl_91493; ({ const Value t224301[] = {get(q2_91611, NM(122), SITE(141253))}; invoke(t224300, NM(919), SITE(141254), t224301, uint32_t(1)); }); });
(void)f15597(q2_91611, gl_91493, lit6_91532);
Value e_91612 = ({ const Value t224302 = self; ({ const Value t224303[] = {q2_91611, eye4_91514}; invoke(t224302, NM(3353), SITE(141255), t224303, uint32_t(2)); }); }); double d_91613 = ({ const double t224305 = ({ Value t224304 = element(e_91612, 0.0); Jhypot(num(t224304), num(element(e_91612, 2.0))); }); truthy(t224305) ? t224305 : 1.0; });
(void)({ const Value t224306 = gl_91493; ({ const Value t224307[] = {TX(2491), e_91612}; invoke(t224306, NM(179), SITE(141256), t224307, uint32_t(2)); }); });
(void)({ const Value t224308 = gl_91493; ({ const Value t224309[] = {TX(508), (truthy(get(q2_91611, NM(978), SITE(141260))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_91611, NM(637), SITE(141259))) ? listed({Value(std::sin(num(get(q2_91611, NM(95), SITE(141257))))), Value((-std::cos(num(get(q2_91611, NM(95), SITE(141258))))))}) : listed({Value(((-num(element(e_91612, 2.0))) / d_91613)), Value((num(element(e_91612, 0.0)) / d_91613))})))}; invoke(t224308, NM(179), SITE(141261), t224309, uint32_t(2)); }); });
(void)({ const Value t224310 = gl_91493; ({ const Value t224311[] = {get(q2_91611, NM(235), SITE(141262))}; invoke(t224310, NM(307), SITE(141263), t224311, uint32_t(1)); }); });
}
}
return undefined;
}
// function 134353
Value w15602(const Call& c) { (void)c;     Value a2_91609 = c[0]; Value b_91610 = c[1]; 
return Value(({ Value t224315 = get(b_91610, NM(108), SITE(141270)); (num(t224315) - num(get(a2_91609, NM(108), SITE(141271)))); }));
}
// function 134617
Value w15629(const Call& c) { (void)c;   const Value l_91729 = c.fn->held_()[0]; const Value S37_91731 = c.fn->held_()[1]; const Value T4_91723 = c.fn->held_()[2]; const Value q2_91724 = c.fn->held_()[3];   
double d_91734 = Jmax(0.0, Jmin(100.0, ({ double t224648 = ({ Value t224646 = element(get(l_91729, NM(1677), SITE(141595)), 0.0); (num(t224646) * std::sin(num(get(S37_91731, NM(95), SITE(141596))))); }); (t224648 - ({ Value t224647 = element(get(l_91729, NM(1677), SITE(141597)), 2.0); (num(t224647) * std::cos(num(get(S37_91731, NM(95), SITE(141598))))); })); }))); Value e_91735 = ({ const Value t224649 = T4_91723; ({ const Value t224650[] = {add(get(q2_91724, NM(77), SITE(141599)), Value(d_91734)), Value(object())}; invoke(t224649, NM(53), SITE(141600), t224650, uint32_t(2)); }); }); double n3_91736 = (({ Value t224655 = get(({ const Value t224651 = T4_91723; ({ const Value t224652[] = {add(add(get(q2_91724, NM(77), SITE(141601)), Value(d_91734)), Value(6.0)), Value(object())}; invoke(t224651, NM(53), SITE(141602), t224652, uint32_t(2)); }); }), NM(8), SITE(141603)); (num(t224655) - num(get(({ const Value t224653 = T4_91723; ({ const Value t224654[] = {Value((num(add(get(q2_91724, NM(77), SITE(141604)), Value(d_91734))) - 6.0)), Value(object())}; invoke(t224653, NM(53), SITE(141605), t224654, uint32_t(2)); }); }), NM(8), SITE(141606)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_91735, NM(95), SITE(141607)))) * n3_91736)), Value(((-std::cos(num(get(e_91735, NM(95), SITE(141608))))) * n3_91736))});
}
// function 135090
Value w15705(const Call& c) { (void)c;     Value n3_92201 = c[0]; 
return Value(Jround((num(n3_92201) * 0.92)));
}
// function 135625
Value w15732(const Call& c) { (void)c;   const Value r_92291 = c.fn->held_()[0];  Value q2_92292 = c[0]; Value i_92293 = c[1]; 
return listed({({ Value t226158 = element(r_92291, 0.0); add(t226158, Value((4.0 * std::cos((num(i_92293) * 0.628))))); }), ({ Value t226159 = element(r_92291, 1.0); add(t226159, Value((4.0 * std::sin((num(i_92293) * 0.628))))); })});
}
// squat 136676
Value w15805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// function 136959
Value w15837(const Call& c) { (void)c;   const Value box10_92625 = c.fn->held_()[0]; const double mid5_92630 = num(c.fn->held_()[1]); Box* q2_92626 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t227990 = listOf(c[0]); Value a2_92687 = element(t227990, 0.0); Value b_92688 = element(t227990, 1.0); Value top2_92689 = element(t227990, 3.0); 
return listed({({ Value t227991 = add(get(box10_92625, NM(7), SITE(143725)), Value(mid5_92630)); add(t227991, Value((num(a2_92687) * num(get(q2_92626->v, NM(135), SITE(143726)))))); }), ({ Value t227992 = add(get(box10_92625, NM(7), SITE(143727)), Value(mid5_92630)); add(t227992, Value((num(b_92688) * num(get(q2_92626->v, NM(135), SITE(143728)))))); }), Value(({ Value t227994 = ({ Value t227993 = get(box10_92625, NM(8), SITE(143729)); add(t227993, get(q2_92626->v, NM(607), SITE(143730))); }); (num(t227994) - (num(top2_92689) * num(get(q2_92626->v, NM(135), SITE(143731))))); }))});
}
// spray 137825
Value w15923(const Call& c) { Globals& G = *now_; (void)c;     Value o_93034 = c[0]; Value u_93035 = c[1]; 
(void)({ const Value t228609[] = {o_93034, Value((G.STAND2_4228 - 0.1)), Value(9.0), Value(8.0), TX(919), TX(680)}; call(G.pose2_4244, undefined, t228609, uint32_t(6)); });
(void)({ const double t228610 = 0.24; put(o_93034, Value(3.0), Value(t228610)); t228610; });
(void)({ const double t228611 = (-0.26); put(o_93034, Value(6.0), Value(t228611)); t228611; });
(void)({ const double t228612 = ((-18.0) * G.D5_4202); put(o_93034, Value(8.0), Value(t228612)); t228612; });
(void)({ const double t228613 = (G.AN_4224 + 0.05); put(o_93034, Value(7.0), Value(t228613)); t228613; });
(void)({ const Value t228614 = o_93034; const Value t228615 = Value(11.0); const Value t228616 = element(t228614, t228615); const Value t228617 = add(t228616, Value((0.05 * std::sin((num(u_93035) * 2.7))))); put(t228614, t228615, t228617); t228617; });
(void)({ const Value t228618 = o_93034; const Value t228619 = Value(12.0); const Value t228620 = element(t228618, t228619); const Value t228621 = add(t228620, Value((0.06 * std::sin((num(u_93035) * 3.9))))); put(t228618, t228619, t228621); t228621; });
return undefined;
}
// wall 139275
Value w16012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93559 = c[0]; Value v_93560 = c[1]; Value p_93561 = c[2]; 
Value k_93562 = get(v_93560, NM(135), SITE(145684)); Value y_93563 = get(v_93560, NM(8), SITE(145685)); Value c2_93564 = get(self, NM(1982), SITE(145686)); bool soft9_93565 = (equal(get(self, NM(56), SITE(145687)), TX(1226)) || equal(get(self, NM(56), SITE(145688)), TX(3888))); Value push_93566 = (truthy(c2_93564) ? get(c2_93564, NM(236), SITE(145689)) : Value(0.0)); double deep4_93567 = (soft9_93565 ? 2.6 : 3.7); double most_93568 = (soft9_93565 ? 0.9 : 0.55); double squeeze2_93569 = Jmin(num(push_93566), (deep4_93567 * most_93568)); double slide4_93570 = (num(push_93566) - squeeze2_93569); Value X02_93571 = add(p_93561, Value((num(push_93566) * num(k_93562)))); Value X12_93572 = add(p_93561, Value(((deep4_93567 + slide4_93570) * num(k_93562)))); Value Tn_93573 = ({ const Value t230614 = get(self, NM(284), SITE(145690)); truthy(t230614) ? t230614 : Value(function(w16013, "", 1, {}, 2)); });
(void)({ const double t230615 = 1.0; set(x_93559, NM(162), Value(t230615), SITE(145691)); t230615; });
(void)({ const Value t230616 = x_93559; invoke(t230616, NM(31), SITE(145692), nullptr, uint32_t(0)); });
if (soft9_93565) {
{
double h4_93575 = (1.25 * num(k_93562)); double after_93576 = (truthy(c2_93564) ? ({ Value t230617 = get(c2_93564, NM(122), SITE(145693)); (num(t230617) - num(get(c2_93564, NM(830), SITE(145694)))); }) : 0.0); double dent_93577 = (truthy(c2_93564) ? ((num(add(push_93566, Value((0.25 * num(({ const Value t230618[] = {Value((num(get(c2_93564, NM(167), SITE(145695))) / 15.0))}; call(G.clamp18_4206, undefined, t230618, uint32_t(1)); })))))) * num(k_93562)) * ((after_93576 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_93576) * 2.2))))) : 0.0); double wob_93578 = (truthy(c2_93564) ? ((({ double t230619 = std::sin((num(get(c2_93564, NM(122), SITE(145696))) * 21.0)); (t230619 * std::exp(((-num(get(c2_93564, NM(122), SITE(145697)))) * 2.4))); }) * 0.07) * num(k_93562)) : 0.0);
(void)({ const Value t230621 = ({ const Value t230620[] = {TX(3909)}; call(Tn_93573, undefined, t230620, uint32_t(1)); }); set(x_93559, NM(25), t230621, SITE(145698)); t230621; });
(void)({ const Value t230623 = ({ const Value t230622 = get(self, NM(2547), SITE(145699)); truthy(t230622) ? t230622 : G.EDGE4_4247; }); set(x_93559, NM(158), t230623, SITE(145700)); t230623; });
(void)({ const double t230624 = 1.2; set(x_93559, NM(162), Value(t230624), SITE(145701)); t230624; });
(void)({ const Value t230625 = x_93559; invoke(t230625, NM(159), SITE(145702), nullptr, uint32_t(0)); });
(void)({ const Value t230626 = x_93559; ({ const Value t230627[] = {p_93561, y_93563}; invoke(t230626, NM(166), SITE(145703), t230627, uint32_t(2)); }); });
(void)({ const Value t230628 = x_93559; ({ const Value t230629[] = {Value(({ Value t230630 = add(p_93561, Value((dent_93577 * 0.7))); (num(t230630) - (0.1 * num(k_93562))); })), Value((num(y_93563) - (h4_93575 * 0.25))), add(p_93561, Value(dent_93577)), Value((num(y_93563) - (h4_93575 * 0.4))), add(p_93561, Value((dent_93577 * 0.85))), Value((num(y_93563) - (h4_93575 * 0.62)))}; invoke(t230628, NM(213), SITE(145704), t230629, uint32_t(6)); }); });
(void)({ const Value t230631 = x_93559; ({ const Value t230632[] = {add(p_93561, Value((dent_93577 * 0.2))), Value(((num(y_93563) - (h4_93575 * 1.04)) - wob_93578)), add(add(p_93561, Value((0.3 * num(k_93562)))), Value((dent_93577 * 0.1))), Value(((num(y_93563) - h4_93575) - wob_93578))}; invoke(t230631, NM(212), SITE(145705), t230632, uint32_t(4)); }); });
(void)({ const Value t230633 = x_93559; ({ const Value t230634[] = {add(p_93561, Value((deep4_93567 * num(k_93562)))), Value(((num(y_93563) - h4_93575) + wob_93578))}; invoke(t230633, NM(165), SITE(145706), t230634, uint32_t(2)); }); });
(void)({ const Value t230635 = x_93559; ({ const Value t230636[] = {add(p_93561, Value((deep4_93567 * num(k_93562)))), y_93563}; invoke(t230635, NM(165), SITE(145707), t230636, uint32_t(2)); }); });
(void)({ const Value t230637 = x_93559; invoke(t230637, NM(164), SITE(145708), nullptr, uint32_t(0)); });
(void)({ const Value t230638 = x_93559; invoke(t230638, NM(161), SITE(145709), nullptr, uint32_t(0)); });
(void)({ const Value t230639 = x_93559; invoke(t230639, NM(163), SITE(145710), nullptr, uint32_t(0)); });
(void)({ const double t230640 = 0.45; set(x_93559, NM(45), Value(t230640), SITE(145711)); t230640; });
(void)({ const Value t230641 = x_93559; invoke(t230641, NM(159), SITE(145712), nullptr, uint32_t(0)); });
{ double n3_93579 = 1.0;
for (; (n3_93579 < 4.0); (n3_93579 = (n3_93579 + 1.0))) {
{
Value q2_93580 = ({ Value t230644 = add(p_93561, Value((({ double t230643 = (deep4_93567 * num(k_93562)); (t230643 * n3_93579); }) / 4.0))); add(t230644, Value((dent_93577 * (1.0 - (n3_93579 / 4.0))))); });
(void)({ const Value t230645 = x_93559; ({ const Value t230646[] = {q2_93580, y_93563}; invoke(t230645, NM(166), SITE(145713), t230646, uint32_t(2)); }); });
(void)({ const Value t230647 = x_93559; ({ const Value t230648[] = {add(add(q2_93580, Value((0.05 * num(k_93562)))), Value(wob_93578)), Value((num(y_93563) - (h4_93575 * 0.5))), q2_93580, Value(((num(y_93563) - h4_93575) + (wob_93578 * 0.5)))}; invoke(t230647, NM(212), SITE(145714), t230648, uint32_t(4)); }); });
}
} }
(void)({ const Value t230649 = x_93559; invoke(t230649, NM(163), SITE(145715), nullptr, uint32_t(0)); });
}
} else {
{
double rows3_93581 = 6.0; double cw_93582 = ((num(X12_93572) - num(X02_93571)) / rows3_93581); double th2_93583 = (0.205 * num(k_93562)); double bulge_93584 = (1.0 + ((0.25 * squeeze2_93569) / (deep4_93567 * most_93568))); Value ink_93585 = ({ const Value t230650 = get(self, NM(2547), SITE(145716)); truthy(t230650) ? t230650 : G.EDGE4_4247; }); Value PAINT4_93586 = listed({({ const Value t230651[] = {TX(13738)}; call(Tn_93573, undefined, t230651, uint32_t(1)); }), ({ const Value t230652[] = {TX(3909)}; call(Tn_93573, undefined, t230652, uint32_t(1)); })}); Value BLACK22_93587 = listed({({ const Value t230653[] = {TX(217)}; call(Tn_93573, undefined, t230653, uint32_t(1)); }), ({ const Value t230654[] = {TX(2623)}; call(Tn_93573, undefined, t230654, uint32_t(1)); }), ({ const Value t230655[] = {TX(5984)}; call(Tn_93573, undefined, t230655, uint32_t(1)); })});

(void)({ const Value t230656 = ink_93585; set(x_93559, NM(158), t230656, SITE(145717)); t230656; });
(void)({ const double t230657 = (less(k_93562, Value(17.0), 1) ? 0.9 : 0.6); set(x_93559, NM(162), Value(t230657), SITE(145718)); t230657; });
{ double r_93593 = 0.0;
for (; (r_93593 < rows3_93581); (r_93593 = (r_93593 + 1.0))) {
{ double n3_93594 = 0.0;
for (; (n3_93594 < 5.0); (n3_93594 = (n3_93594 + 1.0))) {
{
if (truthy(({ double t230660 = r_93593; f16014(t230660, n3_93594, c2_93564); }))) {
continue;
}
double s2_93595 = (truthy(c2_93564) ? (((std::sin(({ double t230661 = (r_93593 * 2.1); (t230661 + (n3_93594 * 1.7)); })) * 0.05) * squeeze2_93569) * num(k_93562)) : 0.0); Value a2_93596 = add(add(add(X02_93571, Value((r_93593 * cw_93582))), Value(s2_93595)), Value(0.5)); double b_93597 = (num(y_93563) - (((n3_93594 + 1.0) * th2_93583) * bulge_93584)); double w_93598 = Jmax(2.0, (cw_93582 - 1.0)); double h4_93599 = Jmax(1.0, (th2_93583 * bulge_93584));
if ((less(a2_93596, get(v_93560, NM(4), SITE(145719)), 1) || less(add(a2_93596, Value(w_93598)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t230663 = (truthy(r_93593) ? element(BLACK22_93587, Jmod(({ double t230662 = (r_93593 * 5.0); (t230662 + (n3_93594 * 7.0)); }), 3.0)) : element(PAINT4_93586, double(i32(n3_93594) & i32(1.0)))); set(x_93559, NM(25), t230663, SITE(145720)); t230663; });
(void)({ const Value t230664 = x_93559; invoke(t230664, NM(159), SITE(145721), nullptr, uint32_t(0)); });
if (less(k_93562, Value(12.0), 1)) {
(void)({ const Value t230665 = x_93559; ({ const Value t230666[] = {a2_93596, Value((b_93597 + 0.4)), Value(w_93598), Value((h4_93599 - 0.6)), Value((h4_93599 * 0.42))}; invoke(t230665, NM(1508), SITE(145722), t230666, uint32_t(5)); }); });
} else {
(void)({ const Value t230667 = x_93559; ({ const Value t230668[] = {a2_93596, Value(b_93597), Value(w_93598), Value((h4_93599 - 0.5))}; invoke(t230667, NM(214), SITE(145723), t230668, uint32_t(4)); }); });
}
(void)({ const Value t230669 = x_93559; invoke(t230669, NM(161), SITE(145724), nullptr, uint32_t(0)); });
(void)({ const Value t230670 = x_93559; invoke(t230670, NM(163), SITE(145725), nullptr, uint32_t(0)); });
if (less(k_93562, Value(17.0), 1)) {
{
(void)({ const Value t230671 = (truthy(r_93593) ? TX(13739) : TX(13740)); set(x_93559, NM(25), t230671, SITE(145726)); t230671; });
(void)({ const Value t230672 = x_93559; ({ const Value t230673[] = {add(a2_93596, Value((h4_93599 * 0.4))), Value((b_93597 + (h4_93599 * 0.18))), Value((w_93598 - (h4_93599 * 0.8))), Value(Jmax(0.7, (h4_93599 * 0.12)))}; invoke(t230672, NM(44), SITE(145727), t230673, uint32_t(4)); }); });
(void)({ const Value t230674 = (truthy(r_93593) ? TX(6972) : TX(4131)); set(x_93559, NM(158), t230674, SITE(145728)); t230674; });
(void)({ const Value t230675 = x_93559; invoke(t230675, NM(159), SITE(145729), nullptr, uint32_t(0)); });
{ double q2_93600 = 1.0;
for (; (q2_93600 < 7.0); (q2_93600 = (q2_93600 + 1.0))) {
{
Value u_93601 = add(a2_93596, Value(((w_93598 * q2_93600) / 7.0)));
(void)({ const Value t230677 = x_93559; ({ const Value t230678[] = {u_93601, Value((b_93597 + (h4_93599 * 0.3)))}; invoke(t230677, NM(166), SITE(145730), t230678, uint32_t(2)); }); });
(void)({ const Value t230679 = x_93559; ({ const Value t230680[] = {add(u_93601, Value((((truthy(double(i32(q2_93600) & i32(1.0))) ? 1.0 : (-1.0)) * h4_93599) * 0.12))), Value((b_93597 + (h4_93599 * 0.72)))}; invoke(t230679, NM(165), SITE(145731), t230680, uint32_t(2)); }); });
}
} }
(void)({ const Value t230681 = x_93559; invoke(t230681, NM(163), SITE(145732), nullptr, uint32_t(0)); });
(void)({ const Value t230682 = ink_93585; set(x_93559, NM(158), t230682, SITE(145733)); t230682; });
}
}
}
} }
} }
double bend3_93589 = (truthy(c2_93564) ? (num(({ const Value t230683[] = {({ Value t230684 = get(c2_93564, NM(1829), SITE(145734)); add(t230684, Value((num(push_93566) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_4206, undefined, t230683, uint32_t(3)); })) * num(k_93562)) : 0.0);
(void)({ const Value t230686 = ({ const Value t230685 = TX(82); set(x_93559, NM(157), t230685, SITE(145735)); t230685; }); set(x_93559, NM(156), t230686, SITE(145736)); t230686; });
for (Walk t230687(listed({listed({ink_93585, Value(Jmax(3.0, (0.085 * num(k_93562))))}), listed({({ const Value t230689[] = {TX(3893)}; call(Tn_93573, undefined, t230689, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_93562))))})})); t230687.next();) { const Value t230688 = listOf(t230687.now()); Value col_93603 = element(t230688, 0.0); Value lw_93604 = element(t230688, 1.0);
{
(void)({ const Value t230690 = col_93603; set(x_93559, NM(158), t230690, SITE(145737)); t230690; });
(void)({ const Value t230691 = lw_93604; set(x_93559, NM(162), t230691, SITE(145738)); t230691; });
(void)({ const Value t230692 = x_93559; invoke(t230692, NM(159), SITE(145739), nullptr, uint32_t(0)); });
(void)({ const Value t230693 = x_93559; ({ const Value t230694[] = {Value((num(X02_93571) - (0.01 * num(k_93562)))), y_93563}; invoke(t230693, NM(166), SITE(145740), t230694, uint32_t(2)); }); });
(void)({ const Value t230695 = x_93559; ({ const Value t230696[] = {Value(f16015(4.0, X02_93571, k_93562, bend3_93589)), Value((num(y_93563) - (1.12 * num(k_93562))))}; invoke(t230695, NM(165), SITE(145741), t230696, uint32_t(2)); }); });
(void)({ const Value t230697 = x_93559; invoke(t230697, NM(163), SITE(145742), nullptr, uint32_t(0)); });
}
}
for (Walk t230698(listed({listed({ink_93585, Value(Jmax(3.0, (0.075 * num(k_93562))))}), listed({({ const Value t230700[] = {TX(13741)}; call(Tn_93573, undefined, t230700, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_93562))))})})); t230698.next();) { const Value t230699 = listOf(t230698.now()); Value col_93605 = element(t230699, 0.0); Value lw_93606 = element(t230699, 1.0);
{
(void)({ const Value t230701 = col_93605; set(x_93559, NM(158), t230701, SITE(145743)); t230701; });
(void)({ const Value t230702 = lw_93606; set(x_93559, NM(162), t230702, SITE(145744)); t230702; });
(void)({ const Value t230703 = x_93559; invoke(t230703, NM(159), SITE(145745), nullptr, uint32_t(0)); });
{ double i_93607 = 0.0;
for (; (i_93607 < 6.0); (void)(i_93607 = (i_93607 + 2.0))) {
{
double q2_93608 = ({ double t230705 = f16015(i_93607, X02_93571, k_93562, bend3_93589); (t230705 - (0.04 * num(k_93562))); }); double b_93609 = (num(y_93563) - (num(({ Value t230706 = G.RAILS_4274; element(t230706, i_93607); })) * num(k_93562))); double s2_93610 = (0.145 * num(k_93562));
(void)({ const Value t230707 = x_93559; ({ const Value t230708[] = {Value(q2_93608), Value((b_93609 + s2_93610))}; invoke(t230707, NM(166), SITE(145746), t230708, uint32_t(2)); }); });
(void)({ const Value t230709 = x_93559; ({ const Value t230710[] = {Value((q2_93608 - (0.075 * num(k_93562)))), Value((b_93609 + (s2_93610 * 0.55)))}; invoke(t230709, NM(165), SITE(145747), t230710, uint32_t(2)); }); });
(void)({ const Value t230711 = x_93559; ({ const Value t230712[] = {Value(q2_93608), Value(b_93609)}; invoke(t230711, NM(165), SITE(145748), t230712, uint32_t(2)); }); });
(void)({ const Value t230713 = x_93559; ({ const Value t230714[] = {Value((q2_93608 - (0.075 * num(k_93562)))), Value((b_93609 - (s2_93610 * 0.55)))}; invoke(t230713, NM(165), SITE(145749), t230714, uint32_t(2)); }); });
(void)({ const Value t230715 = x_93559; ({ const Value t230716[] = {Value(q2_93608), Value((b_93609 - s2_93610))}; invoke(t230715, NM(165), SITE(145750), t230716, uint32_t(2)); }); });
}
} }
(void)({ const Value t230717 = x_93559; invoke(t230717, NM(163), SITE(145751), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230718 = TX(666); set(x_93559, NM(157), t230718, SITE(145752)); t230718; });
(void)({ const Value t230719 = ink_93585; set(x_93559, NM(158), t230719, SITE(145753)); t230719; });
(void)({ const double t230720 = 1.1; set(x_93559, NM(162), Value(t230720), SITE(145754)); t230720; });
(void)({ const Value t230722 = ({ const Value t230721[] = {TX(1562)}; call(Tn_93573, undefined, t230721, uint32_t(1)); }); set(x_93559, NM(25), t230722, SITE(145755)); t230722; });
(void)({ const Value t230723 = x_93559; invoke(t230723, NM(159), SITE(145756), nullptr, uint32_t(0)); });
(void)({ const Value t230724 = x_93559; ({ const Value t230725[] = {X12_93572, y_93563}; invoke(t230724, NM(166), SITE(145757), t230725, uint32_t(2)); }); });
(void)({ const Value t230726 = x_93559; ({ const Value t230727[] = {add(X12_93572, Value((0.08 * num(k_93562)))), Value((num(y_93563) - (1.05 * num(k_93562))))}; invoke(t230726, NM(165), SITE(145758), t230727, uint32_t(2)); }); });
(void)({ const Value t230728 = x_93559; ({ const Value t230729[] = {add(X12_93572, Value((0.52 * num(k_93562)))), Value((num(y_93563) - (1.05 * num(k_93562))))}; invoke(t230728, NM(165), SITE(145759), t230729, uint32_t(2)); }); });
(void)({ const Value t230730 = x_93559; ({ const Value t230731[] = {add(X12_93572, Value((0.6 * num(k_93562)))), y_93563}; invoke(t230730, NM(165), SITE(145760), t230731, uint32_t(2)); }); });
(void)({ const Value t230732 = x_93559; invoke(t230732, NM(164), SITE(145761), nullptr, uint32_t(0)); });
(void)({ const Value t230733 = x_93559; invoke(t230733, NM(161), SITE(145762), nullptr, uint32_t(0)); });
(void)({ const Value t230734 = x_93559; invoke(t230734, NM(163), SITE(145763), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230735 = x_93559; invoke(t230735, NM(38), SITE(145764), nullptr, uint32_t(0)); });
return undefined;
}
// wear 141332
Value w16172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_94683 = restArgs(c, 0); 
(void)({ Arr* t233502 = array(1); spread(t233502, a2_94683); const Value t233502r = call(G.wear_74, undefined, t233502->a, uint32_t(t233502->n)); keep(t233502); t233502r; });
return undefined;
}
// function 141451
Value w16181(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94744 = c.fn->held_()[0]; const Value x_94707 = c.fn->held_()[1]; const Value plain11_94771 = c.fn->held_()[2]; const Value X_94740 = c.fn->held_()[3]; const Value w_94708 = c.fn->held_()[4]; const Value end_94711 = c.fn->held_()[5]; const double k_94738 = num(c.fn->held_()[6]); const double m0_94770 = num(c.fn->held_()[7]); const double eye4_94739 = num(c.fn->held_()[8]); const double thin2_94768 = num(c.fn->held_()[9]); const Value smear_94767 = c.fn->held_()[10]; const Value FIN_94710 = c.fn->held_()[11];  Value y_94776 = c[0]; Value l_94777 = c[1]; 
(void)({ const Value t234095 = (truthy(ve_94744) ? ({ const Value t234094[] = {get(get(ve_94744, NM(988), SITE(149007)), NM(32), SITE(149008)), Value((truthy(l_94777) ? 0.45 : 0.7))}; call(G.css2_1628, undefined, t234094, uint32_t(2)); }) : (truthy(l_94777) ? TX(333) : TX(5096))); set(x_94707, NM(25), t234095, SITE(149009)); t234095; });
if (!truthy(plain11_94771)) {
(void)({ const Value t234096 = x_94707; ({ const Value t234097[] = {Value(Jmax(0.0, f16179(Value((-G.BACK4_4308)), eye4_94739, k_94738))), y_94776, Value(({ double t234098 = Jmin(num(w_94708), f16179(end_94711, eye4_94739, k_94738)); (t234098 - Jmax(0.0, f16179(Value((-G.BACK4_4308)), eye4_94739, k_94738))); })), Value(1.0)}; invoke(t234096, NM(44), SITE(149010), t234097, uint32_t(4)); }); });
}
if ((((f16179(Value((-7.0)), eye4_94739, k_94738) > 0.0) && !truthy(({ const Value t234105 = ({ Value t234100; t234100 = get(({ const Value t234101 = ve_94744; if (t234101.none()) goto L234099; get(t234101, NM(364), SITE(149011)); }), NM(1859), SITE(149012)); L234099: t234100; }); truthy(t234105) ? t234105 : Value(equal(({ Value t234103; t234103 = get(({ const Value t234104 = ve_94744; if (t234104.none()) goto L234102; get(t234104, NM(364), SITE(149013)); }), NM(1860), SITE(149014)); L234102: t234103; }), Value(0.0))); }))) && !less(({ Value t234107; t234107 = ({ const Value t234109 = ({ const Value t234108 = ve_94744; if (t234108.none()) goto L234106; get(t234108, NM(120), SITE(149015)); }); if (t234109.none()) goto L234106; get(t234109, NM(2906), SITE(149016)); }); L234106: t234107; }), Value(0.15), 1))) {
{
(void)({ const Value t234110 = TX(13796); set(x_94707, NM(25), t234110, SITE(149017)); t234110; });
(void)({ const Value t234111 = x_94707; ({ const Value t234112[] = {Value(f16179(Value((-13.0)), eye4_94739, k_94738)), add(y_94776, Value(1.0)), Value((6.0 * k_94738)), Value(3.0)}; invoke(t234111, NM(44), SITE(149018), t234112, uint32_t(4)); }); });
{ double q2_94778 = 0.0;
for (; (q2_94778 < 4.0); (q2_94778 = (q2_94778 + 1.0))) {
{
(void)({ const Value t234114 = TX(13797); set(x_94707, NM(25), t234114, SITE(149019)); t234114; });
(void)({ const Value t234115 = x_94707; ({ const Value t234116[] = {Value(f16179(Value(((-12.6) + (q2_94778 * 1.5))), eye4_94739, k_94738)), add(y_94776, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_94778) & i32(1.0)))) * k_94738)), Value(1.0)}; invoke(t234115, NM(44), SITE(149020), t234116, uint32_t(4)); }); });
}
} }
}
}
{ double m3_94779 = m0_94770;
for (; ({ double t234118 = m3_94779; (t234118 < ((eye4_94739 + (num(w_94708) / k_94738)) + 5.0)); }); (void)(m3_94779 = (m3_94779 + 5.0))) {
if ((({ double t234119 = m3_94779; (t234119 >= (-G.BACK4_4308)); }) && less(Value(m3_94779), end_94711, 2))) {
{
bool big3_94780 = (Jmod(m3_94779, 20.0) == 0.0);
(void)({ const Value t234121 = (truthy(ve_94744) ? ({ const Value t234120[] = {get(get(ve_94744, NM(988), SITE(149021)), NM(32), SITE(149022)), Value((big3_94780 ? 0.9 : 0.4))}; call(G.css2_1628, undefined, t234120, uint32_t(2)); }) : (big3_94780 ? TX(2619) : TX(333))); set(x_94707, NM(25), t234121, SITE(149023)); t234121; });
(void)({ const double t234122 = thin2_94768; set(x_94707, NM(45), Value(t234122), SITE(149024)); t234122; });
if (!truthy(plain11_94771)) {
(void)({ const Value t234123 = x_94707; ({ const Value t234124[] = {Value(({ double t234125 = f16179(Value(m3_94779), eye4_94739, k_94738); (t234125 - (num(smear_94767) / 2.0)); })), add(y_94776, Value(1.0)), add(Value(1.0), smear_94767), Value((big3_94780 ? 7.0 : 4.0))}; invoke(t234123, NM(44), SITE(149025), t234124, uint32_t(4)); }); });
}
(void)({ const double t234126 = 1.0; set(x_94707, NM(45), Value(t234126), SITE(149026)); t234126; });
if (truthy(({ const bool t234128 = (((big3_94780 && (Jmod(m3_94779, 100.0) == 0.0)) && (m3_94779 > 0.0)) && ({ double t234127 = m3_94779; (t234127 < (num(FIN_94710) - 4.0)); })); !t234128 ? Value(t234128) : l_94777; }))) {
{
(void)({ const Value t234130 = ({ const Value t234129[] = {Value(11.0)}; call(G.F_31, undefined, t234129, uint32_t(1)); }); set(x_94707, NM(24), t234130, SITE(149027)); t234130; });
if (truthy(ve_94744)) {
(void)({ const Value t234131 = ve_94744; ({ const Value t234132[] = {x_94707, add(Value(m3_94779), TX(1759)), Value((f16179(Value(m3_94779), eye4_94739, k_94738) + 4.0)), Value((num(y_94776) - 4.0)), get(G.C_30, NM(857), SITE(149028))}; invoke(t234131, NM(37), SITE(149029), t234132, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234133 = get(G.C_30, NM(250), SITE(149030)); set(x_94707, NM(25), t234133, SITE(149031)); t234133; });
(void)({ const Value t234134 = x_94707; ({ const Value t234135[] = {add(Value(m3_94779), TX(1759)), Value((f16179(Value(m3_94779), eye4_94739, k_94738) + 4.0)), Value((num(y_94776) - 4.0))}; invoke(t234134, NM(29), SITE(149032), t234135, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// dyno 142131
Value w16250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94980 = c[0]; Value t_94981 = c[1]; 
const Value t234591 = get(self, NM(3526), SITE(149444)); needObject(t234591); Value cars6_94982 = get(t234591, NM(1391), SITE(149445)); Value store5_94983 = get(t234591, NM(1519), SITE(149446)); Value s2_94984 = get(element(cars6_94982, i_94980), NM(1169), SITE(149447)); Value key7_94985 = glue({get(t_94981, NM(1914), SITE(149448)), TX(488), get(t_94981, NM(1846), SITE(149449))});
if ((equal(get(t_94981, NM(1914), SITE(149450)), Value(1.0)) && equal(get(t_94981, NM(1846), SITE(149451)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3526), SITE(149452)), NM(3550), SITE(149453)), NM(2327), SITE(149454)), NM(2117), SITE(149455)))) {
(void)({ const Value t234592 = store5_94983; ({ const Value t234593[] = {add(TX(13840), i_94980), null}; invoke(t234592, NM(179), SITE(149456), t234593, uint32_t(2)); }); });
}
(void)({ const Value t234594 = self; invoke(t234594, NM(3551), SITE(149457), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t234596; t234596 = ({ const Value t234599 = ({ const Value t234597 = store5_94983; ({ const Value t234598[] = {add(TX(13840), i_94980), null}; invoke(t234597, NM(176), SITE(149458), t234598, uint32_t(2)); }); }); if (t234599.none()) goto L234595; get(t234599, NM(193), SITE(149459)); }); L234595: t234596; }), key7_94985)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(149460)))) {
{
(void)({ const Value t234602 = ({ const Value t234600[] = {({ const Value t234601[] = {TX(13841), TX(13392)}; construct(global(NM(3257), SITE(149461)), t234601, uint32_t(2)); }), made(SHAPE(2126), {TX(13393)})}; construct(global(NM(3258), SITE(149462)), t234600, uint32_t(2)); }); set(self, NM(4), t234602, SITE(149463)); t234602; });
(void)({ Value t234604 = get(self, NM(4), SITE(149464)); ({ const Value t234603 = Value(function(w16251, "", 1, {store5_94983, cars6_94982, self}, 2)); set(t234604, NM(3259), t234603, SITE(149465)); t234603; }); });
}
}
(void)({ const Value t234605 = key7_94985; set(self, NM(193), t234605, SITE(149466)); t234605; });
(void)({ const Value t234606 = get(self, NM(4), SITE(149467)); ({ const Value t234607[] = {made(SHAPE(2257), {i_94980, key7_94985, t_94981, get(s2_94984, NM(1864), SITE(149468)), get(s2_94984, NM(1845), SITE(149469))})}; invoke(t234606, NM(2585), SITE(149470), t234607, uint32_t(1)); }); });
return undefined;
}
// function 143742
Value w16440(const Call& c) { Globals& G = *now_; (void)c;     Value e_95521 = c[0]; 
return Value(({ double t236817 = ({ double t236815 = ({ Value t236812 = ({ Value t236809 = ({ const Value t236806[] = {e_95521, TX(2022)}; call(G.at12_4391, undefined, t236806, uint32_t(2)); }); add(t236809, Value(({ double t236808 = (0.6 * num(({ const Value t236807[] = {e_95521, TX(14004), TX(166)}; call(G.at12_4391, undefined, t236807, uint32_t(3)); }))); (t236808 * num(get(e_95521, NM(1620), SITE(151568)))); }))); }); (num(t236812) * num(({ Value t236811 = ({ double t236810 = (num(get(e_95521, NM(3664), SITE(151569))) * 1.2); add(Value(t236810), get(e_95521, NM(326), SITE(151570))); }); add(t236811, Value((0.25 * num(get(e_95521, NM(263), SITE(151571)))))); }))); }); (t236815 * num(({ const Value t236813 = e_95521; ({ const Value t236814[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t236813, NM(395), SITE(151572), t236814, uint32_t(3)); }); }))); }); (t236817 * num(({ const Value t236816[] = {get(e_95521, NM(104), SITE(151573)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t236816, uint32_t(3)); }))); }));
}
// function 143857
Value w16546(const Call& c) { Globals& G = *now_; (void)c;     Value e_95627 = c[0]; 
return Value(({ double t237562 = (({ double t237561 = (truthy(({ const Value t237559 = ({ const Value t237556 = e_95627; ({ const Value t237557[] = {TX(1854)}; invoke(t237556, NM(53), SITE(151930), t237557, uint32_t(1)); }); }); truthy(t237559) ? t237559 : ({ const Value t237558[] = {e_95627, TX(1907), TX(1908), TX(14004), TX(14005)}; call(G.at12_4391, undefined, t237558, uint32_t(5)); }); })) ? 1.0 : 0.0); (t237561 * num(({ const Value t237560[] = {e_95627, Value(1.8), Value(4.0)}; call(G.airy_4396, undefined, t237560, uint32_t(3)); }))); }) * 0.7); (t237562 * double(less(get(e_95627, NM(182), SITE(151931)), Value(2000.0), 0))); }));
}
// function 143952
Value w16629(const Call& c) { (void)c;     Value e_95713 = c[0]; 
return Value(1.0);
}
// function 144050
Value w16678(const Call& c) { (void)c;     Value e_95767 = c[0]; 
return Value(({ double t238390 = ({ double t238389 = ({ Value t238386 = ({ const Value t238382 = e_95767; ({ const Value t238383[] = {TX(1854), TX(1799)}; invoke(t238382, NM(53), SITE(152313), t238383, uint32_t(2)); }); }); (num(t238386) * num(({ const Value t238384 = e_95767; ({ const Value t238385[] = {Value(4.0), Value(9.0)}; invoke(t238384, NM(377), SITE(152314), t238385, uint32_t(2)); }); }))); }); (t238389 * num(({ const Value t238387 = e_95767; ({ const Value t238388[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t238387, NM(395), SITE(152315), t238388, uint32_t(3)); }); }))); }); (t238390 * (truthy(get(e_95767, NM(3666), SITE(152316))) ? 0.0 : 0.55)); }));
}
// function 144065
Value w16692(const Call& c) { (void)c;     Value e_95781 = c[0]; 
return Value((({ double t238492 = ({ double t238491 = ({ Value t238488 = ({ Value t238485 = get(e_95781, NM(326), SITE(152368)); add(t238485, Value((0.6 * num(get(e_95781, NM(3664), SITE(152369)))))); }); (num(t238488) * num(({ const Value t238486 = e_95781; ({ const Value t238487[] = {TX(1761), TX(14008), TX(1829)}; invoke(t238486, NM(53), SITE(152370), t238487, uint32_t(3)); }); }))); }); (t238491 * num(({ const Value t238489 = e_95781; ({ const Value t238490[] = {Value(75.0), Value(280.0)}; invoke(t238489, NM(395), SITE(152371), t238490, uint32_t(2)); }); }))); }); (t238492 * double(less(get(e_95781, NM(104), SITE(152372)), Value(8.0), 1))); }) * 1.4));
}
// function 144883
Value w16875(const Call& c) { (void)c;     Value v_96211 = c[0]; 
return ({ const Value t240407 = get(get(v_96211, NM(221), SITE(153936)), NM(53), SITE(153937)); !truthy(t240407) ? t240407 : Value(!truthy(({ Value t240404; t240404 = ({ const Value t240405 = get(get(v_96211, NM(221), SITE(153938)), NM(167), SITE(153939)); if (t240405.none()) goto L240403; ({ const Value t240406[] = {TX(1395)}; invoke(t240405, NM(1059), SITE(153940), t240406, uint32_t(1)); }); }); L240403: t240404; }))); });
}
// noise 144991
Value w16893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240657 = c[0]; if (t240657.undef()) t240657 = Value(object()); const Value t240658 = t240657; needObject(t240658); Value what_96274 = get(t240658, NM(85), SITE(154163)); Value t240659 = get(t240658, NM(1337), SITE(154164)); if (t240659.undef()) t240659 = Value(40.0); Value dist_96275 = t240659; Value t240660 = get(t240658, NM(741), SITE(154165)); if (t240660.undef()) t240660 = Value(0.0); Value pan3_96276 = t240660; Value t240661 = get(t240658, NM(422), SITE(154166)); if (t240661.undef()) t240661 = Value(1.0); Value level2_96277 = t240661; 
if (truthy(({ const Value t240665 = ({ const bool t240664 = (!truthy(get(self, NM(1879), SITE(154167))) || !truthy(what_96274)); t240664 ? Value(t240664) : ({ const Value t240662 = G.NOT_MINE_4436; ({ const Value t240663[] = {what_96274}; invoke(t240662, NM(57), SITE(154168), t240663, uint32_t(1)); }); }); }); truthy(t240665) ? t240665 : get(self, NM(917), SITE(154169)); }))) {
return Value(false);
}
if (equal(what_96274, TX(6955))) {
{
(void)({ const Value t240668 = ({ const Value t240666[] = {Value(({ const double t240667 = num(level2_96277); truthy(t240667) ? t240667 : 0.0; }))}; call(G.lim5_4423, undefined, t240666, uint32_t(1)); }); set(self, NM(103), t240668, SITE(154170)); t240668; });
(void)({ const Value t240669 = get(self, NM(122), SITE(154171)); set(self, NM(2935), t240669, SITE(154172)); t240669; });
return Value(true);
}
}
if (truthy(({ const bool t240670 = equal(what_96274, TX(1760)); !t240670 ? Value(t240670) : get(self, NM(1736), SITE(154173)); }))) {
{
(void)({ const Value t240671 = get(self, NM(3711), SITE(154174)); ({ const Value t240672[] = {Value((Jmax(80.0, num(dist_96275)) / G.SOUND_4426))}; invoke(t240671, NM(1164), SITE(154175), t240672, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_96274, TX(1760))) {
{
double d_96283 = Jmax(80.0, num(dist_96275)); Value k2_96284 = ((d_96283 < 900.0) ? TX(14105) : ((d_96283 < 2600.0) ? ({ Value t240674 = listed({TX(14106), TX(14107)}); element(t240674, double(i32((num(({ const Value t240673 = self; invoke(t240673, NM(1269), SITE(154176), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t240676 = listed({TX(14107), TX(14108)}); element(t240676, double(i32((num(({ const Value t240675 = self; invoke(t240675, NM(1269), SITE(154177), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_96283 > 16000.0) || ({ Value t240678 = get(self, NM(122), SITE(154178)); less(t240678, ({ const Value t240677 = get(get(self, NM(458), SITE(154179)), NM(1164), SITE(154180)); !t240677.none() ? t240677 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t240680 = get(self, NM(458), SITE(154182)); ({ const Value t240679 = add(get(self, NM(122), SITE(154181)), Value(3.0)); set(t240680, NM(1164), t240679, SITE(154183)); t240679; }); });
(void)({ const Value t240681 = get(self, NM(3711), SITE(154184)); ({ const Value t240682[] = {Value((d_96283 / G.SOUND_4426))}; invoke(t240681, NM(1164), SITE(154185), t240682, uint32_t(1)); }); });
(void)({ const Value t240683 = self; ({ const Value t240684[] = {k2_96284, Value((d_96283 / G.SOUND_4426)), Value((1.0 - (13.0 * std::log10((d_96283 / 300.0))))), made(SHAPE(2325), {Value((num(pan3_96276) * 0.5)), ({ const Value t240685[] = {Value((d_96283 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4423, undefined, t240685, uint32_t(3)); }), Value(2.0)})}; invoke(t240683, NM(3622), SITE(154186), t240684, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_96278 = element(G.SAYS_4433, what_96274);
if ((!truthy(q2_96278) || ({ Value t240687 = get(self, NM(122), SITE(154187)); less(t240687, ({ const Value t240686 = element(get(self, NM(458), SITE(154188)), what_96274); !t240686.none() ? t240686 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_96279 = ({ const Value t240688[] = {Value((1.15 - Jpow((num(get(self, NM(1830), SITE(154189))) / 95.0), 1.4)))}; call(G.lim5_4423, undefined, t240688, uint32_t(1)); });
if (less(by3_96279, Value(0.08), 0)) {
return Value(false);
}
Value all6_96280 = ({ const Value t240689 = element(q2_96278, 0.0); ({ const Value t240690[] = {Value(function(w16894, "", 1, {self}, 2))}; invoke(t240689, NM(472), SITE(154190), t240690, uint32_t(1)); }); }); Value L3_96281 = ({ const Value t240691 = all6_96280; ({ const Value t240692[] = {Value(function(w16895, "", 1, {all6_96280, what_96274, self}, 2))}; invoke(t240691, NM(52), SITE(154191), t240692, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96281, SITE(154192)))) {
return Value(false);
}
Value k_96282 = element(L3_96281, double(i32(({ Value t240694 = ({ const Value t240693 = self; invoke(t240693, NM(1269), SITE(154193), nullptr, uint32_t(0)); }); (num(t240694) * num(lengthOf(L3_96281, SITE(154194)))); })) | i32(0.0)));
(void)({ const Value t240697 = k_96282; put(({ const Value t240696 = self; Value t240695 = get(t240696, NM(1896), SITE(154195)); if (!truthy(t240695)) { t240695 = Value(object()); set(t240696, NM(1896), t240695, SITE(154196)); } t240695; }), what_96274, t240697); t240697; });
(void)({ Value t240702 = get(self, NM(458), SITE(154199)); ({ const Value t240701 = ({ Value t240700 = get(self, NM(122), SITE(154197)); add(t240700, Value(({ Value t240699 = element(q2_96278, 2.0); (num(t240699) * (0.8 + (0.6 * num(({ const Value t240698 = self; invoke(t240698, NM(1269), SITE(154198), nullptr, uint32_t(0)); }))))); }))); }); put(t240702, what_96274, t240701); t240701; }); });
(void)({ const Value t240703 = self; ({ const Value t240704[] = {k_96282, Value((0.05 + (0.2 * num(({ const Value t240705 = self; invoke(t240705, NM(1269), SITE(154200), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_96278, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_96275)) / 10.0)))) + (20.0 * std::log10(num(by3_96279))))), made(SHAPE(2326), {pan3_96276, dist_96275, Value((equal(what_96274, TX(6960)) ? 1.0 : 0.0)), Value(({ Value t240708 = ({ const Value t240706 = element(q2_96278, 3.0); truthy(t240706) ? t240706 : Value(1.0); }); (num(t240708) * (0.96 + (0.08 * num(({ const Value t240707 = self; invoke(t240707, NM(1269), SITE(154201), nullptr, uint32_t(0)); }))))); }))})}; invoke(t240703, NM(3622), SITE(154202), t240704, uint32_t(4)); }); });
return Value(true);
}
// function 145710
Value w16963(const Call& c) { (void)c;   const Value b_96558 = c.fn->held_()[0];  Value q2_96569 = c[0]; 
return Value(({ Value t241752 = element(q2_96569, 0.0); equal(t241752, get(b_96558, NM(135), SITE(155253))); }));
}
// stop 145780
Value w16966(const Call& c) { (void)c;   const Value S37_96580 = c.fn->held_()[0];  Value t_96588 = c[0]; 
return ({ const Value t241834 = S37_96580; ({ const Value t241835[] = {Value(function(w16967, "", 1, {t_96588}, 2))}; invoke(t241834, NM(21), SITE(155321), t241835, uint32_t(1)); }); });
}
// level2 145873
Value w16982(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_96666 = num(c.fn->held_()[0]);  Value spl_96674 = c[0]; 
return Value(({ Value t242096 = ({ const Value t242095[] = {Value(((((-18.0) + (0.7 * (num(spl_96674) - 45.0))) + 8.0) + ear_96666))}; call(G.db2_4424, undefined, t242095, uint32_t(1)); }); (num(t242096) * num(get(self, NM(847), SITE(155561)))); }));
}
// clock6 145985
Value w16988(const Call& c) { (void)c;      
return Value((num(({ const Value t242128 = global(NM(511), SITE(155581)); invoke(t242128, NM(939), SITE(155582), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 146345
Value w17047(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_96880 = c.fn->held_()[0];   
return ({ const Value t242711 = self; ({ Arr* t242712 = array(2); t242712->push(element(L3_96880, 1.0)); spread(t242712, element(L3_96880, 2.0)); const Value t242712r = invoke(t242711, NM(967), SITE(156081), t242712->a, uint32_t(t242712->n)); keep(t242712); t242712r; }); });
}
// function 146514
Value w17107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t243089 = listOf(c[0]); Value w_97024 = element(t243089, 0.0); Value c2_97025 = element(t243089, 1.0); 
return Value((({ Value t243091 = get(c2_97025, NM(1041), SITE(156355)); less(t243091, add(({ Value t243090 = G.LIMIT_4456; element(t243090, get(get(self, NM(179), SITE(156356)), NM(1041), SITE(156357))); }), Value(0.001)), 1); }) || !truthy(({ const Value t243092 = self; ({ const Value t243093[] = {({ Value t243094 = add(w_97024, TX(197)); add(t243094, get(c2_97025, NM(64), SITE(156358))); })}; invoke(t243092, NM(2749), SITE(156359), t243093, uint32_t(1)); }); }))));
}
// floor 146846
Value w17140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97137 = c[0]; 
const Value t243467 = get(self, NM(167), SITE(156777)); needObject(t243467); Value k_97138 = get(t243467, NM(135), SITE(156778)); Value X_97139 = get(t243467, NM(83), SITE(156779)); Value g_97140 = get(get(self, NM(167), SITE(156780)), NM(8), SITE(156781));
if (less(get(self, NM(1677), SITE(156782)), Value(0.02), 1)) {
{
Value a2_97141 = ({ const Value t243468[] = {get(self, NM(3767), SITE(156783))}; call(X_97139, undefined, t243468, uint32_t(1)); }); double r_97142 = ((0.14 + (0.64 * num(get(self, NM(1677), SITE(156784))))) * num(k_97138)); double b_97143 = Jmax(1.6, ({ double t243469 = (0.055 * num(k_97138)); (t243469 * (0.5 + (0.5 * num(get(self, NM(1677), SITE(156785)))))); })); double y_97144 = (num(g_97140) - (0.055 * num(k_97138)));
(void)({ const Value t243470 = TX(14138); set(x_97137, NM(25), t243470, SITE(156786)); t243470; });
(void)({ const Value t243471 = x_97137; invoke(t243471, NM(159), SITE(156787), nullptr, uint32_t(0)); });
(void)({ const Value t243472 = x_97137; ({ const Value t243473[] = {a2_97141, Value(y_97144), Value(r_97142), Value(b_97143), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t243472, NM(160), SITE(156788), t243473, uint32_t(7)); }); });
(void)({ const Value t243474 = x_97137; ({ const Value t243475[] = {add(a2_97141, Value((r_97142 * 0.7))), Value((y_97144 + (b_97143 * 0.3))), Value((r_97142 * 0.5)), Value((b_97143 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t243474, NM(160), SITE(156789), t243475, uint32_t(7)); }); });
(void)({ const Value t243476 = x_97137; invoke(t243476, NM(161), SITE(156790), nullptr, uint32_t(0)); });
(void)({ const Value t243477 = TX(14139); set(x_97137, NM(158), t243477, SITE(156791)); t243477; });
(void)({ const double t243478 = 0.8; set(x_97137, NM(162), Value(t243478), SITE(156792)); t243478; });
(void)({ const Value t243479 = x_97137; invoke(t243479, NM(159), SITE(156793), nullptr, uint32_t(0)); });
(void)({ const Value t243480 = x_97137; ({ const Value t243481[] = {Value((num(a2_97141) - (r_97142 * 0.1))), Value((y_97144 - (b_97143 * 0.1))), Value((r_97142 * 0.6)), Value((b_97143 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t243480, NM(160), SITE(156794), t243481, uint32_t(7)); }); });
(void)({ const Value t243482 = x_97137; invoke(t243482, NM(163), SITE(156795), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(626), SITE(156796)))) {
for (Walk t243483(get(self, NM(626), SITE(156797))); t243483.next();) { const Value t243484 = listOf(t243483.now()); Value m3_97145 = element(t243484, 0.0); Value d_97146 = element(t243484, 1.0); Value side7_97147 = element(t243484, 2.0); Value wet7_97148 = element(t243484, 3.0);
(void)({ Value t243486 = ({ const Value t243485[] = {m3_97145}; call(X_97139, undefined, t243485, uint32_t(1)); }); f4798(x_97137, t243486, (num(g_97140) - ((truthy(side7_97147) ? 0.045 : 0.13) * num(k_97138))), k_97138, d_97146, wet7_97148, undefined); });
}
}
return undefined;
}
// feel 149118
Value w17349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98381 = c[0]; Value dt_98382 = c[1]; Value pedal2_98383 = c[2]; Value brakes2_98384 = c[3]; 
double f3_98385 = Jmin(1.0, (num(dt_98382) * 7.0));
if ((({ Value t246798 = get(self, NM(1200), SITE(159601)); equal(t246798, ({ 0.0; undefined; })); }) || less(dt_98382, Value(0.5), 1))) {
{
(void)({ const Value t246799 = v_98381; set(self, NM(1200), t246799, SITE(159602)); t246799; });
(void)({ const Value t246800 = pedal2_98383; set(self, NM(3792), t246800, SITE(159603)); t246800; });
(void)({ const double t246801 = 0.0; set(self, NM(470), Value(t246801), SITE(159604)); t246801; });
return undefined;
}
}
(void)({ const Value t246802 = self; const Value t246804 = get(t246802, NM(95), SITE(159605)); const Value t246805 = add(t246804, Value((({ Value t246807 = ({ const Value t246806[] = {Value(((num(v_98381) - num(get(self, NM(1200), SITE(159606)))) / num(dt_98382))), Value((-9.0)), Value(9.0)}; call(G.clamp24_4511, undefined, t246806, uint32_t(3)); }); (num(t246807) - num(get(self, NM(95), SITE(159607)))); }) * f3_98385))); set(t246802, NM(95), t246805, SITE(159608)); t246805; });
(void)({ const Value t246808 = self; const Value t246810 = get(t246808, NM(3792), SITE(159609)); const Value t246811 = add(t246810, Value(((num(pedal2_98383) - num(get(self, NM(3792), SITE(159610)))) * f3_98385))); set(t246808, NM(3792), t246811, SITE(159611)); t246811; });
(void)({ const Value t246812 = v_98381; set(self, NM(1200), t246812, SITE(159612)); t246812; });
(void)({ const Value t246813 = (less(brakes2_98384, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(470), SITE(159613)), dt_98382)); set(self, NM(470), t246813, SITE(159614)); t246813; });
if (less(get(self, NM(470), SITE(159615)), Value(0.3), 0)) {
return undefined;
}
Value M7_98386 = get(self, NM(1302), SITE(159616)); double w_98387 = Jmin(1.0, (num(dt_98382) * 0.5)); double p_98388 = ({ Value t246814 = get(self, NM(3792), SITE(159617)); (num(t246814) - num(get(M7_98386, NM(221), SITE(159618)))); }); double a2_98389 = ({ Value t246815 = get(self, NM(95), SITE(159619)); (num(t246815) - num(get(M7_98386, NM(95), SITE(159620)))); });
(void)({ const Value t246816 = M7_98386; const Value t246818 = get(t246816, NM(221), SITE(159621)); const Value t246819 = add(t246818, Value((p_98388 * w_98387))); set(t246816, NM(221), t246819, SITE(159622)); t246819; });
(void)({ const Value t246820 = M7_98386; const Value t246822 = get(t246820, NM(95), SITE(159623)); const Value t246823 = add(t246822, Value((a2_98389 * w_98387))); set(t246820, NM(95), t246823, SITE(159624)); t246823; });
(void)({ const Value t246824 = M7_98386; const Value t246826 = get(t246824, NM(3794), SITE(159625)); const Value t246827 = add(t246826, Value((((p_98388 * p_98388) - num(get(M7_98386, NM(3794), SITE(159626)))) * w_98387))); set(t246824, NM(3794), t246827, SITE(159627)); t246827; });
(void)({ const Value t246828 = M7_98386; const Value t246830 = get(t246828, NM(2333), SITE(159628)); const Value t246831 = add(t246830, Value((((p_98388 * a2_98389) - num(get(M7_98386, NM(2333), SITE(159629)))) * w_98387))); set(t246828, NM(2333), t246831, SITE(159630)); t246831; });
Value k_98390 = ({ const Value t246832[] = {Value(({ Value t246836 = ({ Value t246834 = get(M7_98386, NM(2333), SITE(159631)); add(t246834, Value(({ double t246833 = G.LITTLE_4515; (t246833 * num(get(self, NM(2863), SITE(159632)))); }))); }); (num(t246836) / num(({ Value t246835 = get(M7_98386, NM(3794), SITE(159633)); add(t246835, Value(G.LITTLE_4515)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp24_4511, undefined, t246832, uint32_t(3)); });
(void)({ const Value t246837 = self; const Value t246839 = get(t246837, NM(2863), SITE(159634)); const Value t246840 = add(t246839, Value(({ double t246841 = (num(k_98390) - num(get(self, NM(2863), SITE(159635)))); (t246841 * Jmin(1.0, (num(dt_98382) * 4.0))); }))); set(t246837, NM(2863), t246840, SITE(159636)); t246840; });
(void)({ const Value t246845 = ({ const Value t246842[] = {Value(({ Value t246844 = get(M7_98386, NM(95), SITE(159637)); (num(t246844) - ({ Value t246843 = get(self, NM(2863), SITE(159638)); (num(t246843) * num(get(M7_98386, NM(221), SITE(159639)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp24_4511, undefined, t246842, uint32_t(3)); }); set(self, NM(3793), t246845, SITE(159640)); t246845; });
return undefined;
}
// say5 149214
Value w17358(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_98434 = c.fn->held_()[0];  Value k_98446 = c[0]; Value x_98447 = c[1]; Value t247008 = c[2]; if (t247008.undef()) t247008 = Value(0.0); Value near13_98448 = t247008; 
Value w_98449 = element(get(self, NM(2039), SITE(159795)), k_98446);
if (((equal(w_98449, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_98449) - num(x_98447)))), near13_98448, 1)) || (equal(x_98447, Value(0.0)) && !equal(w_98449, Value(0.0))))) {
{
(void)({ const Value t247009 = x_98447; put(get(self, NM(2039), SITE(159796)), k_98446, t247009); t247009; });
(void)({ const Value t247010[] = {k_98446, x_98447}; call(send2_98434, undefined, t247010, uint32_t(2)); });
}
}
return undefined;
}
// need3 150179
Value f17463(Box* L3_98857, Value x_98703) { 
return ({ const Value t248587 = L3_98857->v; ({ const Value t248588[] = {Value(function(w17464, "", 2, {x_98703}, 2)), Value((-7.0))}; invoke(t248587, NM(498), SITE(161799), t248588, uint32_t(2)); }); });
}
// signed 151537
Value w17555(const Call& c) { (void)c;     Value x_99121 = c[0]; 
return Value(equal(get(get(x_99121, NM(217), SITE(162430)), NM(1994), SITE(162431)), TX(1229)));
}
// log 151926
Value w17673(const Call& c) { (void)c;      
return TX(14833);
}
// log 152281
Value w17769(const Call& c) { (void)c;     Value x_99331 = c[0]; Value k_99332 = c[1]; 
return glue({TX(15222), (equal(k_99332, TX(14372)) ? TX(15223) : TX(15224)), TX(15225)});
}
// ours2 152772
Value w17857(const Call& c) { Globals& G = *now_; (void)c;     Value i_99439 = c[0]; Value lent2_99440 = c[1]; 
return ({ const Value t249610 = ({ const bool t249608 = !truthy(lent2_99440); !t249608 ? Value(t249608) : ({ const Value t249607[] = {i_99439}; call(G.given_4622, undefined, t249607, uint32_t(1)); }); }); truthy(t249610) ? t249610 : ({ const Value t249609[] = {i_99439}; call(G.carName_4621, undefined, t249609, uint32_t(1)); }); });
}
// he 152886
Value w17881(const Call& c) { (void)c;     Value r_99478 = c[0]; 
return (equal(get(r_99478, NM(3875), SITE(162860)), TX(1346)) ? TX(15344) : TX(15345));
}
// hornAt 153154
Value w17949(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99621 = c[0]; 
return ({ const Value t249930 = ({ const Value t249928 = G.HORNS2_4728; ({ const Value t249929[] = {Value(function(w17950, "", 1, {n3_99621}, 2))}; invoke(t249928, NM(355), SITE(163034), t249929, uint32_t(1)); }); }); truthy(t249930) ? t249930 : null; });
}
// thirst 153212
Value w17974(const Call& c) { Globals& G = *now_; (void)c;     Value i_99657 = c[0]; 
return ({ const Value t250041 = element(made(SHAPE(2465), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_99657); !t250041.none() ? t250041 : ({ const Value t250025[] = {Value((equal(({ Value t250039; t250039 = ({ const Value t250040 = element(G.CARS4_4615, i_99657); if (t250040.none()) goto L250038; get(t250040, NM(56), SITE(163102)); }); L250038: t250039; }), TX(1226)) ? (2.8 + (2.4 * num(({ const Value t250029 = ({ Value t250027; t250027 = ({ const Value t250028 = element(G.T3_4620, i_99657); if (t250028.none()) goto L250026; get(t250028, NM(521), SITE(163099)); }); L250026: t250027; }); truthy(t250029) ? t250029 : Value(0.6); })))) : ({ double t250037 = (3.4 + (1.7 * num(({ const Value t250033 = ({ Value t250031; t250031 = ({ const Value t250032 = element(G.T3_4620, i_99657); if (t250032.none()) goto L250030; get(t250032, NM(521), SITE(163100)); }); L250030: t250031; }); truthy(t250033) ? t250033 : Value(2.0); })))); (t250037 * (truthy(({ Value t250035; t250035 = ({ const Value t250036 = element(G.T3_4620, i_99657); if (t250036.none()) goto L250034; get(t250036, NM(2022), SITE(163101)); }); L250034: t250035; })) ? 0.82 : 1.0)); })))}; call(G.r2_4601, undefined, t250025, uint32_t(1)); }); });
}
// function 153427
Value w17992(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99679 = c[0]; 
return ({ const Value t250068 = G.LOWDOWN_4768; ({ const Value t250069[] = {get(q2_99679, NM(110), SITE(163132))}; invoke(t250068, NM(277), SITE(163133), t250069, uint32_t(1)); }); });
}
// function 153616
Value w18082(const Call& c) { (void)c;     Value x_99762 = c[0]; 
return Value(!truthy(get(x_99762, NM(1877), SITE(163262))));
}
// function 154251
Value w18171(const Call& c) { (void)c;   const Value c2_99990 = c.fn->held_()[0];  Value g_99994 = c[0]; 
return Value(({ Value t251249 = get(g_99994, NM(930), SITE(164008)); !equal(t251249, get(c2_99990, NM(49), SITE(164009))); }));
}
// homeSum 155211
Value w18244(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100159 = c[0]; 
Value z_100160 = ({ const Value t251602[] = {s2_100159}; call(global(NM(1975), SITE(164327)), undefined, t251602, uint32_t(1)); });
(void)({ const Value t251603 = Value(array()); set(z_100160, NM(2047), t251603, SITE(164328)); t251603; });
(void)({ const Value t251604 = G.A2_4795; ({ const Value t251605[] = {z_100160}; invoke(t251604, NM(447), SITE(164329), t251605, uint32_t(1)); }); });
return ({ Obj* t251606 = object(2); copyInto(t251606, ({ const Value t251607[] = {Value(({ Value t251608 = get(z_100160, NM(885), SITE(164330)); (num(t251608) - num(get(s2_100159, NM(885), SITE(164331)))); }))}; call(G.net3_4805, undefined, t251607, uint32_t(1)); })); t251606->put(NM(476), ({ const Value t251609[] = {get(z_100160, NM(2047), SITE(164332))}; call(G.movesText_4684, undefined, t251609, uint32_t(1)); })); Value{t251606}; });
}
// function 156900
Value w18543(const Call& c) { (void)c;     Value c2_100780 = c[0]; 
double u_100781 = Jmod(num(get(c2_100780, NM(122), SITE(166837))), 3.4); Value a2_100782 = add(element(get(get(c2_100780, NM(633), SITE(166838)), NM(374), SITE(166839)), 0.0), Value((3.3 * 0.28))); Value k_100783 = get(get(c2_100780, NM(2206), SITE(166840)), NM(135), SITE(166841));
if (!truthy(({ Value t253862; t253862 = ({ const Value t253863 = get(get(c2_100780, NM(77), SITE(166842)), NM(930), SITE(166843)); if (t253863.none()) goto L253861; get(t253863, NM(3920), SITE(166844)); }); L253861: t253862; }))) {
(void)({ const Value t253864 = get(c2_100780, NM(221), SITE(166845)); ({ const Value t253865[] = {({ const Value t253866 = c2_100780; ({ const Value t253867[] = {a2_100782}; invoke(t253866, NM(83), SITE(166846), t253867, uint32_t(1)); }); }), get(get(c2_100780, NM(2206), SITE(166847)), NM(8), SITE(166848)), Value(function(w18544, "", 1, {Value(u_100781)}, 2))}; invoke(t253864, NM(53), SITE(166849), t253865, uint32_t(3)); }); });
}
return undefined;
}
// draw 156942
Value w18555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100791 = c[0]; Value V3_100792 = c[1]; Value t253885 = c[2]; if (t253885.undef()) t253885 = Value(object()); Value s2_100793 = t253885; 
if (truthy(get(s2_100793, NM(2241), SITE(166867)))) {
return ({ const Value t253886 = self; ({ const Value t253887[] = {x_100791, V3_100792, s2_100793}; invoke(t253886, NM(3921), SITE(166868), t253887, uint32_t(3)); }); });
}
Value sc_100794 = get(self, NM(1146), SITE(166869)); Value v_100795 = ({ Obj* t253888 = object(2); copyInto(t253888, V3_100792); t253888->put(NM(8), Value(({ Value t253891 = get(V3_100792, NM(8), SITE(166870)); (num(t253891) - ({ Value t253890 = ({ const Value t253889 = get(s2_100793, NM(635), SITE(166871)); truthy(t253889) ? t253889 : Value(0.0); }); (num(t253890) * num(get(V3_100792, NM(135), SITE(166872)))); })); }))); Value{t253888}; }); Value k_100796 = get(V3_100792, NM(135), SITE(166873)); Value i_100797 = get(self, NM(110), SITE(166874)); Value L3_100798 = get(sc_100794, NM(851), SITE(166875));
(void)({ const Value t253892 = get(get(sc_100794, NM(3158), SITE(166876)), NM(532), SITE(166877)); set(sc_100794, NM(532), t253892, SITE(166878)); t253892; });
(void)({ const Value t253894 = ({ const Value t253893 = get(s2_100793, NM(237), SITE(166879)); truthy(t253893) ? t253893 : Value(0.0); }); set(sc_100794, NM(237), t253894, SITE(166880)); t253894; });
(void)({ const Value t253895 = null; set(sc_100794, NM(2095), t253895, SITE(166881)); t253895; });
(void)({ const Value t253897 = (truthy(get(s2_100793, NM(276), SITE(166883))) ? Value(0.0) : ({ const Value t253896 = get(s2_100793, NM(1279), SITE(166882)); truthy(t253896) ? t253896 : Value(0.0); })); set(sc_100794, NM(1279), t253897, SITE(166884)); t253897; });
(void)({ const Value t253899 = ({ const Value t253898 = get(s2_100793, NM(861), SITE(166885)); truthy(t253898) ? t253898 : Value(0.0); }); set(sc_100794, NM(3428), t253899, SITE(166886)); t253899; });
(void)({ Value t253901 = get(sc_100794, NM(2408), SITE(166888)); ({ const bool t253900 = !!truthy(get(s2_100793, NM(1102), SITE(166887))); set(t253901, NM(1102), Value(t253900), SITE(166889)); t253900; }); });
(void)({ const bool t253902 = equal(get(s2_100793, NM(1102), SITE(166890)), Value(2.0)); set(sc_100794, NM(550), Value(t253902), SITE(166891)); t253902; });
(void)({ Value t253905 = get(sc_100794, NM(2408), SITE(166893)); ({ const Value t253904 = ({ const Value t253903 = get(s2_100793, NM(169), SITE(166892)); truthy(t253903) ? t253903 : Value(0.0); }); set(t253905, NM(169), t253904, SITE(166894)); t253904; }); });
(void)({ Value t253908 = get(sc_100794, NM(2408), SITE(166896)); ({ const Value t253907 = ({ const Value t253906 = get(s2_100793, NM(3416), SITE(166895)); truthy(t253906) ? t253906 : Value(0.0); }); set(t253908, NM(3416), t253907, SITE(166897)); t253907; }); });
(void)({ Value t253911 = get(sc_100794, NM(2408), SITE(166899)); ({ const Value t253910 = ({ const Value t253909 = get(s2_100793, NM(470), SITE(166898)); truthy(t253909) ? t253909 : Value(0.0); }); set(t253911, NM(470), t253910, SITE(166900)); t253910; }); });
(void)({ Value t253914 = get(sc_100794, NM(2408), SITE(166902)); ({ const Value t253913 = ({ const Value t253912 = get(s2_100793, NM(2217), SITE(166901)); truthy(t253912) ? t253912 : Value(0.0); }); set(t253914, NM(2217), t253913, SITE(166903)); t253913; }); });
(void)({ Value t253917 = get(sc_100794, NM(2408), SITE(166905)); ({ const Value t253916 = ({ const Value t253915 = get(s2_100793, NM(544), SITE(166904)); truthy(t253915) ? t253915 : Value(0.0); }); set(t253917, NM(544), t253916, SITE(166906)); t253916; }); });
(void)({ const double t253918 = 1.0; set(sc_100794, NM(422), Value(t253918), SITE(166907)); t253918; });
(void)({ const bool t253919 = !!truthy(get(s2_100793, NM(276), SITE(166908))); set(sc_100794, NM(3484), Value(t253919), SITE(166909)); t253919; });
(void)({ const bool t253920 = !!truthy(get(s2_100793, NM(540), SITE(166910))); set(sc_100794, NM(540), Value(t253920), SITE(166911)); t253920; });
(void)({ const Value t253921 = sc_100794; ({ const Value t253922[] = {x_100791, v_100795, made(SHAPE(2568), {({ const Value t253923[] = {i_100797, get(self, NM(1021), SITE(166912))}; call(G.paintOf2_1263, undefined, t253923, uint32_t(2)); }), get(s2_100793, NM(854), SITE(166913)), get(s2_100793, NM(1116), SITE(166914)), Value(!!truthy(get(s2_100793, NM(72), SITE(166915)))), ({ const Value t253924 = get(s2_100793, NM(1127), SITE(166916)); truthy(t253924) ? t253924 : Value(0.0); }), ({ const Value t253926 = ({ const Value t253925 = get(s2_100793, NM(458), SITE(166917)); !t253925.none() ? t253925 : get(s2_100793, NM(544), SITE(166918)); }); !t253926.none() ? t253926 : Value(0.0); })})}; invoke(t253921, NM(930), SITE(166919), t253922, uint32_t(3)); }); });
(void)({ Value t253930 = get(sc_100794, NM(2306), SITE(166922)); ({ const Value t253929 = ({ Value t253928 = get(sc_100794, NM(2306), SITE(166920)); ({ const Value t253927 = ({ 0.0; undefined; }); set(t253928, NM(1116), t253927, SITE(166921)); t253927; }); }); set(t253930, NM(854), t253929, SITE(166923)); t253929; }); });
if (truthy(({ const Value t253931 = get(s2_100793, NM(276), SITE(166924)); !truthy(t253931) ? t253931 : L3_100798; }))) {
{
Value q2_100799 = (truthy(get(get(self, NM(236), SITE(166927)), NM(555), SITE(166928))) ? get(L3_100798, NM(776), SITE(166925)) : get(L3_100798, NM(1279), SITE(166926)));
if (less(({ Value t253933; t253933 = ({ const Value t253934 = q2_100799; if (t253934.none()) goto L253932; lengthOf(t253934, SITE(166929)); }); L253932: t253933; }), Value(2.0), 1)) {
{
(void)({ const Value t253935 = x_100791; invoke(t253935, NM(31), SITE(166930), nullptr, uint32_t(0)); });
(void)({ const Value t253937 = ({ const Value t253936 = TX(82); set(x_100791, NM(157), t253936, SITE(166931)); t253936; }); set(x_100791, NM(156), t253937, SITE(166932)); t253937; });
(void)({ const Value t253938 = TX(1534); set(x_100791, NM(158), t253938, SITE(166933)); t253938; });
(void)({ const double t253939 = Jmax(2.0, (0.06 * num(k_100796))); set(x_100791, NM(162), Value(t253939), SITE(166934)); t253939; });
(void)({ const Value t253940 = x_100791; invoke(t253940, NM(159), SITE(166935), nullptr, uint32_t(0)); });
(void)({ const Value t253941 = q2_100799; ({ const Value t253942[] = {Value(function(w18556, "", 2, {q2_100799, x_100791, v_100795, sc_100794, k_100796}, 2))}; invoke(t253941, NM(21), SITE(166936), t253942, uint32_t(1)); }); });
(void)({ const Value t253943 = x_100791; invoke(t253943, NM(163), SITE(166937), nullptr, uint32_t(0)); });
(void)({ const Value t253944 = x_100791; invoke(t253944, NM(38), SITE(166938), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t253945 = less(get(s2_100793, NM(314), SITE(166939)), Value(0.01), 1); t253945 ? Value(t253945) : get(s2_100793, NM(576), SITE(166940)); }))) {
(void)({ const Value t253946 = self; ({ const Value t253947[] = {x_100791, v_100795, k_100796, s2_100793}; invoke(t253946, NM(981), SITE(166941), t253947, uint32_t(4)); }); });
}
if (truthy(get(s2_100793, NM(854), SITE(166942)))) {
{
Value p_100802 = ({ const Value t253948[] = {x_100791, k_100796}; construct(G.Pen2_1496, t253948, uint32_t(2)); });
for (Walk t253949(get(s2_100793, NM(854), SITE(166943))); t253949.next();) { Value n3_100803 = t253949.now();
{
Value w_100804 = element(get(element(G.ART_1315, i_100797), NM(583), SITE(166944)), n3_100803);
(void)({ const Value t253950 = p_100802; ({ const Value t253951[] = {({ const Value t253952 = v_100795; ({ const Value t253953[] = {({ Value t253954 = get(w_100804, NM(7), SITE(166945)); add(t253954, get(sc_100794, NM(222), SITE(166946))); })}; invoke(t253952, NM(83), SITE(166947), t253953, uint32_t(1)); }); }), Value(({ Value t253955 = get(v_100795, NM(8), SITE(166948)); (num(t253955) - (num(get(w_100804, NM(8), SITE(166949))) * num(k_100796))); })), Value(function(w18557, "", 1, {w_100804, i_100797, s2_100793, n3_100803, self}, 2))}; invoke(t253950, NM(53), SITE(166950), t253951, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 157085
Value w18566(const Call& c) { (void)c;   const Value n3_100830 = c.fn->held_()[0]; const Value p_100837 = c.fn->held_()[1]; const Value paper2_100831 = c.fn->held_()[2];  Value w_100867 = c[0]; Value i_100868 = c[1]; 
if (less(n3_100830, Value((0.5 + (0.2 * num(i_100868)))), 0)) {
return undefined;
}
Value r_100869 = add(get(w_100867, NM(126), SITE(167080)), Value(0.025));
(void)({ const Value t254126 = p_100837; ({ const Value t254127[] = {get(w_100867, NM(7), SITE(167081)), get(w_100867, NM(126), SITE(167082)), Value(function(w18567, "", 1, {r_100869, i_100868, w_100867, paper2_100831}, 2))}; invoke(t254126, NM(431), SITE(167083), t254127, uint32_t(3)); }); });
return undefined;
}
// strokes2 157434
Value w18608(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100983 = c[0]; Value b_100984 = c[1]; 
Value l_100985 = Value(array());
{ double q2_100986 = (M_PI / 18.0);
for (; ({ double t254399 = q2_100986; (t254399 < (num(b_100984) - 0.25)); }); (void)(q2_100986 = ({ double t254397 = q2_100986; (t254397 + G.TICK2_4922); }))) {
if (less(Value(q2_100986), a2_100983, 3)) {
(void)({ const Value t254400 = l_100985; ({ const Value t254401[] = {Value(q2_100986)}; invoke(t254400, NM(2), SITE(167355), t254401, uint32_t(1)); }); });
}
} }
return l_100985;
}
// fits 157691
Value w18673(const Call& c) { (void)c;     Value G16_101059 = c[0]; 
return get(G16_101059, NM(930), SITE(167430));
}
// things16 158403
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101316 = c[0]; 
Value V3_101317 = get(shop2_101316, NM(2206), SITE(167912)); Value P14_101318 = get(shop2_101316, NM(445), SITE(167913)); Value s2_101319 = ({ const Value t255197 = get(shop2_101316, NM(179), SITE(167914)); truthy(t255197) ? t255197 : Value(object()); }); Value l_101320 = listed({made(SHAPE(2578), {TX(16365), ({ const Value t255198 = V3_101317; ({ const Value t255199[] = {Value((num(get(P14_101318, NM(2201), SITE(167915))) - 0.36))}; invoke(t255198, NM(83), SITE(167916), t255199, uint32_t(1)); }); }), ({ Value t255200 = get(V3_101317, NM(8), SITE(167917)); add(t255200, Value((0.14 * num(get(V3_101317, NM(135), SITE(167918)))))); }), Value((0.74 * num(get(V3_101317, NM(135), SITE(167919))))), Value((0.4 * num(get(V3_101317, NM(135), SITE(167920)))))}), made(SHAPE(2578), {TX(797), ({ const Value t255201 = V3_101317; ({ const Value t255202[] = {Value((num(get(P14_101318, NM(2156), SITE(167921))) - 0.8))}; invoke(t255201, NM(83), SITE(167922), t255202, uint32_t(1)); }); }), Value(({ Value t255204 = get(V3_101317, NM(88), SITE(167923)); (num(t255204) - ({ double t255203 = (G.HIGH6_4954 - 0.3); (t255203 * num(get(V3_101317, NM(135), SITE(167924)))); })); })), Value((1.6 * num(get(V3_101317, NM(135), SITE(167925))))), Value((0.4 * num(get(V3_101317, NM(135), SITE(167926)))))})});
(void)({ const Value t255205 = get(P14_101318, NM(258), SITE(167927)); ({ const Value t255206[] = {Value(function(w18754, "", 2, {l_101320, V3_101317}, 2))}; invoke(t255205, NM(21), SITE(167928), t255206, uint32_t(1)); }); });
if (truthy(({ const bool t255207 = equal(get(s2_101319, NM(2210), SITE(167929)), TX(1109)); !t255207 ? Value(t255207) : get(s2_101319, NM(670), SITE(167930)); }))) {
(void)({ const Value t255208 = l_101320; ({ const Value t255209[] = {made(SHAPE(2578), {TX(910), ({ const Value t255210 = V3_101317; ({ const Value t255211[] = {Value((num(element(get(s2_101319, NM(670), SITE(167931)), 0.0)) - 0.28))}; invoke(t255210, NM(83), SITE(167932), t255211, uint32_t(1)); }); }), Value(({ Value t255214 = get(V3_101317, NM(8), SITE(167933)); (num(t255214) - ({ Value t255213 = add(({ Value t255212 = element(get(s2_101319, NM(670), SITE(167934)), 1.0); add(t255212, Value(G.DECK3_4958)); }), Value(0.3)); (num(t255213) * num(get(V3_101317, NM(135), SITE(167935)))); })); })), Value((0.56 * num(get(V3_101317, NM(135), SITE(167936))))), Value((0.34 * num(get(V3_101317, NM(135), SITE(167937)))))})}; invoke(t255208, NM(2), SITE(167938), t255209, uint32_t(1)); }); });
}
return l_101320;
}
// function 158700
Value w18815(const Call& c) { (void)c;      
return Value(1.0);
}
// plan 158755
Value w18859(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6866;
}
// extras2 159273
Value w18901(const Call& c) { (void)c;      
return undefined;
}
// state3 159979
Value w18983(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101772 = c[0]; Value s2_101773 = c[1]; Value r_101774 = c[2]; Value touch2_101775 = c[3]; Value n3_101776 = c[4]; 
Value H6_101777 = ({ const Value t256488 = get(get(shop2_101772, NM(554), SITE(168886)), NM(447), SITE(168887)); truthy(t256488) ? t256488 : G.NONE7_5050; });
if (truthy(({ Value t256490; t256490 = ({ const Value t256491 = get(shop2_101772, NM(445), SITE(168888)); if (t256491.none()) goto L256489; get(t256491, NM(924), SITE(168889)); }); L256489: t256490; }))) {
return ({ Obj* t256492 = object(2); copyInto(t256492, ({ const Value t256493[] = {shop2_101772, s2_101773}; call(G.state2_5033, undefined, t256493, uint32_t(2)); })); t256492->put(NM(3942), ({ const Value t256494[] = {({ Obj* t256495 = object(2); copyInto(t256495, s2_101773); t256495->put(NM(72), Value(1.0)); Value{t256495}; })}; call(G.key5_5027, undefined, t256494, uint32_t(1)); })); Value{t256492}; });
}
return made(SHAPE(2597), {Value((truthy(({ const bool t256498 = less(({ const Value t256496[] = {TX(4185)}; call(touch2_101775, undefined, t256496, uint32_t(1)); }), Value(8.0), 0); t256498 ? Value(t256498) : ({ const Value t256497 = get(s2_101773, NM(3950), SITE(168890)); !truthy(t256497) ? t256497 : Value((Jmod(std::floor((num(get(shop2_101772, NM(122), SITE(168891))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t256499[] = {TX(639)}; call(touch2_101775, undefined, t256499, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t256500[] = {TX(3782)}; call(n3_101776, undefined, t256500, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_101774, TX(16527))), (truthy(lengthOf(get(H6_101777, NM(1970), SITE(168896)), SITE(168897))) ? ({ const Value t256508 = ({ Value t256502; t256502 = ({ const Value t256503 = get(shop2_101772, NM(2192), SITE(168892)); const Value t256504 = get(t256503, NM(1911), SITE(168893)); if (t256504.none()) goto L256501; ({ const Value t256505[] = {({ const Value t256506 = get(H6_101777, NM(1970), SITE(168894)); ({ const Value t256507[] = {Value((-1.0))}; invoke(t256506, NM(53), SITE(168895), t256507, uint32_t(1)); }); })}; call(t256504, t256503, t256505, uint32_t(1)); }); }); L256501: t256502; }); !t256508.none() ? t256508 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t256513 = listed({Value(double(i32((num(get(H6_101777, NM(1972), SITE(168898))) / 5.0)) | i32(0.0))), get(H6_101777, NM(2037), SITE(168899)), get(H6_101777, NM(1012), SITE(168900)), lengthOf(get(H6_101777, NM(1970), SITE(168901)), SITE(168902)), lengthOf(get(H6_101777, NM(1361), SITE(168903)), SITE(168904)), get(H6_101777, NM(1391), SITE(168905)), ({ const Value t256511 = ({ const Value t256509 = global(NM(50), SITE(168906)); ({ const Value t256510[] = {get(H6_101777, NM(35), SITE(168907))}; invoke(t256509, NM(442), SITE(168908), t256510, uint32_t(1)); }); }); ({ const Value t256512[] = {TX(2)}; invoke(t256511, NM(17), SITE(168909), t256512, uint32_t(1)); }); })}); ({ const Value t256514[] = {TX(2801)}; invoke(t256513, NM(17), SITE(168910), t256514, uint32_t(1)); }); }), Value(less(({ const Value t256515[] = {TX(1334)}; call(touch2_101775, undefined, t256515, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t256518 = double(i32(num(({ const Value t256516[] = {TX(1334)}; call(n3_101776, undefined, t256516, uint32_t(1)); }))) & i32(1.0)); !truthy(t256518) ? Value(t256518) : Value(less(({ const Value t256517[] = {TX(1334)}; call(touch2_101775, undefined, t256517, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t256519[] = {TX(1334)}; call(touch2_101775, undefined, t256519, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t256520[] = {TX(3786)}; call(touch2_101775, undefined, t256520, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_101774, TX(16528))), Value(equal(r_101774, TX(16529))), Value(equal(r_101774, TX(1021))), Value(equal(r_101774, TX(2420))), Value(equal(r_101774, TX(16530))), Value(equal(r_101774, TX(16531))), Value(equal(r_101774, TX(16532))), Value(equal(r_101774, TX(206))), Value(equal(r_101774, TX(16533)))});
}
// function 160538
Value w19076(const Call& c) { (void)c;     Value c2_101996 = c[0]; 
double a2_101997 = (std::sin((num(get(c2_101996, NM(122), SITE(169334))) * 0.9)) * 0.05);
(void)({ const Value t257220 = get(c2_101996, NM(221), SITE(169335)); ({ const Value t257221[] = {({ const Value t257222 = c2_101996; ({ const Value t257223[] = {Value((num(get(get(c2_101996, NM(633), SITE(169336)), NM(128), SITE(169337))) - 0.1))}; invoke(t257222, NM(83), SITE(169338), t257223, uint32_t(1)); }); }), Value(({ Value t257224 = get(get(c2_101996, NM(2206), SITE(169339)), NM(88), SITE(169340)); (num(t257224) - (2.6 * num(get(get(c2_101996, NM(2206), SITE(169341)), NM(135), SITE(169342))))); })), Value(function(w19077, "", 1, {c2_101996, Value(a2_101997)}, 2))}; invoke(t257220, NM(53), SITE(169343), t257221, uint32_t(3)); }); });
return undefined;
}
// X 161064
Value w19164(const Call& c) { (void)c;   const Value V3_102238 = c.fn->held_()[0]; const Value dx_102242 = c.fn->held_()[1];  Value m3_102245 = c[0]; 
return ({ const Value t257794 = V3_102238; ({ const Value t257795[] = {add(m3_102245, dx_102242)}; invoke(t257794, NM(83), SITE(169678), t257795, uint32_t(1)); }); });
}
// function 162513
Value w19285(const Call& c) { (void)c;   const double a2_102576 = num(c.fn->held_()[0]); const Value f3_102582 = c.fn->held_()[1]; const double b_102583 = num(c.fn->held_()[2]);  Value p_102584 = c[0]; 
return ({ const Value t258461 = p_102584; ({ const Value t258462[] = {Value((a2_102576 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_102582) * num(f3_102582))))) + b_102583)), Value(function(w19286, "", 1, {f3_102582}, 2))}; invoke(t258461, NM(431), SITE(170196), t258462, uint32_t(3)); }); });
}
// part 162805
Value w19354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102729 = c[0]; 
return ({ const Value t258831 = get(self, NM(923), SITE(170514)); const Value t258832 = k_102729; Value t258830 = element(t258831, t258832); if (!truthy(t258830)) { t258830 = ({ const Value t258833 = self; ({ const Value t258834[] = {get(self, NM(16), SITE(170515)), element(get(get(self, NM(16), SITE(170516)), NM(531), SITE(170517)), k_102729), k_102729}; invoke(t258833, NM(1042), SITE(170518), t258834, uint32_t(3)); }); }); put(t258831, t258832, t258830); } t258830; });
}
// function 163172
Value w19399(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102863 = c[0]; 
return add(v_102863, get(self, NM(926), SITE(170852)));
}
// due2 163211
Value w19403(const Call& c) { (void)c;      
return Value(0.0);
}
// function 163533
Value w19438(const Call& c) { (void)c;   const Value a2_102984 = c.fn->held_()[0]; const Value r_102977 = c.fn->held_()[1];  Value b_102985 = c[0]; 
return Value((less(a2_102984, b_102985, 0) && less(get(r_102977, NM(853), SITE(171488)), b_102985, 3)));
}
// function 164040
Value w19533(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t260800 = get(self, NM(360), SITE(172430)); ({ const Value t260799 = Value(object()); set(t260800, NM(3972), t260799, SITE(172431)); t260799; }); });
return undefined;
}
// function 164628
Value w19635(const Call& c) { (void)c;     Value p3_103527 = c[0]; 
(void)({ const Value t261384 = p3_103527; ({ const Value t261385[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(210), Value(0.022)}; invoke(t261384, NM(255), SITE(172953), t261385, uint32_t(3)); }); });
(void)({ const Value t261386 = p3_103527; ({ const Value t261387[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3852), Value(0.0)}; invoke(t261386, NM(221), SITE(172954), t261387, uint32_t(3)); }); });
return undefined;
}
// line7 164931
Value w19683(const Call& c) { (void)c;     Value s2_103626 = c[0]; Value l_103627 = c[1]; 
return ({ const Value t261747 = listed({get(s2_103626, NM(106), SITE(173258)), get(l_103627, NM(8), SITE(173259)), get(l_103627, NM(4), SITE(173260)), ({ const Value t261745 = get(l_103627, NM(122), SITE(173261)); ({ const Value t261746[] = {Value(0.0), Value(24.0)}; invoke(t261745, NM(211), SITE(173262), t261746, uint32_t(2)); }); })}); ({ const Value t261748[] = {TX(488)}; invoke(t261747, NM(17), SITE(173263), t261748, uint32_t(1)); }); });
}
// box 165348
Value w19741(const Call& c) { Globals& G = *now_; (void)c;     Value v_103921 = c[0]; Value d_103922 = c[1]; 
Value l_103923 = ({ const Value t262301 = G.lot3_5325; ({ const Value t262302[] = {made(SHAPE(2347), {d_103922})}; invoke(t262301, NM(801), SITE(173511), t262302, uint32_t(1)); }); }); Value e_103924 = ({ const Value t262303 = G.lot3_5325; ({ const Value t262304[] = {l_103923}; invoke(t262303, NM(75), SITE(173512), t262304, uint32_t(1)); }); }); double m3_103925 = (num(e_103924) / 2.0);
return listed({Value(({ double t262306 = ((m3_103925 - (num(v_103921) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t262306), (({ Value t262305 = get(element(l_103923, 0.0), NM(235), SITE(173513)); (num(t262305) - (num(v_103921) / 2.0)); }) - 0.4)); })), Value(({ Value t262310 = add(e_103924, Value(2.4)); double t262311 = ((m3_103925 + (num(v_103921) / 2.0)) + 0.4); Jmax(Jmax(num(t262310), t262311), num(add(({ Value t262309 = get(({ const Value t262307 = l_103923; ({ const Value t262308[] = {Value((-1.0))}; invoke(t262307, NM(53), SITE(173514), t262308, uint32_t(1)); }); }), NM(235), SITE(173515)); add(t262309, Value((num(v_103921) / 2.0))); }), Value(0.4)))); }))});
}
// sign 165605
Value w19771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104057 = c[0]; Value n3_104058 = c[1]; 
return ({ const Value t262748[] = {get(c2_104057, NM(122), SITE(173777)), Value(({ double t262749 = G.GLOW2_5326; (t262749 + (num(n3_104058) * 0.16)); })), Value((({ double t262750 = G.GLOW2_5326; (t262750 + (num(n3_104058) * 0.16)); }) + 0.22))}; call(G.st_5288, undefined, t262748, uint32_t(3)); });
}
// lamps 165623
Value w19777(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104073 = c[0]; 
Value G16_104074 = ({ const Value t262786 = G.bank6_5334; ({ const Value t262787[] = {c2_104073}; invoke(t262786, NM(270), SITE(173818), t262787, uint32_t(1)); }); }); Value w_104075 = (({ Value t262790 = get(c2_104073, NM(122), SITE(173820)); less(t262790, Value(G.COME_5327), 1); }) ? ({ const Value t262788 = G.bank6_5334; ({ const Value t262789[] = {c2_104073}; invoke(t262788, NM(80), SITE(173819), t262789, uint32_t(1)); }); }) : null); Value l_104076 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5293, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5293, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5293, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5293, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G16_104074)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G16_104074)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G16_104074)))})});
if (truthy(({ Value t262792; t262792 = ({ const Value t262793 = w_104075; if (t262793.none()) goto L262791; get(t262793, NM(1125), SITE(173821)); }); L262791: t262792; }))) {
(void)({ const Value t262794 = l_104076; ({ const Value t262795[] = {listed({add(get(w_104075, NM(83), SITE(173822)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5294, Value(0.7)}), listed({add(get(w_104075, NM(83), SITE(173823)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5294, Value(0.35)}), listed({Value((num(get(w_104075, NM(83), SITE(173824))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t262794, NM(2), SITE(173825), t262795, uint32_t(3)); }); });
}
return l_104076;
}
// function 165754
Value w19799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t262940 = Value(object()); set(self, NM(4000), t262940, SITE(173917)); t262940; });
return undefined;
}
// box10 166078
Value f19833(Value a2_104258, Value b_104259, Value c3_104260, Value d_104261, Value col_104262, Value x_104240) { Globals& G = *now_; 
(void)({ const Value t263438 = col_104262; set(x_104240, NM(25), t263438, SITE(174455)); t263438; });
(void)({ const Value t263439 = x_104240; ({ const Value t263440[] = {a2_104258, b_104259, c3_104260, d_104261}; invoke(t263439, NM(44), SITE(174456), t263440, uint32_t(4)); }); });
(void)({ const Value t263441 = G.INK17_5340; set(x_104240, NM(158), t263441, SITE(174457)); t263441; });
(void)({ const double t263442 = 1.0; set(x_104240, NM(162), Value(t263442), SITE(174458)); t263442; });
(void)({ const Value t263443 = x_104240; ({ const Value t263444[] = {a2_104258, b_104259, c3_104260, d_104261}; invoke(t263443, NM(361), SITE(174459), t263444, uint32_t(4)); }); });
return undefined;
}
// rag 166509
Value f19874(double i_104540) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t264122[] = {Value(7.0), Value(i_104540)}; call(G.hash_226, undefined, t264122, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t264123[] = {Value(8.0), Value(i_104540)}; call(G.hash_226, undefined, t264123, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t264124[] = {Value(9.0), Value(i_104540)}; call(G.hash_226, undefined, t264124, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 166515
Value w19876(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_104547 = c.fn->held_()[0]; const Value v_104548 = c.fn->held_()[1]; Box* i_104545 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_104542 = c.fn->held_()[3]; const Value r_104546 = c.fn->held_()[4];  Value p_104549 = c[0]; 
return ({ const Value t264142 = p_104549; ({ const Value t264143[] = {u_104547, v_104548, Value(function(w19877, "", 1, {Value(reinterpret_cast<uint64_t>(i_104545), 0), m3_104542, self}, 2)), r_104546}; invoke(t264142, NM(431), SITE(175017), t264143, uint32_t(4)); }); });
}
// function 167880
Value w20069(const Call& c) { Globals& G = *now_; (void)c;   const double f3_105309 = num(c.fn->held_()[0]);  Value p2_105310 = c[0]; 
(void)({ const Value t265972 = p2_105310; ({ const Value t265973[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17363), G.INK20_5413, Value(0.004)}; invoke(t265972, NM(126), SITE(176110), t265973, uint32_t(7)); }); });
(void)({ const Value t265974 = p2_105310; ({ const Value t265975[] = {Value(0.25), Value(0.27), Value(function(w20070, "", 1, {}, 2))}; invoke(t265974, NM(431), SITE(176111), t265975, uint32_t(3)); }); });
(void)({ const Value t265976 = p2_105310; ({ const Value t265977[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1636), G.INK20_5413}; invoke(t265976, NM(126), SITE(176112), t265977, uint32_t(6)); }); });
(void)({ const Value t265978 = p2_105310; ({ const Value t265979[] = {Value(0.25), Value(0.21), Value(function(w20072, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t265978, NM(431), SITE(176113), t265979, uint32_t(6)); }); });
(void)({ const Value t265980[] = {p2_105310, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines3_5447, undefined, t265980, uint32_t(5)); });
{ double i_105313 = 0.0;
for (; (i_105313 < 8.0); (i_105313 = (i_105313 + 1.0))) {
if ((!(i_105313 == 2.0) && !(i_105313 == 5.0))) {
(void)({ const Value t265982 = p2_105310; ({ const Value t265983[] = {Value((0.0 + (i_105313 * 0.0625))), Value(0.0), Value(function(w20073, "", 1, {}, 2)), Value((f3_105309 * num(add(Value(0.6), ({ const Value t265984[] = {Value(i_105313), Value(5.0)}; call(G.hash_226, undefined, t265984, uint32_t(2)); })))))}; invoke(t265982, NM(431), SITE(176114), t265983, uint32_t(4)); }); });
}
} }
(void)({ const Value t265985 = p2_105310; ({ const Value t265986[] = {Value(0.25), Value(0.485), Value(0.014), TX(17274), G.INK20_5413, Value(0.004)}; invoke(t265985, NM(112), SITE(176115), t265986, uint32_t(6)); }); });
return undefined;
}
// back 168051
Value w20104(const Call& c) { Globals& G = *now_; (void)c;     Value p_105391 = c[0]; 
(void)({ const Value t266124[] = {p_105391, Value(1.5), Value(0.42)}; call(G.board8_5445, undefined, t266124, uint32_t(3)); });
(void)({ const double t266125 = 0.4; set(get(p_105391, NM(7), SITE(176169)), NM(45), Value(t266125), SITE(176170)); t266125; });
(void)({ const Value t266126 = p_105391; ({ const Value t266127[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6277), Value(0.006)}; invoke(t266126, NM(175), SITE(176171), t266127, uint32_t(7)); }); });
(void)({ const double t266128 = 1.0; set(get(p_105391, NM(7), SITE(176172)), NM(45), Value(t266128), SITE(176173)); t266128; });
(void)({ const Value t266129 = p_105391; ({ const Value t266130[] = {Value(1.27), Value(0.1), Value(function(w20105, "", 1, {}, 2))}; invoke(t266129, NM(431), SITE(176174), t266130, uint32_t(3)); }); });
(void)({ const Value t266131 = p_105391; ({ const Value t266132[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4163), Value(0.004)}; invoke(t266131, NM(183), SITE(176175), t266132, uint32_t(3)); }); });
(void)({ const Value t266133 = p_105391; ({ const Value t266134[] = {Value(0.4), Value(0.07), Value(function(w20106, "", 1, {}, 2)), Value(0.25)}; invoke(t266133, NM(431), SITE(176176), t266134, uint32_t(4)); }); });
return undefined;
}
// function 168507
Value w20178(const Call& c) { (void)c;     Value p2_105584 = c[0]; 
(void)({ const Value t266738 = p2_105584; ({ const Value t266739[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t266738, NM(315), SITE(176402), t266739, uint32_t(3)); }); });
for (Walk t266740(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t266740.next();) { Value a2_105585 = t266740.now();
(void)({ const Value t266741 = p2_105584; ({ const Value t266742[] = {Value((num(a2_105585) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17461)}; invoke(t266741, NM(126), SITE(176403), t266742, uint32_t(5)); }); });
}
(void)({ const Value t266743 = p2_105584; ({ const Value t266744[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16599)}; invoke(t266743, NM(126), SITE(176404), t266744, uint32_t(5)); }); });
(void)({ const Value t266745 = p2_105584; ({ const Value t266746[] = {Value(0.0), Value(0.13), Value(function(w20179, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t266745, NM(431), SITE(176405), t266746, uint32_t(5)); }); });
return undefined;
}
// live 169350
Value w20286(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_105965 = c.fn->held_()[0]; const Value morning_105966 = c.fn->held_()[1];  Value p_105977 = c[0]; Value t_105978 = c[1]; Value q2_105979 = c[2]; 
(void)({ const Value t267626[] = {p_105977, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_105965) ? 3.0 : 9.0)), Value((truthy(stop2_105965) ? 41.0 : 47.0)), made(SHAPE(2770), {TX(17296), (truthy(stop2_105965) ? Value(12.0) : add(Value(8.0), t_105978))})}; call(G.clockface_5487, undefined, t267626, uint32_t(7)); });
if (!truthy(morning_105966)) {
{
(void)({ const Value t267627 = p_105977; ({ const Value t267628[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5572), Value(0.015)}; invoke(t267627, NM(183), SITE(176865), t267628, uint32_t(3)); }); });
(void)({ const Value t267629 = p_105977; ({ const Value t267630[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(16857)}; invoke(t267629, NM(221), SITE(176866), t267630, uint32_t(2)); }); });
}
}
if (truthy(stop2_105965)) {
{
(void)({ const Value t267631 = p_105977; ({ const Value t267632[] = {Value(2.72), Value(0.74), Value(function(w20287, "", 1, {}, 2))}; invoke(t267631, NM(431), SITE(176867), t267632, uint32_t(3)); }); });
(void)({ const Value t267633 = p_105977; ({ const Value t267634[] = {Value(1.4), Value(0.74), Value(function(w20288, "", 1, {}, 2))}; invoke(t267633, NM(431), SITE(176868), t267634, uint32_t(3)); }); });
(void)({ const Value t267635[] = {p_105977, t_105978, Value(1.4), Value(0.86)}; call(G.steam3_5431, undefined, t267635, uint32_t(4)); });
}
}
return undefined;
}
// over 171218
Value w20635(const Call& c) { (void)c;     Value p_106950 = c[0]; 
return ({ const Value t270302 = p_106950; ({ const Value t270303[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t270302, NM(314), SITE(178096), t270303, uint32_t(5)); }); });
}
// function 172035
Value w20763(const Call& c) { (void)c;   const Value c2_107214 = c.fn->held_()[0];  Value x_107220 = c[0]; 
return Value(({ Value t271449 = get(x_107220, NM(49), SITE(179238)); equal(t271449, get(c2_107214, NM(412), SITE(179239))); }));
}
// function 173787
Value w21060(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273587 = G.holdA_5720; truthy(t273587) ? Value(t273587) : Value(!truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 174081
Value w21118(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_107788 = c.fn->held_()[0];  Value e_107791 = c[0]; 
if (equal(get(G.S36_5584, NM(322), SITE(181651)), TX(2787))) {
{
(void)f21117(e_107791);
{ try {
(void)({ const Value t273831 = f3_107788; ({ const Value t273832[] = {get(e_107791, NM(2358), SITE(181652))}; invoke(t273831, NM(2359), SITE(181653), t273832, uint32_t(1)); }); });
}
 catch (Thrown& t273830) { (void)t273830; 
} }
}
}
return undefined;
}
// footwork 174294
Value w21193(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_107900 = call(G.feet2_5813, undefined, nullptr, uint32_t(0)); Value was_107901 = G.padFeet_5812;
if (equal(f3_107900, was_107901)) {
return undefined;
}
(void)({ const Value t274256 = G.pad2_5854; invoke(t274256, NM(3850), SITE(182068), nullptr, uint32_t(0)); });
(void)f6079();
if (truthy(({ const Value t274257 = get(G.S36_5584, NM(2337), SITE(182069)); !truthy(t274257) ? t274257 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t274258[] = {(equal(f3_107900, Value(2.0)) ? glue({TX(18864), ({ const Value t274259 = G.pad2_5854; ({ const Value t274260[] = {TX(14335)}; invoke(t274259, NM(64), SITE(182070), t274260, uint32_t(1)); }); }), TX(18865)}) : (equal(f3_107900, Value(1.0)) ? glue({TX(18866), ({ const Value t274261 = G.pad2_5854; ({ const Value t274262[] = {TX(14335)}; invoke(t274261, NM(64), SITE(182071), t274262, uint32_t(1)); }); }), TX(18867)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say3_6976, undefined, t274258, uint32_t(3)); });
}
return undefined;
}
// function 174383
Value w21228(const Call& c) { Globals& G = *now_; (void)c;     Value i_107929 = c[0]; 
(void)({ Value t274421 = ({ const Value t274418 = G.shEl_5783; ({ const Value t274419[] = {glue({TX(13963), get(get(i_107929, NM(2362), SITE(182211)), NM(77), SITE(182212)), TX(13964)})}; invoke(t274418, NM(2369), SITE(182213), t274419, uint32_t(1)); }); }); ({ const Value t274420 = (equal(get(get(i_107929, NM(2362), SITE(182209)), NM(77), SITE(182210)), TX(40)) ? ({ const Value t274409 = G.U_21; ({ const Value t274410[] = {TX(4988), Value(num(get(i_107929, NM(495), SITE(182199)))), Value(1.0)}; invoke(t274409, NM(77), SITE(182200), t274410, uint32_t(3)); }); }) : (equal(get(get(i_107929, NM(2362), SITE(182207)), NM(77), SITE(182208)), TX(18637)) ? glue({Value(std::floor(num(get(i_107929, NM(495), SITE(182201))))), TX(115), ({ const Value t274411 = Value(toStr(Value(std::floor(((Jmod(num(get(i_107929, NM(495), SITE(182202))), 1.0) * 60.0) + 0.01))))); ({ const Value t274412[] = {Value(2.0), TX(10)}; invoke(t274411, NM(987), SITE(182203), t274412, uint32_t(2)); }); })}) : (equal(get(get(i_107929, NM(2362), SITE(182205)), NM(77), SITE(182206)), TX(18647)) ? ({ const Value t274413 = G.U_21; ({ const Value t274414[] = {TX(5079), Value((108.0 * Jpow(num(({ const Value t274415[] = {i_107929}; call(G.worth2_5826, undefined, t274415, uint32_t(1)); })), 1.4)))}; invoke(t274413, NM(77), SITE(182204), t274414, uint32_t(2)); }); }) : (truthy(({ const Value t274417[] = {i_107929}; call(G.worth2_5826, undefined, t274417, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t274416[] = {i_107929}; call(G.worth2_5826, undefined, t274416, uint32_t(1)); })) * 100.0))), TX(4815)) : TX(3235))))); set(t274421, NM(2317), t274420, SITE(182214)); t274420; }); });
return undefined;
}
// function 174624
Value w21246(const Call& c) { (void)c;      
return f6061(TX(3025), undefined);
}
// done 175739
Value w21378(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t275058[] = {Value(1.0)}; call(G.greeted_4340, undefined, t275058, uint32_t(1)); });
(void)({ const Value t275059[] = {null}; call(G.point_5845, undefined, t275059, uint32_t(1)); });
return undefined;
}
// function 175775
Value w21381(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t275080 = get(G.S36_5584, NM(930), SITE(182831)); !truthy(t275080) ? t275080 : Value(!truthy(get(global(NM(5), SITE(182832)), NM(952), SITE(182833)))); }))) {
(void)({ const Value t275081 = G.pad2_5854; ({ const Value t275082[] = {Value(0.008)}; invoke(t275081, NM(4076), SITE(182834), t275082, uint32_t(1)); }); });
}
return undefined;
}
// function 175938
Value w21399(const Call& c) { (void)c;     Value r_108091 = c[0]; 
return ({ const Value t275176[] = {r_108091, Value(0.0)}; call(global(NM(1030), SITE(182933)), undefined, t275176, uint32_t(2)); });
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f49, "townfolk.js:57 of3"},
{(const void*)w132, "germanykit.js:10 area"},
{(const void*)w134, "germanykit.js:12 lines"},
{(const void*)f155, "germanykit.js:35 put6"},
{(const void*)w189, "waterface.js:47 function"},
{(const void*)w265, "window.js:20 function"},
{(const void*)w285, "germanyland.js:119 function"},
{(const void*)w310, "road.js:66 trend"},
{(const void*)w372, "road.js:28 function"},
{(const void*)w422, "road.js:190 function"},
{(const void*)f429, "road.js:194 pressure"},
{(const void*)f460, "roadfine.js:38 bust"},
{(const void*)w599, "figure.js:211 skis"},
{(const void*)w676, "fauna.js:193 function"},
{(const void*)w689, "fauna.js:221 function"},
{(const void*)f715, "wildkin.js:48 put6"},
{(const void*)w864, "restplace.js:41 function"},
{(const void*)g986, "stationlocal.js:109 function"}, {(const void*)w986, "stationlocal.js:109 function"},
{(const void*)g1058, "stationlocal.js:147 function"}, {(const void*)w1058, "stationlocal.js:147 function"},
{(const void*)w1066, "stationlocal.js:149 function"},
{(const void*)w1076, "stationlocal.js:159 function"},
{(const void*)g1093, "stationwild.js:8 police"}, {(const void*)w1093, "stationwild.js:8 police"},
{(const void*)g1223, "stationwild.js:62 function"}, {(const void*)w1223, "stationwild.js:62 function"},
{(const void*)g1228, "stationwild.js:63 function"}, {(const void*)w1228, "stationwild.js:63 function"},
{(const void*)g1282, "stationrest.js:59 function"}, {(const void*)w1282, "stationrest.js:59 function"},
{(const void*)g1322, "stationrest.js:75 function"}, {(const void*)w1322, "stationrest.js:75 function"},
{(const void*)g1445, "stationmoon.js:32 function"}, {(const void*)w1445, "stationmoon.js:32 function"},
{(const void*)f1473, "stationway.js:30 at14"},
{(const void*)f1485, "stationlife.js:233 shadow"},
{(const void*)w1558, "carpipes.js:24 function"},
{(const void*)f1669, "carart.js:1419 seg2"},
{(const void*)w1679, "carart.js:1436 function"},
{(const void*)f1721, "clouds.js:54 is"},
{(const void*)f1740, "clouds.js:244 lowFog"},
{(const void*)f1751, "weather.js:213 hourAt"},
{(const void*)f1943, "light.js:115 q3"},
{(const void*)f1975, "roadview.js:212 clouds2"},
{(const void*)w2019, "roadview.js:363 function"},
{(const void*)w2021, "roadview.js:366 function"},
{(const void*)f2036, "roadview.js:410 body3"},
{(const void*)w2073, "roadview.js:451 function"},
{(const void*)w2283, "roadview.js:281 little"},
{(const void*)f2291, "roadview.js:294 fore2"},
{(const void*)f2303, "roadview.js:550 low9"},
{(const void*)f2359, "roadview.js:815 no"},
{(const void*)w2367, "alpsvillage.js:35 function"},
{(const void*)f2405, "nevadaview.js:77 outline3"},
{(const void*)w2417, "nevadaview.js:112 function"},
{(const void*)f2426, "nevadaview.js:126 fill"},
{(const void*)w2601, "africahouses.js:26 function"},
{(const void*)f2664, "stalls.js:26 stand3"},
{(const void*)w2707, "asiaview.js:83 function"},
{(const void*)f2743, "asiaview.js:137 seen2"},
{(const void*)f2778, "asiaview.js:399 house3"},
{(const void*)w2915, "floridaview.js:217 function"},
{(const void*)f2952, "floridaplaces.js:62 ok2"},
{(const void*)f3053, "mooncity.js:39 columns"},
{(const void*)w3116, "mooncity.js:113 function"},
{(const void*)f3191, "mooncity.js:199 lining"},
{(const void*)f3206, "mooncity.js:214 want"},
{(const void*)f3223, "mooncity.js:234 add10"},
{(const void*)f3263, "moonsky.js:85 flash2"},
{(const void*)f3306, "moonlockview.js:131 boardFace"},
{(const void*)f3496, "japantokyo.js:174 zn"}, {(const void*)w3496, "japantokyo.js:174 zn"},
{(const void*)f3586, "japansights.js:54 belltower"},
{(const void*)f3607, "japansights.js:89 ledwall"}, {(const void*)w3607, "japansights.js:89 ledwall"},
{(const void*)f3900, "stop.js:18 verge5"},
{(const void*)f3949, "form3.js:81 order"},
{(const void*)w4004, "form3.js:122 function"},
{(const void*)w4027, "form3.js:131 function"},
{(const void*)f4105, "houses.js:47 ring6"},
{(const void*)f4214, "meet.js:103 paint4"},
{(const void*)f4267, "tokyo.js:40 poles2"},
{(const void*)f4310, "wetland.js:26 dice6"},
{(const void*)w4364, "solid.js:9 function"},
{(const void*)w4427, "solid.js:61 function"},
{(const void*)w4434, "solid.js:65 function"},
{(const void*)w4500, "solid.js:100 function"},
{(const void*)w4582, "traffic.js:152 function"},
{(const void*)w4604, "traffic.js:438 function"},
{(const void*)w4655, "moonview.js:38 function"},
{(const void*)f4782, "surround.js:10 absorb"},
{(const void*)w4787, "radio.js:22 function"},
{(const void*)w4838, "builder.js:111 function"},
{(const void*)f4876, "builder.js:21 keepOld"},
{(const void*)w4944, "story.js:573 function"},
{(const void*)w5016, "career.js:363 prace"},
{(const void*)w5090, "career.js:699 function"},
{(const void*)w5117, "career.js:747 function"},
{(const void*)f5168, "career.js:896 without3"},
{(const void*)w5254, "shoprudy.js:31 function"},
{(const void*)w5282, "shoprudy.js:40 function"},
{(const void*)f5374, "shopollie.js:64 hang2"},
{(const void*)w5391, "shopollie.js:72 function"},
{(const void*)w5526, "shophome.js:64 function"},
{(const void*)w5629, "shopshed.js:199 at"},
{(const void*)w5640, "shopshed.js:216 at"},
{(const void*)f5740, "shoppaint.js:29 garage"},
{(const void*)f5815, "shopacts.js:87 pipe4"}, {(const void*)w5815, "shopacts.js:87 pipe4"},
{(const void*)f5865, "shoplife.js:63 weeks3"},
{(const void*)w5867, "shoplife.js:72 function"},
{(const void*)w5881, "shopdeal.js:9 function"},
{(const void*)w5893, "shopdeal.js:66 view"},
{(const void*)w5921, "shopdeal.js:113 function"},
{(const void*)w5972, "shopfilm.js:51 function"},
{(const void*)w5990, "storynear.js:73 function"},
{(const void*)f6084, "main.js:526 clock5"},
{(const void*)w6117, "clocks.js:1 tank"},
{(const void*)w6143, "draw.js:39 function"},
{(const void*)w6144, "draw.js:41 fingerTime"},
{(const void*)w6161, "draw.js:96 label"},
{(const void*)w6271, "dials2.js:24 back"},
{(const void*)w6340, "dials2.js:212 back"},
{(const void*)w6417, "dials2.js:399 function"},
{(const void*)w6513, "dials.js:133 constructor"},
{(const void*)w6754, "clocks.js:6 mix2"},
{(const void*)w6783, "clocks.js:57 on"},
{(const void*)w6860, "clocks.js:268 function"},
{(const void*)w6935, "beat.js:11 function"},
{(const void*)w6964, "roadshape.js:10 shape"},
{(const void*)w7097, "form.js:39 bezierCurveTo"},
{(const void*)w7261, "germanydom.js:54 r"},
{(const void*)w7263, "germanydom.js:56 function"},
{(const void*)w7282, "germanydom.js:101 day"},
{(const void*)w7470, "germanysights.js:139 function"},
{(const void*)w7471, "germanysights.js:141 regionAt"},
{(const void*)w7498, "germanyland.js:18 rhine"},
{(const void*)w7542, "germanyland.js:71 share"},
{(const void*)w7588, "germanyregions.js:48 species"},
{(const void*)w7613, "germanylittles.js:36 bikes"},
{(const void*)w7655, "germanylittles.js:105 bonfire"},
{(const void*)w7837, "roadclose.js:46 function"},
{(const void*)w7880, "roadroom.js:10 sway"},
{(const void*)w7957, "roadhand.js:106 backs"},
{(const void*)w8028, "traffic.js:190 function"},
{(const void*)w8207, "wildkin.js:92 function"},
{(const void*)w8279, "roadyard.js:12 beside"},
{(const void*)w8407, "roadstop.js:184 function"},
{(const void*)w8475, "stationrest.js:37 function"},
{(const void*)g8561, "stationplays.js:116 function"}, {(const void*)w8561, "stationplays.js:116 function"},
{(const void*)w8584, "stationway.js:48 ours"},
{(const void*)w8696, "stationlife.js:176 function"},
{(const void*)w8733, "stationlife.js:218 locked"},
{(const void*)w8740, "stationlife.js:222 pieces"},
{(const void*)f8753, "stationlife.js:245 Y"}, {(const void*)w8753, "stationlife.js:245 Y"},
{(const void*)w8904, "paint.js:72 hills"},
{(const void*)w9111, "roadage.js:53 function"},
{(const void*)f9148, "roadage.js:92 someLane"}, {(const void*)w9148, "roadage.js:92 someLane"},
{(const void*)w9174, "roadage.js:137 function"},
{(const void*)w9295, "weather.js:50 blank"},
{(const void*)w9341, "wild.js:17 when"},
{(const void*)w9571, "shopthings.js:126 function"},
{(const void*)f9608, "shopwrecks.js:67 turn5"},
{(const void*)w9630, "shopwrecks.js:88 function"},
{(const void*)w9671, "roaddust.js:48 soil"},
{(const void*)w9686, "roadpaint.js:52 soilWet"},
{(const void*)w9741, "roadview.js:40 function"},
{(const void*)w9754, "roadview.js:83 between"},
{(const void*)f9810, "alpssights.js:10 at14"},
{(const void*)w9831, "alpssights.js:44 woodbridge"},
{(const void*)w9936, "alpsland.js:17 has3"},
{(const void*)w10015, "alpslittles.js:17 lemonstand"},
{(const void*)w10145, "nevadaview.js:159 function"},
{(const void*)w10220, "nevadaview.js:281 cross"},
{(const void*)w10310, "nevadaland.js:143 function"},
{(const void*)w10374, "lap.js:13 duster"},
{(const void*)w10457, "nevadasights.js:94 function"},
{(const void*)w10534, "nevadalittles.js:16 doer"},
{(const void*)w10606, "nevadalittles.js:109 oldwreck"},
{(const void*)w10714, "nevadacity.js:79 function"},
{(const void*)w10893, "africalittles.js:59 walkers"},
{(const void*)w10928, "africalittles.js:89 bigfive"},
{(const void*)w11076, "africamarket.js:12 bananas"},
{(const void*)w11108, "africamarket.js:35 craft"},
{(const void*)w11154, "asiaview.js:20 neonText2"},
{(const void*)w11156, "asiaview.js:23 SHORE"},
{(const void*)w11218, "asiaview.js:237 ruins"},
{(const void*)w11248, "asiaview.js:299 tarp2"},
{(const void*)w11334, "asiaplaces.js:151 function"},
{(const void*)w11335, "asiaplaces.js:155 pearlfarm"},
{(const void*)w11439, "africaplaces.js:25 rift"},
{(const void*)w11449, "africaplaces.js:120 function"},
{(const void*)f11483, "africaplaces.js:158 teeth"},
{(const void*)w11585, "africa.js:77 dry"},
{(const void*)w11601, "africa.js:137 species"},
{(const void*)w11611, "africa.js:172 species"},
{(const void*)w11647, "asiabazaar.js:32 function"},
{(const void*)w11666, "asiabazaar.js:56 fronts10"},
{(const void*)w11670, "asiabazaar.js:61 tree2"},
{(const void*)w11745, "floridaview.js:20 royal"},
{(const void*)w11749, "floridaview.js:24 baldcypress"},
{(const void*)w11794, "floridaview.js:158 function"},
{(const void*)w11841, "floridaview.js:214 function"},
{(const void*)w11864, "floridaview.js:243 bonfire"},
{(const void*)w11876, "floridaview.js:255 kayaks"},
{(const void*)w12096, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12106, "floridaplaces.js:294 peanuts"},
{(const void*)w12177, "florida.js:70 species"},
{(const void*)w12196, "florida.js:99 function"},
{(const void*)w12213, "moonlock.js:20 lockAt"},
{(const void*)w12274, "moonstamp.js:54 function"},
{(const void*)w12463, "mooncity.js:241 roof"},
{(const void*)f12465, "mooncity.js:242 half5"},
{(const void*)w12500, "moonlockview.js:28 mural"},
{(const void*)f12501, "moonlockview.js:28 r"},
{(const void*)w12546, "moonsights.js:34 function"},
{(const void*)w12560, "moonstation.js:6 kindOf5"},
{(const void*)w12698, "japankit.js:16 koi"},
{(const void*)w12704, "japankit.js:17 cicada"},
{(const void*)w12870, "japanplaces.js:36 dam"},
{(const void*)w13009, "japanlittles.js:90 yukatas"},
{(const void*)w13033, "japanlittles.js:114 cherrypicnic"},
{(const void*)w13050, "japanlittles.js:132 monkeys"},
{(const void*)w13056, "japanlittles.js:138 teapickers"},
{(const void*)w13173, "stamps.js:22 run_"},
{(const void*)w13371, "sites.js:131 rail"},
{(const void*)w13407, "sites.js:171 up"},
{(const void*)w13413, "sites.js:189 up"},
{(const void*)w13437, "sites.js:231 function"},
{(const void*)w13456, "sites.js:358 idOf2"},
{(const void*)f13505, "close.js:23 now4"},
{(const void*)w13528, "moon.js:25 function"},
{(const void*)w13687, "moon.js:157 o"},
{(const void*)w13734, "moon.js:167 function"},
{(const void*)w13744, "moon.js:180 function"},
{(const void*)f13772, "moon.js:222 u"},
{(const void*)w13819, "form3.js:96 put"},
{(const void*)w13838, "houses.js:8 function"},
{(const void*)w13856, "meet.js:1 lights"},
{(const void*)w13916, "lines.js:18 place5"},
{(const void*)w14035, "scene.js:122 function"},
{(const void*)w14224, "scene.js:337 function"},
{(const void*)w14261, "pen.js:14 nums2"},
{(const void*)w14306, "solid.js:156 stand6"},
{(const void*)w14325, "traffic.js:15 function"},
{(const void*)w14338, "traffic.js:74 back"},
{(const void*)w14356, "traffic.js:105 function"},
{(const void*)w14396, "traffic.js:191 back"},
{(const void*)w14412, "traffic.js:228 nose"},
{(const void*)w14418, "traffic.js:236 function"},
{(const void*)w14462, "traffic.js:290 function"},
{(const void*)w14531, "traffic.js:426 nose"},
{(const void*)w14614, "traffic.js:571 first"},
{(const void*)w14751, "eight.js:449 rear"},
{(const void*)w14766, "eight.js:629 bonnet"},
{(const void*)w14771, "v12.js:42 front"},
{(const void*)w14922, "street.js:230 front"},
{(const void*)f14983, "icons.js:40 p"},
{(const void*)w15091, "cars3.js:379 dash"},
{(const void*)w15177, "hoods.js:9 gap2"},
{(const void*)w15203, "hoods.js:49 draw"},
{(const void*)w15258, "out.js:6 sub"},
{(const void*)w15365, "mirror.js:32 function"},
{(const void*)w15593, "view.js:61 function"},
{(const void*)w15600, "view.js:70 function"},
{(const void*)w15602, "view.js:70 function"},
{(const void*)w15629, "view.js:107 function"},
{(const void*)w15705, "room.js:74 function"},
{(const void*)w15732, "eight.js:8 function"},
{(const void*)w15805, "cab.js:26 squat"},
{(const void*)w15837, "cab.js:72 function"},
{(const void*)w15923, "scene.js:151 spray"},
{(const void*)w16012, "scene.js:529 wall"},
{(const void*)w16172, "strip.js:33 wear"},
{(const void*)w16181, "strip.js:52 function"},
{(const void*)w16250, "garage.js:23 dyno"},
{(const void*)w16440, "surroundlife.js:28 function"},
{(const void*)w16546, "surroundlife.js:140 function"},
{(const void*)w16629, "surroundlife.js:210 function"},
{(const void*)w16678, "surround.js:67 function"},
{(const void*)w16692, "surround.js:82 function"},
{(const void*)w16875, "station.js:37 function"},
{(const void*)w16893, "station.js:72 noise"},
{(const void*)w16963, "station.js:207 function"},
{(const void*)w16966, "station.js:213 stop"},
{(const void*)w16982, "station.js:233 level2"},
{(const void*)w16988, "radio.js:28 clock6"},
{(const void*)w17047, "announcer.js:65 function"},
{(const void*)w17107, "announcer.js:114 function"},
{(const void*)w17140, "stage.js:63 floor"},
{(const void*)w17349, "roadaid.js:60 feel"},
{(const void*)w17358, "roadfeel.js:11 say5"},
{(const void*)f17463, "tour.js:221 need3"},
{(const void*)w17555, "story.js:24 signed"},
{(const void*)w17673, "story.js:248 log"},
{(const void*)w17769, "story.js:404 log"},
{(const void*)w17857, "career.js:79 ours2"},
{(const void*)w17881, "career.js:170 he"},
{(const void*)w17949, "career.js:299 hornAt"},
{(const void*)w17974, "career.js:342 thirst"},
{(const void*)w17992, "career.js:407 function"},
{(const void*)w18082, "career.js:501 function"},
{(const void*)w18171, "career.js:602 function"},
{(const void*)w18244, "career.js:822 homeSum"},
{(const void*)w18543, "shoprudy.js:74 function"},
{(const void*)w18555, "shopcar.js:8 draw"},
{(const void*)w18566, "shopcar.js:35 function"},
{(const void*)w18608, "shopway.js:13 strokes2"},
{(const void*)w18673, "shopollie.js:12 fits"},
{(const void*)w18753, "shopollie.js:125 things16"},
{(const void*)w18815, "shopollie.js:191 function"},
{(const void*)w18859, "shopdrive.js:1 plan"},
{(const void*)w18901, "shopdrive.js:70 extras2"},
{(const void*)w18983, "shophome.js:103 state3"},
{(const void*)w19076, "shopshed.js:57 function"},
{(const void*)w19164, "shopshed.js:204 X"},
{(const void*)w19285, "shoplife.js:38 function"},
{(const void*)w19354, "shopvoice.js:44 part"},
{(const void*)w19399, "shopsound.js:37 function"},
{(const void*)w19403, "shopsound.js:45 due2"},
{(const void*)w19438, "shop.js:39 function"},
{(const void*)w19533, "shopview.js:18 function"},
{(const void*)w19635, "shopbig.js:48 function"},
{(const void*)w19683, "shopfilm.js:57 line7"},
{(const void*)w19741, "firstplaces.js:104 box"},
{(const void*)w19771, "firstplaces.js:155 sign"},
{(const void*)w19777, "firstplaces.js:160 lamps"},
{(const void*)w19799, "firstevening.js:40 function"},
{(const void*)f19833, "firstevening.js:105 box10"},
{(const void*)f19874, "firstevening.js:176 rag"},
{(const void*)w19876, "firstevening.js:176 function"},
{(const void*)w20069, "weekcard.js:95 function"},
{(const void*)w20104, "weekcard.js:119 back"},
{(const void*)w20178, "weekcard.js:170 function"},
{(const void*)w20286, "storyart.js:57 live"},
{(const void*)w20635, "storyart.js:227 over"},
{(const void*)w20763, "careerview.js:119 function"},
{(const void*)w21060, "main.js:287 function"},
{(const void*)w21118, "main.js:326 function"},
{(const void*)w21193, "main.js:398 footwork"},
{(const void*)w21228, "main.js:422 function"},
{(const void*)w21246, "main.js:446 function"},
{(const void*)w21378, "main.js:655 done"},
{(const void*)w21381, "main.js:657 function"},
{(const void*)w21399, "dyno.worker.js:8 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
