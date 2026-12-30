#include "game.hpp"
// h4 9381
Value f44(double e_7325, Value w_7308, Value side7_7322, Box* i_7316) { Globals& G = *now_; 
return ({ const Value t448[] = {get(w_7308, NM(106), SITE(331)), Value(((5600.0 + e_7325) + (less(side7_7322, Value(0.0), 1) ? 40.0 : 0.0))), i_7316->v}; call(G.hash_226, undefined, t448, uint32_t(3)); });
}
// function 10393
Value w125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_7805 = c.fn->held_()[0];  Value t_7915 = c[0]; Value q2_7916 = c[1]; 
if ((equal(Value(kindOf(q2_7916)), TX(100)) && (equal(q2_7916, TX(101)) || less(element(({ const Value t1170[] = {q2_7916}; call(G.colourOf_385, undefined, t1170, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1171 = G.SOFT_383; ({ const Value t1172[] = {self}; invoke(t1171, NM(232), SITE(777), t1172, uint32_t(1)); }); });
}
(void)({ const Value t1173 = stop2_7805; ({ const Value t1174[] = {self, t_7915, q2_7916}; invoke(t1173, NM(226), SITE(778), t1174, uint32_t(3)); }); });
return undefined;
}
// function 12202
Value w210(const Call& c) { (void)c;   const Value d_8668 = c.fn->held_()[0];  Value v_8692 = c[0]; 
return Value((num(v_8692) * (truthy(d_8668) ? 0.8 : 0.98)));
}
// fronts 14953
Value f250(Value K_9005) { Globals& G = *now_; 
const Value t3400 = K_9005; needObject(t3400); Value c2_9006 = get(t3400, NM(128), SITE(2167)); Value world_9007 = get(t3400, NM(119), SITE(2168)); Value items_9008 = get(t3400, NM(197), SITE(2169)); Value s2_9009 = get(t3400, NM(77), SITE(2170)); Value f3_9010 = get(t3400, NM(181), SITE(2171)); Value dz_9011 = get(t3400, NM(285), SITE(2172)); double z_9012 = 60.0; double m3_9013 = (num(f3_9010) / num(add(Value(z_9012), dz_9011))); double G16_9014 = 15.5; double a2_9015 = std::floor((((num(s2_9009) - ((num(s2_9009) - num(get(K_9005, NM(117), SITE(2173)))) * 1.3)) - 30.0) / G16_9014)); double b_9016 = std::ceil((num(add(s2_9009, Value(((num(get(K_9005, NM(118), SITE(2174))) - num(s2_9009)) * 1.3)))) / G16_9014));
{ Box* i_9017 = box(Value(a2_9015));
for (bool t3401 = false;; t3401 = true) { if (t3401) { i_9017 = box(i_9017->v); (i_9017->v = Value((num(i_9017->v) + 1.0)));
 } if (!less(i_9017->v, Value(b_9016), 2)) break;
{
double X_9018 = (num(i_9017->v) * G16_9014); Value t_9020 = ({ const Value t3402[] = {K_9005, Value(X_9018)}; call(G.homeAt_310, undefined, t3402, uint32_t(2)); });
if ((!truthy(t_9020) || !truthy(({ const Value t3403 = K_9005; ({ const Value t3404[] = {Value((X_9018 + 7.0)), Value(22.0)}; invoke(t3403, NM(305), SITE(2175), t3404, uint32_t(2)); }); })))) {
continue;
}
Value x_9021 = ({ const Value t3405 = K_9005; ({ const Value t3406[] = {Value(X_9018), Value(z_9012)}; invoke(t3405, NM(296), SITE(2176), t3406, uint32_t(2)); }); }); Value y_9022 = add(({ const Value t3407 = K_9005; ({ const Value t3408[] = {({ const Value t3409 = world_9007; ({ const Value t3410[] = {Value((X_9018 + 6.0))}; invoke(t3409, NM(40), SITE(2177), t3410, uint32_t(1)); }); }), Value(z_9012)}; invoke(t3407, NM(297), SITE(2178), t3408, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9021, add(get(K_9005, NM(300), SITE(2179)), Value(10.0)), 1) || less(x_9021, Value((num(get(get(K_9005, NM(82), SITE(2180)), NM(7), SITE(2181))) - (24.0 * m3_9013))), 0))) {
continue;
}
double mid5_9023 = Jround(((num(({ Value t3411 = get(t_9020, NM(77), SITE(2182)); add(t3411, get(t_9020, NM(75), SITE(2183))); })) / 2.0) / G16_9014));
if (((equal(i_9017->v, Value(mid5_9023)) || equal(i_9017->v, Value((mid5_9023 + 1.0)))) || less(f251(0.0, world_9007, i_9017), Value(0.12), 0))) {
continue;
}
bool inn_9024 = less(f251(1.0, world_9007, i_9017), Value(0.16), 0); double w_9025 = (inn_9024 ? 14.4 : (9.0 + (5.0 * num(f251(2.0, world_9007, i_9017))))); double fl_9026 = (inn_9024 ? 2.0 : (1.0 + (less(f251(3.0, world_9007, i_9017), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f231(K_9005, x_9021, y_9022, Value(m3_9013), made(SHAPE(31), {Value(w_9025), Value(fl_9026), ({ Value t3412 = get(world_9007, NM(106), SITE(2184)); add(t3412, Value((num(i_9017->v) * 13.0))); }), Value(less(f251(4.0, world_9007, i_9017), Value(0.62), 0)), Value((inn_9024 || less(f251(5.0, world_9007, i_9017), Value(0.25), 0)))}));
if ((inn_9024 || less(f251(5.0, world_9007, i_9017), Value(0.25), 0))) {
{
double j_9028 = Jmod((Jmod(num(i_9017->v), 6.0) + 6.0), 6.0); double half5_9029 = (less(f251(6.0, world_9007, i_9017), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9030 = (inn_9024 ? element(listed({TX(125), TX(126), TX(127), TX(128), TX(129), TX(130), TX(131), TX(132), TX(133), TX(134), TX(135), TX(136)}), (j_9028 + half5_9029)) : element(listed({TX(137), TX(138), TX(139), TX(140), TX(141), TX(142), TX(143), TX(144), TX(145), TX(146), TX(147), TX(148)}), (j_9028 + half5_9029)));
(void)({ const Value t3415 = ({ const Value t3413 = K_9005; ({ const Value t3414[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9013)))), Value(700.0)}; invoke(t3413, NM(283), SITE(2185), t3414, uint32_t(2)); }); }); set(c2_9006, NM(24), t3415, SITE(2186)); t3415; });
Value W8_9031 = add(get(({ const Value t3416 = c2_9006; ({ const Value t3417[] = {n3_9030}; invoke(t3416, NM(26), SITE(2187), t3417, uint32_t(1)); }); }), NM(27), SITE(2188)), Value(6.0)); double h4_9032 = (1.25 * m3_9013);
(void)({ const Value t3422 = ({ const Value t3418 = K_9005; ({ const Value t3419[] = {({ const Value t3420 = get(K_9005, NM(171), SITE(2189)); ({ const Value t3421[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3420, NM(267), SITE(2190), t3421, uint32_t(1)); }); })}; invoke(t3418, NM(233), SITE(2191), t3419, uint32_t(1)); }); }); set(c2_9006, NM(25), t3422, SITE(2192)); t3422; });
(void)({ const Value t3423 = c2_9006; ({ const Value t3424[] = {Value(({ Value t3425 = add(x_9021, Value(((w_9025 / 2.0) * m3_9013))); (num(t3425) - (num(W8_9031) / 2.0)); })), Value((num(y_9022) - (3.4 * m3_9013))), W8_9031, Value(h4_9032)}; invoke(t3423, NM(44), SITE(2193), t3424, uint32_t(4)); }); });
(void)({ const Value t3429 = ({ const Value t3426 = K_9005; ({ const Value t3427[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3428 = (0.55 + (0.4 * num(get(get(K_9005, NM(171), SITE(2194)), NM(263), SITE(2195))))); (t3428 + (0.3 * num(get(get(K_9005, NM(171), SITE(2196)), NM(203), SITE(2197))))); }))}; invoke(t3426, NM(233), SITE(2198), t3427, uint32_t(2)); }); }); set(c2_9006, NM(25), t3429, SITE(2199)); t3429; });
(void)({ const Value t3430 = TX(11); set(c2_9006, NM(28), t3430, SITE(2200)); t3430; });
(void)({ const Value t3431 = c2_9006; ({ const Value t3432[] = {n3_9030, add(x_9021, Value(((w_9025 / 2.0) * m3_9013))), Value((num(y_9022) - (2.42 * m3_9013)))}; invoke(t3431, NM(29), SITE(2201), t3432, uint32_t(3)); }); });
(void)({ const Value t3433 = TX(12); set(c2_9006, NM(28), t3433, SITE(2202)); t3433; });
}
}
if (((less(get(get(K_9005, NM(171), SITE(2203)), NM(203), SITE(2204)), Value(0.01), 1) && less(get(K_9005, NM(332), SITE(2205)), Value(0.5), 1)) && less(f251(7.0, world_9007, i_9017), Value(0.6), 0))) {
{
{ double e_9033 = 0.0;
for (; (e_9033 <= 12.0); (e_9033 = (e_9033 + 1.0))) {
{
(void)({ const Value t3439 = ({ const Value t3435 = K_9005; ({ const Value t3436[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3437 = get(K_9005, NM(171), SITE(2206)); ({ const Value t3438[] = {f251(22.0, world_9007, i_9017), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3437, NM(101), SITE(2207), t3438, uint32_t(4)); }); }))))}; invoke(t3435, NM(233), SITE(2208), t3436, uint32_t(2)); }); }); set(c2_9006, NM(25), t3439, SITE(2209)); t3439; });
(void)({ const Value t3440 = c2_9006; ({ const Value t3441[] = {add(x_9021, Value((((w_9025 * m3_9013) * e_9033) / 12.0))), Value((num(y_9022) - ((3.1 + (0.3 * std::sin((e_9033 * 1.05)))) * m3_9013))), Value(1.3), Value(1.3)}; invoke(t3440, NM(44), SITE(2210), t3441, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w250(const Call& c) { (void)c;  return Value(f250(c[0])); }
// function 19291
Value w329(const Call& c) { (void)c;     Value o_9689 = c[0]; 
return get(o_9689, NM(436), SITE(3051));
}
// seek 19643
Value w441(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10039 = c[0]; Value from3_10040 = c[1]; 
{ double j_10041 = std::floor((num(from3_10040) / G.J2_664)); double n3_10042 = 0.0;
for (; (n3_10042 < 60.0); (j_10041 = (j_10041 + 1.0)), (n3_10042 = (n3_10042 + 1.0))) {
for (Walk t5320(f368(Value(j_10041), journeys9_9436, JOURNEYS_9430, seed2_9426)); t5320.next();) { Value c2_10043 = t5320.now();
if ((equal(get(c2_10043, NM(89), SITE(3413)), type_10039) && less(get(c2_10043, NM(98), SITE(3414)), from3_10040, 1))) {
return get(c2_10043, NM(98), SITE(3415));
}
}
} }
return null;
}
// bottle 25642
Value w566(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value t_10982 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6]; const Value time_10990 = c.fn->held_()[7]; const Value S37_10988 = c.fn->held_()[8]; const Value area5_10986 = c.fn->held_()[9];   
(void)({ double t7791 = (num(x_10991) - 0.03); double t7792 = (num(y_10992) - 0.04); f555(Value(t7791), Value(t7792), 0.07, 0.17, ({ const Value t7789[] = {({ const Value t7790 = get(o_10989, NM(149), SITE(5310)); truthy(t7790) ? t7790 : TX(344); })}; call(tint4_10983, undefined, t7789, uint32_t(1)); }), undefined, area5_10986); });
(void)({ double t7794 = (num(x_10991) - 0.01); Value t7795 = add(y_10992, Value(0.13)); f555(Value(t7794), t7795, 0.03, 0.05, ({ const Value t7793[] = {TX(345)}; call(tint4_10983, undefined, t7793, uint32_t(1)); }), Value(false), area5_10986); });
if ((equal(get(o_10989, NM(113), SITE(5311)), TX(346)) && less(t_10982, Value(0.6), 1))) {
{
(void)({ const Value t7797 = ({ const Value t7796[] = {TX(347)}; call(tint4_10983, undefined, t7796, uint32_t(1)); }); set(c2_10980, NM(158), t7797, SITE(5312)); t7797; });
(void)({ const Value t7799 = ({ const Value t7798[] = {Value(0.025), Value((0.9 * num(w_10981)))}; call(G.max2_849, undefined, t7798, uint32_t(2)); }); set(c2_10980, NM(162), t7799, SITE(5313)); t7799; });
(void)({ const Value t7800 = c2_10980; invoke(t7800, NM(159), SITE(5314), nullptr, uint32_t(0)); });
{ double i_11020 = 0.0;
for (; (i_11020 < 7.0); (i_11020 = (i_11020 + 1.0))) {
{
Value u_11021 = f58(time_10990, 1.9, i_11020, Value(7.0), undefined); Value X_11022 = ({ Value t7803 = add(element(S37_10988, 0.0), Value(0.02)); add(t7803, Value((0.16 * num(({ const Value t7802[] = {Value((i_11020 * 2.4))}; call(G.sin2_846, undefined, t7802, uint32_t(1)); }))))); }); double Y_11023 = ({ Value t7804 = add(element(S37_10988, 1.0), Value(0.34)); (num(t7804) - ((num(u_11021) * num(u_11021)) * 1.5)); });
(void)({ const Value t7805 = c2_10980; ({ const Value t7806[] = {X_11022, Value(Y_11023)}; invoke(t7805, NM(166), SITE(5315), t7806, uint32_t(2)); }); });
(void)({ const Value t7807 = c2_10980; ({ const Value t7808[] = {X_11022, Value((Y_11023 - 0.09))}; invoke(t7807, NM(165), SITE(5316), t7808, uint32_t(2)); }); });
}
} }
(void)({ const Value t7809 = c2_10980; invoke(t7809, NM(163), SITE(5317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cash 25765
Value w597(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t7938 = (num(x_10991) - 0.02); f555(Value(t7938), y_10992, 0.13, 0.06, ({ const Value t7937[] = {TX(378)}; call(tint4_10983, undefined, t7937, uint32_t(1)); }), undefined, area5_10986); });
return undefined;
}
// gun 25886
Value w629(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6]; const Value area5_10986 = c.fn->held_()[7];   
(void)({ Value t8084 = listed({listed({Value((num(x_10991) - 0.01)), Value((num(y_10992) - 0.1))}), listed({add(x_10991, Value(0.02)), add(y_10992, Value(0.01))})}); f556(t8084, 0.045, ({ const Value t8083[] = {TX(75)}; call(tint4_10983, undefined, t8083, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)f555(Value((num(x_10991) - 0.04)), y_10992, 0.17, 0.085, it_10993, undefined, area5_10986);
(void)({ Value t8086 = listed({listed({add(x_10991, Value(0.13)), add(y_10992, Value(0.042))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.042))})}); f556(t8086, 0.03, ({ const Value t8085[] = {TX(394)}; call(tint4_10983, undefined, t8085, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// probe 25904
Value w633(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value it_10993 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ Value t8107 = listed({listed({Value((num(x_10991) - 0.05)), y_10992}), listed({add(x_10991, Value(0.2)), Value((num(y_10992) - 0.06))})}); f556(t8107, 0.02, ({ const Value t8106[] = {TX(395)}; call(tint4_10983, undefined, t8106, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8108[] = {Value((num(x_10991) - 0.05)), y_10992, Value(0.03), it_10993, Value(false)}; call(disc_10987, undefined, t8108, uint32_t(5)); });
return undefined;
}
// box 25930
Value w641(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4];   
return ({ Value t8141 = add(element(S37_10988, 0.0), Value(0.12)); double t8142 = (num(y_10992) - 0.06); f555(t8141, Value(t8142), 0.42, 0.34, ({ const Value t8139[] = {({ const Value t8140 = get(o_10989, NM(149), SITE(5361)); truthy(t8140) ? t8140 : TX(428); })}; call(tint4_10983, undefined, t8139, uint32_t(1)); }), undefined, area5_10986); });
}
// crate 25931
Value w642(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value area5_10986 = c.fn->held_()[5];   
(void)({ Value t8144 = add(element(S37_10988, 0.0), Value(0.1)); double t8145 = (num(y_10992) - 0.04); f555(t8144, Value(t8145), 0.46, 0.28, ({ const Value t8143[] = {TX(429)}; call(tint4_10983, undefined, t8143, uint32_t(1)); }), undefined, area5_10986); });
{ double i_11050 = 0.0;
for (; (i_11050 < 4.0); (i_11050 = (i_11050 + 1.0))) {
(void)({ const Value t8147[] = {({ Value t8148 = add(element(S37_10988, 0.0), Value(0.17)); add(t8148, Value((i_11050 * 0.1))); }), add(y_10992, Value(0.26)), Value(0.055), ({ const Value t8149[] = {({ const Value t8151 = get(o_10989, NM(149), SITE(5362)); truthy(t8151) ? t8151 : ({ Value t8150 = listed({TX(406), TX(430)}); element(t8150, double(i32(i_11050) & i32(1.0))); }); })}; call(tint4_10983, undefined, t8149, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8147, uint32_t(5)); });
} }
return undefined;
}
// limbs2 26748
Value f681(Box* c2_11072, Value nearLegs_11155, Value leg3_11131, Value lc_11162) { 
(void)({ const Value t9143 = c2_11072->v; invoke(t9143, NM(159), SITE(5928), nullptr, uint32_t(0)); });
(void)({ const Value t9144 = nearLegs_11155; ({ const Value t9145[] = {leg3_11131}; invoke(t9144, NM(21), SITE(5929), t9145, uint32_t(1)); }); });
(void)({ const Value t9146 = lc_11162; set(c2_11072->v, NM(25), t9146, SITE(5930)); t9146; });
(void)({ const Value t9147 = c2_11072->v; invoke(t9147, NM(161), SITE(5931), nullptr, uint32_t(0)); });
return undefined;
}
// function 27418
Value w694(const Call& c) { (void)c;   const Value o_11437 = c.fn->held_()[0];  Value v_11522 = c[0]; 
return (truthy(get(o_11437, NM(291), SITE(6660))) ? ({ const Value t10189 = o_11437; ({ const Value t10190[] = {v_11522}; invoke(t10189, NM(291), SITE(6659), t10190, uint32_t(1)); }); }) : v_11522);
}
// function 29366
Value w754(const Call& c) { (void)c;   const Value c2_12038 = c.fn->held_()[0];   
return ({ const Value t11895 = c2_12038; invoke(t11895, NM(161), SITE(7630), nullptr, uint32_t(0)); });
}
// function 31479
static Sleeper g898(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12866 = c[0]; 
Value o_12867 = ({ const Value t13977 = S37_12866; ({ const Value t13978[] = {({ const Value t13979 = S37_12866; ({ const Value t13980[] = {TX(39), TX(721), TX(671)}; invoke(t13979, NM(919), SITE(8872), t13980, uint32_t(3)); }); }), TX(12)}; invoke(t13977, NM(920), SITE(8873), t13978, uint32_t(2)); }); }); Value g_12868 = ({ const Value t13981 = S37_12866; ({ const Value t13982[] = {TX(696), o_12867, made(SHAPE(184), {Value(false)})}; invoke(t13981, NM(921), SITE(8874), t13982, uint32_t(3)); }); }); Value k_12869 = ({ const Value t13983 = listed({Value(0.0), Value(1.0)}); ({ const Value t13984[] = {Value(function(w899, "", 1, {S37_12866, o_12867}, 2))}; invoke(t13983, NM(16), SITE(8875), t13984, uint32_t(1)); }); });
(void)({ const bool t13985 = true; set(g_12868, NM(923), Value(t13985), SITE(8876)); t13985; });
(void)({ const double t13986 = (num(get(o_12867, NM(7), SITE(8877))) - 0.95); set(g_12868, NM(7), Value(t13986), SITE(8878)); t13986; });
(void)({ const Value t13987 = S37_12866; ({ const Value t13988[] = {TX(696), Value((-18.0)), g_12868}; invoke(t13987, NM(902), SITE(8879), t13988, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13989 = S37_12866; ({ Arr* t13990 = array(3); t13990->push(({ const Value t13991 = o_12867; ({ const Value t13992[] = {Value((num(get(S37_12866, NM(7), SITE(8880))) - 2.6)), add(get(S37_12866, NM(108), SITE(8881)), Value(0.25)), made(SHAPE(181), {Value(0.8)})}; invoke(t13991, NM(918), SITE(8882), t13992, uint32_t(3)); }); })); t13990->push(({ const Value t13993 = g_12868; ({ const Value t13994[] = {Value((num(get(S37_12866, NM(7), SITE(8883))) - 0.9)), get(S37_12866, NM(108), SITE(8884)), made(SHAPE(181), {Value(0.8)})}; invoke(t13993, NM(918), SITE(8885), t13994, uint32_t(3)); }); })); spread(t13990, ({ const Value t13995 = k_12869; ({ const Value t13996[] = {Value(function(w900, "", 2, {S37_12866}, 2))}; invoke(t13995, NM(16), SITE(8886), t13996, uint32_t(1)); }); })); const Value t13990r = invoke(t13989, NM(270), SITE(8887), t13990->a, uint32_t(t13990->n)); keep(t13990); t13990r; }); })});
(void)({ const double t13997 = 1.0; set(o_12867, NM(114), Value(t13997), SITE(8888)); t13997; });
(void)({ const Value t13998 = TX(762); set(o_12867, NM(458), t13998, SITE(8889)); t13998; });
(void)({ const Value t13999 = TX(762); set(o_12867, NM(113), t13999, SITE(8890)); t13999; });
(void)({ const double t14000 = 1.0; set(g_12868, NM(761), Value(t14000), SITE(8891)); t14000; });

(void)(co_await Each{({ const Value t14001 = S37_12866; ({ const Value t14002[] = {({ Value t14003 = element(k_12869, 0.0); f901(t14003, add(get(S37_12866, NM(7), SITE(8892)), Value(2.4)), S37_12866); }), ({ Value t14004 = element(k_12869, 1.0); f901(t14004, add(get(S37_12866, NM(7), SITE(8893)), Value(0.9)), S37_12866); }), ({ const Value t14005 = Value(function(w903, "", 0, {S37_12866, g_12868}, 0)); call(t14005, undefined, nullptr, uint32_t(0)); })}; invoke(t14001, NM(270), SITE(8894), t14002, uint32_t(3)); }); })});
(void)({ const double t14006 = 0.0; set(g_12868, NM(761), Value(t14006), SITE(8895)); t14006; });
(void)(co_await Each{({ const Value t14007 = o_12867; ({ const Value t14008[] = {TX(735), Value(1.4)}; invoke(t14007, NM(922), SITE(8896), t14008, uint32_t(2)); }); })});
(void)({ const double t14009 = 0.0; set(o_12867, NM(458), Value(t14009), SITE(8897)); t14009; });
(void)({ const Value t14010 = TX(61); set(o_12867, NM(113), t14010, SITE(8898)); t14010; });
(void)(co_await Each{({ const Value t14011 = S37_12866; ({ Arr* t14012 = array(2); t14012->push(({ const Value t14013 = o_12867; ({ const Value t14014[] = {Value(1.0), made(SHAPE(181), {Value(0.85)})}; invoke(t14013, NM(924), SITE(8899), t14014, uint32_t(2)); }); })); spread(t14012, ({ const Value t14016 = ({ Arr* t14015 = array(2); t14015->push(g_12868); spread(t14015, k_12869); Value{t14015}; }); ({ const Value t14017[] = {Value(function(w904, "", 2, {S37_12866}, 2))}; invoke(t14016, NM(16), SITE(8900), t14017, uint32_t(1)); }); })); const Value t14012r = invoke(t14011, NM(270), SITE(8901), t14012->a, uint32_t(t14012->n)); keep(t14012); t14012r; }); })});
co_return undefined;
}
Value w898(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g898(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 31822
Value w961(const Call& c) { (void)c;     Value N8_12997 = c[0]; 
return Value(less(get(N8_12997, NM(273), SITE(9369)), Value(8.0), 1));
}
// function 32206
static Sleeper g1031(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13134 = c.fn->held_()[0]; const Value s2_13125 = c.fn->held_()[1]; const Value S37_13124 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15569 = c2_13134; ({ const Value t15570[] = {(less(s2_13125, Value(0.0), 1) ? add(element(get(S37_13124, NM(322), SITE(9960)), 1.0), Value(2.0)) : Value((num(element(get(S37_13124, NM(322), SITE(9961)), 0.0)) - 2.0))), get(c2_13134, NM(108), SITE(9962)), made(SHAPE(181), {Value((less(get(get(S37_13124, NM(939), SITE(9963)), NM(947), SITE(9964)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t15569, NM(918), SITE(9965), t15570, uint32_t(3)); }); })});
(void)({ const bool t15571 = true; set(c2_13134, NM(928), Value(t15571), SITE(9966)); t15571; });
co_return undefined;
}
Value w1031(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1031(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32524
Value w1083(const Call& c) { (void)c;   const Value S37_13244 = c.fn->held_()[0];   
return ({ const Value t16334 = S37_13244; ({ const Value t16335[] = {({ const Value t16336 = S37_13244; ({ const Value t16337[] = {TX(718), made(SHAPE(212), {TX(993), TX(1056), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t16336, NM(909), SITE(10469), t16337, uint32_t(2)); }); }), TX(12)}; invoke(t16334, NM(920), SITE(10470), t16335, uint32_t(2)); }); });
}
// function 32644
Value w1098(const Call& c) { (void)c;   const Value S37_13279 = c.fn->held_()[0]; const Value v_13282 = c.fn->held_()[1];  Value r_13283 = c[0]; Value i_13284 = c[1]; 
return ({ const Value t16526 = Value(function(w1099, "", 0, {S37_13279, i_13284, r_13283, v_13282}, 0)); call(t16526, undefined, nullptr, uint32_t(0)); });
}
// function 32697
Value w1108(const Call& c) { (void)c;     Value a2_13300 = c[0]; 
return ({ const Value t16697 = a2_13300; ({ const Value t16698[] = {TX(790), Value(1.8), made(SHAPE(183), {Value(1.0)})}; invoke(t16697, NM(922), SITE(10683), t16698, uint32_t(3)); }); });
}
// function 32850
Value w1128(const Call& c) { (void)c;     Value b_13347 = c[0]; 
return ({ const Value t17066 = b_13347; ({ const Value t17067[] = {TX(731), Value(2.0)}; invoke(t17066, NM(922), SITE(10926), t17067, uint32_t(2)); }); });
}
// function 33293
static Sleeper g1178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13463 = c[0]; 
Value v_13464 = (co_await Each{({ const Value t17942 = S37_13463; ({ const Value t17943[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17942, NM(930), SITE(11558), t17943, uint32_t(1)); }); })});
if (!truthy(v_13464)) {
co_return undefined;
}
Value a2_13465 = ({ const Value t17944 = v_13464; ({ const Value t17945[] = {({ const Value t17946 = S37_13463; ({ const Value t17947[] = {TX(718), TX(672), TX(1137)}; invoke(t17946, NM(919), SITE(11559), t17947, uint32_t(3)); }); })}; invoke(t17944, NM(924), SITE(11560), t17945, uint32_t(1)); }); });
(void)({ const double t17948 = 0.0; set(a2_13465, NM(662), Value(t17948), SITE(11561)); t17948; });
(void)(co_await Each{({ const Value t17949 = a2_13465; ({ const Value t17950[] = {add(get(v_13464, NM(533), SITE(11562)), Value(0.5)), get(v_13464, NM(84), SITE(11563))}; invoke(t17949, NM(918), SITE(11564), t17950, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17951 = a2_13465; ({ const Value t17952[] = {TX(657), Value(13.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17951, NM(922), SITE(11565), t17952, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17953 = a2_13465; ({ const Value t17954[] = {TX(60), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t17953, NM(922), SITE(11566), t17954, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17955 = a2_13465; ({ const Value t17956[] = {TX(60), Value(1.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t17955, NM(922), SITE(11567), t17956, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17957 = v_13464; ({ const Value t17958[] = {a2_13465}; invoke(t17957, NM(931), SITE(11568), t17958, uint32_t(1)); }); })});
(void)({ const Value t17959 = v_13464; invoke(t17959, NM(932), SITE(11569), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17960 = S37_13463; ({ const Value t17961[] = {Value(1.0)}; invoke(t17960, NM(856), SITE(11570), t17961, uint32_t(1)); }); })});
(void)({ const Value t17962 = v_13464; invoke(t17962, NM(955), SITE(11571), nullptr, uint32_t(0)); });
Value b_13466 = ({ const Value t17963 = S37_13463; ({ const Value t17964[] = {TX(907), TX(687)}; invoke(t17963, NM(920), SITE(11572), t17964, uint32_t(2)); }); });
(void)({ const Value t17965 = S37_13463; ({ const Value t17966[] = {TX(1053), Value((-8.0)), b_13466}; invoke(t17965, NM(902), SITE(11573), t17966, uint32_t(3)); }); });
(void)({ const Value t17967 = TX(626); set(b_13466, NM(57), t17967, SITE(11574)); t17967; });
(void)(co_await Each{({ const Value t17968 = b_13466; ({ const Value t17969[] = {add(({ const Value t17970[] = {S37_13463}; call(G.door_1111, undefined, t17970, uint32_t(1)); }), Value(6.0)), get(G.Z_1127, NM(956), SITE(11575)), made(SHAPE(191), {Value(true)})}; invoke(t17968, NM(918), SITE(11576), t17969, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17971 = b_13466; ({ const Value t17972[] = {TX(923), Value(3.4)}; invoke(t17971, NM(922), SITE(11577), t17972, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17973 = b_13466; ({ const Value t17974[] = {TX(1040), Value(3.0)}; invoke(t17973, NM(922), SITE(11578), t17974, uint32_t(2)); }); })});
if (truthy(({ const Value t17975 = S37_13463; ({ const Value t17976[] = {Value(0.5)}; invoke(t17975, NM(221), SITE(11579), t17976, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17977 = b_13466; ({ const Value t17978[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t17977, NM(922), SITE(11580), t17978, uint32_t(3)); }); })});
Value c2_13467 = (co_await Each{({ const Value t17979[] = {S37_13463, Value((num(({ const Value t17980[] = {S37_13463}; call(G.door_1111, undefined, t17980, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6062, undefined, t17979, uint32_t(3)); })});
if (truthy(c2_13467)) {
{
(void)({ const double t17981 = (-1.0); set(b_13466, NM(114), Value(t17981), SITE(11581)); t17981; });
(void)(co_await Each{({ const Value t17982 = b_13466; ({ const Value t17983[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17982, NM(922), SITE(11582), t17983, uint32_t(3)); }); })});
(void)({ const Value t17984 = S37_13463; ({ const Value t17985[] = {TX(737), Value((-10.0)), c2_13467}; invoke(t17984, NM(902), SITE(11583), t17985, uint32_t(3)); }); });
(void)({ const Value t17986 = c2_13467; invoke(t17986, NM(955), SITE(11584), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17987 = b_13466; ({ const Value t17988[] = {TX(816), Value(2.0)}; invoke(t17987, NM(922), SITE(11585), t17988, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17989 = b_13466; invoke(t17989, NM(447), SITE(11586), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34084
static Sleeper g1262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13661 = c.fn->held_()[0]; const Value i_13662 = c.fn->held_()[1]; const Value l_13657 = c.fn->held_()[2]; const Value S37_13655 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19499 = a2_13661; ({ const Value t19500[] = {Value(({ double t19501 = (num(get(G.WC_1085, NM(861), SITE(12600))) - 1.1); (t19501 - (num(i_13662) * 0.75)); })), get(G.Z_1127, NM(341), SITE(12601))}; invoke(t19499, NM(918), SITE(12602), t19500, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_13663 = lengthOf(({ const Value t19503 = l_13657; ({ const Value t19504[] = {Value(function(w1263, "", 1, {a2_13661}, 2))}; invoke(t19503, NM(52), SITE(12603), t19504, uint32_t(1)); }); }), SITE(12604));
if (!truthy(k_13663)) {
break;
}
(void)(co_await Each{({ const Value t19505 = a2_13661; ({ const Value t19506[] = {({ const Value t19507 = S37_13655; ({ const Value t19508[] = {TX(60), TX(708), TX(59), TX(941)}; invoke(t19507, NM(919), SITE(12605), t19508, uint32_t(4)); }); }), ({ const Value t19509 = S37_13655; ({ const Value t19510[] = {Value(2.0), Value(4.0)}; invoke(t19509, NM(115), SITE(12606), t19510, uint32_t(2)); }); })}; invoke(t19505, NM(922), SITE(12607), t19506, uint32_t(2)); }); })});
double to_13664 = (({ double t19511 = (num(get(G.WC_1085, NM(861), SITE(12608))) - 1.1); (t19511 - (num(k_13663) * 0.75)); }) + 0.75);
if (((to_13664 - num(get(a2_13661, NM(7), SITE(12609)))) > 0.3)) {
(void)(co_await Each{({ const Value t19512 = a2_13661; ({ const Value t19513[] = {Value(to_13664), get(G.Z_1127, NM(341), SITE(12610))}; invoke(t19512, NM(918), SITE(12611), t19513, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t19514[] = {S37_13655, a2_13661, ({ const Value t19515 = S37_13655; ({ const Value t19516[] = {Value(9.0), Value(18.0)}; invoke(t19515, NM(115), SITE(12612), t19516, uint32_t(2)); }); })}; call(G.toilet_6068, undefined, t19514, uint32_t(3)); })});
(void)({ const bool t19517 = true; set(a2_13661, NM(860), Value(t19517), SITE(12613)); t19517; });
(void)({ const Value t19518 = a2_13661; const Value t19520 = get(t19518, NM(7), SITE(12614)); const Value t19521 = add(t19520, Value(0.1)); set(t19518, NM(7), t19521, SITE(12615)); t19521; });
(void)(co_await Each{({ const Value t19522 = a2_13661; ({ const Value t19523[] = {add(get(a2_13661, NM(7), SITE(12616)), Value(0.8)), get(G.Z_1127, NM(111), SITE(12617))}; invoke(t19522, NM(918), SITE(12618), t19523, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19524 = a2_13661; ({ const Value t19525[] = {Value(1.0)}; invoke(t19524, NM(924), SITE(12619), t19525, uint32_t(1)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34100
static Sleeper g1264(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13666 = c[0]; 
Value a2_13667 = ({ const Value t19527 = S37_13666; ({ const Value t19528[] = {TX(684), ({ const Value t19529 = S37_13666; ({ const Value t19530[] = {TX(12), TX(9)}; invoke(t19529, NM(919), SITE(12623), t19530, uint32_t(2)); }); })}; invoke(t19527, NM(920), SITE(12624), t19528, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19531 = a2_13667; ({ const Value t19532[] = {({ Value t19535 = get(G.WC_1085, NM(861), SITE(12625)); add(t19535, Value((num(({ const Value t19533 = S37_13666; ({ const Value t19534[] = {Value((-1.0)), Value(1.0)}; invoke(t19533, NM(919), SITE(12626), t19534, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1127, NM(341), SITE(12627)), made(SHAPE(191), {({ const Value t19536 = S37_13666; ({ const Value t19537[] = {Value(0.4)}; invoke(t19536, NM(221), SITE(12628), t19537, uint32_t(1)); }); })})}; invoke(t19531, NM(918), SITE(12629), t19532, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19538[] = {S37_13666, a2_13667}; call(G.toilet_6068, undefined, t19538, uint32_t(2)); })});
if (truthy(({ const Value t19539 = S37_13666; ({ const Value t19540[] = {Value(0.4)}; invoke(t19539, NM(221), SITE(12630), t19540, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19541 = a2_13667; ({ const Value t19542[] = {TX(730), Value(3.0)}; invoke(t19541, NM(922), SITE(12631), t19542, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19543 = a2_13667; invoke(t19543, NM(924), SITE(12632), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1264(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1264(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34851
Value w1350(const Call& c) { (void)c;     Value a2_13929 = c[0]; 
return ({ const Value t21242 = ({ 0.0; undefined; }); set(a2_13929, NM(57), t21242, SITE(13716)); t21242; });
}
// wash 35175
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14033 = c[0]; Value a2_14034 = c[1]; Value car3_14035 = c[2]; 
(void)(co_await Each{({ const Value t21829 = a2_14034; ({ const Value t21830[] = {TX(692), ({ const Value t21831 = S37_14033; ({ const Value t21832[] = {Value(4.0), Value(9.0)}; invoke(t21831, NM(115), SITE(14109), t21832, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t21829, NM(922), SITE(14110), t21830, uint32_t(3)); }); })});
(void)({ const Value t21833 = S37_14033; ({ const Value t21834[] = {TX(707), Value((-24.0)), a2_14034}; invoke(t21833, NM(902), SITE(14111), t21834, uint32_t(3)); }); });
if (truthy(({ const Value t21835 = S37_14033; ({ const Value t21836[] = {Value(0.5)}; invoke(t21835, NM(221), SITE(14112), t21836, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21837 = a2_14034; ({ const Value t21838[] = {TX(180), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t21837, NM(922), SITE(14113), t21838, uint32_t(3)); }); })});
}
if (truthy(({ const Value t21839 = S37_14033; ({ const Value t21840[] = {Value(0.3)}; invoke(t21839, NM(221), SITE(14114), t21840, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21841 = a2_14034; ({ const Value t21842[] = {TX(762), Value(2.0)}; invoke(t21841, NM(922), SITE(14115), t21842, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36536
static Sleeper g1419(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14159 = c[0]; 
Value v_14160 = ({ const Value t22626 = S37_14159; ({ const Value t22627[] = {({ Obj* t22628 = object(4); copyInto(t22628, ({ const Value t22629 = S37_14159; ({ const Value t22630[] = {TX(672)}; invoke(t22629, NM(909), SITE(14619), t22630, uint32_t(1)); }); })); t22628->put(NM(143), Value(0.0)); t22628->put(NM(139), Value(0.0)); t22628->put(NM(142), Value(0.0)); Value{t22628}; }), TX(9)}; invoke(t22626, NM(920), SITE(14620), t22627, uint32_t(2)); }); });
(void)({ const double t22631 = 0.82; set(v_14160, NM(135), Value(t22631), SITE(14621)); t22631; });
(void)({ const double t22632 = 1.0; set(v_14160, NM(970), Value(t22632), SITE(14622)); t22632; });
(void)(co_await Each{({ const Value t22633 = v_14160; ({ const Value t22634[] = {add(get(S37_14159, NM(7), SITE(14623)), Value(1.6)), get(S37_14159, NM(108), SITE(14624)), made(SHAPE(181), {Value(0.5)})}; invoke(t22633, NM(918), SITE(14625), t22634, uint32_t(3)); }); })});
(void)({ const double t22635 = (-1.0); set(v_14160, NM(114), Value(t22635), SITE(14626)); t22635; });
Value a2_14161 = ({ const Value t22636 = S37_14159; ({ const Value t22637[] = {TX(679), TX(12), Value(14.1)}; invoke(t22636, NM(920), SITE(14627), t22637, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22638 = S37_14159; ({ const Value t22639[] = {({ const Value t22640 = v_14160; ({ const Value t22641[] = {TX(61), Value(9.0)}; invoke(t22640, NM(922), SITE(14628), t22641, uint32_t(2)); }); }), ({ const Value t22642 = a2_14161; ({ const Value t22643[] = {Value((num(get(S37_14159, NM(7), SITE(14629))) - 3.0)), Value(14.1), G.slow3_1137}; invoke(t22642, NM(918), SITE(14630), t22643, uint32_t(3)); }); })}; invoke(t22638, NM(270), SITE(14631), t22639, uint32_t(2)); }); })});
(void)({ const double t22644 = 1.0; set(a2_14161, NM(114), Value(t22644), SITE(14632)); t22644; });
(void)(co_await Each{({ const Value t22645 = a2_14161; ({ const Value t22646[] = {TX(926), Value(1.6)}; invoke(t22645, NM(922), SITE(14633), t22646, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22647 = S37_14159; ({ const Value t22648[] = {({ const Value t22649 = v_14160; ({ const Value t22650[] = {TX(790), Value(2.6)}; invoke(t22649, NM(922), SITE(14634), t22650, uint32_t(2)); }); }), ({ const Value t22651 = a2_14161; ({ const Value t22652[] = {TX(60), Value(3.0)}; invoke(t22651, NM(922), SITE(14635), t22652, uint32_t(2)); }); })}; invoke(t22647, NM(270), SITE(14636), t22648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22653 = a2_14161; ({ const Value t22654[] = {TX(959), Value(2.4)}; invoke(t22653, NM(922), SITE(14637), t22654, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22655 = v_14160; ({ const Value t22656[] = {TX(908), Value(2.2)}; invoke(t22655, NM(922), SITE(14638), t22656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22657 = a2_14161; ({ const Value t22658[] = {TX(735), Value(4.0), made(SHAPE(187), {Value((-1.0)), TX(59)})}; invoke(t22657, NM(922), SITE(14639), t22658, uint32_t(3)); }); })});
(void)({ const double t22659 = 1.0; set(v_14160, NM(114), Value(t22659), SITE(14640)); t22659; });
(void)(co_await Each{({ const Value t22660 = v_14160; ({ const Value t22661[] = {add(element(get(S37_14159, NM(322), SITE(14641)), 1.0), Value(3.0)), get(S37_14159, NM(108), SITE(14642)), made(SHAPE(181), {Value(0.9)})}; invoke(t22660, NM(918), SITE(14643), t22661, uint32_t(3)); }); })});
(void)({ const bool t22662 = true; set(v_14160, NM(928), Value(t22662), SITE(14644)); t22662; });
(void)(co_await Each{({ const Value t22663 = a2_14161; ({ const Value t22664[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22663, NM(922), SITE(14645), t22664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22665 = a2_14161; ({ const Value t22666[] = {TX(988), Value(2.4)}; invoke(t22665, NM(922), SITE(14646), t22666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22667 = a2_14161; ({ const Value t22668[] = {TX(792), Value(2.0)}; invoke(t22667, NM(922), SITE(14647), t22668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22669 = a2_14161; ({ const Value t22670[] = {Value((-1.0)), G.slow3_1137}; invoke(t22669, NM(924), SITE(14648), t22670, uint32_t(2)); }); })});
co_return undefined;
}
Value w1419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36653
Value w1435(const Call& c) { (void)c;     Value a2_14203 = c[0]; 
return ({ const Value t22921 = a2_14203; ({ const Value t22922[] = {TX(60), Value(4.0)}; invoke(t22921, NM(922), SITE(14824), t22922, uint32_t(2)); }); });
}
// function 36716
Value w1451(const Call& c) { (void)c;     Value a2_14239 = c[0]; 
return ({ const Value t23073 = a2_14239; ({ const Value t23074[] = {Value((-1.0))}; invoke(t23073, NM(924), SITE(14918), t23074, uint32_t(1)); }); });
}
// tube2 41790
Value f1565(Value c2_15124, Value q2_15125, Value A3_15126, Value tone3_15127, bool fine_15128) { Globals& G = *now_; 
const Value t25084 = q2_15125; needObject(t25084); Value r_15129 = get(t25084, NM(126), SITE(16447)); Value l_15130 = get(t25084, NM(183), SITE(16448)); Value M7_15131 = ({ Value t25085 = G.METAL_1283; element(t25085, get(q2_15125, NM(56), SITE(16449))); }); Value n3_15132 = lengthOf(l_15130, SITE(16450));
(void)({ const Value t25086 = c2_15124; invoke(t25086, NM(31), SITE(16451), nullptr, uint32_t(0)); });
(void)({ const Value t25087 = A3_15126; set(c2_15124, NM(45), t25087, SITE(16452)); t25087; });
(void)({ const Value t25088 = TX(82); set(c2_15124, NM(156), t25088, SITE(16453)); t25088; });
(void)({ const Value t25089 = (equal(get(q2_15125, NM(56), SITE(16454)), TX(51)) ? TX(82) : TX(666)); set(c2_15124, NM(157), t25089, SITE(16455)); t25089; });

(void)({ double t25090 = (2.0 * num(r_15129)); f1567(0.0, t25090, element(M7_15131, 0.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25091 = (num(r_15129) * 0.22); double t25092 = (1.5 * num(r_15129)); f1567(t25091, t25092, element(M7_15131, 1.0), 0.55, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25093 = (num(r_15129) * 0.34); double t25094 = (1.15 * num(r_15129)); f1567(t25093, t25094, element(M7_15131, 1.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25095 = (num(r_15129) * 0.5); double t25096 = (0.62 * num(r_15129)); f1567(t25095, t25096, element(M7_15131, 2.0), 0.55, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25097 = (num(r_15129) * 0.54); double t25098 = (0.3 * num(r_15129)); f1567(t25097, t25098, element(M7_15131, 2.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
if (fine_15128) {
(void)({ double t25099 = ((-num(r_15129)) * 0.74); double t25100 = (0.24 * num(r_15129)); f1567(t25099, t25100, element(M7_15131, 3.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
}
if (!equal(get(q2_15125, NM(56), SITE(16456)), TX(51))) {
{
const Value t25101 = listOf(element(l_15130, (num(n3_15132) - 1.0))); Value x_15141 = element(t25101, 0.0); Value y_15142 = element(t25101, 1.0);
(void)({ const Value t25102 = A3_15126; set(c2_15124, NM(45), t25102, SITE(16457)); t25102; });
(void)({ const Value t25106 = ({ const Value t25103[] = {({ const Value t25104 = c2_15124; ({ const Value t25105[] = {Value(0.0), add(y_15142, Value((num(r_15129) * 1.1))), Value(0.0), Value((num(y_15142) - (num(r_15129) * 1.1)))}; invoke(t25104, NM(265), SITE(16458), t25105, uint32_t(4)); }); }), get(G.METAL_1283, NM(1055), SITE(16459)), tone3_15127}; call(G.round4_1284, undefined, t25103, uint32_t(3)); }); set(c2_15124, NM(25), t25106, SITE(16460)); t25106; });
(void)({ const double t25107 = (num(A3_15126) * 0.8); set(c2_15124, NM(45), Value(t25107), SITE(16461)); t25107; });
(void)({ const Value t25108 = c2_15124; invoke(t25108, NM(159), SITE(16462), nullptr, uint32_t(0)); });
(void)({ const Value t25109 = c2_15124; ({ const Value t25110[] = {x_15141, y_15142, Value((num(r_15129) * 0.34)), Value((num(r_15129) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25109, NM(160), SITE(16463), t25110, uint32_t(7)); }); });
(void)({ const Value t25111 = c2_15124; invoke(t25111, NM(161), SITE(16464), nullptr, uint32_t(0)); });
(void)({ const Value t25112 = A3_15126; set(c2_15124, NM(45), t25112, SITE(16465)); t25112; });
(void)({ const Value t25114 = ({ const Value t25113[] = {TX(1386)}; call(tone3_15127, undefined, t25113, uint32_t(1)); }); set(c2_15124, NM(25), t25114, SITE(16466)); t25114; });
(void)({ const Value t25115 = c2_15124; invoke(t25115, NM(159), SITE(16467), nullptr, uint32_t(0)); });
(void)({ const Value t25116 = c2_15124; ({ const Value t25117[] = {Value((num(x_15141) - (num(r_15129) * 0.06))), y_15142, Value((num(r_15129) * 0.22)), Value((num(r_15129) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25116, NM(160), SITE(16468), t25117, uint32_t(7)); }); });
(void)({ const Value t25118 = c2_15124; invoke(t25118, NM(161), SITE(16469), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25119 = c2_15124; invoke(t25119, NM(38), SITE(16470), nullptr, uint32_t(0)); });
return undefined;
}
// function 44694
Value w1628(const Call& c) { (void)c;     Value f3_15549 = c[0]; 
return get(f3_15549, NM(244), SITE(16958));
}
// starSide 51963
Value f1777(Value p_17066, Value s2_17067) { Globals& G = *now_; if (missing(s2_17067)) s2_17067 = Value(object()); 
Value hot3_17068 = ({ const Value t29423 = get(s2_17067, NM(1275), SITE(19204)); truthy(t29423) ? t29423 : Value(0.0); });
(void)({ const Value t29424 = p_17066; ({ const Value t29425[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1679), G.INK4_1561, Value(0.06)}; invoke(t29424, NM(126), SITE(19205), t29425, uint32_t(7)); }); });
(void)({ const Value t29426 = p_17066; ({ const Value t29427[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1635), G.INK4_1561, Value(0.02)}; invoke(t29426, NM(126), SITE(19206), t29427, uint32_t(7)); }); });
(void)({ const Value t29428 = p_17066; ({ const Value t29429[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1670), Value(0.075)}; invoke(t29428, NM(255), SITE(19207), t29429, uint32_t(3)); }); });
for (Walk t29430(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t29430.next();) { Value a2_17083 = t29430.now();
if ((less(a2_17083, Value(8.0), 0) || equal(a2_17083, Value(8.0)))) {
(void)f1778(((num(a2_17083) * num(G.TAU29_1560)) / 9.0), p_17066, hot3_17068, s2_17067);
}
}
for (Walk t29431(listed({Value(4.0), Value(3.0)})); t29431.next();) { Value a2_17084 = t29431.now();
(void)f1778(((num(a2_17084) * num(G.TAU29_1560)) / 9.0), p_17066, hot3_17068, s2_17067);
}
for (Walk t29432(listed({Value(2.0)})); t29432.next();) { Value a2_17085 = t29432.now();
(void)f1778(((num(a2_17085) * num(G.TAU29_1560)) / 9.0), p_17066, hot3_17068, s2_17067);
}
(void)({ const Value t29433 = p_17066; ({ const Value t29434[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t29435 = p_17066; ({ const Value t29436[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1663)}), listed({Value(0.6), TX(1657)}), listed({Value(1.0), TX(1625)})}; invoke(t29435, NM(236), SITE(19208), t29436, uint32_t(7)); }); })}; invoke(t29433, NM(221), SITE(19209), t29434, uint32_t(2)); }); });
(void)({ const Value t29437 = p_17066; ({ const Value t29438[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK4_1561, Value(0.006)}; invoke(t29437, NM(183), SITE(19210), t29438, uint32_t(3)); }); });
(void)({ const Value t29439 = p_17066; ({ const Value t29440[] = {Value(0.46), Value(0.0), Value(function(w1780, "", 1, {}, 2)), Value((-0.12))}; invoke(t29439, NM(431), SITE(19211), t29440, uint32_t(4)); }); });
if (!equal(get(s2_17067, NM(1274), SITE(19212)), Value(0.0))) {
{
(void)({ const Value t29441 = p_17066; ({ const Value t29442[] = {Value((-0.02)), Value((-0.54)), Value(function(w1781, "", 1, {hot3_17068}, 2))}; invoke(t29441, NM(431), SITE(19213), t29442, uint32_t(3)); }); });
if (less(hot3_17068, Value(0.5), 0)) {
(void)({ const Value t29443 = p_17066; ({ const Value t29444[] = {Value(0.1), Value((-0.4)), Value(function(w1782, "", 1, {}, 2)), Value((-0.75))}; invoke(t29443, NM(431), SITE(19214), t29444, uint32_t(4)); }); });
} else {
(void)({ const Value t29445 = p_17066; ({ const Value t29446[] = {Value(0.1), Value((-0.4)), Value(function(w1783, "", 1, {}, 2)), Value(0.0)}; invoke(t29445, NM(431), SITE(19215), t29446, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1777(const Call& c) { (void)c;  return Value(f1777(c[0], c[1])); }
// function 53234
Value w1898(const Call& c) { (void)c;   const Value blind_17760 = c.fn->held_()[0]; const Value K0_17840 = c.fn->held_()[1]; const Value S37_17740 = c.fn->held_()[2];  Value q2_17844 = c[0]; Value i_17845 = c[1]; 
return Value(((f1897(q2_17844, K0_17840, S37_17740) && !f1895(q2_17844)) && !truthy(element(blind_17760, i_17845))));
}
// zw 53281
double f1917(Value q2_17889) { 
return (({ double t30838 = f1904(q2_17889); (t30838 + f1905(q2_17889)); }) / 2.0);
}
Value w1917(const Call& c) { (void)c;  return Value(f1917(c[0])); }
// lit6 53386
bool f1928(Value k_17979, Value now4_17976) { 
return (equal(k_17979, now4_17976) || (equal(now4_17976, TX(46)) && !equal(k_17979, TX(43))));
}
// function 53848
Value w1941(const Call& c) { Globals& G = *now_; (void)c;   const Value co__18109 = c.fn->held_()[0];  Value u_18266 = c[0]; 
return ({ Arr* t31643 = array(1); spread(t31643, f1939((({ double t31646 = Jround(({ Value t31645 = ({ const Value t31644[] = {u_18266}; call(G.clamp4_222, undefined, t31644, uint32_t(1)); }); (num(t31645) * (G.TX_1659 - 1.0)); })); (t31646 * num(G.NV_1633)); }) * 3.0), Value(0.8), co__18109)); const Value t31643r = call(G.rgb5_1640, undefined, t31643->a, uint32_t(t31643->n)); keep(t31643); t31643r; });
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
// function 56449
Value w2037(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34935 = c2_18573->v; invoke(t34935, NM(161), SITE(22495), nullptr, uint32_t(0)); });
}
// function 57121
Value w2078(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W8_19719 = num(c.fn->held_()[2]); const double m3_19568 = num(c.fn->held_()[3]); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_19720 = num(c.fn->held_()[5]);  const Value t35847 = listOf(c[0]); Value a2_19722 = element(t35847, 0.0); Value b_19723 = element(t35847, 1.0); Value j_19724 = c[1]; 
return ({ const Value t35848 = c2_18573->v; const Value t35849 = element(t35848, (truthy(j_19724) ? TX(102) : TX(103))); ({ const Value t35850[] = {({ Value t35851 = X_19569->v; add(t35851, Value((((num(a2_19722) * W8_19719) * 0.5) * m3_19568))); }), Value(({ Value t35852 = y_19570->v; (num(t35852) - ((num(b_19723) * T5_19720) * m3_19568)); }))}; call(t35849, t35848, t35850, uint32_t(2)); }); });
}
// top2 57479
double f2111(Value X_19966, Value q2_19949, Value world_18575) { Globals& G = *now_; 
return (({ double t36638 = ({ Value t36637 = get(q2_19949, NM(428), SITE(23482)); (num(t36637) * num(({ const Value t36635[] = {Value(({ double t36636 = (num(X_19966) - num(get(q2_19949, NM(95), SITE(23483)))); Jmin(t36636, (num(get(q2_19949, NM(96), SITE(23484))) - num(X_19966))); })), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t36635, uint32_t(3)); }))); }); (t36638 * (1.0 + (0.3 * f2110(X_19966, MISSING, world_18575)))); }) + 0.15);
}
Value w2111(const Call& c) { (void)c; const Value q2_19949 = c.fn->held_()[0]; const Value world_18575 = c.fn->held_()[1]; return Value(f2111(c[0], q2_19949, world_18575)); }
// picnic2 58364
Value f2169(double x_20346, Value y_20347, Value a2_20348, Box* c2_18573) { Globals& G = *now_; 
(void)({ Value t37578 = c2_18573->v; ({ const Value t37577 = ({ const Value t37576[] = {G.WHITE8_1702, a2_20348}; call(G.css2_1628, undefined, t37576, uint32_t(2)); }); set(t37578, NM(158), t37577, SITE(24026)); t37577; }); });
(void)({ const double t37579 = 1.2; set(c2_18573->v, NM(162), Value(t37579), SITE(24027)); t37579; });
(void)({ const Value t37580 = c2_18573->v; invoke(t37580, NM(159), SITE(24028), nullptr, uint32_t(0)); });
(void)({ const Value t37581 = c2_18573->v; ({ const Value t37582[] = {Value((x_20346 - 4.0)), Value((num(y_20347) - 2.0))}; invoke(t37581, NM(166), SITE(24029), t37582, uint32_t(2)); }); });
(void)({ const Value t37583 = c2_18573->v; ({ const Value t37584[] = {Value((x_20346 + 4.0)), Value((num(y_20347) - 2.0))}; invoke(t37583, NM(165), SITE(24030), t37584, uint32_t(2)); }); });
(void)({ const Value t37585 = c2_18573->v; ({ const Value t37586[] = {Value((x_20346 - 6.0)), add(y_20347, Value(1.4))}; invoke(t37585, NM(166), SITE(24031), t37586, uint32_t(2)); }); });
(void)({ const Value t37587 = c2_18573->v; ({ const Value t37588[] = {Value((x_20346 + 6.0)), add(y_20347, Value(1.4))}; invoke(t37587, NM(165), SITE(24032), t37588, uint32_t(2)); }); });
(void)({ const Value t37589 = c2_18573->v; ({ const Value t37590[] = {Value((x_20346 - 2.4)), Value((num(y_20347) - 2.0))}; invoke(t37589, NM(166), SITE(24033), t37590, uint32_t(2)); }); });
(void)({ const Value t37591 = c2_18573->v; ({ const Value t37592[] = {Value((x_20346 - 4.4)), add(y_20347, Value(5.0))}; invoke(t37591, NM(165), SITE(24034), t37592, uint32_t(2)); }); });
(void)({ const Value t37593 = c2_18573->v; ({ const Value t37594[] = {Value((x_20346 + 2.4)), Value((num(y_20347) - 2.0))}; invoke(t37593, NM(166), SITE(24035), t37594, uint32_t(2)); }); });
(void)({ const Value t37595 = c2_18573->v; ({ const Value t37596[] = {Value((x_20346 + 4.4)), add(y_20347, Value(5.0))}; invoke(t37595, NM(165), SITE(24036), t37596, uint32_t(2)); }); });
(void)({ const Value t37597 = c2_18573->v; invoke(t37597, NM(163), SITE(24037), nullptr, uint32_t(0)); });
return undefined;
}
// function 58408
Value w2174(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20374 = c[0]; Value i_20375 = c[1]; 
return (truthy(i_20375) ? ({ const Value t37675 = c2_18573->v; ({ Arr* t37676 = array(1); spread(t37676, q2_20374); const Value t37676r = invoke(t37675, NM(165), SITE(24088), t37676->a, uint32_t(t37676->n)); keep(t37676); t37676r; }); }) : ({ const Value t37677 = c2_18573->v; ({ Arr* t37678 = array(1); spread(t37678, q2_20374); const Value t37678r = invoke(t37677, NM(166), SITE(24089), t37678->a, uint32_t(t37678->n)); keep(t37678); t37678r; }); }));
}
// own9 55705
Value f2290(Value k2_20986, Value R3_20946, Box* land_18591, Box* n3_20940, Box* f3_18594, double i0_20943) { 
return ({ Value t38873 = get(R3_20946, NM(459), SITE(24795)); element(t38873, ({ const Value t38871 = land_18591->v; ({ const Value t38872[] = {n3_20940->v, f3_18594->v, add(Value(i0_20943), k2_20986)}; invoke(t38871, NM(1380), SITE(24796), t38872, uint32_t(3)); }); })); });
}
// function 57728
Value w2309(const Call& c) { (void)c;     Value a2_21103 = c[0]; Value b_21104 = c[1]; 
return add(a2_21103, b_21104);
}
// function 57772
Value w2312(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__18714 = c.fn->held_()[1]; const double M7_18709 = num(c.fn->held_()[2]); const Value edge5_18788 = c.fn->held_()[3]; const Value back5_18789 = c.fn->held_()[4]; const Value A3_18712 = c.fn->held_()[5]; const Value N__18713 = c.fn->held_()[6]; const Value P14_18710 = c.fn->held_()[7]; const double dX_18706 = num(c.fn->held_()[8]); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_18698 = c.fn->held_()[10]; const Value asphalt_18786 = c.fn->held_()[11]; Box* stop2_18719 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_18704 = c.fn->held_()[15]; const Value st4_18576 = c.fn->held_()[16]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_18574 = c.fn->held_()[25]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_18575 = c.fn->held_()[27]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t38927 = WX_18631->v; ({ const Value t38928[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(410), {Value(function(w2313, "tracks", 0, {Q__18714, Value(M7_18709)}, 2)), edge5_18788, back5_18789, A3_18712, N__18713, P14_18710, Value(M7_18709), Value(dX_18706), FARS2_18702->v, Value(G.NEAR4_1698), lane3_18698, asphalt_18786, stop2_18719->v, blocked_18721->v, near13_18715->v, Q__18714, DIRTY_18704})}; invoke(t38927, NM(412), SITE(24818), t38928, uint32_t(2)); }); });
}
// function 62314
Value w2404(const Call& c) { (void)c;   const Value x_21560 = c.fn->held_()[0]; const double w_21562 = num(c.fn->held_()[1]); const Value y_21561 = c.fn->held_()[2]; const double h4_21563 = num(c.fn->held_()[3]); const Value o_21564 = c.fn->held_()[4];  const Value t39995 = listOf(c[0]); Value a2_21594 = element(t39995, 0.0); Value b_21595 = element(t39995, 1.0); Value i_21596 = c[1]; 
return listed({add(x_21560, Value(((num(f2403(a2_21594, i_21596, o_21564)) * w_21562) * 0.5))), Value((num(y_21561) - ({ double t39996 = (num(f2403(b_21595, add(i_21596, Value(40.0)), o_21564)) * h4_21563); (t39996 * (truthy(b_21595) ? 1.0 : 0.0)); })))});
}
// function 64173
Value w2482(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22204 = c.fn->held_()[0]; const Value x02_22200 = c.fn->held_()[1]; const Value SP_22202 = c.fn->held_()[2]; const Value Y_22203 = c.fn->held_()[3]; const Value d_22210 = c.fn->held_()[4]; const Value sd_22207 = c.fn->held_()[5]; const Value i0_22198 = c.fn->held_()[6]; const double m3_22208 = num(c.fn->held_()[7]); const Value K_22195 = c.fn->held_()[8]; const Value z_22197 = c.fn->held_()[9];  Value a2_22214 = c[0]; Value b_22215 = c[1]; 
{ Value e_22216 = a2_22214;
for (; less(e_22216, b_22215, 2); (e_22216 = Value((num(e_22216) + 1.0)))) {
(void)({ const Value t41143 = c2_22204; const Value t41144 = element(t41143, (equal(e_22216, a2_22214) ? TX(103) : TX(102))); ({ const Value t41145[] = {add(x02_22200, Value((num(e_22216) * num(SP_22202)))), Value(({ Value t41148 = element(Y_22203, e_22216); (num(t41148) - (({ double t41147 = Jmin(1.0, (num(element(d_22210, e_22216)) * 5.0)); (t41147 * (9.0 + (17.0 * num(({ const Value t41146[] = {sd_22207, Value(1826.0), add(i0_22198, e_22216)}; call(G.hash_226, undefined, t41146, uint32_t(3)); }))))); }) * m3_22208)); }))}; call(t41144, t41143, t41145, uint32_t(2)); }); });
} }
{ Value e_22217 = b_22215;
for (; less(e_22217, a2_22214, 3); (e_22217 = Value((num(e_22217) - 1.0)))) {
(void)({ const Value t41150 = c2_22204; ({ const Value t41151[] = {add(x02_22200, Value((num(e_22217) * num(SP_22202)))), Value(({ Value t41155 = ({ const Value t41152 = K_22195; ({ const Value t41153[] = {add(get(G.LEVEL4_1945, NM(1530), SITE(26323)), Value(1.5)), z_22197}; invoke(t41152, NM(297), SITE(26324), t41153, uint32_t(2)); }); }); Jmin(num(t41155), num(({ Value t41154 = element(Y_22203, e_22217); add(t41154, Value((((Jmin(1.0, (num(element(d_22210, e_22217)) * 2.0)) * num(z_22197)) * 0.1) * m3_22208))); }))); }))}; invoke(t41150, NM(165), SITE(26325), t41151, uint32_t(2)); }); });
} }
(void)({ const Value t41156 = c2_22204; invoke(t41156, NM(164), SITE(26326), nullptr, uint32_t(0)); });
return undefined;
}
// skyline2 64445
Value f2502(Value K_22348, Value zr_22349) { Globals& G = *now_; 
const Value t41402 = K_22348; needObject(t41402); Value world_22350 = get(t41402, NM(119), SITE(26471)); Value sd_22351 = get(world_22350, NM(106), SITE(26472)); Value on13_22352 = ({ const Value t41403[] = {K_22348, TX(1911)}; call(G.share_1956, undefined, t41403, uint32_t(2)); }); Value towns2_22353 = ({ const Value t41404 = get(K_22348, NM(197), SITE(26473)); ({ const Value t41405[] = {Value(function(w2503, "", 1, {}, 2))}; invoke(t41404, NM(52), SITE(26474), t41405, uint32_t(1)); }); }); Value great__22354 = ({ const Value t41406 = towns2_22353; ({ const Value t41407[] = {Value(function(w2504, "", 1, {K_22348}, 2))}; invoke(t41406, NM(472), SITE(26475), t41407, uint32_t(1)); }); });
Value set__22356 = (equal(zr_22349, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_22349, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t41408(set__22356); t41408.next();) { const Value t41409 = listOf(t41408.now()); Value z_22364 = element(t41409, 0.0); Value G16_22365 = element(t41409, 1.0); Value lo_22366 = element(t41409, 2.0); Value hi_22367 = element(t41409, 3.0); Value w0_22368 = element(t41409, 4.0); Value w1_22369 = element(t41409, 5.0); Value p_22370 = element(t41409, 6.0);
{
double m3_22371 = ({ Value t41410 = get(K_22348, NM(181), SITE(26476)); (num(t41410) / num(add(z_22364, get(K_22348, NM(285), SITE(26477))))); }); Value xl_22372 = ({ const Value t41411 = K_22348; ({ const Value t41412[] = {get(K_22348, NM(77), SITE(26478)), z_22364}; invoke(t41411, NM(296), SITE(26479), t41412, uint32_t(2)); }); }); double a2_22373 = (std::floor((({ Value t41413 = get(K_22348, NM(77), SITE(26480)); (num(t41413) - ((num(xl_22372) - num(get(get(K_22348, NM(82), SITE(26481)), NM(7), SITE(26482)))) / m3_22371)); }) / num(G16_22365))) - 2.0); double b_22374 = (std::ceil((num(({ Value t41414 = get(K_22348, NM(77), SITE(26483)); add(t41414, Value(((num(get(K_22348, NM(300), SITE(26484))) - num(xl_22372)) / m3_22371))); })) / num(G16_22365))) + 1.0);
{ Box* g_22375 = box(Value(a2_22373));
for (bool t41415 = false;; t41415 = true) { if (t41415) { g_22375 = box(g_22375->v); (g_22375->v = Value((num(g_22375->v) + 1.0)));
 } if (!less(g_22375->v, Value(b_22374), 2)) break;
{
Value r_22376 = Value(function(w2508, "r", 1, {sd_22351, zr_22349, Value(reinterpret_cast<uint64_t>(g_22375), 0)}, 2)); double X_22377 = (num(({ Value t41416 = g_22375->v; add(t41416, Value((0.24 * num(f2508(Value(1.0), sd_22351, zr_22349, g_22375))))); })) * num(G16_22365)); Value W8_22378 = ({ const Value t41417[] = {w0_22368, w1_22369, f2508(Value(2.0), sd_22351, zr_22349, g_22375)}; call(G.mix3_223, undefined, t41417, uint32_t(3)); }); Value H6_22379 = ({ const Value t41418[] = {lo_22366, hi_22367, Value(Jpow(num(f2508(Value(3.0), sd_22351, zr_22349, g_22375)), 1.3))}; call(G.mix3_223, undefined, t41418, uint32_t(3)); });
if ((((less(f2508(Value(0.0), sd_22351, zr_22349, g_22375), p_22370, 1) || less(({ const Value t41419[] = {Value((X_22377 + (num(W8_22378) / 2.0)))}; call(on13_22352, undefined, t41419, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t41420 = towns2_22353; ({ const Value t41421[] = {Value(function(w2509, "", 1, {Value(X_22377), W8_22378}, 2))}; invoke(t41420, NM(55), SITE(26485), t41421, uint32_t(1)); }); }))) || !f2505(X_22377, W8_22378, z_22364, great__22354, K_22348))) {
continue;
}
Value x_22380 = ({ const Value t41422 = K_22348; ({ const Value t41423[] = {Value(X_22377), z_22364}; invoke(t41422, NM(296), SITE(26486), t41423, uint32_t(2)); }); }); Value y_22381 = add(({ const Value t41424 = K_22348; ({ const Value t41425[] = {({ const Value t41426 = get(K_22348, NM(78), SITE(26487)); ({ const Value t41427[] = {Value((X_22377 + (num(W8_22378) / 2.0))), z_22364}; invoke(t41426, NM(53), SITE(26488), t41427, uint32_t(2)); }); }), z_22364}; invoke(t41424, NM(297), SITE(26489), t41425, uint32_t(2)); }); }), Value(2.0));
if ((less(x_22380, add(get(K_22348, NM(300), SITE(26490)), Value(20.0)), 1) || ({ Value t41428 = add(x_22380, Value((num(W8_22378) * m3_22371))); less(t41428, Value((num(get(get(K_22348, NM(82), SITE(26491)), NM(7), SITE(26492))) - 20.0)), 0); }))) {
continue;
}
double s2_22382 = double(i32(num(add(Value((num(g_22375->v) * 13.0)), zr_22349))) & i32(1023.0));
(void)({ const Value t41429 = K_22348; ({ const Value t41430[] = {glue({TX(1268), zr_22349, TX(115), g_22375->v}), x_22380, y_22381, Value(m3_22371), listed({Value((-2.0)), add(H6_22379, Value(6.0)), add(W8_22378, Value(3.0)), Value((equal(zr_22349, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2510, "", 2, {zr_22349, W8_22378, H6_22379, Value(s2_22382), world_22350, Value(X_22377), towns2_22353, G16_22365, Value(reinterpret_cast<uint64_t>(g_22375), 0), sd_22351}, 2)), Value(function(w2511, "", 1, {x_22380, y_22381, Value(m3_22371), z_22364, r_22376}, 2))}; invoke(t41429, NM(638), SITE(26493), t41430, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// stucco 64651
Value f2528(Value P14_22476, double w_22477, double s2_22478, bool big3_22479) { Globals& G = *now_; 
Value q2_22481 = ({ Value t41765 = G.STUCCO_1996; element(t41765, double(i32((num(f2529(1.0, s2_22478)) * 5.0)) | i32(0.0))); }); Value t_22482 = ({ Value t41766 = G.ROOFS3_1997; element(t41766, double(i32((num(f2529(2.0, s2_22478)) * 4.0)) | i32(0.0))); }); bool two7_22483 = (big3_22479 || less(f2529(3.0, s2_22478), Value(0.5), 0)); double H6_22484 = (two7_22483 ? 6.0 : 3.1); double g_22485 = 5.6;
(void)({ const Value t41767 = P14_22476; ({ const Value t41768[] = {Value(0.0), Value((-0.3)), Value((w_22477 - g_22485)), Value((H6_22484 + 0.3)), q2_22481}; invoke(t41767, NM(82), SITE(26670), t41768, uint32_t(5)); }); });
(void)f2530(0.0, H6_22484, (w_22477 - g_22485), 1.5, 2.0, P14_22476, t_22482);
(void)({ const Value t41769 = P14_22476; ({ const Value t41770[] = {Value((w_22477 - g_22485)), Value((-0.3)), Value(g_22485), Value(3.2), q2_22481}; invoke(t41769, NM(82), SITE(26671), t41770, uint32_t(5)); }); });
(void)f2530(((w_22477 - g_22485) - 0.2), 2.9, (g_22485 + 0.2), 1.2, 1.5, P14_22476, t_22482);
(void)({ const Value t41771 = P14_22476; ({ const Value t41772[] = {Value(((w_22477 - g_22485) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t41771, NM(82), SITE(26672), t41772, uint32_t(5)); }); });
(void)({ const Value t41773 = P14_22476; ({ const Value t41774[] = {({ const Value t41775 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t41776[] = {Value(function(w2533, "", 1, {Value(w_22477), Value(g_22485)}, 2))}; invoke(t41775, NM(16), SITE(26673), t41776, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t41773, NM(246), SITE(26674), t41774, uint32_t(3)); }); });
(void)({ const Value t41777 = P14_22476; ({ const Value t41778[] = {Value((w_22477 - 0.4)), Value(2.4), Value(2.0)}; invoke(t41777, NM(257), SITE(26675), t41778, uint32_t(3)); }); });
double n3_22487 = Jmax(1.0, double(i32((((w_22477 - g_22485) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_22498 = 0.0;
for (; (f3_22498 < (two7_22483 ? 2.0 : 1.0)); (f3_22498 = (f3_22498 + 1.0))) {
(void)({ const Value t41780 = P14_22476; ({ const Value t41781[] = {Value((0.9 + (truthy(f3_22498) ? 0.0 : 2.2))), Value((0.9 + (f3_22498 * 2.9))), Value((truthy(f3_22498) ? (n3_22487 + 1.0) : n3_22487)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_22478 * 3.0) + f3_22498)), made(SHAPE(30), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t41780, NM(254), SITE(26676), t41781, uint32_t(10)); }); });
} }
(void)({ const Value t41782 = P14_22476; ({ const Value t41783[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t41784 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t41784, double(i32((num(f2529(5.0, s2_22478)) * 2.0)) | i32(0.0))); })}; invoke(t41782, NM(245), SITE(26677), t41783, uint32_t(2)); }); });
if (less(f2529(6.0, s2_22478), Value(0.4), 0)) {
(void)({ const Value t41785 = P14_22476; ({ const Value t41786[] = {listed({listed({listed({Value(((w_22477 - g_22485) - 1.2)), Value((H6_22484 + 1.4))}), listed({Value(((w_22477 - g_22485) - 1.2)), Value((H6_22484 + 2.0))})})}), get(P14_22476, NM(239), SITE(26678)), Value(1.0)}; invoke(t41785, NM(246), SITE(26679), t41786, uint32_t(3)); }); });
}
return undefined;
}
// door4 71619
Value f2630(double a2_23157, Value P14_23134, Value mat5_23136, Value col_23140) { 
return ({ const Value t43342 = P14_23134; ({ const Value t43343[] = {Value(a2_23157), Value(0.0), Value(1.0), Value(2.1), ({ const Value t43344[] = {(f2627(col_23140) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_23136, undefined, t43344, uint32_t(1)); })}; invoke(t43342, NM(82), SITE(27626), t43343, uint32_t(5)); }); });
}
// path4 71718
Value f2645(Value c2_23210, Value top2_23224, Value y12_23227) { 
(void)({ const Value t43510 = c2_23210; invoke(t43510, NM(159), SITE(27743), nullptr, uint32_t(0)); });
(void)({ const Value t43511 = c2_23210; ({ const Value t43512[] = {element(element(top2_23224, 0.0), 0.0), y12_23227}; invoke(t43511, NM(166), SITE(27744), t43512, uint32_t(2)); }); });
for (Walk t43513(top2_23224); t43513.next();) { const Value t43514 = listOf(t43513.now()); Value x_23244 = element(t43514, 0.0); Value y_23245 = element(t43514, 1.0);
(void)({ const Value t43515 = c2_23210; ({ const Value t43516[] = {x_23244, y_23245}; invoke(t43515, NM(165), SITE(27745), t43516, uint32_t(2)); }); });
}
(void)({ const Value t43517 = c2_23210; ({ const Value t43518[] = {element(({ const Value t43519 = top2_23224; ({ const Value t43520[] = {Value((-1.0))}; invoke(t43519, NM(53), SITE(27746), t43520, uint32_t(1)); }); }), 0.0), y12_23227}; invoke(t43517, NM(165), SITE(27747), t43518, uint32_t(2)); }); });
(void)({ const Value t43521 = c2_23210; invoke(t43521, NM(164), SITE(27748), nullptr, uint32_t(0)); });
return undefined;
}
// function 73385
Value w2731(const Call& c) { (void)c;   const Value c2_23876 = c.fn->held_()[0];  Value p_23941 = c[0]; Value i_23942 = c[1]; 
return ({ const Value t44817 = c2_23876; const Value t44818 = element(t44817, (truthy(i_23942) ? TX(102) : TX(103))); ({ const Value t44819[] = {element(p_23941, 0.0), element(p_23941, 1.0)}; call(t44818, t44817, t44819, uint32_t(2)); }); });
}
// r 77480
Value f2858(Value e_25144, Value i_25136, Value n3_25137) { Globals& G = *now_; 
return ({ const Value t47397[] = {i_25136, e_25144, n3_25137}; call(G.hash_226, undefined, t47397, uint32_t(3)); });
}
Value w2858(const Call& c) { (void)c; const Value i_25136 = c.fn->held_()[0]; const Value n3_25137 = c.fn->held_()[1]; return Value(f2858(c[0], i_25136, n3_25137)); }
// p 84275
Value f2979(double x_26295, double y_26296, Value a2_26289, double k_26292) { 
return listed({add(a2_26289, Value((x_26295 * k_26292))), Value((y_26296 * k_26292))});
}
// t 89647
Value f3140(Value q2_27312, Value K_27303, Value U2_27305) { 
return ({ const Value t52365 = K_27303; ({ const Value t52366[] = {({ const Value t52367 = U2_27305; ({ const Value t52368[] = {q2_27312}; invoke(t52367, NM(633), SITE(32943), t52368, uint32_t(1)); }); })}; invoke(t52365, NM(233), SITE(32944), t52366, uint32_t(1)); }); });
}
// trail2 92897
Value f3343(Value K_28891, Value o_28892, Value x_28893, Value y_28894, Value m3_28895) { Globals& G = *now_; 
double v_28896 = std::fabs(num(({ const Value t55930 = get(o_28892, NM(167), SITE(35124)); truthy(t55930) ? t55930 : Value(0.0); })));
if (truthy(({ const Value t55932 = ({ const bool t55931 = (v_28896 < 4.0); t55931 ? Value(t55931) : get(o_28892, NM(854), SITE(35125)); }); truthy(t55932) ? t55932 : get(K_28891, NM(124), SITE(35126)); }))) {
return undefined;
}
Value X_28897 = get(o_28892, NM(77), SITE(35127)); Value roof4_28898 = ({ const Value t55933[] = {get(K_28891, NM(119), SITE(35128)), X_28897}; call(G.roofOver_2668, undefined, t55933, uint32_t(2)); });
if (truthy(({ const Value t55943 = ({ const Value t55940 = ({ const Value t55936 = roof4_28898; truthy(t55936) ? t55936 : ({ const Value t55934 = G.FLOATS_2852; ({ const Value t55935[] = {get(o_28892, NM(135), SITE(35129))}; invoke(t55934, NM(57), SITE(35130), t55935, uint32_t(1)); }); }); }); truthy(t55940) ? t55940 : get(({ Value t55939 = get(K_28891, NM(372), SITE(35131)); element(t55939, get(({ const Value t55937 = get(K_28891, NM(119), SITE(35132)); ({ const Value t55938[] = {X_28897}; invoke(t55937, NM(87), SITE(35133), t55938, uint32_t(1)); }); }), NM(89), SITE(35134))); }), NM(99), SITE(35135)); }); truthy(t55943) ? t55943 : ({ const Value t55941 = get(K_28891, NM(197), SITE(35136)); ({ const Value t55942[] = {Value(function(w3344, "", 1, {X_28897}, 2))}; invoke(t55941, NM(55), SITE(35137), t55942, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t55944 = K_28891; needObject(t55944); Value c2_28899 = get(t55944, NM(128), SITE(35138)); Value L3_28900 = get(t55944, NM(171), SITE(35139)); Value css12_28901 = get(t55944, NM(233), SITE(35140)); Value mixc16_28902 = get(t55944, NM(234), SITE(35141)); Value time_28903 = get(t55944, NM(123), SITE(35142)); Value len2_28904 = ({ const Value t55945 = get(o_28892, NM(58), SITE(35143)); truthy(t55945) ? t55945 : Value(4.5); }); Value d_28905 = ({ const Value t55946 = get(o_28892, NM(114), SITE(35144)); truthy(t55946) ? t55946 : Value(1.0); }); double much2_28906 = ({ Value t55949 = ({ const Value t55947[] = {Value((v_28896 / 32.0))}; call(G.clamp4_222, undefined, t55947, uint32_t(1)); }); (num(t55949) * (0.55 + (0.45 * num(({ const Value t55948[] = {get(get(K_28891, NM(119), SITE(35145)), NM(106), SITE(35146)), Value(3600.0), Value((num(X_28897) / 90.0))}; call(G.noise_227, undefined, t55948, uint32_t(3)); }))))); }); Value col_28907 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_28908 = (Jsign(num(({ const Value t55950 = get(o_28892, NM(167), SITE(35147)); truthy(t55950) ? t55950 : Value(1.0); }))) * num(d_28905)); Value H6_28909 = get(get(K_28891, NM(119), SITE(35148)), NM(40), SITE(35149)); bool own8_28910 = !!truthy(get(o_28892, NM(94), SITE(35150))); Value l_28911 = ({ const Value t55951[] = {get(K_28891, NM(119), SITE(35151)), (own8_28910 ? TX(1351) : ({ const Value t55952 = get(o_28892, NM(49), SITE(35152)); !t55952.none() ? t55952 : Value(5.0); })), Value((num(X_28897) - ((dir_28908 * num(len2_28904)) * 0.36))), Value((dir_28908 * v_28896)), time_28903, made(SHAPE(516), {Value((own8_28910 ? 90.0 : 36.0)), Value((own8_28910 ? 40.0 : 22.0)), Value(function(w3345, "much", 1, {Value(v_28896), K_28891}, 2)), Value(function(w3346, "r", 2, {o_28892}, 2))})}; call(G.fly2_6353, undefined, t55951, uint32_t(6)); }); Value y02_28912 = ({ const Value t55953[] = {X_28897}; call(H6_28909, undefined, t55953, uint32_t(1)); });
(void)({ const Value t55954 = c2_28899; invoke(t55954, NM(159), SITE(35153), nullptr, uint32_t(0)); });
for (Walk t55955(l_28911); t55955.next();) { Value g_28917 = t55955.now();
{
const Value t55957 = listOf(({ const Value t55956[] = {g_28917, time_28903}; call(G.place3_2638, undefined, t55956, uint32_t(2)); })); Value gx_28918 = element(t55957, 0.0); Value gh_28919 = element(t55957, 1.0); double e_28920 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_28917, NM(216), SITE(35154))))) * num(m3_28895)));
(void)({ const Value t55958 = c2_28899; ({ const Value t55959[] = {Value((num(add(x_28893, Value(((num(gx_28918) - num(X_28897)) * num(m3_28895))))) - (e_28920 / 2.0))), Value(((num(y_28894) - ((num(add(({ const Value t55960[] = {gx_28918}; call(H6_28909, undefined, t55960, uint32_t(1)); }), gh_28919)) - num(y02_28912)) * num(m3_28895))) - (e_28920 / 2.0))), Value((e_28920 * 1.3)), Value(e_28920)}; invoke(t55958, NM(214), SITE(35155), t55959, uint32_t(4)); }); });
}
}
(void)({ const Value t55965 = ({ const Value t55961[] = {({ const Value t55962[] = {({ const Value t55963 = L3_28900; ({ const Value t55964[] = {col_28907}; invoke(t55963, NM(267), SITE(35156), t55964, uint32_t(1)); }); }), G.WHITE22_2890, Value(0.1)}; call(mixc16_28902, undefined, t55962, uint32_t(3)); }), Value(0.8)}; call(css12_28901, undefined, t55961, uint32_t(2)); }); set(c2_28899, NM(25), t55965, SITE(35157)); t55965; });
(void)({ const Value t55966 = c2_28899; invoke(t55966, NM(161), SITE(35158), nullptr, uint32_t(0)); });
return undefined;
}
Value w3343(const Call& c) { (void)c;  return Value(f3343(c[0], c[1], c[2], c[3], c[4])); }
// lo 94503
Value f3386(double X_29200, Value PY_29184, Value land_29182, Value n3_29169, Value K_29168, double dx2_29190, Value z2_29187) { 
return ({ const Value t56641[] = {({ Value t56645 = get(({ Value t56642 = get(land_29182, NM(611), SITE(35581)); element(t56642, add(n3_29169, Value(1.0))); }), NM(182), SITE(35582)); element(t56645, ({ const Value t56643 = land_29182; ({ const Value t56644[] = {add(n3_29169, Value(1.0)), get(K_29168, NM(181), SITE(35583)), Value(Jround((X_29200 / dx2_29190)))}; invoke(t56643, NM(1380), SITE(35584), t56644, uint32_t(3)); }); })); }), z2_29187}; call(PY_29184, undefined, t56641, uint32_t(2)); });
}
// function 95392
Value w3474(const Call& c) { (void)c;   const Value a2_29872 = c.fn->held_()[0]; const Value w_29873 = c.fn->held_()[1]; const double g_29882 = num(c.fn->held_()[2]);  Value __29890 = c[0]; Value e_29891 = c[1]; 
return listed({listed({({ Value t58137 = add(a2_29872, Value(1.0)); add(t58137, Value(({ double t58136 = (num(e_29891) * (num(w_29873) - 2.0)); (t58136 / Jround((num(w_29873) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t58139 = add(a2_29872, Value(1.0)); add(t58139, Value(({ double t58138 = (num(e_29891) * (num(w_29873) - 2.0)); (t58138 / Jround((num(w_29873) / 3.0))); }))); }), Value((g_29882 - 1.0))})});
}
// farms 101080
Value f3682(Value sc_31479, Value L3_31480, Value out10_31481, double S03_31482, Value len2_31483, Value free4_31484) { Globals& G = *now_; 
Value w_31485 = get(sc_31479, NM(4), SITE(38307)); Value F6_31486 = ({ Value t62132 = G.FORM2_3214; element(t62132, get(get(w_31485, NM(78), SITE(38308)), NM(49), SITE(38309))); }); Value sd_31487 = get(w_31485, NM(106), SITE(38310));
if (truthy(({ const bool t62133 = !truthy(F6_31486); t62133 ? Value(t62133) : get(w_31485, NM(92), SITE(38311)); }))) {
return undefined;
}
Value snow2_31490 = (less(get(sc_31479, NM(332), SITE(38312)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t62134(listed({Value((-1.0)), Value(1.0)})); t62134.next();) { Value side7_31495 = t62134.now();
{ double n3_31496 = 5.0;
for (; (n3_31496 <= 7.0); (n3_31496 = (n3_31496 + 1.0))) {
{
Value z_31497 = ({ Value t62136 = G.Z4_3202; element(t62136, n3_31496); }); Value G16_31498 = ({ const Value t62137[] = {z_31497, Value(1.0)}; call(G.HOME2_3213, undefined, t62137, uint32_t(2)); });
{ double i_31499 = std::ceil((S03_31482 / num(G16_31498)));
for (; ({ double t62139 = (i_31499 * num(G16_31498)); less(Value(t62139), add(Value(S03_31482), len2_31483), 0); }); (i_31499 = (i_31499 + 1.0))) {
{
double X_31500 = (i_31499 * num(G16_31498)); double k_31501 = ({ double t62140 = i_31499; (t62140 + (less(side7_31495, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); }); Value r_31502 = ({ const Value t62141[] = {sd_31487, Value((760.0 + n3_31496)), Value(k_31501)}; call(G.hash_226, undefined, t62141, uint32_t(3)); }); double p_31503 = (num(({ const Value t62142 = w_31485; ({ const Value t62143[] = {Value(X_31500), Value(function(w3685, "", 1, {}, 2))}; invoke(t62142, NM(302), SITE(38313), t62143, uint32_t(2)); }); })) * 0.8);
if (truthy(({ const bool t62149 = (((less(r_31502, Value(0.85), 1) || less(r_31502, Value(p_31503), 1)) || !truthy(({ const Value t62144[] = {Value(X_31500), Value(30.0)}; call(free4_31484, undefined, t62144, uint32_t(2)); }))) || less(({ const Value t62145 = get(sc_31479, NM(78), SITE(38314)); ({ const Value t62146[] = {Value(X_31500), z_31497}; invoke(t62145, NM(306), SITE(38315), t62146, uint32_t(2)); }); }), Value(3.0), 1)); t62149 ? Value(t62149) : ({ const Value t62147 = get(get(sc_31479, NM(78), SITE(38316)), NM(334), SITE(38317)); ({ const Value t62148[] = {Value(X_31500), z_31497}; invoke(t62147, NM(488), SITE(38318), t62148, uint32_t(2)); }); }); }))) {
continue;
}
Value q2_31504 = ({ const Value t62150 = sc_31479; ({ const Value t62151[] = {Value(X_31500), out10_31481}; invoke(t62150, NM(173), SITE(38319), t62151, uint32_t(2)); }); }); double o_31505 = (num(side7_31495) * (less(side7_31495, Value(0.0), 0) ? (num(z_31497) - 30.0) : (num(add(get(q2_31504, NM(1666), SITE(38320)), z_31497)) - 47.5)));
if ((less(side7_31495, Value(0.0), 0) && !equal(({ const Value t62152 = sc_31479; ({ const Value t62153[] = {Value(X_31500), z_31497, ({ const Value t62154 = sc_31479; ({ const Value t62155[] = {q2_31504, side7_31495, Value(std::fabs(o_31505)), Value(X_31500)}; invoke(t62154, NM(1166), SITE(38321), t62155, uint32_t(4)); }); })}; invoke(t62152, NM(1472), SITE(38322), t62153, uint32_t(3)); }); }), null))) {
continue;
}
const Value t62156 = listOf(F6_31486); Value walls2_31507 = element(t62156, 0.0); Value roofs_31508 = element(t62156, 1.0); Value H6_31509 = element(t62156, 2.0); Value R3_31510 = element(t62156, 3.0); Value w0_31511 = element(t62156, 4.0); Value w1_31512 = element(t62156, 5.0); Value eaves_31513 = element(t62156, 6.0); Value wood4_31514 = element(t62156, 7.0); bool big3_31515 = less(r_31502, Value((p_31503 * 0.5)), 0);
Value v_31516 = ({ const Value t62157[] = {q2_31504, Value(o_31505)}; call(G.bow2_3193, undefined, t62157, uint32_t(2)); });
Box* y02_31518 = box(Value(0.0));

Value W8_31522 = add(w0_31511, Value((num(w1_31512) * num(f3686(0.0, sd_31487, k_31501))))); Value u_31523 = f3686(1.0, sd_31487, k_31501); Value wall4_31524 = f3683(walls2_31507, u_31523); Value roof4_31525 = f3683(roofs_31508, f3686(2.0, sd_31487, k_31501)); double deep4_31526 = (truthy(eaves_31513) ? 8.0 : 11.0);
(void)f3690(Value(0.0), W8_31522, 0.0, deep4_31526, H6_31509, R3_31510, wall4_31524, roof4_31525, eaves_31513, snow2_31490, y02_31518, out10_31481, L3_31480, wood4_31514, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
Value lamp8_31527 = f3688(Value((num(W8_31522) * 0.3)), (-0.3), Value(1.7), q2_31504, v_31516, side7_31495, y02_31518, out10_31481);
if ((big3_31515 && !equal(get(get(w_31485, NM(78), SITE(38323)), NM(49), SITE(38324)), TX(53)))) {
(void)({ Value t62159 = add(W8_31522, Value(3.0)); Value t62160 = ({ Value t62158 = add(W8_31522, Value(3.0)); add(t62158, Value((num(W8_31522) * 1.1))); }); double t62161 = (num(H6_31509) * 0.8); f3690(t62159, t62160, 2.0, 11.0, Value(t62161), Value(2.2), ((equal(get(get(w_31485, NM(78), SITE(38325)), NM(49), SITE(38326)), TX(35)) && less(u_31523, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3684(wall4_31524, 0.86)), roof4_31525, Value(1.0), snow2_31490, y02_31518, out10_31481, L3_31480, wood4_31514, sc_31479, q2_31504, v_31516, side7_31495, X_31500); });
} else {
if (big3_31515) {
(void)({ Value t62162 = add(W8_31522, Value(3.0)); Value t62163 = add(W8_31522, Value(7.5)); f3690(t62162, t62163, 1.0, 6.0, Value(2.5), Value(2.0), f3684(wall4_31524, 0.96), roof4_31525, eaves_31513, snow2_31490, y02_31518, out10_31481, L3_31480, wood4_31514, sc_31479, q2_31504, v_31516, side7_31495, X_31500); });
}
}
if (less(({ const Value t62164[] = {sd_31487, Value(761.0), Value(k_31501), Value(n3_31496)}; call(G.hash_226, undefined, t62164, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t62165 = get(out10_31481, NM(258), SITE(38327)); ({ const Value t62166[] = {made(SHAPE(572), {lamp8_31527, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t62165, NM(2), SITE(38328), t62166, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// hoop 102029
Value f3749(Value s0_32001, Value s1_32002, double d_32003, Value c0_32004, Value c1_32005, double u0_32006, double u1_32007, double m3_32008, double N8_31913, Value L3_31888, Value C5_31895, Value sc_31887, Value out10_31889) { Globals& G = *now_; if (missing(u0_32006)) u0_32006 = 0.0; if (missing(u1_32007)) u1_32007 = 1.0; if (missing(m3_32008)) m3_32008 = Jmax(2.0, Jround((N8_31913 * (u1_32007 - u0_32006)))); 
Value p_32009 = f3733(s0_32001, C5_31895, sc_31887, out10_31889); Value q2_32010 = f3733(s1_32002, C5_31895, sc_31887, out10_31889);
{ double j_32011 = 0.0;
for (; (j_32011 < m3_32008); (j_32011 = (j_32011 + 1.0))) {
{
Value a3_32012 = ({ const Value t63302[] = {Value(u0_32006), Value(u1_32007), Value((j_32011 / m3_32008))}; call(G.mix3_223, undefined, t63302, uint32_t(3)); }); Value b2_32013 = ({ const Value t63303[] = {Value(u0_32006), Value(u1_32007), Value(((j_32011 + 1.0) / m3_32008))}; call(G.mix3_223, undefined, t63303, uint32_t(3)); });
(void)({ const Value t63304 = L3_31888; ({ const Value t63305[] = {f3747(p_32009, a3_32012, Value(d_32003), out10_31889), f3747(q2_32010, a3_32012, Value(d_32003), out10_31889), f3747(q2_32010, b2_32013, Value(d_32003), out10_31889), f3747(p_32009, b2_32013, Value(d_32003), out10_31889), c0_32004, Value(18.0)}; invoke(t63304, NM(1626), SITE(38857), t63305, uint32_t(6)); }); });
}
} }
(void)({ c1_32005; undefined; });
return undefined;
}
// function 102368
Value w3780(const Call& c) { (void)c;   const Value p_32331 = c.fn->held_()[0]; const Value sc_32323 = c.fn->held_()[1]; const Value s2_32328 = c.fn->held_()[2];  Value side7_32348 = c[0]; 
Value o_32349 = (less(side7_32348, Value(0.0), 0) ? get(p_32331, NM(1665), SITE(38937)) : get(p_32331, NM(1678), SITE(38938)));
return ({ const Value t63461 = sc_32323; ({ const Value t63462[] = {p_32331, side7_32348, o_32349, s2_32328}; invoke(t63461, NM(1166), SITE(38939), t63462, uint32_t(4)); }); });
}
// g 104837
Value w3856(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_32850 = c.fn->held_()[1];  Value e_32855 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t64205 = array(4); t64205->push(i_32849->v); t64205->push(j_32850); t64205->push(Value(661.0)); spread(t64205, e_32855); const Value t64205r = call(G.hash_226, undefined, t64205->a, uint32_t(t64205->n)); keep(t64205); t64205r; })) - 0.5)));
}
// function 104854
Value w3859(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32867 = c[0]; Value X_32868 = c[1]; Value h4_32869 = c[2]; 
if (less(({ const Value t64223[] = {Value(0.0)}; call(h4_32869, undefined, t64223, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_32870 = ({ Value t64225 = add(L3_32661, Value(1.0)); add(t64225, Value((7.6 * num(({ const Value t64224[] = {Value(1.0)}; call(h4_32869, undefined, t64224, uint32_t(1)); }))))); }); double k_32871 = ((num(({ const Value t64226[] = {Value(2.0)}; call(h4_32869, undefined, t64226, uint32_t(1)); })) - 0.5) * 5.0); double g_32872 = (5.0 + (9.0 * num(({ const Value t64227[] = {Value(3.0)}; call(h4_32869, undefined, t64227, uint32_t(1)); }))));
for (Walk t64228(listed({Value(0.0), Value(1.45)})); t64228.next();) { Value e_32873 = t64228.now();
{
Value l_32874 = Value(array());
{ double j_32875 = 0.0;
for (; (j_32875 < 6.0); (j_32875 = (j_32875 + 1.0))) {
{
double u_32876 = (j_32875 / 5.0);
Value oo_32877 = add(add(o_32870, e_32873), Value(((k_32871 * u_32876) * u_32876)));
(void)({ const Value t64230 = l_32874; ({ const Value t64231[] = {listed({add(X_32868, Value((g_32872 * u_32876))), Value(Jmax(num(L3_32661), Jmin(num(R3_32662), num(oo_32877))))})}; invoke(t64230, NM(2), SITE(39269), t64231, uint32_t(1)); }); });
}
} }
(void)({ const Value t64232 = out10_32660; ({ const Value t64233[] = {made(SHAPE(584), {l_32874, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t64232, NM(2), SITE(39270), t64233, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// join2 105070
Value f3890(double k_33065, Value N8_33040, Box* i_33057, Value n3_33060, Value X_33041) { 
Value m3_33066 = (((k_33065 > 0.0) && (k_33065 < (num(N8_33040) - 1.0))) ? (equal(Value(k_33065), i_33057->v) ? f3889(k_33065, (k_33065 + 1.0), X_33041) : f3889((k_33065 - 1.0), k_33065, X_33041)) : null);
if ((!truthy(m3_33066) || (({ double t64514 = ({ Value t64512 = element(m3_33066, 0.0); (num(t64512) * num(element(n3_33060, 0.0))); }); (t64514 + ({ Value t64513 = element(m3_33066, 1.0); (num(t64513) * num(element(n3_33060, 1.0))); })); }) < 0.3))) {
return n3_33060;
}
Value x_33067 = ({ Value t64515 = element(n3_33060, 0.0); add(t64515, element(m3_33066, 0.0)); }); Value z_33068 = ({ Value t64516 = element(n3_33060, 1.0); add(t64516, element(m3_33066, 1.0)); }); double q3_33069 = (2.0 / ({ double t64517 = (num(x_33067) * num(x_33067)); (t64517 + (num(z_33068) * num(z_33068))); }));
return listed({Value((num(x_33067) * q3_33069)), Value((num(z_33068) * q3_33069))});
}
// function 107142
Value w3931(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s3_33448 = c[0]; 
return Value(((((((!truthy(get(s3_33448, NM(573), SITE(40057))) && !truthy(get(s3_33448, NM(249), SITE(40058)))) && less(get(s3_33448, NM(182), SITE(40059)), Value(14.0), 1)) && ({ Value t65381 = get(q2_33430, NM(4), SITE(40060)); less(t65381, Value((0.85 * num(get(s3_33448, NM(4), SITE(40061))))), 0); })) && ({ Value t65383 = ({ const Value t65382[] = {get(q2_33430, NM(222), SITE(40062)), get(q2_33430, NM(223), SITE(40063)), get(s3_33448, NM(222), SITE(40064)), get(s3_33448, NM(223), SITE(40065))}; call(G.cross3_3413, undefined, t65382, uint32_t(4)); }); less(t65383, Value((0.95 * num(get(q2_33430, NM(4), SITE(40066))))), 1); })) && ({ Value t65384 = get(q2_33430, NM(224), SITE(40067)); less(t65384, get(s3_33448, NM(225), SITE(40068)), 1); })) && ({ Value t65385 = get(q2_33430, NM(224), SITE(40069)); less(t65385, add(get(s3_33448, NM(225), SITE(40070)), Value(6.5)), 0); })));
}
// fan3 107633
Value f3994(Value l_33765, double k_33766, Value c2_33767, Value n3_33768, Value uv_33769, Value w_33770, Value V3_33570, Box* at14_33594) { Globals& G = *now_; 
{ double i_33771 = 1.0;
for (; ({ double t66086 = (i_33771 + 1.0); less(Value(t66086), lengthOf(l_33765, SITE(40736)), 0); }); (i_33771 = (i_33771 + 1.0))) {
for (Walk t66087(listed({element(l_33765, 0.0), element(l_33765, i_33771), element(l_33765, (i_33771 + 1.0))})); t66087.next();) { Value q2_33772 = t66087.now();
(void)({ const Value t66088 = V3_33570; ({ const Value t66089[] = {({ Arr* t66090 = array(1); spread(t66090, q2_33772); const Value t66090r = call(at14_33594->v, undefined, t66090->a, uint32_t(t66090->n)); keep(t66090); t66090r; }), (truthy(uv_33769) ? ({ Arr* t66091 = array(1); spread(t66091, q2_33772); const Value t66091r = call(uv_33769, undefined, t66091->a, uint32_t(t66091->n)); keep(t66091); t66091r; }) : G.NIL_3432), c2_33767, Value(k_33766), n3_33768, w_33770}; invoke(t66088, NM(448), SITE(40737), t66089, uint32_t(6)); }); });
}
} }
return undefined;
}
// back5 107745
Value f4021(Value x_33900, Value sx_33901, Value n3_33902, Value col2_33903, Value s2_33588, Box* B12_33600, Box* D9_33601, Value tone3_33569, Value V3_33570, Box* at14_33594) { Globals& G = *now_; 
Value o_33904 = add(x_33900, Value((num(sx_33901) * 0.03))); Value d_33907 = add(B12_33600->v, Value((num(D9_33601->v) * (0.5 + (0.25 * num(f4022(1.0, s2_33588, sx_33901))))))); Value y_33908 = get(s2_33588, NM(224), SITE(40800)); double top2_33909 = ({ Value t66166 = get(s2_33588, NM(225), SITE(40801)); Jmin(num(t66166), num(add(y_33908, get(s2_33588, NM(182), SITE(40802))))); });
(void)({ Value t66168 = add(B12_33600->v, D9_33601->v); Value t66169 = add(y_33908, Value(0.45)); f4023(B12_33600->v, t66168, y_33908, t66169, ({ const Value t66167[] = {col2_33903, Value(0.7)}; call(G.dark3_3434, undefined, t66167, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
(void)({ Value t66171 = add(B12_33600->v, D9_33601->v); f4023(B12_33600->v, t66171, Value((top2_33909 - 0.28)), Value(top2_33909), ({ const Value t66170[] = {col2_33903, Value(0.82)}; call(G.dark3_3434, undefined, t66170, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
(void)({ double t66173 = (num(d_33907) - 0.62); Value t66174 = add(d_33907, Value(0.62)); Value t66175 = add(y_33908, Value(2.2)); f4023(Value(t66173), t66174, y_33908, t66175, ({ const Value t66172[] = {col2_33903, Value(0.55)}; call(G.dark3_3434, undefined, t66172, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
(void)({ double t66181 = (num(d_33907) - 0.5); Value t66182 = add(d_33907, Value(0.5)); Value t66183 = add(y_33908, Value(2.1)); f4023(Value(t66181), t66182, y_33908, t66183, ({ const Value t66180 = ({ Value t66177; t66177 = ({ const Value t66178 = get(tone3_33569, NM(861), SITE(40803)); if (t66178.none()) goto L66176; element(t66178, (less(f4022(2.0, s2_33588, sx_33901), Value(0.5), 0) ? 0.0 : 1.0)); }); L66176: t66177; }); truthy(t66180) ? t66180 : ({ const Value t66179[] = {col2_33903, Value(0.7)}; call(G.dark3_3434, undefined, t66179, uint32_t(2)); }); }), o_33904, n3_33902, V3_33570, at14_33594); });
Value e2_33910 = add(B12_33600->v, Value((num(D9_33601->v) * (0.16 + (0.14 * num(f4022(3.0, s2_33588, sx_33901)))))));
(void)({ Value t66186 = add(e2_33910, Value(1.2)); Value t66187 = add(y_33908, Value(1.75)); Value t66188 = add(y_33908, Value(2.35)); f4023(e2_33910, t66186, t66187, t66188, ({ const Value t66184[] = {({ const Value t66185 = get(tone3_33569, NM(891), SITE(40804)); truthy(t66185) ? t66185 : col2_33903; }), Value(0.38)}; call(G.dark3_3434, undefined, t66184, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
return undefined;
}
// tone3 108522
Value w4122(const Call& c) { (void)c;     Value q2_34514 = c[0]; 
return q2_34514;
}
// list 109374
Value w4167(const Call& c) { (void)c;   const Value w_34741 = c.fn->held_()[0];  Value a2_34756 = c[0]; Value b_34757 = c[1]; Value kind3_34758 = c[2]; 
return (truthy(({ const Value t67653 = kind3_34758; !truthy(t67653) ? t67653 : Value(!equal(kind3_34758, TX(172))); })) ? Value(array()) : ({ const Value t67651 = w_34741; ({ const Value t67652[] = {a2_34756, b_34757, TX(172)}; invoke(t67651, NM(74), SITE(41967), t67652, uint32_t(3)); }); }));
}
// function 109495
Value w4176(const Call& c) { (void)c;   const Value y_34821 = c.fn->held_()[0]; const Value s2_34806 = c.fn->held_()[1]; const Value out10_34764 = c.fn->held_()[2]; const Value cache2_34769 = c.fn->held_()[3]; const Value sc_34762 = c.fn->held_()[4]; const Value S03_34766 = c.fn->held_()[5];  Value v_34823 = c[0]; 
return ({ Value t68017 = element(v_34823, 0.0); Value t68018 = f4174(element(v_34823, 2.0), s2_34806); f4188(t68017, t68018, add(element(v_34823, 1.0), y_34821), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// function 109558
Value w4197(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_34764 = c.fn->held_()[0]; const Value cache2_34769 = c.fn->held_()[1]; const Value sc_34762 = c.fn->held_()[2]; const Value S03_34766 = c.fn->held_()[3];  Value v_34955 = c[0]; 
return ({ Value t68100 = element(v_34955, 0.0); double t68101 = ({ double t68099 = (G.EL2_3504 - 0.15); (t68099 - num(element(v_34955, 2.0))); }); f4188(t68100, Value(t68101), element(v_34955, 1.0), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// draw 110097
Value w4255(const Call& c) { (void)c;     Value K_35383 = c[0]; 
return f3508(K_35383, Value(true));
}
// e 110270
Value w4299(const Call& c) { Globals& G = *now_; (void)c;   const Value p_35621 = c.fn->held_()[0]; const Value side7_35620 = c.fn->held_()[1]; const double o_35622 = num(c.fn->held_()[2]); const Value out10_35572 = c.fn->held_()[3];  Value h4_35623 = c[0]; 
Value b_35624 = ({ const Value t69135[] = {p_35621, Value((num(side7_35620) * o_35622))}; call(G.bow2_3193, undefined, t69135, uint32_t(2)); });
return listed({({ Value t69136 = get(p_35621, NM(7), SITE(42838)); add(t69136, Value((num(get(p_35621, NM(128), SITE(42839))) * num(b_35624)))); }), Value((num(h4_35623) - num(get(out10_35572, NM(8), SITE(42840))))), ({ Value t69137 = get(p_35621, NM(108), SITE(42841)); add(t69137, Value((num(get(p_35621, NM(115), SITE(42842))) * num(b_35624)))); })});
}
// function 113673
Value w4511(const Call& c) { (void)c;     Value q2_36835 = c[0]; 
return Value((({ Value t71057 = element(q2_36835, 0.0); (num(t71057) - (num(element(q2_36835, 2.0)) / 2.0)); }) - 1.0));
}
// fend 117525
Value f4610(Value P14_37347) { Globals& G = *now_; 
Value d_37348 = ({ const Value t72098[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3627, undefined, t72098, uint32_t(4)); });
(void)({ const Value t72099 = P14_37347; ({ const Value t72100[] = {d_37348, TX(1446)}; invoke(t72099, NM(96), SITE(44337), t72100, uint32_t(2)); }); });
(void)({ const Value t72101 = P14_37347; ({ const Value t72102[] = {d_37348, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.5), G.SH_3636, Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t72101, NM(1806), SITE(44338), t72102, uint32_t(4)); }); });
(void)({ const Value t72103 = P14_37347; ({ const Value t72104[] = {d_37348, Value(0.6), TX(2505), Value(0.7)}; invoke(t72103, NM(1805), SITE(44339), t72104, uint32_t(4)); }); });
return undefined;
}
// show2 133789
Value f4677(Value x_37717, Value glasses2_37718, Value R3_37719, Value B12_37720, double turn5_37721) { Globals& G = *now_; if (missing(turn5_37721)) turn5_37721 = 1.0; 
if ((!truthy(R3_37719) || !truthy(B12_37720))) {
return undefined;
}
double hand7_37722 = (num(get(R3_37719, NM(552), SITE(44800))) * turn5_37721); Value road6_37723 = (truthy(get(B12_37720, NM(431), SITE(44804))) ? ({ const Value t72841 = ({ Value t72839; t72839 = ({ const Value t72840 = get(R3_37719, NM(1826), SITE(44801)); if (t72840.none()) goto L72838; get(t72840, NM(412), SITE(44802)); }); L72838: t72839; }); truthy(t72841) ? t72841 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B12_37720, NM(412), SITE(44803))); Value white2_37724 = ({ const Value t72842 = get(R3_37719, NM(267), SITE(44805)); !truthy(t72842) ? t72842 : (truthy(get(B12_37720, NM(431), SITE(44807))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R3_37719, NM(267), SITE(44806))); }); Value run9_37725 = ({ const Value t72843[] = {get(R3_37719, NM(167), SITE(44808)), Value(22.0), Value(60.0)}; call(G.ease_225, undefined, t72843, uint32_t(3)); });
for (Walk t72844(glasses2_37718); t72844.next();) { Value G16_37726 = t72844.now();
{
double F6_37727 = ({ Value t72845 = get(G16_37726, NM(4), SITE(44809)); (num(t72845) * (truthy(get(G16_37726, NM(1748), SITE(44810))) ? 1.05 : 1.25)); }); double h4_37728 = (truthy(get(G16_37726, NM(1748), SITE(44811))) ? 1.2 : 1.05); double off3_37729 = ({ double t72846 = (num(get(G16_37726, NM(84), SITE(44812))) * turn5_37721); (t72846 * (truthy(get(G16_37726, NM(1748), SITE(44813))) ? 0.42 : 0.98)); }); Value X_37730 = Value(function(w4678, "X", 2, {G16_37726, Value(F6_37727), Value(hand7_37722), R3_37719, Value(off3_37729)}, 2)); Value Y_37731 = Value(function(w4679, "Y", 1, {G16_37726, Value(F6_37727), R3_37719, Value(h4_37728)}, 2));
(void)({ const Value t72847 = x_37717; invoke(t72847, NM(31), SITE(44814), nullptr, uint32_t(0)); });
(void)({ const Value t72848 = x_37717; ({ const Value t72849[] = {({ const Value t72851 = G16_37726; Value t72850 = get(t72851, NM(244), SITE(44815)); if (!truthy(t72850)) { t72850 = ({ const Value t72852[] = {G16_37726}; call(G.glassOf_4103, undefined, t72852, uint32_t(1)); }); set(t72851, NM(244), t72850, SITE(44816)); } t72850; })}; invoke(t72848, NM(290), SITE(44817), t72849, uint32_t(1)); }); });
if (truthy(get(G16_37726, NM(1081), SITE(44818)))) {
(void)({ const Value t72853 = x_37717; ({ const Value t72854[] = {({ const Value t72856 = G16_37726; Value t72855 = get(t72856, NM(950), SITE(44819)); if (!truthy(t72855)) { t72855 = ({ const Value t72857[] = {add(TX(2601), get(G16_37726, NM(1081), SITE(44821)))}; construct(global(NM(369), SITE(44822)), t72857, uint32_t(1)); }); set(t72856, NM(950), t72855, SITE(44820)); } t72855; }), TX(207)}; invoke(t72853, NM(290), SITE(44823), t72854, uint32_t(2)); }); });
}
if (!truthy(get(B12_37720, NM(431), SITE(44824)))) {
{
(void)({ const Value t72859 = ({ const Value t72858[] = {get(B12_37720, NM(78), SITE(44825))}; call(G.css6_4104, undefined, t72858, uint32_t(1)); }); set(x_37717, NM(25), t72859, SITE(44826)); t72859; });
(void)({ const Value t72860 = x_37717; invoke(t72860, NM(159), SITE(44827), nullptr, uint32_t(0)); });
{ double i_37735 = 0.0;
for (; ({ double t72862 = i_37735; less(Value(t72862), lengthOf(G.AT2_4084, SITE(44828)), 0); }); (i_37735 = (i_37735 + 1.0))) {
(void)({ const Value t72863 = x_37717; const Value t72864 = element(t72863, (truthy(i_37735) ? TX(102) : TX(103))); ({ const Value t72865[] = {({ Value t72867 = add(element(get(R3_37719, NM(80), SITE(44829)), 0.0), Value(40.0)); f4678(t72867, ({ Value t72866 = G.AT2_4084; element(t72866, i_37735); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72868 = G.AT2_4084; element(t72868, i_37735); }), G16_37726, F6_37727, R3_37719, h4_37728)}; call(t72864, t72863, t72865, uint32_t(2)); }); });
} }
{ Value i_37736 = lengthOf(G.AT2_4084, SITE(44830));
for (; truthy(({ const double t72870 = num(i_37736); i_37736 = Value((t72870 - 1.0)); t72870; })); ) {
(void)({ const Value t72871 = x_37717; ({ const Value t72872[] = {({ double t72874 = (num(element(get(R3_37719, NM(80), SITE(44831)), 1.0)) - 40.0); f4678(Value(t72874), ({ Value t72873 = G.AT2_4084; element(t72873, i_37736); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72875 = G.AT2_4084; element(t72875, i_37736); }), G16_37726, F6_37727, R3_37719, h4_37728)}; invoke(t72871, NM(165), SITE(44832), t72872, uint32_t(2)); }); });
} }
(void)({ const Value t72876 = x_37717; invoke(t72876, NM(164), SITE(44833), nullptr, uint32_t(0)); });
(void)({ const Value t72877 = x_37717; invoke(t72877, NM(161), SITE(44834), nullptr, uint32_t(0)); });
(void)({ const Value t72878[] = {x_37717, R3_37719, X_37730, Y_37731, Value(F6_37727)}; call(G.sides_4106, undefined, t72878, uint32_t(5)); });
}
}
if (truthy(({ const Value t72879 = get(B12_37720, NM(431), SITE(44835)); !truthy(t72879) ? t72879 : get(R3_37719, NM(1826), SITE(44836)); }))) {
(void)f4672(x_37717, R3_37719, X_37730, Y_37731, F6_37727, G16_37726);
}
(void)({ const Value t72883 = ({ const Value t72880[] = {({ const Value t72881 = road6_37723; ({ const Value t72882[] = {Value(function(w4680, "", 1, {}, 2))}; invoke(t72881, NM(16), SITE(44837), t72882, uint32_t(1)); }); })}; call(G.css6_4104, undefined, t72880, uint32_t(1)); }); set(x_37717, NM(25), t72883, SITE(44838)); t72883; });
(void)({ const Value t72884 = x_37717; invoke(t72884, NM(159), SITE(44839), nullptr, uint32_t(0)); });
{ double i_37738 = 0.0;
for (; ({ double t72886 = i_37738; less(Value(t72886), lengthOf(G.AT2_4084, SITE(44840)), 0); }); (i_37738 = (i_37738 + 1.0))) {
(void)({ const Value t72887 = x_37717; const Value t72888 = element(t72887, (truthy(i_37738) ? TX(102) : TX(103))); ({ const Value t72889[] = {({ Value t72891 = element(get(R3_37719, NM(80), SITE(44841)), 0.0); f4678(t72891, ({ Value t72890 = G.AT2_4084; element(t72890, i_37738); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72892 = G.AT2_4084; element(t72892, i_37738); }), G16_37726, F6_37727, R3_37719, h4_37728)}; call(t72888, t72887, t72889, uint32_t(2)); }); });
} }
{ Value i_37739 = lengthOf(G.AT2_4084, SITE(44842));
for (; truthy(({ const double t72894 = num(i_37739); i_37739 = Value((t72894 - 1.0)); t72894; })); ) {
(void)({ const Value t72895 = x_37717; ({ const Value t72896[] = {({ Value t72898 = element(get(R3_37719, NM(80), SITE(44843)), 1.0); f4678(t72898, ({ Value t72897 = G.AT2_4084; element(t72897, i_37739); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72899 = G.AT2_4084; element(t72899, i_37739); }), G16_37726, F6_37727, R3_37719, h4_37728)}; invoke(t72895, NM(165), SITE(44844), t72896, uint32_t(2)); }); });
} }
(void)({ const Value t72900 = x_37717; invoke(t72900, NM(164), SITE(44845), nullptr, uint32_t(0)); });
(void)({ const Value t72901 = x_37717; invoke(t72901, NM(161), SITE(44846), nullptr, uint32_t(0)); });
if (truthy(white2_37724)) {
{

const Value t72902 = listOf(get(R3_37719, NM(955), SITE(44847))); Value on13_37741 = element(t72902, 0.0); Value gap3_37742 = element(t72902, 1.0); Value all6_37743 = add(on13_37741, gap3_37742); double ph_37744 = Jmod(num(add(Value(Jmod(num(get(R3_37719, NM(77), SITE(44848))), num(all6_37743))), all6_37743)), num(all6_37743));
(void)({ const Value t72904 = ({ const Value t72903[] = {white2_37724, Value(0.82)}; call(G.css6_4104, undefined, t72903, uint32_t(2)); }); set(x_37717, NM(25), t72904, SITE(44849)); t72904; });
(void)({ const Value t72905 = x_37717; invoke(t72905, NM(159), SITE(44850), nullptr, uint32_t(0)); });
{ double i_37755 = 0.0;
for (; ({ double t72907 = i_37755; less(Value(t72907), lengthOf(get(R3_37719, NM(839), SITE(44851)), SITE(44852)), 0); }); (void)(i_37755 = (i_37755 + 3.0))) {
if (!truthy(({ Value t72908 = get(R3_37719, NM(839), SITE(44853)); element(t72908, (i_37755 + 2.0)); }))) {
(void)({ Value t72911 = ({ Value t72909 = get(R3_37719, NM(839), SITE(44854)); element(t72909, i_37755); }); f4681(t72911, ({ Value t72910 = get(R3_37719, NM(839), SITE(44855)); element(t72910, (i_37755 + 1.0)); }), 2.2, Value(60.0), Y_37731, x_37717, X_37730, G16_37726, F6_37727, R3_37719, h4_37728, hand7_37722, off3_37729); });
}
} }
if (less(run9_37725, Value(0.98), 0)) {
{
{ double i_37756 = 0.0;
for (; ({ double t72913 = i_37756; less(Value(t72913), lengthOf(get(R3_37719, NM(839), SITE(44856)), SITE(44857)), 0); }); (void)(i_37756 = (i_37756 + 3.0))) {
if (truthy(({ Value t72914 = get(R3_37719, NM(839), SITE(44858)); element(t72914, (i_37756 + 2.0)); }))) {
{
{ Value d_37757 = Value((ph_37744 - num(on13_37741)));
for (; less(d_37757, Value(48.0), 0); (void)(d_37757 = add(d_37757, all6_37743))) {
if (less(add(d_37757, on13_37741), Value(2.3), 1)) {
(void)({ Value t72918 = ({ Value t72916 = get(R3_37719, NM(839), SITE(44859)); element(t72916, i_37756); }); double t72919 = (num(({ Value t72917 = get(R3_37719, NM(839), SITE(44860)); element(t72917, (i_37756 + 1.0)); })) * 1.1); double t72920 = Jmax(2.2, num(d_37757)); f4681(t72918, Value(t72919), t72920, add(d_37757, on13_37741), Y_37731, x_37717, X_37730, G16_37726, F6_37727, R3_37719, h4_37728, hand7_37722, off3_37729); });
}
} }
}
}
} }
}
}
(void)({ const Value t72921 = x_37717; invoke(t72921, NM(161), SITE(44861), nullptr, uint32_t(0)); });
if (less(run9_37725, Value(0.02), 1)) {
{
(void)({ const Value t72923 = ({ const Value t72922[] = {white2_37724, Value((0.4 * num(run9_37725)))}; call(G.css6_4104, undefined, t72922, uint32_t(2)); }); set(x_37717, NM(25), t72923, SITE(44862)); t72923; });
(void)({ const Value t72924 = x_37717; invoke(t72924, NM(159), SITE(44863), nullptr, uint32_t(0)); });
{ double i_37758 = 0.0;
for (; ({ double t72926 = i_37758; less(Value(t72926), lengthOf(get(R3_37719, NM(839), SITE(44864)), SITE(44865)), 0); }); (void)(i_37758 = (i_37758 + 3.0))) {
if (truthy(({ Value t72927 = get(R3_37719, NM(839), SITE(44866)); element(t72927, (i_37758 + 2.0)); }))) {
(void)({ Value t72930 = ({ Value t72928 = get(R3_37719, NM(839), SITE(44867)); element(t72928, i_37758); }); f4681(t72930, ({ Value t72929 = get(R3_37719, NM(839), SITE(44868)); element(t72929, (i_37758 + 1.0)); }), 2.2, Value(60.0), Y_37731, x_37717, X_37730, G16_37726, F6_37727, R3_37719, h4_37728, hand7_37722, off3_37729); });
}
} }
(void)({ const Value t72931 = x_37717; invoke(t72931, NM(161), SITE(44869), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t72932(get(R3_37719, NM(1391), SITE(44870))); t72932.next();) { Value o_37759 = t72932.now();
{
Value cx_37760 = ({ Value t72933 = get(o_37759, NM(7), SITE(44871)); f4678(t72933, get(o_37759, NM(217), SITE(44872)), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }); Value y_37761 = f4679(get(o_37759, NM(217), SITE(44873)), G16_37726, F6_37727, R3_37719, h4_37728); double k_37762 = (F6_37727 / num(get(o_37759, NM(217), SITE(44874)))); double W8_37763 = (num(get(o_37759, NM(4), SITE(44875))) * k_37762); double H6_37764 = (num(get(o_37759, NM(182), SITE(44876))) * k_37762);
if ((({ Value t72935 = add(cx_37760, Value(W8_37763)); less(t72935, Value(({ Value t72934 = get(G16_37726, NM(7), SITE(44877)); (num(t72934) - (num(get(G16_37726, NM(4), SITE(44878))) * 1.4)); })), 0); }) || ({ double t72937 = (num(cx_37760) - W8_37763); less(Value(t72937), ({ Value t72936 = get(G16_37726, NM(7), SITE(44879)); add(t72936, Value((num(get(G16_37726, NM(4), SITE(44880))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_37759, NM(773), SITE(44881)))) {
{
(void)({ const Value t72939 = ({ const Value t72938[] = {get(R3_37719, NM(1290), SITE(44882))}; call(G.css6_4104, undefined, t72938, uint32_t(1)); }); set(x_37717, NM(25), t72939, SITE(44883)); t72939; });
(void)({ const Value t72940 = x_37717; ({ const Value t72941[] = {Value((num(cx_37760) - (W8_37763 * 0.3))), y_37761, Value((W8_37763 * 0.6)), Value((H6_37764 * 0.45))}; invoke(t72940, NM(44), SITE(44884), t72941, uint32_t(4)); }); });
(void)({ const Value t72943 = ({ const Value t72942[] = {get(o_37759, NM(128), SITE(44885))}; call(G.css6_4104, undefined, t72942, uint32_t(1)); }); set(x_37717, NM(25), t72943, SITE(44886)); t72943; });
(void)({ const Value t72944 = x_37717; ({ const Value t72945[] = {Value((num(cx_37760) - W8_37763)), add(y_37761, Value((H6_37764 * 0.32))), Value((2.0 * W8_37763)), Value((H6_37764 * 0.5))}; invoke(t72944, NM(44), SITE(44887), t72945, uint32_t(4)); }); });
(void)({ const Value t72947 = ({ const Value t72946[] = {get(R3_37719, NM(1290), SITE(44888))}; call(G.css6_4104, undefined, t72946, uint32_t(1)); }); set(x_37717, NM(25), t72947, SITE(44889)); t72947; });
(void)({ const Value t72948 = x_37717; invoke(t72948, NM(159), SITE(44890), nullptr, uint32_t(0)); });
(void)({ const Value t72949 = x_37717; ({ const Value t72950[] = {cx_37760, add(y_37761, Value((H6_37764 * 0.9))), Value((H6_37764 * 0.1)), Value(0.0), Value(7.0)}; invoke(t72949, NM(175), SITE(44891), t72950, uint32_t(5)); }); });
(void)({ const Value t72951 = x_37717; invoke(t72951, NM(161), SITE(44892), nullptr, uint32_t(0)); });
}
} else {
{
bool big3_37769 = less(get(o_37759, NM(182), SITE(44893)), Value(2.0), 1);
(void)({ const Value t72953 = ({ const Value t72952[] = {get(R3_37719, NM(1290), SITE(44894))}; call(G.css6_4104, undefined, t72952, uint32_t(1)); }); set(x_37717, NM(25), t72953, SITE(44895)); t72953; });
(void)({ const Value t72954 = x_37717; ({ const Value t72955[] = {Value((num(cx_37760) - (W8_37763 * 0.92))), y_37761, Value((W8_37763 * 1.84)), Value((H6_37764 * 0.2))}; invoke(t72954, NM(44), SITE(44896), t72955, uint32_t(4)); }); });
(void)({ const Value t72957 = ({ const Value t72956[] = {get(o_37759, NM(128), SITE(44897))}; call(G.css6_4104, undefined, t72956, uint32_t(1)); }); set(x_37717, NM(25), t72957, SITE(44898)); t72957; });
double s2_37770 = (big3_37769 ? 0.98 : 0.76); double r4_37771 = (big3_37769 ? 0.5 : 0.56);
(void)({ const Value t72958 = x_37717; invoke(t72958, NM(159), SITE(44899), nullptr, uint32_t(0)); });
(void)({ const Value t72959 = x_37717; ({ const Value t72960[] = {Value((num(cx_37760) - W8_37763)), add(y_37761, Value((H6_37764 * 0.13)))}; invoke(t72959, NM(166), SITE(44900), t72960, uint32_t(2)); }); });
(void)({ const Value t72961 = x_37717; ({ const Value t72962[] = {Value((num(cx_37760) - W8_37763)), add(y_37761, Value((H6_37764 * r4_37771)))}; invoke(t72961, NM(165), SITE(44901), t72962, uint32_t(2)); }); });
(void)({ const Value t72963 = x_37717; ({ const Value t72964[] = {Value((num(cx_37760) - (W8_37763 * s2_37770))), add(y_37761, Value((H6_37764 * 0.96)))}; invoke(t72963, NM(165), SITE(44902), t72964, uint32_t(2)); }); });
(void)({ const Value t72965 = x_37717; ({ const Value t72966[] = {Value((num(cx_37760) - ((W8_37763 * s2_37770) * 0.9))), add(y_37761, Value(H6_37764))}; invoke(t72965, NM(165), SITE(44903), t72966, uint32_t(2)); }); });
(void)({ const Value t72967 = x_37717; ({ const Value t72968[] = {add(cx_37760, Value(((W8_37763 * s2_37770) * 0.9))), add(y_37761, Value(H6_37764))}; invoke(t72967, NM(165), SITE(44904), t72968, uint32_t(2)); }); });
(void)({ const Value t72969 = x_37717; ({ const Value t72970[] = {add(cx_37760, Value((W8_37763 * s2_37770))), add(y_37761, Value((H6_37764 * 0.96)))}; invoke(t72969, NM(165), SITE(44905), t72970, uint32_t(2)); }); });
(void)({ const Value t72971 = x_37717; ({ const Value t72972[] = {add(cx_37760, Value(W8_37763)), add(y_37761, Value((H6_37764 * r4_37771)))}; invoke(t72971, NM(165), SITE(44906), t72972, uint32_t(2)); }); });
(void)({ const Value t72973 = x_37717; ({ const Value t72974[] = {add(cx_37760, Value(W8_37763)), add(y_37761, Value((H6_37764 * 0.13)))}; invoke(t72973, NM(165), SITE(44907), t72974, uint32_t(2)); }); });
(void)({ const Value t72975 = x_37717; invoke(t72975, NM(164), SITE(44908), nullptr, uint32_t(0)); });
(void)({ const Value t72976 = x_37717; invoke(t72976, NM(161), SITE(44909), nullptr, uint32_t(0)); });
(void)({ const Value t72978 = ({ const Value t72977[] = {get(R3_37719, NM(266), SITE(44910))}; call(G.css6_4104, undefined, t72977, uint32_t(1)); }); set(x_37717, NM(25), t72978, SITE(44911)); t72978; });
double t_37772 = (big3_37769 ? 0.86 : 0.93); double e_37773 = (truthy(({ const bool t72979 = big3_37769; !t72979 ? Value(t72979) : get(o_37759, NM(504), SITE(44912)); })) ? 0.5 : r4_37771);
(void)({ const Value t72980 = x_37717; invoke(t72980, NM(159), SITE(44913), nullptr, uint32_t(0)); });
(void)({ const Value t72981 = x_37717; ({ const Value t72982[] = {Value((num(cx_37760) - (W8_37763 * 0.9))), add(y_37761, Value((H6_37764 * e_37773)))}; invoke(t72981, NM(166), SITE(44914), t72982, uint32_t(2)); }); });
(void)({ const Value t72983 = x_37717; ({ const Value t72984[] = {Value((num(cx_37760) - ((W8_37763 * s2_37770) * 0.88))), add(y_37761, Value((H6_37764 * t_37772)))}; invoke(t72983, NM(165), SITE(44915), t72984, uint32_t(2)); }); });
(void)({ const Value t72985 = x_37717; ({ const Value t72986[] = {add(cx_37760, Value(((W8_37763 * s2_37770) * 0.88))), add(y_37761, Value((H6_37764 * t_37772)))}; invoke(t72985, NM(165), SITE(44916), t72986, uint32_t(2)); }); });
(void)({ const Value t72987 = x_37717; ({ const Value t72988[] = {add(cx_37760, Value((W8_37763 * 0.9))), add(y_37761, Value((H6_37764 * e_37773)))}; invoke(t72987, NM(165), SITE(44917), t72988, uint32_t(2)); }); });
(void)({ const Value t72989 = x_37717; invoke(t72989, NM(164), SITE(44918), nullptr, uint32_t(0)); });
(void)({ const Value t72990 = x_37717; invoke(t72990, NM(161), SITE(44919), nullptr, uint32_t(0)); });
}
}
bool lit6_37765 = less(get(R3_37719, NM(203), SITE(44920)), Value(0.12), 1); double r_37766 = Jmax(0.1, ((truthy(get(o_37759, NM(504), SITE(44921))) ? 0.12 : 0.1) * k_37762)); Value yl_37767 = add(y_37761, Value(((truthy(get(o_37759, NM(773), SITE(44923))) ? 0.62 : (less(get(o_37759, NM(182), SITE(44922)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_37764))); Value spots_37768 = (truthy(get(o_37759, NM(773), SITE(44924))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t72991(spots_37768); t72991.next();) { Value u_37774 = t72991.now();
{
if ((truthy(get(o_37759, NM(504), SITE(44926))) ? lit6_37765 : (lit6_37765 || less(get(o_37759, NM(535), SITE(44925)), Value(0.1), 1)))) {
{
Value c2_37775 = (truthy(get(o_37759, NM(504), SITE(44927))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t72993 = ({ const Value t72992[] = {c2_37775, Value(0.22)}; call(G.css6_4104, undefined, t72992, uint32_t(2)); }); set(x_37717, NM(25), t72993, SITE(44928)); t72993; });
(void)({ const Value t72994 = x_37717; invoke(t72994, NM(159), SITE(44929), nullptr, uint32_t(0)); });
(void)({ const Value t72995 = x_37717; ({ const Value t72996[] = {add(cx_37760, Value((num(u_37774) * W8_37763))), yl_37767, Value((r_37766 * (truthy(get(o_37759, NM(504), SITE(44930))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t72995, NM(175), SITE(44931), t72996, uint32_t(5)); }); });
(void)({ const Value t72997 = x_37717; invoke(t72997, NM(161), SITE(44932), nullptr, uint32_t(0)); });
(void)({ const Value t72999 = ({ const Value t72998[] = {c2_37775, Value(0.95)}; call(G.css6_4104, undefined, t72998, uint32_t(2)); }); set(x_37717, NM(25), t72999, SITE(44933)); t72999; });
}
} else {
(void)({ const Value t73002 = ({ const Value t73000[] = {(truthy(get(o_37759, NM(504), SITE(44935))) ? ({ const Value t73001 = get(R3_37719, NM(267), SITE(44934)); truthy(t73001) ? t73001 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4104, undefined, t73000, uint32_t(1)); }); set(x_37717, NM(25), t73002, SITE(44936)); t73002; });
}
(void)({ const Value t73003 = x_37717; invoke(t73003, NM(159), SITE(44937), nullptr, uint32_t(0)); });
(void)({ const Value t73004 = x_37717; ({ const Value t73005[] = {add(cx_37760, Value((num(u_37774) * W8_37763))), yl_37767, Value(r_37766), Value(0.0), Value(7.0)}; invoke(t73004, NM(175), SITE(44938), t73005, uint32_t(5)); }); });
(void)({ const Value t73006 = x_37717; invoke(t73006, NM(161), SITE(44939), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_37759, NM(1825), SITE(44940)))) {
{
(void)({ const Value t73007 = TX(2602); set(x_37717, NM(25), t73007, SITE(44941)); t73007; });
(void)({ const Value t73008 = x_37717; invoke(t73008, NM(159), SITE(44942), nullptr, uint32_t(0)); });
(void)({ const Value t73009 = x_37717; ({ const Value t73010[] = {add(cx_37760, Value(({ double t73011 = ((((less(get(o_37759, NM(1825), SITE(44943)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_37722) * W8_37763) * 0.92); (t73011 * (truthy(get(o_37759, NM(504), SITE(44944))) ? 1.0 : (-1.0))); }))), yl_37767, Value((r_37766 * 1.1)), Value(0.0), Value(7.0)}; invoke(t73009, NM(175), SITE(44945), t73010, uint32_t(5)); }); });
(void)({ const Value t73012 = x_37717; invoke(t73012, NM(161), SITE(44946), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t73013 = x_37717; invoke(t73013, NM(38), SITE(44947), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// foot6 137630
Value f4705(Value c2_37945, Value L3_37946, Value amp_37947, Value run9_37948) { Globals& G = *now_; 
(void)(c2_37945 = Value(({ Value t73289 = c2_37945; (num(t73289) - std::floor(num(c2_37945))); })));
double u_37949 = (num(c2_37945) * 20.0); double i_37950 = Jmin(19.0, double(i32(u_37949) | i32(0.0))); double off3_37951 = (truthy(run9_37948) ? 0.33 : 0.6); double mid5_37952 = (truthy(run9_37948) ? 0.12 : 0.26); double a2_37953 = Jmin(1.0, num(amp_37947)); double t_37954 = ({ double t73291 = (num(({ const Value t73290[] = {(truthy(run9_37948) ? G.RPITCH_4237 : G.PITCH_4234), Value(i_37950), Value((u_37949 - i_37950))}; call(G.smooth2_4240, undefined, t73290, uint32_t(3)); })) * a2_37953); (t73291 * G.D5_4202); });
(void)({ const double t73292 = t_37954; put(G._f_4243, Value(2.0), Value(t73292)); t73292; });
if (less(c2_37945, Value(off3_37951), 2)) {
{
(void)f4706((num(L3_37946) * (mid5_37952 - num(c2_37945))), t_37954);
return undefined;
}
}
if (truthy(run9_37948)) {
{
double w2_37959 = ((num(c2_37945) - 0.3) * 20.0); double j2_37960 = Jmin(13.0, double(i32(w2_37959) | i32(0.0)));
(void)({ Value t73295 = G._f_4243; ({ const Value t73294 = ({ const Value t73293[] = {G.RX_4238, Value(j2_37960), Value((w2_37959 - j2_37960))}; call(G.smooth2_4240, undefined, t73293, uint32_t(3)); }); put(t73295, Value(0.0), t73294); t73294; }); });
(void)({ Value t73298 = G._f_4243; ({ const Value t73297 = ({ const Value t73296[] = {G.RY_4239, Value(j2_37960), Value((w2_37959 - j2_37960))}; call(G.smooth2_4240, undefined, t73296, uint32_t(3)); }); put(t73298, Value(1.0), t73297); t73297; }); });
return undefined;
}
}
double w_37955 = ((num(c2_37945) - 0.6) * 20.0); double j_37956 = Jmin(7.0, double(i32(w_37955) | i32(0.0)));
(void)({ double t73300 = (num(L3_37946) * (mid5_37952 - off3_37951)); f4706(t73300, ({ double t73299 = (num(element(G.PITCH_4234, 12.0)) * a2_37953); (t73299 * G.D5_4202); })); });
Value x02_37957 = element(G._f_4243, 0.0);
(void)({ double t73302 = (num(L3_37946) * mid5_37952); f4706(t73302, ({ double t73301 = (num(element(G.PITCH_4234, 0.0)) * a2_37953); (t73301 * G.D5_4202); })); });
Value x12_37958 = element(G._f_4243, 0.0);
(void)({ Value t73306 = G._f_4243; ({ const Value t73305 = add(x02_37957, Value(({ double t73304 = (num(x12_37958) - num(x02_37957)); (t73304 * num(({ const Value t73303[] = {G.SWX_4235, Value(j_37956), Value((w_37955 - j_37956))}; call(G.smooth2_4240, undefined, t73303, uint32_t(3)); }))); }))); put(t73306, Value(0.0), t73305); t73305; }); });
(void)({ Value t73311 = G._f_4243; ({ const double t73310 = ({ double t73309 = G.AN_4224; (t73309 + (({ Value t73308 = ({ const Value t73307[] = {G.SWY_4236, Value(j_37956), Value((w_37955 - j_37956))}; call(G.smooth2_4240, undefined, t73307, uint32_t(3)); }); (num(t73308) - G.AN_4224); }) * std::sqrt(a2_37953))); }); put(t73311, Value(1.0), Value(t73310)); t73310; }); });
(void)({ const double t73312 = t_37954; put(G._f_4243, Value(2.0), Value(t73312)); t73312; });
return undefined;
}
Value w4705(const Call& c) { (void)c;  return Value(f4705(c[0], c[1], c[2], c[3])); }
// calm 142541
Value f4773(Value g_38385, double hold4_38386) { if (missing(hold4_38386)) hold4_38386 = 12.0; 
Value n3_38387 = lengthOf(g_38385, SITE(45721));
if (less(n3_38387, Value(8.0), 0)) {
return g_38385;
}

Value x_38389 = ({ const Value t74258 = global(NM(424), SITE(45722)); ({ const Value t74259[] = {g_38385}; invoke(t74258, NM(100), SITE(45723), t74259, uint32_t(1)); }); }); Value r_38390 = ({ const Value t74260 = f4774(x_38389, n3_38387, hold4_38386); ({ const Value t74261[] = {Value(function(w4775, "", 2, {g_38385}, 2))}; invoke(t74260, NM(16), SITE(45724), t74261, uint32_t(1)); }); }); Value p_38391 = ({ const Value t74262 = global(NM(424), SITE(45725)); ({ const Value t74263[] = {r_38390}; invoke(t74262, NM(100), SITE(45726), t74263, uint32_t(1)); }); });
Value rr2_38392 = ({ const Value t74264 = r_38390; ({ const Value t74265[] = {Value(function(w4776, "", 2, {}, 2)), Value(0.0)}; invoke(t74264, NM(498), SITE(45727), t74265, uint32_t(2)); }); });
{ double k_38403 = 0.0;
for (; ((k_38403 < 120.0) && less(rr2_38392, Value(1e-10), 1)); (k_38403 = (k_38403 + 1.0))) {
{
Value q2_38404 = f4774(p_38391, n3_38387, hold4_38386); double al_38405 = ({ Value t74269 = rr2_38392; (num(t74269) / num(({ const Value t74267 = p_38391; ({ const Value t74268[] = {Value(function(w4777, "", 3, {q2_38404}, 2)), Value(0.0)}; invoke(t74267, NM(498), SITE(45728), t74268, uint32_t(2)); }); }))); });
double s2_38406 = 0.0;
{ double i_38410 = 0.0;
for (; less(Value(i_38410), n3_38387, 0); (i_38410 = (i_38410 + 1.0))) {
{
(void)({ const Value t74271 = x_38389; const Value t74272 = Value(i_38410); const Value t74273 = element(t74271, t74272); const Value t74274 = add(t74273, Value((al_38405 * num(element(p_38391, i_38410))))); put(t74271, t74272, t74274); t74274; });
(void)({ const Value t74275 = r_38390; const Value t74276 = Value(i_38410); const Value t74277 = element(t74275, t74276); const double t74278 = (num(t74277) - (al_38405 * num(element(q2_38404, i_38410)))); put(t74275, t74276, Value(t74278)); t74278; });
(void)(s2_38406 = ({ double t74280 = s2_38406; (t74280 + ({ Value t74279 = element(r_38390, i_38410); (num(t74279) * num(element(r_38390, i_38410))); })); }));
}
} }
{ double i_38411 = 0.0;
for (; less(Value(i_38411), n3_38387, 0); (i_38411 = (i_38411 + 1.0))) {
(void)({ double t74286 = i_38411; ({ const Value t74285 = ({ Value t74284 = element(r_38390, i_38411); add(t74284, Value(({ double t74283 = ({ double t74282 = s2_38406; (t74282 / num(rr2_38392)); }); (t74283 * num(element(p_38391, i_38411))); }))); }); put(p_38391, Value(t74286), t74285); t74285; }); });
} }
(void)(rr2_38392 = Value(s2_38406));
}
} }
Value out10_38393 = Value(array());
{ double i_38412 = 0.0;
for (; less(Value(i_38412), n3_38387, 0); (i_38412 = (i_38412 + 1.0))) {
{
double v_38413 = (({ Value t74289 = element(g_38385, ({ double t74288 = (num(n3_38387) - 1.0); Jmin(t74288, (i_38412 + 1.0)); })); (num(t74289) - num(element(g_38385, Jmax(0.0, (i_38412 - 1.0))))); }) * 5.0); double w_38414 = Jmax(0.0, Jmin(1.0, ((v_38413 - 2.0) / 6.0)));
(void)({ const Value t74290 = out10_38393; ({ const Value t74291[] = {Value(({ Value t74295 = ({ const Value t74292 = element(out10_38393, (i_38412 - 1.0)); !t74292.none() ? t74292 : Value((-1000000000.0)); }); Jmax(num(t74295), num(({ Value t74294 = element(g_38385, i_38412); add(t74294, Value((({ Value t74293 = element(x_38389, i_38412); (num(t74293) - num(element(g_38385, i_38412))); }) * w_38414))); }))); }))}; invoke(t74290, NM(2), SITE(45729), t74291, uint32_t(1)); }); });
}
} }
return out10_38393;
}
// function 151468
Value w4841(const Call& c) { (void)c;   const Value s2_38744 = c.fn->held_()[0];  Value k_38763 = c[0]; 
return Value((!truthy(element(f4861(s2_38744), k_38763)) && f4862(s2_38744, k_38763)));
}
// asking2 151490
Value f4852(Value s2_38793, Value c2_38794, Value k_38795, Value base10_38796, Box* HANDS2_38566, Box* ch2_38584, Box* stamp3_38577) { Globals& G = *now_; 
Value D9_38797 = element(G.DOOMED_93, k_38795); Value d_38798 = get(get(s2_38793, NM(1926), SITE(46491)), NM(1929), SITE(46492)); Value asked5_38799 = ({ const Value t75047 = ({ Value t75045; t75045 = ({ const Value t75046 = d_38798; if (t75046.none()) goto L75044; get(t75046, NM(1964), SITE(46493)); }); L75044: t75045; }); truthy(t75047) ? t75047 : Value(array()); }); bool all6_38800 = less(lengthOf(asked5_38799, SITE(46494)), Value(2.0), 1); Value g_38801 = get(base10_38796, NM(1956), SITE(46495));
for (Walk t75048(listed({TX(2884), TX(2885), TX(2886)})); t75048.next();) { Value w_38802 = t75048.now();
(void)({ const Value t75049 = g_38801; ({ const Value t75050[] = {(truthy(({ const Value t75052 = asked5_38799; ({ const Value t75053[] = {w_38802}; invoke(t75052, NM(277), SITE(46500), t75053, uint32_t(1)); }); })) ? made(SHAPE(708), {get(element(HANDS2_38566->v, w_38802), NM(64), SITE(46496)), element(get(D9_38797, NM(1186), SITE(46497)), w_38802), Value(array())}) : made(SHAPE(705), {TX(2), listed({({ const Value t75051[] = {glue({TX(2887), get(element(HANDS2_38566->v, w_38802), NM(64), SITE(46498))}), listed({TX(55), get(c2_38794, NM(49), SITE(46499)), w_38802}), made(SHAPE(718), {TX(2888), (truthy(f4858(s2_38793, c2_38794, stamp3_38577)) ? TX(2) : TX(2811))})}; call(ch2_38584->v, undefined, t75051, uint32_t(3)); })})}))}; invoke(t75049, NM(2), SITE(46501), t75050, uint32_t(1)); }); });
}
return ({ Obj* t75054 = object(5); copyInto(t75054, base10_38796); t75054->put(NM(1939), get(D9_38797, NM(64), SITE(46502))); t75054->put(NM(1338), Value(all6_38800)); t75054->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38794, NM(49), SITE(46503))))})); t75054->put(NM(37), (all6_38800 ? glue({TX(2889), get(D9_38797, NM(1944), SITE(46504))}) : get(D9_38797, NM(517), SITE(46505)))); Value{t75054}; });
}
// function 151128
Value w4879(const Call& c) { (void)c;   const Value c2_38852 = c.fn->held_()[0];  Value g_38854 = c[0]; 
return Value(({ Value t75157 = get(g_38854, NM(930), SITE(46613)); !equal(t75157, get(c2_38852, NM(49), SITE(46614))); }));
}
// pcar 153272
Value w5019(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39290 = c.fn->held_()[0];   
return glue({({ const Value t76372[] = {({ const Value t76373[] = {get(get(get(q2_39290, NM(183), SITE(47668)), NM(930), SITE(47669)), NM(110), SITE(47670))}; call(G.a_4633, undefined, t76373, uint32_t(1)); })}; call(G.cap3_4678, undefined, t76372, uint32_t(1)); }), TX(2680), get(({ Value t76374 = G.CARS4_4615; element(t76374, get(get(get(q2_39290, NM(183), SITE(47671)), NM(930), SITE(47672)), NM(110), SITE(47673))); }), NM(395), SITE(47674)), TX(3088), ({ const Value t76375[] = {get(get(q2_39290, NM(183), SITE(47675)), NM(517), SITE(47676))}; call(G.money_4604, undefined, t76375, uint32_t(1)); }), TX(3089)});
}
// function 154863
Value w5117(const Call& c) { (void)c;     Value x_39647 = c[0]; 
return get(x_39647, NM(181), SITE(48862));
}
// d 155887
double f5217(Value i_39965) { Globals& G = *now_; 
return (truthy(element(G.T3_4620, i_39965)) ? ({ double t79112 = G.SHORT4_4706; (t79112 / (num(element(get(element(G.T3_4620, i_39965), NM(1862), SITE(50397)), 2.0)) / 3.6)); }) : 0.0);
}
// function 158201
Value w5401(const Call& c) { Globals& G = *now_; (void)c;   const double w_40640 = num(c.fn->held_()[0]); const double h4_40641 = num(c.fn->held_()[1]); const Value lo_40648 = c.fn->held_()[2]; const Value up6_40647 = c.fn->held_()[3]; const Value wet7_40645 = c.fn->held_()[4]; const Value z_40649 = c.fn->held_()[5]; const Value t_40643 = c.fn->held_()[6]; const Value s2_40642 = c.fn->held_()[7]; const Value d_40644 = c.fn->held_()[8];  Value p2_40654 = c[0]; 
(void)({ const Value t80652 = p2_40654; ({ const Value t80653[] = {Value(0.0), Value(0.0), Value(w_40640), Value(h4_40641), ({ const Value t80654 = p2_40654; ({ const Value t80655[] = {Value(0.0), Value((h4_40641 * 0.3)), Value(0.0), Value(h4_40641), listed({Value(0.0), ({ const Value t80656[] = {lo_40648}; call(G.css10_4990, undefined, t80656, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t80657[] = {up6_40647}; call(G.css10_4990, undefined, t80657, uint32_t(1)); })})}; invoke(t80654, NM(236), SITE(51303), t80655, uint32_t(6)); }); }), Value(0.0)}; invoke(t80652, NM(126), SITE(51304), t80653, uint32_t(6)); }); });
(void)({ const Value t80658 = p2_40654; ({ const Value t80659[] = {glue({TX(4058), Value((h4_40641 * 0.34)), TX(1525), Value((w_40640 * 0.4)), TX(197), Value((h4_40641 * 0.52)), TX(197), Value(w_40640), TX(197), Value((h4_40641 * 0.36)), TX(4059)}), f5397((equal(wet7_40645, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_40644), Value(0.0)}; invoke(t80658, NM(217), SITE(51305), t80659, uint32_t(3)); }); });
(void)({ const Value t80660 = p2_40654; ({ const Value t80661[] = {glue({TX(4058), Value((h4_40641 * 0.25)), TX(1525), Value((w_40640 * 0.6)), TX(197), Value((h4_40641 * 0.33)), TX(197), Value(w_40640), TX(197), Value((h4_40641 * 0.22)), TX(4059)}), f5397((equal(wet7_40645, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_40649, TX(4060)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_40644), Value(0.0)}; invoke(t80660, NM(217), SITE(51306), t80661, uint32_t(3)); }); });
(void)({ const Value t80662 = p2_40654; ({ const Value t80663[] = {Value((w_40640 * 0.72)), Value((h4_40641 * 0.2)), Value(function(w5402, "", 1, {z_40649, t_40643, d_40644}, 2))}; invoke(t80662, NM(431), SITE(51307), t80663, uint32_t(3)); }); });
(void)({ const Value t80664 = p2_40654; ({ const Value t80665[] = {listed({listed({Value(0.0), Value((h4_40641 * 0.47))}), listed({Value((w_40640 * 0.62)), Value((h4_40641 * 0.46))})}), f5397(listed({Value(200.0), Value(200.0), Value(196.0)}), d_40644), Value(0.006)}; invoke(t80664, NM(183), SITE(51308), t80665, uint32_t(3)); }); });
if (!truthy(wet7_40645)) {
(void)({ const Value t80666 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t80667[] = {Value(function(w5403, "", 2, {p2_40654, Value(h4_40641), t_40643, d_40644}, 2))}; invoke(t80666, NM(21), SITE(51309), t80667, uint32_t(1)); }); });
}
(void)({ const Value t80668 = p2_40654; ({ const Value t80669[] = {({ const Value t80670[] = {Value((w_40640 * 0.1)), Value((w_40640 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_40643) * 0.11)))))}; call(G.mix22_4947, undefined, t80670, uint32_t(3)); }), Value((h4_40641 * 0.1)), Value(function(w5405, "", 1, {t_40643, d_40644}, 2)), Value(0.0), Value(((std::cos((num(t_40643) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t80668, NM(431), SITE(51310), t80669, uint32_t(6)); }); });
if (({ Value t80671 = get(s2_40642, NM(2204), SITE(51311)); !equal(t80671, ({ 0.0; undefined; })); })) {
{
double u_40667 = (Jmod(num(t_40643), 26.0) / 9.0);
if ((u_40667 < 1.0)) {
(void)({ const Value t80672 = p2_40654; ({ const Value t80673[] = {({ const Value t80674[] = {Value((-0.2)), Value((w_40640 + 0.2)), Value(u_40667)}; call(G.mix22_4947, undefined, t80674, uint32_t(3)); }), Value(((h4_40641 * 0.8) + (0.03 * std::sin((num(t_40643) * 1.3))))), Value(function(w5406, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_40643) * 3.0))))}; invoke(t80672, NM(431), SITE(51312), t80673, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t80675 = get(s2_40642, NM(2205), SITE(51313)); !truthy(t80675) ? t80675 : Value(!equal(wet7_40645, Value(1.0))); }))) {
(void)({ const Value t80676 = p2_40654; ({ const Value t80677[] = {Value((w_40640 * 0.3)), Value((h4_40641 * 0.15)), Value(function(w5407, "", 1, {}, 2))}; invoke(t80676, NM(431), SITE(51314), t80677, uint32_t(3)); }); });
}
if ((less(d_40644, Value(0.35), 0) && !truthy(wet7_40645))) {
{ double n3_40672 = 0.0;
for (; (n3_40672 < 8.0); (n3_40672 = (n3_40672 + 1.0))) {
(void)({ const Value t80679 = p2_40654; ({ const Value t80680[] = {Value(((Jmod((n3_40672 * 37.0), 100.0) / 100.0) * w_40640)), Value((h4_40641 * (0.6 + (Jmod((n3_40672 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3773), Value(((0.35 - num(d_40644)) * 2.0)), TX(21)}), Value(0.0)}; invoke(t80679, NM(126), SITE(51315), t80680, uint32_t(6)); }); });
} }
}
if (equal(wet7_40645, Value(1.0))) {
{ double n3_40673 = 0.0;
for (; (n3_40673 < 30.0); (n3_40673 = (n3_40673 + 1.0))) {
{
double a2_40674 = ((Jmod((n3_40673 * 61.0), 100.0) / 100.0) * w_40640); double b_40675 = (h4_40641 - Jmod(({ double t80682 = ((Jmod((n3_40673 * 37.0), 100.0) / 100.0) * h4_40641); (t80682 + (num(t_40643) * 2.6)); }), h4_40641));
(void)({ const Value t80683 = p2_40654; ({ const Value t80684[] = {listed({listed({Value(a2_40674), Value(b_40675)}), listed({Value((a2_40674 - 0.008)), Value((b_40675 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t80683, NM(183), SITE(51316), t80684, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40645, Value(2.0))) {
{ double n3_40676 = 0.0;
for (; (n3_40676 < 30.0); (n3_40676 = (n3_40676 + 1.0))) {
(void)({ const Value t80686 = p2_40654; ({ const Value t80687[] = {Value(Jmod(({ double t80689 = ((Jmod((n3_40676 * 61.0), 100.0) / 100.0) * w_40640); (t80689 + (0.03 * std::sin(({ double t80688 = (num(t_40643) * 0.8); (t80688 + n3_40676); })))); }), w_40640)), Value((h4_40641 - Jmod(({ double t80690 = ((Jmod((n3_40676 * 37.0), 100.0) / 100.0) * h4_40641); (t80690 + (num(t_40643) * 0.22)); }), h4_40641))), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t80686, NM(126), SITE(51317), t80687, uint32_t(6)); }); });
} }
}
if (equal(wet7_40645, Value(3.0))) {
(void)({ const Value t80691 = p2_40654; ({ const Value t80692[] = {Value(0.0), Value(0.0), Value(w_40640), Value(h4_40641), ({ const Value t80693[] = {({ const Value t80694[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40644}; call(G.mixc14_4989, undefined, t80694, uint32_t(3)); }), Value(0.6)}; call(G.css10_4990, undefined, t80693, uint32_t(2)); }), Value(0.0)}; invoke(t80691, NM(126), SITE(51318), t80692, uint32_t(6)); }); });
}
return undefined;
}
// function 158906
Value w5455(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1];  Value p2_40876 = c[0]; 
(void)({ const Value t81209 = p2_40876; ({ const Value t81210[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t81211[] = {TX(4116)}; call(dim12_40819, undefined, t81211, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t81209, NM(126), SITE(51627), t81210, uint32_t(7)); }); });
(void)({ const Value t81212 = p2_40876; ({ const Value t81213[] = {get(D9_40817, NM(1186), SITE(51628)), Value(0.1), Value(0.035), Value(0.12), TX(4117)}; invoke(t81212, NM(122), SITE(51629), t81213, uint32_t(5)); }); });
return undefined;
}
// at14 159650
Value f5494(Value id_41017, Value P14_40967) { 
return element(get(P14_40967, NM(53), SITE(51916)), id_41017);
}
// function 159802
Value w5533(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41076 = c.fn->held_()[0];  Value p3_41079 = c[0]; 
return ({ const Value t82039[] = {p3_41079, q2_41076}; call(G.box4_1542, undefined, t82039, uint32_t(2)); });
}
// filmOf 161352
Value f5732(Value a2_41663, Value s2_41664, Value n3_41665, Value coat3_41666) { Globals& G = *now_; 
Value d0_41667 = ({ Value t83254; t83254 = ({ const Value t83255 = get(s2_41664, NM(1926), SITE(52791)); if (t83255.none()) goto L83253; get(t83255, NM(1929), SITE(52792)); }); L83253: t83254; }); Value d1_41668 = ({ Value t83257; t83257 = ({ const Value t83258 = get(n3_41665, NM(1926), SITE(52793)); if (t83258.none()) goto L83256; get(t83258, NM(1929), SITE(52794)); }); L83256: t83257; }); Value k_41669 = ({ const Value t83265 = ({ Value t83260; t83260 = ({ const Value t83261 = d1_41668; if (t83261.none()) goto L83259; get(t83261, NM(135), SITE(52795)); }); L83259: t83260; }); truthy(t83265) ? t83265 : ({ Value t83263; t83263 = ({ const Value t83264 = d0_41667; if (t83264.none()) goto L83262; get(t83264, NM(135), SITE(52796)); }); L83262: t83263; }); }); Value c2_41670 = ({ const Value t83270 = ({ const Value t83266 = get(n3_41665, NM(1391), SITE(52797)); ({ const Value t83267[] = {Value(function(w5733, "", 1, {d1_41668, d0_41667}, 2))}; invoke(t83266, NM(355), SITE(52798), t83267, uint32_t(1)); }); }); truthy(t83270) ? t83270 : ({ const Value t83268 = get(s2_41664, NM(1391), SITE(52799)); ({ const Value t83269[] = {Value(function(w5734, "", 1, {d1_41668, d0_41667}, 2))}; invoke(t83268, NM(355), SITE(52800), t83269, uint32_t(1)); }); }); }); Value was_41671 = ({ const Value t83271 = get(s2_41664, NM(1391), SITE(52801)); ({ const Value t83272[] = {Value(function(w5735, "", 1, {c2_41670}, 2))}; invoke(t83271, NM(355), SITE(52802), t83272, uint32_t(1)); }); }); Value base10_41672 = ({ const Value t83275 = c2_41670; !truthy(t83275) ? t83275 : made(SHAPE(937), {k_41669, get(c2_41670, NM(110), SITE(52803)), ({ const Value t83273[] = {c2_41670}; call(coat3_41666, undefined, t83273, uint32_t(1)); }), get(n3_41665, NM(1901), SITE(52804)), ({ double t83274 = ((num(get(n3_41665, NM(395), SITE(52805))) - 1.0) * 20.0); add(Value(t83274), get(n3_41665, NM(1901), SITE(52806))); })}); });
if (!truthy(k_41669)) {
return null;
}
if ((equal(({ Value t83277; t83277 = ({ const Value t83278 = get(n3_41665, NM(769), SITE(52807)); if (t83278.none()) goto L83276; get(t83278, NM(135), SITE(52808)); }); L83276: t83277; }), TX(2767)) && !equal(({ Value t83280; t83280 = ({ const Value t83281 = get(s2_41664, NM(769), SITE(52809)); if (t83281.none()) goto L83279; get(t83281, NM(135), SITE(52810)); }); L83279: t83280; }), TX(2767)))) {
return made(SHAPE(938), {TX(3934), base10_41672});
}
if ((equal(({ Value t83283; t83283 = ({ const Value t83284 = get(s2_41664, NM(769), SITE(52811)); if (t83284.none()) goto L83282; get(t83284, NM(135), SITE(52812)); }); L83282: t83283; }), TX(2767)) && equal(({ Value t83286; t83286 = ({ const Value t83287 = d1_41668; if (t83287.none()) goto L83285; get(t83287, NM(1493), SITE(52813)); }); L83285: t83286; }), TX(2783)))) {
return (truthy(({ const Value t83288[] = {made(SHAPE(149), {k_41669})}; call(G.kin2_5092, undefined, t83288, uint32_t(1)); })) ? made(SHAPE(938), {TX(2783), base10_41672}) : null);
}
if ((equal(({ Value t83290; t83290 = ({ const Value t83291 = get(n3_41665, NM(769), SITE(52814)); if (t83291.none()) goto L83289; get(t83291, NM(135), SITE(52815)); }); L83289: t83290; }), TX(2769)) && !equal(({ Value t83293; t83293 = ({ const Value t83294 = get(s2_41664, NM(769), SITE(52816)); if (t83294.none()) goto L83292; get(t83294, NM(135), SITE(52817)); }); L83292: t83293; }), TX(2769)))) {
return made(SHAPE(938), {TX(4456), base10_41672});
}
if (truthy(({ const Value t83303 = ({ const Value t83302 = ({ const Value t83301 = ({ Value t83296; t83296 = ({ const Value t83297 = c2_41670; if (t83297.none()) goto L83295; get(t83297, NM(1929), SITE(52818)); }); L83295: t83296; }); !truthy(t83301) ? t83301 : ({ Value t83299; t83299 = ({ const Value t83300 = was_41671; if (t83300.none()) goto L83298; get(t83300, NM(1929), SITE(52819)); }); L83298: t83299; }); }); !truthy(t83302) ? t83302 : get(was_41671, NM(924), SITE(52820)); }); !truthy(t83303) ? t83303 : Value(!truthy(get(c2_41670, NM(924), SITE(52821)))); }))) {
return made(SHAPE(938), {TX(4457), base10_41672});
}
if ((equal(({ Value t83305; t83305 = ({ const Value t83306 = d0_41667; if (t83306.none()) goto L83304; get(t83306, NM(1493), SITE(52822)); }); L83304: t83305; }), TX(662)) && equal(({ Value t83308; t83308 = ({ const Value t83309 = d1_41668; if (t83309.none()) goto L83307; get(t83309, NM(1493), SITE(52823)); }); L83307: t83308; }), TX(2753)))) {
return made(SHAPE(938), {TX(2753), ({ Obj* t83310 = object(2); copyInto(t83310, base10_41672); t83310->put(NM(2011), (equal(a2_41663, TX(4458)) ? TX(2787) : (equal(a2_41663, TX(2733)) ? TX(2733) : (truthy(({ const Value t83311 = listed({TX(2904), TX(178)}); ({ const Value t83312[] = {a2_41663}; invoke(t83311, NM(277), SITE(52824), t83312, uint32_t(1)); }); })) ? TX(2904) : (equal(a2_41663, TX(3025)) ? TX(38) : TX(2787)))))); Value{t83310}; })});
}
if ((equal(({ Value t83314; t83314 = ({ const Value t83315 = get(n3_41665, NM(769), SITE(52825)); if (t83315.none()) goto L83313; get(t83315, NM(135), SITE(52826)); }); L83313: t83314; }), TX(2782)) && !equal(({ Value t83317; t83317 = ({ const Value t83318 = get(s2_41664, NM(769), SITE(52827)); if (t83318.none()) goto L83316; get(t83318, NM(135), SITE(52828)); }); L83316: t83317; }), TX(2782)))) {
return made(SHAPE(938), {TX(4459), base10_41672});
}
if (truthy(({ const Value t83320 = ({ const Value t83319 = d0_41667; !truthy(t83319) ? t83319 : Value(!truthy(d1_41668)); }); !truthy(t83320) ? t83320 : Value(equal(get(d0_41667, NM(1493), SITE(52829)), TX(2753))); }))) {
return made(SHAPE(938), {TX(4460), base10_41672});
}
return null;
}
// draw 161715
Value w5798(const Call& c) { (void)c;   const Value X_41970 = c.fn->held_()[0]; const double arm3_41968 = num(c.fn->held_()[1]); const double L3_41969 = num(c.fn->held_()[2]); const double pump_41963 = num(c.fn->held_()[3]); const Value y_41961 = c.fn->held_()[4]; const Value G16_41960 = c.fn->held_()[5]; const Value d_41964 = c.fn->held_()[6]; const Value out10_41966 = c.fn->held_()[7];  Value p_41971 = c[0]; Value i_41972 = c[1]; Value t83815 = c[2]; if (t83815.undef()) t83815 = Value(object()); Value s2_41973 = t83815; 
(void)({ const Value t83816 = p_41971; ({ const Value t83817[] = {X_41970, Value(0.0), Value(function(w5799, "", 1, {Value(arm3_41968), Value(L3_41969), Value(pump_41963), i_41972, y_41961, s2_41973, G16_41960}, 2)), Value(0.0), d_41964, Value(1.0)}; invoke(t83816, NM(431), SITE(53129), t83817, uint32_t(6)); }); });
if (!equal(i_41972, ({ 0.0; undefined; }))) {
(void)({ const Value t83818 = p_41971; ({ const Value t83819[] = {Value((num(X_41970) - (num(d_41964) * num(out10_41966)))), y_41961, Value(function(w5800, "", 1, {i_41972, s2_41973}, 2)), ({ const Value t83820 = get(s2_41973, NM(2216), SITE(53130)); truthy(t83820) ? t83820 : Value(0.0); })}; invoke(t83818, NM(431), SITE(53131), t83819, uint32_t(4)); }); });
}
return undefined;
}
// blower 161764
Value f5811(Value c2_42016) { Globals& G = *now_; 
const Value t83889 = c2_42016; needObject(t83889); Value G16_42017 = get(t83889, NM(425), SITE(53178)); Value d_42018 = ({ const Value t83890[] = {G16_42017}; call(G.side6_5153, undefined, t83890, uint32_t(1)); }); Value mx_42019 = ({ Value t83892 = ({ const Value t83891[] = {G16_42017}; call(G.lean4_5154, undefined, t83891, uint32_t(1)); }); add(t83892, Value((num(d_42018) * 0.1))); }); double gx_42020 = (num(mx_42019) - (num(d_42018) * 0.5));
return made(SHAPE(848), {TX(2726), listed({Value((num(mx_42019) - (num(d_42018) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_42016, NM(909), SITE(53179)), TX(2726)})}), ({ Arr* t83893 = array(4); t83893->push(listed({Value(0.08), TX(4512)})); t83893->push(listed({Value(0.38), TX(3932)})); spread(t83893, ({ const Value t83894[] = {({ const Value t83895[] = {Value(3.25), Value(4.0)}; call(G.backs2_4924, undefined, t83895, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83894, uint32_t(2)); })); t83893->push(listed({Value(4.43), TX(4506)})); Value{t83893}; }), Value(function(w5812, "at", 1, {G16_42017, c2_42016, mx_42019, d_42018, Value(gx_42020)}, 0))});
}
Value w5811(const Call& c) { (void)c;  return Value(f5811(c[0])); }
// haggle 164398
Value f5896(Value c2_42397, Value d_42398) { Globals& G = *now_; 
const Value t84567 = c2_42397; needObject(t84567); Value P14_42399 = get(t84567, NM(633), SITE(53628)); Value G16_42400 = get(t84567, NM(425), SITE(53629)); Value q2_42401 = ({ Value t84568 = G.SELLERS_5240; element(t84568, get(d_42398, NM(100), SITE(53630))); }); Value a2_42402 = ({ const Value t84569[] = {P14_42399}; call(G.spot4_5242, undefined, t84569, uint32_t(1)); }); double say5_42403 = 2.6; bool shut3_42404 = equal(get(d_42398, NM(75), SITE(53631)), TX(4557)); double len2_42405 = (shut3_42404 ? 9.6 : (equal(get(d_42398, NM(75), SITE(53632)), TX(4558)) ? 7.6 : 6.4)); Value door4_42406 = add(get(P14_42399, NM(128), SITE(53633)), Value(0.1)); Value line8_42407 = ({ Value t84570 = made(SHAPE(1005), {TX(4559), TX(4560), TX(4561), TX(4562)}); element(t84570, get(d_42398, NM(75), SITE(53634))); }); Value s2_42408 = ({ const Value t84571[] = {get(q2_42401, NM(909), SITE(53635)), add(a2_42402, Value(1.0))}; construct(G.Way2_4929, t84571, uint32_t(2)); });
(void)({ const Value t84574 = ({ const Value t84572 = s2_42408; ({ const Value t84573[] = {Value((-1.0))}; invoke(t84572, NM(644), SITE(53636), t84573, uint32_t(1)); }); }); ({ const Value t84575[] = {TX(941), Value(say5_42403)}; invoke(t84574, NM(922), SITE(53637), t84575, uint32_t(2)); }); });
if (shut3_42404) {
(void)({ const Value t84580 = ({ const Value t84578 = ({ const Value t84576 = s2_42408; ({ const Value t84577[] = {TX(470), Value(0.9)}; invoke(t84576, NM(922), SITE(53638), t84577, uint32_t(2)); }); }); ({ const Value t84579[] = {door4_42406, Value(1.7)}; invoke(t84578, NM(918), SITE(53639), t84579, uint32_t(2)); }); }); ({ const Value t84581[] = {Value(1.0)}; invoke(t84580, NM(75), SITE(53640), t84581, uint32_t(1)); }); });
} else {
(void)({ const Value t84584 = ({ const Value t84582 = s2_42408; ({ const Value t84583[] = {(equal(get(d_42398, NM(75), SITE(53642)), TX(4563)) ? TX(792) : (equal(get(d_42398, NM(75), SITE(53641)), TX(4558)) ? TX(735) : TX(941))), Value(9.0), (equal(get(d_42398, NM(75), SITE(53643)), TX(4558)) ? made(SHAPE(104), {TX(59)}) : Value(object()))}; invoke(t84582, NM(922), SITE(53644), t84583, uint32_t(3)); }); }); invoke(t84584, NM(75), SITE(53645), nullptr, uint32_t(0)); });
}
Value in__42409 = get(s2_42408, NM(122), SITE(53646)); Value y_42410 = G.man_6849;
return made(SHAPE(920), {Value(len2_42405), ({ const Value t84585[] = {P14_42399, G16_42400}; call(G.look5_5243, undefined, t84585, uint32_t(2)); }), listed({listed({Value((shut3_42404 ? (say5_42403 + 0.1) : say5_42403)), get(q2_42401, NM(909), SITE(53647)), line8_42407})}), ({ Arr* t84586 = array(2); t84586->push(listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(len2_42405)})); spread(t84586, (shut3_42404 ? listed({listed({add(in__42409, Value(1.88)), TX(1052), Value(0.0), Value(0.5)}), listed({add(in__42409, Value(2.64)), TX(151), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t84586}; }), Value(function(w5897, "at", 1, {y_42410, a2_42402, Value(say5_42403), d_42398, Value(shut3_42404), in__42409, q2_42401, c2_42397, G16_42400, s2_42408, P14_42399}, 0))});
}
// own 52
Value w6119(const Call& c) { Globals& G = *now_; (void)c;     Value land_43186 = c[0]; Value year_43187 = c[1]; 
return (equal(land_43186, TX(5030)) ? (equal(year_43187, Value(1943.0)) ? ({ Obj* t87388 = object(3); copyInto(t87388, G.US_19); t87388->put(NM(16), get(G.MAN_15, NM(2428), SITE(56479))); t87388->put(NM(1914), get(G.MAN_15, NM(2429), SITE(56480))); Value{t87388}; }) : G.US_19) : (equal(land_43186, TX(5029)) ? (less(year_43187, Value(1975.0), 0) ? ({ Obj* t87389 = object(4); copyInto(t87389, G.US_19); t87389->put(NM(104), get(G.TEMP_8, NM(128), SITE(56481))); t87389->put(NM(1394), get(G.POWER_9, NM(2430), SITE(56482))); t87389->put(NM(2330), get(G.VOL_11, NM(2431), SITE(56483))); Value{t87389}; }) : ({ Obj* t87390 = object(8); copyInto(t87390, G.METRIC_18); t87390->put(NM(899), get(G.SPEED_6, NM(2432), SITE(56484))); t87390->put(NM(2110), get(G.PRESS_7, NM(434), SITE(56485))); t87390->put(NM(16), get(G.PRESS_7, NM(434), SITE(56486))); t87390->put(NM(1914), get(G.PRESS_7, NM(434), SITE(56487))); t87390->put(NM(1394), get(G.POWER_9, NM(2430), SITE(56488))); t87390->put(NM(2433), get(G.TORQUE_10, NM(1805), SITE(56489))); t87390->put(NM(412), get(G.ROAD_14, NM(2434), SITE(56490))); Value{t87390}; })) : (equal(land_43186, TX(5028)) ? (less(year_43187, Value(2000.0), 0) ? ({ Obj* t87391 = object(6); copyInto(t87391, G.METRIC_18); t87391->put(NM(2110), get(G.PRESS_7, NM(1850), SITE(56491))); t87391->put(NM(16), get(G.PRESS_7, NM(1850), SITE(56492))); t87391->put(NM(1914), get(G.PRESS_7, NM(1850), SITE(56493))); t87391->put(NM(1394), get(G.POWER_9, NM(2408), SITE(56494))); t87391->put(NM(2433), get(G.TORQUE_10, NM(2435), SITE(56495))); Value{t87391}; }) : ({ Obj* t87392 = object(5); copyInto(t87392, G.METRIC_18); t87392->put(NM(2110), get(G.PRESS_7, NM(2436), SITE(56496))); t87392->put(NM(16), get(G.PRESS_7, NM(2436), SITE(56497))); t87392->put(NM(1914), get(G.PRESS_7, NM(2436), SITE(56498))); t87392->put(NM(1394), get(G.POWER_9, NM(2408), SITE(56499))); Value{t87392}; })) : (equal(land_43186, TX(5027)) ? ({ Obj* t87393 = object(3); copyInto(t87393, G.METRIC_18); t87393->put(NM(1394), get(G.POWER_9, NM(2408), SITE(56500))); copyInto(t87393, (less(year_43187, Value(1978.0), 0) ? made(SHAPE(1078), {get(G.TORQUE_10, NM(2435), SITE(56501))}) : Value(object()))); Value{t87393}; }) : (equal(land_43186, TX(5026)) ? ({ Obj* t87394 = object(2); copyInto(t87394, G.METRIC_18); t87394->put(NM(1394), get(G.POWER_9, NM(631), SITE(56502))); Value{t87394}; }) : G.METRIC_18)))));
}
// of 66
Value w6122(const Call& c) { (void)c; Value self = c.self;    Value kind3_43192 = c[0]; Value v_43193 = c[1]; 
const Value t87406 = listOf(element(get(self, NM(554), SITE(56515)), kind3_43192)); Value k_43194 = element(t87406, 0.0); Value t87407 = element(t87406, 2.0); if (t87407.undef()) t87407 = Value(0.0); Value p_43195 = t87407;
return add(Value((num(v_43193) * num(k_43194))), p_43195);
}
// function 702
Value w6203(const Call& c) { (void)c;     Value c2_43428 = c[0]; 
return element(c2_43428, 0.0);
}
// plot3 994
Value f6244(Value d_43645, Value ys2_43646, Value c2_43647, double lw_43648, Value dash_43649, Value b_43633, Value X_43627, Value Y_43640) { 
(void)({ const Value t88547 = b_43633; ({ const Value t88548[] = {dash_43649}; invoke(t88547, NM(1124), SITE(57605), t88548, uint32_t(1)); }); });
(void)({ const Value t88549 = c2_43647; set(b_43633, NM(158), t88549, SITE(57606)); t88549; });
(void)({ const double t88550 = lw_43648; set(b_43633, NM(162), Value(t88550), SITE(57607)); t88550; });
(void)({ const Value t88551 = TX(82); set(b_43633, NM(156), t88551, SITE(57608)); t88551; });
(void)({ const Value t88552 = b_43633; invoke(t88552, NM(159), SITE(57609), nullptr, uint32_t(0)); });
(void)({ const Value t88553 = get(d_43645, NM(0), SITE(57610)); ({ const Value t88554[] = {Value(function(w6245, "", 2, {b_43633, X_43627, Y_43640, ys2_43646}, 2))}; invoke(t88553, NM(21), SITE(57611), t88554, uint32_t(1)); }); });
(void)({ const Value t88555 = b_43633; invoke(t88555, NM(163), SITE(57612), nullptr, uint32_t(0)); });
(void)({ const Value t88556 = b_43633; ({ const Value t88557[] = {Value(array())}; invoke(t88556, NM(1124), SITE(57613), t88557, uint32_t(1)); }); });
return undefined;
}
// topOf2 1106
Value f6261(Value km_43746, Value U2_43709) { 
return (f6260(U2_43709) ? Value((std::ceil((((num(km_43746) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_43746);
}
// max 2594
Value w6380(const Call& c) { (void)c;      
return Value(10000.0);
}
// hue 4398
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45450 = c[0]; 
Value q2_45451 = ({ const Value t92576 = G.HUE_110; ({ const Value t92577[] = {c2_45450}; invoke(t92576, NM(176), SITE(60041), t92577, uint32_t(1)); }); });
if (!truthy(q2_45451)) {
{
Value m3_45452 = (equal(Value(kindOf(c2_45450)), TX(100)) ? ({ const Value t92578 = regex(TX(5781), ""); ({ const Value t92579[] = {c2_45450}; invoke(t92578, NM(229), SITE(60042), t92579, uint32_t(1)); }); }) : null); const Value t92582 = listOf((truthy(m3_45452) ? ({ const Value t92580 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t92581[] = {Value(function(w6509, "", 1, {m3_45452}, 2))}; invoke(t92580, NM(16), SITE(60043), t92581, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_45453 = element(t92582, 0.0); Value g_45454 = element(t92582, 1.0); Value b_45455 = element(t92582, 2.0); double top2_45456 = Jmax(Jmax(num(r_45453), num(g_45454)), num(b_45455));
(void)({ const Value t92583 = G.HUE_110; ({ const Value t92584[] = {c2_45450, (q2_45451 = made(SHAPE(1151), {r_45453, g_45454, b_45455, Value((({ double t92586 = ({ double t92585 = (num(r_45453) * 0.3); (t92585 + (num(g_45454) * 0.59)); }); (t92586 + (num(b_45455) * 0.11)); }) / 255.0)), Value((truthy(top2_45456) ? ((top2_45456 - Jmin(Jmin(num(r_45453), num(g_45454)), num(b_45455))) / top2_45456) : 0.0))}))}; invoke(t92583, NM(179), SITE(60044), t92584, uint32_t(2)); }); });
}
}
return q2_45451;
}
// trailOf 8922
Value w7002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47681 = c[0]; Value o_47682 = c[1]; Value x_47683 = c[2]; Value y_47684 = c[3]; Value m3_47685 = c[4]; Value lit6_47686 = c[5]; 
if (((less(get(o_47682, NM(58), SITE(64837)), Value(8.0), 1) && less(get(o_47682, NM(167), SITE(64838)), Value(14.0), 1)) && less(get(get(K_47681, NM(120), SITE(64839)), NM(488), SITE(64840)), Value(0.3), 0))) {
(void)({ const Value t98630 = self; ({ const Value t98631[] = {K_47681, Value(({ Value t98633 = get(o_47682, NM(77), SITE(64841)); (num(t98633) - (({ Value t98632 = get(o_47682, NM(114), SITE(64842)); (num(t98632) * num(get(o_47682, NM(58), SITE(64843)))); }) * 0.5)); })), Value(({ Value t98634 = get(o_47682, NM(167), SITE(64844)); (num(t98634) * num(get(o_47682, NM(114), SITE(64845)))); })), Value(5.0), Value(({ double t98635 = (num(get(K_47681, NM(181), SITE(64846))) / num(m3_47685)); (t98635 - num(get(K_47681, NM(285), SITE(64847)))); })), Value(0.5)}; invoke(t98630, NM(2652), SITE(64848), t98631, uint32_t(6)); }); });
}
const Value t98636 = K_47681; needObject(t98636); Value c2_47687 = get(t98636, NM(128), SITE(64849)); Value css12_47688 = get(t98636, NM(233), SITE(64850)); Value L3_47689 = get(t98636, NM(171), SITE(64851));
if (((!truthy(lit6_47686) || !truthy(get(self, NM(1458), SITE(64852)))) || less(get(L3_47689, NM(203), SITE(64853)), Value(0.25), 0))) {
return undefined;
}
double rel_47690 = ({ Value t98638 = get(K_47681, NM(1402), SITE(64854)); (num(t98638) - ({ Value t98637 = get(o_47682, NM(114), SITE(64855)); (num(t98637) * num(get(o_47682, NM(167), SITE(64856)))); })); }); Value l_47691 = ({ const Value t98639[] = {Value(((rel_47690 * num(get(self, NM(1458), SITE(64857)))) * num(m3_47685))), Value((-170.0)), Value(170.0)}; call(G.clamp4_222, undefined, t98639, uint32_t(3)); });
if ((std::fabs(num(l_47691)) < 5.0)) {
return undefined;
}
double a2_47692 = ({ double t98641 = Jmin(0.75, num(get(L3_47689, NM(203), SITE(64858)))); (t98641 * num(({ const Value t98640[] = {Value((std::fabs(num(l_47691)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_222, undefined, t98640, uint32_t(3)); }))); });
for (Walk t98642((less(get(o_47682, NM(114), SITE(64862)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_47681, NM(1332), SITE(64859)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_47681, NM(1330), SITE(64860)), Value(2.0)}), listed({Value((-0.49)), get(K_47681, NM(1332), SITE(64861)), Value(1.4)})}))); t98642.next();) { const Value t98643 = listOf(t98642.now()); Value e_47693 = element(t98643, 0.0); Value col_47694 = element(t98643, 1.0); Value w_47695 = element(t98643, 2.0);
(void)({ const Value t98644 = self; ({ const Value t98645[] = {c2_47687, css12_47688, add(x_47683, Value((({ double t98646 = (num(get(o_47682, NM(114), SITE(64863))) * num(e_47693)); (t98646 * num(get(o_47682, NM(58), SITE(64864)))); }) * num(m3_47685)))), Value((num(y_47684) - (0.72 * num(m3_47685)))), l_47691, col_47694, Value((a2_47692 * (less(e_47693, Value(0.0), 1) ? 0.8 : 1.0))), w_47695}; invoke(t98644, NM(48), SITE(64865), t98645, uint32_t(8)); }); });
}
return undefined;
}
// wake 11945
Value w7172(const Call& c) { Globals& G = *now_; (void)c;     Value K_48611 = c[0]; Value x_48612 = c[1]; Value y_48613 = c[2]; Value m3_48614 = c[3]; Value dir_48615 = c[4]; Value n3_48616 = c[5]; 
const Value t100386 = K_48611; needObject(t100386); Value c2_48617 = get(t100386, NM(128), SITE(66165));
(void)({ const Value t100387 = c2_48617; invoke(t100387, NM(159), SITE(66166), nullptr, uint32_t(0)); });
{ double e_48618 = 0.0;
for (; (e_48618 < 3.0); (e_48618 = (e_48618 + 1.0))) {
{
(void)({ const Value t100389 = c2_48617; ({ const Value t100390[] = {x_48612, add(y_48613, Value((e_48618 * 0.9)))}; invoke(t100389, NM(166), SITE(66167), t100390, uint32_t(2)); }); });
(void)({ const Value t100391 = c2_48617; ({ const Value t100392[] = {Value((num(x_48612) - ({ double t100393 = ((num(dir_48615) * num(n3_48616)) * num(m3_48614)); (t100393 * (1.0 - (e_48618 * 0.25))); }))), ({ Value t100394 = add(y_48613, Value(0.6)); add(t100394, Value((e_48618 * 1.5))); })}; invoke(t100391, NM(165), SITE(66168), t100392, uint32_t(2)); }); });
}
} }
(void)({ const Value t100399 = ({ const Value t100395 = K_48611; ({ const Value t100396[] = {({ const Value t100397 = K_48611; ({ const Value t100398[] = {get(get(K_48611, NM(171), SITE(66169)), NM(48), SITE(66170)), G.WHITE4_461, Value((0.5 * num(get(get(K_48611, NM(171), SITE(66171)), NM(263), SITE(66172)))))}; invoke(t100397, NM(234), SITE(66173), t100398, uint32_t(3)); }); }), Value(0.4)}; invoke(t100395, NM(233), SITE(66174), t100396, uint32_t(2)); }); }); set(c2_48617, NM(158), t100399, SITE(66175)); t100399; });
(void)({ const double t100400 = 0.8; set(c2_48617, NM(162), Value(t100400), SITE(66176)); t100400; });
(void)({ const Value t100401 = c2_48617; invoke(t100401, NM(163), SITE(66177), nullptr, uint32_t(0)); });
return undefined;
}
// over 11973
Value w7181(const Call& c) { (void)c;     Value terrace4_48647 = c[0]; 
return Value(function(w7182, "", 9, {terrace4_48647}, 2));
}
// q2 12813
Value f7254(Value R3_49042) { 
return get(R3_49042, NM(2662), SITE(66770));
}
Value w7254(const Call& c) { (void)c;  return Value(f7254(c[0])); }
// zu 12901
Value f7274(Value u_49129, double z0_49102, Value B12_49101) { Globals& G = *now_; 
return ({ const Value t101641[] = {Value(z0_49102), B12_49101, u_49129}; call(G.mix3_223, undefined, t101641, uint32_t(3)); });
}
// function 13859
Value w7342(const Call& c) { (void)c;   const Value r_49567 = c.fn->held_()[0];  Value q2_49606 = c[0]; 
return Value(({ double t102845 = (num(element(q2_49606, 1.0)) - 10.0); (t102845 - (11.0 * num(({ const Value t102844[] = {Value(60.0), Value(Jround(num(element(q2_49606, 0.0))))}; call(r_49567, undefined, t102844, uint32_t(2)); })))); }));
}
// fishvan 17925
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value K_51412 = c[0]; Value q2_51413 = c[1]; Value T4_51414 = c[2]; 
Value P14_51415 = f126(K_51412, T4_51414, undefined);
(void)({ const Value t107952 = T4_51414; ({ const Value t107953[] = {get(T4_51414, NM(7), SITE(71135)), get(T4_51414, NM(8), SITE(71136)), Value(3.0)}; invoke(t107952, NM(315), SITE(71137), t107953, uint32_t(3)); }); });
(void)({ const Value t107954 = P14_51415; ({ const Value t107955[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t107954, NM(245), SITE(71138), t107955, uint32_t(2)); }); });
for (Walk t107956(listed({Value((-2.0)), Value(1.9)})); t107956.next();) { Value a2_51416 = t107956.now();
(void)({ const Value t107957 = P14_51415; ({ const Value t107958[] = {a2_51416, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t107957, NM(231), SITE(71139), t107958, uint32_t(4)); }); });
}
(void)({ const Value t107959 = P14_51415; ({ const Value t107960[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t107961 = K_51412; ({ const Value t107962[] = {({ const Value t107963 = K_51412; ({ const Value t107964[] = {({ const Value t107965 = get(K_51412, NM(171), SITE(71140)); ({ const Value t107966[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t107965, NM(267), SITE(71141), t107966, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t107967 = get(K_51412, NM(171), SITE(71142)); ({ const Value t107968[] = {({ const Value t107969 = T4_51414; ({ const Value t107970[] = {Value(2.0)}; invoke(t107969, NM(126), SITE(71143), t107970, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107967, NM(101), SITE(71144), t107968, uint32_t(4)); }); }))))}; invoke(t107963, NM(234), SITE(71145), t107964, uint32_t(3)); }); })}; invoke(t107961, NM(233), SITE(71146), t107962, uint32_t(1)); }); })}; invoke(t107959, NM(82), SITE(71147), t107960, uint32_t(5)); }); });
(void)({ const Value t107971[] = {P14_51415, K_51412, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_51413, NM(110), SITE(71148))}; call(G.inside3_650, undefined, t107971, uint32_t(7)); });
(void)({ const Value t107972[] = {P14_51415, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_646, undefined, t107972, uint32_t(9)); });
(void)({ const Value t107973 = P14_51415; ({ const Value t107974[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t107973, NM(82), SITE(71149), t107974, uint32_t(5)); }); });
(void)({ const Value t107975 = P14_51415; ({ const Value t107976[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t107975, NM(82), SITE(71150), t107976, uint32_t(5)); }); });
(void)({ const Value t107977 = P14_51415; ({ const Value t107978[] = {TX(6596), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t107977, NM(37), SITE(71151), t107978, uint32_t(5)); }); });
if ((less(get(get(K_51412, NM(171), SITE(71152)), NM(352), SITE(71153)), Value((-8.0)), 1) && less(get(get(K_51412, NM(120), SITE(71154)), NM(103), SITE(71155)), Value(0.4), 0))) {
{ double e_51417 = 0.0;
for (; (e_51417 < 4.0); (e_51417 = (e_51417 + 1.0))) {
(void)({ const Value t107980[] = {K_51412, q2_51413, Value(((-2.0) + (e_51417 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_51417) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51417 > 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51417)}; call(G.one2_644, undefined, t107980, uint32_t(5)); });
} }
}
return undefined;
}
// lanterns 18478
Value w7656(const Call& c) { Globals& G = *now_; (void)c;     Value K_51736 = c[0]; Value q2_51737 = c[1]; Value T4_51738 = c[2]; 
Value doy_51739 = ({ const Value t108901[] = {K_51736}; call(G.doyOf_402, undefined, t108901, uint32_t(1)); }); bool nov_51740 = (less(doy_51739, Value(304.0), 1) && less(doy_51739, Value(322.0), 0)); Value g_51741 = ({ const Value t108902[] = {K_51736, Value(60.0), Value(0.8), Value((num(({ const Value t108903 = T4_51738; ({ const Value t108904[] = {Value(1.0)}; invoke(t108903, NM(126), SITE(71733), t108904, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108902, uint32_t(4)); });
if ((!nov_51740 && !truthy(({ const Value t108905[] = {K_51736}; call(G.out_642, undefined, t108905, uint32_t(1)); })))) {
return undefined;
}
if ((nov_51740 && less(get(get(K_51736, NM(171), SITE(71734)), NM(352), SITE(71735)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_51742 = f126(K_51736, ({ Obj* t108906 = object(3); copyInto(t108906, T4_51738); t108906->put(NM(7), element(({ const Value t108907 = T4_51738; ({ const Value t108908[] = {({ Value t108909 = get(q2_51737, NM(77), SITE(71736)); add(t108909, get(g_51741, NM(7), SITE(71737))); })}; invoke(t108907, NM(53), SITE(71738), t108908, uint32_t(1)); }); }), 0.0)); t108906->put(NM(8), element(({ const Value t108910 = T4_51738; ({ const Value t108911[] = {({ Value t108912 = get(q2_51737, NM(77), SITE(71739)); add(t108912, get(g_51741, NM(7), SITE(71740))); })}; invoke(t108910, NM(53), SITE(71741), t108911, uint32_t(1)); }); }), 1.0)); Value{t108906}; }), undefined);
{ double e_51743 = 0.0;
for (; (e_51743 < 8.0); (e_51743 = (e_51743 + 1.0))) {
{
double a2_51744 = (({ double t108914 = (-num(get(g_51741, NM(114), SITE(71742)))); (t108914 * e_51743); }) * 1.05);
(void)({ const Value t108915 = K_51736; ({ const Value t108916[] = {add(({ Value t108917 = get(q2_51737, NM(77), SITE(71743)); add(t108917, get(g_51741, NM(7), SITE(71744))); }), Value(a2_51744)), get(q2_51737, NM(108), SITE(71745)), ((Jmod(e_51743, 4.0) == 0.0) ? ({ Obj* t108918 = object(3); copyInto(t108918, ({ const Value t108919 = K_51736; ({ const Value t108920[] = {({ Value t108921 = get(q2_51737, NM(110), SITE(71746)); add(t108921, Value(e_51743)); })}; invoke(t108919, NM(353), SITE(71747), t108920, uint32_t(1)); }); })); t108918->put(NM(111), Value(({ double t108922 = (num(get(g_51741, NM(80), SITE(71748))) * 4.4); (t108922 + e_51743); }))); t108918->put(NM(114), get(g_51741, NM(114), SITE(71749))); Value{t108918}; }) : ({ const Value t108923[] = {K_51736, ({ Value t108924 = get(q2_51737, NM(110), SITE(71750)); add(t108924, Value(e_51743)); }), made(SHAPE(1305), {Value(({ double t108925 = (num(get(g_51741, NM(80), SITE(71751))) * 6.0); (t108925 + e_51743); })), get(g_51741, NM(114), SITE(71752)), (nov_51740 ? ({ 0.0; undefined; }) : TX(72)), ({ Value t108926 = listed({TX(6540), TX(961), TX(6598)}); element(t108926, Jmod(e_51743, 3.0)); }), Value((nov_51740 ? 3.0 : 1.0)), ({ Value t108927 = listed({TX(6627), TX(238), TX(6628)}); element(t108927, Jmod(e_51743, 3.0)); })})}; call(G.kids_403, undefined, t108923, uint32_t(3)); }))}; invoke(t108915, NM(125), SITE(71753), t108916, uint32_t(3)); }); });
if (truthy(({ const bool t108928 = nov_51740; !t108928 ? Value(t108928) : Value(Jmod(e_51743, 4.0)); }))) {
{
double lx2_51745 = (a2_51744 + (num(get(g_51741, NM(114), SITE(71754))) * 0.5));
(void)({ const Value t108929 = P14_51742; ({ const Value t108930[] = {listed({listed({listed({Value((lx2_51745 - (num(get(g_51741, NM(114), SITE(71755))) * 0.2))), Value(0.9)}), listed({Value(lx2_51745), Value(1.25)}), listed({Value(lx2_51745), Value(1.0)})})}), get(P14_51742, NM(239), SITE(71756)), Value(0.7)}; invoke(t108929, NM(246), SITE(71757), t108930, uint32_t(3)); }); });
{
Value q1_51746 = ({ Value t108931 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t108931, Jmod(e_51743, 3.0)); }); Value on13_51747 = ({ const Value t108932 = get(K_51736, NM(171), SITE(71758)); ({ const Value t108933[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t108932, NM(101), SITE(71759), t108933, uint32_t(4)); }); });
(void)({ const Value t108934 = P14_51742; ({ const Value t108935[] = {Value(lx2_51745), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t108934, NM(259), SITE(71760), t108935, uint32_t(6)); }); });
(void)({ const Value t108936 = P14_51742; ({ const Value t108937[] = {Value(lx2_51745), Value(0.85), Value(0.17), (less(on13_51747, Value(0.02), 1) ? ({ const Value t108938 = K_51736; ({ const Value t108939[] = {({ const Value t108940 = K_51736; ({ const Value t108941[] = {({ const Value t108942 = get(K_51736, NM(171), SITE(71761)); ({ const Value t108943[] = {q1_51746}; invoke(t108942, NM(267), SITE(71762), t108943, uint32_t(1)); }); }), ({ const Value t108944 = K_51736; ({ const Value t108945[] = {q1_51746, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t108944, NM(234), SITE(71763), t108945, uint32_t(3)); }); }), on13_51747}; invoke(t108940, NM(234), SITE(71764), t108941, uint32_t(3)); }); })}; invoke(t108938, NM(233), SITE(71765), t108939, uint32_t(1)); }); }) : q1_51746), Value(false)}; invoke(t108936, NM(231), SITE(71766), t108937, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// clock2 19684
Value w7694(const Call& c) { (void)c;     Value start3_51870 = c[0]; Value rate_51871 = c[1]; Value seconds_51872 = c[2]; 
return add(start3_51870, Value(((num(seconds_51872) * num(rate_51871)) / 3600.0)));
}
// dress 21315
Value w7785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52137 = c[0]; Value k0_52138 = c[1]; Value e_52139 = c[2]; Value q2_52140 = c[3]; 
Value D9_52141 = ({ const Value t109836 = get(q2_52140, NM(1443), SITE(72470)); truthy(t109836) ? t109836 : Value(object()); });
(void)({ const Value t109838 = ({ const Value t109837 = element(G.VOICE_765, k0_52138); truthy(t109837) ? t109837 : Value(0.0); }); set(o_52137, NM(902), t109838, SITE(72471)); t109838; });
(void)({ const double t109839 = 760.0; set(o_52137, NM(337), Value(t109839), SITE(72472)); t109839; });
(void)({ const Value t109845 = ({ const Value t109840[] = {Value((num(({ const Value t109844 = ({ Value t109842; t109842 = ({ const Value t109843 = element(G.CAN_757, k0_52138); if (t109843.none()) goto L109841; element(t109843, 0.0); }); L109841: t109842; }); truthy(t109844) ? t109844 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_222, undefined, t109840, uint32_t(3)); }); set(o_52137, NM(2722), t109845, SITE(72473)); t109845; });
(void)({ const double t109846 = 2.8; set(o_52137, NM(600), Value(t109846), SITE(72474)); t109846; });
(void)({ const double t109847 = 0.95; set(o_52137, NM(303), Value(t109847), SITE(72475)); t109847; });
(void)({ const double t109848 = 6.0; set(o_52137, NM(84), Value(t109848), SITE(72476)); t109848; });
(void)({ const Value t109852 = ({ Value t109851 = element(e_52139, 2.0); element(t109851, std::floor(({ Value t109850 = ({ const Value t109849 = self; invoke(t109849, NM(1269), SITE(72477), nullptr, uint32_t(0)); }); (num(t109850) * num(lengthOf(element(e_52139, 2.0), SITE(72478)))); }))); }); set(o_52137, NM(267), t109852, SITE(72479)); t109852; });
(void)({ const bool t109853 = true; set(o_52137, NM(1460), Value(t109853), SITE(72480)); t109853; });
if (({ Value t109856 = ({ const Value t109854 = self; invoke(t109854, NM(1269), SITE(72481), nullptr, uint32_t(0)); }); less(t109856, ({ const Value t109855 = get(D9_52141, NM(577), SITE(72482)); truthy(t109855) ? t109855 : Value(0.0); }), 0); })) {
(void)({ const Value t109860 = ({ Value t109859 = get(q2_52140, NM(2723), SITE(72483)); element(t109859, std::floor(({ Value t109858 = ({ const Value t109857 = self; invoke(t109857, NM(1269), SITE(72484), nullptr, uint32_t(0)); }); (num(t109858) * num(lengthOf(get(q2_52140, NM(2723), SITE(72485)), SITE(72486)))); }))); }); set(o_52137, NM(577), t109860, SITE(72487)); t109860; });
}
if (({ Value t109863 = ({ const Value t109861 = self; invoke(t109861, NM(1269), SITE(72488), nullptr, uint32_t(0)); }); less(t109863, ({ const Value t109862 = get(D9_52141, NM(579), SITE(72489)); truthy(t109862) ? t109862 : Value(0.0); }), 0); })) {
(void)({ const double t109865 = (1.0 + std::floor((num(({ const Value t109864 = self; invoke(t109864, NM(1269), SITE(72490), nullptr, uint32_t(0)); })) * 3.0))); set(o_52137, NM(579), Value(t109865), SITE(72491)); t109865; });
}
if ((({ Value t109868 = ({ const Value t109866 = self; invoke(t109866, NM(1269), SITE(72492), nullptr, uint32_t(0)); }); less(t109868, ({ const Value t109867 = get(D9_52141, NM(581), SITE(72493)); truthy(t109867) ? t109867 : Value(0.0); }), 0); }) && !truthy(({ const Value t109869 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t109870[] = {k0_52138}; invoke(t109869, NM(277), SITE(72494), t109870, uint32_t(1)); }); })))) {
(void)({ const bool t109871 = true; set(o_52137, NM(581), Value(t109871), SITE(72495)); t109871; });
}
if ((((({ Value t109874 = ({ const Value t109872 = self; invoke(t109872, NM(1269), SITE(72496), nullptr, uint32_t(0)); }); less(t109874, ({ const Value t109873 = get(D9_52141, NM(2724), SITE(72497)); truthy(t109873) ? t109873 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_52138)), TX(1754))) && !equal(k0_52138, Value(12.0))) && !equal(k0_52138, Value(1.0)))) {
(void)({ const bool t109875 = true; set(o_52137, NM(580), Value(t109875), SITE(72498)); t109875; });
}
return undefined;
}
// do 21956
Value w7852(const Call& c) { (void)c;   const Value T4_52498 = c.fn->held_()[0];  Value q2_52501 = c[0]; 
(void)({ const double t110824 = 1.0; set(q2_52501, NM(204), Value(t110824), SITE(73519)); t110824; });
(void)({ const Value t110825 = get(T4_52498, NM(1333), SITE(73520)); ({ const Value t110826[] = {q2_52501, ({ const Value t110827 = get(T4_52498, NM(1333), SITE(73521)); ({ const Value t110828[] = {Value(2.0)}; invoke(t110827, NM(1324), SITE(73522), t110828, uint32_t(1)); }); }), TX(6668)}; invoke(t110825, NM(2684), SITE(73523), t110826, uint32_t(3)); }); });
return undefined;
}
// lean 22248
Value w7876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_52605 = c[0]; 
Value T4_52606 = get(self, NM(830), SITE(73816)); Value me_52607 = ({ const Value t111086[] = {T4_52606}; call(G.mine_790, undefined, t111086, uint32_t(1)); }); Value v_52608 = get(T4_52606, NM(167), SITE(73817));
Box* need3_52609 = box(Value(0.0)); Box* when_52610 = box(Value(9.0)); Box* who4_52611 = box(null);
if (less(v_52608, Value(3.0), 1)) {
for (Walk t111087(get(T4_52606, NM(183), SITE(73818))); t111087.next();) { Value o_52616 = t111087.now();
{
if (truthy(get(o_52616, NM(523), SITE(73819)))) {
continue;
}
double u_52617 = (num(v_52608) - ({ Value t111088 = get(o_52616, NM(167), SITE(73820)); (num(t111088) * num(get(o_52616, NM(114), SITE(73821)))); })); double d_52618 = ({ Value t111089 = get(o_52616, NM(77), SITE(73822)); (num(t111089) - num(get(T4_52606, NM(77), SITE(73823)))); }); double far7_52619 = (less(get(o_52616, NM(114), SITE(73824)), Value(0.0), 1) ? G.SOON2_794 : 1.7);
if ((((u_52617 < 0.5) || (d_52618 < ({ double t111090 = ((-num(get(o_52616, NM(58), SITE(73825)))) / 2.0); (t111090 - num(get(me_52607, NM(182), SITE(73826)))); }))) || (({ double t111091 = (d_52618 - (num(get(o_52616, NM(58), SITE(73827))) / 2.0)); (t111091 - num(get(me_52607, NM(182), SITE(73828)))); }) > (u_52617 * far7_52619)))) {
continue;
}
(void)({ const Value t111092 = f503(T4_52606, o_52616, G.B_795); ({ const Value t111093[] = {Value(function(w7877, "", 2, {me_52607, Value(u_52617), Value(far7_52619), o_52616, want_52605, T4_52606, Value(reinterpret_cast<uint64_t>(when_52610), 0), Value(reinterpret_cast<uint64_t>(need3_52609), 0), Value(reinterpret_cast<uint64_t>(who4_52611), 0), self}, 2))}; invoke(t111092, NM(21), SITE(73829), t111093, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_52611->v)) {
{
if ((({ const Value t111094 = self; const Value t111096 = get(t111094, NM(871), SITE(73830)); const double t111097 = (num(t111096) - num(get(T4_52606, NM(2754), SITE(73831)))); set(t111094, NM(871), Value(t111097), SITE(73832)); t111097; }) < 0.0)) {
(void)({ const double t111098 = 0.0; set(self, NM(2701), Value(t111098), SITE(73833)); t111098; });
}
}
} else {
{
(void)({ const Value t111099 = who4_52611->v; set(self, NM(909), t111099, SITE(73834)); t111099; });
if (!truthy(get(self, NM(2701), SITE(73835)))) {
({ const Value t111100 = self; const Value t111102 = get(t111100, NM(2751), SITE(73836)); const double t111103 = (num(t111102) + 1.0); set(t111100, NM(2751), Value(t111103), SITE(73837)); t111103; });
}
(void)({ const Value t111104 = need3_52609->v; set(self, NM(2701), t111104, SITE(73838)); t111104; });
(void)({ const double t111105 = 0.25; set(self, NM(871), Value(t111105), SITE(73839)); t111105; });
(void)({ const bool t111106 = true; set(T4_52606, NM(949), Value(t111106), SITE(73840)); t111106; });
}
}
if (!truthy(get(self, NM(2701), SITE(73841)))) {
return want_52605;
}
const Value t111109 = listOf(({ const Value t111107 = self; ({ const Value t111108[] = {(less(when_52610->v, Value(9.0), 0) ? add(when_52610->v, Value(0.1)) : Value(0.3))}; invoke(t111107, NM(419), SITE(73842), t111108, uint32_t(1)); }); })); Value lo_52612 = element(t111109, 0.0); Value hi_52613 = element(t111109, 1.0); Value y_52614 = ({ const Value t111110[] = {({ Value t111114 = (less(when_52610->v, Value(9.0), 0) ? ({ const Value t111111 = self; ({ const Value t111112[] = {when_52610->v}; invoke(t111111, NM(105), SITE(73843), t111112, uint32_t(1)); }); }) : Value((-num(({ const Value t111113[] = {get(T4_52606, NM(467), SITE(73844)), want_52605}; call(G.oursAt_238, undefined, t111113, uint32_t(2)); }))))); add(t111114, get(self, NM(2701), SITE(73845))); }), lo_52612, hi_52613}; call(G.clamp4_222, undefined, t111110, uint32_t(3)); }); double a2_52615 = ({ double t111115 = (-num(y_52614)); (t111115 / G.LANE2_792); });
return ((a2_52615 < 0.0) ? Value(((-num(y_52614)) / 2.4)) : ({ const Value t111116 = get(T4_52606, NM(552), SITE(73846)); ({ const Value t111117[] = {Value(a2_52615)}; invoke(t111116, NM(924), SITE(73847), t111117, uint32_t(1)); }); }));
}
// dirt 22497
Value w7903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52777 = c[0]; Value t_52778 = c[1]; Value me_52779 = c[2]; Value W8_52780 = c[3]; Value t111416 = c[4]; if (t111416.undef()) t111416 = ({ const Value t111417 = self; ({ const Value t111418[] = {o_52777, t_52778, me_52779, W8_52780}; invoke(t111417, NM(74), SITE(74121), t111418, uint32_t(4)); }); }); Value list5_52781 = t111416; 
Value E2_52782 = ({ const Value t111419 = self; ({ const Value t111420[] = {o_52777, W8_52780}; invoke(t111419, NM(1305), SITE(74122), t111420, uint32_t(2)); }); }); Value h4_52783 = ({ const Value t111421[] = {o_52777}; call(G.halfOf_800, undefined, t111421, uint32_t(1)); }); Value z0_52784 = ({ const Value t111422 = self; ({ const Value t111423[] = {o_52777}; invoke(t111422, NM(108), SITE(74123), t111423, uint32_t(1)); }); });
Value best2_52785 = null;
for (Walk t111424(listed({Value(1.0), Value((-1.0))})); t111424.next();) { Value side7_52786 = t111424.now();
{
if (truthy(({ const Value t111425 = get(E2_52782, NM(505), SITE(74124)); !truthy(t111425) ? t111425 : Value(!equal(side7_52786, get(o_52777, NM(114), SITE(74125)))); }))) {
continue;
}
Value end_52787 = ({ const Value t111426 = self; ({ const Value t111427[] = {o_52777, side7_52786}; invoke(t111426, NM(187), SITE(74126), t111427, uint32_t(2)); }); });
for (Walk t111428(listed({Value(0.5), Value(0.3), Value(G.TIGHT_802)})); t111428.next();) { Value air_52788 = t111428.now();
{
Value want_52789 = (less(side7_52786, Value(0.0), 1) ? Value(((num(get(me_52779, NM(95), SITE(74127))) - num(h4_52783)) - num(air_52788))) : add(add(get(me_52779, NM(96), SITE(74128)), h4_52783), air_52788)); double z_52790 = (less(side7_52786, Value(0.0), 1) ? Jmin(num(want_52789), num(add(get(E2_52782, NM(1054), SITE(74129)), h4_52783))) : Jmax(num(want_52789), (num(get(E2_52782, NM(624), SITE(74130))) - num(h4_52783))));
if ((less(side7_52786, Value(0.0), 1) ? less(Value(z_52790), end_52787, 0) : less(Value(z_52790), end_52787, 1))) {
continue;
}
Value slack_52791 = ({ const Value t111429 = self; ({ const Value t111430[] = {o_52777, z0_52784, Value(z_52790), h4_52783, list5_52781, Value(Jmin(num(air_52788), G.GAP_801))}; invoke(t111429, NM(210), SITE(74131), t111430, uint32_t(6)); }); });
if (truthy(({ const bool t111433 = equal(slack_52791, null); t111433 ? Value(t111433) : ({ const Value t111431 = self; ({ const Value t111432[] = {o_52777, Value(z_52790), get(E2_52782, NM(553), SITE(74132))}; invoke(t111431, NM(2759), SITE(74133), t111432, uint32_t(3)); }); }); }))) {
continue;
}
Value u_52792 = ({ Value t111436 = ({ const Value t111434 = self; ({ const Value t111435[] = {o_52777, Value((z_52790 - num(z0_52784)))}; invoke(t111434, NM(2521), SITE(74134), t111435, uint32_t(2)); }); }); add(t111436, Value((!equal(side7_52786, get(o_52777, NM(114), SITE(74135))) ? 1.0 : 0.0))); });
if ((!truthy(best2_52785) || less(u_52792, get(best2_52785, NM(853), SITE(74136)), 0))) {
(void)(best2_52785 = made(SHAPE(1342), {Value(z_52790), slack_52791, u_52792, Value(true), Value(!equal(side7_52786, get(o_52777, NM(114), SITE(74137)))), get(self, NM(457), SITE(74138))}));
}
break;
}
}
}
}
return best2_52785;
}
// tell 22876
Value w7940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52988 = c[0]; Value how_52989 = c[1]; Value why_52990 = c[2]; Value t111927 = c[3]; if (t111927.undef()) t111927 = Value(0.1); Value wait_52991 = t111927; Value t111928 = c[4]; if (t111928.undef()) t111928 = Value(false); Value beside5_52992 = t111928; 
Value H6_52993 = get(get(self, NM(830), SITE(74617)), NM(1333), SITE(74618));
(void)({ const double t111930 = Jmax(num(({ const Value t111929 = get(o_52988, NM(204), SITE(74619)); truthy(t111929) ? t111929 : Value(0.0); })), 0.9); set(o_52988, NM(204), Value(t111930), SITE(74620)); t111930; });
(void)({ const Value t111931 = get(H6_52993, NM(1947), SITE(74621)); ({ const Value t111932[] = {made(SHAPE(1313), {o_52988, add(wait_52991, Value((0.25 * num(({ const Value t111933 = get(self, NM(830), SITE(74622)); invoke(t111933, NM(1269), SITE(74623), nullptr, uint32_t(0)); }))))), Value(function(w7941, "do", 1, {beside5_52992, H6_52993, how_52989, why_52990, self}, 2))})}; invoke(t111931, NM(2), SITE(74624), t111932, uint32_t(1)); }); });
return undefined;
}
// home 23514
Value w7993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53279 = c[0]; Value lane3_53280 = c[1]; Value q2_53281 = c[2]; 
double edge5_53282 = (equal(get(o_53279, NM(135), SITE(75693)), TX(1969)) ? 0.4 : 0.0);
return (less(get(o_53279, NM(114), SITE(75697)), Value(0.0), 1) ? ({ const Value t112925 = lane3_53280; truthy(t112925) ? t112925 : Value((-edge5_53282)); }) : Value(((truthy(get(o_53279, NM(2738), SITE(75696))) ? (num(lane3_53280) - num(get(q2_53281, NM(235), SITE(75694)))) : Jmin((-1.0), (num(lane3_53280) - num(get(q2_53281, NM(235), SITE(75695)))))) - edge5_53282)));
}
// step 23688
Value w8011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_53388 = c[0]; 
if (truthy(({ const Value t113220 = get(st4_53388, NM(854), SITE(75984)); truthy(t113220) ? t113220 : Value((std::fabs(({ Value t113219 = get(st4_53388, NM(77), SITE(75985)); (num(t113219) - num(get(self, NM(77), SITE(75986)))); })) > 400.0)); }))) {
(void)({ const bool t113221 = false; set(self, NM(1735), Value(t113221), SITE(75987)); t113221; });
} else {
if (truthy(({ const Value t113223 = ({ const Value t113222 = get(get(self, NM(552), SITE(75988)), NM(101), SITE(75989)); !truthy(t113222) ? t113222 : Value(!truthy(get(st4_53388, NM(552), SITE(75990)))); }); !truthy(t113223) ? t113223 : Value(!equal(get(get(self, NM(552), SITE(75991)), NM(135), SITE(75992)), null)); }))) {
(void)({ const bool t113224 = true; set(self, NM(1735), Value(t113224), SITE(75993)); t113224; });
} else {
if (truthy(({ const Value t113227 = ({ const Value t113225 = get(self, NM(1735), SITE(75994)); !truthy(t113225) ? t113225 : Value(equal(get(get(self, NM(552), SITE(75995)), NM(135), SITE(75996)), null)); }); !truthy(t113227) ? t113227 : Value(({ Value t113226 = get(self, NM(924), SITE(75997)); less(t113226, Value((num(get(self, NM(1392), SITE(75998))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t113228 = false; set(self, NM(1735), Value(t113228), SITE(75999)); t113228; });
(void)({ const bool t113229 = ((!truthy(get(self, NM(933), SITE(76000))) && less(get(get(self, NM(552), SITE(76001)), NM(183), SITE(76002)), Value(0.0), 1)) && less(get(self, NM(1392), SITE(76003)), Value(1.0), 1)); set(self, NM(12), Value(t113229), SITE(76004)); t113229; });
(void)({ const double t113230 = 0.0; set(self, NM(918), Value(t113230), SITE(76005)); t113230; });
(void)({ const double t113231 = 0.0; set(self, NM(914), Value(t113231), SITE(76006)); t113231; });
}
}
}
}
(void)({ Value t113234 = get(self, NM(552), SITE(76009)); ({ const Value t113233 = ({ const bool t113232 = !!truthy(get(st4_53388, NM(552), SITE(76007))); t113232 ? Value(t113232) : get(self, NM(1735), SITE(76008)); }); set(t113234, NM(101), t113233, SITE(76010)); t113233; }); });
(void)({ const Value t113238 = ({ const Value t113237 = get(st4_53388, NM(1396), SITE(76011)); truthy(t113237) ? t113237 : (((((less(get(self, NM(1022), SITE(76013)), Value(0.0), 1) && less(get(self, NM(1463), SITE(76014)), Value(0.6), 1)) && !truthy(get(get(self, NM(552), SITE(76015)), NM(101), SITE(76016)))) && ({ Value t113235 = get(st4_53388, NM(167), SITE(76017)); less(t113235, Value((num(get(self, NM(1022), SITE(76018))) * 0.6)), 1); })) && (({ Value t113236 = get(st4_53388, NM(123), SITE(76019)); (num(t113236) - num(get(self, NM(2778), SITE(76020)))); }) < 6.0)) ? get(self, NM(1022), SITE(76012)) : Value(0.0)); }); set(self, NM(1022), t113238, SITE(76021)); t113238; });
if (truthy(get(st4_53388, NM(1396), SITE(76022)))) {
(void)({ const Value t113239 = get(st4_53388, NM(123), SITE(76023)); set(self, NM(2778), t113239, SITE(76024)); t113239; });
}
const Value t113240 = st4_53388; needObject(t113240); Value s2_53389 = get(t113240, NM(77), SITE(76025)); Value v_53390 = get(t113240, NM(167), SITE(76026)); Value time_53391 = get(t113240, NM(123), SITE(76027)); Value w_53392 = get(self, NM(4), SITE(76028)); double a2_53393 = std::fabs(num(v_53390)); Value R3_53394 = add(({ const Value t113242 = ({ const Value t113241 = get(st4_53388, NM(337), SITE(76029)); truthy(t113241) ? t113241 : Value(260.0); }); set(self, NM(337), t113242, SITE(76030)); t113242; }), Value((a2_53393 * 2.5))); double back5_53395 = (170.0 + a2_53393);
double dt_53396 = (equal(get(self, NM(123), SITE(76032)), null) ? 9.0 : (num(time_53391) - num(get(self, NM(123), SITE(76031)))));
(void)({ const Value t113243 = get(st4_53388, NM(203), SITE(76033)); set(self, NM(203), t113243, SITE(76034)); t113243; });
(void)({ const Value t113245 = ({ Obj* t113244 = object(4); t113244->put(NM(332), Value(0.0)); t113244->put(NM(1398), Value(false)); copyInto(t113244, get(st4_53388, NM(939), SITE(76035))); t113244->put(NM(203), get(st4_53388, NM(203), SITE(76036))); Value{t113244}; }); set(self, NM(939), t113245, SITE(76037)); t113245; });
(void)({ const Value t113246 = get(st4_53388, NM(1393), SITE(76038)); set(self, NM(1393), t113246, SITE(76039)); t113246; });
(void)({ const Value t113248 = ({ const Value t113247 = get(st4_53388, NM(58), SITE(76040)); truthy(t113247) ? t113247 : Value(4.6); }); set(self, NM(58), t113248, SITE(76041)); t113248; });
bool jump_53397 = (std::fabs(({ double t113249 = (num(s2_53389) - num(get(self, NM(77), SITE(76042)))); (t113249 - (num(v_53390) * dt_53396)); })) > (25.0 + (a2_53393 * 1.3)));
(void)({ const Value t113250 = time_53391; set(self, NM(123), t113250, SITE(76043)); t113250; });
Value here3_53398 = ({ const Value t113251 = w_53392; ({ const Value t113252[] = {s2_53389, ({ const Value t113253 = get(st4_53388, NM(122), SITE(76044)); truthy(t113253) ? t113253 : Value(0.0); })}; invoke(t113251, NM(53), SITE(76045), t113252, uint32_t(2)); }); }); bool moto2_53399 = ({ const bool t113254 = equal(get(here3_53398, NM(412), SITE(76046)), TX(174)); set(self, NM(1071), Value(t113254), SITE(76047)); t113254; });
(void)({ const Value t113257 = ({ const Value t113255 = w_53392; ({ const Value t113256[] = {s2_53389}; invoke(t113255, NM(116), SITE(76048), t113256, uint32_t(1)); }); }); set(self, NM(467), t113257, SITE(76049)); t113257; });
(void)({ const Value t113259 = ({ const Value t113258[] = {get(self, NM(467), SITE(76050)), Value(1.0)}; call(G.lanesOf_241, undefined, t113258, uint32_t(2)); }); set(self, NM(1392), t113259, SITE(76051)); t113259; });
(void)({ const Value t113260 = get(get(self, NM(552), SITE(76052)), NM(601), SITE(76053)); ({ const Value t113261[] = {here3_53398, get(get(self, NM(939), SITE(76054)), NM(332), SITE(76055)), ({ Value t113263; t113263 = ({ const Value t113264 = w_53392; const Value t113265 = get(t113264, NM(66), SITE(76056)); if (t113265.none()) goto L113262; ({ const Value t113266[] = {s2_53389}; call(t113265, t113264, t113266, uint32_t(1)); }); }); L113262: t113263; })}; invoke(t113260, NM(1973), SITE(76057), t113261, uint32_t(3)); }); });
double busy3_53400 = ({ double t113275 = ({ Value t113270 = ({ const Value t113267 = get(st4_53388, NM(60), SITE(76058)); !t113267.none() ? t113267 : Value(1.0); }); (num(t113270) * num(({ const Value t113269 = get(({ Value t113268 = get(get(w_53392, NM(78), SITE(76059)), NM(392), SITE(76060)); element(t113268, get(here3_53398, NM(376), SITE(76061))); }), NM(60), SITE(76062)); !t113269.none() ? t113269 : Value(1.0); }))); }); (t113275 * num(({ const Value t113271[] = {Value(1.0), ({ const Value t113274 = get(get(self, NM(830), SITE(76063)), NM(326), SITE(76064)); !t113274.none() ? t113274 : Value(Jmin(0.95, (num(({ const Value t113272 = self; ({ const Value t113273[] = {get(st4_53388, NM(122), SITE(76065))}; invoke(t113272, NM(326), SITE(76066), t113273, uint32_t(1)); }); })) * (moto2_53399 ? 1.0 : 1.4)))); }), get(st4_53388, NM(203), SITE(76067))}; call(G.mix3_223, undefined, t113271, uint32_t(3)); }))); }); double flow2_53401 = ((num(({ const Value t113277 = ({ Value t113276 = get(get(self, NM(830), SITE(76068)), NM(2797), SITE(76069)); element(t113276, get(here3_53398, NM(412), SITE(76070))); }); truthy(t113277) ? t113277 : Value(150.0); })) / 3600.0) * busy3_53400);
(void)({ const double t113278 = busy3_53400; set(self, NM(923), Value(t113278), SITE(76071)); t113278; });
(void)({ const double t113280 = Jmax(0.0, num(({ const Value t113279 = get(st4_53388, NM(242), SITE(76072)); truthy(t113279) ? t113279 : Value(0.0); }))); set(self, NM(242), Value(t113280), SITE(76073)); t113280; });
Value lamps3_53402 = get(st4_53388, NM(258), SITE(76074));
(void)({ const bool t113281 = (((!!truthy(lamps3_53402) && !(less(get(lamps3_53402, NM(450), SITE(76075)), Value(0.05), 1) || less(get(lamps3_53402, NM(428), SITE(76076)), Value(0.05), 1))) && (less(get(st4_53388, NM(203), SITE(76077)), Value(0.35), 1) || !!truthy(get(here3_53398, NM(453), SITE(76078))))) && !truthy(get(st4_53388, NM(854), SITE(76079)))); set(self, NM(2694), Value(t113281), SITE(76080)); t113281; });
(void)({ const bool t113282 = (equal(get(st4_53388, NM(1394), SITE(76081)), Value(false)) && !truthy(get(st4_53388, NM(854), SITE(76082)))); set(self, NM(2132), Value(t113282), SITE(76083)); t113282; });
(void)({ const Value t113284 = (((a2_53393 < 3.0) && (dt_53396 < 2.0)) ? ({ Value t113283 = get(self, NM(1864), SITE(76084)); add(t113283, Value(Jmax(0.0, dt_53396))); }) : Value(0.0)); set(self, NM(1864), t113284, SITE(76085)); t113284; });
if (truthy(lamps3_53402)) {
{
if (((less(get(lamps3_53402, NM(428), SITE(76086)), Value(0.3), 1) && less(get(self, NM(428), SITE(76087)), Value(0.3), 2)) && !truthy(get(st4_53388, NM(854), SITE(76088))))) {
(void)({ const Value t113285 = get(self, NM(1333), SITE(76089)); invoke(t113285, NM(574), SITE(76090), nullptr, uint32_t(0)); });
}
(void)({ const Value t113287 = ({ const Value t113286 = get(lamps3_53402, NM(428), SITE(76091)); truthy(t113286) ? t113286 : Value(0.0); }); set(self, NM(428), t113287, SITE(76092)); t113287; });
}
}
if ((((dt_53396 < 0.0) || (dt_53396 > 2.0)) || jump_53397)) {
{
(void)({ const double t113288 = 0.0; set(get(self, NM(183), SITE(76093)), NM(54), Value(t113288), SITE(76094)); t113288; });
(void)({ const double t113289 = Jmod(((std::fabs(Jround(num(s2_53389))) * 7.0) + Jround(num(time_53391))), 100000.0); set(self, NM(115), Value(t113289), SITE(76095)); t113289; });
(void)(dt_53396 = 0.0);
(void)({ const Value t113291 = ({ const Value t113290 = v_53390; set(self, NM(167), t113290, SITE(76096)); t113290; }); set(self, NM(1115), t113291, SITE(76097)); t113291; });
(void)({ const Value t113292 = get(self, NM(1194), SITE(76098)); invoke(t113292, NM(1273), SITE(76099), nullptr, uint32_t(0)); });
(void)({ const Value t113293 = get(self, NM(833), SITE(76100)); invoke(t113293, NM(1273), SITE(76101), nullptr, uint32_t(0)); });
(void)({ const Value t113294 = get(self, NM(978), SITE(76102)); invoke(t113294, NM(1273), SITE(76103), nullptr, uint32_t(0)); });
(void)({ const Value t113295 = get(self, NM(1877), SITE(76104)); invoke(t113295, NM(1273), SITE(76105), nullptr, uint32_t(0)); });
(void)({ const Value t113296 = get(self, NM(552), SITE(76106)); invoke(t113296, NM(1273), SITE(76107), nullptr, uint32_t(0)); });
(void)({ const Value t113297 = get(self, NM(15), SITE(76108)); invoke(t113297, NM(1273), SITE(76109), nullptr, uint32_t(0)); });
(void)({ const double t113298 = 0.0; set(self, NM(948), Value(t113298), SITE(76110)); t113298; });
(void)({ const bool t113299 = false; set(self, NM(1735), Value(t113299), SITE(76111)); t113299; });
(void)({ Value t113301 = get(self, NM(552), SITE(76113)); ({ const bool t113300 = !!truthy(get(st4_53388, NM(552), SITE(76112))); set(t113301, NM(101), Value(t113300), SITE(76114)); t113300; }); });
(void)({ const double t113304 = ({ const double t113303 = ({ const double t113302 = 0.0; set(self, NM(1462), Value(t113302), SITE(76115)); t113302; }); set(self, NM(1463), Value(t113303), SITE(76116)); t113303; }); set(self, NM(924), Value(t113304), SITE(76117)); t113304; });
(void)({ const double t113305 = 99.0; set(self, NM(2606), Value(t113305), SITE(76118)); t113305; });
double q0_53403 = (num(v_53390) * 8.0); Value per_53404 = ({ const Value t113306 = self; ({ const Value t113307[] = {here3_53398}; invoke(t113306, NM(1944), SITE(76119), t113307, uint32_t(1)); }); });
(void)({ const double t113308 = (num(s2_53389) - q0_53403); set(self, NM(77), Value(t113308), SITE(76120)); t113308; });
(void)({ const bool t113309 = (a2_53393 < 0.5); set(self, NM(84), Value(t113309), SITE(76121)); t113309; });
if (truthy(({ const Value t113310 = get(self, NM(84), SITE(76122)); !truthy(t113310) ? t113310 : Value(!truthy(get(st4_53388, NM(854), SITE(76123)))); }))) {
{
(void)({ const bool t113311 = equal(get(st4_53388, NM(56), SITE(76124)), Value(15.0)); set(self, NM(593), Value(t113311), SITE(76125)); t113311; });
Value I2_53407 = ({ const Value t113312 = self; ({ const Value t113313[] = {s2_53389, v_53390}; invoke(t113312, NM(1824), SITE(76126), t113313, uint32_t(2)); }); });
(void)({ const double t113318 = ({ const double t113317 = ({ Value t113316 = ({ const Value t113314 = self; ({ const Value t113315[] = {self}; invoke(t113314, NM(419), SITE(76127), t113315, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t113316)), num((truthy(I2_53407) ? element(I2_53407, 0.0) : Value((-1.0))))); }); set(self, NM(1463), Value(t113317), SITE(76128)); t113317; }); set(self, NM(924), Value(t113318), SITE(76129)); t113318; });
}
}
if (truthy(flow2_53401)) {
{
for (Walk t113319(listed({Value((-1.0)), Value(1.0)})); t113319.next();) { Value dir_53408 = t113319.now();
{ double q2_53409 = ({ double t113321 = (num(s2_53389) - 130.0); (t113321 - (less(dir_53408, Value(0.0), 0) ? 0.0 : q0_53403)); });
for (; ({ double t113323 = q2_53409; less(Value(t113323), ({ Value t113322 = add(add(s2_53389, get(self, NM(337), SITE(76130))), Value(40.0)); add(t113322, Value((less(dir_53408, Value(0.0), 0) ? (num(per_53404) * 8.0) : 0.0))); }), 0); }); (void)(q2_53409 = (q2_53409 + 14.0))) {
if (({ Value t113325 = ({ const Value t113324 = self; invoke(t113324, NM(1269), SITE(76131), nullptr, uint32_t(0)); }); less(t113325, Value(((flow2_53401 / num(per_53404)) * 14.0)), 0); })) {
(void)({ const Value t113326 = self; ({ const Value t113327[] = {Value(q2_53409), dir_53408, ({ const Value t113328 = w_53392; ({ const Value t113329[] = {Value(q2_53409), Value(0.0)}; invoke(t113328, NM(53), SITE(76132), t113329, uint32_t(2)); }); }), Value(0.0), get(st4_53388, NM(1393), SITE(76133))}; invoke(t113326, NM(232), SITE(76134), t113327, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_53410 = (num(lengthOf(get(self, NM(183), SITE(76135)), SITE(76136))) - 1.0);
for (; (i_53410 >= 0.0); (i_53410 = (i_53410 - 1.0))) {
if ((less(get(({ Value t113331 = get(self, NM(183), SITE(76137)); element(t113331, i_53410); }), NM(114), SITE(76138)), Value(0.0), 1) && (std::fabs(({ Value t113333 = get(({ Value t113332 = get(self, NM(183), SITE(76139)); element(t113332, i_53410); }), NM(77), SITE(76140)); (num(t113333) - num(get(self, NM(77), SITE(76141)))); })) < 16.0))) {
(void)({ const Value t113334 = get(self, NM(183), SITE(76142)); ({ const Value t113335[] = {Value(i_53410), Value(1.0)}; invoke(t113334, NM(318), SITE(76143), t113335, uint32_t(2)); }); });
}
} }
Value calm2_53405 = lengthOf(get(self, NM(1336), SITE(76144)), SITE(76145)); Value quiet4_53406 = get(get(self, NM(1333), SITE(76146)), NM(2103), SITE(76147));
(void)({ const double t113336 = 1000000000000.0; set(get(self, NM(1333), SITE(76148)), NM(2103), Value(t113336), SITE(76149)); t113336; });
{ double t_53411 = 8.0;
for (; (t_53411 > 0.000001); (void)(t_53411 = (t_53411 - 0.05))) {
(void)({ const Value t113338 = self; ({ const Value t113339[] = {Value(0.05), Value((num(s2_53389) - (num(v_53390) * Jmax(0.0, (t_53411 - 0.05))))), v_53390, here3_53398, Value(moto2_53399), Value(0.0), R3_53394, Value(back5_53395), st4_53388, Value(true)}; invoke(t113338, NM(2410), SITE(76150), t113339, uint32_t(10)); }); });
} }
(void)({ const Value t113340 = quiet4_53406; set(get(self, NM(1333), SITE(76151)), NM(2103), t113340, SITE(76152)); t113340; });
(void)({ Value t113342 = get(self, NM(1336), SITE(76155)); ({ const double t113341 = Jmin(num(calm2_53405), num(lengthOf(get(self, NM(1336), SITE(76153)), SITE(76154)))); set(t113342, NM(54), Value(t113341), SITE(76156)); t113341; }); });
}
}
if ((dt_53396 > 0.0)) {
(void)({ const Value t113350 = ({ Value t113349 = ({ const Value t113343 = get(self, NM(948), SITE(76157)); truthy(t113343) ? t113343 : Value(0.0); }); add(t113349, Value(({ double t113348 = ({ Value t113347 = ({ const Value t113344[] = {Value(({ double t113345 = (num(v_53390) - num(get(self, NM(1115), SITE(76158)))); (t113345 / dt_53396); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_222, undefined, t113344, uint32_t(3)); }); (num(t113347) - num(({ const Value t113346 = get(self, NM(948), SITE(76159)); truthy(t113346) ? t113346 : Value(0.0); }))); }); (t113348 * Jmin(1.0, (dt_53396 * 4.0))); }))); }); set(self, NM(948), t113350, SITE(76160)); t113350; });
}
{ double left_53412 = Jmin(dt_53396, 1.0);
for (; (left_53412 > 0.0); (void)(left_53412 = (left_53412 - 0.05))) {
(void)({ const Value t113352 = self; ({ const Value t113353[] = {Value(Jmin(0.05, left_53412)), Value((num(s2_53389) - (num(v_53390) * Jmax(0.0, (left_53412 - 0.05))))), v_53390, here3_53398, Value(moto2_53399), Value(flow2_53401), R3_53394, Value(back5_53395), st4_53388}; invoke(t113352, NM(2410), SITE(76161), t113353, uint32_t(9)); }); });
} }
(void)({ const Value t113354 = get(self, NM(1877), SITE(76162)); ({ const Value t113355[] = {Value(Jmin(dt_53396, 1.0)), s2_53389, v_53390, R3_53394, Value(back5_53395)}; invoke(t113354, NM(397), SITE(76163), t113355, uint32_t(5)); }); });
(void)({ const Value t113356 = s2_53389; set(self, NM(77), t113356, SITE(76164)); t113356; });
(void)({ const Value t113357 = v_53390; set(self, NM(167), t113357, SITE(76165)); t113357; });
(void)({ const Value t113358 = v_53390; set(self, NM(1115), t113358, SITE(76166)); t113358; });
(void)({ const Value t113359 = get(self, NM(1194), SITE(76167)); ({ const Value t113360[] = {st4_53388}; invoke(t113359, NM(1969), SITE(76168), t113360, uint32_t(1)); }); });
return self;
}
// lead 23812
Value w8015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53426 = null;
double me_53427 = Jmax(0.0, num(({ const Value t113397 = self; ({ const Value t113398[] = {get(self, NM(924), SITE(76227))}; invoke(t113397, NM(479), SITE(76228), t113398, uint32_t(1)); }); }))); double to_53428 = Jmax(0.0, num(({ const Value t113399 = self; ({ const Value t113400[] = {({ const Value t113401 = get(self, NM(1463), SITE(76229)); !t113401.none() ? t113401 : get(self, NM(924), SITE(76230)); })}; invoke(t113399, NM(479), SITE(76231), t113400, uint32_t(1)); }); })));
for (Walk t113402(get(self, NM(183), SITE(76232))); t113402.next();) { Value o_53429 = t113402.now();
if (((((less(get(o_53429, NM(114), SITE(76233)), Value(0.0), 1) && !truthy(get(o_53429, NM(523), SITE(76234)))) && ({ Value t113403 = get(o_53429, NM(77), SITE(76235)); less(t113403, get(self, NM(77), SITE(76236)), 1); })) && (({ Value t113404 = get(o_53429, NM(77), SITE(76237)); (num(t113404) - num(get(self, NM(77), SITE(76238)))); }) < 90.0)) && !truthy(({ const Value t113405 = get(get(self, NM(15), SITE(76239)), NM(909), SITE(76240)); !truthy(t113405) ? t113405 : Value(equal(get(o_53429, NM(135), SITE(76241)), TX(1969))); })))) {
{
Value y_53430 = get(o_53429, NM(53), SITE(76242)); double w_53431 = ({ double t113409 = (num(({ const Value t113406 = self; ({ const Value t113407[] = {o_53429}; invoke(t113406, NM(1326), SITE(76243), t113407, uint32_t(1)); }); })) - 0.04); (t113409 + (truthy(({ const Value t113408 = get(get(self, NM(15), SITE(76244)), NM(1645), SITE(76245)); !truthy(t113408) ? t113408 : Value(equal(get(o_53429, NM(135), SITE(76246)), TX(1969))); })) ? 0.25 : 0.0)); }); bool away3_53432 = ((std::fabs((to_53428 - me_53427)) > 0.5) && (std::fabs((num(y_53430) - to_53428)) > w_53431));
if ((away3_53432 || (((std::fabs((num(y_53430) - me_53427)) > w_53431) && (std::fabs((num(y_53430) - to_53428)) > w_53431)) && !(((({ Value t113410 = get(o_53429, NM(504), SITE(76247)); !equal(t113410, ({ 0.0; undefined; })); }) && ({ Value t113411 = get(o_53429, NM(2731), SITE(76248)); equal(t113411, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_53429, NM(504), SITE(76249))) - me_53427)) < w_53431)) && (std::fabs((num(y_53430) - me_53427)) < (w_53431 + 0.35)))))) {
continue;
}
double d_53433 = ({ double t113414 = ({ Value t113412 = get(o_53429, NM(77), SITE(76250)); (num(t113412) - num(get(self, NM(77), SITE(76251)))); }); (t113414 - (num(({ Value t113413 = get(o_53429, NM(58), SITE(76252)); add(t113413, get(self, NM(58), SITE(76253))); })) / 2.0)); });
if (((d_53433 > (-1.0)) && (!truthy(r_53426) || less(Value(d_53433), get(r_53426, NM(217), SITE(76254)), 0)))) {
(void)(r_53426 = made(SHAPE(1355), {Value(d_53433), get(o_53429, NM(167), SITE(76255)), o_53429}));
}
}
}
}
return r_53426;
}
// function 23986
Value w8021(const Call& c) { (void)c;   const Value s2_53478 = c.fn->held_()[0];  Value o_53506 = c[0]; 
return Value((!truthy(get(o_53506, NM(523), SITE(77235))) && ({ Value t114168 = get(o_53506, NM(77), SITE(77236)); less(t114168, add(s2_53478, Value(450.0)), 1); })));
}
// siteat 24907
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value t_53776 = c[0]; 
Value u_53777 = ({ const Value t114624[] = {t_53776, Value(3.6), Value(0.5)}; call(G.tog_857, undefined, t114624, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.06), ({ const Value t114625[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_53777}; call(G.mid2_858, undefined, t114625, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// cheer 24969
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value t_53815 = c[0]; 
return made(SHAPE(1385), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t114701[] = {Value((num(t_53815) * 12.0))}; call(G.sin2_846, undefined, t114701, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t114702[] = {({ const Value t114703[] = {Value((num(t_53815) * 7.0))}; call(G.sin2_846, undefined, t114703, uint32_t(1)); })}; call(G.abs_848, undefined, t114702, uint32_t(1)); }))))});
}
// laugh 24970
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value t_53816 = c[0]; 
return made(SHAPE(1364), {Value((0.1 + (0.1 * num(({ const Value t114704[] = {({ const Value t114705[] = {Value((num(t_53816) * 6.0))}; call(G.sin2_846, undefined, t114705, uint32_t(1)); })}; call(G.abs_848, undefined, t114704, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t114706[] = {Value((num(t_53816) * 12.0))}; call(G.sin2_846, undefined, t114706, uint32_t(1)); })))))});
}
// wai 25005
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value t_53841 = c[0]; 
return made(SHAPE(1392), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t114735[] = {t_53841, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_857, undefined, t114735, uint32_t(4)); })))), Value((0.1 * num(({ const Value t114736[] = {t_53841, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_857, undefined, t114736, uint32_t(4)); }))))});
}
// ground 29122
Value w8239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54192 = c[0]; Value z_54193 = c[1]; Value side7_54194 = c[2]; 
return (less(side7_54194, Value(0.0), 0) ? ({ const Value t115314 = get(self, NM(78), SITE(77961)); ({ const Value t115315[] = {X_54192, z_54193}; invoke(t115314, NM(53), SITE(77962), t115315, uint32_t(2)); }); }) : ({ Value t115316 = get(self, NM(4), SITE(77963)); Value t115317 = get(self, NM(78), SITE(77964)); f751(t115316, t115317, X_54192, z_54193, get(self, NM(325), SITE(77965))); }));
}
// function 30124
Value w8345(const Call& c) { (void)c;   const Value s2_54570 = c.fn->held_()[0];  Value i_54571 = c[0]; 
return ({ const Value t116337[] = {({ const Value t116338 = s2_54570; ({ const Value t116339[] = {i_54571, add(i_54571, Value(2.0))}; invoke(t116338, NM(211), SITE(78769), t116339, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(78768)), undefined, t116337, uint32_t(2)); });
}
// merge 30808
Value w8405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54828 = c[0]; Value i_54829 = c[1]; Value dt_54830 = c[2]; 
if (truthy(({ const Value t117303 = get(g_54828, NM(178), SITE(79669)); truthy(t117303) ? t117303 : Value(!truthy(({ Value t117301; t117301 = ({ const Value t117302 = get(self, NM(412), SITE(79670)); if (t117302.none()) goto L117300; get(t117302, NM(183), SITE(79671)); }); L117300: t117301; }))); }))) {
return Value(true);
}
(void)({ const Value t117306 = ({ Value t117305 = ({ const Value t117304 = get(g_54828, NM(1444), SITE(79672)); truthy(t117304) ? t117304 : Value(0.0); }); add(t117305, (less(get(g_54828, NM(167), SITE(79673)), Value(0.5), 0) ? dt_54830 : Value(0.0))); }); set(g_54828, NM(1444), t117306, SITE(79674)); t117306; });
if (less(get(g_54828, NM(1444), SITE(79675)), Value(25.0), 1)) {
return Value(({ const bool t117307 = true; set(g_54828, NM(178), Value(t117307), SITE(79676)); t117307; }));
}
for (Walk t117308(get(get(self, NM(412), SITE(79677)), NM(183), SITE(79678))); t117308.next();) { Value o_54831 = t117308.now();
if (((less(get(o_54831, NM(114), SITE(79679)), Value(0.0), 1) && less(({ const Value t117309 = get(o_54831, NM(53), SITE(79680)); !t117309.none() ? t117309 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_54831, NM(523), SITE(79681))))) {
{
Value m3_54832 = add(({ Value t117310 = get(i_54829, NM(77), SITE(79682)); add(t117310, get(G.STOP_674, NM(100), SITE(79683))); }), Value(90.0)); double his2_54833 = ({ double t117311 = (num(m3_54832) - num(get(o_54831, NM(77), SITE(79684)))); (t117311 / Jmax(4.0, num(get(o_54831, NM(167), SITE(79685))))); }); double mine5_54834 = ({ double t117312 = (num(m3_54832) - num(get(g_54828, NM(77), SITE(79686)))); (t117312 / Jmax(9.0, num(add(get(g_54828, NM(167), SITE(79687)), Value(5.0))))); });
if (((less(get(o_54831, NM(77), SITE(79688)), m3_54832, 0) && (his2_54833 < (mine5_54834 + 1.5))) && ({ Value t117313 = get(o_54831, NM(77), SITE(79689)); less(t117313, Value((num(get(g_54828, NM(77), SITE(79690))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t117315 = get(g_54828, NM(77), SITE(79692)); less(t117315, add(get(i_54829, NM(77), SITE(79693)), Value(140.0)), 1); }) ? ({ const bool t117314 = true; set(g_54828, NM(178), Value(t117314), SITE(79691)); t117314; }) : true));
}
// ends 33973
Value w8476(const Call& c) { (void)c;     Value S37_55029 = c[0]; Value g_55030 = c[1]; 
return listed({Value(({ double t118116 = ({ Value t118115 = get(g_55030, NM(77), SITE(80284)); (num(t118115) - num(get(get(S37_55029, NM(929), SITE(80285)), NM(77), SITE(80286)))); }); (t118116 - (num(get(g_55030, NM(58), SITE(80287))) / 2.0)); })), Value(({ double t118118 = ({ Value t118117 = get(g_55030, NM(77), SITE(80288)); (num(t118117) - num(get(get(S37_55029, NM(929), SITE(80289)), NM(77), SITE(80290)))); }); (t118118 + (num(get(g_55030, NM(58), SITE(80291))) / 2.0)); })), Value((30.0 - num(get(g_55030, NM(854), SITE(80292)))))});
}
// function 37048
Value w8591(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_55375 = c[0]; 
return Value((((((!equal(b_55375, self) && !truthy(get(b_55375, NM(936), SITE(81897)))) && !truthy(get(b_55375, NM(928), SITE(81898)))) && !equal(get(b_55375, NM(957), SITE(81899)), self)) && less(({ const Value t120357[] = {Value(({ Value t120358 = get(b_55375, NM(7), SITE(81900)); (num(t120358) - num(get(self, NM(7), SITE(81901)))); }))}; call(G.abs7_1164, undefined, t120357, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t120359[] = {Value(({ Value t120360 = get(b_55375, NM(108), SITE(81902)); (num(t120360) - num(get(self, NM(108), SITE(81903)))); }))}; call(G.abs7_1164, undefined, t120359, uint32_t(1)); }), Value(0.3), 0)));
}
// put 37386
Value w8618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55487 = c[0]; Value t120723 = c[1]; if (t120723.undef()) t120723 = get(self, NM(7), SITE(82206)); Value x_55488 = t120723; Value t120724 = c[2]; if (t120724.undef()) t120724 = get(self, NM(108), SITE(82207)); Value z_55489 = t120724; 
Value a2_55490 = ({ const Value t120725[] = {self, (equal(Value(kindOf(o_55487)), TX(100)) ? ({ const Value t120726 = self; ({ const Value t120727[] = {o_55487}; invoke(t120726, NM(909), SITE(82208), t120727, uint32_t(1)); }); }) : o_55487), x_55488, z_55489}; construct(G.Actor_1177, t120725, uint32_t(4)); });
(void)({ const Value t120728 = get(self, NM(183), SITE(82209)); ({ const Value t120729[] = {a2_55490}; invoke(t120728, NM(2), SITE(82210), t120729, uint32_t(1)); }); });
return a2_55490;
}
// function 37533
Value w8650(const Call& c) { (void)c;     Value q2_55558 = c[0]; 
return Value(!truthy(get(q2_55558, NM(860), SITE(82410))));
}
// water 38525
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value K_56387 = c[0]; Value a2_56388 = c[1]; Value x_56389 = c[2]; Value y_56390 = c[3]; Value m3_56391 = c[4]; 
Value P14_56392 = ({ const Value t122594[] = {K_56387, a2_56388, x_56389, y_56390, m3_56391}; call(G.pen2_1186, undefined, t122594, uint32_t(5)); }); Value u_56393 = ({ const Value t122595[] = {Value((num(get(a2_56388, NM(122), SITE(83668))) / 0.5))}; call(G.clamp6_1168, undefined, t122595, uint32_t(1)); });
(void)({ const Value t122596 = get(K_56387, NM(128), SITE(83669)); invoke(t122596, NM(31), SITE(83670), nullptr, uint32_t(0)); });
(void)({ const Value t122597 = get(K_56387, NM(128), SITE(83671)); const Value t122599 = get(t122597, NM(45), SITE(83672)); const double t122600 = (num(t122599) * (1.0 - num(({ const Value t122601[] = {Value(((num(get(a2_56388, NM(122), SITE(83673))) - 0.4) / 0.4))}; call(G.clamp6_1168, undefined, t122601, uint32_t(1)); })))); set(t122597, NM(45), Value(t122600), SITE(83674)); t122600; });
{ double i_56394 = 0.0;
for (; (i_56394 < 12.0); (i_56394 = (i_56394 + 1.0))) {
(void)({ const Value t122603 = P14_56392; ({ const Value t122604[] = {Value((0.1 + (num(u_56393) * (1.4 + (Jmod(i_56394, 4.0) * 0.2))))), Value(({ double t122606 = ({ double t122605 = (1.0 + (0.5 * num(u_56393))); (t122605 - ((1.6 * num(u_56393)) * num(u_56393))); }); (t122606 + (Jmod(i_56394, 5.0) * 0.1)); })), Value(0.05), ({ const Value t122607 = K_56387; ({ const Value t122608[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t122607, NM(233), SITE(83675), t122608, uint32_t(2)); }); }), Value(false)}; invoke(t122603, NM(231), SITE(83676), t122604, uint32_t(5)); }); });
} }
(void)({ const Value t122609 = get(K_56387, NM(128), SITE(83677)); invoke(t122609, NM(38), SITE(83678), nullptr, uint32_t(0)); });
return undefined;
}
// kite 38532
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value K_56395 = c[0]; Value a2_56396 = c[1]; Value x_56397 = c[2]; Value y_56398 = c[3]; Value m3_56399 = c[4]; Value t_56400 = c[5]; Value line8_56401 = c[6]; 
Value P14_56402 = ({ const Value t122610[] = {K_56395, a2_56396, x_56397, y_56398, m3_56399, line8_56401}; call(G.pen2_1186, undefined, t122610, uint32_t(6)); }); double s2_56403 = std::sin((num(get(K_56395, NM(123), SITE(83679))) * 1.4)); double X_56404 = (2.6 + (0.5 * s2_56403)); double Y_56405 = (4.2 + (0.3 * std::cos((num(get(K_56395, NM(123), SITE(83680))) * 1.9))));
(void)({ const Value t122611 = P14_56402; ({ const Value t122612[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_56404), Value(Y_56405)})}), ({ const Value t122613 = K_56395; ({ const Value t122614[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t122613, NM(233), SITE(83681), t122614, uint32_t(2)); }); }), Value(0.008)}; invoke(t122611, NM(48), SITE(83682), t122612, uint32_t(3)); }); });
(void)({ const Value t122615 = P14_56402; ({ const Value t122616[] = {listed({listed({Value(X_56404), Value((Y_56405 + 0.45))}), listed({Value((X_56404 + 0.3)), Value(Y_56405)}), listed({Value(X_56404), Value((Y_56405 - 0.5))}), listed({Value((X_56404 - 0.3)), Value(Y_56405)})}), ({ const Value t122617[] = {TX(838)}; call(t_56400, undefined, t122617, uint32_t(1)); })}; invoke(t122615, NM(278), SITE(83683), t122616, uint32_t(2)); }); });
(void)({ const Value t122618 = P14_56402; ({ const Value t122619[] = {listed({listed({Value(X_56404), Value((Y_56405 - 0.5))}), listed({Value(((X_56404 - 0.25) + (0.1 * s2_56403))), Value((Y_56405 - 0.95))}), listed({Value((X_56404 - 0.1)), Value((Y_56405 - 1.4))})}), ({ const Value t122620[] = {TX(389)}; call(t_56400, undefined, t122620, uint32_t(1)); })}; invoke(t122618, NM(48), SITE(83684), t122619, uint32_t(2)); }); });
return undefined;
}
// hang 38779
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56516 = c[0]; Value x_56517 = c[1]; Value y_56518 = c[2]; Value m3_56519 = c[3]; Value d_56520 = c[4]; Value o_56521 = c[5]; 
double k_56522 = Jmax(num(m3_56519), 0.55);
(void)({ const Value t122942 = ({ const Value t122939 = o_56521; ({ const Value t122940[] = {({ Value t122941 = G.HUES_1193; element(t122941, double(i32((num(get(o_56521, NM(990), SITE(83961))) * 5.0)) | i32(0.0))); })}; invoke(t122939, NM(173), SITE(83962), t122940, uint32_t(1)); }); }); set(c2_56516, NM(25), t122942, SITE(83963)); t122942; });
(void)({ const Value t122943 = c2_56516; invoke(t122943, NM(159), SITE(83964), nullptr, uint32_t(0)); });
(void)({ const Value t122944 = c2_56516; ({ const Value t122945[] = {add(x_56517, Value(((num(d_56520) * 2.0) * k_56522))), Value((num(y_56518) - (2.3 * k_56522)))}; invoke(t122944, NM(166), SITE(83965), t122945, uint32_t(2)); }); });
(void)({ const Value t122946 = c2_56516; ({ const Value t122947[] = {Value((num(x_56517) - ((num(d_56520) * 2.6) * k_56522))), Value((num(y_56518) - (3.5 * k_56522)))}; invoke(t122946, NM(165), SITE(83966), t122947, uint32_t(2)); }); });
(void)({ const Value t122948 = c2_56516; ({ const Value t122949[] = {Value((num(x_56517) - ((num(d_56520) * 1.5) * k_56522))), Value((num(y_56518) - (2.3 * k_56522)))}; invoke(t122948, NM(165), SITE(83967), t122949, uint32_t(2)); }); });
(void)({ const Value t122950 = c2_56516; invoke(t122950, NM(164), SITE(83968), nullptr, uint32_t(0)); });
(void)({ const Value t122951 = c2_56516; invoke(t122951, NM(161), SITE(83969), nullptr, uint32_t(0)); });
(void)({ const Value t122952 = get(o_56521, NM(239), SITE(83970)); set(c2_56516, NM(158), t122952, SITE(83971)); t122952; });
(void)({ const double t122953 = 0.7; set(c2_56516, NM(162), Value(t122953), SITE(83972)); t122953; });
(void)({ const Value t122954 = c2_56516; invoke(t122954, NM(159), SITE(83973), nullptr, uint32_t(0)); });
(void)({ const Value t122955 = c2_56516; ({ const Value t122956[] = {add(x_56517, Value(((num(d_56520) * 0.3) * k_56522))), Value((num(y_56518) - (2.4 * k_56522)))}; invoke(t122955, NM(166), SITE(83974), t122956, uint32_t(2)); }); });
(void)({ const Value t122957 = c2_56516; ({ const Value t122958[] = {add(x_56517, Value(((num(d_56520) * 0.5) * k_56522))), Value((num(y_56518) - (0.3 * k_56522)))}; invoke(t122957, NM(165), SITE(83975), t122958, uint32_t(2)); }); });
(void)({ const Value t122959 = c2_56516; ({ const Value t122960[] = {Value((num(x_56517) - ((num(d_56520) * 0.1) * k_56522))), Value((num(y_56518) - (0.2 * k_56522)))}; invoke(t122959, NM(165), SITE(83976), t122960, uint32_t(2)); }); });
(void)({ const Value t122961 = c2_56516; ({ const Value t122962[] = {add(x_56517, Value(((num(d_56520) * 0.1) * k_56522))), Value((num(y_56518) - (2.4 * k_56522)))}; invoke(t122961, NM(165), SITE(83977), t122962, uint32_t(2)); }); });
(void)({ const Value t122963 = c2_56516; invoke(t122963, NM(163), SITE(83978), nullptr, uint32_t(0)); });
(void)({ const double t122964 = Jmax(1.0, (0.32 * k_56522)); set(c2_56516, NM(162), Value(t122964), SITE(83979)); t122964; });
(void)({ const Value t122965 = c2_56516; invoke(t122965, NM(159), SITE(83980), nullptr, uint32_t(0)); });
(void)({ const Value t122966 = c2_56516; ({ const Value t122967[] = {Value((num(x_56517) - ((num(d_56520) * 1.2) * k_56522))), Value((num(y_56518) - (0.55 * k_56522)))}; invoke(t122966, NM(166), SITE(83981), t122967, uint32_t(2)); }); });
(void)({ const Value t122968 = c2_56516; ({ const Value t122969[] = {add(x_56517, Value(((num(d_56520) * 0.5) * k_56522))), Value((num(y_56518) - (0.75 * k_56522)))}; invoke(t122968, NM(165), SITE(83982), t122969, uint32_t(2)); }); });
(void)({ const Value t122970 = c2_56516; invoke(t122970, NM(163), SITE(83983), nullptr, uint32_t(0)); });
return undefined;
}
// function 44778
Value w8995(const Call& c) { (void)c;     Value t_57193 = c[0]; 
return ({ const Value t124529 = regex(TX(1591), ""); ({ const Value t124530[] = {t_57193}; invoke(t124529, NM(210), SITE(85026), t124530, uint32_t(1)); }); });
}
// dirt2 46604
Value w9176(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57648 = c[0]; 
return Value(equal(get(({ const Value t125368 = self; ({ const Value t125369[] = {X_57648}; invoke(t125368, NM(91), SITE(85401), t125369, uint32_t(1)); }); }), NM(56), SITE(85402)), TX(28)));
}
// film 48547
Value w9293(const Call& c) { (void)c;     Value i_58502 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_58502))));
}
// awning 49171
Value w9346(const Call& c) { (void)c;     Value c2_58721 = c[0]; Value r_58722 = c[1]; Value h4_58723 = c[2]; 
(void)({ const Value t127713 = c2_58721; invoke(t127713, NM(159), SITE(86898), nullptr, uint32_t(0)); });
(void)({ const Value t127714 = c2_58721; ({ const Value t127715[] = {Value((-num(r_58722))), Value(0.0)}; invoke(t127714, NM(166), SITE(86899), t127715, uint32_t(2)); }); });
(void)({ const Value t127716 = c2_58721; ({ const Value t127717[] = {Value(((-num(r_58722)) * 0.8)), h4_58723, Value(0.0), h4_58723}; invoke(t127716, NM(212), SITE(86900), t127717, uint32_t(4)); }); });
(void)({ const Value t127718 = c2_58721; ({ const Value t127719[] = {Value((num(r_58722) * 0.8)), h4_58723, r_58722, Value(0.0)}; invoke(t127718, NM(212), SITE(86901), t127719, uint32_t(4)); }); });
{ double i_58724 = 3.0;
for (; (i_58724 >= 0.0); (i_58724 = (i_58724 - 1.0))) {
{
double x_58725 = ({ double t127721 = (-num(r_58722)); (t127721 + ((i_58724 * num(r_58722)) / 2.0)); });
(void)({ const Value t127722 = c2_58721; ({ const Value t127723[] = {Value((x_58725 + (num(r_58722) / 4.0))), Value((num(h4_58723) * 0.22)), Value(x_58725), Value(0.0)}; invoke(t127722, NM(212), SITE(86902), t127723, uint32_t(4)); }); });
}
} }
(void)({ const Value t127724 = c2_58721; invoke(t127724, NM(164), SITE(86903), nullptr, uint32_t(0)); });
return undefined;
}
// parasol 49450
Value w9366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58847 = c[0]; Value e_58848 = c[1]; Value c2_58849 = c[2]; Value P14_58850 = c[3]; Value t_58851 = c[4]; 
(void)({ const Value t128134 = c2_58849; ({ const Value t128135[] = {Value(((num(t_58851) * num(get(e_58848, NM(530), SITE(87233)))) * 0.6))}; invoke(t128134, NM(556), SITE(87234), t128135, uint32_t(1)); }); });
(void)({ const Value t128136 = c2_58849; const Value t128138 = get(t128136, NM(162), SITE(87235)); const double t128139 = (num(t128138) * 1.5); set(t128136, NM(162), Value(t128139), SITE(87236)); t128139; });
(void)({ const Value t128140 = c2_58849; invoke(t128140, NM(159), SITE(87237), nullptr, uint32_t(0)); });
(void)({ const Value t128141 = c2_58849; ({ const Value t128142[] = {Value(0.0), Value(0.4)}; invoke(t128141, NM(166), SITE(87238), t128142, uint32_t(2)); }); });
(void)({ const Value t128143 = c2_58849; ({ const Value t128144[] = {Value(0.0), Value((-1.7))}; invoke(t128143, NM(165), SITE(87239), t128144, uint32_t(2)); }); });
(void)({ const Value t128145 = c2_58849; invoke(t128145, NM(163), SITE(87240), nullptr, uint32_t(0)); });
(void)({ const Value t128146[] = {c2_58849, Value(1.25), Value(0.55)}; call(G.awning_1475, undefined, t128146, uint32_t(3)); });
(void)({ const Value t128148 = ({ const Value t128147[] = {(less(get(e_58848, NM(990), SITE(87241)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58850, undefined, t128147, uint32_t(1)); }); set(c2_58849, NM(25), t128148, SITE(87242)); t128148; });
(void)({ const Value t128149 = c2_58849; invoke(t128149, NM(161), SITE(87243), nullptr, uint32_t(0)); });
(void)({ const Value t128150 = c2_58849; invoke(t128150, NM(163), SITE(87244), nullptr, uint32_t(0)); });
return undefined;
}
// function 50332
Value w9440(const Call& c) { (void)c;     Value p_59273 = c[0]; 
return ({ const Value t129437 = ({ const Value t129435 = p_59273; ({ const Value t129436[] = {TX(1)}; invoke(t129435, NM(20), SITE(88294), t129436, uint32_t(1)); }); }); ({ const Value t129438[] = {Value(function(w9441, "", 1, {}, 2))}; invoke(t129437, NM(16), SITE(88295), t129438, uint32_t(1)); }); });
}
// ease5 51022
Value w9488(const Call& c) { Globals& G = *now_; (void)c;     Value u_60023 = c[0]; 
(void)(u_60023 = ({ const Value t130664[] = {u_60023}; call(G.clamp8_1489, undefined, t130664, uint32_t(1)); }));
return Value(({ double t130666 = ({ Value t130665 = u_60023; (num(t130665) * num(u_60023)); }); (t130666 * (3.0 - (2.0 * num(u_60023)))); }));
}
// gears 51862
Value w9587(const Call& c) { Globals& G = *now_; (void)c;     Value p_60395 = c[0]; 
(void)({ const Value t131701 = p_60395; ({ const Value t131702[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1497, Value(0.02)}; invoke(t131701, NM(255), SITE(89918), t131702, uint32_t(3)); }); });
(void)({ const Value t131703 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t131704[] = {Value(function(w9588, "", 1, {p_60395}, 2))}; invoke(t131703, NM(21), SITE(89919), t131704, uint32_t(1)); }); });
return undefined;
}
// function 51882
Value w9592(const Call& c) { (void)c;   Box* s2_60401 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_60401->v = Value(Jmod((num(s2_60401->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 52214
Value w9640(const Call& c) { (void)c;   const double L3_60540 = num(c.fn->held_()[0]); const Value R3_60538 = c.fn->held_()[1];  Value p2_60542 = c[0]; 
{ double a2_60543 = (-0.2);
for (; (a2_60543 < L3_60540); (void)(a2_60543 = (a2_60543 + 0.5))) {
(void)({ const Value t131992 = p2_60542; ({ const Value t131993[] = {Value(a2_60543), Value((0.3 + (num(call(R3_60538, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7218), Value(0.0)}; invoke(t131992, NM(112), SITE(90088), t131993, uint32_t(5)); }); });
} }
(void)({ const Value t131994 = p2_60542; ({ const Value t131995[] = {Value(0.0), Value(0.0), Value(L3_60540), Value(0.42), TX(7219), Value(0.0)}; invoke(t131994, NM(126), SITE(90089), t131995, uint32_t(6)); }); });
(void)({ const Value t131996 = p2_60542; ({ const Value t131997[] = {Value(0.0), Value(0.1), Value(L3_60540), Value(0.24), TX(1697), Value(0.0)}; invoke(t131996, NM(126), SITE(90090), t131997, uint32_t(6)); }); });
(void)({ const Value t131998 = p2_60542; ({ const Value t131999[] = {Value(0.0), Value(0.16), Value(L3_60540), Value(0.03), TX(1636), Value(0.0)}; invoke(t131998, NM(126), SITE(90091), t131999, uint32_t(6)); }); });
(void)({ const Value t132000 = p2_60542; ({ const Value t132001[] = {Value((L3_60540 * 0.3)), Value(0.3), Value(function(w9641, "", 1, {}, 2))}; invoke(t132000, NM(431), SITE(90092), t132001, uint32_t(3)); }); });
(void)({ const Value t132002 = p2_60542; ({ const Value t132003[] = {Value((L3_60540 - 1.0)), Value(0.3), Value(function(w9642, "", 1, {}, 2))}; invoke(t132002, NM(431), SITE(90093), t132003, uint32_t(3)); }); });
for (Walk t132004(listed({Value(0.4), Value((L3_60540 * 0.55)), Value((L3_60540 - 0.3))})); t132004.next();) { Value a2_60547 = t132004.now();
(void)({ const Value t132005 = p2_60542; ({ const Value t132006[] = {a2_60547, Value(0.3), Value(function(w9643, "", 1, {}, 2))}; invoke(t132005, NM(431), SITE(90094), t132006, uint32_t(3)); }); });
}
return undefined;
}
// fill 54194
Value w9737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60998 = c[0]; Value x_60999 = c[1]; Value y_61000 = c[2]; Value turn5_61001 = c[3]; Value paint4_61002 = c[4]; 
const Value t132878 = e_60998; needObject(t132878); Value X_61003 = get(t132878, NM(83), SITE(90671)); Value d_61004 = get(self, NM(217), SITE(90672));
(void)({ const Value t132879 = self; const Value t132881 = get(t132879, NM(12), SITE(90673)); const double t132882 = (num(t132881) - (({ Value t132883 = get(e_60998, NM(770), SITE(90674)); (num(t132883) * num(get(e_60998, NM(200), SITE(90675)))); }) + 40000.0)); set(t132879, NM(12), Value(t132882), SITE(90676)); t132882; });
({ const Value t132884 = self; const Value t132886 = get(t132884, NM(66), SITE(90677)); const double t132887 = (num(t132886) + 1.0); set(t132884, NM(66), Value(t132887), SITE(90678)); t132887; });
(void)({ const Value t132888 = get(self, NM(2957), SITE(90679)); set(e_60998, NM(2957), t132888, SITE(90680)); t132888; });
(void)({ const Value t132889 = get(self, NM(115), SITE(90681)); set(e_60998, NM(53), t132889, SITE(90682)); t132889; });
(void)({ const Value t132890 = X_61003; invoke(t132890, NM(31), SITE(90683), nullptr, uint32_t(0)); });
(void)({ const Value t132891 = X_61003; ({ const Value t132892[] = {d_61004, Value(0.0), Value(0.0), d_61004, Value(({ Value t132893 = get(e_60998, NM(2959), SITE(90684)); (num(t132893) - (num(x_60999) * num(d_61004))); })), Value(({ Value t132894 = get(e_60998, NM(2960), SITE(90685)); (num(t132894) - (num(y_61000) * num(d_61004))); }))}; invoke(t132891, NM(1039), SITE(90686), t132892, uint32_t(6)); }); });
(void)({ const Value t132895 = TX(82); set(X_61003, NM(156), t132895, SITE(90687)); t132895; });
(void)({ const Value t132896 = TX(666); set(X_61003, NM(157), t132896, SITE(90688)); t132896; });
{ Finally fin_132897([&] {
(void)({ const Value t132898 = X_61003; invoke(t132898, NM(38), SITE(90689), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t132899 = f170(X_61003, Value(function(w9738, "", 0, {turn5_61001, X_61003, paint4_61002}, 2))); set(e_60998, NM(499), t132899, SITE(90690)); t132899; });
return Value(!truthy(get(e_60998, NM(499), SITE(90691))));
}
}
}
// at 54639
Value w9759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61142 = c[0]; Value z_61143 = c[1]; 
if (({ Value t133210 = get(self, NM(422), SITE(90928)); !equal(t133210, ({ 0.0; undefined; })); })) {
return get(self, NM(422), SITE(90929));
}
double n3_61144 = 0.0;
while ((({ double t133211 = n3_61144; (t133211 < (num(lengthOf(G.Z3_1696, SITE(90930))) - 1.0)); }) && less(({ Value t133212 = G.Z3_1696; element(t133212, (n3_61144 + 1.0)); }), z_61143, 3))) {
(n3_61144 = (n3_61144 + 1.0));
}
double u_61145 = (({ double t133218 = (n3_61144 + 1.0); less(Value(t133218), lengthOf(G.Z3_1696, SITE(90931)), 0); }) ? ({ double t133217 = (num(z_61143) - num(({ Value t133213 = G.Z3_1696; element(t133213, n3_61144); }))); (t133217 / ({ Value t133216 = ({ Value t133214 = G.Z3_1696; element(t133214, (n3_61144 + 1.0)); }); (num(t133216) - num(({ Value t133215 = G.Z3_1696; element(t133215, n3_61144); }))); })); }) : 0.0); Value a2_61146 = element(({ const Value t133219 = self; ({ const Value t133220[] = {X_61142, ({ Value t133221 = G.Z3_1696; element(t133221, n3_61144); }), Value((700.0 + n3_61144))}; invoke(t133219, NM(40), SITE(90932), t133220, uint32_t(3)); }); }), 0.0);
return ((u_61145 > 0.01) ? ({ const Value t133222[] = {a2_61146, element(({ const Value t133223 = self; ({ const Value t133224[] = {X_61142, ({ Value t133225 = G.Z3_1696; element(t133225, (n3_61144 + 1.0)); }), Value((701.0 + n3_61144))}; invoke(t133223, NM(40), SITE(90933), t133224, uint32_t(3)); }); }), 0.0), Value(u_61145)}; call(G.mix3_223, undefined, t133222, uint32_t(3)); }) : a2_61146);
}
// spread 54965
Value w9799(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_61366 = c[0]; Value i_61367 = c[1]; Value k_61368 = c[2]; 
Value a2_61369 = ({ Value t133616 = ({ double t133614 = (num(i_61367) * 0.6180339887); add(Value(t133614), ({ const Value t133613[] = {seed2_61366, Value(966.0), k_61368}; call(G.hash_226, undefined, t133613, uint32_t(3)); })); }); add(t133616, Value((0.07 * (num(({ const Value t133615[] = {seed2_61366, Value(967.0), i_61367}; call(G.hash_226, undefined, t133615, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_61369) - std::floor(num(a2_61369))));
}
// lift6 59860
double f9853(Value x_61816, Value a2_61808, double flat10_61811, Value w_61809, Value h4_61810, Value i_61801) { Globals& G = *now_; 
double d_61817 = ({ double t134848 = Jmax(0.0, (std::fabs((num(x_61816) - num(a2_61808))) - flat10_61811)); (t134848 / (num(w_61809) - flat10_61811)); }); double n3_61818 = Jmin(1.0, (d_61817 * 6.0));
return ({ double t134850 = ((num(h4_61810) * (0.98 - (0.98 * Jpow(d_61817, 1.15)))) - 8.0); (t134850 + ((n3_61818 * (1.0 - d_61817)) * ((9.0 * num(({ const Value t134849[] = {get(i_61801, NM(106), SITE(91828)), add(a2_61808, Value(200.0)), Value((num(x_61816) / 13.0))}; call(G.noise_227, undefined, t134849, uint32_t(3)); }))) - 4.0))); });
}
// vinehamlet 59901
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K_61831 = c[0]; Value i_61832 = c[1]; Value T4_61833 = c[2]; 
Value P14_61834 = f126(K_61831, T4_61833, made(SHAPE(807), {({ const Value t134852 = K_61831; ({ const Value t134853[] = {Value(0.7), get(T4_61833, NM(235), SITE(91829))}; invoke(t134852, NM(30), SITE(91830), t134853, uint32_t(2)); }); })})); double n3_61835 = (6.0 + double(i32((num(({ const Value t134854 = T4_61833; ({ const Value t134855[] = {Value(1.0)}; invoke(t134854, NM(126), SITE(91831), t134855, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61836 = 1.0;
for (; (q2_61836 >= 0.0); (q2_61836 = (q2_61836 - 1.0))) {
{
if (!truthy(q2_61836)) {
{
(void)({ const Value t134857 = P14_61834; ({ const Value t134858[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134857, NM(151), SITE(91832), t134858, uint32_t(8)); }); });
(void)({ const Value t134859 = P14_61834; ({ const Value t134860[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_61832, NM(106), SITE(91833)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134859, NM(254), SITE(91834), t134860, uint32_t(10)); }); });
(void)({ const Value t134861[] = {P14_61834, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_61832, NM(106), SITE(91835)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1776, undefined, t134861, uint32_t(8)); });
}
}
{ double e_61837 = 0.0;
for (; ({ double t134863 = e_61837; (t134863 < (n3_61835 - (q2_61836 * 2.0))); }); (e_61837 = (e_61837 + 1.0))) {
{
double a2_61838 = ({ double t134868 = (({ double t134864 = (e_61837 - (n3_61835 / 2.0)); (t134864 + q2_61836); }) * 12.0); (t134868 + (5.0 * num(({ const Value t134865 = T4_61833; ({ const Value t134866[] = {Value(2.0), Value(({ double t134867 = e_61837; (t134867 + (q2_61836 * 9.0)); }))}; invoke(t134865, NM(126), SITE(91836), t134866, uint32_t(2)); }); })))); }); double b_61839 = ((q2_61836 * 6.0) - 1.0); double w_61840 = (8.0 + (3.0 * num(({ const Value t134869 = T4_61833; ({ const Value t134870[] = {Value(3.0), Value(({ double t134871 = e_61837; (t134871 + (q2_61836 * 9.0)); }))}; invoke(t134869, NM(126), SITE(91837), t134870, uint32_t(2)); }); })))); bool stone2_61841 = less(({ const Value t134872 = T4_61833; ({ const Value t134873[] = {Value(4.0), Value(({ double t134874 = e_61837; (t134874 + (q2_61836 * 9.0)); }))}; invoke(t134872, NM(126), SITE(91838), t134873, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_61841) {
(void)({ const Value t134875 = P14_61834; ({ const Value t134876[] = {Value(a2_61838), Value(b_61839), Value(w_61840), Value(7.6), Value(3.0), ({ Value t134879 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t134879, double(i32((num(({ const Value t134877 = T4_61833; ({ const Value t134878[] = {Value(5.0), Value(e_61837)}; invoke(t134877, NM(126), SITE(91839), t134878, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t134875, NM(253), SITE(91840), t134876, uint32_t(8)); }); });
} else {
{
(void)({ const Value t134880 = P14_61834; ({ const Value t134881[] = {Value(a2_61838), Value(b_61839), Value(w_61840), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t134880, NM(253), SITE(91841), t134881, uint32_t(8)); }); });
(void)({ const Value t134882 = P14_61834; ({ const Value t134883[] = {Value(a2_61838), Value(b_61839), Value(w_61840), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t134882, NM(82), SITE(91842), t134883, uint32_t(5)); }); });
}
}
(void)({ const Value t134884 = P14_61834; ({ const Value t134885[] = {Value((a2_61838 + 1.4)), Value((b_61839 + 1.4)), Value(2.0), Value(2.0), Value((w_61840 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t134887 = ({ Value t134886 = get(i_61832, NM(106), SITE(91843)); add(t134886, Value(e_61837)); }); add(t134887, Value((q2_61836 * 20.0))); })}; invoke(t134884, NM(254), SITE(91844), t134885, uint32_t(9)); }); });
if (!truthy(q2_61836)) {
(void)({ const Value t134888 = P14_61834; ({ const Value t134889[] = {Value(((a2_61838 + (w_61840 / 2.0)) - 0.6)), Value(b_61839), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t134888, NM(82), SITE(91845), t134889, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// at14 59947
Value f9859(double u_61867, Value i_61853, double z1_61860, Value K_61852, Value s0_61859, double dir_61855) { 
double z_61868 = ({ Value t135038 = get(i_61853, NM(108), SITE(91976)); (num(t135038) * Jpow((z1_61860 / num(get(i_61853, NM(108), SITE(91977)))), u_61867)); }); double m3_61869 = ({ Value t135039 = get(K_61852, NM(181), SITE(91978)); (num(t135039) / num(add(Value(z_61868), get(K_61852, NM(285), SITE(91979))))); }); Value a2_61870 = add(s0_61859, Value((dir_61855 * (13.0 + (0.42 * (z_61868 - num(get(i_61853, NM(108), SITE(91980)))))))));
return made(SHAPE(1585), {Value(m3_61869), ({ const Value t135040 = K_61852; ({ const Value t135041[] = {a2_61870, Value(z_61868)}; invoke(t135040, NM(296), SITE(91981), t135041, uint32_t(2)); }); }), ({ const Value t135042 = K_61852; ({ const Value t135043[] = {({ const Value t135044 = get(K_61852, NM(78), SITE(91982)); ({ const Value t135045[] = {a2_61870, Value(z_61868)}; invoke(t135044, NM(53), SITE(91983), t135045, uint32_t(2)); }); }), Value(z_61868)}; invoke(t135042, NM(297), SITE(91984), t135043, uint32_t(2)); }); })});
}
// function 61110
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value e_62467 = c[0]; 
return ({ const Value t136308 = ({ const Value t136307[] = {e_62467}; call(G.open3_1842, undefined, t136307, uint32_t(1)); }); !truthy(t136308) ? t136308 : Value(less(get(get(e_62467, NM(120), SITE(92803)), NM(40), SITE(92804)), Value(1450.0), 1)); });
}
// out4 61146
Value w10004(const Call& c) { (void)c;     Value K_62474 = c[0]; 
return Value((less(get(get(K_62474, NM(171), SITE(92814)), NM(352), SITE(92815)), Value((-4.0)), 1) && less(get(get(K_62474, NM(120), SITE(92816)), NM(103), SITE(92817)), Value(0.3), 0)));
}
// species 61845
Value w10074(const Call& c) { (void)c;     Value r_62804 = c[0]; Value d_62805 = c[1]; Value H6_62806 = c[2]; 
return (less(r_62804, Value(0.55), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62804, Value(0.74), 0) ? listed({TX(105), Value(7.0), Value(15.0)}) : (less(r_62804, Value(0.88), 0) ? listed({TX(7356), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// crater 62843
Value w10154(const Call& c) { Globals& G = *now_; (void)c;     Value K_63170 = c[0]; Value i_63171 = c[1]; Value T4_63172 = c[2]; 
const Value t137873 = T4_63172; needObject(t137873); Value r_63173 = get(t137873, NM(126), SITE(93695)); const Value t137874 = K_63170; needObject(t137874); Value c2_63174 = get(t137874, NM(128), SITE(93696)); Value css12_63175 = get(t137874, NM(233), SITE(93697)); Value mixc16_63176 = get(t137874, NM(234), SITE(93698)); Value L3_63177 = get(t137874, NM(171), SITE(93699)); double m3_63178 = (num(get(T4_63172, NM(235), SITE(93700))) * 1.7); Value P14_63179 = ({ const Value t137875[] = {K_63170, get(T4_63172, NM(83), SITE(93701)), add(get(T4_63172, NM(8), SITE(93702)), Value(2.0)), Value(m3_63178), get(T4_63172, NM(48), SITE(93703))}; call(G.pen4_1892, undefined, t137875, uint32_t(5)); }); double w_63180 = 230.0; double h4_63181 = 78.0; Value col_63182 = ({ const Value t137876[] = {({ const Value t137877[] = {({ const Value t137878 = K_63170; ({ const Value t137879[] = {get(i_63171, NM(108), SITE(93704)), ({ const Value t137880 = L3_63177; ({ const Value t137881[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t137880, NM(267), SITE(93705), t137881, uint32_t(1)); }); })}; invoke(t137878, NM(284), SITE(93706), t137879, uint32_t(2)); }); }), get(L3_63177, NM(78), SITE(93707)), Value(0.2)}; call(mixc16_63176, undefined, t137877, uint32_t(3)); })}; call(css12_63175, undefined, t137876, uint32_t(1)); });
(void)({ const Value t137882 = P14_63179; ({ const Value t137883[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t137884[] = {({ const Value t137885[] = {({ const Value t137886 = K_63170; ({ const Value t137887[] = {get(i_63171, NM(108), SITE(93708)), ({ const Value t137888 = L3_63177; ({ const Value t137889[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t137888, NM(267), SITE(93709), t137889, uint32_t(1)); }); })}; invoke(t137886, NM(284), SITE(93710), t137887, uint32_t(2)); }); }), get(L3_63177, NM(78), SITE(93711)), Value(0.2)}; call(mixc16_63176, undefined, t137885, uint32_t(3)); })}; call(css12_63175, undefined, t137884, uint32_t(1)); }), Value(false)}; invoke(t137882, NM(245), SITE(93712), t137883, uint32_t(3)); }); });
(void)({ const Value t137890 = P14_63179; ({ const Value t137891[] = {listed({listed({Value((-w_63180)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_63181 - 6.0))}), listed({Value((-70.0)), Value(h4_63181)}), listed({Value((-30.0)), Value((h4_63181 - 9.0))}), listed({Value(24.0), Value((h4_63181 - 12.0))}), listed({Value(66.0), Value((h4_63181 - 3.0))}), listed({Value(80.0), Value((h4_63181 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_63180), Value(4.0)})}), col_63182}; invoke(t137890, NM(245), SITE(93713), t137891, uint32_t(2)); }); });
(void)({ const Value t137892 = P14_63179; ({ const Value t137893[] = {listed({listed({Value((-70.0)), Value(h4_63181)}), listed({Value((-30.0)), Value((h4_63181 - 9.0))}), listed({Value(24.0), Value((h4_63181 - 12.0))}), listed({Value(66.0), Value((h4_63181 - 3.0))}), listed({Value(30.0), Value((h4_63181 - 20.0))}), listed({Value((-34.0)), Value((h4_63181 - 17.0))})}), ({ const Value t137894[] = {G.BLACK8_1887, Value(0.35)}; call(css12_63175, undefined, t137894, uint32_t(2)); }), Value(false)}; invoke(t137892, NM(245), SITE(93714), t137893, uint32_t(3)); }); });
Value d_63183 = ({ const Value t137895[] = {K_63170}; call(G.sunSide_1918, undefined, t137895, uint32_t(1)); }); Value l_63184 = Value(array());
{ double e_63185 = 0.0;
for (; (e_63185 < 9.0); (e_63185 = (e_63185 + 1.0))) {
{
double a2_63186 = ((-1.0) + (e_63185 / 4.0));
(void)({ const Value t137897 = l_63184; ({ const Value t137898[] = {listed({listed({Value((a2_63186 * 66.0)), Value((h4_63181 - 12.0))}), listed({Value((a2_63186 * (120.0 + (20.0 * num(({ const Value t137899[] = {Value(e_63185)}; call(r_63173, undefined, t137899, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_63186 * (170.0 + (30.0 * num(({ const Value t137900[] = {Value((e_63185 + 9.0))}; call(r_63173, undefined, t137900, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t137897, NM(2), SITE(93715), t137898, uint32_t(1)); }); });
}
} }
(void)({ const Value t137901 = P14_63179; ({ const Value t137902[] = {l_63184, ({ const Value t137903[] = {G.BLACK8_1887, Value(0.22)}; call(css12_63175, undefined, t137903, uint32_t(2)); }), Value(0.8)}; invoke(t137901, NM(246), SITE(93716), t137902, uint32_t(3)); }); });
(void)({ const Value t137904 = P14_63179; ({ const Value t137905[] = {listed({listed({Value((num(d_63183) * (-6.0))), Value((h4_63181 - 13.0))}), listed({Value((num(d_63183) * (-70.0))), Value((h4_63181 - 4.0))}), listed({Value((num(d_63183) * (-84.0))), Value((h4_63181 - 6.0))}), listed({Value((num(d_63183) * (-150.0))), Value(26.0)}), listed({Value((num(d_63183) * (-w_63180))), Value(4.0)}), listed({Value((num(d_63183) * (-40.0))), Value(6.0)}), listed({Value((num(d_63183) * (-30.0))), Value(40.0)})}), ({ const Value t137906[] = {G.BLACK8_1887, Value((0.26 * num(add(Value(0.3), get(L3_63177, NM(262), SITE(93717))))))}; call(css12_63175, undefined, t137906, uint32_t(2)); }), Value(false)}; invoke(t137904, NM(245), SITE(93718), t137905, uint32_t(3)); }); });
return undefined;
}
// at4 63256
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K_63419 = c[0]; Value q2_63420 = c[1]; Value T4_63421 = c[2]; 
return ({ const Value t138865[] = {K_63419, get(T4_63421, NM(7), SITE(94330)), get(T4_63421, NM(8), SITE(94331)), get(T4_63421, NM(235), SITE(94332)), get(T4_63421, NM(239), SITE(94333)), Value((less(({ const Value t138866 = T4_63421; ({ const Value t138867[] = {Value(41.0)}; invoke(t138866, NM(126), SITE(94334), t138867, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1892, undefined, t138865, uint32_t(6)); });
}
// cone3 63842
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63781 = c[0]; Value k_63782 = c[1]; Value X_63783 = c[2]; Value w_63784 = c[3]; 
double u_63785 = (num(X_63783) / num(w_63784)); double i_63786 = std::floor(u_63785);
double h4_63787 = 0.0;
{ double e_63788 = (i_63786 - 1.0);
for (; (e_63788 <= (i_63786 + 1.0)); (e_63788 = (e_63788 + 1.0))) {
{
double c2_63789 = ({ double t139852 = (e_63788 + 0.5); (t139852 + (0.5 * (num(({ const Value t139851[] = {sd_63781, k_63782, Value(e_63788)}; call(G.hash_226, undefined, t139851, uint32_t(3)); })) - 0.5))); }); double r_63790 = (0.55 + (0.4 * num(({ const Value t139853[] = {sd_63781, add(k_63782, Value(1.0)), Value(e_63788)}; call(G.hash_226, undefined, t139853, uint32_t(3)); })))); double d_63791 = (std::fabs((u_63785 - c2_63789)) / r_63790);
if ((d_63791 < 1.0)) {
(void)(h4_63787 = ({ double t139855 = h4_63787; Jmax(t139855, ((0.35 + (0.65 * num(({ const Value t139854[] = {sd_63781, add(k_63782, Value(2.0)), Value(e_63788)}; call(G.hash_226, undefined, t139854, uint32_t(3)); })))) * Jpow((1.0 - d_63791), 0.82))); }));
}
}
} }
return Value(h4_63787);
}
// flat2 63855
Value w10260(const Call& c) { (void)c;     Value r_63806 = c[0]; Value rough_63807 = c[1]; 
return Value(function(w10261, "", 5, {rough_63807, r_63806}, 2));
}
// group5 63907
Value w10275(const Call& c) { (void)c;     Value l_63885 = c[0]; 
return ({ const Value t139922 = global(NM(50), SITE(95022)); ({ const Value t139923[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_63885})}; invoke(t139922, NM(427), SITE(95023), t139923, uint32_t(2)); }); });
}
// only2 64739
Value w10333(const Call& c) { (void)c;     Value l_64087 = c[0]; Value k_64088 = restArgs(c, 1); 
return ({ const Value t140272 = l_64087; ({ const Value t140273[] = {Value(function(w10334, "", 1, {k_64088}, 2))}; invoke(t140272, NM(52), SITE(95246), t140273, uint32_t(1)); }); });
}
// mod 65665
Value w10370(const Call& c) { (void)c;     Value a2_64172 = c[0]; Value n3_64173 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_64172), num(n3_64173))), n3_64173)), num(n3_64173)));
}
// kit3 65699
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value K_64208 = c[0]; Value T4_64209 = c[1]; Value o_64210 = c[2]; 
return ({ const Value t140392 = global(NM(50), SITE(95284)); ({ const Value t140393[] = {f126(({ const Value t140394[] = {K_64208}; call(G.wintry_2041, undefined, t140394, uint32_t(1)); }), T4_64209, o_64210), made(SHAPE(421), {K_64208})}; invoke(t140392, NM(427), SITE(95285), t140393, uint32_t(2)); }); });
}
// function 66845
Value w10492(const Call& c) { (void)c;   Box* e_64931 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_64942 = c[0]; 
return Value((num(v_64942) * (1.03 - (0.02 * num(e_64931->v)))));
}
// haulroad 66899
Value w10497(const Call& c) { Globals& G = *now_; (void)c;     Value K_64973 = c[0]; Value i_64974 = c[1]; Value T4_64975 = c[2]; 
Value P14_64976 = ({ const Value t142537[] = {K_64973, T4_64975, made(SHAPE(183), {Value((less(({ const Value t142538 = T4_64975; ({ const Value t142539[] = {Value(1.0)}; invoke(t142538, NM(126), SITE(96567), t142539, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142537, uint32_t(3)); });
(void)({ const Value t142540 = P14_64976; ({ const Value t142541[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142542 = K_64973; ({ const Value t142543[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t142542, NM(281), SITE(96568), t142543, uint32_t(2)); }); })}; invoke(t142540, NM(245), SITE(96569), t142541, uint32_t(2)); }); });
(void)({ const Value t142544 = P14_64976; ({ const Value t142545[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t142546 = K_64973; ({ const Value t142547[] = {({ const Value t142548 = get(K_64973, NM(171), SITE(96570)); ({ const Value t142549[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t142548, NM(267), SITE(96571), t142549, uint32_t(1)); }); }), Value(0.6)}; invoke(t142546, NM(233), SITE(96572), t142547, uint32_t(2)); }); }), Value(1.0)}; invoke(t142544, NM(246), SITE(96573), t142545, uint32_t(3)); }); });
{ double e_64977 = 0.0;
for (; (e_64977 < 2.0); (e_64977 = (e_64977 + 1.0))) {
{
double d_64978 = (truthy(e_64977) ? (-1.0) : 1.0); Value x_64979 = ({ const Value t142551[] = {K_64973, Value(250.0), Value(6.0), ({ const Value t142552 = T4_64975; ({ const Value t142553[] = {Value((3.0 + e_64977))}; invoke(t142552, NM(126), SITE(96574), t142553, uint32_t(1)); }); }), Value(d_64978)}; call(G.run_400, undefined, t142551, uint32_t(5)); });
if ((std::fabs(num(x_64979)) > 82.0)) {
continue;
}
double al_64980 = (1.0 - num(({ const Value t142554[] = {Value(std::fabs(num(x_64979))), Value(66.0), Value(82.0)}; call(G.ease_225, undefined, t142554, uint32_t(3)); })));
(void)({ const Value t142555 = get(K_64973, NM(128), SITE(96575)); const Value t142557 = get(t142555, NM(45), SITE(96576)); const double t142558 = (num(t142557) * al_64980); set(t142555, NM(45), Value(t142558), SITE(96577)); t142558; });
(void)({ double t142559 = (4.6 + (num(x_64979) * 0.012)); f2554(P14_64976, x_64979, t142559, d_64978, !truthy(e_64977)); });
(void)({ const Value t142560 = get(K_64973, NM(128), SITE(96578)); const Value t142562 = get(t142560, NM(45), SITE(96579)); const double t142563 = (num(t142562) / ({ const double t142564 = al_64980; truthy(t142564) ? t142564 : 1.0; })); set(t142560, NM(45), Value(t142563), SITE(96580)); t142563; });
}
} }
(void)({ const Value t142565 = P14_64976; ({ const Value t142566[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t142565, NM(82), SITE(96581), t142566, uint32_t(5)); }); });
(void)({ const Value t142567 = P14_64976; ({ const Value t142568[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t142567, NM(257), SITE(96582), t142568, uint32_t(4)); }); });
return undefined;
}
// irrigator 68276
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value K_65874 = c[0]; Value q2_65875 = c[1]; Value T4_65876 = c[2]; 
Value P14_65877 = f126(K_65874, T4_65876, undefined);
(void)({ const Value t144751[] = {K_65874, P14_65877, Value((-7.6)), Value(7.6), get(q2_65875, NM(110), SITE(97956))}; call(G.creek_2071, undefined, t144751, uint32_t(5)); });
{ double e_65878 = 0.0;
for (; (e_65878 < 8.0); (e_65878 = (e_65878 + 1.0))) {
(void)({ const Value t144753 = P14_65877; ({ const Value t144754[] = {listed({listed({listed({Value(((-5.6) + (e_65878 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_65878 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_65878 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_65878 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t144753, NM(246), SITE(97957), t144754, uint32_t(3)); }); });
} }
if (truthy(({ const Value t144755[] = {K_65874}; call(G.out5_2065, undefined, t144755, uint32_t(1)); }))) {
(void)({ const Value t144756[] = {K_65874, q2_65875, Value(1.0), made(SHAPE(1702), {TX(625), Value((-1.0)), TX(626), Value(2.0), TX(6609), TX(7878)})}; call(G.one4_2068, undefined, t144756, uint32_t(4)); });
}
return undefined;
}
// blowntire 68406
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value K_65953 = c[0]; Value q2_65954 = c[1]; Value T4_65955 = c[2]; 
Value P14_65956 = f126(K_65953, T4_65955, undefined);
(void)({ const Value t144999[] = {K_65953, q2_65954, Value(0.0), TX(1959), Value(4.6), ({ Value t145000 = G.PAINT2_2072; element(t145000, Jmod(std::fabs(num(get(q2_65954, NM(110), SITE(98126)))), 7.0)); })}; call(G.lying2_2073, undefined, t144999, uint32_t(6)); });
(void)({ const Value t145001 = P14_65956; ({ const Value t145002[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t145001, NM(231), SITE(98127), t145002, uint32_t(4)); }); });
(void)({ const Value t145003 = P14_65956; ({ const Value t145004[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t145003, NM(246), SITE(98128), t145004, uint32_t(3)); }); });
(void)({ const Value t145005[] = {K_65953, q2_65954, Value((-2.6)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2068, undefined, t145005, uint32_t(4)); });
(void)({ const Value t145006[] = {K_65953, q2_65954, Value(5.2), made(SHAPE(4), {TX(59), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t145006, uint32_t(5)); });
return undefined;
}
// function 69728
Value w10757(const Call& c) { (void)c;      
return Value(0.0);
}
// far3 69757
Value w10765(const Call& c) { (void)c;     Value g_66484 = c[0]; Value l_66485 = c[1]; 
(void)({ const Value t146295 = l_66485; set(g_66484, NM(337), t146295, SITE(98909)); t146295; });
return g_66484;
}
// reed 69889
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66634 = c[0]; 
Value L3_66635 = Value(array());
{ double i_66636 = 0.0;
for (; (i_66636 < 13.0); (i_66636 = (i_66636 + 1.0))) {
{
double x_66637 = ({ double t146483 = ((i_66636 - 6.0) * 0.1); (t146483 + (0.05 * num(({ const Value t146482[] = {s2_66634, Value(i_66636)}; call(G.hash_226, undefined, t146482, uint32_t(2)); })))); }); double t_66638 = (0.7 + (0.3 * num(({ const Value t146484[] = {s2_66634, Value(i_66636), Value(2.0)}; call(G.hash_226, undefined, t146484, uint32_t(3)); })))); double d_66639 = (0.16 * (num(({ const Value t146485[] = {s2_66634, Value(i_66636), Value(3.0)}; call(G.hash_226, undefined, t146485, uint32_t(3)); })) - 0.4));
(void)({ const Value t146486 = L3_66635; ({ const Value t146487[] = {({ const Value t146488[] = {Value(x_66637), Value(0.0), Value((x_66637 + d_66639)), Value(t_66638), Value(0.013), Value(0.005)}; call(G.stick2_2119, undefined, t146488, uint32_t(6)); })}; invoke(t146486, NM(2), SITE(98947), t146487, uint32_t(1)); }); });
if ((Jmod(i_66636, 3.0) == 0.0)) {
(void)({ const Value t146489 = L3_66635; ({ const Value t146490[] = {listed({listed({Value(((x_66637 + d_66639) - 0.02)), Value((t_66638 - 0.14))}), listed({Value(((x_66637 + d_66639) - 0.035)), Value(t_66638)}), listed({Value((x_66637 + d_66639)), Value((t_66638 + 0.06))}), listed({Value(((x_66637 + d_66639) + 0.035)), Value(t_66638)}), listed({Value(((x_66637 + d_66639) + 0.02)), Value((t_66638 - 0.14))})})}; invoke(t146489, NM(2), SITE(98948), t146490, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146491[] = {({ const Value t146492[] = {L3_66635}; call(G.many2_2118, undefined, t146492, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2122, undefined, t146491, uint32_t(2)); });
}
// function 70383
Value w10876(const Call& c) { (void)c;   const Value T4_66935 = c.fn->held_()[0];  Value o_66937 = c[0]; 
return ({ const Value t146931 = T4_66935; ({ const Value t146932[] = {o_66937}; invoke(t146931, NM(161), SITE(99165), t146932, uint32_t(1)); }); });
}
// boardgame 70667
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value K_67168 = c[0]; Value q2_67169 = c[1]; Value T4_67170 = c[2]; 
Value P14_67171 = ({ const Value t147620[] = {K_67168, q2_67169, T4_67170}; call(G.straight2_2161, undefined, t147620, uint32_t(3)); });
(void)({ const Value t147621 = K_67168; ({ const Value t147622[] = {Value((num(get(q2_67169, NM(77), SITE(99602))) - 0.8)), get(q2_67169, NM(108), SITE(99603)), ({ Obj* t147623 = object(4); copyInto(t147623, ({ const Value t147624 = K_67168; ({ const Value t147625[] = {get(q2_67169, NM(110), SITE(99604))}; invoke(t147624, NM(353), SITE(99605), t147625, uint32_t(1)); }); })); t147623->put(NM(113), TX(866)); t147623->put(NM(538), TX(928)); t147623->put(NM(114), Value(1.0)); Value{t147623}; })}; invoke(t147621, NM(125), SITE(99606), t147622, uint32_t(3)); }); });
(void)({ const Value t147626 = K_67168; ({ const Value t147627[] = {add(get(q2_67169, NM(77), SITE(99607)), Value(0.9)), get(q2_67169, NM(108), SITE(99608)), ({ Obj* t147628 = object(6); copyInto(t147628, ({ const Value t147629 = K_67168; ({ const Value t147630[] = {add(get(q2_67169, NM(110), SITE(99609)), Value(1.0))}; invoke(t147629, NM(353), SITE(99610), t147630, uint32_t(1)); }); })); t147628->put(NM(113), TX(866)); t147628->put(NM(538), TX(928)); t147628->put(NM(114), Value((-1.0))); t147628->put(NM(143), Value(2.0)); t147628->put(NM(144), TX(742)); Value{t147628}; })}; invoke(t147626, NM(125), SITE(99611), t147627, uint32_t(3)); }); });
(void)({ const Value t147631 = P14_67171; ({ const Value t147632[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t147633 = T4_67170; ({ const Value t147634[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t147633, NM(161), SITE(99612), t147634, uint32_t(1)); }); })}; invoke(t147631, NM(82), SITE(99613), t147632, uint32_t(5)); }); });
(void)({ const Value t147635 = P14_67171; ({ const Value t147636[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_67170, NM(239), SITE(99614)), Value(1.6)}; invoke(t147635, NM(246), SITE(99615), t147636, uint32_t(3)); }); });
{ double e_67172 = 0.0;
for (; (e_67172 < 4.0); (e_67172 = (e_67172 + 1.0))) {
(void)({ const Value t147638 = P14_67171; ({ const Value t147639[] = {Value(((-0.28) + (e_67172 * 0.2))), Value(0.63), Value(0.035), ({ const Value t147640 = T4_67170; ({ const Value t147641[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t147640, NM(161), SITE(99616), t147641, uint32_t(1)); }); })}; invoke(t147638, NM(231), SITE(99617), t147639, uint32_t(4)); }); });
} }
{ double j_67173 = 0.0;
for (; (j_67173 < 2.0); (j_67173 = (j_67173 + 1.0))) {
(void)({ const Value t147643 = K_67168; ({ const Value t147644[] = {Value(({ double t147645 = (num(get(q2_67169, NM(77), SITE(99618))) - 0.4); (t147645 + (j_67173 * 1.0)); })), add(get(q2_67169, NM(108), SITE(99619)), Value(0.8)), ({ Obj* t147646 = object(1); copyInto(t147646, ({ const Value t147647 = K_67168; ({ const Value t147648[] = {({ Value t147649 = add(get(q2_67169, NM(110), SITE(99620)), Value(2.0)); add(t147649, Value(j_67173)); })}; invoke(t147647, NM(353), SITE(99621), t147648, uint32_t(1)); }); })); Value{t147646}; })}; invoke(t147643, NM(125), SITE(99622), t147644, uint32_t(3)); }); });
} }
return undefined;
}
// wide2 70865
Value w10943(const Call& c) { (void)c;     Value K_67273 = c[0]; Value i_67274 = c[1]; Value a2_67275 = c[2]; Value b_67276 = c[3]; 
return Value((({ Value t147953 = ({ const Value t147951 = K_67273; ({ const Value t147952[] = {add(get(i_67274, NM(77), SITE(99806)), b_67276), get(i_67274, NM(108), SITE(99807))}; invoke(t147951, NM(296), SITE(99808), t147952, uint32_t(2)); }); }); less(t147953, Value((num(get(get(K_67273, NM(82), SITE(99809)), NM(7), SITE(99810))) - 40.0)), 1); }) && ({ Value t147956 = ({ const Value t147954 = K_67273; ({ const Value t147955[] = {add(get(i_67274, NM(77), SITE(99811)), a2_67275), get(i_67274, NM(108), SITE(99812))}; invoke(t147954, NM(296), SITE(99813), t147955, uint32_t(2)); }); }); less(t147956, add(get(K_67273, NM(300), SITE(99814)), Value(40.0)), 0); })));
}
// gate 71121
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value K_67465 = c[0]; Value i_67466 = c[1]; Value T4_67467 = c[2]; 
if (!truthy(({ const Value t148504[] = {K_67465, i_67466, Value((-14.0)), Value(14.0)}; call(G.wide2_2182, undefined, t148504, uint32_t(4)); }))) {
return undefined;
}
Value P14_67468 = ({ const Value t148505[] = {K_67465, i_67466, T4_67467}; call(G.at5_2181, undefined, t148505, uint32_t(3)); }); Value w_67469 = ({ const Value t148506 = T4_67467; ({ const Value t148507[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t148506, NM(240), SITE(100198), t148507, uint32_t(1)); }); });
(void)({ const Value t148508[] = {K_67465, P14_67468, get(T4_67467, NM(240), SITE(100199)), get(i_67466, NM(106), SITE(100200)), made(SHAPE(1752), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t148509[] = {K_67465}; call(G.lampOn2_2179, undefined, t148509, uint32_t(1)); })})}; call(G.tinhouse_6242, undefined, t148508, uint32_t(5)); });
(void)({ const Value t148510 = P14_67468; ({ const Value t148511[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t148512 = T4_67467; ({ const Value t148513[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t148512, NM(240), SITE(100201), t148513, uint32_t(1)); }); })}; invoke(t148510, NM(82), SITE(100202), t148511, uint32_t(5)); }); });
(void)({ const Value t148514 = P14_67468; ({ const Value t148515[] = {TX(7995), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t148516 = K_67465; ({ const Value t148517[] = {G.WHITE10_2149, Value(0.9)}; invoke(t148516, NM(233), SITE(100203), t148517, uint32_t(2)); }); })}; invoke(t148514, NM(37), SITE(100204), t148515, uint32_t(5)); }); });
for (Walk t148518(listed({Value(0.0), Value(7.0)})); t148518.next();) { Value a2_67470 = t148518.now();
{
(void)({ const Value t148519 = P14_67468; ({ const Value t148520[] = {Value((num(a2_67470) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_67469}; invoke(t148519, NM(82), SITE(100205), t148520, uint32_t(5)); }); });
(void)({ const Value t148521 = P14_67468; ({ const Value t148522[] = {Value((num(a2_67470) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t148523 = T4_67467; ({ const Value t148524[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t148523, NM(240), SITE(100206), t148524, uint32_t(1)); }); })}; invoke(t148521, NM(82), SITE(100207), t148522, uint32_t(5)); }); });
}
}
(void)({ const Value t148525 = P14_67468; ({ const Value t148526[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_67469, Value(Jmax(1.6, (0.14 * num(get(P14_67468, NM(235), SITE(100208))))))}; invoke(t148525, NM(246), SITE(100209), t148526, uint32_t(3)); }); });
(void)({ const Value t148527 = P14_67468; ({ const Value t148528[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t148529 = T4_67467; ({ const Value t148530[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t148529, NM(240), SITE(100210), t148530, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_67468, NM(235), SITE(100211))))))}; invoke(t148527, NM(246), SITE(100212), t148528, uint32_t(3)); }); });
(void)({ const Value t148531 = K_67465; ({ const Value t148532[] = {Value((num(get(i_67466, NM(77), SITE(100213))) - 2.0)), Value((num(get(i_67466, NM(108), SITE(100214))) - 0.6)), ({ Obj* t148533 = object(6); copyInto(t148533, ({ const Value t148534 = K_67465; ({ const Value t148535[] = {Value(Jmod(num(get(i_67466, NM(106), SITE(100215))), 61.0))}; invoke(t148534, NM(353), SITE(100216), t148535, uint32_t(1)); }); })); t148533->put(NM(130), TX(7996)); t148533->put(NM(131), TX(7997)); t148533->put(NM(143), Value(1.0)); t148533->put(NM(144), TX(7997)); t148533->put(NM(113), ((std::fabs(({ Value t148536 = get(i_67466, NM(77), SITE(100217)); (num(t148536) - num(get(K_67465, NM(77), SITE(100218)))); })) < 60.0) ? TX(959) : TX(61))); Value{t148533}; })}; invoke(t148531, NM(125), SITE(100219), t148532, uint32_t(3)); }); });
(void)({ const Value t148537 = K_67465; ({ const Value t148538[] = {Value((num(get(i_67466, NM(77), SITE(100220))) - 7.0)), Value((num(get(i_67466, NM(108), SITE(100221))) - 0.6)), ({ Obj* t148539 = object(3); copyInto(t148539, ({ const Value t148540 = K_67465; ({ const Value t148541[] = {Value(Jmod(num(get(i_67466, NM(106), SITE(100222))), 59.0))}; invoke(t148540, NM(353), SITE(100223), t148541, uint32_t(1)); }); })); t148539->put(NM(113), TX(866)); t148539->put(NM(538), TX(928)); Value{t148539}; })}; invoke(t148537, NM(125), SITE(100224), t148538, uint32_t(3)); }); });
return undefined;
}
// function 71247
Value w10991(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2190 + 0.95));
}
// airstrip 71549
Value w11018(const Call& c) { Globals& G = *now_; (void)c;     Value K_67731 = c[0]; Value i_67732 = c[1]; Value T4_67733 = c[2]; 
if (!truthy(({ const Value t149432[] = {K_67731, i_67732, Value((-30.0)), Value(30.0)}; call(G.wide2_2182, undefined, t149432, uint32_t(4)); }))) {
return undefined;
}
Value P14_67734 = ({ const Value t149433[] = {K_67731, i_67732, T4_67733, Value((-4.0))}; call(G.at5_2181, undefined, t149433, uint32_t(4)); }); Value w_67735 = ({ const Value t149434 = T4_67733; ({ const Value t149435[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t149434, NM(240), SITE(100841), t149435, uint32_t(1)); }); }); Value r_67736 = ({ const Value t149436 = T4_67733; ({ const Value t149437[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t149436, NM(240), SITE(100842), t149437, uint32_t(1)); }); });
(void)({ const Value t149438 = P14_67734; ({ const Value t149439[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_67733, NM(48), SITE(100843)), Value(1.4)}; invoke(t149438, NM(246), SITE(100844), t149439, uint32_t(3)); }); });
for (Walk t149440(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t149440.next();) { const Value t149441 = listOf(t149440.now()); Value a2_67738 = element(t149441, 0.0); Value b_67739 = element(t149441, 1.0);
(void)({ const Value t149442 = P14_67734; ({ const Value t149443[] = {a2_67738, b_67739, Value(0.3), ({ const Value t149444 = T4_67733; ({ const Value t149445[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149444, NM(240), SITE(100845), t149445, uint32_t(1)); }); }), Value(true)}; invoke(t149442, NM(231), SITE(100846), t149443, uint32_t(5)); }); });
}
(void)({ const Value t149446 = P14_67734; ({ const Value t149447[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_67735}; invoke(t149446, NM(245), SITE(100847), t149447, uint32_t(2)); }); });
(void)({ const Value t149448 = P14_67734; ({ const Value t149449[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t149450 = T4_67733; ({ const Value t149451[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t149450, NM(240), SITE(100848), t149451, uint32_t(1)); }); })}; invoke(t149448, NM(245), SITE(100849), t149449, uint32_t(2)); }); });
(void)({ const Value t149452 = P14_67734; ({ const Value t149453[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_67736}; invoke(t149452, NM(245), SITE(100850), t149453, uint32_t(2)); }); });
(void)({ const Value t149454 = P14_67734; ({ const Value t149455[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_67733, NM(48), SITE(100851)), Value(1.4)}; invoke(t149454, NM(246), SITE(100852), t149455, uint32_t(3)); }); });
(void)({ const Value t149456 = P14_67734; ({ const Value t149457[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_67733, NM(48), SITE(100853)), Value(1.2)}; invoke(t149456, NM(246), SITE(100854), t149457, uint32_t(3)); }); });
double s2_67737 = ({ double t149459 = Jsign(({ const double t149458 = (-num(get(get(K_67731, NM(120), SITE(100855)), NM(273), SITE(100856)))); truthy(t149458) ? t149458 : 1.0; })); (t149459 * Jmin(1.0, (num(get(get(K_67731, NM(120), SITE(100857)), NM(319), SITE(100858))) / 7.0))); });
(void)({ const Value t149460 = P14_67734; ({ const Value t149461[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_67737))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_67737)))))}), listed({Value((14.0 + (2.8 * s2_67737))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_67737)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t149462 = T4_67733; ({ const Value t149463[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t149462, NM(240), SITE(100859), t149463, uint32_t(1)); }); })}; invoke(t149460, NM(245), SITE(100860), t149461, uint32_t(2)); }); });
(void)({ const Value t149464[] = {K_67731, P14_67734, get(T4_67733, NM(240), SITE(100861)), get(i_67732, NM(106), SITE(100862)), made(SHAPE(1755), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6242, undefined, t149464, uint32_t(5)); });
return undefined;
}
// roof 72042
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value K_67819 = c[0]; Value i_67820 = c[1]; Value B12_67821 = c[2]; Value T4_67822 = c[3]; Value box10_67823 = c[4]; 
Value k_67824 = ({ const Value t149706[] = {i_67820}; call(G.look2_2196, undefined, t149706, uint32_t(1)); }); Value P14_67825 = ({ const Value t149707[] = {K_67819, ({ const Value t149708 = B12_67821; ({ const Value t149709[] = {Value(0.0)}; invoke(t149708, NM(83), SITE(101017), t149709, uint32_t(1)); }); }), ({ const Value t149710 = B12_67821; ({ const Value t149711[] = {Value(0.0)}; invoke(t149710, NM(241), SITE(101018), t149711, uint32_t(1)); }); }), get(B12_67821, NM(235), SITE(101019)), get(T4_67822, NM(239), SITE(101020))}; call(G.pen4_1892, undefined, t149707, uint32_t(5)); }); Value F6_67826 = ({ const Value t149712[] = {Value(22.0)}; call(box10_67823, undefined, t149712, uint32_t(1)); }); double y_67827 = 4.5; const Value t149713 = K_67819; needObject(t149713); Value c2_67829 = get(t149713, NM(128), SITE(101021)); Value L3_67830 = get(t149713, NM(171), SITE(101022));
if (equal(k_67824, TX(8022))) {
{
Value wood4_67837 = f11035(listed({Value(116.0), Value(86.0), Value(64.0)}), K_67819, T4_67822);
(void)f11037(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_67829, B12_67821, y_67827, F6_67826, K_67819, T4_67822, L3_67830);
for (Walk t149714(listed({Value((-11.5)), Value(11.5)})); t149714.next();) { Value a2_67839 = t149714.now();
(void)({ const Value t149715 = P14_67825; ({ const Value t149716[] = {Value((num(a2_67839) - 0.2)), Value(0.0), Value(0.4), Value(y_67827), wood4_67837}; invoke(t149715, NM(82), SITE(101023), t149716, uint32_t(5)); }); });
}
Value l_67838 = listed({listed({Value((-13.6)), Value((y_67827 - 0.35))}), listed({Value((-8.6)), Value((y_67827 + 2.6))}), listed({Value(0.0), Value((y_67827 + 3.5))}), listed({Value(8.6), Value((y_67827 + 2.6))}), listed({Value(13.6), Value((y_67827 - 0.35))})});
{ double e_67840 = 0.0;
for (; (e_67840 <= 26.0); (e_67840 = (e_67840 + 1.0))) {
(void)({ const Value t149718 = l_67838; ({ const Value t149719[] = {listed({Value((13.2 - (e_67840 * 1.02))), Value(((y_67827 - 0.1) - (truthy(double(i32(e_67840) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t149718, NM(2), SITE(101024), t149719, uint32_t(1)); }); });
} }
(void)({ const Value t149720 = P14_67825; ({ const Value t149721[] = {l_67838, f11035(listed({Value(176.0), Value(146.0), Value(96.0)}), K_67819, T4_67822)}; invoke(t149720, NM(245), SITE(101025), t149721, uint32_t(2)); }); });
(void)({ const Value t149722 = P14_67825; ({ const Value t149723[] = {({ const Value t149724 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t149725[] = {Value(function(w11038, "", 1, {Value(y_67827)}, 2))}; invoke(t149724, NM(16), SITE(101026), t149725, uint32_t(1)); }); }), ({ const Value t149726 = K_67819; ({ const Value t149727[] = {G.BLACK9_2151, Value(0.15)}; invoke(t149726, NM(233), SITE(101027), t149727, uint32_t(2)); }); }), Value(0.8)}; invoke(t149722, NM(246), SITE(101028), t149723, uint32_t(3)); }); });
(void)({ const Value t149728 = P14_67825; ({ const Value t149729[] = {listed({listed({Value((-3.0)), Value((y_67827 + 3.1))}), listed({Value((-2.6)), Value((y_67827 + 3.7))}), listed({Value(2.6), Value((y_67827 + 3.7))}), listed({Value(3.0), Value((y_67827 + 3.1))})}), f11035(listed({Value(134.0), Value(104.0), Value(70.0)}), K_67819, T4_67822)}; invoke(t149728, NM(245), SITE(101029), t149729, uint32_t(2)); }); });
}
} else {
if (equal(k_67824, TX(1799))) {
{
(void)f11037(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_67829, B12_67821, y_67827, F6_67826, K_67819, T4_67822, L3_67830);
for (Walk t149730(listed({Value((-11.5)), Value(11.5)})); t149730.next();) { Value a2_67843 = t149730.now();
(void)({ const Value t149731 = P14_67825; ({ const Value t149732[] = {Value((num(a2_67843) - 0.16)), Value(0.0), Value(0.32), Value(y_67827), f11035(listed({Value(214.0), Value(206.0), Value(186.0)}), K_67819, T4_67822)}; invoke(t149731, NM(82), SITE(101030), t149732, uint32_t(5)); }); });
}
(void)({ const Value t149733 = P14_67825; ({ const Value t149734[] = {listed({listed({Value((-13.4)), Value((y_67827 - 0.1))}), listed({Value((-12.2)), Value((y_67827 + 1.5))}), listed({Value(12.2), Value((y_67827 + 1.5))}), listed({Value(13.4), Value((y_67827 - 0.1))})}), f11035(listed({Value(150.0), Value(82.0), Value(62.0)}), K_67819, T4_67822)}; invoke(t149733, NM(245), SITE(101031), t149734, uint32_t(2)); }); });
Value l_67842 = Value(array());
{ double a2_67844 = (-12.6);
for (; (a2_67844 < 12.8); (void)(a2_67844 = (a2_67844 + 0.9))) {
(void)({ const Value t149736 = l_67842; ({ const Value t149737[] = {listed({listed({Value((a2_67844 * 1.03)), Value(y_67827)}), listed({Value((a2_67844 * 0.95)), Value((y_67827 + 1.45))})})}; invoke(t149736, NM(2), SITE(101032), t149737, uint32_t(1)); }); });
} }
(void)({ const Value t149738 = P14_67825; ({ const Value t149739[] = {l_67842, ({ const Value t149740 = K_67819; ({ const Value t149741[] = {G.BLACK9_2151, Value(0.16)}; invoke(t149740, NM(233), SITE(101033), t149741, uint32_t(2)); }); }), Value(0.7)}; invoke(t149738, NM(246), SITE(101034), t149739, uint32_t(3)); }); });
}
} else {
{
Value w_67845 = f11035(listed({Value(232.0), Value(224.0), Value(202.0)}), K_67819, T4_67822);
for (Walk t149742(listed({Value((-11.5)), Value(11.5)})); t149742.next();) { Value a2_67847 = t149742.now();
{
(void)({ const Value t149743 = P14_67825; ({ const Value t149744[] = {Value((num(a2_67847) - 0.3)), Value(0.0), Value(0.6), Value(y_67827), w_67845}; invoke(t149743, NM(82), SITE(101035), t149744, uint32_t(5)); }); });
(void)({ const Value t149745 = P14_67825; ({ const Value t149746[] = {Value((num(a2_67847) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f11035(get(T4_67822, NM(867), SITE(101036)), K_67819, T4_67822), Value(false)}; invoke(t149745, NM(82), SITE(101037), t149746, uint32_t(6)); }); });
}
}
(void)f11037(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_67829, B12_67821, y_67827, F6_67826, K_67819, T4_67822, L3_67830);
(void)({ const Value t149747 = P14_67825; ({ const Value t149748[] = {Value((-13.5)), Value((y_67827 - 0.1)), Value(27.0), Value(1.35), w_67845}; invoke(t149747, NM(82), SITE(101038), t149748, uint32_t(5)); }); });
(void)({ const Value t149749 = P14_67825; ({ const Value t149750[] = {Value((-13.5)), Value((y_67827 - 0.1)), Value(27.0), Value(0.34), f11035(get(T4_67822, NM(867), SITE(101039)), K_67819, T4_67822), Value(false)}; invoke(t149749, NM(82), SITE(101040), t149750, uint32_t(6)); }); });
double n3_67846 = 18.0;
{ double e_67848 = 0.0;
for (; (e_67848 < n3_67846); (e_67848 = (e_67848 + 1.0))) {
{
double a2_67849 = ((-13.5) + ((27.0 * e_67848) / n3_67846));
(void)({ const Value t149752 = P14_67825; ({ const Value t149753[] = {listed({listed({Value(a2_67849), Value((y_67827 + 0.34))}), listed({Value((a2_67849 + 0.75)), Value((y_67827 + 1.02))}), listed({Value((a2_67849 + 1.5)), Value((y_67827 + 0.34))})}), f11035(((Jmod(e_67848, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_67848, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_67819, T4_67822), Value(false)}; invoke(t149752, NM(245), SITE(101041), t149753, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L3_67830, NM(203), SITE(101042)), Value(0.01), 1)) {
for (Walk t149754(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t149754.next();) { Value a2_67850 = t149754.now();
(void)({ const Value t149755[] = {K_67819, ({ const Value t149756 = P14_67825; ({ const Value t149757[] = {a2_67850}; invoke(t149756, NM(83), SITE(101043), t149757, uint32_t(1)); }); }), ({ const Value t149758 = P14_67825; ({ const Value t149759[] = {Value((y_67827 - 0.3))}; invoke(t149758, NM(241), SITE(101044), t149759, uint32_t(1)); }); }), Value((5.0 * num(get(B12_67821, NM(235), SITE(101045))))), G.WARM10_2150, Value((0.34 * num(get(L3_67830, NM(203), SITE(101046)))))}; call(G.glow_1893, undefined, t149755, uint32_t(6)); });
}
}
return undefined;
}
// function 72097
Value w11041(const Call& c) { (void)c;   const Value K_67851 = c.fn->held_()[0]; const Value i_67852 = c.fn->held_()[1]; const Value T4_67853 = c.fn->held_()[2]; const Value w_67854 = c.fn->held_()[3]; const double n3_67857 = num(c.fn->held_()[4]);  Value __67863 = c[0]; Value e_67864 = c[1]; 
return Value(({ Value t149838 = ({ const Value t149834 = K_67851; ({ const Value t149835[] = {({ const Value t149836 = get(K_67851, NM(78), SITE(101100)); ({ const Value t149837[] = {Value(f11040(e_67864, i_67852, w_67854, n3_67857)), get(i_67852, NM(108), SITE(101101))}; invoke(t149836, NM(53), SITE(101102), t149837, uint32_t(2)); }); }), get(i_67852, NM(108), SITE(101103))}; invoke(t149834, NM(297), SITE(101104), t149835, uint32_t(2)); }); }); (num(t149838) - num(get(T4_67853, NM(8), SITE(101105)))); }));
}
// function 72113
Value w11044(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67867 = c.fn->held_()[0]; const Value g_67866 = c.fn->held_()[1];  Value k_67880 = c[0]; Value j_67881 = c[1]; Value t_67882 = c[2]; 
(void)({ const Value t149873[] = {k_67880, j_67881, t_67882, w_67867}; call(G.bank3_2205, undefined, t149873, uint32_t(4)); });
(void)({ const Value t149874[] = {k_67880, j_67881, t_67882}; call(g_67866, undefined, t149874, uint32_t(3)); });
return undefined;
}
// spices 72561
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68081 = c[0]; 
const Value t150440 = S37_68081; needObject(t150440); Value P14_68082 = get(t150440, NM(633), SITE(101463)); Value mat5_68083 = get(t150440, NM(240), SITE(101464));
(void)({ const Value t150441[] = {S37_68081, Value(0.0), Value(3.8), Value(2.1), ({ const Value t150442 = S37_68081; ({ const Value t150443[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150442, NM(919), SITE(101465), t150443, uint32_t(2)); }); }), made(SHAPE(1766), {(truthy(double(i32(num(get(S37_68081, NM(110), SITE(101466)))) & i32(1.0))) ? G.WHITE11_2201 : ({ 0.0; undefined; }))})}; call(G.tarp_6263, undefined, t150441, uint32_t(6)); });
(void)({ const Value t150444[] = {S37_68081, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2209, undefined, t150444, uint32_t(4)); });
(void)({ const Value t150445 = S37_68081; ({ const Value t150446[] = {Value(function(w11115, "", 0, {S37_68081, P14_68082, mat5_68083}, 2))}; invoke(t150445, NM(1034), SITE(101467), t150446, uint32_t(1)); }); });
(void)({ const Value t150447[] = {S37_68081, Value(0.4)}; call(G.seller_2218, undefined, t150447, uint32_t(2)); });
(void)({ const Value t150448[] = {S37_68081, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2219, undefined, t150448, uint32_t(2)); });
(void)({ const Value t150449 = S37_68081; ({ const Value t150450[] = {Value(0.2), Value(1.95)}; invoke(t150449, NM(1548), SITE(101468), t150450, uint32_t(2)); }); });
return undefined;
}
// function 72616
Value w11121(const Call& c) { (void)c;   const Value P14_68103 = c.fn->held_()[0]; const Value mat5_68104 = c.fn->held_()[1]; const Value S37_68102 = c.fn->held_()[2];   
(void)({ const Value t150535 = P14_68103; ({ const Value t150536[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t150537[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_68104, undefined, t150537, uint32_t(1)); })}; invoke(t150535, NM(245), SITE(101516), t150536, uint32_t(2)); }); });
if (truthy(get(S37_68102, NM(30), SITE(101517)))) {
(void)({ const Value t150538 = P14_68103; ({ const Value t150539[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t150540[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_68104, undefined, t150540, uint32_t(1)); }), Value(1.1)}; invoke(t150538, NM(246), SITE(101518), t150539, uint32_t(3)); }); });
}
return undefined;
}
// bamboo 73087
Value w11182(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151100[] = {Value(5.0), ({ const Value t151101[] = {G.bamboo_2260}; call(G.mid3_2266, undefined, t151101, uint32_t(1)); })}; call(G.set6_2249, undefined, t151100, uint32_t(2)); });
}
// function 74181
Value w11227(const Call& c) { (void)c;     Value q2_68764 = c[0]; 
return Value((truthy(({ const Value t152230 = get(q2_68764, NM(1067), SITE(102555)); truthy(t152230) ? t152230 : get(q2_68764, NM(417), SITE(102556)); })) ? 1.0 : 0.0));
}
// ricedry 74774
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_69196 = c[0]; Value q2_69197 = c[1]; Value T4_69198 = c[2]; 
double z_69199 = (num(get(K_69196, NM(1473), SITE(103408))) - 0.2); const Value t153530 = K_69196; needObject(t153530); Value c2_69200 = get(t153530, NM(128), SITE(103409)); Value css12_69201 = get(t153530, NM(233), SITE(103410)); double w_69202 = (7.0 + (5.0 * num(({ const Value t153531 = T4_69198; ({ const Value t153532[] = {Value(1.0)}; invoke(t153531, NM(126), SITE(103411), t153532, uint32_t(1)); }); })))); double a2_69203 = (num(get(q2_69197, NM(77), SITE(103412))) - w_69202); Value b_69204 = add(get(q2_69197, NM(77), SITE(103413)), Value(w_69202));
(void)({ const Value t153533 = c2_69200; invoke(t153533, NM(159), SITE(103414), nullptr, uint32_t(0)); });
{ double e_69207 = 0.0;
for (; (e_69207 <= 10.0); (e_69207 = (e_69207 + 1.0))) {
{
Value X_69208 = ({ const Value t153535[] = {Value(a2_69203), b_69204, Value((e_69207 / 10.0))}; call(G.mix3_223, undefined, t153535, uint32_t(3)); });
(void)({ const Value t153536 = c2_69200; ({ const Value t153537[] = {({ const Value t153538 = K_69196; ({ const Value t153539[] = {X_69208, Value((z_69199 + 2.2))}; invoke(t153538, NM(296), SITE(103415), t153539, uint32_t(2)); }); }), ({ const Value t153540 = K_69196; ({ const Value t153541[] = {f11274(X_69208, K_69196), Value((z_69199 + 2.2))}; invoke(t153540, NM(297), SITE(103416), t153541, uint32_t(2)); }); })}; invoke(t153536, NM(165), SITE(103417), t153537, uint32_t(2)); }); });
}
} }
{ double e_69209 = 10.0;
for (; (e_69209 >= 0.0); (e_69209 = (e_69209 - 1.0))) {
{
Value X_69210 = ({ const Value t153543[] = {Value(a2_69203), b_69204, Value((e_69209 / 10.0))}; call(G.mix3_223, undefined, t153543, uint32_t(3)); });
(void)({ const Value t153544 = c2_69200; ({ const Value t153545[] = {({ const Value t153546 = K_69196; ({ const Value t153547[] = {X_69210, Value(z_69199)}; invoke(t153546, NM(296), SITE(103418), t153547, uint32_t(2)); }); }), ({ const Value t153548 = K_69196; ({ const Value t153549[] = {f11274(X_69210, K_69196), Value(z_69199)}; invoke(t153548, NM(297), SITE(103419), t153549, uint32_t(2)); }); })}; invoke(t153544, NM(165), SITE(103420), t153545, uint32_t(2)); }); });
}
} }
(void)({ const Value t153550 = c2_69200; invoke(t153550, NM(164), SITE(103421), nullptr, uint32_t(0)); });
(void)({ const Value t153556 = ({ const Value t153551[] = {({ const Value t153552 = K_69196; ({ const Value t153553[] = {({ const Value t153554 = get(K_69196, NM(171), SITE(103422)); ({ const Value t153555[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t153554, NM(267), SITE(103423), t153555, uint32_t(1)); }); }), get(get(K_69196, NM(171), SITE(103424)), NM(78), SITE(103425)), Value(0.08)}; invoke(t153552, NM(234), SITE(103426), t153553, uint32_t(3)); }); })}; call(css12_69201, undefined, t153551, uint32_t(1)); }); set(c2_69200, NM(25), t153556, SITE(103427)); t153556; });
(void)({ const Value t153557 = c2_69200; invoke(t153557, NM(161), SITE(103428), nullptr, uint32_t(0)); });
(void)({ const Value t153559 = ({ const Value t153558[] = {get(K_69196, NM(48), SITE(103429)), Value(0.4)}; call(css12_69201, undefined, t153558, uint32_t(2)); }); set(c2_69200, NM(158), t153559, SITE(103430)); t153559; });
(void)({ const double t153560 = 0.8; set(c2_69200, NM(162), Value(t153560), SITE(103431)); t153560; });
(void)({ const Value t153561 = c2_69200; invoke(t153561, NM(163), SITE(103432), nullptr, uint32_t(0)); });
(void)({ const Value t153562 = c2_69200; invoke(t153562, NM(159), SITE(103433), nullptr, uint32_t(0)); });
{ double e_69211 = 1.0;
for (; (e_69211 < 6.0); (e_69211 = (e_69211 + 1.0))) {
{
double zz_69212 = (z_69199 + ((2.2 * e_69211) / 6.0));
(void)({ const Value t153564 = c2_69200; ({ const Value t153565[] = {({ const Value t153566 = K_69196; ({ const Value t153567[] = {Value((a2_69203 + 0.4)), Value(zz_69212)}; invoke(t153566, NM(296), SITE(103434), t153567, uint32_t(2)); }); }), ({ const Value t153568 = K_69196; ({ const Value t153569[] = {f11274(Value(a2_69203), K_69196), Value(zz_69212)}; invoke(t153568, NM(297), SITE(103435), t153569, uint32_t(2)); }); })}; invoke(t153564, NM(166), SITE(103436), t153565, uint32_t(2)); }); });
(void)({ const Value t153570 = c2_69200; ({ const Value t153571[] = {({ const Value t153572 = K_69196; ({ const Value t153573[] = {Value((num(b_69204) - 0.4)), Value(zz_69212)}; invoke(t153572, NM(296), SITE(103437), t153573, uint32_t(2)); }); }), ({ const Value t153574 = K_69196; ({ const Value t153575[] = {f11274(b_69204, K_69196), Value(zz_69212)}; invoke(t153574, NM(297), SITE(103438), t153575, uint32_t(2)); }); })}; invoke(t153570, NM(165), SITE(103439), t153571, uint32_t(2)); }); });
}
} }
(void)({ const Value t153579 = ({ const Value t153576[] = {({ const Value t153577 = get(K_69196, NM(171), SITE(103440)); ({ const Value t153578[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t153577, NM(267), SITE(103441), t153578, uint32_t(1)); }); }), Value(0.5)}; call(css12_69201, undefined, t153576, uint32_t(2)); }); set(c2_69200, NM(158), t153579, SITE(103442)); t153579; });
(void)({ const double t153580 = 0.7; set(c2_69200, NM(162), Value(t153580), SITE(103443)); t153580; });
(void)({ const Value t153581 = c2_69200; invoke(t153581, NM(163), SITE(103444), nullptr, uint32_t(0)); });
(void)({ const Value t153582[] = {K_69196, ({ Value t153583 = get(q2_69197, NM(77), SITE(103445)); add(t153583, Value(((w_69202 - 1.0) * std::sin((num(get(K_69196, NM(123), SITE(103446))) * 0.08))))); }), Value((z_69199 + 1.4)), get(q2_69197, NM(110), SITE(103447)), made(SHAPE(1777), {Value((num(get(K_69196, NM(123), SITE(103448))) * 1.8)), Value(((std::cos((num(get(K_69196, NM(123), SITE(103449))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(626)})}; call(G.farmer_2285, undefined, t153582, uint32_t(5)); });
return undefined;
}
// pearlfarm 76131
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_69605 = c[0]; Value i_69606 = c[1]; Value T4_69607 = c[2]; 
const Value t154579 = K_69605; needObject(t154579); Value c2_69608 = get(t154579, NM(128), SITE(104124)); const Value t154580 = T4_69607; needObject(t154580); Value r_69609 = get(t154580, NM(126), SITE(104125));
{ double j_69611 = 0.0;
for (; (j_69611 < 5.0); (j_69611 = (j_69611 + 1.0))) {
{
Value z_69612 = ({ Value t154582 = get(i_69606, NM(108), SITE(104126)); add(t154582, Value((j_69611 * 22.0))); }); double m3_69613 = ({ Value t154583 = get(K_69605, NM(181), SITE(104127)); (num(t154583) / num(add(z_69612, get(K_69605, NM(285), SITE(104128))))); }); Value y_69614 = ({ const Value t154584 = K_69605; ({ const Value t154585[] = {Value(0.0), z_69612}; invoke(t154584, NM(297), SITE(104129), t154585, uint32_t(2)); }); }); Value dark5_69615 = Value(array());
{ double e_69616 = (-26.0);
for (; (e_69616 <= 26.0); (e_69616 = (e_69616 + 1.0))) {
{
Value x_69617 = ({ const Value t154587 = K_69605; ({ const Value t154588[] = {({ Value t154590 = ({ Value t154589 = get(i_69606, NM(77), SITE(104130)); add(t154589, Value((e_69616 * 2.9))); }); add(t154590, Value((double(i32(j_69611) & i32(1.0)) * 1.4))); }), z_69612}; invoke(t154587, NM(296), SITE(104131), t154588, uint32_t(2)); }); });
if ((less(x_69617, Value((num(get(get(K_69605, NM(82), SITE(104132)), NM(7), SITE(104133))) - 4.0)), 1) && less(x_69617, add(get(K_69605, NM(300), SITE(104134)), Value(4.0)), 0))) {
(void)({ const Value t154591 = dark5_69615; ({ const Value t154592[] = {listed({x_69617, add(y_69614, Value((0.5 * std::sin(({ double t154594 = ({ double t154593 = (num(get(K_69605, NM(123), SITE(104135))) * 1.1); (t154593 + (e_69616 * 0.7)); }); (t154594 + j_69611); })))))})}; invoke(t154591, NM(2), SITE(104136), t154592, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t154595 = c2_69608; invoke(t154595, NM(159), SITE(104137), nullptr, uint32_t(0)); });
for (Walk t154596(dark5_69615); t154596.next();) { const Value t154597 = listOf(t154596.now()); Value x_69618 = element(t154597, 0.0); Value yy_69619 = element(t154597, 1.0);
{
(void)({ const Value t154598 = c2_69608; ({ const Value t154599[] = {add(add(x_69618, Value((0.42 * m3_69613))), Value(0.5)), yy_69619}; invoke(t154598, NM(166), SITE(104138), t154599, uint32_t(2)); }); });
(void)({ const Value t154600 = c2_69608; ({ const Value t154601[] = {x_69618, yy_69619, Value(((0.42 * m3_69613) + 0.5)), Value(0.0), Value(G.TAU40_2307)}; invoke(t154600, NM(175), SITE(104139), t154601, uint32_t(5)); }); });
}
}
(void)({ const Value t154604 = ({ const Value t154602 = T4_69607; ({ const Value t154603[] = {(truthy(double(i32(j_69611) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t154602, NM(240), SITE(104140), t154603, uint32_t(1)); }); }); set(c2_69608, NM(25), t154604, SITE(104141)); t154604; });
(void)({ const Value t154605 = c2_69608; invoke(t154605, NM(161), SITE(104142), nullptr, uint32_t(0)); });
}
} }
Value P14_69610 = ({ const Value t154606[] = {K_69605, ({ const Value t154607 = K_69605; ({ const Value t154608[] = {({ Value t154610 = get(i_69606, NM(77), SITE(104143)); add(t154610, Value(((num(({ const Value t154609[] = {Value(1.0)}; call(r_69609, undefined, t154609, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_69606, NM(108), SITE(104144))) - 8.0))}; invoke(t154607, NM(296), SITE(104145), t154608, uint32_t(2)); }); }), ({ const Value t154611 = K_69605; ({ const Value t154612[] = {Value(0.0), Value((num(get(i_69606, NM(108), SITE(104146))) - 8.0))}; invoke(t154611, NM(297), SITE(104147), t154612, uint32_t(2)); }); }), Value(({ Value t154614 = get(K_69605, NM(181), SITE(104148)); (num(t154614) / num(({ double t154613 = (num(get(i_69606, NM(108), SITE(104149))) - 8.0); add(Value(t154613), get(K_69605, NM(285), SITE(104150))); }))); })), get(T4_69607, NM(48), SITE(104151))}; call(G.pen5_2241, undefined, t154606, uint32_t(5)); });
(void)({ const double t154615 = 0.9; set(c2_69608, NM(162), Value(t154615), SITE(104152)); t154615; });
(void)({ const Value t154616[] = {K_69605, ({ const Value t154617 = P14_69610; ({ const Value t154618[] = {Value(0.0)}; invoke(t154617, NM(83), SITE(104153), t154618, uint32_t(1)); }); }), ({ const Value t154619 = P14_69610; ({ const Value t154620[] = {Value(0.0)}; invoke(t154619, NM(241), SITE(104154), t154620, uint32_t(1)); }); }), Value((9.0 * num(get(P14_69610, NM(235), SITE(104155))))), Value((1.6 * num(get(P14_69610, NM(235), SITE(104156)))))}; call(G.mirrorOf_2289, undefined, t154616, uint32_t(5)); });
(void)({ const Value t154621 = P14_69610; ({ const Value t154622[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t154623 = T4_69607; ({ const Value t154624[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t154623, NM(240), SITE(104157), t154624, uint32_t(1)); }); })}; invoke(t154621, NM(82), SITE(104158), t154622, uint32_t(5)); }); });
(void)({ const Value t154625 = P14_69610; ({ const Value t154626[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t154627 = T4_69607; ({ const Value t154628[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t154627, NM(240), SITE(104159), t154628, uint32_t(1)); }); })}; invoke(t154625, NM(82), SITE(104160), t154626, uint32_t(5)); }); });
(void)({ const Value t154629 = P14_69610; ({ const Value t154630[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t154631 = T4_69607; ({ const Value t154632[] = {({ Value t154634 = G.TIN2_2279; element(t154634, double(i32((num(({ const Value t154633[] = {Value(2.0)}; call(r_69609, undefined, t154633, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154631, NM(240), SITE(104161), t154632, uint32_t(1)); }); })}; invoke(t154629, NM(245), SITE(104162), t154630, uint32_t(2)); }); });
(void)({ const Value t154635 = P14_69610; ({ const Value t154636[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t154637[] = {K_69605, Value(0.3), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154637, uint32_t(3)); })}; invoke(t154635, NM(82), SITE(104163), t154636, uint32_t(5)); }); });
if ((less(get(P14_69610, NM(235), SITE(104164)), Value(1.6), 1) && less(get(get(K_69605, NM(171), SITE(104165)), NM(203), SITE(104166)), Value(0.6), 0))) {
(void)({ const Value t154638 = K_69605; ({ const Value t154639[] = {add(({ Value t154641 = get(i_69606, NM(77), SITE(104167)); add(t154641, Value(((num(({ const Value t154640[] = {Value(1.0)}; call(r_69609, undefined, t154640, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_69606, NM(108), SITE(104168))) - 8.2)), ({ Obj* t154642 = object(3); copyInto(t154642, ({ const Value t154643 = K_69605; ({ const Value t154644[] = {get(i_69606, NM(106), SITE(104169))}; invoke(t154643, NM(353), SITE(104170), t154644, uint32_t(1)); }); })); t154642->put(NM(113), TX(625)); t154642->put(NM(114), Value(1.0)); Value{t154642}; })}; invoke(t154638, NM(125), SITE(104171), t154639, uint32_t(3)); }); });
}
if (less(get(get(K_69605, NM(171), SITE(104172)), NM(203), SITE(104173)), Value(0.01), 1)) {
(void)({ const Value t154645[] = {K_69605, P14_69610, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2278, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t154645, uint32_t(6)); });
}
return undefined;
}
// step4 76574
Value f11376(double a2_69946, double w2_69947, double y2_69948, double h4_69949, Value P14_69932, Value roof4_69936, Value gold_69937, Value T4_69931) { 
(void)({ const Value t155701 = P14_69932; ({ const Value t155702[] = {listed({listed({Value((a2_69946 - w2_69947)), Value(y2_69948)}), listed({Value((a2_69946 - (w2_69947 * 0.78))), Value((y2_69948 + h4_69949))}), listed({Value((a2_69946 + (w2_69947 * 0.78))), Value((y2_69948 + h4_69949))}), listed({Value((a2_69946 + w2_69947)), Value(y2_69948)})}), roof4_69936}; invoke(t155701, NM(245), SITE(104782), t155702, uint32_t(2)); }); });
for (Walk t155703(listed({Value((-1.0)), Value(1.0)})); t155703.next();) { Value d_69950 = t155703.now();
(void)({ const Value t155704 = P14_69932; ({ const Value t155705[] = {listed({listed({Value((a2_69946 + (num(d_69950) * w2_69947))), Value(y2_69948)}), listed({Value((a2_69946 + (num(d_69950) * (w2_69947 + 1.0)))), Value((y2_69948 + 0.2)), Value((a2_69946 + (num(d_69950) * (w2_69947 + 1.2)))), Value((y2_69948 + 1.3))})}), null, gold_69937}; invoke(t155704, NM(481), SITE(104783), t155705, uint32_t(3)); }); });
}
if (less(get(T4_69931, NM(235), SITE(104784)), Value(2.4), 1)) {
(void)({ const Value t155706 = P14_69932; ({ const Value t155707[] = {listed({({ Arr* t155708 = array(1); spread(t155708, ({ const Value t155709 = global(NM(154), SITE(104785)); ({ const Value t155710[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w11377, "", 2, {Value(a2_69946), Value(w2_69947), Value(y2_69948)}, 2))}; invoke(t155709, NM(100), SITE(104786), t155710, uint32_t(2)); }); })); Value{t155708}; })}), gold_69937, Value(1.0)}; invoke(t155706, NM(246), SITE(104787), t155707, uint32_t(3)); }); });
}
return undefined;
}
// function 77062
Value w11415(const Call& c) { (void)c;     Value e_70298 = c[0]; 
return listed({listed({Value((0.5 + (num(e_70298) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_70298) * 0.12))), Value(2.1)})});
}
// function 77224
Value w11435(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_70409 = c.fn->held_()[0]; const Value high4_70408 = c.fn->held_()[1];  Value X_70410 = c[0]; Value z_70411 = c[1]; Value base10_70412 = c[2]; Value k_70413 = c[3]; Value sd_70414 = c[4]; 
Value shore5_70415 = ({ const Value t156957[] = {sd_70414, X_70410}; call(G.SHORE_2246, undefined, t156957, uint32_t(2)); }); Value n3_70416 = ({ const Value t156958[] = {sd_70414, k_70413, X_70410, z_70411}; call(G.roll_2357, undefined, t156958, uint32_t(4)); });
if (less(z_70411, shore5_70415, 0)) {
return ({ Value t156963 = ({ const Value t156959[] = {Value((num(base10_70412) - 0.6)), ({ const Value t156960[] = {Value(Jmax(2.2, (num(base10_70412) - 3.4))), Value(0.9), ({ const Value t156961[] = {z_70411, Value(58.0), shore5_70415}; call(G.ease_225, undefined, t156961, uint32_t(3)); })}; call(G.mix3_223, undefined, t156960, uint32_t(3)); }), ({ const Value t156962[] = {z_70411, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t156962, uint32_t(3)); })}; call(G.mix3_223, undefined, t156959, uint32_t(3)); }); add(t156963, Value((0.2 * num(n3_70416)))); });
}
double c2_70417 = (less(z_70411, far7_70409, 1) ? (num(({ const Value t156964[] = {sd_70414, add(k_70413, Value(200.0)), Value((num(X_70410) / ((num(z_70411) * 0.4) + 900.0)))}; call(G.noise_227, undefined, t156964, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_70417 > 0.0) ? ({ double t156967 = ((1.0 - std::exp(((-c2_70417) * 3.0))) * num(add(high4_70408, Value(((num(z_70411) * num(high4_70408)) * 0.0003))))); (t156967 * ({ double t156966 = (0.55 + (0.5 * num(({ const Value t156965[] = {sd_70414, add(k_70413, Value(60.0)), Value((num(X_70410) / ((num(z_70411) * 0.1) + 300.0)))}; call(G.ridge4_2358, undefined, t156965, uint32_t(3)); })))); (t156966 + (0.3 * num(n3_70416))); })); }) : (-8.0)));
}
// species 79651
Value w11604(const Call& c) { (void)c;     Value r_71348 = c[0]; 
return (less(r_71348, Value(0.66), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71348, Value(0.78), 0) ? listed({TX(8103), Value(5.0), Value(11.0)}) : (less(r_71348, Value(0.92), 0) ? listed({TX(2037), Value(2.0), Value(4.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))));
}
// P03 80309
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K_71538 = c[0]; Value T4_71539 = c[1]; Value i_71540 = c[2]; 
(void)({ const double t159931 = 0.9; set(get(K_71538, NM(128), SITE(107281)), NM(162), Value(t159931), SITE(107282)); t159931; });
return ({ const Value t159932[] = {K_71538, get(T4_71539, NM(83), SITE(107283)), add(({ const Value t159933 = K_71538; ({ const Value t159934[] = {({ const Value t159935 = get(K_71538, NM(119), SITE(107284)); ({ const Value t159936[] = {get(i_71540, NM(77), SITE(107285))}; invoke(t159935, NM(40), SITE(107286), t159936, uint32_t(1)); }); }), get(i_71540, NM(108), SITE(107287))}; invoke(t159933, NM(297), SITE(107288), t159934, uint32_t(2)); }); }), Value(1.0)), get(T4_71539, NM(235), SITE(107289)), get(T4_71539, NM(48), SITE(107290))}; call(G.pen5_2241, undefined, t159932, uint32_t(5)); });
}
// function 82115
Value w11794(const Call& c) { (void)c;     Value y_72118 = c[0]; 
return listed({listed({Value((-17.0)), y_72118}), listed({Value((-13.0)), add(y_72118, Value(4.0))})});
}
// function 82183
Value w11800(const Call& c) { (void)c;     Value x_72173 = c[0]; 
return listed({listed({x_72173, Value(5.4)}), listed({x_72173, Value(9.0)})});
}
// reeflight 82242
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value K_72208 = c[0]; Value i_72209 = c[1]; Value T4_72210 = c[2]; 
Value P14_72211 = ({ const Value t161449[] = {K_72208, i_72209, T4_72210}; call(G.float_2481, undefined, t161449, uint32_t(3)); }); Value q2_72212 = ({ const Value t161450 = T4_72210; ({ const Value t161451[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t161450, NM(240), SITE(108114), t161451, uint32_t(1)); }); }); const Value t161452 = K_72208; needObject(t161452); Value L3_72213 = get(t161452, NM(171), SITE(108115)); Value time_72214 = get(t161452, NM(123), SITE(108116));
(void)({ const Value t161453 = P14_72211; ({ const Value t161454[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_72212, Value(1.1)}; invoke(t161453, NM(246), SITE(108117), t161454, uint32_t(3)); }); });
(void)({ const Value t161455 = P14_72211; ({ const Value t161456[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t161457 = T4_72210; ({ const Value t161458[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t161457, NM(240), SITE(108118), t161458, uint32_t(1)); }); })}; invoke(t161455, NM(82), SITE(108119), t161456, uint32_t(5)); }); });
(void)({ const Value t161459 = P14_72211; ({ const Value t161460[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t161461 = K_72208; ({ const Value t161462[] = {({ const Value t161463 = K_72208; ({ const Value t161464[] = {({ const Value t161465 = L3_72213; ({ const Value t161466[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t161465, NM(267), SITE(108120), t161466, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_72213, NM(203), SITE(108121)))))}; invoke(t161463, NM(234), SITE(108122), t161464, uint32_t(3)); }); })}; invoke(t161461, NM(233), SITE(108123), t161462, uint32_t(1)); }); })}; invoke(t161459, NM(82), SITE(108124), t161460, uint32_t(5)); }); });
(void)({ const Value t161467 = P14_72211; ({ const Value t161468[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_72212}; invoke(t161467, NM(245), SITE(108125), t161468, uint32_t(2)); }); });
double a2_72215 = Jpow(Jmax(0.0, std::sin(num(({ double t161469 = (num(time_72214) * 0.9); add(Value(t161469), get(i_72209, NM(106), SITE(108126))); })))), 10.0);
(void)({ const Value t161470[] = {K_72208, ({ const Value t161471 = P14_72211; ({ const Value t161472[] = {Value(0.0)}; invoke(t161471, NM(83), SITE(108127), t161472, uint32_t(1)); }); }), ({ const Value t161473 = P14_72211; ({ const Value t161474[] = {Value(30.0)}; invoke(t161473, NM(241), SITE(108128), t161474, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_72215))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_72215)) * num(get(L3_72213, NM(203), SITE(108129)))))}; call(G.glow2_2242, undefined, t161470, uint32_t(6)); });
return undefined;
}
// blimp 82399
Value w11821(const Call& c) { Globals& G = *now_; (void)c;     Value K_72304 = c[0]; Value i_72305 = c[1]; Value T4_72306 = c[2]; 
const Value t161881 = K_72304; needObject(t161881); Value c2_72307 = get(t161881, NM(128), SITE(108357)); Value css12_72308 = get(t161881, NM(233), SITE(108358)); Value L3_72309 = get(t161881, NM(171), SITE(108359)); Value time_72310 = get(t161881, NM(123), SITE(108360)); Value z_72311 = get(i_72305, NM(108), SITE(108361)); const Value t161885 = listOf(({ const Value t161882[] = {add(time_72310, Value((num(({ const Value t161883 = T4_72306; ({ const Value t161884[] = {Value(2.0)}; invoke(t161883, NM(126), SITE(108362), t161884, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2036, undefined, t161882, uint32_t(4)); })); Value u_72312 = element(t161885, 0.0); Value off3_72313 = element(t161885, 1.0); Value h4_72314 = element(t161885, 2.0); double dir_72315 = (less(h4_72314, Value(0.0), 0) ? (-1.0) : 1.0); double m3_72316 = ({ Value t161887 = get(K_72304, NM(181), SITE(108363)); (num(t161887) / num(({ Value t161886 = add(z_72311, off3_72313); add(t161886, get(K_72304, NM(285), SITE(108364))); }))); }); Value x_72317 = ({ const Value t161888 = K_72304; ({ const Value t161889[] = {add(get(i_72305, NM(77), SITE(108365)), u_72312), add(z_72311, off3_72313)}; invoke(t161888, NM(296), SITE(108366), t161889, uint32_t(2)); }); }); double calm2_72318 = (1.0 - num(({ const Value t161890[] = {get(get(K_72304, NM(120), SITE(108367)), NM(319), SITE(108368)), Value(13.0), Value(15.0)}; call(G.ease_225, undefined, t161890, uint32_t(3)); }))); double y_72319 = ({ Value t161896 = add(get(get(K_72304, NM(82), SITE(108369)), NM(8), SITE(108370)), Value(104.0)); Jmax(num(t161896), ({ Value t161895 = ({ const Value t161891 = K_72304; ({ const Value t161892[] = {add(({ const Value t161893 = get(K_72304, NM(119), SITE(108371)); ({ const Value t161894[] = {get(i_72305, NM(77), SITE(108372))}; invoke(t161893, NM(40), SITE(108373), t161894, uint32_t(1)); }); }), Value(10.0)), z_72311}; invoke(t161891, NM(297), SITE(108374), t161892, uint32_t(2)); }); }); (num(t161895) - ((0.062 * num(z_72311)) * m3_72316)); })); }); Value P14_72320 = ({ const Value t161897[] = {K_72304, Value(0.0), Value(0.0), Value(Jmax((m3_72316 * 1.5), 1.0)), get(T4_72306, NM(48), SITE(108375)), Value(dir_72315)}; call(G.pen5_2241, undefined, t161897, uint32_t(6)); });
if (((less(x_72317, Value(({ Value t161898 = get(get(K_72304, NM(82), SITE(108376)), NM(7), SITE(108377)); (num(t161898) - (40.0 * num(get(P14_72320, NM(235), SITE(108378))))); })), 0) || less(x_72317, ({ Value t161899 = get(K_72304, NM(300), SITE(108379)); add(t161899, Value((40.0 * num(get(P14_72320, NM(235), SITE(108380)))))); }), 1)) || (calm2_72318 < 0.02))) {
return undefined;
}
(void)({ const Value t161900 = c2_72307; invoke(t161900, NM(31), SITE(108381), nullptr, uint32_t(0)); });
(void)({ const Value t161901 = c2_72307; ({ const Value t161902[] = {x_72317, Value((y_72319 + (2.0 * std::sin((num(time_72310) * 0.3)))))}; invoke(t161901, NM(180), SITE(108382), t161902, uint32_t(2)); }); });
(void)({ const Value t161903 = c2_72307; ({ const Value t161904[] = {Value(Jmax(0.3, std::fabs(num(h4_72314)))), Value(1.0)}; invoke(t161903, NM(155), SITE(108383), t161904, uint32_t(2)); }); });
(void)({ const double t161905 = calm2_72318; set(c2_72307, NM(45), Value(t161905), SITE(108384)); t161905; });
(void)({ const double t161906 = 0.9; set(c2_72307, NM(162), Value(t161906), SITE(108385)); t161906; });
for (Walk t161907(listed({Value((-1.0)), Value(1.0)})); t161907.next();) { Value d_72322 = t161907.now();
(void)({ const Value t161908 = P14_72320; ({ const Value t161909[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_72322)))}), listed({Value((-27.0)), Value((10.6 * num(d_72322)))}), listed({Value((-33.0)), Value((10.6 * num(d_72322)))}), listed({Value((-30.5)), Value((2.0 * num(d_72322)))}), listed({Value((-22.0)), Value((2.0 * num(d_72322)))})}), ({ const Value t161910 = T4_72306; ({ const Value t161911[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t161910, NM(240), SITE(108386), t161911, uint32_t(1)); }); })}; invoke(t161908, NM(245), SITE(108387), t161909, uint32_t(2)); }); });
}
(void)({ const Value t161912 = c2_72307; invoke(t161912, NM(159), SITE(108388), nullptr, uint32_t(0)); });
(void)({ const Value t161913 = c2_72307; ({ const Value t161914[] = {({ const Value t161915 = P14_72320; ({ const Value t161916[] = {Value(0.0)}; invoke(t161915, NM(83), SITE(108389), t161916, uint32_t(1)); }); }), ({ const Value t161917 = P14_72320; ({ const Value t161918[] = {Value(0.0)}; invoke(t161917, NM(241), SITE(108390), t161918, uint32_t(1)); }); }), Value((30.0 * num(get(P14_72320, NM(235), SITE(108391))))), Value((8.4 * num(get(P14_72320, NM(235), SITE(108392))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t161913, NM(160), SITE(108393), t161914, uint32_t(7)); }); });
Value g_72321 = ({ const Value t161919 = c2_72307; ({ const Value t161920[] = {Value(0.0), ({ const Value t161921 = P14_72320; ({ const Value t161922[] = {Value(8.0)}; invoke(t161921, NM(241), SITE(108394), t161922, uint32_t(1)); }); }), Value(0.0), ({ const Value t161923 = P14_72320; ({ const Value t161924[] = {Value((-8.0))}; invoke(t161923, NM(241), SITE(108395), t161924, uint32_t(1)); }); })}; invoke(t161919, NM(265), SITE(108396), t161920, uint32_t(4)); }); });
(void)({ const Value t161925 = g_72321; ({ const Value t161926[] = {Value(0.0), ({ const Value t161927 = T4_72306; ({ const Value t161928[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161927, NM(240), SITE(108397), t161928, uint32_t(1)); }); })}; invoke(t161925, NM(43), SITE(108398), t161926, uint32_t(2)); }); });
(void)({ const Value t161929 = g_72321; ({ const Value t161930[] = {Value(1.0), ({ const Value t161931[] = {({ const Value t161932 = K_72304; ({ const Value t161933[] = {({ const Value t161934 = L3_72309; ({ const Value t161935[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t161934, NM(267), SITE(108399), t161935, uint32_t(1)); }); }), get(L3_72309, NM(78), SITE(108400)), Value(0.25)}; invoke(t161932, NM(234), SITE(108401), t161933, uint32_t(3)); }); })}; call(css12_72308, undefined, t161931, uint32_t(1)); })}; invoke(t161929, NM(43), SITE(108402), t161930, uint32_t(2)); }); });
(void)({ const Value t161936 = g_72321; set(c2_72307, NM(25), t161936, SITE(108403)); t161936; });
(void)({ const Value t161937 = c2_72307; invoke(t161937, NM(161), SITE(108404), nullptr, uint32_t(0)); });
(void)({ const Value t161938 = get(P14_72320, NM(239), SITE(108405)); set(c2_72307, NM(158), t161938, SITE(108406)); t161938; });
(void)({ const Value t161939 = c2_72307; invoke(t161939, NM(163), SITE(108407), nullptr, uint32_t(0)); });
(void)({ const Value t161940 = P14_72320; ({ const Value t161941[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t161942 = T4_72306; ({ const Value t161943[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t161942, NM(240), SITE(108408), t161943, uint32_t(1)); }); })}; invoke(t161940, NM(82), SITE(108409), t161941, uint32_t(5)); }); });
(void)({ const Value t161944 = P14_72320; ({ const Value t161945[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t161946[] = {get(K_72304, NM(48), SITE(108410)), Value(0.25)}; call(css12_72308, undefined, t161946, uint32_t(2)); }), Value(0.7)}; invoke(t161944, NM(246), SITE(108411), t161945, uint32_t(3)); }); });
if (less(get(L3_72309, NM(203), SITE(108412)), Value(0.1), 1)) {
(void)({ const Value t161947[] = {K_72304, P14_72320, ({ Value t161949 = listed({TX(8247), TX(8248), TX(8249)}); element(t161949, Jmod(std::floor(num(({ double t161948 = (num(time_72310) / 6.0); add(Value(t161948), get(i_72305, NM(106), SITE(108413))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2236, NM(896), SITE(108414))}; call(G.neonText2_2244, undefined, t161947, uint32_t(7)); });
}
(void)({ const Value t161950[] = {K_72304, P14_72320, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2292, undefined, t161950, uint32_t(4)); });
(void)({ const Value t161951 = c2_72307; invoke(t161951, NM(38), SITE(108415), nullptr, uint32_t(0)); });
return undefined;
}
// doyOf2 83724
Value w11931(const Call& c) { (void)c;     Value K_73069 = c[0]; 
return Value(Jmod(num(({ Value t164255 = get(get(K_73069, NM(119), SITE(109923)), NM(351), SITE(109924)); add(t164255, Value((num(get(get(K_73069, NM(121), SITE(109925)), NM(122), SITE(109926))) / 24.0))); })), 365.0));
}
// pool3 83821
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73180 = c[0]; Value i_73181 = c[1]; 
return (less(({ const Value t164434[] = {sd_73180, Value(1446.0), i_73181}; call(G.hash_226, undefined, t164434, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t164432 = ({ Value t164431 = add(i_73181, Value(0.4)); add(t164431, Value((0.2 * num(({ const Value t164430[] = {sd_73180, Value(1447.0), i_73181}; call(G.hash_226, undefined, t164430, uint32_t(3)); }))))); }); (num(t164432) * G.POOL2_2566); })), Value((30.0 + (22.0 * num(({ const Value t164433[] = {sd_73180, Value(1448.0), i_73181}; call(G.hash_226, undefined, t164433, uint32_t(3)); })))))}));
}
// f3 84625
Value f11985(Value q2_73408, bool s2_73409, Value mat5_73404) { 
return listed({({ const Value t165129[] = {q2_73408}; call(mat5_73404, undefined, t165129, uint32_t(1)); }), Value(s2_73409)});
}
// D9 85049
double f12022(Value x_73708) { Globals& G = *now_; 
double a2_73709 = std::fabs(num(x_73708));
return ((a2_73709 < 183.0) ? 57.0 : ({ double t166137 = (57.0 * (1.0 - num(({ const Value t166135[] = {Value(a2_73709), Value(183.0), Value(2100.0)}; call(G.ease_225, undefined, t166135, uint32_t(3)); })))); (t166137 + (6.0 * num(({ const Value t166136[] = {Value(a2_73709), Value(1500.0), Value(2100.0)}; call(G.ease_225, undefined, t166136, uint32_t(3)); })))); }));
}
// function 86096
Value w12132(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74359 = c.fn->held_()[0]; const Value sd_74360 = c.fn->held_()[1];  Value b_74362 = c[0]; Value X02_74363 = c[1]; 
if (truthy(({ const Value t168079 = ({ const Value t168077 = ({ const Value t168075 = ({ const Value t168073[] = {K_74359, add(X02_74363, Value(72.0))}; call(G.isCity_2602, undefined, t168073, uint32_t(2)); }); !truthy(t168075) ? t168075 : ({ const Value t168074[] = {K_74359, add(X02_74363, Value(72.0)), Value(150.0)}; call(G.inTown_2601, undefined, t168074, uint32_t(3)); }); }); !truthy(t168077) ? t168077 : Value(equal(({ const Value t168076[] = {sd_74360, b_74362}; call(G.kindOf4_2600, undefined, t168076, uint32_t(2)); }), TX(8377))); }); !truthy(t168079) ? t168079 : ({ const Value t168078[] = {K_74359, add(X02_74363, Value(72.0)), Value(40.0)}; call(G.free_2604, undefined, t168078, uint32_t(3)); }); }))) {
(void)f2990(K_74359, b_74362);
}
return undefined;
}
// function 86389
Value w12161(const Call& c) { (void)c;     Value e_74463 = c[0]; 
return Value(less(get(get(e_74463, NM(120), SITE(112077)), NM(103), SITE(112078)), Value(0.3), 0));
}
// market 88194
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75115 = c[0]; Value w_75116 = c[1]; Value h4_75117 = c[2]; Value sd_75118 = c[3]; Value n3_75119 = c[4]; 
Value S37_75120 = listed({listed({TX(8456), G.TEAL_2686}), listed({TX(8457), G.AMBER_2687}), listed({TX(8458), G.WARM18_2683}), listed({TX(8459), G.ROSE_2685}), listed({TX(8460), G.VIOLET_2688}), listed({TX(8461), G.AMBER_2687}), listed({TX(8462), G.WARM18_2683}), listed({TX(8463), G.ROSE_2685}), listed({TX(8464), G.AMBER_2687}), listed({TX(8465), G.TEAL_2686}), listed({TX(8466), G.COOL2_2684}), listed({TX(8467), G.TEAL_2686}), listed({TX(8468), G.ROSE_2685}), listed({TX(2080), G.VIOLET_2688}), listed({TX(8469), G.COOL2_2684}), listed({TX(8470), G.TEAL_2686}), listed({TX(8471), G.AMBER_2687}), listed({TX(8472), G.WARM18_2683}), listed({TX(8473), G.AMBER_2687}), listed({TX(8474), G.ROSE_2685}), listed({TX(8475), G.COOL2_2684}), listed({TX(4004), G.VIOLET_2688})});
{ Box* s2_75121 = box(Value(0.0));
for (bool t169404 = false;; t169404 = true) { if (t169404) { s2_75121 = box(s2_75121->v); (s2_75121->v = Value((num(s2_75121->v) + 1.0)));
 } if (!less(s2_75121->v, Value(3.0), 0)) break;
{
double W8_75123 = 4.76; double x_75124 = ((-7.2) + (num(s2_75121->v) * 4.82)); double H6_75125 = ({ double t169405 = (num(h4_75117) - 1.4); (t169405 - (2.6 * num(f12322(1.0, sd_75118, s2_75121)))); }); Value wall4_75126 = ({ Value t169406 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t169406, std::floor((5.0 * num(f12322(2.0, sd_75118, s2_75121))))); }); const Value t169409 = listOf(({ const Value t169407[] = {S37_75120, ({ double t169408 = (num(n3_75119) * 3.0); add(Value(t169408), s2_75121->v); })}; call(G.nameAt_2716, undefined, t169407, uint32_t(2)); })); Value name_75127 = element(t169409, 0.0); Value q2_75128 = element(t169409, 1.0);
(void)({ const Value t169410 = B12_75115; ({ const Value t169411[] = {Value(x_75124), Value(0.0), Value(W8_75123), Value(H6_75125), wall4_75126}; invoke(t169410, NM(82), SITE(112715), t169411, uint32_t(5)); }); });
(void)({ const Value t169412 = B12_75115; ({ const Value t169413[] = {Value((x_75124 + 0.2)), Value(0.3), Value((W8_75123 - 0.4)), Value(2.6), ({ const Value t169414 = B12_75115; ({ const Value t169415[] = {G.WARM18_2683, Value(1.0), Value(0.5)}; invoke(t169414, NM(101), SITE(112716), t169415, uint32_t(3)); }); }), Value(0.6)}; invoke(t169412, NM(82), SITE(112717), t169413, uint32_t(6)); }); });
{ double e_75132 = 0.0;
for (; (e_75132 < 3.0); (e_75132 = (e_75132 + 1.0))) {
{
(void)({ const Value t169417 = B12_75115; ({ const Value t169418[] = {listed({listed({Value(((x_75124 + 0.3) + (e_75132 * 1.45))), Value(0.0)}), listed({Value(((x_75124 + 0.25) + (e_75132 * 1.45))), Value(0.8)}), listed({Value(((x_75124 + 1.6) + (e_75132 * 1.45))), Value(0.8)}), listed({Value(((x_75124 + 1.55) + (e_75132 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t169417, NM(245), SITE(112718), t169418, uint32_t(3)); }); });
{ double k_75133 = 0.0;
for (; (k_75133 < 7.0); (k_75133 = (k_75133 + 1.0))) {
(void)({ const Value t169420 = B12_75115; ({ const Value t169421[] = {Value(({ double t169422 = ((x_75124 + 0.4) + (e_75132 * 1.45)); (t169422 + (k_75133 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_75133) & i32(1.0))))), Value(0.13), ({ const Value t169423[] = {B12_75115, ({ Value t169425 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t169425, Jmod(num(add(({ double t169424 = e_75132; add(Value(t169424), s2_75121->v); }), sd_75118)), 5.0)); }), Value(0.75)}; call(G.dim_2709, undefined, t169423, uint32_t(3)); })}; invoke(t169420, NM(231), SITE(112719), t169421, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t169426 = B12_75115; ({ const Value t169427[] = {Value((x_75124 + 0.1)), Value(3.2), Value((W8_75123 - 0.2)), Value(0.8), (truthy(get(B12_75115, NM(115), SITE(112721))) ? ({ const Value t169428[] = {({ const Value t169429 = q2_75128; ({ const Value t169430[] = {Value(function(w12323, "", 1, {}, 2))}; invoke(t169429, NM(16), SITE(112720), t169430, uint32_t(1)); }); })}; call(G.css4_2708, undefined, t169428, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t169426, NM(82), SITE(112722), t169427, uint32_t(6)); }); });
(void)({ const Value t169431 = B12_75115; ({ const Value t169432[] = {name_75127, Value((x_75124 + (W8_75123 / 2.0))), Value(3.38), Value(0.52), q2_75128}; invoke(t169431, NM(37), SITE(112723), t169432, uint32_t(5)); }); });
Value A3_75129 = ({ Value t169433 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t169433, std::floor((4.0 * num(f12322(3.0, sd_75118, s2_75121))))); });
{ double e_75135 = 0.0;
for (; (e_75135 < 8.0); (e_75135 = (e_75135 + 1.0))) {
(void)({ const Value t169435 = B12_75115; ({ const Value t169436[] = {listed({listed({Value((x_75124 + ((e_75135 * W8_75123) / 8.0))), Value(3.15)}), listed({Value(((x_75124 - 0.15) + ((e_75135 * (W8_75123 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_75124 - 0.15) + (((e_75135 + 1.0) * (W8_75123 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_75124 + (((e_75135 + 1.0) * W8_75123) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_75135) & i32(1.0))) ? A3_75129 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t169435, NM(245), SITE(112724), t169436, uint32_t(3)); }); });
} }
double f3_75130 = Jmax(1.0, std::floor(((H6_75125 - 4.4) / 2.8)));
{ double i_75136 = 0.0;
for (; (i_75136 < f3_75130); (i_75136 = (i_75136 + 1.0))) {
{
(void)({ const Value t169438[] = {B12_75115, Value((x_75124 + 0.5)), Value((4.6 + (i_75136 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2683, Value(less(f12322((10.0 + i_75136), sd_75118, s2_75121), Value(0.7), 0))}; call(G.win2_2710, undefined, t169438, uint32_t(7)); });
(void)({ const Value t169439[] = {B12_75115, Value((x_75124 + 2.8)), Value((4.6 + (i_75136 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2683, Value(less(f12322((14.0 + i_75136), sd_75118, s2_75121), Value(0.7), 0))}; call(G.win2_2710, undefined, t169439, uint32_t(7)); });
if (less(f12322((18.0 + i_75136), sd_75118, s2_75121), Value(0.6), 0)) {
{
double y_75137 = (6.5 + (i_75136 * 2.8));
(void)({ const Value t169440 = B12_75115; ({ const Value t169441[] = {listed({listed({Value((x_75124 + 0.2)), Value(y_75137)}), listed({Value(((x_75124 + W8_75123) - 0.2)), Value((y_75137 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t169440, NM(48), SITE(112725), t169441, uint32_t(3)); }); });
{ double k_75138 = 0.0;
for (; (k_75138 < 6.0); (k_75138 = (k_75138 + 1.0))) {
(void)({ const Value t169443 = B12_75115; ({ const Value t169444[] = {Value(((x_75124 + 0.4) + (k_75138 * 0.7))), Value(((y_75137 - 0.62) - (0.1 * double(i32(k_75138) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t169445[] = {B12_75115, ({ Value t169447 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t169447, double(i32(num(({ double t169446 = k_75138; add(Value(t169446), s2_75121->v); }))) & i32(3.0))); })}; call(G.dim_2709, undefined, t169445, uint32_t(2)); }), Value(0.0)}; invoke(t169443, NM(82), SITE(112726), t169444, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f12322(4.0, sd_75118, s2_75121), Value(0.6), 0)) {
(void)({ const Value t169448 = B12_75115; ({ const Value t169449[] = {Value(x_75124), Value(H6_75125), Value(W8_75123), Value(0.9), add(sd_75118, s2_75121->v), Value(1.0)}; invoke(t169448, NM(71), SITE(112727), t169449, uint32_t(6)); }); });
} else {
{
(void)({ const Value t169450 = B12_75115; ({ const Value t169451[] = {Value((x_75124 + 1.0)), Value(H6_75125), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t169450, NM(82), SITE(112728), t169451, uint32_t(5)); }); });
(void)({ const Value t169452 = B12_75115; ({ const Value t169453[] = {Value((x_75124 + 1.2)), Value((H6_75125 + 0.3)), Value(1.2), Value(0.5), ({ const Value t169454 = B12_75115; ({ const Value t169455[] = {G.COOL2_2684, Value(0.7), Value(0.3)}; invoke(t169454, NM(101), SITE(112729), t169455, uint32_t(3)); }); })}; invoke(t169452, NM(82), SITE(112730), t169453, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// orchard 88481
Value w12362(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75283 = c[0]; 
for (Walk t169829(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t169829.next();) { Value x_75284 = t169829.now();
(void)({ const Value t169830 = E2_75283; ({ const Value t169831[] = {x_75284, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_75283, NM(110), SITE(112902)))) & i32(1.0)) * 3.0)))}; invoke(t169830, NM(261), SITE(112903), t169831, uint32_t(5)); }); });
}
(void)({ const Value t169832 = get(E2_75283, NM(633), SITE(112904)); ({ const Value t169833[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t169834 = E2_75283; ({ const Value t169835[] = {G.POST_2723}; invoke(t169834, NM(173), SITE(112905), t169835, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_75283, NM(235), SITE(112906))))))}; invoke(t169832, NM(246), SITE(112907), t169833, uint32_t(3)); }); });
if (less(get(E2_75283, NM(923), SITE(112908)), Value(0.3), 1)) {
{
(void)({ const Value t169836 = E2_75283; ({ const Value t169837[] = {Value(1.0), Value(0.95), made(SHAPE(1840), {TX(790), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t169836, NM(909), SITE(112909), t169837, uint32_t(4)); }); });
(void)({ const Value t169838 = E2_75283; ({ const Value t169839[] = {Value(2.0), Value(2.2), made(SHAPE(1842), {TX(919), TX(51), Value((-1.0)), Value(0.0)})}; invoke(t169838, NM(909), SITE(112910), t169839, uint32_t(3)); }); });
}
}
return undefined;
}
// crates 88606
Value w12377(const Call& c) { (void)c;     Value E2_75341 = c[0]; 
(void)({ const Value t170015 = E2_75341; ({ const Value t170016[] = {TX(2138), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_75341, NM(110), SITE(113045)))) & i32(3.0)))}; invoke(t170015, NM(448), SITE(113046), t170016, uint32_t(6)); }); });
if (less(get(E2_75341, NM(923), SITE(113047)), Value(0.3), 1)) {
(void)({ const Value t170017 = E2_75341; ({ const Value t170018[] = {Value(1.0), Value(1.9), made(SHAPE(1852), {TX(919), TX(928), Value((-1.0)), TX(6565), Value(0.0)})}; invoke(t170017, NM(909), SITE(113048), t170018, uint32_t(3)); }); });
}
return undefined;
}
// guide 88740
Value w12390(const Call& c) { (void)c;     Value E2_75403 = c[0]; 
if (less(get(E2_75403, NM(923), SITE(113171)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t170182 = E2_75403; ({ const Value t170183[] = {Value(1.0), Value((-2.0)), made(SHAPE(1864), {TX(470), Value(1.0), TX(1330), Value(4.0), TX(7808), Value(0.0)})}; invoke(t170182, NM(909), SITE(113172), t170183, uint32_t(3)); }); });
{ double k_75404 = 0.0;
for (; (k_75404 < 5.0); (k_75404 = (k_75404 + 1.0))) {
(void)({ const Value t170185 = E2_75403; ({ const Value t170186[] = {Value((2.0 + k_75404)), Value(((-0.4) + (k_75404 * 0.8))), ({ Obj* t170187 = object(3); t170187->put(NM(113), ({ Value t170189 = listed({TX(61), TX(620), TX(60), TX(58), TX(790)}); element(t170189, Jmod((({ double t170188 = k_75404; (t170188 + Jmod(num(get(E2_75403, NM(110), SITE(113173))), 5.0)); }) + 5.0), 5.0)); })); t170187->put(NM(114), Value((truthy(double(i32(k_75404) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t170187, ((k_75404 == 2.0) ? made(SHAPE(509), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t170187}; })}; invoke(t170185, NM(909), SITE(113174), t170186, uint32_t(3)); }); });
} }
return undefined;
}
// function 88767
Value w12394(const Call& c) { (void)c;   const Value e_75411 = c.fn->held_()[0];  Value q2_75413 = c[0]; 
return Value(equal(element(q2_75413, 0.0), e_75411));
}
// round7 90678
Value w12476(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75615 = c[0]; Value r_75616 = c[1]; 
(void)({ const Value t170516 = c2_75615; invoke(t170516, NM(159), SITE(113430), nullptr, uint32_t(0)); });
(void)({ const Value t170517 = c2_75615; ({ const Value t170518[] = {Value(0.0), Value(0.0), r_75616, Value(0.0), Value(G.TAU48_2785)}; invoke(t170517, NM(175), SITE(113431), t170518, uint32_t(5)); }); });
return undefined;
}
// function 91149
Value w12498(const Call& c) { (void)c;     Value p_75712 = c[0]; 
return ({ const Value t170759 = p_75712; ({ const Value t170760[] = {Value(0.0), Value(4.0)}; invoke(t170759, NM(211), SITE(113540), t170760, uint32_t(2)); }); });
}
// habitat 93195
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K_76429 = c[0]; Value i_76430 = c[1]; Value T4_76431 = c[2]; 
Value P14_76432 = ({ const Value t172788[] = {K_76429, i_76430, T4_76431}; call(G.begin2_2900, undefined, t172788, uint32_t(3)); }); Value mat5_76433 = ({ const Value t172789[] = {K_76429, T4_76431}; call(G.matOf_2917, undefined, t172789, uint32_t(2)); }); const Value t172790 = K_76429; needObject(t172790); Value L3_76434 = get(t172790, NM(171), SITE(114724)); bool red_76435 = false; Value wall4_76436 = ({ const Value t172791[] = {({ Value t172792 = G.HULL4_2897; element(t172792, Jmod(num(get(i_76430, NM(106), SITE(114725))), 3.0)); })}; call(mat5_76433, undefined, t172791, uint32_t(1)); }); double n3_76437 = (2.0 + Jmod(num(get(i_76430, NM(106), SITE(114726))), 2.0));
{ double e_76439 = 0.0;
for (; (e_76439 < n3_76437); (e_76439 = (e_76439 + 1.0))) {
{
double x2_76440 = ((-15.0) + (e_76439 * 12.0));
(void)({ const Value t172794 = P14_76432; ({ const Value t172795[] = {listed({listed({Value((x2_76440 - 5.4)), Value(1.2)}), listed({Value((x2_76440 - 5.4)), Value(4.6)}), listed({Value((x2_76440 - 5.0)), Value(6.4), Value(x2_76440), Value(6.4)}), listed({Value((x2_76440 + 5.0)), Value(6.4), Value((x2_76440 + 5.4)), Value(4.6)}), listed({Value((x2_76440 + 5.4)), Value(1.2)})}), wall4_76436}; invoke(t172794, NM(481), SITE(114727), t172795, uint32_t(2)); }); });
(void)({ const Value t172796 = P14_76432; ({ const Value t172797[] = {listed({listed({listed({Value((x2_76440 - 5.4)), Value(3.6)}), listed({Value((x2_76440 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_76440 - 2.6)), Value(1.2)}), listed({Value((x2_76440 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_76440 + 2.6)), Value(1.2)}), listed({Value((x2_76440 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t172796, NM(246), SITE(114728), t172797, uint32_t(3)); }); });
(void)({ const Value t172798 = P14_76432; ({ const Value t172799[] = {Value(x2_76440), Value(4.6), Value(0.8), ({ const Value t172800[] = {K_76429, ({ const Value t172801[] = {get(i_76430, NM(106), SITE(114729)), Value(e_76439)}; call(G.hash_226, undefined, t172801, uint32_t(2)); })}; call(G.pane3_2240, undefined, t172800, uint32_t(2)); }), Value(true)}; invoke(t172798, NM(231), SITE(114730), t172799, uint32_t(5)); }); });
if (truthy(e_76439)) {
(void)({ const Value t172802 = P14_76432; ({ const Value t172803[] = {Value((x2_76440 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t172804[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_76433, undefined, t172804, uint32_t(1)); })}; invoke(t172802, NM(82), SITE(114731), t172803, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t172805 = P14_76432; ({ const Value t172806[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t172807[] = {(red_76435 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_76433, undefined, t172807, uint32_t(1)); })}; invoke(t172805, NM(481), SITE(114732), t172806, uint32_t(2)); }); });
double x_76438 = (((-15.0) + (n3_76437 * 12.0)) - 3.0);
(void)({ const Value t172808 = P14_76432; ({ const Value t172809[] = {Value(x_76438), Value(0.0), Value(4.4), Value(3.6), ({ const Value t172810[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_76433, undefined, t172810, uint32_t(1)); })}; invoke(t172808, NM(82), SITE(114733), t172809, uint32_t(5)); }); });
(void)({ const Value t172811 = P14_76432; ({ const Value t172812[] = {Value((x_76438 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t172813 = K_76429; ({ const Value t172814[] = {({ const Value t172815 = K_76429; ({ const Value t172816[] = {({ const Value t172817 = mat5_76433; ({ const Value t172818[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t172817, NM(1631), SITE(114734), t172818, uint32_t(1)); }); }), G.WARM21_2889, Value((0.8 * num(get(L3_76434, NM(203), SITE(114735)))))}; invoke(t172815, NM(234), SITE(114736), t172816, uint32_t(3)); }); })}; invoke(t172813, NM(233), SITE(114737), t172814, uint32_t(1)); }); })}; invoke(t172811, NM(82), SITE(114738), t172812, uint32_t(5)); }); });
if (less(get(L3_76434, NM(203), SITE(114739)), Value(0.02), 1)) {
(void)({ const Value t172819[] = {K_76429, ({ const Value t172820 = P14_76432; ({ const Value t172821[] = {Value((x_76438 + 2.2))}; invoke(t172820, NM(83), SITE(114740), t172821, uint32_t(1)); }); }), ({ const Value t172822 = P14_76432; ({ const Value t172823[] = {Value(2.0)}; invoke(t172822, NM(241), SITE(114741), t172823, uint32_t(1)); }); }), Value((3.4 * num(get(P14_76432, NM(235), SITE(114742))))), G.WARM21_2889, Value((0.6 * num(get(L3_76434, NM(203), SITE(114743)))))}; call(G.glow2_2242, undefined, t172819, uint32_t(6)); });
}
(void)({ Value t172826 = ({ const Value t172824[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76433, undefined, t172824, uint32_t(1)); }); f3353(K_76429, P14_76432, (-24.0), Value(6.0), Value(2.2), Value(0.7), t172826, ({ const Value t172825[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_76433, undefined, t172825, uint32_t(1)); })); });
(void)({ const Value t172827 = P14_76432; ({ const Value t172828[] = {listed({listed({listed({Value((x_76438 + 7.0)), Value(0.0)}), listed({Value((x_76438 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t172827, NM(246), SITE(114744), t172828, uint32_t(3)); }); });
(void)({ const Value t172829[] = {K_76429, P14_76432, Value((x_76438 + 7.0)), Value(9.2)}; call(G.blinker_2918, undefined, t172829, uint32_t(4)); });
(void)({ const Value t172830[] = {K_76429, add(add(get(i_76430, NM(77), SITE(114745)), Value(x_76438)), Value(9.0)), Value((num(get(i_76430, NM(108), SITE(114746))) - 2.0)), ({ Obj* t172831 = object(2); t172831->put(NM(114), Value((-1.0))); copyInto(t172831, ({ const Value t172832[] = {K_76429, get(i_76430, NM(77), SITE(114747)), Value(Jmod(num(get(i_76430, NM(106), SITE(114748))), 5.0))}; call(G.leap2_2911, undefined, t172832, uint32_t(3)); })); Value{t172831}; })}; call(G.who_2910, undefined, t172830, uint32_t(4)); });
return undefined;
}
// ajisai 93956
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value d_76787 = c[0]; 
return ({ const Value t173591[] = {d_76787, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2957, undefined, t173591, uint32_t(5)); });
}
// function 94303
Value w12752(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_77121 = c.fn->held_()[0]; const Value f3_77120 = c.fn->held_()[1];  Value set__77122 = c[0]; Value h4_77123 = c[1]; Value all6_77124 = c[2]; 
(void)(G.POOL3_2999 = all6_77124);
return ({ const Value t174156[] = {n3_77121, f3_77120}; call(set__77122, undefined, t174156, uint32_t(2)); });
}
// season3 94315
Value w12756(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_77133 = c[0]; Value d_77134 = c[1]; 
double k_77135 = Jround((num(d_77134) * 2.0));
if ((!equal(get(G.season3_3005, NM(135), SITE(115447)), Value(k_77135)) || !equal(get(G.season3_3005, NM(183), SITE(115448)), leaf4_77133))) {
{
(void)({ const double t174176 = k_77135; set(G.season3_3005, NM(135), Value(t174176), SITE(115449)); t174176; });
(void)({ const Value t174177 = leaf4_77133; set(G.season3_3005, NM(183), t174177, SITE(115450)); t174177; });
Value l2_77137 = ({ Value t174180 = G.season3_3005; ({ const Value t174179 = ({ Obj* t174178 = object(1); copyInto(t174178, leaf4_77133); Value{t174178}; }); set(t174180, NM(167), t174179, SITE(115451)); t174179; }); }); Value spring2_77139 = ({ const Value t174181[] = {d_77134, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_2957, undefined, t174181, uint32_t(5)); });
for (Walk t174182(listed({TX(2293), TX(2260), TX(2246), TX(2356), TX(8545), TX(2313)})); t174182.next();) { Value n3_77143 = t174182.now();
(void)({ Value t174183 = listed({Value(152.0), Value(173.0), Value(108.0)}); f12757(n3_77143, t174183, Value((0.5 * num(spring2_77139))), l2_77137); });
}
(void)({ Value t174185 = listed({Value(155.0), Value(159.0), Value(98.0)}); f12757(TX(8546), t174185, Value((0.4 * num(({ const Value t174184[] = {d_77134, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_2957, undefined, t174184, uint32_t(5)); })))), l2_77137); });
(void)({ Value t174187 = listed({Value(150.0), Value(159.0), Value(98.0)}); f12757(TX(2261), t174187, Value((0.45 * num(({ const Value t174186[] = {d_77134, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_2957, undefined, t174186, uint32_t(5)); })))), l2_77137); });
(void)({ Value t174189 = listed({Value(186.0), Value(96.0), Value(60.0)}); f12757(TX(2313), t174189, Value((0.8 * num(({ const Value t174188[] = {d_77134, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_2957, undefined, t174188, uint32_t(5)); })))), l2_77137); });
(void)({ Value t174192 = listed({Value(238.0), Value(206.0), Value(212.0)}); f12757(TX(2313), t174192, ({ const Value t174190 = G.WHEN_2958; ({ const Value t174191[] = {d_77134}; invoke(t174190, NM(3058), SITE(115452), t174191, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174195 = listed({Value(204.0), Value(62.0), Value(38.0)}); f12757(TX(2293), t174195, Value((0.94 * num(({ const Value t174193 = G.WHEN_2958; ({ const Value t174194[] = {d_77134}; invoke(t174193, NM(3059), SITE(115453), t174194, uint32_t(1)); }); })))), l2_77137); });
(void)({ Value t174198 = listed({Value(186.0), Value(112.0), Value(56.0)}); f12757(TX(2260), t174198, ({ const Value t174196 = G.WHEN_2958; ({ const Value t174197[] = {d_77134}; invoke(t174196, NM(621), SITE(115454), t174197, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174201 = listed({Value(180.0), Value(122.0), Value(58.0)}); f12757(TX(8545), t174201, Value((0.9 * num(({ const Value t174199 = G.WHEN_2958; ({ const Value t174200[] = {d_77134}; invoke(t174199, NM(621), SITE(115455), t174200, uint32_t(1)); }); })))), l2_77137); });
(void)({ Value t174204 = listed({Value(230.0), Value(186.0), Value(52.0)}); f12757(TX(2246), t174204, ({ const Value t174202 = G.WHEN_2958; ({ const Value t174203[] = {d_77134}; invoke(t174202, NM(3060), SITE(115456), t174203, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174206 = listed({Value(196.0), Value(104.0), Value(50.0)}); f12757(TX(2356), t174206, Value((0.8 * num(({ const Value t174205[] = {d_77134, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_2957, undefined, t174205, uint32_t(5)); })))), l2_77137); });
(void)({ Value t174209 = listed({Value(212.0), Value(196.0), Value(154.0)}); f12757(TX(8547), t174209, ({ const Value t174207 = G.WHEN_2958; ({ const Value t174208[] = {d_77134}; invoke(t174207, NM(3061), SITE(115457), t174208, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174212 = listed({Value(176.0), Value(158.0), Value(112.0)}); f12757(TX(8547), t174212, ({ const Value t174210 = G.WHEN_2958; ({ const Value t174211[] = {d_77134}; invoke(t174210, NM(276), SITE(115458), t174211, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174214 = listed({Value(144.0), Value(168.0), Value(102.0)}); f12757(TX(91), t174214, Value((0.8 * num(({ const Value t174213[] = {d_77134, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_2957, undefined, t174213, uint32_t(5)); })))), l2_77137); });
(void)({ Value t174217 = listed({Value(206.0), Value(44.0), Value(40.0)}); f12757(TX(8548), t174217, ({ const Value t174215 = G.WHEN_2958; ({ const Value t174216[] = {d_77134}; invoke(t174215, NM(3062), SITE(115459), t174216, uint32_t(1)); }); }), l2_77137); });
(void)({ Value t174220 = listed({Value(112.0), Value(128.0), Value(190.0)}); f12757(TX(8549), t174220, Value((0.8 * num(({ const Value t174218 = G.WHEN_2958; ({ const Value t174219[] = {d_77134}; invoke(t174218, NM(3063), SITE(115460), t174219, uint32_t(1)); }); })))), l2_77137); });
for (Keys t174221(G.HELD_2998); t174221.next();) { Value n3_77144 = t174221.now();
{
bool off3_77145 = (equal(n3_77144, TX(2313)) ? (less(d_77134, Value(80.0), 0) || less(d_77134, Value(344.0), 1)) : (equal(n3_77144, TX(2293)) ? (less(d_77134, Value(90.0), 0) || less(d_77134, Value(353.0), 1)) : (equal(n3_77144, TX(2246)) ? (less(d_77134, Value(96.0), 0) || less(d_77134, Value(346.0), 1)) : (less(d_77134, Value(94.0), 0) || less(d_77134, Value(341.0), 1)))));
if (off3_77145) {
(void)({ const Value t174222 = G.BARE_3004; put(l2_77137, n3_77144, t174222); t174222; });
}
}
}
}
}
Value l_77136 = get(G.season3_3005, NM(167), SITE(115461));
if (truthy(G.POOL3_2999)) {
for (Keys t174223(G.HELD_2998); t174223.next();) { Value n3_77146 = t174223.now();
(void)({ Value t174227 = G.POOL3_2999; ({ const Value t174226 = ({ Value t174225 = element(G.HELD_2998, n3_77146); element(t174225, (({ Value t174224 = element(l_77136, n3_77146); equal(t174224, G.BARE_3004); }) ? 1.0 : 0.0)); }); put(t174227, n3_77146, t174226); t174226; }); });
}
}
return l_77136;
}
// H6 97121
Value f12859(Value X_77716, Value K_77702, Value z_77707) { 
return ({ const Value t175286 = K_77702; ({ const Value t175287[] = {add(({ const Value t175288 = get(K_77702, NM(78), SITE(116021)); ({ const Value t175289[] = {X_77716, z_77707}; invoke(t175288, NM(53), SITE(116022), t175289, uint32_t(2)); }); }), Value(1.3)), z_77707}; invoke(t175286, NM(297), SITE(116023), t175287, uint32_t(2)); }); });
}
// function 97269
Value w12873(const Call& c) { (void)c;     Value __77814 = c[0]; Value e_77815 = c[1]; 
return listed({Value(((-46.0) + (num(e_77815) * 11.4))), Value(5.0), TX(2261)});
}
// z 99600
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value X_79276 = c[0]; 
return Value((equal(get(get(X_79276, NM(90), SITE(118441)), NM(91), SITE(118442)), TX(2207)) ? 60.0 : G.FZ_3018));
}
// pick 100663
Value w13185(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_79550 = c.fn->held_()[0]; const double TW_79545 = num(c.fn->held_()[1]); const double TH2_79546 = num(c.fn->held_()[2]); const double X02_79561 = num(c.fn->held_()[3]); const double sx_79563 = num(c.fn->held_()[4]); const double Y12_79562 = num(c.fn->held_()[5]); const double sy_79564 = num(c.fn->held_()[6]); Box* tone3_79531 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_79622 = c[0]; Value y_79623 = c[1]; 
Value d_79624 = get(({ const Value t180258 = self; Value t180257 = get(t180258, NM(823), SITE(118783)); if (!truthy(t180257)) { t180257 = ({ const Value t180259 = out10_79550; ({ const Value t180260[] = {Value(0.0), Value(0.0), Value(TW_79545), Value(TH2_79546)}; invoke(t180259, NM(1040), SITE(118785), t180260, uint32_t(4)); }); }); set(t180258, NM(823), t180257, SITE(118784)); } t180257; }), NM(629), SITE(118786)); Value x02_79625 = ({ const Value t180261[] = {Value((Jround(((num(x_79622) - X02_79561) * sx_79563)) - 1.0)), Value(0.0), Value((TW_79545 - 3.0))}; call(G.clamp4_222, undefined, t180261, uint32_t(3)); }); Value y02_79626 = ({ const Value t180262[] = {Value((Jround(((Y12_79562 - num(y_79623)) * sy_79564)) - 1.0)), Value(0.0), Value((TH2_79546 - 3.0))}; call(G.clamp4_222, undefined, t180262, uint32_t(3)); });
Value a2_79627 = Value(0.0); double r_79628 = 0.0; double g_79629 = 0.0; double b_79630 = 0.0;
{ double e_79631 = 0.0;
for (; (e_79631 < 9.0); (e_79631 = (e_79631 + 1.0))) {
{
double i_79632 = (num(({ Value t180264 = add(Value((num(add(y02_79626, Value(double(i32((e_79631 / 3.0)) | i32(0.0))))) * TW_79545)), x02_79625); add(t180264, Value(Jmod(e_79631, 3.0))); })) * 4.0); Value k2_79633 = element(d_79624, (i_79632 + 3.0));
(void)(a2_79627 = add(a2_79627, k2_79633));
(void)(r_79628 = ({ double t180265 = r_79628; (t180265 + (num(element(d_79624, i_79632)) * num(k2_79633))); }));
(void)(g_79629 = ({ double t180266 = g_79629; (t180266 + (num(element(d_79624, (i_79632 + 1.0))) * num(k2_79633))); }));
(void)(b_79630 = ({ double t180267 = b_79630; (t180267 + (num(element(d_79624, (i_79632 + 2.0))) * num(k2_79633))); }));
}
} }
return (truthy(a2_79627) ? listed({Value(({ double t180268 = r_79628; (t180268 / num(a2_79627)); })), Value(({ double t180269 = g_79629; (t180269 / num(a2_79627)); })), Value(({ double t180270 = b_79630; (t180270 / num(a2_79627)); }))}) : get(tone3_79531->v, NM(891), SITE(118787)));
}
// side7 101617
Value f13262(Value u0_80013, Value u1_80014, double y02_80015, double y12_80016, double w2_80017, Value c3_80018, double k_80019, double e_80020, Value L3_79980, double near13_79988, Value m3_79985, Value U2_79983, Value V3_79984) { if (missing(k_80019)) k_80019 = 3.0; if (missing(e_80020)) e_80020 = 0.0; 
return ({ const Value t180894 = L3_79980; ({ const Value t180895[] = {f13259(u0_80013, Value(y02_80015), Value((near13_79988 * (w2_80017 + e_80020))), m3_79985, U2_79983, V3_79984), f13259(u1_80014, Value(y02_80015), Value((near13_79988 * (w2_80017 + e_80020))), m3_79985, U2_79983, V3_79984), f13259(u1_80014, Value(y12_80016), Value((near13_79988 * (w2_80017 + e_80020))), m3_79985, U2_79983, V3_79984), f13259(u0_80013, Value(y12_80016), Value((near13_79988 * (w2_80017 + e_80020))), m3_79985, U2_79983, V3_79984), c3_80018, Value(k_80019)}; invoke(t180894, NM(1626), SITE(119250), t180895, uint32_t(6)); }); });
}
// box 102808
Value w13299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80181 = c[0]; Value X12_80182 = c[1]; Value d0_80183 = c[2]; Value d1_80184 = c[3]; Value y02_80185 = c[4]; Value y12_80186 = c[5]; Value c2_80187 = c[6]; 
(void)({ const Value t181020 = self; ({ const Value t181021[] = {X02_80181, d0_80183, d1_80184, y02_80185, y12_80186, ({ const Value t181022[] = {c2_80187, Value(0.74)}; call(G.dim6_3307, undefined, t181022, uint32_t(2)); })}; invoke(t181020, NM(84), SITE(119338), t181021, uint32_t(6)); }); });
(void)({ const Value t181023 = self; ({ const Value t181024[] = {X12_80182, d0_80183, d1_80184, y02_80185, y12_80186, ({ const Value t181025[] = {c2_80187, Value(0.82)}; call(G.dim6_3307, undefined, t181025, uint32_t(2)); })}; invoke(t181023, NM(84), SITE(119339), t181024, uint32_t(6)); }); });
(void)({ const Value t181026 = self; ({ const Value t181027[] = {X02_80181, X12_80182, y02_80185, y12_80186, d0_80183, ({ const Value t181028[] = {c2_80187, Value(0.92)}; call(G.dim6_3307, undefined, t181028, uint32_t(2)); })}; invoke(t181026, NM(341), SITE(119340), t181027, uint32_t(6)); }); });
(void)({ const Value t181029 = self; ({ const Value t181030[] = {X02_80181, X12_80182, d0_80183, d1_80184, y12_80186, y12_80186, ({ const Value t181031[] = {c2_80187, Value(1.06)}; call(G.dim6_3307, undefined, t181031, uint32_t(2)); })}; invoke(t181029, NM(418), SITE(119341), t181030, uint32_t(7)); }); });
return undefined;
}
// pickup 102897
Value w13311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80274 = c[0]; Value d_80275 = c[1]; Value c2_80276 = c[2]; Value t181139 = c[3]; if (t181139.undef()) t181139 = Value(0.0); Value people9_80277 = t181139; 
(void)({ const Value t181140 = self; ({ const Value t181141[] = {X_80274, d_80275}; invoke(t181140, NM(53), SITE(119405), t181141, uint32_t(2)); }); });
Value D9_80278 = add(d_80275, Value(1.9));
(void)({ const Value t181142 = self; ({ const Value t181143[] = {X_80274, add(X_80274, Value(5.3)), d_80275, D9_80278, Value(0.45), Value(1.02), c2_80276}; invoke(t181142, NM(82), SITE(119406), t181143, uint32_t(7)); }); });
(void)({ const Value t181144 = self; ({ const Value t181145[] = {add(X_80274, Value(2.2)), add(X_80274, Value(3.9)), add(d_80275, Value(0.05)), Value((num(D9_80278) - 0.05)), Value(1.02), Value(1.1), c2_80276}; invoke(t181144, NM(82), SITE(119407), t181145, uint32_t(7)); }); });
(void)({ const Value t181146 = self; ({ const Value t181147[] = {listed({listed({add(X_80274, Value(2.2)), Value(1.1), add(d_80275, Value(0.06))}), listed({add(X_80274, Value(4.3)), Value(1.1), add(d_80275, Value(0.06))}), listed({add(X_80274, Value(3.7)), Value(1.8), add(d_80275, Value(0.16))}), listed({add(X_80274, Value(2.35)), Value(1.8), add(d_80275, Value(0.16))})}), get(G.C2_3308, NM(266), SITE(119408))}; invoke(t181146, NM(644), SITE(119409), t181147, uint32_t(2)); }); });
(void)({ const Value t181148 = self; ({ const Value t181149[] = {add(X_80274, Value(2.35)), add(X_80274, Value(3.7)), add(d_80275, Value(0.16)), Value((num(D9_80278) - 0.16)), Value(1.8), Value(1.8), c2_80276}; invoke(t181148, NM(418), SITE(119410), t181149, uint32_t(7)); }); });
(void)({ const Value t181150 = self; ({ const Value t181151[] = {add(X_80274, Value(2.2)), add(d_80275, Value(0.06)), Value((num(D9_80278) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3308, NM(266), SITE(119411))}; invoke(t181150, NM(84), SITE(119412), t181151, uint32_t(6)); }); });
(void)({ const Value t181152 = self; ({ const Value t181153[] = {listed({add(X_80274, Value(1.0)), add(X_80274, Value(4.35))}), Value((num(d_80275) - 0.03)), Value(0.4)}; invoke(t181152, NM(1432), SITE(119413), t181153, uint32_t(3)); }); });
{ double i_80279 = 0.0;
for (; less(Value(i_80279), people9_80277, 0); (i_80279 = (i_80279 + 1.0))) {
(void)({ const Value t181155 = self; ({ const Value t181156[] = {({ Value t181157 = add(X_80274, Value(0.35)); add(t181157, Value((i_80279 * 0.62))); }), add(d_80275, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t181155, NM(1659), SITE(119414), t181156, uint32_t(4)); }); });
} }
return undefined;
}
// camper 102958
Value w13315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80308 = c[0]; Value d_80309 = c[1]; Value t181251 = c[2]; if (t181251.undef()) t181251 = get(G.C2_3308, NM(332), SITE(119461)); Value c2_80310 = t181251; 
(void)({ const Value t181252 = self; ({ const Value t181253[] = {X_80308, d_80309}; invoke(t181252, NM(53), SITE(119462), t181253, uint32_t(2)); }); });
Value D9_80311 = add(d_80309, Value(2.2));
(void)({ const Value t181254 = self; ({ const Value t181255[] = {X_80308, add(X_80308, Value(6.4)), d_80309, D9_80311, Value(0.45), Value(2.95), c2_80310}; invoke(t181254, NM(82), SITE(119463), t181255, uint32_t(7)); }); });
(void)({ const Value t181256 = self; ({ const Value t181257[] = {X_80308, add(X_80308, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_80309) - 0.015)), ({ const Value t181258[] = {({ const Value t181259 = self; ({ const Value t181260[] = {G.TENTS_3309}; invoke(t181259, NM(919), SITE(119464), t181260, uint32_t(1)); }); }), Value(0.95)}; call(G.dim6_3307, undefined, t181258, uint32_t(2)); })}; invoke(t181256, NM(341), SITE(119465), t181257, uint32_t(6)); }); });
for (Walk t181261(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t181261.next();) { const Value t181262 = listOf(t181261.now()); Value a2_80312 = element(t181262, 0.0); Value b_80313 = element(t181262, 1.0);
(void)({ const Value t181263 = self; ({ const Value t181264[] = {add(X_80308, a2_80312), add(X_80308, b_80313), Value(1.65), Value(2.3), Value((num(d_80309) - 0.02)), get(G.C2_3308, NM(266), SITE(119466))}; invoke(t181263, NM(341), SITE(119467), t181264, uint32_t(6)); }); });
}
(void)({ const Value t181265 = self; ({ const Value t181266[] = {add(X_80308, Value(2.2)), add(X_80308, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_80309) - 0.02)), ({ const Value t181267[] = {c2_80310, Value(0.84)}; call(G.dim6_3307, undefined, t181267, uint32_t(2)); })}; invoke(t181265, NM(341), SITE(119468), t181266, uint32_t(6)); }); });
(void)({ const Value t181268 = self; ({ const Value t181269[] = {listed({add(X_80308, Value(1.5)), add(X_80308, Value(5.2))}), Value((num(d_80309) - 0.03)), Value(0.36)}; invoke(t181268, NM(1432), SITE(119469), t181269, uint32_t(3)); }); });
return undefined;
}
// bags 103619
Value w13387(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value a2_80779 = c.fn->held_()[1]; const Value b_80780 = c.fn->held_()[2]; const Value g_80781 = c.fn->held_()[3]; const Value S37_80784 = c.fn->held_()[4];  Value A3_80850 = c[0]; Value B12_80851 = c[1]; 
return f13376(A3_80850, B12_80851, 0.66, Value(function(w13388, "", 3, {K_80778}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// function 105817
Value w13532(const Call& c) { (void)c;   const Value s2_81570 = c.fn->held_()[0];  Value q2_81574 = c[0]; 
return Value(((!truthy(get(q2_81574, NM(76), SITE(121149))) && less(s2_81570, get(q2_81574, NM(77), SITE(121150)), 1)) && less(s2_81570, get(q2_81574, NM(75), SITE(121151)), 0)));
}
// one8 106296
Value f13640(Value p_82186) { 
double l_82187 = num(({ const Value t185314 = ({ const Value t185312 = global(NM(14), SITE(121646)); ({ Arr* t185313 = array(1); spread(t185313, p_82186); const Value t185313r = invoke(t185312, NM(1725), SITE(121647), t185313->a, uint32_t(t185313->n)); keep(t185313); t185313r; }); }); truthy(t185314) ? t185314 : Value(1.0); }));
return ({ const Value t185315 = p_82186; ({ const Value t185316[] = {Value(function(w13641, "", 1, {Value(l_82187)}, 2))}; invoke(t185315, NM(16), SITE(121648), t185316, uint32_t(1)); }); });
}
// function 106441
Value w13685(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82400 = c[0]; 
return add(({ const Value t185564[] = {f3_82400}; call(o_82385, undefined, t185564, uint32_t(1)); }), Value(e_82389));
}
// falls 106477
Value w13706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82461 = c[0]; Value h4_82462 = c[1]; Value Q2_82463 = c[2]; Value l_82464 = c[3]; const Value t185632 = c[4]; needObject(t185632); Value X_82465 = get(t185632, NM(83), SITE(121865)); Value wide4_82466 = get(t185632, NM(4), SITE(121866)); Value H6_82467 = get(t185632, NM(200), SITE(121867)); Value a2_82468 = c[5]; Value b_82469 = c[6]; 
Value s2_82470 = ({ const Value t185633 = Q2_82463; ({ const Value t185634[] = {X_82465}; invoke(t185633, NM(77), SITE(121868), t185634, uint32_t(1)); }); }); const Value t185635 = k_82461; needObject(t185635); Value F6_82471 = get(t185635, NM(283), SITE(121869)); Value pt_82472 = get(t185635, NM(3138), SITE(121870));
if (((less(s2_82470, a2_82468, 0) || less(s2_82470, b_82469, 3)) || !truthy(get(self, NM(857), SITE(121871))))) {
return undefined;
}
Value f3_82473 = ({ const Value t185636[] = {s2_82470}; call(F6_82471, undefined, t185636, uint32_t(1)); }); double last4_82474 = (num(get(h4_82462, NM(127), SITE(121872))) - 34.0); double e_82475 = (num(wide4_82466) / 2.0); Value side7_82476 = get(Q2_82463, NM(84), SITE(121873)); Value col_82478 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t185637(listed({listed({Value((e_82475 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_82475 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_82475 * 1.1)), Value(2.0), Value(0.3)})})); t185637.next();) { const Value t185638 = listOf(t185637.now()); Value d_82483 = element(t185638, 0.0); Value x_82484 = element(t185638, 1.0); Value c2_82485 = element(t185638, 2.0);
(void)({ const Value t185639 = self; ({ const Value t185640[] = {f13707(Value((-num(d_82483))), x_82484, H6_82467, pt_82472, f3_82473, side7_82476, last4_82474), f13707(d_82483, x_82484, H6_82467, pt_82472, f3_82473, side7_82476, last4_82474), ({ double t185641 = (num(d_82483) * 1.5); f13707(Value(t185641), add(x_82484, Value(3.0)), Value((-0.3)), pt_82472, f3_82473, side7_82476, last4_82474); }), ({ double t185642 = ((-num(d_82483)) * 1.5); f13707(Value(t185642), add(x_82484, Value(3.0)), Value((-0.3)), pt_82472, f3_82473, side7_82476, last4_82474); }), col_82478, c2_82485, c2_82485, Value((num(c2_82485) * 0.45)), Value((num(c2_82485) * 0.45))}; invoke(t185639, NM(836), SITE(121874), t185640, uint32_t(9)); }); });
}
return undefined;
}
// function 106886
Value w13769(const Call& c) { (void)c;   const double o0_82794 = num(c.fn->held_()[0]);  Value e_82797 = c[0]; 
return listed({Value(({ double t186187 = ({ double t186186 = (num(get(e_82797, NM(77), SITE(122410))) - o0_82794); Jhypot(t186186, num(get(e_82797, NM(108), SITE(122411)))); }); (t186187 + (equal(get(get(e_82797, NM(217), SITE(122412)), NM(56), SITE(122413)), TX(1078)) ? 400.0 : 0.0)); })), e_82797});
}
// LANE 108350
Value w13842(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE3_3508;
}
// doors 108361
Value w13853(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_6649;
}
// levelAt 110358
Value w13936(const Call& c) { Globals& G = *now_; (void)c;     Value d_83391 = c[0]; 
return Value((less(d_83391, element(element(G.LEVELS2_3570, 1.0), 0.0), 1) ? 0.0 : (less(d_83391, element(element(G.LEVELS2_3570, 2.0), 0.0), 1) ? 1.0 : (less(d_83391, element(element(G.LEVELS2_3570, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// o 111237
Value w14107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_84173 = c.fn->held_()[0]; const Value side7_84156 = c.fn->held_()[1];  Value p_84184 = c[0]; 
double u_84185 = 0.0;
for (Walk t189015(to_84173); t189015.next();) { Value i_84186 = t189015.now();
(void)(u_84185 = ({ double t189021 = u_84185; Jmax(t189021, (1.0 - num(({ const Value t189016[] = {Value((({ Value t189020 = get(p_84184, NM(77), SITE(124760)); less(t189020, get(i_84186, NM(77), SITE(124761)), 0); }) ? ({ Value t189017 = get(i_84186, NM(77), SITE(124754)); (num(t189017) - num(get(p_84184, NM(77), SITE(124755)))); }) : (({ Value t189019 = get(p_84184, NM(77), SITE(124758)); less(t189019, get(i_84186, NM(75), SITE(124759)), 1); }) ? ({ Value t189018 = get(p_84184, NM(77), SITE(124756)); (num(t189018) - num(get(i_84186, NM(75), SITE(124757)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t189016, uint32_t(3)); })))); }));
}
return Value((num(side7_84156) * num(({ Value t189028 = (less(side7_84156, Value(0.0), 0) ? get(p_84184, NM(1665), SITE(124762)) : get(p_84184, NM(1678), SITE(124763))); add(t189028, ({ const Value t189022[] = {({ const Value t189023[] = {({ const Value t189025 = p_84184; Value t189024 = get(t189025, NM(554), SITE(124764)); if (!truthy(t189024)) { t189024 = ({ const Value t189026 = get(self, NM(4), SITE(124766)); ({ const Value t189027[] = {get(p_84184, NM(77), SITE(124767))}; invoke(t189026, NM(116), SITE(124768), t189027, uint32_t(1)); }); }); set(t189025, NM(554), t189024, SITE(124765)); } t189024; }), side7_84156}; call(G.railOff_983, undefined, t189023, uint32_t(2)); }), Value(0.24), Value(u_84185)}; call(G.mix3_223, undefined, t189022, uint32_t(3)); })); }))));
}
// function 111250
Value w14110(const Call& c) { (void)c;   Box* X_84195 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84196 = c[0]; 
return Value((({ Value t189037 = add(X_84195->v, Value(1.8)); less(t189037, get(q2_84196, NM(77), SITE(124775)), 1); }) && ({ Value t189038 = X_84195->v; less(t189038, add(get(q2_84196, NM(75), SITE(124776)), Value(0.1)), 0); })));
}
// constructor 112275
Value w14238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_85129 = c[0]; 
(void)({ const Value t190902 = ask2_85129; set(self, NM(517), t190902, SITE(126870)); t190902; });
(void)({ const Value t190903 = listed({null, null}); set(self, NM(135), t190903, SITE(126871)); t190903; });
(void)({ const double t190904 = 1.0; set(self, NM(122), Value(t190904), SITE(126872)); t190904; });
(void)({ const double t190905 = 0.0; set(self, NM(1136), Value(t190905), SITE(126873)); t190905; });
(void)({ const double t190906 = 0.0; set(self, NM(115), Value(t190906), SITE(126874)); t190906; });
(void)({ const double t190907 = 14.0; set(self, NM(479), Value(t190907), SITE(126875)); t190907; });
(void)({ const bool t190908 = true; set(self, NM(1273), Value(t190908), SITE(126876)); t190908; });
return self;
}
// function 112319
Value w14243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_85155 = c[0]; 
return Value((!equal(t2_85155, ({ Value t190985; t190985 = ({ const Value t190986 = element(get(self, NM(135), SITE(126959)), 0.0); if (t190986.none()) goto L190984; get(t190986, NM(122), SITE(126960)); }); L190984: t190985; })) && !equal(t2_85155, ({ Value t190988; t190988 = ({ const Value t190989 = element(get(self, NM(135), SITE(126961)), 1.0); if (t190989.none()) goto L190987; get(t190989, NM(122), SITE(126962)); }); L190987: t190988; }))));
}
// constructor 112563
Value w14266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_85265 = c[0]; Value t191355 = c[1]; if (t191355.undef()) t191355 = Value(object()); Value o_85266 = t191355; 
(void)({ const Value t191356 = c2_85265; set(self, NM(128), t191356, SITE(127321)); t191356; });
(void)({ const Value t191357 = o_85266; set(self, NM(112), t191357, SITE(127322)); t191357; });
(void)({ const bool t191358 = false; set(self, NM(314), Value(t191358), SITE(127323)); t191358; });
(void)({ const bool t191359 = false; set(self, NM(1166), Value(t191359), SITE(127324)); t191359; });
(void)({ const Value t191360 = null; set(self, NM(133), t191360, SITE(127325)); t191360; });
Value b_85267 = ({ const Value t191361 = get(o_85266, NM(6), SITE(127326)); truthy(t191361) ? t191361 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t191368 = ({ Obj* t191362 = object(7); copyInto(t191362, G.INKS_3610); t191362->put(NM(6), b_85267); t191362->put(NM(1056), ({ const Value t191363 = get(o_85266, NM(1056), SITE(127327)); truthy(t191363) ? t191363 : get(G.INKS_3610, NM(3238), SITE(127328)); })); t191362->put(NM(127), ({ const Value t191364[] = {b_85267, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc11_3609, undefined, t191364, uint32_t(3)); })); t191362->put(NM(203), ({ const Value t191365[] = {b_85267, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc11_3609, undefined, t191365, uint32_t(3)); })); t191362->put(NM(271), ({ const Value t191366[] = {b_85267, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc11_3609, undefined, t191366, uint32_t(3)); })); t191362->put(NM(239), ({ const Value t191367[] = {b_85267, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc11_3609, undefined, t191367, uint32_t(3)); })); Value{t191362}; }); set(self, NM(135), t191368, SITE(127329)); t191368; });
(void)({ const Value t191370 = ({ const Value t191369 = TX(82); set(c2_85265, NM(157), t191369, SITE(127330)); t191369; }); set(c2_85265, NM(156), t191370, SITE(127331)); t191370; });
return self;
}
// c2 113908
Value f14319(Value a2_85479, Value b_85480, double t_85481) { Globals& G = *now_; 
return ({ const Value t191691[] = {({ const Value t191692[] = {a2_85479, b_85480, Value(t_85481)}; call(G.I_3626, undefined, t191692, uint32_t(3)); })}; call(G.N4_3625, undefined, t191691, uint32_t(1)); });
}
// nose 115559
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85794 = c[0]; 
Value s2_85795 = ({ const Value t193313[] = {P14_85794, made(SHAPE(663), {TX(9)})}; call(G.drv_3640, undefined, t193313, uint32_t(2)); });
(void)({ const Value t193314 = P14_85794; ({ const Value t193315[] = {({ const Value t193316[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3630, undefined, t193316, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t193314, NM(236), SITE(127971), t193315, uint32_t(4)); }); });
(void)({ const Value t193317 = P14_85794; ({ const Value t193318[] = {({ const Value t193319[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3630, undefined, t193319, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t193317, NM(183), SITE(127972), t193318, uint32_t(4)); }); });
(void)({ const Value t193320[] = {P14_85794, ({ const Value t193321[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3628, undefined, t193321, uint32_t(4)); }), Value(function(w14441, "", 0, {P14_85794, s2_85795}, 2))}; call(G.inside9_3635, undefined, t193320, uint32_t(3)); });
(void)({ const Value t193322 = P14_85794; ({ const Value t193323[] = {({ const Value t193324[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3630, undefined, t193324, uint32_t(5)); }), Value(2.4), TX(2510), Value(1.0)}; invoke(t193322, NM(183), SITE(127973), t193323, uint32_t(4)); }); });
(void)({ const Value t193325 = P14_85794; ({ const Value t193326[] = {({ const Value t193327[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3630, undefined, t193327, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t193325, NM(181), SITE(127974), t193326, uint32_t(3)); }); });
Value g_85796 = ({ const Value t193328[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3628, undefined, t193328, uint32_t(5)); });
(void)({ const Value t193329[] = {P14_85794, g_85796, Value(78.0), Value(112.0)}; call(G.hole2_3653, undefined, t193329, uint32_t(4)); });
(void)({ const Value t193330[] = {P14_85794, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t193330, uint32_t(9)); });
(void)f4564(P14_85794, TX(180), Value(54.0), 96.0, 9.4, TX(2510), undefined);
(void)({ const Value t193331[] = {P14_85794, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(102.0)})})}; call(G.discs_3690, undefined, t193331, uint32_t(4)); });
(void)({ const Value t193332 = P14_85794; ({ const Value t193333[] = {({ const Value t193334[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t193334, uint32_t(5)); }), TX(2510)}; invoke(t193332, NM(181), SITE(127975), t193333, uint32_t(2)); }); });
(void)({ const Value t193335 = P14_85794; ({ const Value t193336[] = {({ const Value t193337[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t193337, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t193335, NM(236), SITE(127976), t193336, uint32_t(4)); }); });
(void)({ const Value t193338 = P14_85794; ({ const Value t193339[] = {TX(8942), Value(3.4), TX(2510), Value(1.0)}; invoke(t193338, NM(183), SITE(127977), t193339, uint32_t(4)); }); });
(void)({ const Value t193340 = P14_85794; ({ const Value t193341[] = {({ const Value t193342[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3629, undefined, t193342, uint32_t(3)); }), TX(2510)}; invoke(t193340, NM(96), SITE(127978), t193341, uint32_t(2)); }); });
(void)({ const Value t193343 = P14_85794; ({ const Value t193344[] = {({ const Value t193345[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3629, undefined, t193345, uint32_t(3)); }), TX(1596), Value(0.8)}; invoke(t193343, NM(96), SITE(127979), t193344, uint32_t(3)); }); });
(void)({ const Value t193346[] = {P14_85794, Value(58.0), TX(1830)}; call(G.plate4_6677, undefined, t193346, uint32_t(3)); });
(void)({ const Value t193347[] = {P14_85794, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2510)}; call(G.ears2_3644, undefined, t193347, uint32_t(6)); });
return undefined;
}
// lamps 116556
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85950 = c[0]; 
(void)({ Value t194283 = ({ const Value t194282[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3627, undefined, t194282, uint32_t(4)); }); f4565(P15_85950, t194283, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194284 = P15_85950; ({ const Value t194285[] = {TX(1857), ({ const Value t194286[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3627, undefined, t194286, uint32_t(4)); })}; invoke(t194284, NM(257), SITE(128239), t194285, uint32_t(2)); }); });
(void)({ const Value t194287 = P15_85950; ({ const Value t194288[] = {({ const Value t194289[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3629, undefined, t194289, uint32_t(3)); }), TX(1424)}; invoke(t194287, NM(96), SITE(128240), t194288, uint32_t(2)); }); });
(void)f4577(P15_85950, 76.0, 60.0, 4.0);
return undefined;
}
// back 116691
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85974 = c[0]; 
(void)({ const Value t194425 = P14_85974; ({ const Value t194426[] = {TX(8995), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194425, NM(181), SITE(128287), t194426, uint32_t(2)); }); });
for (Walk t194427(listed({Value(40.0), Value(84.0)})); t194427.next();) { Value x_85977 = t194427.now();
(void)({ const Value t194428 = P14_85974; ({ const Value t194429[] = {glue({TX(1643), x_85977, TX(8996), Value((num(x_85977) - 4.0)), TX(8997), add(x_85977, Value(5.0)), TX(8998), x_85977, TX(8999)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t194428, NM(1805), SITE(128288), t194429, uint32_t(4)); }); });
}
double y02_85975 = 98.0; double y12_85976 = 254.0;
{ double i_85978 = 0.0;
for (; (i_85978 < 6.0); (i_85978 = (i_85978 + 1.0))) {
{
Value y_85979 = ({ const Value t194431[] = {Value(y02_85975), Value(y12_85976), Value((i_85978 / 6.0))}; call(G.I_3626, undefined, t194431, uint32_t(3)); }); Value d_85980 = ({ const Value t194432[] = {Value((-114.0)), add(y_85979, Value(1.5)), Value(114.0), add(y_85979, Value(24.0)), Value(1.0)}; call(G.bx_3628, undefined, t194432, uint32_t(5)); });
(void)({ const Value t194433 = P14_85974; ({ const Value t194434[] = {d_85980, (truthy(Jmod(i_85978, 2.0)) ? TX(1446) : TX(1355))}; invoke(t194433, NM(181), SITE(128289), t194434, uint32_t(2)); }); });
(void)({ const Value t194435 = P14_85974; ({ const Value t194436[] = {d_85980, y_85979, add(y_85979, Value(24.0)), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194435, NM(236), SITE(128290), t194436, uint32_t(4)); }); });
}
} }
for (Walk t194437(listed({Value(0.0), Value(78.0), Value(114.0)})); t194437.next();) { Value x_85981 = t194437.now();
(void)({ const Value t194438 = P14_85974; ({ const Value t194439[] = {({ const Value t194440[] = {Value((num(x_85981) - (truthy(x_85981) ? 4.0 : 0.0))), Value(y02_85975), add(x_85981, Value(4.0)), Value(y12_85976), Value(1.0)}; call(G.bx_3628, undefined, t194440, uint32_t(5)); }), TX(2562)}; invoke(t194438, NM(96), SITE(128291), t194439, uint32_t(2)); }); });
}
for (Walk t194441(listed({Value(40.0)})); t194441.next();) { Value x_85982 = t194441.now();
{
(void)({ const Value t194442 = P14_85974; ({ const Value t194443[] = {({ const Value t194444[] = {x_85982, Value(176.0), Value(16.0)}; call(G.ov_3629, undefined, t194444, uint32_t(3)); }), TX(2562)}; invoke(t194442, NM(96), SITE(128292), t194443, uint32_t(2)); }); });
(void)({ const Value t194445 = P14_85974; ({ const Value t194446[] = {({ const Value t194447[] = {x_85982, Value(176.0), Value(10.0)}; call(G.ov_3629, undefined, t194447, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194445, NM(96), SITE(128293), t194446, uint32_t(2)); }); });
(void)({ const Value t194448 = P14_85974; ({ const Value t194449[] = {({ const Value t194450[] = {x_85982, Value(176.0), Value(4.0)}; call(G.ov_3629, undefined, t194450, uint32_t(3)); }), TX(2562)}; invoke(t194448, NM(96), SITE(128294), t194449, uint32_t(2)); }); });
}
}
(void)f4602(P14_85974, 96.0, made(SHAPE(2063), {Value(116.0), TX(39)}));
{ double x_85983 = 12.0;
for (; (x_85983 < 110.0); (void)(x_85983 = (x_85983 + 24.0))) {
(void)({ const Value t194452 = P14_85974; ({ const Value t194453[] = {({ const Value t194454[] = {Value(x_85983), Value(91.0), Value(2.6)}; call(G.ov_3629, undefined, t194454, uint32_t(3)); }), ((Jmod(x_85983, 48.0) == 12.0) ? TX(1426) : TX(45))}; invoke(t194452, NM(96), SITE(128295), t194453, uint32_t(2)); }); });
} }
return undefined;
}
// lid 118250
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86291 = c[0]; 
(void)({ const Value t196343 = P14_86291; ({ const Value t196344[] = {({ const Value t196345[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3628, undefined, t196345, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196343, NM(181), SITE(128926), t196344, uint32_t(3)); }); });
return undefined;
}
// back 118823
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86403 = c[0]; 
Value d_86404 = ({ const Value t196932[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3628, undefined, t196932, uint32_t(5)); });
(void)({ const Value t196933 = P14_86403; ({ const Value t196934[] = {d_86404, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t196933, NM(181), SITE(129093), t196934, uint32_t(2)); }); });
(void)({ const Value t196935 = P14_86403; ({ const Value t196936[] = {d_86404, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196935, NM(236), SITE(129094), t196936, uint32_t(4)); }); });
{ double x_86405 = 12.0;
for (; (x_86405 < 120.0); (void)(x_86405 = (x_86405 + 18.0))) {
(void)({ const Value t196938 = P14_86403; ({ const Value t196939[] = {glue({TX(1643), Value(x_86405), TX(9149), Value(x_86405), TX(9150)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t196938, NM(1805), SITE(129095), t196939, uint32_t(4)); }); });
} }
for (Walk t196940(listed({Value(186.0), Value(250.0)})); t196940.next();) { Value y_86406 = t196940.now();
(void)({ const Value t196941 = P14_86403; ({ const Value t196942[] = {({ const Value t196943[] = {Value((-120.0)), y_86406, Value(120.0), add(y_86406, Value(9.0))}; call(G.bx_3628, undefined, t196943, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t196941, NM(181), SITE(129096), t196942, uint32_t(2)); }); });
}
(void)({ const Value t196944 = P14_86403; ({ const Value t196945[] = {d_86404, Value(0.9), TX(1424), Value(0.8)}; invoke(t196944, NM(183), SITE(129097), t196945, uint32_t(4)); }); });
(void)({ const Value t196946 = P14_86403; ({ const Value t196947[] = {({ const Value t196948[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3628, undefined, t196948, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196946, NM(181), SITE(129098), t196947, uint32_t(2)); }); });
(void)({ const Value t196949 = P14_86403; ({ const Value t196950[] = {({ const Value t196951[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3629, undefined, t196951, uint32_t(4)); }), TX(2532)}; invoke(t196949, NM(181), SITE(129099), t196950, uint32_t(2)); }); });
(void)({ const Value t196952 = P14_86403; ({ const Value t196953[] = {({ const Value t196954[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3628, undefined, t196954, uint32_t(4)); }), TX(1424)}; invoke(t196952, NM(181), SITE(129100), t196953, uint32_t(2)); }); });
(void)({ const Value t196955[] = {P14_86403, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3750, undefined, t196955, uint32_t(5)); });
(void)({ const Value t196956[] = {P14_86403, Value(120.0), Value(92.0)}; call(G.moontail_3748, undefined, t196956, uint32_t(3)); });
return undefined;
}
// draw 119116
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86485 = c[0]; 
(void)({ const Value t197395 = P14_86485; ({ const Value t197396[] = {({ const Value t197397[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3760, undefined, t197397, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t197395, NM(183), SITE(129251), t197396, uint32_t(4)); }); });
(void)({ const Value t197398 = P14_86485; ({ const Value t197399[] = {({ const Value t197400[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3760, undefined, t197400, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t197398, NM(183), SITE(129252), t197399, uint32_t(4)); }); });
(void)({ const Value t197401 = P14_86485; ({ const Value t197402[] = {({ const Value t197403[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3760, undefined, t197403, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t197401, NM(183), SITE(129253), t197402, uint32_t(4)); }); });
(void)({ const Value t197404 = P14_86485; ({ const Value t197405[] = {({ const Value t197406[] = {TX(9249)}; call(G.s_3757, undefined, t197406, uint32_t(1)); }), TX(2510)}; invoke(t197404, NM(96), SITE(129254), t197405, uint32_t(2)); }); });
(void)({ const Value t197407 = P14_86485; ({ const Value t197408[] = {({ const Value t197409[] = {TX(9250)}; call(G.s_3757, undefined, t197409, uint32_t(1)); }), TX(2549)}; invoke(t197407, NM(96), SITE(129255), t197408, uint32_t(2)); }); });
(void)({ const Value t197410 = P14_86485; ({ const Value t197411[] = {({ const Value t197412[] = {TX(9251)}; call(G.s_3757, undefined, t197412, uint32_t(1)); }), TX(1424)}; invoke(t197410, NM(96), SITE(129256), t197411, uint32_t(2)); }); });
(void)({ const Value t197413 = P14_86485; ({ const Value t197414[] = {({ const Value t197415[] = {TX(9252)}; call(G.s_3757, undefined, t197415, uint32_t(1)); }), TX(2549)}; invoke(t197413, NM(181), SITE(129257), t197414, uint32_t(2)); }); });
(void)({ const Value t197416 = P14_86485; ({ const Value t197417[] = {({ const Value t197418[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3760, undefined, t197418, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t197416, NM(181), SITE(129258), t197417, uint32_t(2)); }); });
(void)({ const Value t197419 = P14_86485; ({ const Value t197420[] = {({ const Value t197421[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3760, undefined, t197421, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t197419, NM(183), SITE(129259), t197420, uint32_t(4)); }); });
(void)({ const Value t197422 = P14_86485; ({ const Value t197423[] = {({ const Value t197424[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3760, undefined, t197424, uint32_t(3)); }), Value(0.8), TX(1423), Value(0.95)}; invoke(t197422, NM(183), SITE(129260), t197423, uint32_t(4)); }); });
(void)({ const Value t197425 = P14_86485; ({ const Value t197426[] = {({ const Value t197427[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3760, undefined, t197427, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t197425, NM(236), SITE(129261), t197426, uint32_t(4)); }); });
return undefined;
}
// R 121099
Value w14778(const Call& c) { (void)c;     Value n3_86973 = c[0]; 
return Value((Jround((num(n3_86973) * 100.0)) / 100.0));
}
// front 122540
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87359 = c[0]; 
(void)({ const Value t204506 = P14_87359; ({ const Value t204507[] = {({ const Value t204508[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_3787, undefined, t204508, uint32_t(4)); }), TX(1424)}; invoke(t204506, NM(181), SITE(131670), t204507, uint32_t(2)); }); });
(void)({ const Value t204509 = P14_87359; ({ const Value t204510[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204509, NM(539), SITE(131671), t204510, uint32_t(3)); }); });
Value b_87360 = ({ const Value t204511[] = {TX(10637)}; call(G.half2_3782, undefined, t204511, uint32_t(1)); });
(void)({ const Value t204512[] = {P14_87359, b_87360, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3789, undefined, t204512, uint32_t(6)); });
(void)({ const Value t204513 = P14_87359; ({ const Value t204514[] = {({ const Value t204515[] = {TX(10638)}; call(G.half2_3782, undefined, t204515, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204513, NM(236), SITE(131672), t204514, uint32_t(4)); }); });
(void)({ const Value t204516 = P14_87359; ({ const Value t204517[] = {({ const Value t204518[] = {TX(10639)}; call(G.arch2_3783, undefined, t204518, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204516, NM(183), SITE(131673), t204517, uint32_t(4)); }); });
(void)({ const Value t204519[] = {P14_87359, ({ const Value t204520[] = {TX(10640)}; call(G.half2_3782, undefined, t204520, uint32_t(1)); }), ({ const Value t204521[] = {TX(10641)}; call(G.half2_3782, undefined, t204521, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3791, undefined, t204519, uint32_t(5)); });
(void)({ const Value t204522 = P14_87359; ({ const Value t204523[] = {({ const Value t204524[] = {TX(10642)}; call(G.shut_3784, undefined, t204524, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t204522, NM(96), SITE(131674), t204523, uint32_t(3)); }); });
(void)({ const Value t204525 = P14_87359; ({ const Value t204526[] = {({ const Value t204527[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_3787, undefined, t204527, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204525, NM(181), SITE(131675), t204526, uint32_t(3)); }); });
(void)({ const Value t204528 = P14_87359; ({ const Value t204529[] = {({ const Value t204530[] = {TX(10643)}; call(G.shut_3784, undefined, t204530, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204528, NM(183), SITE(131676), t204529, uint32_t(4)); }); });
(void)({ const Value t204531 = P14_87359; ({ const Value t204532[] = {({ const Value t204533[] = {TX(10644)}; call(G.run4_3785, undefined, t204533, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204531, NM(183), SITE(131677), t204532, uint32_t(4)); }); });
(void)({ const Value t204534 = P14_87359; ({ const Value t204535[] = {({ const Value t204536[] = {TX(10645)}; call(G.run4_3785, undefined, t204536, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204534, NM(183), SITE(131678), t204535, uint32_t(4)); }); });
(void)({ const Value t204537 = P14_87359; ({ const Value t204538[] = {({ const Value t204539[] = {TX(10646)}; call(G.half2_3782, undefined, t204539, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.12)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t204537, NM(236), SITE(131679), t204538, uint32_t(4)); }); });
(void)({ const Value t204540 = P14_87359; ({ const Value t204541[] = {({ const Value t204542[] = {TX(10647)}; call(G.arch2_3783, undefined, t204542, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204540, NM(183), SITE(131680), t204541, uint32_t(4)); }); });
(void)({ const Value t204543 = P14_87359; ({ const Value t204544[] = {({ const Value t204545[] = {TX(10648)}; call(G.run4_3785, undefined, t204545, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t204543, NM(1805), SITE(131681), t204544, uint32_t(4)); }); });
(void)({ const Value t204546 = P14_87359; ({ const Value t204547[] = {({ const Value t204548[] = {TX(10649)}; call(G.arch2_3783, undefined, t204548, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204546, NM(183), SITE(131682), t204547, uint32_t(4)); }); });
(void)({ const Value t204549 = P14_87359; ({ const Value t204550[] = {({ const Value t204551[] = {TX(10650)}; call(G.shut_3784, undefined, t204551, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204549, NM(1806), SITE(131683), t204550, uint32_t(4)); }); });
(void)({ const Value t204552 = P14_87359; ({ const Value t204553[] = {({ const Value t204554[] = {TX(10651)}; call(G.half2_3782, undefined, t204554, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t204552, NM(236), SITE(131684), t204553, uint32_t(4)); }); });
(void)({ const Value t204555 = P14_87359; ({ const Value t204556[] = {({ const Value t204557[] = {TX(10651)}; call(G.half2_3782, undefined, t204557, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t204555, NM(183), SITE(131685), t204556, uint32_t(4)); }); });
(void)({ const Value t204558 = P14_87359; ({ const Value t204559[] = {({ const Value t204560[] = {TX(10652)}; call(G.half2_3782, undefined, t204560, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t204558, NM(236), SITE(131686), t204559, uint32_t(4)); }); });
(void)({ const Value t204561 = P14_87359; ({ const Value t204562[] = {({ const Value t204563[] = {TX(10653)}; call(G.half2_3782, undefined, t204563, uint32_t(1)); }), TX(1424)}; invoke(t204561, NM(181), SITE(131687), t204562, uint32_t(2)); }); });
{ double y_87362 = 50.6;
for (; (y_87362 < 64.0); (void)(y_87362 = (y_87362 + 2.3))) {
(void)({ const Value t204565 = P14_87359; ({ const Value t204566[] = {glue({TX(1643), ({ const Value t204567[] = {Value(((-45.6) + ((y_87362 - 50.0) * 0.2)))}; call(G.R_3778, undefined, t204567, uint32_t(1)); }), TX(1), ({ const Value t204568[] = {Value(y_87362)}; call(G.R_3778, undefined, t204568, uint32_t(1)); }), TX(9242), ({ const Value t204569[] = {Value((45.6 - ((y_87362 - 50.0) * 0.2)))}; call(G.R_3778, undefined, t204569, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t204565, NM(183), SITE(131688), t204566, uint32_t(4)); }); });
} }
{ double x_87363 = 5.6;
for (; (x_87363 < 44.0); (void)(x_87363 = (x_87363 + 5.6))) {
(void)({ const Value t204571 = P14_87359; ({ const Value t204572[] = {glue({TX(1643), ({ const Value t204573[] = {Value(x_87363)}; call(G.R_3778, undefined, t204573, uint32_t(1)); }), TX(10654), ({ const Value t204574[] = {Value((x_87363 * 0.97))}; call(G.R_3778, undefined, t204574, uint32_t(1)); }), TX(10655)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t204571, NM(1805), SITE(131689), t204572, uint32_t(4)); }); });
} }
(void)({ const Value t204575 = P14_87359; ({ const Value t204576[] = {({ const Value t204577[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3786, undefined, t204577, uint32_t(3)); }), TX(1355), Value(0.3)}; invoke(t204575, NM(96), SITE(131690), t204576, uint32_t(3)); }); });
(void)({ const Value t204578 = P14_87359; ({ const Value t204579[] = {({ const Value t204580[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3786, undefined, t204580, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t204578, NM(1805), SITE(131691), t204579, uint32_t(4)); }); });
(void)({ const Value t204581 = P14_87359; ({ const Value t204582[] = {({ const Value t204583[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3786, undefined, t204583, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204581, NM(1806), SITE(131692), t204582, uint32_t(4)); }); });
(void)({ const Value t204584 = P14_87359; ({ const Value t204585[] = {({ const Value t204586[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3786, undefined, t204586, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t204584, NM(1805), SITE(131693), t204585, uint32_t(4)); }); });
(void)({ const Value t204587 = P14_87359; ({ const Value t204588[] = {TX(180), ({ const Value t204589[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3786, undefined, t204589, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t204587, NM(257), SITE(131694), t204588, uint32_t(3)); }); });
(void)({ const Value t204590 = P14_87359; ({ const Value t204591[] = {({ const Value t204592[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3786, undefined, t204592, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204590, NM(1806), SITE(131695), t204591, uint32_t(4)); }); });
for (Walk t204593(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t204593.next();) { Value x_87364 = t204593.now();
(void)({ const Value t204594 = P14_87359; ({ const Value t204595[] = {glue({TX(1643), x_87364, TX(1), ({ const Value t204596[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_87364) - 60.0), 2.0)))))}; call(G.R_3778, undefined, t204596, uint32_t(1)); }), TX(9582), ({ const Value t204597[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_87364) - 60.0), 2.0)))))}; call(G.R_3778, undefined, t204597, uint32_t(1)); })}), Value(0.22), TX(2510), Value(0.4)}; invoke(t204594, NM(1805), SITE(131696), t204595, uint32_t(4)); }); });
}
(void)({ const Value t204598 = P14_87359; ({ const Value t204599[] = {({ const Value t204600[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_3787, undefined, t204600, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204598, NM(96), SITE(131697), t204599, uint32_t(3)); }); });
(void)({ const Value t204601 = P14_87359; ({ const Value t204602[] = {TX(1857), ({ const Value t204603[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t204603, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t204601, NM(257), SITE(131698), t204602, uint32_t(3)); }); });
Value u_87361 = ({ const Value t204604[] = {TX(10634)}; call(G.half2_3782, undefined, t204604, uint32_t(1)); });
(void)({ const Value t204605 = P14_87359; ({ const Value t204606[] = {u_87361, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204605, NM(236), SITE(131699), t204606, uint32_t(4)); }); });
(void)({ const Value t204607 = P14_87359; ({ const Value t204608[] = {u_87361, Value(0.4), TX(1424), Value(0.7)}; invoke(t204607, NM(183), SITE(131700), t204608, uint32_t(4)); }); });
(void)({ const Value t204609 = P14_87359; ({ const Value t204610[] = {({ const Value t204611[] = {TX(10635)}; call(G.arch2_3783, undefined, t204611, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204609, NM(183), SITE(131701), t204610, uint32_t(4)); }); });
(void)({ const Value t204612 = P14_87359; ({ const Value t204613[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t204612, NM(573), SITE(131702), t204613, uint32_t(4)); }); });
(void)({ const Value t204614 = P14_87359; ({ const Value t204615[] = {({ const Value t204616[] = {TX(10656)}; call(G.run4_3785, undefined, t204616, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.65)}; invoke(t204614, NM(1805), SITE(131703), t204615, uint32_t(4)); }); });
return undefined;
}
// draw 122620
Value w14861(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87371 = c[0]; 
Value c2_87372 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t204704[] = {P14_87371, Value(7.0), Value(26.0)}; call(G.stalks_3796, undefined, t204704, uint32_t(3)); });
(void)({ const Value t204705 = P14_87371; ({ const Value t204706[] = {({ const Value t204707[] = {TX(10668)}; call(G.half2_3782, undefined, t204707, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t204705, NM(236), SITE(131732), t204706, uint32_t(4)); }); });
(void)({ const Value t204708 = P14_87371; ({ const Value t204709[] = {({ const Value t204710[] = {TX(10669)}; call(G.arch2_3783, undefined, t204710, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204708, NM(183), SITE(131733), t204709, uint32_t(4)); }); });
(void)({ const Value t204711 = P14_87371; ({ const Value t204712[] = {({ const Value t204713[] = {TX(10670)}; call(G.arch2_3783, undefined, t204713, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204711, NM(183), SITE(131734), t204712, uint32_t(4)); }); });
for (Walk t204714(listed({Value((-1.0)), Value(1.0)})); t204714.next();) { Value k_87373 = t204714.now();
{
Value d_87374 = ({ const Value t204715[] = {glue({Value((3.0 * num(k_87373))), TX(10671), Value((9.0 * num(k_87373))), TX(10671), Value((15.4 * num(k_87373))), TX(10672), Value((12.6 * num(k_87373))), TX(10673), Value((7.0 * num(k_87373))), TX(10674)})}; call(G.shut_3784, undefined, t204715, uint32_t(1)); });
(void)({ const Value t204716 = P14_87371; ({ const Value t204717[] = {d_87374, c2_87372}; invoke(t204716, NM(181), SITE(131735), t204717, uint32_t(2)); }); });
(void)({ const Value t204718 = P14_87371; ({ const Value t204719[] = {d_87374, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t204718, NM(236), SITE(131736), t204719, uint32_t(4)); }); });
(void)({ const Value t204720 = P14_87371; ({ const Value t204721[] = {d_87374, Value(0.3), TX(1424), Value(0.5)}; invoke(t204720, NM(183), SITE(131737), t204721, uint32_t(4)); }); });
}
}
(void)({ const Value t204722[] = {P14_87371, Value(19.4), Value(2.3), c2_87372}; call(G.rim2_3793, undefined, t204722, uint32_t(4)); });
(void)({ const Value t204723 = P14_87371; ({ const Value t204724[] = {({ const Value t204725[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3786, undefined, t204725, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204723, NM(183), SITE(131738), t204724, uint32_t(4)); }); });
return undefined;
}
// rear 123332
Value w14885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87507 = c[0]; 
(void)({ const Value t206036 = P14_87507; ({ const Value t206037[] = {TX(10897), Value(1.2), TX(1424), Value(1.0)}; invoke(t206036, NM(1805), SITE(132177), t206037, uint32_t(4)); }); });
(void)({ const Value t206038 = P14_87507; ({ const Value t206039[] = {({ const Value t206040[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3786, undefined, t206040, uint32_t(4)); }), TX(1424)}; invoke(t206038, NM(96), SITE(132178), t206039, uint32_t(2)); }); });
(void)({ const Value t206041 = P14_87507; ({ const Value t206042[] = {({ const Value t206043[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_3786, undefined, t206043, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t206041, NM(1806), SITE(132179), t206042, uint32_t(4)); }); });
(void)({ const Value t206044[] = {P14_87507, ({ const Value t206045[] = {TX(10898)}; call(G.run4_3785, undefined, t206045, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3808, undefined, t206044, uint32_t(5)); });
(void)({ const Value t206046[] = {P14_87507, TX(10899), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206046, uint32_t(5)); });
(void)({ const Value t206047 = P14_87507; ({ const Value t206048[] = {({ const Value t206049[] = {TX(10900)}; call(G.half2_3782, undefined, t206049, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206047, NM(181), SITE(132180), t206048, uint32_t(2)); }); });
(void)({ const Value t206050 = P14_87507; ({ const Value t206051[] = {({ const Value t206052[] = {TX(10901)}; call(G.half2_3782, undefined, t206052, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t206050, NM(181), SITE(132181), t206051, uint32_t(2)); }); });
(void)({ const Value t206053[] = {P14_87507, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206053, uint32_t(3)); });
(void)({ const Value t206054[] = {P14_87507, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t206054, uint32_t(2)); });
(void)({ const Value t206055[] = {P14_87507, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t206055, uint32_t(2)); });
(void)({ const Value t206056[] = {P14_87507, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206056, uint32_t(3)); });
(void)({ const Value t206057[] = {P14_87507, Value(138.0)}; call(G.hat2_3803, undefined, t206057, uint32_t(2)); });
(void)({ const Value t206058[] = {P14_87507, ({ const Value t206059[] = {TX(10902)}; call(G.half2_3782, undefined, t206059, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_3801, undefined, t206058, uint32_t(4)); });
(void)({ const Value t206060 = P14_87507; ({ const Value t206061[] = {({ const Value t206062[] = {TX(10903)}; call(G.shut_3784, undefined, t206062, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t206060, NM(96), SITE(132182), t206061, uint32_t(2)); }); });
(void)({ const Value t206063 = P14_87507; ({ const Value t206064[] = {({ const Value t206065[] = {TX(10903)}; call(G.shut_3784, undefined, t206065, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t206063, NM(1805), SITE(132183), t206064, uint32_t(4)); }); });
Value e_87508 = ({ const Value t206066[] = {TX(10904)}; call(G.shut_3784, undefined, t206066, uint32_t(1)); });
(void)({ const Value t206067 = P14_87507; ({ const Value t206068[] = {e_87508, TX(2531)}; invoke(t206067, NM(181), SITE(132184), t206068, uint32_t(2)); }); });
(void)({ const Value t206069 = P14_87507; ({ const Value t206070[] = {e_87508, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t206069, NM(236), SITE(132185), t206070, uint32_t(4)); }); });
(void)({ const Value t206071 = P14_87507; ({ const Value t206072[] = {e_87508, Value(0.4), TX(1424), Value(0.7)}; invoke(t206071, NM(183), SITE(132186), t206072, uint32_t(4)); }); });
(void)({ const Value t206073 = P14_87507; ({ const Value t206074[] = {({ const Value t206075[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_3786, undefined, t206075, uint32_t(3)); }), TX(1424)}; invoke(t206073, NM(181), SITE(132187), t206074, uint32_t(2)); }); });
(void)({ const Value t206076 = P14_87507; ({ const Value t206077[] = {({ const Value t206078[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_3786, undefined, t206078, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206076, NM(181), SITE(132188), t206077, uint32_t(2)); }); });
(void)({ const Value t206079 = P14_87507; ({ const Value t206080[] = {({ const Value t206081[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_3786, undefined, t206081, uint32_t(3)); }), TX(1424)}; invoke(t206079, NM(181), SITE(132189), t206080, uint32_t(2)); }); });
(void)({ const Value t206082 = P14_87507; ({ const Value t206083[] = {({ const Value t206084[] = {TX(10905)}; call(G.half2_3782, undefined, t206084, uint32_t(1)); }), TX(1424)}; invoke(t206082, NM(181), SITE(132190), t206083, uint32_t(2)); }); });
(void)({ const Value t206085 = P14_87507; ({ const Value t206086[] = {({ const Value t206087[] = {TX(10906)}; call(G.shut_3784, undefined, t206087, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t206085, NM(96), SITE(132191), t206086, uint32_t(2)); }); });
(void)({ const Value t206088 = P14_87507; ({ const Value t206089[] = {({ const Value t206090[] = {TX(10906)}; call(G.shut_3784, undefined, t206090, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t206088, NM(1805), SITE(132192), t206089, uint32_t(4)); }); });
(void)({ const Value t206091 = P14_87507; ({ const Value t206092[] = {({ const Value t206093[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_3786, undefined, t206093, uint32_t(3)); }), TX(2531)}; invoke(t206091, NM(96), SITE(132193), t206092, uint32_t(2)); }); });
(void)({ const Value t206094 = P14_87507; ({ const Value t206095[] = {({ const Value t206096[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_3787, undefined, t206096, uint32_t(5)); }), TX(2531)}; invoke(t206094, NM(181), SITE(132194), t206095, uint32_t(2)); }); });
(void)({ const Value t206097[] = {P14_87507, Value(31.65), Value(18.0)}; call(G.tread_3807, undefined, t206097, uint32_t(3)); });
(void)({ const Value t206098 = P14_87507; ({ const Value t206099[] = {({ const Value t206100[] = {TX(10907)}; call(G.half2_3782, undefined, t206100, uint32_t(1)); }), TX(1424)}; invoke(t206098, NM(181), SITE(132195), t206099, uint32_t(2)); }); });
(void)({ const Value t206101 = P14_87507; ({ const Value t206102[] = {TX(10908), Value(1.3), TX(1424), Value(1.0)}; invoke(t206101, NM(1805), SITE(132196), t206102, uint32_t(4)); }); });
(void)({ const Value t206103 = P14_87507; ({ const Value t206104[] = {({ const Value t206105[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_3786, undefined, t206105, uint32_t(4)); }), TX(1424)}; invoke(t206103, NM(96), SITE(132197), t206104, uint32_t(2)); }); });
(void)({ const Value t206106 = P14_87507; ({ const Value t206107[] = {TX(1857), ({ const Value t206108[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_3786, undefined, t206108, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t206106, NM(257), SITE(132198), t206107, uint32_t(3)); }); });
(void)({ const Value t206109 = P14_87507; ({ const Value t206110[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t206109, NM(573), SITE(132199), t206110, uint32_t(4)); }); });
(void)({ const Value t206111 = P14_87507; ({ const Value t206112[] = {({ const Value t206113[] = {TX(10909)}; call(G.half2_3782, undefined, t206113, uint32_t(1)); }), TX(10744)}; invoke(t206111, NM(181), SITE(132200), t206112, uint32_t(2)); }); });
Value t_87509 = ({ const Value t206114[] = {TX(10910)}; call(G.half2_3782, undefined, t206114, uint32_t(1)); });
(void)({ const Value t206115 = P14_87507; ({ const Value t206116[] = {t_87509}; invoke(t206115, NM(181), SITE(132201), t206116, uint32_t(1)); }); });
(void)({ const Value t206117 = P14_87507; ({ const Value t206118[] = {t_87509, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206117, NM(236), SITE(132202), t206118, uint32_t(4)); }); });
(void)({ const Value t206119 = P14_87507; ({ const Value t206120[] = {t_87509, Value(0.4), TX(2505), Value(0.7)}; invoke(t206119, NM(183), SITE(132203), t206120, uint32_t(4)); }); });
(void)({ const Value t206121 = P14_87507; ({ const Value t206122[] = {({ const Value t206123[] = {TX(10911)}; call(G.half2_3782, undefined, t206123, uint32_t(1)); }), TX(1424)}; invoke(t206121, NM(181), SITE(132204), t206122, uint32_t(2)); }); });
(void)({ const Value t206124 = P14_87507; ({ const Value t206125[] = {TX(46), ({ const Value t206126[] = {TX(10912)}; call(G.shut_3784, undefined, t206126, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t206124, NM(257), SITE(132205), t206125, uint32_t(3)); }); });
return undefined;
}
// sym 123500
Value w14891(const Call& c) { Globals& G = *now_; (void)c;     Value d_87534 = c[0]; 
Value s2_87535 = ({ const Value t206336[] = {d_87534}; call(G.cut2_3832, undefined, t206336, uint32_t(1)); });
Value e_87536 = d_87534;
{ double i_87537 = (num(lengthOf(s2_87535, SITE(132279))) - 1.0);
for (; (i_87537 > 0.0); (i_87537 = (i_87537 - 1.0))) {
{
Value pts3_87538 = ({ Arr* t206338 = array(2); spread(t206338, ({ const Value t206339 = element(element(s2_87535, (i_87537 - 1.0)), 1.0); ({ const Value t206340[] = {Value((-2.0))}; invoke(t206339, NM(211), SITE(132280), t206340, uint32_t(1)); }); })); spread(t206338, element(element(s2_87535, i_87537), 1.0)); Value{t206338}; }); Value r_87539 = Value(array());
{ double k_87540 = (num(lengthOf(pts3_87538, SITE(132281))) - 4.0);
for (; (k_87540 >= 0.0); (void)(k_87540 = (k_87540 - 2.0))) {
(void)({ const Value t206342 = r_87539; ({ const Value t206343[] = {Value((-num(element(pts3_87538, k_87540)))), element(pts3_87538, (k_87540 + 1.0))}; invoke(t206342, NM(2), SITE(132282), t206343, uint32_t(2)); }); });
} }
(void)(e_87536 = ({ Value t206346 = e_87536; add(t206346, glue({TX(197), element(element(s2_87535, i_87537), 0.0), ({ const Value t206344 = r_87539; ({ const Value t206345[] = {TX(197)}; invoke(t206344, NM(17), SITE(132283), t206345, uint32_t(1)); }); })})); }));
}
} }
return add(e_87536, TX(2503));
}
// rim3 125131
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88023 = c[0]; Value r_88024 = c[1]; Value t_88025 = c[2]; Value t209065 = c[3]; if (t209065.undef()) t209065 = TX(10744); Value col_88026 = t209065; Value t209066 = c[4]; if (t209066.undef()) t209066 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_88027 = t209066; 
Value e_88028 = ({ const Value t209067[] = {Value(0.0), Value(0.0), r_88024}; call(G.el_3868, undefined, t209067, uint32_t(3)); });
(void)({ const Value t209068 = P14_88023; ({ const Value t209069[] = {e_88028, t_88025, col_88026, Value(1.0)}; invoke(t209068, NM(183), SITE(133376), t209069, uint32_t(4)); }); });
(void)({ const Value t209070 = P14_88023; ({ const Value t209071[] = {({ const Value t209072[] = {Value(0.0), Value(0.0), Value((num(r_88024) - (num(t_88025) * 0.32)))}; call(G.el_3868, undefined, t209072, uint32_t(3)); }), Value((num(t_88025) * 0.3)), TX(1424), Value(0.5)}; invoke(t209070, NM(183), SITE(133377), t209071, uint32_t(4)); }); });
(void)({ const Value t209073 = P14_88023; ({ const Value t209074[] = {glue({TX(1643), Value(((-num(r_88024)) * 0.82)), TX(1), Value(({ double t209075 = (num(r_88024) * 0.57); (t209075 + (num(t_88025) * 0.2)); })), TX(10055), add(r_88024, Value((num(t_88025) * 0.2))), TX(1), add(r_88024, Value((num(t_88025) * 0.2))), TX(6697), Value((num(r_88024) * 0.82)), TX(1), Value(({ double t209076 = (num(r_88024) * 0.57); (t209076 + (num(t_88025) * 0.2)); }))}), Value((num(t_88025) * 0.22)), lit6_88027, Value(0.55)}; invoke(t209073, NM(183), SITE(133378), t209074, uint32_t(4)); }); });
return undefined;
}
// arc 125158
Value w14982(const Call& c) { (void)c;     Value x_88041 = c[0]; Value y_88042 = c[1]; Value r_88043 = c[2]; Value R3_88044 = c[3]; Value a2_88045 = c[4]; Value b_88046 = c[5]; 
double n3_88048 = Jmax(2.0, std::ceil((std::fabs((num(b_88046) - num(a2_88045))) / 8.0))); Value o_88049 = Value(array());
{ double i_88052 = 0.0;
for (; (i_88052 <= n3_88048); (i_88052 = (i_88052 + 1.0))) {
(void)({ const Value t209113 = o_88049; ({ const Value t209114[] = {f14983(R3_88044, add(a2_88045, Value((({ double t209115 = (num(b_88046) - num(a2_88045)); (t209115 * i_88052); }) / n3_88048))), x_88041, y_88042)}; invoke(t209113, NM(2), SITE(133392), t209114, uint32_t(1)); }); });
} }
{ double i_88053 = n3_88048;
for (; (i_88053 >= 0.0); (i_88053 = (i_88053 - 1.0))) {
(void)({ const Value t209117 = o_88049; ({ const Value t209118[] = {f14983(r_88043, add(a2_88045, Value((({ double t209119 = (num(b_88046) - num(a2_88045)); (t209119 * i_88053); }) / n3_88048))), x_88041, y_88042)}; invoke(t209117, NM(2), SITE(133393), t209118, uint32_t(1)); }); });
} }
return add(add(TX(1643), ({ const Value t209120 = o_88049; ({ const Value t209121[] = {TX(2502)}; invoke(t209120, NM(17), SITE(133394), t209121, uint32_t(1)); }); })), TX(2503));
}
// c2 126897
Value f15050(Value u_88436, Value v_88437, Value x02_88427, Box* x_88434, Value y12_88430, Value y02_88429, Value x12_88428, Value P14_88426, Value col_88432, Value a2_88433) { 
double k0_88438 = Jmax(0.0, ({ double t212062 = (num(x02_88427) - num(x_88434->v)); (t212062 / (num(y12_88430) - num(y02_88429))); })); double k1_88439 = Jmin(1.0, ({ double t212063 = (num(x12_88428) - num(x_88434->v)); (t212063 / (num(y12_88430) - num(y02_88429))); }));
if ((k1_88439 > k0_88438)) {
(void)({ const Value t212064 = P14_88426; ({ const Value t212065[] = {glue({TX(1643), ({ Value t212066 = x_88434->v; add(t212066, Value(((num(y12_88430) - num(y02_88429)) * k0_88438))); }), TX(1), add(u_88436, Value(((num(v_88437) - num(u_88436)) * k0_88438))), TX(2502), ({ Value t212067 = x_88434->v; add(t212067, Value(((num(y12_88430) - num(y02_88429)) * k1_88439))); }), TX(1), add(u_88436, Value(((num(v_88437) - num(u_88436)) * k1_88439)))}), Value(0.4), col_88432, a2_88433}; invoke(t212064, NM(1805), SITE(134537), t212065, uint32_t(4)); }); });
}
return undefined;
}
// q2 127012
Value f15058(double d_88483) { 
return glue({TX(1643), Value((10.4 - d_88483)), TX(1), Value((65.6 - d_88483)), TX(2526), Value((10.4 - d_88483)), TX(1), Value((64.4 - d_88483)), TX(197), Value((11.0 - d_88483)), TX(1), Value((64.0 - d_88483)), TX(197), Value((12.4 - d_88483)), TX(1), Value((64.0 - d_88483)), TX(12165), Value((64.3 - d_88483)), TX(2526), Value((77.0 + d_88483)), TX(1), Value((64.4 - d_88483)), TX(197), Value((77.6 + d_88483)), TX(1), Value((65.4 - d_88483)), TX(197), Value((77.8 + d_88483)), TX(12166), Value((77.8 + d_88483)), TX(1), Value((76.8 + d_88483)), TX(197), Value((76.6 + d_88483)), TX(1), Value((77.4 + d_88483)), TX(12167), Value((77.6 + d_88483)), TX(12168), Value((78.0 + d_88483)), TX(2526), Value((11.0 - d_88483)), TX(1), Value((78.0 + d_88483)), TX(197), Value((10.4 - d_88483)), TX(1), Value((77.4 + d_88483)), TX(197), Value((10.4 - d_88483)), TX(1), Value((76.4 + d_88483)), TX(2503)});
}
// flick2 129787
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89156 = c[0]; Value x_89157 = c[1]; Value y_89158 = c[2]; 
(void)({ const Value t217454 = P14_89156; ({ const Value t217455[] = {({ const Value t217456[] = {x_89157, y_89158, Value(1.3)}; call(G.ov2_3786, undefined, t217456, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217454, NM(181), SITE(136507), t217455, uint32_t(2)); }); });
(void)({ const Value t217457 = P14_89156; ({ const Value t217458[] = {({ const Value t217459[] = {x_89157, y_89158, Value(0.8)}; call(G.ov2_3786, undefined, t217459, uint32_t(3)); }), TX(1424)}; invoke(t217457, NM(181), SITE(136508), t217458, uint32_t(2)); }); });
(void)({ const Value t217460 = P14_89156; ({ const Value t217461[] = {glue({TX(1643), x_89157, TX(1), y_89158, TX(13152)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t217460, NM(183), SITE(136509), t217461, uint32_t(4)); }); });
return undefined;
}
// front 130066
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89224 = c[0]; 
(void)({ const Value t217954 = P14_89224; ({ const Value t217955[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t217954, NM(539), SITE(136703), t217955, uint32_t(3)); }); });
if (!truthy(get(get(P14_89224, NM(112), SITE(136704)), NM(978), SITE(136705)))) {
{
Value W8_89233 = TX(13258);
(void)({ const Value t217956 = P14_89224; ({ const Value t217957[] = {W8_89233, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217956, NM(181), SITE(136706), t217957, uint32_t(2)); }); });
(void)({ const Value t217958 = P14_89224; ({ const Value t217959[] = {W8_89233, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217958, NM(236), SITE(136707), t217959, uint32_t(4)); }); });
(void)({ const Value t217960 = P14_89224; ({ const Value t217961[] = {TX(13257), TX(1446)}; invoke(t217960, NM(96), SITE(136708), t217961, uint32_t(2)); }); });
}
}
Value H6_89225 = ({ const Value t217962[] = {TX(13259)}; call(G.half2_3782, undefined, t217962, uint32_t(1)); });
(void)({ const Value t217963 = P14_89224; ({ const Value t217964[] = {H6_89225, TX(1446)}; invoke(t217963, NM(181), SITE(136709), t217964, uint32_t(2)); }); });
(void)({ const Value t217965 = P14_89224; ({ const Value t217966[] = {H6_89225, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217965, NM(236), SITE(136710), t217966, uint32_t(4)); }); });
Value B12_89226 = ({ const Value t217967[] = {TX(13260)}; call(G.half2_3782, undefined, t217967, uint32_t(1)); });
(void)({ const Value t217968 = P14_89224; ({ const Value t217969[] = {B12_89226, TX(1446)}; invoke(t217968, NM(181), SITE(136711), t217969, uint32_t(2)); }); });
(void)({ const Value t217970 = P14_89224; ({ const Value t217971[] = {B12_89226, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.14), TX(1424), Value(0.08)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.46), TX(1575), Value(0.02)}), listed({Value(0.6), TX(1575), Value(0.2)}), listed({Value(0.64), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t217970, NM(236), SITE(136712), t217971, uint32_t(4)); }); });
(void)({ const Value t217972 = P14_89224; ({ const Value t217973[] = {B12_89226, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.06), TX(1424), Value(0.06)}), listed({Value(0.16), TX(1575), Value(0.16)}), listed({Value(0.27), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(0.73), TX(1424), Value(0.1)}), listed({Value(0.84), TX(1575), Value(0.16)}), listed({Value(0.94), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.32)})})}; invoke(t217972, NM(1804), SITE(136713), t217973, uint32_t(4)); }); });
for (Walk t217974(listed({Value(1.0), Value((-1.0))})); t217974.next();) { Value s2_89234 = t217974.now();
(void)({ const Value t217975 = P14_89224; ({ const Value t217976[] = {({ const Value t217977[] = {glue({Value((num(s2_89234) * 58.0)), TX(13261), Value((num(s2_89234) * 64.0)), TX(13262), Value((num(s2_89234) * 58.0)), TX(13263), Value((num(s2_89234) * 50.0)), TX(13264), Value((num(s2_89234) * 43.0)), TX(13264), Value((num(s2_89234) * 48.0)), TX(13195)})}; call(G.shut_3784, undefined, t217977, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.6), TX(1424), Value(0.13)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t217975, NM(236), SITE(136714), t217976, uint32_t(4)); }); });
}
(void)({ const Value t217978 = P14_89224; ({ const Value t217979[] = {({ const Value t217980[] = {TX(13265)}; call(G.run4_3785, undefined, t217980, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.45)}; invoke(t217978, NM(183), SITE(136715), t217979, uint32_t(4)); }); });
Value n3_89227 = ({ const Value t217981[] = {TX(13266)}; call(G.shut_3784, undefined, t217981, uint32_t(1)); });
(void)({ const Value t217982 = P14_89224; ({ const Value t217983[] = {n3_89227, TX(1416)}; invoke(t217982, NM(181), SITE(136716), t217983, uint32_t(2)); }); });
(void)({ const Value t217984 = P14_89224; ({ const Value t217985[] = {n3_89227, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.4), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.85)})})}; invoke(t217984, NM(236), SITE(136717), t217985, uint32_t(4)); }); });
Value F6_89228 = ({ const Value t217986[] = {TX(13267)}; call(G.half2_3782, undefined, t217986, uint32_t(1)); }); Value g_89229 = ({ const Value t217987[] = {TX(13268)}; call(G.half2_3782, undefined, t217987, uint32_t(1)); });
(void)({ const Value t217988[] = {P14_89224, F6_89228, g_89229, Value(66.0), Value(96.0)}; call(G.pane5_3791, undefined, t217988, uint32_t(5)); });
(void)({ const Value t217989 = P14_89224; ({ const Value t217990[] = {({ const Value t217991[] = {TX(13269)}; call(G.shut_3784, undefined, t217991, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t217989, NM(236), SITE(136718), t217990, uint32_t(4)); }); });
(void)({ const Value t217992 = P14_89224; ({ const Value t217993[] = {({ const Value t217994[] = {TX(13270)}; call(G.run4_3785, undefined, t217994, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t217992, NM(183), SITE(136719), t217993, uint32_t(4)); }); });
(void)({ const Value t217995 = P14_89224; ({ const Value t217996[] = {({ const Value t217997[] = {TX(13271)}; call(G.run4_3785, undefined, t217997, uint32_t(1)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t217995, NM(183), SITE(136720), t217996, uint32_t(4)); }); });
{ double i_89235 = 0.0;
for (; (i_89235 < 5.0); (i_89235 = (i_89235 + 1.0))) {
{
double y_89236 = (57.6 + (i_89235 * 1.75)); double a2_89237 = (66.0 + (i_89235 * 0.6)); double b_89238 = (92.0 - (i_89235 * 1.7));
(void)({ const Value t217999 = P14_89224; ({ const Value t218000[] = {glue({TX(1643), Value(a2_89237), TX(1), Value(y_89236), TX(2502), Value(b_89238), TX(1), Value((y_89236 - 0.5))}), Value(0.8), TX(1424), Value(0.62)}; invoke(t217999, NM(1805), SITE(136721), t218000, uint32_t(4)); }); });
(void)({ const Value t218001 = P14_89224; ({ const Value t218002[] = {glue({TX(1643), Value(a2_89237), TX(1), Value((y_89236 + 0.55)), TX(2502), Value(b_89238), TX(1), Value((y_89236 + 0.05))}), Value(0.3), TX(1575), Value(0.45)}; invoke(t218001, NM(1805), SITE(136722), t218002, uint32_t(4)); }); });
}
} }
Value L3_89230 = ({ const Value t218003[] = {TX(13272)}; call(G.shut_3784, undefined, t218003, uint32_t(1)); });
(void)({ const Value t218004 = P14_89224; ({ const Value t218005[] = {L3_89230, TX(1446)}; invoke(t218004, NM(96), SITE(136723), t218005, uint32_t(2)); }); });
(void)({ const Value t218006 = P14_89224; ({ const Value t218007[] = {L3_89230, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.12)}), listed({Value(0.5), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t218006, NM(1806), SITE(136724), t218007, uint32_t(4)); }); });
(void)({ const Value t218008 = P14_89224; ({ const Value t218009[] = {({ const Value t218010[] = {TX(13273)}; call(G.shut_3784, undefined, t218010, uint32_t(1)); }), TX(1424), Value(0.16)}; invoke(t218008, NM(96), SITE(136725), t218009, uint32_t(3)); }); });
for (Walk t218011(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t218011.next();) { const Value t218012 = listOf(t218011.now()); Value r_89239 = element(t218012, 0.0); Value c2_89240 = element(t218012, 1.0);
(void)({ const Value t218013 = P14_89224; ({ const Value t218014[] = {({ const Value t218015[] = {Value(86.0), Value(43.0), r_89239}; call(G.ov2_3786, undefined, t218015, uint32_t(3)); }), c2_89240}; invoke(t218013, NM(96), SITE(136726), t218014, uint32_t(2)); }); });
}
(void)({ const Value t218016 = P14_89224; ({ const Value t218017[] = {TX(180), ({ const Value t218018[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3786, undefined, t218018, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t218016, NM(257), SITE(136727), t218017, uint32_t(3)); }); });
(void)({ const Value t218019 = P14_89224; ({ const Value t218020[] = {({ const Value t218021[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3786, undefined, t218021, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t218019, NM(1806), SITE(136728), t218020, uint32_t(4)); }); });
(void)({ const Value t218022 = P14_89224; ({ const Value t218023[] = {TX(13274), Value(0.25), TX(2532), Value(0.5)}; invoke(t218022, NM(1805), SITE(136729), t218023, uint32_t(4)); }); });
(void)({ const Value t218024 = P14_89224; ({ const Value t218025[] = {TX(1857), ({ const Value t218026[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3786, undefined, t218026, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t218024, NM(257), SITE(136730), t218025, uint32_t(3)); }); });
(void)({ const Value t218027 = P14_89224; ({ const Value t218028[] = {({ const Value t218029[] = {TX(13275)}; call(G.shut_3784, undefined, t218029, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218027, NM(1806), SITE(136731), t218028, uint32_t(4)); }); });
(void)({ const Value t218030 = P14_89224; ({ const Value t218031[] = {({ const Value t218032[] = {TX(13276)}; call(G.shut_3784, undefined, t218032, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t218030, NM(1806), SITE(136732), t218031, uint32_t(4)); }); });
(void)({ const Value t218033 = P14_89224; ({ const Value t218034[] = {L3_89230, Value(0.5), TX(1424), Value(0.7)}; invoke(t218033, NM(1805), SITE(136733), t218034, uint32_t(4)); }); });
for (Walk t218035(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t218035.next();) { const Value t218036 = listOf(t218035.now()); Value x_89241 = element(t218036, 0.0); Value y_89242 = element(t218036, 1.0);
(void)({ const Value t218037 = P14_89224; ({ const Value t218038[] = {({ const Value t218039[] = {x_89241, y_89242, Value(0.5)}; call(G.ov2_3786, undefined, t218039, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t218037, NM(96), SITE(136734), t218038, uint32_t(3)); }); });
}
Value M7_89231 = ({ const Value t218040[] = {TX(13277)}; call(G.half2_3782, undefined, t218040, uint32_t(1)); });
(void)({ const Value t218041 = P14_89224; ({ const Value t218042[] = {M7_89231, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t218041, NM(181), SITE(136735), t218042, uint32_t(2)); }); });
(void)({ const Value t218043 = P14_89224; ({ const Value t218044[] = {M7_89231, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t218043, NM(236), SITE(136736), t218044, uint32_t(4)); }); });
(void)({ const Value t218045 = P14_89224; ({ const Value t218046[] = {TX(13278), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t218045, NM(1805), SITE(136737), t218046, uint32_t(4)); }); });
(void)({ const Value t218047 = P14_89224; ({ const Value t218048[] = {({ const Value t218049[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_3787, undefined, t218049, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t218047, NM(181), SITE(136738), t218048, uint32_t(2)); }); });
(void)({ const Value t218050 = P14_89224; ({ const Value t218051[] = {({ const Value t218052[] = {TX(13279)}; call(G.half2_3782, undefined, t218052, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t218050, NM(183), SITE(136739), t218051, uint32_t(4)); }); });
Value S37_89232 = ({ const Value t218053[] = {TX(13280)}; call(G.half2_3782, undefined, t218053, uint32_t(1)); });
(void)({ const Value t218054 = P14_89224; ({ const Value t218055[] = {S37_89232, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218054, NM(181), SITE(136740), t218055, uint32_t(2)); }); });
(void)({ const Value t218056 = P14_89224; ({ const Value t218057[] = {S37_89232, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218056, NM(236), SITE(136741), t218057, uint32_t(4)); }); });
return undefined;
}
// function 133243
Value w15498(const Call& c) { Globals& G = *now_; (void)c;   const Value o_90999 = c.fn->held_()[0]; const Value H6_90992 = c.fn->held_()[1];   
return ({ const Value t222605[] = {o_90999, H6_90992}; call(G.stands2_4070, undefined, t222605, uint32_t(2)); });
}
// f 134938
Value w15669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92006 = c[0]; Value col_92007 = c[1]; Value t225182 = c[2]; if (t225182.undef()) t225182 = Value(1.0); Value a2_92008 = t225182; Value t225183 = c[3]; if (t225183.undef()) t225183 = Value(0.0); Value o_92009 = t225183; 
(void)({ const Value t225184 = get(self, NM(633), SITE(141997)); ({ const Value t225185[] = {({ const Value t225186 = self; ({ const Value t225187[] = {t_92006, Value(true), o_92009}; invoke(t225186, NM(217), SITE(141998), t225187, uint32_t(3)); }); }), col_92007, a2_92008}; invoke(t225184, NM(181), SITE(141999), t225185, uint32_t(3)); }); });
return undefined;
}
// function 135814
Value w15747(const Call& c) { (void)c;   const double w_92333 = num(c.fn->held_()[0]);  const Value t226425 = listOf(c[0]); Value u_92334 = element(t226425, 0.0); Value v_92335 = element(t226425, 1.0); 
return listed({Value((num(u_92334) - (w_92333 * 0.16))), add(v_92335, Value((w_92333 * 0.16)))});
}
// lamps 136686
Value w15809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// draw 137429
Value w15875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92828 = c[0]; Value px3_92829 = c[1]; Value py2_92830 = c[2]; Value k_92831 = c[3]; Value span7_92832 = c[4]; Value t228263 = c[5]; if (t228263.undef()) t228263 = null; Value from3_92833 = t228263; 
if ((((!G.DOM10_4191 || !truthy(lengthOf(get(self, NM(183), SITE(143921)), SITE(143922)))) || less(get(self, NM(1275), SITE(143923)), Value(0.05), 0)) || less(k_92831, Value(9.0), 0))) {
return undefined;
}
double calm2_92834 = (1.0 - num(({ const Value t228264[] = {get(self, NM(273), SITE(143924)), Value(3.0), Value(9.0)}; call(G.ease8_4193, undefined, t228264, uint32_t(3)); })));
if ((calm2_92834 <= 0.02)) {
return undefined;
}
Value M7_92835 = ({ const Value t228265 = x_92828; invoke(t228265, NM(215), SITE(143925), nullptr, uint32_t(0)); }); Value D9_92836 = get(M7_92835, NM(95), SITE(143926)); Value cv_92837 = get(x_92828, NM(1498), SITE(143927));
if ((!less(D9_92836, Value(0.0), 1) || (std::fabs(num(get(M7_92835, NM(96), SITE(143928)))) > 0.01))) {
return undefined;
}
double L3_92838 = (num(add(span7_92832, Value(0.75))) * num(k_92831)); double T4_92839 = (1.5 * num(k_92831)); double X02_92840 = Jmax(0.0, std::floor(num(({ double t228266 = ((num(px3_92829) - L3_92838) * num(D9_92836)); add(Value(t228266), get(M7_92835, NM(216), SITE(143929))); })))); double Y02_92841 = Jmax(0.0, std::floor(num(({ double t228267 = ((num(py2_92830) - T4_92839) * num(D9_92836)); add(Value(t228267), get(M7_92835, NM(181), SITE(143930))); })))); double W8_92842 = (({ Value t228269 = get(cv_92837, NM(27), SITE(143931)); Jmin(num(t228269), std::ceil(num(({ double t228268 = (num(add(px3_92829, Value(L3_92838))) * num(D9_92836)); add(Value(t228268), get(M7_92835, NM(216), SITE(143932))); })))); }) - X02_92840); double H6_92843 = (({ Value t228271 = get(cv_92837, NM(40), SITE(143933)); Jmin(num(t228271), std::ceil(num(({ double t228270 = (num(py2_92830) * num(D9_92836)); add(Value(t228270), get(M7_92835, NM(181), SITE(143934))); })))); }) - Y02_92841);
if (((W8_92842 < 8.0) || (H6_92843 < 8.0))) {
return undefined;
}
if (equal(get(x_92828, NM(312), SITE(143935)), Value(true))) {
return ({ const Value t228272 = self; ({ const Value t228273[] = {x_92828, from3_92833, made(SHAPE(2184), {px3_92829, py2_92830, k_92831, span7_92832, D9_92836, Value(X02_92840), Value(Y02_92841), Value(W8_92842), Value(H6_92843), Value(calm2_92834), get(M7_92835, NM(216), SITE(143936)), get(M7_92835, NM(181), SITE(143937))})}; invoke(t228272, NM(2414), SITE(143938), t228273, uint32_t(3)); }); });
}
if (truthy(get(x_92828, NM(790), SITE(143939)))) {
return undefined;
}
double ox_92844 = X02_92840; double oy_92845 = Y02_92841; Value src_92846 = from3_92833;
if (!truthy(src_92846)) {
{
(void)(ox_92844 = (oy_92845 = 0.0));
(void)(src_92846 = (G.shot_4197 = ({ const Value t228274[] = {G.shot_4197, Value(W8_92842), Value(H6_92843)}; call(G.paper_4199, undefined, t228274, uint32_t(3)); })));
Value g_92847 = ({ const Value t228275 = G.shot_4197; ({ const Value t228276[] = {TX(19)}; invoke(t228275, NM(41), SITE(143940), t228276, uint32_t(1)); }); });
(void)({ const Value t228277 = TX(2418); set(g_92847, NM(220), t228277, SITE(143941)); t228277; });
(void)({ const Value t228278 = g_92847; ({ const Value t228279[] = {cv_92837, Value(X02_92840), Value(Y02_92841), Value(W8_92842), Value(H6_92843), Value(0.0), Value(0.0), Value(W8_92842), Value(H6_92843)}; invoke(t228278, NM(46), SITE(143942), t228279, uint32_t(9)); }); });
}
}
for (Walk t228280(get(self, NM(183), SITE(143943))); t228280.next();) { Value q2_92848 = t228280.now();
{
double u_92849 = ({ Value t228281 = get(q2_92848, NM(1136), SITE(143944)); (num(t228281) / num(get(q2_92848, NM(873), SITE(143945)))); }); double a2_92850 = (({ double t228282 = (std::sin((M_PI * Jmin(1.0, (((u_92849 * 1.6) > 1.0) ? (0.5 + ((u_92849 - 0.625) / 0.75)) : (u_92849 * 0.8))))) * num(get(q2_92848, NM(1394), SITE(143946)))); (t228282 * num(get(self, NM(1275), SITE(143947)))); }) * calm2_92834); double up6_92851 = ({ Value t228283 = get(q2_92848, NM(1136), SITE(143948)); (num(t228283) * num(get(q2_92848, NM(380), SITE(143949)))); }); double tall2_92852 = (Jmin(num(get(q2_92848, NM(1001), SITE(143950))), (0.12 + (up6_92851 * 1.25))) * num(k_92831));
if (((a2_92850 < 0.03) || (tall2_92852 < 5.0))) {
continue;
}
double lean5_92853 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(143951)))))) * num(k_92831)); Value base10_92854 = add(px3_92829, Value(((num(get(q2_92848, NM(53), SITE(143952))) * num(span7_92832)) * num(k_92831))));
double w_92855 = std::ceil((((num(get(q2_92848, NM(299), SITE(143953))) * 3.4) * num(k_92831)) * num(D9_92836))); double h4_92856 = std::ceil((tall2_92852 * num(D9_92836))); double x02_92857 = Jround(((num(({ double t228284 = (num(base10_92854) * num(D9_92836)); add(Value(t228284), get(M7_92835, NM(216), SITE(143954))); })) - X02_92840) - (w_92855 / 2.0))); double y02_92858 = Jround(((num(({ double t228285 = (num(py2_92830) * num(D9_92836)); add(Value(t228285), get(M7_92835, NM(181), SITE(143955))); })) - Y02_92841) - h4_92856)); double sl_92859 = Jmax(1.0, Jround(num(D9_92836)));
(void)(G.cell_4198 = ({ const Value t228286[] = {G.cell_4198, Value(w_92855), Value(h4_92856)}; call(G.paper_4199, undefined, t228286, uint32_t(3)); }));
Value c2_92860 = ({ const Value t228287 = G.cell_4198; ({ const Value t228288[] = {TX(19)}; invoke(t228287, NM(41), SITE(143956), t228288, uint32_t(1)); }); });
(void)({ const Value t228289 = TX(97); set(c2_92860, NM(220), t228289, SITE(143957)); t228289; });
(void)({ const Value t228290 = c2_92860; ({ const Value t228291[] = {Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856)}; invoke(t228290, NM(1771), SITE(143958), t228291, uint32_t(4)); }); });
{ double j_92862 = 0.0;
for (; (j_92862 < h4_92856); (void)(j_92862 = (j_92862 + sl_92859))) {
{
double m3_92863 = (((h4_92856 - j_92862) / num(D9_92836)) / num(k_92831)); double f3_92864 = (1.0 - (j_92862 / h4_92856)); double amp_92865 = ((((num(D9_92836) * num(k_92831)) * 0.034) * a2_92850) * (1.0 - (0.45 * f3_92864))); double dx_92866 = (amp_92865 * num(({ Value t228295 = ({ const Value t228293[] = {Value(((m3_92863 * 6.0) - (up6_92851 * 6.0))), get(q2_92848, NM(77), SITE(143959))}; call(G.noise2_4195, undefined, t228293, uint32_t(2)); }); add(t228295, Value((0.3 * num(({ const Value t228294[] = {Value(((m3_92863 * 13.0) - (up6_92851 * 12.0))), add(get(q2_92848, NM(77), SITE(143960)), Value(3.0))}; call(G.noise2_4195, undefined, t228294, uint32_t(2)); }))))); }))); double dy_92867 = ((amp_92865 * 0.4) * num(({ const Value t228296[] = {Value(((m3_92863 * 7.0) - (up6_92851 * 8.0))), add(get(q2_92848, NM(77), SITE(143961)), Value(5.0))}; call(G.noise2_4195, undefined, t228296, uint32_t(2)); }))); Value sx_92868 = ({ const Value t228297[] = {Value((x02_92857 + dx_92866)), Value(0.0), Value((W8_92842 - 1.0))}; call(G.clamp17_4192, undefined, t228297, uint32_t(3)); }); Value sy_92869 = ({ const Value t228298[] = {Value(((y02_92858 + j_92862) + dy_92867)), Value(0.0), Value((H6_92843 - sl_92859))}; call(G.clamp17_4192, undefined, t228298, uint32_t(3)); }); double sw_92870 = Jmin(w_92855, (W8_92842 - num(sx_92868)));
if ((sw_92870 > 1.0)) {
(void)({ const Value t228299 = c2_92860; ({ const Value t228300[] = {src_92846, add(Value(ox_92844), sx_92868), add(Value(oy_92845), sy_92869), Value(sw_92870), Value(sl_92859), Value(0.0), Value(j_92862), Value(sw_92870), Value(sl_92859)}; invoke(t228299, NM(46), SITE(143962), t228300, uint32_t(9)); }); });
}
}
} }
{
double b_92871 = (((0.02 * num(k_92831)) * num(D9_92836)) * a2_92850);
(void)({ const double t228301 = 0.5; set(c2_92860, NM(45), Value(t228301), SITE(143963)); t228301; });
(void)({ const Value t228302 = c2_92860; ({ const Value t228303[] = {G.cell_4198, Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856), Value(b_92871), Value(((-b_92871) * 0.6)), Value(w_92855), Value(h4_92856)}; invoke(t228302, NM(46), SITE(143964), t228303, uint32_t(9)); }); });
(void)({ const double t228304 = 0.33; set(c2_92860, NM(45), Value(t228304), SITE(143965)); t228304; });
(void)({ const Value t228305 = c2_92860; ({ const Value t228306[] = {G.cell_4198, Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856), Value((-b_92871)), Value((b_92871 * 0.6)), Value(w_92855), Value(h4_92856)}; invoke(t228305, NM(46), SITE(143966), t228306, uint32_t(9)); }); });
(void)({ const double t228307 = 1.0; set(c2_92860, NM(45), Value(t228307), SITE(143967)); t228307; });
}
(void)({ const Value t228308 = TX(1869); set(c2_92860, NM(220), t228308, SITE(143968)); t228308; });
Value G16_92861 = ({ const Value t228309 = c2_92860; ({ const Value t228310[] = {Value(0.0), Value(0.0), Value(w_92855), Value(0.0)}; invoke(t228309, NM(265), SITE(143969), t228310, uint32_t(4)); }); });
(void)({ const Value t228311 = G16_92861; ({ const Value t228312[] = {Value(0.0), TX(1443)}; invoke(t228311, NM(43), SITE(143970), t228312, uint32_t(2)); }); });
(void)({ const Value t228313 = G16_92861; ({ const Value t228314[] = {Value(0.3), TX(13717)}; invoke(t228313, NM(43), SITE(143971), t228314, uint32_t(2)); }); });
(void)({ const Value t228315 = G16_92861; ({ const Value t228316[] = {Value(0.7), TX(13717)}; invoke(t228315, NM(43), SITE(143972), t228316, uint32_t(2)); }); });
(void)({ const Value t228317 = G16_92861; ({ const Value t228318[] = {Value(1.0), TX(1443)}; invoke(t228317, NM(43), SITE(143973), t228318, uint32_t(2)); }); });
(void)({ const Value t228319 = G16_92861; set(c2_92860, NM(25), t228319, SITE(143974)); t228319; });
(void)({ const Value t228320 = c2_92860; ({ const Value t228321[] = {Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856)}; invoke(t228320, NM(44), SITE(143975), t228321, uint32_t(4)); }); });
(void)(G16_92861 = ({ const Value t228322 = c2_92860; ({ const Value t228323[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_92856)}; invoke(t228322, NM(265), SITE(143976), t228323, uint32_t(4)); }); }));
(void)({ const Value t228324 = G16_92861; ({ const Value t228325[] = {Value(0.0), TX(1443)}; invoke(t228324, NM(43), SITE(143977), t228325, uint32_t(2)); }); });
(void)({ const Value t228326 = G16_92861; ({ const Value t228327[] = {Value(0.35), TX(2720)}; invoke(t228326, NM(43), SITE(143978), t228327, uint32_t(2)); }); });
(void)({ const Value t228328 = G16_92861; ({ const Value t228329[] = {Value(0.9), TX(14)}; invoke(t228328, NM(43), SITE(143979), t228329, uint32_t(2)); }); });
(void)({ const Value t228330 = G16_92861; ({ const Value t228331[] = {Value(1.0), TX(1443)}; invoke(t228330, NM(43), SITE(143980), t228331, uint32_t(2)); }); });
(void)({ const Value t228332 = G16_92861; set(c2_92860, NM(25), t228332, SITE(143981)); t228332; });
(void)({ const Value t228333 = c2_92860; ({ const Value t228334[] = {Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856)}; invoke(t228333, NM(44), SITE(143982), t228334, uint32_t(4)); }); });
(void)({ const Value t228335 = x_92828; ({ const Value t228336[] = {G.cell_4198, Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856), Value((((X02_92840 + x02_92857) - num(get(M7_92835, NM(216), SITE(143983)))) / num(D9_92836))), Value((((Y02_92841 + y02_92858) - num(get(M7_92835, NM(181), SITE(143984)))) / num(D9_92836))), Value((w_92855 / num(D9_92836))), Value((h4_92856 / num(D9_92836)))}; invoke(t228335, NM(46), SITE(143985), t228336, uint32_t(9)); }); });
}
}
return undefined;
}
// kick 137776
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value o_93014 = c[0]; Value u_93015 = c[1]; 
(void)({ const Value t228564[] = {o_93014, Value(G.STAND2_4228), Value(0.0), Value(14.0), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228564, uint32_t(6)); });
double b_93016 = ({ Value t228567 = ({ const Value t228565[] = {Value((num(u_93015) * 3.4))}; call(G.ease9_4208, undefined, t228565, uint32_t(1)); }); (num(t228567) * (1.0 - num(({ const Value t228566[] = {Value(((num(u_93015) * 6.0) - 2.4))}; call(G.ease9_4208, undefined, t228566, uint32_t(1)); })))); }); double f3_93017 = ({ Value t228570 = ({ const Value t228568[] = {Value(((num(u_93015) * 6.0) - 2.4))}; call(G.ease9_4208, undefined, t228568, uint32_t(1)); }); (num(t228570) * (1.0 - num(({ const Value t228569[] = {Value(((num(u_93015) * 3.0) - 2.0))}; call(G.ease9_4208, undefined, t228569, uint32_t(1)); })))); });
(void)({ const double t228571 = (((6.0 * b_93016) - (9.0 * f3_93017)) * G.D5_4202); put(o_93014, Value(1.0), Value(t228571)); t228571; });
(void)({ const double t228572 = (((-0.34) * b_93016) + (0.5 * f3_93017)); put(o_93014, Value(6.0), Value(t228572)); t228572; });
(void)({ const double t228573 = ((G.AN_4224 + (0.2 * b_93016)) + (0.2 * f3_93017)); put(o_93014, Value(7.0), Value(t228573)); t228573; });
(void)({ const double t228574 = ((((-42.0) * b_93016) + (14.0 * f3_93017)) * G.D5_4202); put(o_93014, Value(8.0), Value(t228574)); t228574; });
(void)({ const double t228575 = (0.05 + (0.22 * f3_93017)); put(o_93014, Value(9.0), Value(t228575)); t228575; });
(void)({ const double t228576 = (0.03 - (0.2 * f3_93017)); put(o_93014, Value(11.0), Value(t228576)); t228576; });
return undefined;
}
// fx 138072
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93114 = c[0]; Value r_93115 = c[1]; 
return ({ Value t228883 = G.Fx_4252; add(t228883, Value(({ double t228882 = ({ double t228881 = (num(f3_93114) * G.Fc_4255); (t228881 - (num(r_93115) * G.Fs_4256)); }); (t228882 * num(G.Fk_4254)); }))); });
}
// wall 139275
Value w16012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93560 = c[0]; Value v_93561 = c[1]; Value p_93562 = c[2]; 
Value k_93563 = get(v_93561, NM(135), SITE(145693)); Value y_93564 = get(v_93561, NM(8), SITE(145694)); Value c2_93565 = get(self, NM(1982), SITE(145695)); bool soft9_93566 = (equal(get(self, NM(56), SITE(145696)), TX(1226)) || equal(get(self, NM(56), SITE(145697)), TX(3888))); Value push_93567 = (truthy(c2_93565) ? get(c2_93565, NM(236), SITE(145698)) : Value(0.0)); double deep4_93568 = (soft9_93566 ? 2.6 : 3.7); double most_93569 = (soft9_93566 ? 0.9 : 0.55); double squeeze2_93570 = Jmin(num(push_93567), (deep4_93568 * most_93569)); double slide4_93571 = (num(push_93567) - squeeze2_93570); Value X02_93572 = add(p_93562, Value((num(push_93567) * num(k_93563)))); Value X12_93573 = add(p_93562, Value(((deep4_93568 + slide4_93571) * num(k_93563)))); Value Tn_93574 = ({ const Value t230617 = get(self, NM(284), SITE(145699)); truthy(t230617) ? t230617 : Value(function(w16013, "", 1, {}, 2)); });
(void)({ const double t230618 = 1.0; set(x_93560, NM(162), Value(t230618), SITE(145700)); t230618; });
(void)({ const Value t230619 = x_93560; invoke(t230619, NM(31), SITE(145701), nullptr, uint32_t(0)); });
if (soft9_93566) {
{
double h4_93576 = (1.25 * num(k_93563)); double after_93577 = (truthy(c2_93565) ? ({ Value t230620 = get(c2_93565, NM(122), SITE(145702)); (num(t230620) - num(get(c2_93565, NM(830), SITE(145703)))); }) : 0.0); double dent_93578 = (truthy(c2_93565) ? ((num(add(push_93567, Value((0.25 * num(({ const Value t230621[] = {Value((num(get(c2_93565, NM(167), SITE(145704))) / 15.0))}; call(G.clamp18_4206, undefined, t230621, uint32_t(1)); })))))) * num(k_93563)) * ((after_93577 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_93577) * 2.2))))) : 0.0); double wob_93579 = (truthy(c2_93565) ? ((({ double t230622 = std::sin((num(get(c2_93565, NM(122), SITE(145705))) * 21.0)); (t230622 * std::exp(((-num(get(c2_93565, NM(122), SITE(145706)))) * 2.4))); }) * 0.07) * num(k_93563)) : 0.0);
(void)({ const Value t230624 = ({ const Value t230623[] = {TX(3909)}; call(Tn_93574, undefined, t230623, uint32_t(1)); }); set(x_93560, NM(25), t230624, SITE(145707)); t230624; });
(void)({ const Value t230626 = ({ const Value t230625 = get(self, NM(2548), SITE(145708)); truthy(t230625) ? t230625 : G.EDGE4_4247; }); set(x_93560, NM(158), t230626, SITE(145709)); t230626; });
(void)({ const double t230627 = 1.2; set(x_93560, NM(162), Value(t230627), SITE(145710)); t230627; });
(void)({ const Value t230628 = x_93560; invoke(t230628, NM(159), SITE(145711), nullptr, uint32_t(0)); });
(void)({ const Value t230629 = x_93560; ({ const Value t230630[] = {p_93562, y_93564}; invoke(t230629, NM(166), SITE(145712), t230630, uint32_t(2)); }); });
(void)({ const Value t230631 = x_93560; ({ const Value t230632[] = {Value(({ Value t230633 = add(p_93562, Value((dent_93578 * 0.7))); (num(t230633) - (0.1 * num(k_93563))); })), Value((num(y_93564) - (h4_93576 * 0.25))), add(p_93562, Value(dent_93578)), Value((num(y_93564) - (h4_93576 * 0.4))), add(p_93562, Value((dent_93578 * 0.85))), Value((num(y_93564) - (h4_93576 * 0.62)))}; invoke(t230631, NM(213), SITE(145713), t230632, uint32_t(6)); }); });
(void)({ const Value t230634 = x_93560; ({ const Value t230635[] = {add(p_93562, Value((dent_93578 * 0.2))), Value(((num(y_93564) - (h4_93576 * 1.04)) - wob_93579)), add(add(p_93562, Value((0.3 * num(k_93563)))), Value((dent_93578 * 0.1))), Value(((num(y_93564) - h4_93576) - wob_93579))}; invoke(t230634, NM(212), SITE(145714), t230635, uint32_t(4)); }); });
(void)({ const Value t230636 = x_93560; ({ const Value t230637[] = {add(p_93562, Value((deep4_93568 * num(k_93563)))), Value(((num(y_93564) - h4_93576) + wob_93579))}; invoke(t230636, NM(165), SITE(145715), t230637, uint32_t(2)); }); });
(void)({ const Value t230638 = x_93560; ({ const Value t230639[] = {add(p_93562, Value((deep4_93568 * num(k_93563)))), y_93564}; invoke(t230638, NM(165), SITE(145716), t230639, uint32_t(2)); }); });
(void)({ const Value t230640 = x_93560; invoke(t230640, NM(164), SITE(145717), nullptr, uint32_t(0)); });
(void)({ const Value t230641 = x_93560; invoke(t230641, NM(161), SITE(145718), nullptr, uint32_t(0)); });
(void)({ const Value t230642 = x_93560; invoke(t230642, NM(163), SITE(145719), nullptr, uint32_t(0)); });
(void)({ const double t230643 = 0.45; set(x_93560, NM(45), Value(t230643), SITE(145720)); t230643; });
(void)({ const Value t230644 = x_93560; invoke(t230644, NM(159), SITE(145721), nullptr, uint32_t(0)); });
{ double n3_93580 = 1.0;
for (; (n3_93580 < 4.0); (n3_93580 = (n3_93580 + 1.0))) {
{
Value q2_93581 = ({ Value t230647 = add(p_93562, Value((({ double t230646 = (deep4_93568 * num(k_93563)); (t230646 * n3_93580); }) / 4.0))); add(t230647, Value((dent_93578 * (1.0 - (n3_93580 / 4.0))))); });
(void)({ const Value t230648 = x_93560; ({ const Value t230649[] = {q2_93581, y_93564}; invoke(t230648, NM(166), SITE(145722), t230649, uint32_t(2)); }); });
(void)({ const Value t230650 = x_93560; ({ const Value t230651[] = {add(add(q2_93581, Value((0.05 * num(k_93563)))), Value(wob_93579)), Value((num(y_93564) - (h4_93576 * 0.5))), q2_93581, Value(((num(y_93564) - h4_93576) + (wob_93579 * 0.5)))}; invoke(t230650, NM(212), SITE(145723), t230651, uint32_t(4)); }); });
}
} }
(void)({ const Value t230652 = x_93560; invoke(t230652, NM(163), SITE(145724), nullptr, uint32_t(0)); });
}
} else {
{
double rows3_93582 = 6.0; double cw_93583 = ((num(X12_93573) - num(X02_93572)) / rows3_93582); double th2_93584 = (0.205 * num(k_93563)); double bulge_93585 = (1.0 + ((0.25 * squeeze2_93570) / (deep4_93568 * most_93569))); Value ink_93586 = ({ const Value t230653 = get(self, NM(2548), SITE(145725)); truthy(t230653) ? t230653 : G.EDGE4_4247; }); Value PAINT4_93587 = listed({({ const Value t230654[] = {TX(13738)}; call(Tn_93574, undefined, t230654, uint32_t(1)); }), ({ const Value t230655[] = {TX(3909)}; call(Tn_93574, undefined, t230655, uint32_t(1)); })}); Value BLACK22_93588 = listed({({ const Value t230656[] = {TX(217)}; call(Tn_93574, undefined, t230656, uint32_t(1)); }), ({ const Value t230657[] = {TX(2623)}; call(Tn_93574, undefined, t230657, uint32_t(1)); }), ({ const Value t230658[] = {TX(5984)}; call(Tn_93574, undefined, t230658, uint32_t(1)); })});

(void)({ const Value t230659 = ink_93586; set(x_93560, NM(158), t230659, SITE(145726)); t230659; });
(void)({ const double t230660 = (less(k_93563, Value(17.0), 1) ? 0.9 : 0.6); set(x_93560, NM(162), Value(t230660), SITE(145727)); t230660; });
{ double r_93594 = 0.0;
for (; (r_93594 < rows3_93582); (r_93594 = (r_93594 + 1.0))) {
{ double n3_93595 = 0.0;
for (; (n3_93595 < 5.0); (n3_93595 = (n3_93595 + 1.0))) {
{
if (truthy(({ double t230663 = r_93594; f16014(t230663, n3_93595, c2_93565); }))) {
continue;
}
double s2_93596 = (truthy(c2_93565) ? (((std::sin(({ double t230664 = (r_93594 * 2.1); (t230664 + (n3_93595 * 1.7)); })) * 0.05) * squeeze2_93570) * num(k_93563)) : 0.0); Value a2_93597 = add(add(add(X02_93572, Value((r_93594 * cw_93583))), Value(s2_93596)), Value(0.5)); double b_93598 = (num(y_93564) - (((n3_93595 + 1.0) * th2_93584) * bulge_93585)); double w_93599 = Jmax(2.0, (cw_93583 - 1.0)); double h4_93600 = Jmax(1.0, (th2_93584 * bulge_93585));
if ((less(a2_93597, get(v_93561, NM(4), SITE(145728)), 1) || less(add(a2_93597, Value(w_93599)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t230666 = (truthy(r_93594) ? element(BLACK22_93588, Jmod(({ double t230665 = (r_93594 * 5.0); (t230665 + (n3_93595 * 7.0)); }), 3.0)) : element(PAINT4_93587, double(i32(n3_93595) & i32(1.0)))); set(x_93560, NM(25), t230666, SITE(145729)); t230666; });
(void)({ const Value t230667 = x_93560; invoke(t230667, NM(159), SITE(145730), nullptr, uint32_t(0)); });
if (less(k_93563, Value(12.0), 1)) {
(void)({ const Value t230668 = x_93560; ({ const Value t230669[] = {a2_93597, Value((b_93598 + 0.4)), Value(w_93599), Value((h4_93600 - 0.6)), Value((h4_93600 * 0.42))}; invoke(t230668, NM(1508), SITE(145731), t230669, uint32_t(5)); }); });
} else {
(void)({ const Value t230670 = x_93560; ({ const Value t230671[] = {a2_93597, Value(b_93598), Value(w_93599), Value((h4_93600 - 0.5))}; invoke(t230670, NM(214), SITE(145732), t230671, uint32_t(4)); }); });
}
(void)({ const Value t230672 = x_93560; invoke(t230672, NM(161), SITE(145733), nullptr, uint32_t(0)); });
(void)({ const Value t230673 = x_93560; invoke(t230673, NM(163), SITE(145734), nullptr, uint32_t(0)); });
if (less(k_93563, Value(17.0), 1)) {
{
(void)({ const Value t230674 = (truthy(r_93594) ? TX(13739) : TX(13740)); set(x_93560, NM(25), t230674, SITE(145735)); t230674; });
(void)({ const Value t230675 = x_93560; ({ const Value t230676[] = {add(a2_93597, Value((h4_93600 * 0.4))), Value((b_93598 + (h4_93600 * 0.18))), Value((w_93599 - (h4_93600 * 0.8))), Value(Jmax(0.7, (h4_93600 * 0.12)))}; invoke(t230675, NM(44), SITE(145736), t230676, uint32_t(4)); }); });
(void)({ const Value t230677 = (truthy(r_93594) ? TX(6972) : TX(4131)); set(x_93560, NM(158), t230677, SITE(145737)); t230677; });
(void)({ const Value t230678 = x_93560; invoke(t230678, NM(159), SITE(145738), nullptr, uint32_t(0)); });
{ double q2_93601 = 1.0;
for (; (q2_93601 < 7.0); (q2_93601 = (q2_93601 + 1.0))) {
{
Value u_93602 = add(a2_93597, Value(((w_93599 * q2_93601) / 7.0)));
(void)({ const Value t230680 = x_93560; ({ const Value t230681[] = {u_93602, Value((b_93598 + (h4_93600 * 0.3)))}; invoke(t230680, NM(166), SITE(145739), t230681, uint32_t(2)); }); });
(void)({ const Value t230682 = x_93560; ({ const Value t230683[] = {add(u_93602, Value((((truthy(double(i32(q2_93601) & i32(1.0))) ? 1.0 : (-1.0)) * h4_93600) * 0.12))), Value((b_93598 + (h4_93600 * 0.72)))}; invoke(t230682, NM(165), SITE(145740), t230683, uint32_t(2)); }); });
}
} }
(void)({ const Value t230684 = x_93560; invoke(t230684, NM(163), SITE(145741), nullptr, uint32_t(0)); });
(void)({ const Value t230685 = ink_93586; set(x_93560, NM(158), t230685, SITE(145742)); t230685; });
}
}
}
} }
} }
double bend3_93590 = (truthy(c2_93565) ? (num(({ const Value t230686[] = {({ Value t230687 = get(c2_93565, NM(1829), SITE(145743)); add(t230687, Value((num(push_93567) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_4206, undefined, t230686, uint32_t(3)); })) * num(k_93563)) : 0.0);
(void)({ const Value t230689 = ({ const Value t230688 = TX(82); set(x_93560, NM(157), t230688, SITE(145744)); t230688; }); set(x_93560, NM(156), t230689, SITE(145745)); t230689; });
for (Walk t230690(listed({listed({ink_93586, Value(Jmax(3.0, (0.085 * num(k_93563))))}), listed({({ const Value t230692[] = {TX(3893)}; call(Tn_93574, undefined, t230692, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_93563))))})})); t230690.next();) { const Value t230691 = listOf(t230690.now()); Value col_93604 = element(t230691, 0.0); Value lw_93605 = element(t230691, 1.0);
{
(void)({ const Value t230693 = col_93604; set(x_93560, NM(158), t230693, SITE(145746)); t230693; });
(void)({ const Value t230694 = lw_93605; set(x_93560, NM(162), t230694, SITE(145747)); t230694; });
(void)({ const Value t230695 = x_93560; invoke(t230695, NM(159), SITE(145748), nullptr, uint32_t(0)); });
(void)({ const Value t230696 = x_93560; ({ const Value t230697[] = {Value((num(X02_93572) - (0.01 * num(k_93563)))), y_93564}; invoke(t230696, NM(166), SITE(145749), t230697, uint32_t(2)); }); });
(void)({ const Value t230698 = x_93560; ({ const Value t230699[] = {Value(f16015(4.0, X02_93572, k_93563, bend3_93590)), Value((num(y_93564) - (1.12 * num(k_93563))))}; invoke(t230698, NM(165), SITE(145750), t230699, uint32_t(2)); }); });
(void)({ const Value t230700 = x_93560; invoke(t230700, NM(163), SITE(145751), nullptr, uint32_t(0)); });
}
}
for (Walk t230701(listed({listed({ink_93586, Value(Jmax(3.0, (0.075 * num(k_93563))))}), listed({({ const Value t230703[] = {TX(13741)}; call(Tn_93574, undefined, t230703, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_93563))))})})); t230701.next();) { const Value t230702 = listOf(t230701.now()); Value col_93606 = element(t230702, 0.0); Value lw_93607 = element(t230702, 1.0);
{
(void)({ const Value t230704 = col_93606; set(x_93560, NM(158), t230704, SITE(145752)); t230704; });
(void)({ const Value t230705 = lw_93607; set(x_93560, NM(162), t230705, SITE(145753)); t230705; });
(void)({ const Value t230706 = x_93560; invoke(t230706, NM(159), SITE(145754), nullptr, uint32_t(0)); });
{ double i_93608 = 0.0;
for (; (i_93608 < 6.0); (void)(i_93608 = (i_93608 + 2.0))) {
{
double q2_93609 = ({ double t230708 = f16015(i_93608, X02_93572, k_93563, bend3_93590); (t230708 - (0.04 * num(k_93563))); }); double b_93610 = (num(y_93564) - (num(({ Value t230709 = G.RAILS_4274; element(t230709, i_93608); })) * num(k_93563))); double s2_93611 = (0.145 * num(k_93563));
(void)({ const Value t230710 = x_93560; ({ const Value t230711[] = {Value(q2_93609), Value((b_93610 + s2_93611))}; invoke(t230710, NM(166), SITE(145755), t230711, uint32_t(2)); }); });
(void)({ const Value t230712 = x_93560; ({ const Value t230713[] = {Value((q2_93609 - (0.075 * num(k_93563)))), Value((b_93610 + (s2_93611 * 0.55)))}; invoke(t230712, NM(165), SITE(145756), t230713, uint32_t(2)); }); });
(void)({ const Value t230714 = x_93560; ({ const Value t230715[] = {Value(q2_93609), Value(b_93610)}; invoke(t230714, NM(165), SITE(145757), t230715, uint32_t(2)); }); });
(void)({ const Value t230716 = x_93560; ({ const Value t230717[] = {Value((q2_93609 - (0.075 * num(k_93563)))), Value((b_93610 - (s2_93611 * 0.55)))}; invoke(t230716, NM(165), SITE(145758), t230717, uint32_t(2)); }); });
(void)({ const Value t230718 = x_93560; ({ const Value t230719[] = {Value(q2_93609), Value((b_93610 - s2_93611))}; invoke(t230718, NM(165), SITE(145759), t230719, uint32_t(2)); }); });
}
} }
(void)({ const Value t230720 = x_93560; invoke(t230720, NM(163), SITE(145760), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230721 = TX(666); set(x_93560, NM(157), t230721, SITE(145761)); t230721; });
(void)({ const Value t230722 = ink_93586; set(x_93560, NM(158), t230722, SITE(145762)); t230722; });
(void)({ const double t230723 = 1.1; set(x_93560, NM(162), Value(t230723), SITE(145763)); t230723; });
(void)({ const Value t230725 = ({ const Value t230724[] = {TX(1562)}; call(Tn_93574, undefined, t230724, uint32_t(1)); }); set(x_93560, NM(25), t230725, SITE(145764)); t230725; });
(void)({ const Value t230726 = x_93560; invoke(t230726, NM(159), SITE(145765), nullptr, uint32_t(0)); });
(void)({ const Value t230727 = x_93560; ({ const Value t230728[] = {X12_93573, y_93564}; invoke(t230727, NM(166), SITE(145766), t230728, uint32_t(2)); }); });
(void)({ const Value t230729 = x_93560; ({ const Value t230730[] = {add(X12_93573, Value((0.08 * num(k_93563)))), Value((num(y_93564) - (1.05 * num(k_93563))))}; invoke(t230729, NM(165), SITE(145767), t230730, uint32_t(2)); }); });
(void)({ const Value t230731 = x_93560; ({ const Value t230732[] = {add(X12_93573, Value((0.52 * num(k_93563)))), Value((num(y_93564) - (1.05 * num(k_93563))))}; invoke(t230731, NM(165), SITE(145768), t230732, uint32_t(2)); }); });
(void)({ const Value t230733 = x_93560; ({ const Value t230734[] = {add(X12_93573, Value((0.6 * num(k_93563)))), y_93564}; invoke(t230733, NM(165), SITE(145769), t230734, uint32_t(2)); }); });
(void)({ const Value t230735 = x_93560; invoke(t230735, NM(164), SITE(145770), nullptr, uint32_t(0)); });
(void)({ const Value t230736 = x_93560; invoke(t230736, NM(161), SITE(145771), nullptr, uint32_t(0)); });
(void)({ const Value t230737 = x_93560; invoke(t230737, NM(163), SITE(145772), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230738 = x_93560; invoke(t230738, NM(38), SITE(145773), nullptr, uint32_t(0)); });
return undefined;
}
// function 140182
Value w16064(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_94017 = c[0]; Value j_94018 = c[1]; 
Value own8_94019 = (truthy(({ const Value t231875 = get(self, NM(59), SITE(146809)); !truthy(t231875) ? t231875 : Value((equal(j_94018, Value(0.0)) || equal(j_94018, Value(5.0)))); })) ? get(self, NM(59), SITE(146808)) : element(m3_94017, 0.0)); Value t_94020 = (truthy(get(self, NM(284), SITE(146811))) ? ({ const Value t231876 = self; ({ const Value t231877[] = {own8_94019}; invoke(t231876, NM(284), SITE(146810), t231877, uint32_t(1)); }); }) : own8_94019);
return ((equal(element(t_94020, 0.0), TX(1341)) && less(lengthOf(t_94020, SITE(146814)), Value(6.0), 1)) ? add(TX(1341), ({ const Value t231880 = ({ const Value t231878 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t231879[] = {Value(function(w16065, "", 1, {t_94020}, 2))}; invoke(t231878, NM(16), SITE(146812), t231879, uint32_t(1)); }); }); ({ const Value t231881[] = {TX(2)}; invoke(t231880, NM(17), SITE(146813), t231881, uint32_t(1)); }); })) : own8_94019);
}
// paint 141357
Value w16177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94705 = c[0]; Value rival_94706 = c[1]; Value dt_94707 = c[2]; 
if (truthy(({ const bool t233552 = !truthy(get(self, NM(1475), SITE(148452))); !t233552 ? Value(t233552) : ({ const Value t233547 = get(get(self, NM(77), SITE(148453)), NM(480), SITE(148454)); ({ const Value t233548[] = {({ const Value t233549 = G.TICK_206; invoke(t233549, NM(53), SITE(148455), nullptr, uint32_t(0)); }), ({ const Value t233551 = get(t_94705, NM(1402), SITE(148456)); !t233551.none() ? t233551 : Value((num(({ const Value t233550 = get(t_94705, NM(1830), SITE(148457)); truthy(t233550) ? t233550 : Value(0.0); })) / 3.6)); })}; invoke(t233547, NM(397), SITE(148458), t233548, uint32_t(2)); }); }); }))) {
(void)({ const Value t233553 = get(self, NM(77), SITE(148459)); invoke(t233553, NM(2461), SITE(148460), nullptr, uint32_t(0)); });
}
{
Value A3_94750 = get(self, NM(490), SITE(148461)); Value B12_94751 = get(get(global(NM(5), SITE(148462)), NM(6), SITE(148463)), NM(18), SITE(148464));
(void)({ const Value t233554 = G.EYE_75; const Value t233556 = get(t233554, NM(32), SITE(148465)); const Value t233557 = add(t233556, Value(((truthy(({ const Value t233564 = A3_94750; !truthy(t233564) ? t233564 : Value(!truthy(({ const Value t233562 = B12_94751; ({ const Value t233563[] = {TX(2448)}; invoke(t233562, NM(2345), SITE(148468), t233563, uint32_t(1)); }); }))); })) ? ({ Value t233561 = ({ const Value t233558[] = {Value((((num(({ Value t233560 = ({ Value t233559 = element(A3_94750, 0.0); add(t233559, element(A3_94750, 1.0)); }); add(t233560, element(A3_94750, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp21_4304, undefined, t233558, uint32_t(1)); }); (num(t233561) - num(get(G.EYE_75, NM(32), SITE(148466)))); }) : (-num(get(G.EYE_75, NM(32), SITE(148467))))) * 0.06))); set(t233554, NM(32), t233557, SITE(148469)); t233557; });
Value on14_94752 = ({ const Value t233565 = B12_94751; ({ const Value t233566[] = {TX(1428)}; invoke(t233565, NM(2345), SITE(148470), t233566, uint32_t(1)); }); });
if ((truthy(on14_94752) ? less(get(G.EYE_75, NM(32), SITE(148471)), Value(0.35), 0) : less(get(G.EYE_75, NM(32), SITE(148472)), Value(0.65), 1))) {
(void)({ const Value t233567 = B12_94751; ({ const Value t233568[] = {TX(1428), Value(!truthy(on14_94752))}; invoke(t233567, NM(19), SITE(148473), t233568, uint32_t(2)); }); });
}
}
Value x_94708 = ({ const Value t233569 = get(self, NM(77), SITE(148474)); invoke(t233569, NM(1188), SITE(148475), nullptr, uint32_t(0)); });
if ((!truthy(x_94708) || !truthy(get(self, NM(1433), SITE(148476))))) {
return undefined;
}
const Value t233570 = get(self, NM(77), SITE(148477)); needObject(t233570); Value w_94709 = get(t233570, NM(4), SITE(148478)); Value h4_94710 = get(t233570, NM(182), SITE(148479)); Value FIN_94711 = get(get(self, NM(1433), SITE(148480)), NM(1704), SITE(148481)); Value end_94712 = add(FIN_94711, get(get(self, NM(1433), SITE(148482)), NM(1863), SITE(148483))); Value pos_94713 = ({ const Value t233571 = get(t_94705, NM(1755), SITE(148484)); truthy(t233571) ? t233571 : Value(0.0); }); Value f3_94714 = ({ const Value t233572 = self; invoke(t233572, NM(268), SITE(148485), nullptr, uint32_t(0)); }); Value wide4_94715 = get(f3_94714, NM(299), SITE(148486)); Value menus_94716 = ({ const Value t233577 = ({ const Value t233573 = get(get(global(NM(5), SITE(148487)), NM(6), SITE(148488)), NM(18), SITE(148489)); ({ const Value t233574[] = {TX(5017)}; invoke(t233573, NM(2345), SITE(148490), t233574, uint32_t(1)); }); }); truthy(t233577) ? t233577 : Value(!truthy(({ const Value t233575 = get(get(global(NM(5), SITE(148491)), NM(6), SITE(148492)), NM(18), SITE(148493)); ({ const Value t233576[] = {TX(4885)}; invoke(t233575, NM(2345), SITE(148494), t233576, uint32_t(1)); }); }))); }); bool over21_94717 = (!truthy(wide4_94715) && less(get(f3_94714, NM(13), SITE(148495)), Value(0.0), 1)); double mapH_94718 = (truthy(wide4_94715) ? 48.0 : (less(get(G.HUD_63, NM(218), SITE(148496)), Value(1.0), 1) ? 0.0 : (over21_94717 ? 50.0 : Jmin(58.0, (num(h4_94710) * 0.34))))); Value menu_94719 = ({ const Value t233578 = wide4_94715; !truthy(t233578) ? t233578 : menus_94716; }); Value veil4_94720 = ({ const Value t233582 = (({ Value t233581 = get(self, NM(836), SITE(148499)); equal(t233581, ({ 0.0; undefined; })); }) ? Value(num(menus_94716)) : ({ Value t233580 = get(self, NM(836), SITE(148497)); add(t233580, Value(({ double t233579 = (num(menus_94716) - num(get(self, NM(836), SITE(148498)))); (t233579 * Jmin(1.0, (num(dt_94707) * 6.0))); }))); })); set(self, NM(836), t233582, SITE(148500)); t233582; }); Value roof4_94721 = ({ const Value t233587 = ({ const Value t233584 = ({ const bool t233583 = over21_94717; !t233583 ? Value(t233583) : Value(mapH_94718); }); !truthy(t233584) ? t233584 : Value(!truthy(get(f3_94714, NM(1972), SITE(148501)))); }); !truthy(t233587) ? t233587 : ({ const Value t233585 = get(get(global(NM(5), SITE(148502)), NM(6), SITE(148503)), NM(18), SITE(148504)); ({ const Value t233586[] = {TX(4824)}; invoke(t233585, NM(2345), SITE(148505), t233586, uint32_t(1)); }); }); }); double crown3_94722 = (over21_94717 ? ({ Value t233588 = get(f3_94714, NM(13), SITE(148506)); (num(t233588) - num((truthy(roof4_94721) ? add(get(f3_94714, NM(1380), SITE(148507)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_94723 = ({ const Value t233595 = ({ const Value t233590 = ({ const Value t233589 = wide4_94715; !truthy(t233589) ? t233589 : Value(!truthy(get(f3_94714, NM(553), SITE(148508)))); }); !truthy(t233590) ? t233590 : get(self, NM(1701), SITE(148509)); }); !truthy(t233595) ? t233595 : Value(equal(({ Value t233592; t233592 = get(({ const Value t233593 = self; const Value t233594 = get(t233593, NM(3527), SITE(148510)); if (t233594.none()) goto L233591; call(t233594, t233593, nullptr, uint32_t(0)); }), NM(1343), SITE(148511)); L233591: t233592; }), Value(0.0))); }); Value map_94724 = Value(function(w16178, "map", 0, {roof4_94721, Value(over21_94717), Value(mapH_94718), h4_94710, Value(crown3_94722), menu_94719, wide4_94715, t_94705, x_94708, w_94709, f3_94714, rival_94706, end_94712, FIN_94711, side7_94723, self}, 2));
(void)({ Value t233601 = (!truthy(wide4_94715) ? null : (truthy(({ const bool t233600 = less(get(G.HUD_63, NM(218), SITE(148524)), Value(2.0), 1); !t233600 ? Value(t233600) : get(f3_94714, NM(371), SITE(148525)); })) ? ({ const Value t233596 = self; ({ const Value t233597[] = {get(f3_94714, NM(183), SITE(148512)), Value((num(w_94709) - num(get(f3_94714, NM(126), SITE(148513))))), Value((num(h4_94710) - 12.0)), get(f3_94714, NM(553), SITE(148514))}; invoke(t233596, NM(48), SITE(148515), t233597, uint32_t(4)); }); }) : (less(get(G.HUD_63, NM(218), SITE(148523)), Value(2.0), 1) ? made(SHAPE(2240), {Value((num(w_94709) * 0.25)), Value((num(w_94709) * 0.5)), Value((num(h4_94710) - num((truthy(get(f3_94714, NM(1972), SITE(148517))) ? Value(12.0) : get(f3_94714, NM(967), SITE(148516))))))}) : ({ const Value t233598 = self; ({ const Value t233599[] = {get(f3_94714, NM(183), SITE(148518)), Value((num(w_94709) - num(get(f3_94714, NM(126), SITE(148519))))), Value((num(h4_94710) - num(get(f3_94714, NM(967), SITE(148520))))), get(f3_94714, NM(553), SITE(148521))}; invoke(t233598, NM(48), SITE(148522), t233599, uint32_t(4)); }); })))); f2(t233601, get(get(self, NM(77), SITE(148526)), NM(324), SITE(148527))); });
if ((!truthy(wide4_94715) && !over21_94717)) {
(void)call(map_94724, undefined, nullptr, uint32_t(0));
}
Value top2_94725 = (truthy(wide4_94715) ? Value(4.0) : (over21_94717 ? add(get(f3_94714, NM(13), SITE(148528)), Value((truthy(mapH_94718) ? 68.0 : 16.0))) : Value((mapH_94718 + 10.0)))); double high4_94726 = (over21_94717 ? 0.0 : (num(top2_94725) - 4.0)); double H6_94727 = (num(h4_94710) - num(top2_94725)); Value tall2_94728 = ({ const Value t233602 = wide4_94715; truthy(t233602) ? t233602 : Value((H6_94727 > 230.0)); }); Value sky2_94729 = (truthy(wide4_94715) ? get(f3_94714, NM(13), SITE(148529)) : (over21_94717 ? Value(((crown3_94722 + mapH_94718) + 8.0)) : top2_94725)); double k0_94730 = ({ Value t233605 = (truthy(wide4_94715) ? ({ const Value t233603[] = {Value((num(w_94709) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_4304, undefined, t233603, uint32_t(3)); }) : Value((truthy(tall2_94728) ? 17.0 : (less(w_94709, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t233605), (((H6_94727 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t233604 = G.ART_1315; element(t233604, get(self, NM(56), SITE(148530))); }), NM(40), SITE(148531)))))); }); Value sc_94731 = get(self, NM(1989), SITE(148532)); bool on13_94732 = less(get(sc_94731, NM(422), SITE(148533)), Value(0.0), 1);
(void)({ const Value t233606 = sc_94731; ({ const Value t233607[] = {t_94705, dt_94707, pos_94713}; invoke(t233606, NM(397), SITE(148534), t233607, uint32_t(3)); }); });
Value cam_94733 = ({ const Value t233608 = self; ({ const Value t233609[] = {({ const Value t233610 = sc_94731; invoke(t233610, NM(1405), SITE(148535), nullptr, uint32_t(0)); }), t_94705, dt_94707, w_94709, Value(k0_94730)}; invoke(t233608, NM(3528), SITE(148536), t233609, uint32_t(5)); }); }); Value mo_94734 = get(self, NM(1339), SITE(148537)); Value a2_94735 = ({ Value t233611 = G.ART_1315; element(t233611, get(self, NM(56), SITE(148538))); }); Value at14_94736 = (on13_94732 ? get(cam_94733, NM(53), SITE(148539)) : Value(0.36)); bool quiet4_94737 = ((std::fabs((num(get(cam_94733, NM(1340), SITE(148540))) - 1.0)) < 0.02) && less(get(t_94705, NM(1756), SITE(148541)), Value(4.0), 0));
(void)({ const Value t233612 = mo_94734; ({ const Value t233613[] = {t_94705, dt_94707, made(SHAPE(2241), {at14_94736, Value(Jmin(0.3, ((num(lengthOf(a2_94735, SITE(148542))) * k0_94730) / num(w_94709)))), Value(0.08), get(element(get(a2_94735, NM(583), SITE(148543)), 0.0), NM(126), SITE(148544)), Value(0.1)})}; invoke(t233612, NM(397), SITE(148545), t233613, uint32_t(3)); }); });
Value hold4_94738 = ({ const Value t233614 = mo_94734; ({ const Value t233615[] = {(truthy(({ const Value t233617 = ({ const Value t233616 = rival_94706; !truthy(t233616) ? t233616 : Value(less(get(t_94705, NM(1756), SITE(148547)), Value(2.0), 3)); }); !truthy(t233617) ? t233617 : Value(quiet4_94737); })) ? Value((num(get(rival_94706, NM(1755), SITE(148546))) - num(pos_94713))) : null), Value(k0_94730), w_94709, at14_94736, lengthOf(a2_94735, SITE(148548)), dt_94707}; invoke(t233614, NM(73), SITE(148549), t233615, uint32_t(6)); }); }); double k_94739 = ({ double t233619 = ({ double t233618 = (k0_94730 * num(get(cam_94733, NM(1340), SITE(148550)))); Jmin(t233618, Jmax(k0_94730, ((H6_94727 * 0.86) / Jmax(1.0, num(get(cam_94733, NM(1001), SITE(148551))))))); }); (t233619 * (truthy(get(mo_94734, NM(101), SITE(148553))) ? (Jmin(1.0, num(get(mo_94734, NM(337), SITE(148552)))) * num(hold4_94738)) : 1.0)); }); double eye4_94740 = ({ double t233623 = (on13_94732 ? ({ Value t233620 = get(cam_94733, NM(3416), SITE(148554)); (num(t233620) - ((num(get(cam_94733, NM(53), SITE(148555))) * num(w_94709)) / k_94739)); }) : (num(pos_94713) - ((num(w_94709) * 0.36) / k_94739))); (t233623 - num((truthy(get(mo_94734, NM(101), SITE(148557))) ? ({ const Value t233621 = mo_94734; ({ const Value t233622[] = {w_94709, Value(k_94739)}; invoke(t233621, NM(1341), SITE(148556), t233622, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_94741 = Value(function(w16179, "X", 1, {Value(eye4_94740), Value(k_94739)}, 2)); double near13_94742 = (truthy(wide4_94715) ? (num(h4_94710) * num(get(f3_94714, NM(450), SITE(148558)))) : ({ Value t233624 = add(top2_94725, Value((H6_94727 * (less(get(G.HUD_63, NM(218), SITE(148559)), Value(2.0), 1) ? 0.56 : 0.9)))); Jmin(num(t233624), num(((less(get(f3_94714, NM(479), SITE(148561)), Value(200.0), 1) && !truthy(get(self, NM(1701), SITE(148562)))) ? Value((num(get(f3_94714, NM(479), SITE(148560))) - 16.0)) : h4_94710))); })); Value lane3_94743 = listed({Value((near13_94742 - (truthy(tall2_94728) ? Jmin((H6_94727 * 0.46), (4.7 * k0_94730)) : (H6_94727 * 0.46)))), Value(near13_94742)});
(void)({ const Value t233625 = listed({Value(f16179(Value((num(pos_94713) - num(lengthOf(a2_94735, SITE(148563))))), eye4_94740, k_94739)), Value((near13_94742 - (num(get(a2_94735, NM(40), SITE(148564))) * k_94739))), Value(f16179(pos_94713, eye4_94740, k_94739)), Value(near13_94742)}); set(self, NM(1735), t233625, SITE(148565)); t233625; });
bool help_94744 = ((less(get(self, NM(1452), SITE(148566)), Value(0.0), 1) && less(get(t_94705, NM(1756), SITE(148567)), Value(2.0), 2)) && less(pos_94713, Value(30.0), 0));
if (help_94744) {
(void)({ const Value t233626 = get(self, NM(1767), SITE(148568)); ({ const Value t233627[] = {dt_94707, pos_94713, ({ const Value t233628 = get(t_94705, NM(1756), SITE(148569)); truthy(t233628) ? t233628 : Value(0.0); })}; invoke(t233626, NM(397), SITE(148570), t233627, uint32_t(3)); }); });
}
{
double to_94766 = ((less(get(t_94705, NM(1756), SITE(148571)), Value(2.0), 0) && less(pos_94713, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_94767 = ({ const Value t233629 = get(self, NM(833), SITE(148572)); !t233629.none() ? t233629 : Value(to_94766); });
(void)({ const Value t233631 = add(o_94767, ({ const Value t233630[] = {Value((to_94766 - num(o_94767))), Value(((-num(dt_94707)) * 1.1)), Value((num(dt_94707) * 0.6))}; call(G.clamp21_4304, undefined, t233630, uint32_t(3)); })); set(self, NM(833), t233631, SITE(148573)); t233631; });
}
Value ve_94745 = (truthy(({ Value t233633; t233633 = ({ const Value t233634 = get(self, NM(3519), SITE(148575)); if (t233634.none()) goto L233632; get(t233634, NM(120), SITE(148576)); }); L233632: t233633; })) ? get(self, NM(3519), SITE(148574)) : null); Value cheer_94746 = ({ const Value t233635 = self; ({ const Value t233636[] = {t_94705, dt_94707}; invoke(t233635, NM(2042), SITE(148577), t233636, uint32_t(2)); }); });
if (truthy(ve_94745)) {
(void)({ const Value t233637 = cheer_94746; set(ve_94745, NM(1104), t233637, SITE(148578)); t233637; });
}
Value flat10_94747 = Value(function(w16180, "flat10", 0, {x_94708, dt_94707, mo_94734, Value(k_94739), Value(high4_94726), w_94709, h4_94710, lane3_94743, ve_94745, t_94705, top2_94725, Value(eye4_94740), Value(on13_94732), cam_94733, Value(k0_94730), FIN_94711, X_94741, end_94712, sky2_94729, wide4_94715, f3_94714, Value(H6_94727), rival_94706, pos_94713, sc_94731, Value(help_94744), a2_94735, self}, 2));
Value ride5_94748 = ({ const Value t233638 = self; ({ const Value t233639[] = {ve_94745, FIN_94711, end_94712}; invoke(t233638, NM(398), SITE(148579), t233639, uint32_t(3)); }); });
if (!truthy(ride5_94748)) {
{
(void)call(flat10_94747, undefined, nullptr, uint32_t(0));
(void)({ const Value t233645 = (truthy(({ Value t233642; t233642 = ({ const Value t233644 = ({ const Value t233643 = ve_94745; if (t233643.none()) goto L233641; get(t233643, NM(988), SITE(148582)); }); if (t233644.none()) goto L233641; get(t233644, NM(171), SITE(148583)); }); L233641: t233642; })) ? ({ const Value t233640[] = {get(get(ve_94745, NM(988), SITE(148580)), NM(171), SITE(148581))}; call(G.within_292, undefined, t233640, uint32_t(1)); }) : null); set(self, NM(490), t233645, SITE(148584)); t233645; });
}
} else {
{
Value R3_94796 = get(self, NM(90), SITE(148585)); Value g_94797 = ({ const Value t233650 = ({ Value t233647; t233647 = ({ const Value t233648 = self; const Value t233649 = get(t233648, NM(3527), SITE(148586)); if (t233649.none()) goto L233646; call(t233649, t233648, nullptr, uint32_t(0)); }); L233646: t233647; }); truthy(t233650) ? t233650 : Value(object()); }); Value c2_94798 = get(sc_94731, NM(1773), SITE(148587)); Value v_94799 = ({ const Value t233652 = get(t_94705, NM(1402), SITE(148588)); !t233652.none() ? t233652 : Value((num(({ const Value t233651 = get(t_94705, NM(1830), SITE(148589)); truthy(t233651) ? t233651 : Value(0.0); })) / 3.6)); }); Value coat3_94800 = ({ const Value t233657 = rival_94706; !truthy(t233657) ? t233657 : ({ const Value t233654 = rival_94706; Value t233653 = get(t233654, NM(1021), SITE(148590)); if (!truthy(t233653)) { t233653 = ({ const Value t233655[] = {get(rival_94706, NM(56), SITE(148592)), ({ const Value t233656[] = {get(rival_94706, NM(64), SITE(148593))}; call(G.idOf_1269, undefined, t233656, uint32_t(1)); })}; call(G.other_1272, undefined, t233655, uint32_t(2)); }); set(t233654, NM(1021), t233653, SITE(148591)); } t233653; }); });
(void)({ const Value t233658 = get(ve_94745, NM(123), SITE(148594)); set(R3_94796, NM(123), t233658, SITE(148595)); t233658; });
Value hurt_94801 = ({ const Value t233659 = self; ({ const Value t233660[] = {t_94705, rival_94706, dt_94707, get(R3_94796, NM(77), SITE(148596))}; invoke(t233659, NM(465), SITE(148597), t233660, uint32_t(4)); }); }); Value W8_94802 = (truthy(({ const Value t233665 = ({ const Value t233661 = get(sc_94731, NM(1982), SITE(148599)); !truthy(t233661) ? t233661 : get(sc_94731, NM(422), SITE(148600)); }); truthy(t233665) ? t233665 : ({ Value t233663; t233663 = ({ const Value t233664 = get(self, NM(1440), SITE(148601)); if (t233664.none()) goto L233662; get(t233664, NM(94), SITE(148602)); }); L233662: t233663; }); })) ? get(self, NM(1440), SITE(148598)) : null);
(void)({ const Value t233667 = (truthy(W8_94802) ? ({ const Value t233666 = get(W8_94802, NM(479), SITE(148603)); truthy(t233666) ? t233666 : Value(less(pos_94713, Value(0.0), 0)); }) : Value((less(get(sc_94731, NM(422), SITE(148604)), Value(0.0), 1) && (less(lengthOf(get(sc_94731, NM(129), SITE(148605)), SITE(148606)), Value(0.0), 1) || !!truthy(get(sc_94731, NM(2095), SITE(148607))))))); set(R3_94796, NM(924), t233667, SITE(148608)); t233667; });
if (truthy(({ const Value t233668 = rival_94706; !truthy(t233668) ? t233668 : Value(less(dt_94707, Value(0.0), 1)); }))) {
{
Value o_94810 = ({ const Value t233670 = self; Value t233669 = get(t233670, NM(3526), SITE(148609)); if (!truthy(t233669)) { t233669 = made(SHAPE(2242), {get(rival_94706, NM(1755), SITE(148611)), Value(0.0)}); set(t233670, NM(3526), t233669, SITE(148610)); } t233669; });
if ((std::fabs(({ Value t233671 = get(rival_94706, NM(1755), SITE(148612)); (num(t233671) - num(get(o_94810, NM(221), SITE(148613)))); })) > 30.0)) {
(void)({ const double t233672 = 0.0; set(o_94810, NM(167), Value(t233672), SITE(148614)); t233672; });
} else {
(void)({ const Value t233673 = o_94810; const Value t233675 = get(t233673, NM(167), SITE(148615)); const Value t233676 = add(t233675, Value(({ double t233679 = ({ double t233678 = (({ Value t233677 = get(rival_94706, NM(1755), SITE(148616)); (num(t233677) - num(get(o_94810, NM(221), SITE(148617)))); }) / num(dt_94707)); (t233678 - num(get(o_94810, NM(167), SITE(148618)))); }); (t233679 * Jmin(1.0, (num(dt_94707) * 8.0))); }))); set(t233673, NM(167), t233676, SITE(148619)); t233676; });
}
(void)({ const double t233682 = ((({ Value t233681 = get(o_94810, NM(167), SITE(148620)); less(t233681, Value((num(({ const Value t233680 = get(o_94810, NM(4), SITE(148621)); !t233680.none() ? t233680 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_94706, NM(1755), SITE(148622)), FIN_94711, 1)) ? 1.0 : 0.0); set(self, NM(3529), Value(t233682), SITE(148623)); t233682; });
(void)({ const Value t233683 = get(o_94810, NM(167), SITE(148624)); set(o_94810, NM(4), t233683, SITE(148625)); t233683; });
(void)({ const Value t233684 = get(rival_94706, NM(1755), SITE(148626)); set(o_94810, NM(221), t233684, SITE(148627)); t233684; });
}
}
Value dead2_94803 = ({ const Value t233685 = W8_94802; !truthy(t233685) ? t233685 : Value(less(get(get(W8_94802, NM(221), SITE(148628)), NM(1829), SITE(148629)), Value(0.12), 1)); }); Value st4_94804 = made(SHAPE(2243), {({ double t233687 = ({ Value t233686 = add(get(R3_94796, NM(77), SITE(148630)), pos_94713); (num(t233686) - (num(lengthOf(a2_94735, SITE(148631))) / 2.0)); }); add(Value(t233687), (truthy(W8_94802) ? get(get(W8_94802, NM(221), SITE(148632)), NM(366), SITE(148633)) : Value(0.0))); }), v_94799, get(ve_94745, NM(123), SITE(148634)), get(get(self, NM(3520), SITE(148635)), NM(102), SITE(148636)), get(self, NM(56), SITE(148637)), lengthOf(a2_94735, SITE(148638)), Value((({ Value t233688 = get(t_94705, NM(1394), SITE(148639)); equal(t233688, ({ 0.0; undefined; })); }) || less(get(t_94705, NM(1394), SITE(148640)), Value(0.0), 1))), mo_94734, ({ const Value t233689 = get(sc_94731, NM(258), SITE(148641)); !truthy(t233689) ? t233689 : made(SHAPE(2244), {(truthy(dead2_94803) ? Value(0.0) : get(get(sc_94731, NM(258), SITE(148642)), NM(450), SITE(148643))), (truthy(dead2_94803) ? Value(0.0) : get(get(sc_94731, NM(258), SITE(148644)), NM(428), SITE(148645))), get(get(sc_94731, NM(258), SITE(148646)), NM(535), SITE(148647)), get(get(sc_94731, NM(258), SITE(148648)), NM(533), SITE(148649))}); }), made(SHAPE(2245), {get(ve_94745, NM(1035), SITE(148650)), ({ const Value t233690 = get(t_94705, NM(1756), SITE(148651)); truthy(t233690) ? t233690 : Value(0.0); }), ({ const Value t233691 = get(t_94705, NM(261), SITE(148652)); truthy(t233691) ? t233691 : Value(0.0); }), ({ const Value t233692 = get(t_94705, NM(1754), SITE(148653)); truthy(t233692) ? t233692 : Value(0.0); }), get(self, NM(1738), SITE(148654)), cheer_94746, pos_94713, (help_94744 ? get(self, NM(1767), SITE(148655)) : null), (truthy(({ const Value t233693 = c2_94798; !truthy(t233693) ? t233693 : Value(!truthy(get(c2_94798, NM(2089), SITE(148656)))); })) ? c2_94798 : null), ({ const Value t233698 = rival_94706; !truthy(t233698) ? t233698 : made(SHAPE(2246), {get(rival_94706, NM(1440), SITE(148657)), get(rival_94706, NM(56), SITE(148658)), coat3_94800, get(rival_94706, NM(1755), SITE(148659)), ({ const Value t233697 = ({ Value t233695; t233695 = ({ const Value t233696 = get(self, NM(3526), SITE(148660)); if (t233696.none()) goto L233694; get(t233696, NM(167), SITE(148661)); }); L233694: t233695; }); truthy(t233697) ? t233697 : Value(0.0); }), get(self, NM(3529), SITE(148662))}); })})});
double B12_94805 = (H6_94727 + 4.0); double was_94806 = (less(w_94709, Value(B12_94805), 1) ? (B12_94805 * 0.86) : (num(w_94709) * 0.76)); double lens0_94807 = Jmin((was_94806 * 1.25), (num(w_94709) * 0.76)); Value far7_94808 = made(SHAPE(2247), {Value(lens0_94807), Value((1.0 - (((((less(w_94709, Value(B12_94805), 1) ? 0.64 : 0.6) * B12_94805) * lens0_94807) / was_94806) / num(h4_94710))))});
if ((less(get(f3_94714, NM(479), SITE(148663)), Value(200.0), 1) && !truthy(get(g_94797, NM(1343), SITE(148664))))) {
{
double low9_94811 = ((num(get(f3_94714, NM(479), SITE(148665))) - 6.0) - high4_94726);
(void)({ const double t233699 = Jmin((lens0_94807 * 0.92), (low9_94811 * 0.5)); set(far7_94808, NM(3517), Value(t233699), SITE(148666)); t233699; });
(void)({ const double t233702 = ({ double t233701 = (low9_94811 - ({ Value t233700 = get(far7_94808, NM(3517), SITE(148667)); (num(t233700) * G.TYRE2_4310); })); (t233701 / (num(h4_94710) - high4_94726)); }); set(far7_94808, NM(274), Value(t233702), SITE(148668)); t233702; });
}
}
(void)({ const Value t233703 = x_94708; invoke(t233703, NM(31), SITE(148669), nullptr, uint32_t(0)); });
(void)({ const Value t233704 = x_94708; invoke(t233704, NM(159), SITE(148670), nullptr, uint32_t(0)); });
(void)({ const Value t233705 = x_94708; ({ const Value t233706[] = {Value(0.0), Value(high4_94726), w_94709, Value((num(h4_94710) - high4_94726))}; invoke(t233705, NM(214), SITE(148671), t233706, uint32_t(4)); }); });
(void)({ const Value t233707 = x_94708; invoke(t233707, NM(290), SITE(148672), nullptr, uint32_t(0)); });
Value lit33_94809 = ({ const Value t233708 = ride5_94748; ({ const Value t233709[] = {x_94708, made(SHAPE(1927), {Value(0.0), Value(high4_94726), w_94709, Value((num(h4_94710) - high4_94726))}), st4_94804, ({ Obj* t233710 = object(15); copyInto(t233710, (over21_94717 ? far7_94808 : Value(object()))); t233710->put(NM(188), add(Value(6.0), (equal(get(g_94797, NM(1343), SITE(148673)), Value(2.0)) ? ({ const Value t233711[] = {Value(1.0)}; call(G.stoop_62, undefined, t233711, uint32_t(1)); }) : Value(0.0)))); t233710->put(NM(470), Value((over21_94717 && less(get(G.HUD_63, NM(218), SITE(148674)), Value(2.0), 1)))); t233710->put(NM(1440), (on13_94732 ? get(self, NM(1440), SITE(148675)) : null)); t233710->put(NM(3344), hurt_94801); t233710->put(NM(1343), ({ const Value t233712 = get(g_94797, NM(1343), SITE(148676)); truthy(t233712) ? t233712 : Value(0.0); })); t233710->put(NM(122), t_94705); t233710->put(NM(2211), get(self, NM(930), SITE(148677))); t233710->put(NM(197), Value(({ Value t233715 = ({ const Value t233713[] = {({ const Value t233714 = get(self, NM(833), SITE(148678)); truthy(t233714) ? t233714 : Value(0.0); })}; call(G.ease11_4306, undefined, t233713, uint32_t(1)); }); (num(t233715) * (truthy(wide4_94715) ? 0.4 : 1.0)); }))); t233710->put(NM(299), wide4_94715); t233710->put(NM(1784), Value(1.0)); t233710->put(NM(423), Value(function(w16183, "floor", 0, {f3_94714}, 2))); t233710->put(NM(1972), get(f3_94714, NM(1972), SITE(148679))); t233710->put(NM(204), Value((truthy(({ const Value t233717 = ({ const Value t233716 = get(sc_94731, NM(258), SITE(148680)); !truthy(t233716) ? t233716 : Value(!truthy(dead2_94803)); }); !truthy(t233717) ? t233717 : Value((less(get(get(sc_94731, NM(258), SITE(148681)), NM(450), SITE(148682)), Value(0.3), 1) || less(get(get(sc_94731, NM(258), SITE(148683)), NM(428), SITE(148684)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t233710->put(NM(2217), get(self, NM(2217), SITE(148685))); Value{t233710}; }), flat10_94747}; invoke(t233708, NM(307), SITE(148686), t233709, uint32_t(5)); }); });
if (truthy(({ Value t233719; t233719 = ({ const Value t233720 = lit33_94809; if (t233720.none()) goto L233718; get(t233720, NM(271), SITE(148687)); }); L233718: t233719; }))) {
(void)({ const Value t233722 = ({ const Value t233721[] = {get(lit33_94809, NM(271), SITE(148688))}; call(G.within_292, undefined, t233721, uint32_t(1)); }); set(self, NM(490), t233722, SITE(148689)); t233722; });
}
if (less(get(self, NM(2217), SITE(148690)), Value(0.01), 1)) {
(void)({ const Value t233723 = self; const Value t233725 = get(t233723, NM(2217), SITE(148691)); const double t233726 = (num(t233725) * (1.0 - (num(dt_94707) * 3.0))); set(t233723, NM(2217), Value(t233726), SITE(148692)); t233726; });
}
if (truthy(({ const Value t233738 = ({ const Value t233730 = ({ const Value t233729 = ({ const Value t233728 = ({ const Value t233727 = get(ride5_94748, NM(2404), SITE(148693)); !truthy(t233727) ? t233727 : Value(less(get(G.HUD_63, NM(218), SITE(148694)), Value(2.0), 0)); }); !truthy(t233728) ? t233728 : rival_94706; }); !truthy(t233729) ? t233729 : Value((std::fabs((num(get(rival_94706, NM(1755), SITE(148695))) - num(pos_94713))) > 25.0)); }); !truthy(t233730) ? t233730 : Value(less(get(t_94705, NM(1756), SITE(148696)), Value(3.0), 0)); }); !truthy(t233738) ? t233738 : Value(!truthy(({ const Value t233737 = ({ const bool t233733 = !truthy(wide4_94715); !t233733 ? Value(t233733) : ({ const Value t233731 = get(get(global(NM(5), SITE(148697)), NM(6), SITE(148698)), NM(18), SITE(148699)); ({ const Value t233732[] = {TX(4824)}; invoke(t233731, NM(2345), SITE(148700), t233732, uint32_t(1)); }); }); }); !truthy(t233737) ? t233737 : Value(({ Value t233736 = add(sky2_94729, Value(26.0)); less(t233736, ({ const Value t233734 = ride5_94748; ({ const Value t233735[] = {Value(0.0), Value((num(w_94709) * 0.5))}; invoke(t233734, NM(2287), SITE(148701), t233735, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t233740 = ({ const Value t233739[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t233739, uint32_t(2)); }); set(x_94708, NM(24), t233740, SITE(148702)); t233740; });
Value s2_94812 = glue({get(rival_94706, NM(64), SITE(148703)), TX(197), ({ const Value t233741 = Value(std::fabs((num(get(rival_94706, NM(1755), SITE(148704))) - num(pos_94713)))); ({ const Value t233742[] = {Value(0.0)}; invoke(t233741, NM(174), SITE(148705), t233742, uint32_t(1)); }); }), TX(13784), (less(get(rival_94706, NM(1755), SITE(148706)), pos_94713, 0) ? TX(4923) : TX(4859))});
(void)({ const Value t233743 = ve_94745; ({ const Value t233744[] = {x_94708, s2_94812, add(get(f3_94714, NM(3530), SITE(148707)), Value(8.0)), add(sky2_94729, Value((truthy(wide4_94715) ? 18.0 : 20.0))), get(G.C_30, NM(37), SITE(148708))}; invoke(t233743, NM(37), SITE(148709), t233744, uint32_t(5)); }); });
}
}
(void)({ const Value t233745 = x_94708; invoke(t233745, NM(38), SITE(148710), nullptr, uint32_t(0)); });
}
}
{
Value c2_94813 = ({ const Value t233747 = self; Value t233746 = get(t233747, NM(847), SITE(148711)); if (!truthy(t233746)) { t233746 = construct(G.Cover_221, nullptr, uint32_t(0)); set(t233747, NM(847), t233746, SITE(148712)); } t233746; }); Value K_94814 = ({ Value t233749; t233749 = ({ const Value t233750 = ve_94745; if (t233750.none()) goto L233748; get(t233750, NM(988), SITE(148713)); }); L233748: t233749; }); Value B12_94815 = made(SHAPE(1927), {Value(0.0), Value(high4_94726), w_94709, Value((num(h4_94710) - high4_94726))});
if (less(({ const Value t233751 = c2_94813; ({ const Value t233752[] = {({ const Value t233757 = ({ const Value t233753 = get(self, NM(1701), SITE(148714)); !truthy(t233753) ? t233753 : Value(!truthy(get(get(self, NM(3520), SITE(148715)), NM(3521), SITE(148716)))); }); !truthy(t233757) ? t233757 : Value(!truthy(({ Value t233755; t233755 = ({ const Value t233756 = get(self, NM(90), SITE(148717)); if (t233756.none()) goto L233754; get(t233756, NM(924), SITE(148718)); }); L233754: t233755; }))); }), ride5_94748, ({ const Value t233759 = get(t_94705, NM(1402), SITE(148719)); !t233759.none() ? t233759 : Value((num(({ const Value t233758 = get(t_94705, NM(1830), SITE(148720)); truthy(t233758) ? t233758 : Value(0.0); })) / 3.6)); }), dt_94707}; invoke(t233751, NM(397), SITE(148721), t233752, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t233760 = c2_94813; ({ const Value t233761[] = {x_94708, B12_94815, ({ Value t233763; t233763 = ({ const Value t233764 = K_94814; if (t233764.none()) goto L233762; get(t233764, NM(171), SITE(148722)); }); L233762: t233763; }), ({ Value t233766; t233766 = ({ const Value t233767 = ve_94745; if (t233767.none()) goto L233765; get(t233767, NM(1305), SITE(148723)); }); L233765: t233766; }), ({ const Value t233771 = ({ Value t233769; t233769 = ({ const Value t233770 = ride5_94748; if (t233770.none()) goto L233768; get(t233770, NM(274), SITE(148724)); }); L233768: t233769; }); !t233771.none() ? t233771 : Value((truthy(wide4_94715) ? 0.32 : 0.5)); })}; invoke(t233760, NM(307), SITE(148725), t233761, uint32_t(5)); }); });
}
}
bool cab3_94749 = (!!truthy(({ Value t233773; t233773 = ({ const Value t233774 = ride5_94748; if (t233774.none()) goto L233772; get(t233774, NM(2404), SITE(148726)); }); L233772: t233773; })) && equal(({ Value t233776; t233776 = get(({ const Value t233777 = self; const Value t233778 = get(t233777, NM(3527), SITE(148727)); if (t233778.none()) goto L233775; call(t233778, t233777, nullptr, uint32_t(0)); }), NM(1343), SITE(148728)); L233775: t233776; }), Value(2.0)));
if (truthy(wide4_94715)) {
{
Value q2_94816 = ({ const Value t233779 = x_94708; ({ const Value t233780[] = {Value(0.0), Value((num(h4_94710) * 0.56)), Value(0.0), h4_94710}; invoke(t233779, NM(265), SITE(148729), t233780, uint32_t(4)); }); });
(void)({ const Value t233781 = q2_94816; ({ const Value t233782[] = {Value(0.0), TX(13785)}; invoke(t233781, NM(43), SITE(148730), t233782, uint32_t(2)); }); });
(void)({ const Value t233783 = q2_94816; ({ const Value t233784[] = {Value(0.24), glue({TX(20), (cab3_94749 ? Value(0.0) : ({ Value t233785 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t233785, get(G.HUD_63, NM(218), SITE(148731))); })), TX(21)})}; invoke(t233783, NM(43), SITE(148732), t233784, uint32_t(2)); }); });
(void)({ const Value t233786 = q2_94816; ({ const Value t233787[] = {Value(1.0), glue({TX(20), (less(get(G.HUD_63, NM(218), SITE(148734)), Value(2.0), 1) ? Value(0.0) : (cab3_94749 ? Value(0.3) : ({ Value t233788 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t233788, get(G.HUD_63, NM(218), SITE(148733))); }))), TX(21)})}; invoke(t233786, NM(43), SITE(148735), t233787, uint32_t(2)); }); });
(void)({ const Value t233789 = q2_94816; set(x_94708, NM(25), t233789, SITE(148736)); t233789; });
(void)({ const Value t233790 = x_94708; ({ const Value t233791[] = {Value(0.0), Value((num(h4_94710) * 0.56)), w_94709, Value((num(h4_94710) * 0.44))}; invoke(t233790, NM(44), SITE(148737), t233791, uint32_t(4)); }); });
Value u_94817 = ({ const Value t233792 = x_94708; ({ const Value t233793[] = {Value(0.0), Value(0.0), Value(0.0), sky2_94729}; invoke(t233792, NM(265), SITE(148738), t233793, uint32_t(4)); }); });
(void)({ const Value t233794 = u_94817; ({ const Value t233795[] = {Value(0.0), TX(13786)}; invoke(t233794, NM(43), SITE(148739), t233795, uint32_t(2)); }); });
(void)({ const Value t233796 = u_94817; ({ const Value t233797[] = {Value(1.0), TX(13785)}; invoke(t233796, NM(43), SITE(148740), t233797, uint32_t(2)); }); });
(void)({ const Value t233798 = u_94817; set(x_94708, NM(25), t233798, SITE(148741)); t233798; });
(void)({ const Value t233799 = x_94708; ({ const Value t233800[] = {Value(0.0), Value(0.0), w_94709, sky2_94729}; invoke(t233799, NM(44), SITE(148742), t233800, uint32_t(4)); }); });
(void)call(map_94724, undefined, nullptr, uint32_t(0));
}
}
if (over21_94717) {
{
Value q2_94818 = ({ const Value t233801 = x_94708; ({ const Value t233802[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t233803 = add(get(f3_94714, NM(13), SITE(148743)), Value(34.0)); (num(t233803) * (0.35 + (0.3 * num(veil4_94720)))); }))}; invoke(t233801, NM(265), SITE(148744), t233802, uint32_t(4)); }); });
(void)({ const Value t233804 = q2_94818; ({ const Value t233805[] = {Value(0.0), glue({TX(20), Value((0.5 * Jmax(0.3, num(veil4_94720)))), TX(21)})}; invoke(t233804, NM(43), SITE(148745), t233805, uint32_t(2)); }); });
(void)({ const Value t233806 = q2_94818; ({ const Value t233807[] = {Value(1.0), TX(13785)}; invoke(t233806, NM(43), SITE(148746), t233807, uint32_t(2)); }); });
(void)({ const Value t233808 = q2_94818; set(x_94708, NM(25), t233808, SITE(148747)); t233808; });
(void)({ const Value t233809 = x_94708; ({ const Value t233810[] = {Value(0.0), Value(0.0), w_94709, add(get(f3_94714, NM(13), SITE(148748)), Value(34.0))}; invoke(t233809, NM(44), SITE(148749), t233810, uint32_t(4)); }); });
(void)call(map_94724, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t233811 = null; set(self, NM(2300), t233811, SITE(148750)); t233811; });
if ((less(get(t_94705, NM(1756), SITE(148751)), Value(2.0), 2) && less(pos_94713, Value(40.0), 0))) {
(void)({ const Value t233812 = self; ({ const Value t233813[] = {x_94708, add((truthy(wide4_94715) ? get(f3_94714, NM(3530), SITE(148752)) : (truthy(get(f3_94714, NM(524), SITE(148754))) ? get(f3_94714, NM(183), SITE(148753)) : Value(6.0))), Value(4.0)), Value((num(w_94709) - num((truthy(wide4_94715) ? get(f3_94714, NM(3531), SITE(148755)) : (truthy(get(f3_94714, NM(524), SITE(148757))) ? add(get(f3_94714, NM(126), SITE(148756)), Value(4.0)) : Value(12.0)))))), add(sky2_94729, Value((truthy(tall2_94728) ? 8.0 : 2.0))), Value(Jmin((H6_94727 - 6.0), (truthy(wide4_94715) ? 152.0 : (truthy(tall2_94728) ? 178.0 : 124.0)))), t_94705, rival_94706, pos_94713, w_94709, h4_94710}; invoke(t233812, NM(261), SITE(148758), t233813, uint32_t(10)); }); });
}
(void)({ const Value t233814 = self; ({ const Value t233815[] = {f3_94714, (truthy(({ const Value t233822 = ({ const Value t233818 = wide4_94715; truthy(t233818) ? t233818 : Value(less(get(t_94705, NM(1756), SITE(148761)), Value(1.0), 1)); }); truthy(t233822) ? t233822 : Value(!truthy(({ Value t233820; t233820 = ({ const Value t233821 = ride5_94748; if (t233821.none()) goto L233819; get(t233821, NM(2404), SITE(148762)); }); L233819: t233820; }))); })) ? null : ({ const Value t233816 = self; ({ const Value t233817[] = {get(ride5_94748, NM(1385), SITE(148759)), Value(high4_94726), w_94709, h4_94710}; invoke(t233816, NM(3113), SITE(148760), t233817, uint32_t(4)); }); }))}; invoke(t233814, NM(1969), SITE(148763), t233815, uint32_t(2)); }); });
return undefined;
}
// line 141653
Value w16185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94821 = c[0]; Value e_94822 = c[1]; Value y_94823 = c[2]; Value m3_94824 = c[3]; 
Value cab3_94825 = ({ const Value t234168 = ({ const Value t234166 = get(get(global(NM(5), SITE(149065)), NM(6), SITE(149066)), NM(18), SITE(149067)); ({ const Value t234167[] = {TX(4824)}; invoke(t234166, NM(2345), SITE(149068), t234167, uint32_t(1)); }); }); !truthy(t234168) ? t234168 : get(self, NM(1475), SITE(149069)); }); Value x_94826 = (truthy(cab3_94825) ? Value(({ double t234171 = (num(e_94822) - 210.0); Jmin(t234171, num(({ const Value t234169 = get(self, NM(1475), SITE(149070)); ({ const Value t234170[] = {l_94821, Value((num(y_94823) - 17.0)), e_94822, y_94823, Value(1.0)}; invoke(t234169, NM(470), SITE(149071), t234170, uint32_t(5)); }); }))); })) : l_94821);
return made(SHAPE(2251), {x_94826, Value((num(e_94822) - num(x_94826))), y_94823, Value((num(e_94822) - num((truthy(m3_94824) ? (truthy(cab3_94825) ? Value(Jmin(num(x_94826), num(({ const Value t234172 = get(self, NM(1475), SITE(149072)); ({ const Value t234173[] = {m3_94824, Value((num(y_94823) - 17.0)), x_94826, y_94823, Value(1.0)}; invoke(t234172, NM(470), SITE(149073), t234173, uint32_t(5)); }); })))) : m3_94824) : x_94826))))});
}
// at11 142525
Value w16304(const Call& c) { (void)c;     Value a2_95137 = c[0]; Value k_95138 = c[1]; 
if (less(k_95138, Value(0.0), 2)) {
return element(a2_95137, 0.0);
}
double n3_95139 = (num(lengthOf(a2_95137, SITE(150004))) - 1.0);
if (less(k_95138, Value(n3_95139), 3)) {
return element(a2_95137, n3_95139);
}
double i_95140 = double(i32(num(k_95138)) | i32(0.0));
return ({ Value t235107 = element(a2_95137, i_95140); add(t235107, Value(({ double t235106 = ({ Value t235105 = element(a2_95137, (i_95140 + 1.0)); (num(t235105) - num(element(a2_95137, i_95140))); }); (t235106 * (num(k_95138) - i_95140)); }))); });
}
// start 143362
Value w16372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95351 = c[0]; 
if (((less(get(self, NM(3584), SITE(150897)), Value(0.5), 1) && !truthy(get(p_95351, NM(3598), SITE(150898)))) && less(get(p_95351, NM(3610), SITE(150899)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2138), SITE(150900)), Value(0.5), 1) && less(get(p_95351, NM(3610), SITE(150901)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t236100 = equal(get(p_95351, NM(3610), SITE(150902)), Value(0.0)); !t236100 ? Value(t236100) : lengthOf(get(self, NM(1358), SITE(150903)), SITE(150904)); }))) {
return undefined;
}
if (truthy(({ const Value t236107 = ({ const Value t236104 = ({ const Value t236101 = get(get(self, NM(939), SITE(150905)), NM(1206), SITE(150906)); !truthy(t236101) ? t236101 : Value(!truthy(get(get(self, NM(939), SITE(150907)), NM(2048), SITE(150908)))); }); !truthy(t236104) ? t236104 : Value(!truthy(({ const Value t236102 = G.SAD_4377; ({ const Value t236103[] = {get(get(p_95351, NM(128), SITE(150909)), NM(2093), SITE(150910))}; invoke(t236102, NM(57), SITE(150911), t236103, uint32_t(1)); }); }))); }); !truthy(t236107) ? t236107 : Value(!truthy(({ const Value t236105 = listed({TX(13975), TX(13977)}); ({ const Value t236106[] = {get(get(p_95351, NM(128), SITE(150912)), NM(2093), SITE(150913))}; invoke(t236105, NM(277), SITE(150914), t236106, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t236111 = ({ const Value t236108 = get(get(p_95351, NM(128), SITE(150915)), NM(909), SITE(150916)); !truthy(t236108) ? t236108 : Value(less(get(p_95351, NM(3610), SITE(150917)), Value(3.0), 0)); }); !truthy(t236111) ? t236111 : ({ const Value t236109 = self; ({ const Value t236110[] = {get(p_95351, NM(128), SITE(150918))}; invoke(t236109, NM(3624), SITE(150919), t236110, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t236115 = ({ const Value t236113 = ({ const Value t236112 = get(self, NM(3625), SITE(150920)); truthy(t236112) ? t236112 : Value(array()); }); ({ const Value t236114[] = {Value(function(w16373, "", 1, {self}, 2))}; invoke(t236113, NM(52), SITE(150921), t236114, uint32_t(1)); }); }); set(self, NM(3625), t236115, SITE(150922)); t236115; });
if ((less(get(p_95351, NM(3610), SITE(150923)), Value(2.0), 0) && ({ Value t236117 = lengthOf(get(self, NM(3625), SITE(150924)), SITE(150925)); less(t236117, ({ Value t236116 = listed({Value(9.0), Value(13.0)}); element(t236116, get(p_95351, NM(3610), SITE(150926))); }), 3); }))) {
return undefined;
}
Value many4_95352 = element(({ Value t236118 = G.KIND12_4375; element(t236118, get(get(p_95351, NM(128), SITE(150927)), NM(2093), SITE(150928))); }), 3.0); Value out10_95353 = Value(array()); bool shock_95354 = less(get(p_95351, NM(3610), SITE(150929)), Value(2.0), 1); Value young_95355 = Value(function(w16374, "young", 1, {Value(shock_95354), self}, 2)); Value same_95356 = ({ const Value t236121 = ({ const Value t236119 = get(self, NM(1358), SITE(150930)); ({ const Value t236120[] = {Value(function(w16375, "", 1, {many4_95352}, 2))}; invoke(t236119, NM(52), SITE(150931), t236120, uint32_t(1)); }); }); ({ const Value t236122[] = {Value(function(w16376, "", 2, {}, 2))}; invoke(t236121, NM(67), SITE(150932), t236122, uint32_t(1)); }); });
if (truthy(many4_95352)) {
for (Walk t236123(same_95356); t236123.next();) { Value v2_95363 = t236123.now();
{
if (({ Value t236128 = ({ const Value t236124 = G.SAD_4377; ({ const Value t236125[] = {get(v2_95363, NM(2093), SITE(150933))}; invoke(t236124, NM(57), SITE(150934), t236125, uint32_t(1)); }); }); !equal(t236128, ({ const Value t236126 = G.SAD_4377; ({ const Value t236127[] = {get(get(p_95351, NM(128), SITE(150935)), NM(2093), SITE(150936))}; invoke(t236126, NM(57), SITE(150937), t236127, uint32_t(1)); }); })); })) {
(void)({ const Value t236129 = out10_95353; ({ const Value t236130[] = {listed({v2_95363, Value(0.6)})}; invoke(t236129, NM(2), SITE(150938), t236130, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_95351, NM(2469), SITE(150939))) && ({ Value t236131 = get(v2_95363, NM(3610), SITE(150940)); less(t236131, get(p_95351, NM(3610), SITE(150941)), 0); }))) {
(void)({ const Value t236132 = out10_95353; ({ const Value t236133[] = {listed({v2_95363, Value((({ Value t236134 = get(v2_95363, NM(2093), SITE(150942)); equal(t236134, get(get(p_95351, NM(128), SITE(150943)), NM(2093), SITE(150944))); }) ? 0.95 : 0.7))})}; invoke(t236132, NM(2), SITE(150945), t236133, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t236136 = ({ Value t236135 = lengthOf(same_95356, SITE(150946)); (num(t236135) - num(lengthOf(out10_95353, SITE(150947)))); }); (t236136 >= (truthy(many4_95352) ? 3.0 : 2.0)); })) {
{
Value v2_95364 = ({ const Value t236137 = same_95356; ({ const Value t236138[] = {Value(function(w16377, "", 1, {out10_95353}, 2))}; invoke(t236137, NM(355), SITE(150948), t236138, uint32_t(1)); }); });
if (({ Value t236139 = get(v2_95364, NM(3610), SITE(150949)); less(t236139, get(p_95351, NM(3610), SITE(150950)), 1); })) {
return undefined;
}
(void)({ const Value t236140 = out10_95353; ({ const Value t236141[] = {listed({v2_95364, Value(0.5)})}; invoke(t236140, NM(2), SITE(150951), t236141, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t236142 = out10_95353; ({ const Value t236143[] = {Value(function(w16379, "", 1, {young_95355}, 2))}; invoke(t236142, NM(55), SITE(150952), t236143, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t236146 = get(p_95351, NM(2469), SITE(150953)); truthy(t236146) ? t236146 : Value(less(({ const Value t236145 = add(({ const Value t236144 = get(p_95351, NM(1645), SITE(150954)); truthy(t236144) ? t236144 : Value(0.0); }), Value(1.0)); set(p_95351, NM(1645), t236145, SITE(150955)); t236145; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t236147 = add(get(self, NM(122), SITE(150956)), Value(0.7)); set(p_95351, NM(53), t236147, SITE(150957)); t236147; });
(void)({ const Value t236148 = get(self, NM(445), SITE(150958)); ({ const Value t236149[] = {p_95351}; invoke(t236148, NM(2), SITE(150959), t236149, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t236150(out10_95353); t236150.next();) { const Value t236151 = listOf(t236150.now()); Value v2_95368 = element(t236151, 0.0); Value f3_95369 = element(t236151, 1.0);
(void)({ const Value t236152 = self; ({ const Value t236153[] = {v2_95368, f3_95369}; invoke(t236152, NM(913), SITE(150960), t236153, uint32_t(2)); }); });
}
Value v_95357 = made(SHAPE(2280), {get(get(p_95351, NM(128), SITE(150961)), NM(49), SITE(150962)), get(get(p_95351, NM(128), SITE(150963)), NM(2093), SITE(150964)), get(p_95351, NM(3610), SITE(150965)), many4_95352, get(self, NM(122), SITE(150966)), ({ Value t236156 = get(self, NM(122), SITE(150967)); add(t236156, Value(({ double t236155 = ({ Value t236154 = get(get(p_95351, NM(128), SITE(150968)), NM(58), SITE(150969)); (num(t236154) / num(get(p_95351, NM(1590), SITE(150970)))); }); Jmin(t236155, num(get(p_95351, NM(914), SITE(150971)))); }))); }), p_95351});
(void)({ const Value t236157 = get(self, NM(1358), SITE(150972)); ({ const Value t236158[] = {v_95357}; invoke(t236157, NM(2), SITE(150973), t236158, uint32_t(1)); }); });
(void)({ const Value t236159 = get(self, NM(3625), SITE(150974)); ({ const Value t236160[] = {get(self, NM(122), SITE(150975))}; invoke(t236159, NM(2), SITE(150976), t236160, uint32_t(1)); }); });
(void)({ Value t236162 = get(self, NM(3581), SITE(150978)); Value t236163 = get(v_95357, NM(49), SITE(150979)); ({ const Value t236161 = get(self, NM(122), SITE(150977)); put(t236162, t236163, t236161); t236161; }); });
if (truthy(get(get(p_95351, NM(128), SITE(150980)), NM(909), SITE(150981)))) {
{
(void)({ const Value t236164 = get(self, NM(3582), SITE(150982)); ({ const Value t236165[] = {get(self, NM(122), SITE(150983))}; invoke(t236164, NM(2), SITE(150984), t236165, uint32_t(1)); }); });
(void)({ Value t236167 = get(self, NM(2039), SITE(150986)); Value t236168 = get(get(p_95351, NM(128), SITE(150987)), NM(967), SITE(150988)); ({ const Value t236166 = get(self, NM(122), SITE(150985)); put(t236167, t236168, t236166); t236166; }); });
}
}
(void)({ Value t236170; t236170 = ({ const Value t236171 = self; const Value t236172 = get(t236171, NM(1913), SITE(150989)); if (t236172.none()) goto L236169; ({ const Value t236173[] = {made(SHAPE(2281), {get(self, NM(122), SITE(150990)), get(self, NM(336), SITE(150991)), get(v_95357, NM(49), SITE(150992)), get(v_95357, NM(2093), SITE(150993)), get(v_95357, NM(3610), SITE(150994)), get(get(p_95351, NM(128), SITE(150995)), NM(177), SITE(150996)), get(get(p_95351, NM(128), SITE(150997)), NM(1041), SITE(150998)), Value(({ Value t236174 = get(v_95357, NM(504), SITE(150999)); (num(t236174) - num(get(v_95357, NM(100), SITE(151000)))); })), get(p_95351, NM(903), SITE(151001)), get(self, NM(2646), SITE(151002)), get(self, NM(3584), SITE(151003)), get(self, NM(2138), SITE(151004)), get(p_95351, NM(2469), SITE(151005)), get(get(p_95351, NM(128), SITE(151006)), NM(909), SITE(151007)), get(get(p_95351, NM(128), SITE(151008)), NM(967), SITE(151009)), get(p_95351, NM(741), SITE(151010)), get(p_95351, NM(337), SITE(151011))})}; call(t236172, t236171, t236173, uint32_t(1)); }); }); L236169: t236170; });
(void)({ const Value t236175 = self; ({ const Value t236176[] = {v_95357}; invoke(t236175, NM(2116), SITE(151012), t236176, uint32_t(1)); }); });
return undefined;
}
// function 143580
Value w16406(const Call& c) { (void)c;   Box* end_95448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_95443 = c.fn->held_()[1]; const Value f3_95442 = c.fn->held_()[2]; const Value s2_95441 = c.fn->held_()[3];   
{ try {
(void)({ const Value t236473 = end_95448->v; invoke(t236473, NM(3563), SITE(151315), nullptr, uint32_t(0)); });
(void)({ const Value t236474 = g_95443; invoke(t236474, NM(3563), SITE(151316), nullptr, uint32_t(0)); });
(void)({ const Value t236475 = f3_95442; invoke(t236475, NM(3563), SITE(151317), nullptr, uint32_t(0)); });
(void)({ const Value t236476 = s2_95441; invoke(t236476, NM(3563), SITE(151318), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236472) { (void)t236472; 
} }
return undefined;
}
// function 143730
Value w16428(const Call& c) { (void)c;     Value e_95510 = c[0]; 
return Value(({ double t236714 = (({ double t236713 = ({ Value t236710 = ({ const Value t236706 = e_95510; ({ const Value t236707[] = {TX(1854), TX(1799)}; invoke(t236706, NM(53), SITE(151524), t236707, uint32_t(2)); }); }); (num(t236710) * num(({ const Value t236708 = e_95510; ({ const Value t236709[] = {Value((-2.0)), Value(4.0)}; invoke(t236708, NM(377), SITE(151525), t236709, uint32_t(2)); }); }))); }); (t236713 * num(({ const Value t236711 = e_95510; ({ const Value t236712[] = {Value(18.0), Value(128.0)}; invoke(t236711, NM(395), SITE(151526), t236712, uint32_t(2)); }); }))); }) * 0.9); (t236714 * double(less(get(e_95510, NM(182), SITE(151527)), Value(1700.0), 0))); }));
}
// function 143741
Value w16439(const Call& c) { Globals& G = *now_; (void)c;     Value e_95521 = c[0]; 
return Value((({ double t236808 = ({ Value t236805 = ({ const Value t236802[] = {e_95521, TX(2022), TX(14004)}; call(G.at12_4391, undefined, t236802, uint32_t(3)); }); (num(t236805) * num(({ Value t236804 = ({ Value t236803 = get(e_95521, NM(326), SITE(151573)); add(t236803, get(e_95521, NM(3665), SITE(151574))); }); add(t236804, get(e_95521, NM(3664), SITE(151575))); }))); }); (t236808 * num(({ const Value t236806 = e_95521; ({ const Value t236807[] = {Value(78.0), Value(172.0)}; invoke(t236806, NM(395), SITE(151576), t236807, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143891
Value w16579(const Call& c) { Globals& G = *now_; (void)c;     Value e_95661 = c[0]; 
return Value((({ Value t237864 = ({ const Value t237861[] = {e_95661, TX(14032), TX(8205), TX(1903), TX(14034), TX(7579)}; call(G.at12_4391, undefined, t237861, uint32_t(6)); }); (num(t237864) * num(({ Value t237863 = ({ Value t237862 = get(e_95661, NM(263), SITE(152060)); add(t237862, get(e_95661, NM(3665), SITE(152061))); }); add(t237863, Value((0.5 * num(get(e_95661, NM(3664), SITE(152062)))))); }))); }) * 0.7));
}
// open7 143927
Value w16613(const Call& c) { (void)c;     Value a2_95695 = c[0]; Value b_95696 = c[1]; Value t238074 = c[2]; if (t238074.undef()) t238074 = Value(8.0); Value t_95697 = t238074; 
return Value(function(w16614, "", 1, {a2_95695, b_95696, t_95697}, 2));
}
// function 144098
Value w16722(const Call& c) { (void)c;     Value e_95812 = c[0]; 
return Value((({ Value t238676 = ({ const Value t238672 = e_95812; ({ const Value t238673[] = {TX(8154), TX(182), TX(52), TX(3334)}; invoke(t238672, NM(53), SITE(152486), t238673, uint32_t(4)); }); }); (num(t238676) * num(({ const Value t238674 = e_95812; ({ const Value t238675[] = {Value(3.0), Value(9.0)}; invoke(t238674, NM(377), SITE(152487), t238675, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144127
Value w16749(const Call& c) { Globals& G = *now_; (void)c;     Value e_95839 = c[0]; 
return Value(({ double t238861 = ({ double t238858 = ({ Value t238856 = ({ const Value t238852 = e_95839; ({ const Value t238853[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t238852, NM(395), SITE(152590), t238853, uint32_t(3)); }); }); (num(t238856) * num(({ const Value t238854 = e_95839; ({ const Value t238855[] = {TX(182)}; invoke(t238854, NM(53), SITE(152591), t238855, uint32_t(1)); }); }))); }); (t238858 * num(({ const Value t238857[] = {get(e_95839, NM(273), SITE(152592)), Value(0.8), Value(2.5)}; call(G.up4_4411, undefined, t238857, uint32_t(3)); }))); }); (t238861 * num(({ Value t238860 = ({ Value t238859 = get(e_95839, NM(263), SITE(152593)); add(t238859, get(e_95839, NM(3665), SITE(152594))); }); add(t238860, Value((0.4 * num(get(e_95839, NM(326), SITE(152595)))))); }))); }));
}
// function 144148
Value w16777(const Call& c) { (void)c;     Value e_95867 = c[0]; 
return Value((({ Value t239070 = ({ Value t239067 = ({ double t239066 = (0.35 * num(get(e_95867, NM(263), SITE(152700)))); add(Value(t239066), get(e_95867, NM(3665), SITE(152701))); }); add(t239067, get(e_95867, NM(326), SITE(152702))); }); (num(t239070) * num(({ const Value t239068 = e_95867; ({ const Value t239069[] = {TX(3334), TX(182), TX(8154), TX(57), TX(52)}; invoke(t239068, NM(53), SITE(152703), t239069, uint32_t(5)); }); }))); }) * 0.9));
}
// place_ 147897
Value w17206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244919 = ({ Value t244918 = G.SITES_3322; element(t244918, get(self, NM(49), SITE(157911))); }); truthy(t244919) ? t244919 : get(G.SITES_3322, NM(447), SITE(157912)); });
}
// clouds 148079
Value w17241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97717 = c[0]; 
const Value t245270 = K_97717; needObject(t245270); Value c2_97718 = get(t245270, NM(128), SITE(158242)); Value box10_97719 = get(t245270, NM(82), SITE(158243)); Value right_97720 = get(t245270, NM(300), SITE(158244)); Value L3_97721 = get(t245270, NM(171), SITE(158245)); Value yh_97722 = get(t245270, NM(612), SITE(158246)); Value here3_97723 = get(t245270, NM(120), SITE(158247)); double H6_97724 = (num(yh_97722) - num(get(box10_97719, NM(8), SITE(158248)))); double n3_97725 = 9.0; Value body3_97726 = ({ const Value t245271[] = {({ const Value t245272[] = {get(L3_97721, NM(274), SITE(158249)), get(L3_97721, NM(13), SITE(158250)), Value(0.35)}; call(G.mixc2_1629, undefined, t245272, uint32_t(3)); }), G.WHITE30_4481, Value((0.3 * num(get(L3_97721, NM(263), SITE(158251)))))}; call(G.mixc2_1629, undefined, t245271, uint32_t(3)); }); double a2_97727 = ({ double t245275 = (0.55 * num(({ const Value t245273[] = {get(here3_97723, NM(186), SITE(158252)), Value(0.02), Value(0.5)}; call(G.ease_225, undefined, t245273, uint32_t(3)); }))); (t245275 * (1.0 - (0.6 * num(({ const Value t245274[] = {get(here3_97723, NM(186), SITE(158253)), Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t245274, uint32_t(3)); }))))); });
if ((a2_97727 < 0.02)) {
return undefined;
}
{ double i_97728 = 0.0;
for (; (i_97728 < n3_97725); (i_97728 = (i_97728 + 1.0))) {
{
if (({ Value t245278 = ({ const Value t245277[] = {Value(5.0), Value(31.0), Value(i_97728)}; call(G.hash_226, undefined, t245277, uint32_t(3)); }); less(t245278, add(Value(0.25), get(here3_97723, NM(186), SITE(158254))), 1); })) {
continue;
}
double G16_97729 = (num(get(box10_97719, NM(4), SITE(158255))) * 1.9); double sp_97730 = (0.4 + (0.6 * num(({ const Value t245279[] = {Value(5.0), Value(32.0), Value(i_97728)}; call(G.hash_226, undefined, t245279, uint32_t(3)); })))); Value x_97731 = ({ double t245288 = ({ double t245287 = Jmod((Jmod(({ double t245286 = ({ double t245285 = (num(({ const Value t245280[] = {Value(5.0), Value(33.0), Value(i_97728)}; call(G.hash_226, undefined, t245280, uint32_t(3)); })) * G16_97729); (t245285 + (num(({ const Value t245283 = ({ const Value t245282 = self; Value t245281 = get(t245282, NM(928), SITE(158256)); if (!truthy(t245281)) { t245281 = construct(G.Gone_335, nullptr, uint32_t(0)); set(t245282, NM(928), t245281, SITE(158257)); } t245281; }); ({ const Value t245284[] = {TX(1268), Value((num(get(here3_97723, NM(319), SITE(158258))) * 0.5))}; invoke(t245283, NM(363), SITE(158259), t245284, uint32_t(2)); }); })) * sp_97730)); }); (t245286 - ((num(get(K_97717, NM(77), SITE(158260))) * 0.02) * sp_97730)); }), G16_97729) + G16_97729), G16_97729); (t245287 - (num(get(box10_97719, NM(4), SITE(158261))) * 0.45)); }); add(Value(t245288), get(box10_97719, NM(7), SITE(158262))); }); Value y_97732 = ({ Value t245290 = get(box10_97719, NM(8), SITE(158263)); add(t245290, Value((H6_97724 * (0.12 + (0.6 * num(({ const Value t245289[] = {Value(5.0), Value(34.0), Value(i_97728)}; call(G.hash_226, undefined, t245289, uint32_t(3)); }))))))); }); double r_97733 = ({ Value t245292 = get(box10_97719, NM(4), SITE(158264)); (num(t245292) * (0.09 + (0.13 * num(({ const Value t245291[] = {Value(5.0), Value(35.0), Value(i_97728)}; call(G.hash_226, undefined, t245291, uint32_t(3)); }))))); });
{ double e_97734 = 0.0;
for (; (e_97734 < 5.0); (e_97734 = (e_97734 + 1.0))) {
{
Value q2_97735 = ({ const Value t245294[] = {Value(i_97728), Value(36.0), Value(e_97734)}; call(G.hash_226, undefined, t245294, uint32_t(3)); });
(void)({ Value t245295 = add(x_97731, Value((((e_97734 - 2.0) * r_97733) * 0.5))); double t245296 = (num(y_97732) - ((r_97733 * 0.1) * num(q2_97735))); double t245297 = (r_97733 * (0.45 + (0.4 * num(q2_97735)))); double t245298 = (r_97733 * (0.1 + (0.1 * num(q2_97735)))); f1760(c2_97718, t245295, Value(t245296), Value(t245297), Value(t245298), body3_97726, Value((a2_97727 * (0.5 + (0.4 * num(q2_97735)))))); });
}
} }
}
} }
(void)({ right_97720; undefined; });
return undefined;
}
// P14 148560
Value f17306(Value q2_98159, Value y_98160, Value finish2_98116, double m3_98136, double foot8_98135, Value box10_98120, Value K_98118, Value s2_98122, Value k_98117) { 
return listed({({ Value t246152 = f17300(finish2_98116, box10_98120, K_98118, s2_98122, k_98117); add(t246152, Value((num(q2_98159) * m3_98136))); }), Value((foot8_98135 - (num(y_98160) * m3_98136)))});
}
// rest 149111
Value w17348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246799 = ({ const double t246798 = ({ const double t246797 = 0.0; set(self, NM(110), Value(t246797), SITE(159606)); t246797; }); set(self, NM(236), Value(t246798), SITE(159607)); t246798; }); set(self, NM(96), Value(t246799), SITE(159608)); t246799; });
(void)({ const Value t246800 = ({ 0.0; undefined; }); set(self, NM(1200), t246800, SITE(159609)); t246800; });
return undefined;
}
// function 150238
Value w17475(const Call& c) { (void)c;   const Value soft9_98727 = c.fn->held_()[0]; const Value x_98704 = c.fn->held_()[1]; const double n3_98888 = num(c.fn->held_()[2]); const Value range3_98755 = c.fn->held_()[3]; const double e_98729 = num(c.fn->held_()[4]); const double y2_98881 = num(c.fn->held_()[5]); Box* X_98890 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_98743 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_98744 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_98746 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_98882 = c.fn->held_()[10]; const double gap3_98889 = num(c.fn->held_()[11]);  const Value t248637 = listOf(c[0]); Value s2_98899 = element(t248637, 0.0); Value c2_98900 = element(t248637, 3.0); Value sign4_98901 = element(t248637, 4.0); Value k_98902 = c[1]; 
(void)({ const Value t248639 = ({ const Value t248638 = c2_98900; truthy(t248638) ? t248638 : soft9_98727; }); set(x_98704, NM(25), t248639, SITE(161839)); t248639; });
if (truthy(({ const bool t248641 = equal(k_98902, Value(n3_98888)); !t248641 ? Value(t248641) : ({ const double t248640 = n3_98888; truthy(t248640) ? Value(t248640) : Value(equal(s2_98899, range3_98755)); }); }))) {
{
(void)({ const Value t248642 = TX(9); set(x_98704, NM(28), t248642, SITE(161840)); t248642; });
(void)({ const Value t248643 = x_98704; ({ const Value t248644[] = {s2_98899, Value(e_98729), Value(y2_98881)}; invoke(t248643, NM(29), SITE(161841), t248644, uint32_t(3)); }); });
(void)({ const Value t248645 = TX(12); set(x_98704, NM(28), t248645, SITE(161842)); t248645; });
}
} else {
{
if (truthy(({ const Value t248646 = sign4_98901; !truthy(t248646) ? t248646 : s2_98899; }))) {
(void)({ const Value t248647[] = {X_98890->v, Value(y2_98881)}; call(sign4_98901, undefined, t248647, uint32_t(2)); });
}
if (truthy(({ const Value t248648 = pour_98743->v; !truthy(t248648) ? t248648 : Value(equal(s2_98899, fuel2_98744->v)); }))) {
{
(void)({ const Value t248649[] = {X_98890->v, Value(y2_98881)}; call(level2_98746->v, undefined, t248649, uint32_t(2)); });
(void)({ const Value t248650 = TX(14305); set(x_98704, NM(25), t248650, SITE(161843)); t248650; });
}
}
(void)({ const Value t248651 = x_98704; ({ const Value t248652[] = {s2_98899, ({ Value t248653 = X_98890->v; add(t248653, Value((truthy(sign4_98901) ? 16.0 : 0.0))); }), Value(y2_98881)}; invoke(t248651, NM(29), SITE(161844), t248652, uint32_t(3)); }); });
}
}
(void)(X_98890->v = ({ Value t248654 = X_98890->v; add(t248654, add(f17470(element(L3_98882, k_98902), x_98704), Value(gap3_98889))); }));
return undefined;
}
// step 150371
Value w17482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_98914 = c[0]; Value now4_98915 = c[1]; 
double dt_98916 = (truthy(get(self, NM(122), SITE(161904))) ? Jmin(0.2, ((num(now4_98915) - num(get(self, NM(122), SITE(161903)))) / 1000.0)) : 0.0);
(void)({ const Value t248709 = now4_98915; set(self, NM(122), t248709, SITE(161905)); t248709; });

if (equal(get(self, NM(553), SITE(161906)), null)) {
{
(void)({ const double t248710 = f17483(raw_98914); set(self, NM(553), Value(t248710), SITE(161907)); t248710; });
(void)({ const Value t248711 = raw_98914; set(self, NM(167), t248711, SITE(161908)); t248711; });
}
}
(void)({ const Value t248712 = self; const Value t248714 = get(t248712, NM(167), SITE(161909)); const Value t248715 = add(t248714, Value(((num(raw_98914) - num(get(self, NM(167), SITE(161910)))) * (1.0 - std::exp(((-dt_98916) / 0.05)))))); set(t248712, NM(167), t248715, SITE(161911)); t248715; });
double d_98918 = ({ Value t248716 = get(self, NM(167), SITE(161912)); (num(t248716) - num(get(self, NM(553), SITE(161913)))); });
(void)({ const double t248717 = d_98918; set(self, NM(2564), Value(t248717), SITE(161914)); t248717; });
if ((std::fabs(d_98918) < G.BACK5_4540)) {
{
(void)({ const double t248718 = 0.0; set(self, NM(924), Value(t248718), SITE(161915)); t248718; });
(void)({ const double t248719 = f17483(add(get(self, NM(553), SITE(161916)), Value((d_98918 * (1.0 - std::exp(((-dt_98916) / 6.0))))))); set(self, NM(553), Value(t248719), SITE(161917)); t248719; });
}
}
if ((!truthy(get(self, NM(924), SITE(161918))) && (std::fabs(d_98918) > G.OUT4_4539))) {
{
(void)({ const double t248720 = Jsign(d_98918); set(self, NM(924), Value(t248720), SITE(161919)); t248720; });
if (truthy(({ const Value t248721 = self; invoke(t248721, NM(1598), SITE(161920), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248722 = self; ({ const Value t248723[] = {get(self, NM(924), SITE(161921))}; invoke(t248722, NM(2384), SITE(161922), t248723, uint32_t(1)); }); });
}
}
}
return undefined;
}
// clutch2 150578
Value w17499(const Call& c) { (void)c;     Value v_98988 = c[0]; 
return Value((less(v_98988, Value(0.2), 0) ? (num(v_98988) * 2.25) : (less(v_98988, Value(0.85), 0) ? (0.45 + (((num(v_98988) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_98988) - 0.85) / 0.75)))));
}
// letGo 150743
Value w17526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t249144(listed({TX(4817), TX(4892), TX(4623), TX(2728)})); t249144.next();) { Value n3_99044 = t249144.now();
if (truthy(element(get(self, NM(167), SITE(162252)), n3_99044))) {
{
(void)({ const double t249145 = 0.0; put(get(self, NM(167), SITE(162253)), n3_99044, Value(t249145)); t249145; });
(void)({ const Value t249146 = get(self, NM(182), SITE(162254)); ({ const Value t249147[] = {n3_99044, Value(0.0)}; invoke(t249146, NM(547), SITE(162255), t249147, uint32_t(2)); }); });
}
}
}
for (Keys t249148(get(self, NM(1200), SITE(162256))); t249148.next();) { Value a2_99045 = t249148.now();
if (truthy(element(get(self, NM(1200), SITE(162257)), a2_99045))) {
(void)({ Value t249150; t249150 = ({ const Value t249151 = element(get(get(self, NM(182), SITE(162258)), NM(1977), SITE(162259)), a2_99045); if (t249151.none()) goto L249149; const Value t249152 = get(t249151, NM(635), SITE(162260)); if (t249152.none()) goto L249149; call(t249152, t249151, nullptr, uint32_t(0)); }); L249149: t249150; });
}
}
(void)({ const Value t249153 = Value(object()); set(self, NM(1200), t249153, SITE(162261)); t249153; });
return undefined;
}
// function 151052
Value w17552(const Call& c) { (void)c;     Value n3_99118 = c[0]; Value x_99119 = c[1]; 
return add(n3_99118, get(x_99119, NM(1958), SITE(162446)));
}
// lines 152162
Value w17742(const Call& c) { (void)c;     Value x_99294 = c[0]; 
return listed({listed({TX(2), TX(15078)}), listed({TX(2), TX(15079)}), listed({TX(2453), TX(15080), TX(15081)}), listed({TX(1392), TX(15082)}), listed({TX(2776), TX(15083), TX(15084)}), listed({TX(2), TX(15085)}), listed({TX(1392), TX(15086), TX(3110)}), listed({TX(2), TX(15087)}), listed({TX(1392), TX(15088)}), listed({TX(2), TX(15089)}), listed({TX(1392), TX(2162)}), listed({TX(2), TX(15090)}), listed({TX(3166), TX(15091), TX(15092)}), listed({TX(2), TX(15093)}), listed({TX(1392), TX(15094)}), listed({TX(2), TX(15095)}), listed({TX(2453), TX(15096), TX(14408)}), listed({TX(2453), TX(15097), TX(14408)}), listed({TX(1392), TX(15098)}), listed({TX(2776), TX(15099), TX(14947)}), listed({TX(3166), TX(15100), TX(3342)}), listed({TX(2776), TX(15101), TX(15102)})});
}
// log 152328
Value w17787(const Call& c) { (void)c;      
return TX(15290);
}
// function 152404
Value w17810(const Call& c) { (void)c;     Value x_99361 = c[0]; 
return get(get(x_99361, NM(181), SITE(162769)), NM(1986), SITE(162770));
}
// bell4 152673
Value w17848(const Call& c) { (void)c;     Value s2_99408 = c[0]; 
return Value(({ double t249600 = std::sqrt(((-2.0) * std::log((1.0 - f4969(s2_99408))))); (t249600 * std::cos(((2.0 * M_PI) * f4969(s2_99408)))); }));
}
// function 153148
Value w17947(const Call& c) { (void)c;     const Value t249928 = listOf(c[0]); Value n3_99614 = element(t249928, 0.0); Value name_99615 = element(t249928, 1.0); Value note2_99616 = element(t249928, 2.0); Value price2_99617 = element(t249928, 3.0); Value joke_99618 = element(t249928, 4.0); Value too_99619 = element(t249928, 5.0); 
return made(SHAPE(2464), {n3_99614, name_99615, note2_99616, price2_99617, Value(!!truthy(joke_99618)), listed({TX(2525), too_99619}), Value(true)});
}
// plain10 153178
Value w17965(const Call& c) { (void)c;     Value car3_99640 = c[0]; Value x_99641 = c[1]; 
return Value(({ Value t249987 = ({ const Value t249985 = get(x_99641, NM(236), SITE(163082)); !t249985.none() ? t249985 : Value(1.0); }); less(t249987, Value((0.35 - ((0.3 * num(({ const Value t249986 = get(car3_99640, NM(1973), SITE(163083)); truthy(t249986) ? t249986 : Value(0.0); }))) / 100.0))), 3); }));
}
// function 153183
Value w17971(const Call& c) { (void)c;     Value q2_99652 = c[0]; 
return Value(!truthy(({ const Value t250009 = regex(TX(15362), ""); ({ const Value t250010[] = {get(q2_99652, NM(854), SITE(163107))}; invoke(t250009, NM(210), SITE(163108), t250010, uint32_t(1)); }); })));
}
// function 153427
Value w17987(const Call& c) { (void)c;     Value q2_99675 = c[0]; 
return Value(equal(get(q2_99675, NM(135), SITE(163146)), TX(1285)));
}
// text 153602
Value w18035(const Call& c) { Globals& G = *now_; (void)c;     Value r_99736 = c[0]; 
return glue({({ const Value t250166[] = {({ const Value t250167[] = {r_99736}; call(G.he_4676, undefined, t250167, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250166, uint32_t(1)); }), TX(15392), ({ const Value t250168[] = {r_99736}; call(G.he_4676, undefined, t250168, uint32_t(1)); }), TX(15393)});
}
// evening 153734
Value w18102(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99784 = c[0]; Value t250253 = c[1]; if (t250253.undef()) t250253 = Value(1.0); Value n3_99785 = t250253; 
(void)({ const Value t250254[] = {Value(less(get(s2_99784, NM(1958), SITE(163308)), n3_99785, 3)), TX(2925)}; call(G.need2_4791, undefined, t250254, uint32_t(2)); });
(void)({ const Value t250255 = s2_99784; const Value t250257 = get(t250255, NM(1958), SITE(163309)); const double t250258 = (num(t250257) - num(n3_99785)); set(t250255, NM(1958), Value(t250258), SITE(163310)); t250258; });
(void)({ const Value t250259 = G.TALE_4871; ({ const Value t250260[] = {s2_99784}; invoke(t250259, NM(1969), SITE(163311), t250260, uint32_t(1)); }); });
return undefined;
}
// dayOf3 155595
Value w18260(const Call& c) { (void)c;     Value s2_100193 = c[0]; 
return (truthy(get(s2_100193, NM(2035), SITE(164421))) ? (truthy(({ const Value t251692 = ({ const Value t251690 = listed({TX(3228), TX(3229)}); ({ const Value t251691[] = {get(get(s2_100193, NM(2035), SITE(164416)), NM(56), SITE(164417))}; invoke(t251690, NM(277), SITE(164418), t251691, uint32_t(1)); }); }); truthy(t251692) ? t251692 : Value(equal(get(get(s2_100193, NM(2035), SITE(164419)), NM(1746), SITE(164420)), TX(192))); })) ? TX(2962) : (equal(({ Value t251688; t251688 = ({ const Value t251689 = get(get(s2_100193, NM(2035), SITE(164413)), NM(321), SITE(164414)); if (t251689.none()) goto L251687; get(t251689, NM(103), SITE(164415)); }); L251687: t251688; }), TX(3232)) ? TX(15686) : TX(2961))) : TX(2));
}
// market 155854
Value w18392(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100455 = c[0]; Value id_100456 = c[1]; 
Value l_100457 = ({ const Value t252901 = get(s2_100455, NM(1730), SITE(165655)); ({ const Value t252902[] = {Value(function(w18393, "", 1, {id_100456}, 2))}; invoke(t252901, NM(355), SITE(165656), t252902, uint32_t(1)); }); });
if (!truthy(l_100457)) {
return made(SHAPE(2544), {TX(3634), TX(3646), ({ Value t252904 = listed({TX(16055), TX(16056), TX(16057), TX(16058)}); element(t252904, ({ const Value t252903[] = {s2_100455}; call(G.tier_4774, undefined, t252903, uint32_t(1)); })); }), G.SCREENS_4864, ({ Arr* t252905 = array(3); spread(t252905, ({ const Value t252909 = ({ const Value t252907 = ({ Arr* t252906 = array(1); spread(t252906, get(s2_100455, NM(1730), SITE(165657))); Value{t252906}; }); ({ const Value t252908[] = {Value(function(w18394, "", 2, {}, 2))}; invoke(t252907, NM(67), SITE(165658), t252908, uint32_t(1)); }); }); ({ const Value t252910[] = {Value(function(w18395, "", 1, {s2_100455}, 2))}; invoke(t252909, NM(16), SITE(165659), t252910, uint32_t(1)); }); })); t252905->push(made(SHAPE(705), {TX(2), listed({made(SHAPE(2527), {TX(16048), listed({TX(16047)}), TX(16059)})})})); t252905->push(made(SHAPE(733), {Value(1.0), TX(16060), (truthy(({ const Value t252916 = lengthOf(get(s2_100455, NM(2032), SITE(165664)), SITE(165665)); !truthy(t252916) ? t252916 : Value(!truthy(get(s2_100455, NM(2027), SITE(165666)))); })) ? glue({TX(15972), ({ const Value t252911[] = {({ const Value t252912 = global(NM(14), SITE(165660)); ({ Arr* t252913 = array(1); spread(t252913, ({ const Value t252914 = get(s2_100455, NM(2032), SITE(165661)); ({ const Value t252915[] = {Value(function(w18396, "", 1, {}, 2))}; invoke(t252914, NM(16), SITE(165662), t252915, uint32_t(1)); }); })); const Value t252913r = invoke(t252912, NM(287), SITE(165663), t252913->a, uint32_t(t252913->n)); keep(t252913); t252913r; }); })}; call(G.money_4604, undefined, t252911, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_100455, NM(2027), SITE(165669))) ? glue({TX(16061), ({ const Value t252917[] = {get(get(s2_100455, NM(2027), SITE(165667)), NM(110), SITE(165668))}; call(G.a_4633, undefined, t252917, uint32_t(1)); }), TX(16062)}) : TX(16063)), (truthy(({ const Value t252920 = get(s2_100455, NM(2027), SITE(165672)); truthy(t252920) ? t252920 : get(s2_100455, NM(2026), SITE(165673)); })) ? Value(array()) : ({ const Value t252918 = get(s2_100455, NM(2032), SITE(165670)); ({ const Value t252919[] = {Value(function(w18397, "", 2, {s2_100455}, 2))}; invoke(t252918, NM(472), SITE(165671), t252919, uint32_t(1)); }); }))})); Value{t252905}; })});
}
Value c2_100458 = get(l_100457, NM(930), SITE(165674)); Value clues_100459 = ({ const Value t252921 = get(l_100457, NM(1896), SITE(165675)); ({ const Value t252922[] = {Value(function(w18398, "", 1, {c2_100458}, 2))}; invoke(t252921, NM(16), SITE(165676), t252922, uint32_t(1)); }); }); Value k_100460 = get(l_100457, NM(2081), SITE(165677));
return made(SHAPE(2545), {TX(3634), glue({({ const Value t252923[] = {get(c2_100458, NM(110), SITE(165678))}; call(G.carName_4621, undefined, t252923, uint32_t(1)); }), TX(2680), get(({ Value t252924 = G.CARS4_4615; element(t252924, get(c2_100458, NM(110), SITE(165679))); }), NM(395), SITE(165680))}), glue({get(l_100457, NM(100), SITE(165681)), TX(197), (truthy(get(l_100457, NM(1200), SITE(165683))) ? glue({TX(16064), ({ const Value t252925[] = {get(l_100457, NM(1200), SITE(165682))}; call(G.money_4604, undefined, t252925, uint32_t(1)); }), TX(2801)}) : TX(2))}), get(c2_100458, NM(110), SITE(165684)), ({ const Value t252926[] = {c2_100458}; call(G.coatOf_4694, undefined, t252926, uint32_t(1)); }), get(l_100457, NM(49), SITE(165685)), (truthy(get(l_100457, NM(3892), SITE(165686))) ? TX(2) : TX(16065)), listed({listed({TX(16066), ({ const Value t252927[] = {get(l_100457, NM(517), SITE(165687))}; call(G.money_4604, undefined, t252927, uint32_t(1)); })}), listed({TX(16067), glue({({ const Value t252928[] = {get(({ Value t252929 = G.CARS4_4615; element(t252929, get(c2_100458, NM(110), SITE(165688))); }), NM(2012), SITE(165689))}; call(G.money_4604, undefined, t252928, uint32_t(1)); }), TX(2829), ({ const Value t252930[] = {get(({ Value t252931 = G.CARS4_4615; element(t252931, get(c2_100458, NM(110), SITE(165690))); }), NM(2016), SITE(165691))}; call(G.money_4604, undefined, t252930, uint32_t(1)); })})}), listed({TX(2692), glue({({ const Value t252932[] = {get(c2_100458, NM(110), SITE(165692)), get(get(c2_100458, NM(1696), SITE(165693)), NM(56), SITE(165694))}; call(G.tyreName_4635, undefined, t252932, uint32_t(2)); }), TX(2680), get(get(c2_100458, NM(1696), SITE(165695)), NM(12), SITE(165696)), TX(4815)})}), listed({TX(3653), ({ const Value t252933[] = {get(s2_100455, NM(885), SITE(165697))}; call(G.money_4604, undefined, t252933, uint32_t(1)); })})}), f5114(s2_100455, c2_100458), listed({TX(3634)}), listed({made(SHAPE(708), {TX(16068), ({ const Value t252952 = ({ Arr* t252934 = array(3); spread(t252934, (truthy(({ const Value t252935 = get(l_100457, NM(3892), SITE(165701)); truthy(t252935) ? t252935 : get(l_100457, NM(2080), SITE(165702)); })) ? (truthy(lengthOf(clues_100459, SITE(165699))) ? clues_100459 : listed({(truthy(get(l_100457, NM(2080), SITE(165698))) ? TX(15956) : TX(16069))})) : (truthy(get(l_100457, NM(3564), SITE(165700))) ? Value(array()) : listed({TX(16070)})))); spread(t252934, (truthy(get(l_100457, NM(3564), SITE(165710))) ? listed({(truthy(lengthOf(get(l_100457, NM(3564), SITE(165708)), SITE(165709))) ? ({ const Value t252940 = ({ const Value t252938 = ({ const Value t252936 = get(l_100457, NM(3564), SITE(165703)); ({ const Value t252937[] = {Value(function(w18399, "", 1, {c2_100458}, 2))}; invoke(t252936, NM(16), SITE(165704), t252937, uint32_t(1)); }); }); ({ const Value t252939[] = {global(NM(501), SITE(165705))}; invoke(t252938, NM(52), SITE(165706), t252939, uint32_t(1)); }); }); ({ const Value t252941[] = {TX(197)}; invoke(t252940, NM(17), SITE(165707), t252941, uint32_t(1)); }); }) : TX(16071))}) : Value(array()))); spread(t252934, (truthy(k_100460) ? listed({glue({get(({ Value t252942 = G.HANDS_4649; element(t252942, get(k_100460, NM(909), SITE(165711))); }), NM(64), SITE(165712)), TX(16072), ({ const Value t252943[] = {get(k_100460, NM(1840), SITE(165713))}; call(G.cond_4860, undefined, t252943, uint32_t(1)); }), TX(16073), ({ const Value t252944[] = {get(k_100460, NM(1847), SITE(165714))}; call(G.cond_4860, undefined, t252944, uint32_t(1)); }), TX(16074), ({ const Value t252945[] = {get(k_100460, NM(1919), SITE(165715))}; call(G.cond_4860, undefined, t252945, uint32_t(1)); }), TX(2762), (truthy(({ const Value t252951 = lengthOf(get(k_100460, NM(3893), SITE(165721)), SITE(165722)); truthy(t252951) ? t252951 : get(l_100457, NM(982), SITE(165723)); })) ? add(({ const Value t252949 = ({ const Value t252947 = ({ Arr* t252946 = array(2); spread(t252946, get(k_100460, NM(3893), SITE(165716))); spread(t252946, (truthy(get(l_100457, NM(982), SITE(165718))) ? listed({get(l_100457, NM(982), SITE(165717))}) : Value(array()))); Value{t252946}; }); ({ const Value t252948[] = {Value(function(w18400, "", 1, {c2_100458}, 2))}; invoke(t252947, NM(16), SITE(165719), t252948, uint32_t(1)); }); }); ({ const Value t252950[] = {TX(2762)}; invoke(t252949, NM(17), SITE(165720), t252950, uint32_t(1)); }); }), TX(2801)) : TX(16075))})}) : Value(array()))); Value{t252934}; }); ({ const Value t252953[] = {TX(197)}; invoke(t252952, NM(17), SITE(165724), t252953, uint32_t(1)); }); }), listed({({ const Value t252954[] = {TX(16076), listed({TX(16077), get(l_100457, NM(49), SITE(165725))}), made(SHAPE(718), {TX(16065), (truthy(get(l_100457, NM(3892), SITE(165726))) ? TX(16078) : TX(2))})}; call(G.ch_4861, undefined, t252954, uint32_t(3)); }), ({ const Value t252955[] = {TX(16079), listed({TX(16080), get(l_100457, NM(49), SITE(165727))}), made(SHAPE(714), {Value(1.0), TX(16081), (truthy(get(l_100457, NM(2080), SITE(165728))) ? TX(15432) : TX(2))})}; call(G.ch_4861, undefined, t252955, uint32_t(3)); }), ({ const Value t252956[] = {TX(16082), listed({TX(13735), get(l_100457, NM(49), SITE(165729)), TX(2884)}), made(SHAPE(713), {Value(50.0), TX(16083), (truthy(k_100460) ? TX(15433) : TX(2))})}; call(G.ch_4861, undefined, t252956, uint32_t(3)); }), ({ const Value t252957[] = {TX(16084), listed({TX(13735), get(l_100457, NM(49), SITE(165730)), TX(2886)}), made(SHAPE(713), {Value(140.0), TX(15964), (truthy(k_100460) ? TX(15433) : TX(2))})}; call(G.ch_4861, undefined, t252957, uint32_t(3)); })})}), made(SHAPE(708), {TX(16085), ({ const Value t252958[] = {s2_100455, c2_100458}; call(G.toRace_4721, undefined, t252958, uint32_t(2)); }), Value(array())}), made(SHAPE(705), {TX(16086), ({ Arr* t252959 = array(3); t252959->push(({ const Value t252960[] = {TX(16087), listed({TX(4584), get(l_100457, NM(49), SITE(165731))}), made(SHAPE(718), {TX(16088), (truthy(get(l_100457, NM(2082), SITE(165732))) ? TX(15434) : TX(2))})}; call(G.ch_4861, undefined, t252960, uint32_t(3)); })); t252959->push(({ const Value t252961[] = {TX(16089), listed({TX(4586), get(l_100457, NM(49), SITE(165733))}), made(SHAPE(2546), {get(l_100457, NM(517), SITE(165734)), Value(true), (less(lengthOf(get(s2_100455, NM(1391), SITE(165735)), SITE(165736)), Value(4.0), 3) ? TX(16090) : TX(2))})}; call(G.ch_4861, undefined, t252961, uint32_t(3)); })); spread(t252959, (less(get(l_100457, NM(517), SITE(165747)), Value(12000.0), 3) ? listed({({ const Value t252962[] = {TX(16091), listed({TX(4587), get(l_100457, NM(49), SITE(165737))}), made(SHAPE(713), {({ const Value t252963[] = {Value((num(get(l_100457, NM(517), SITE(165738))) * 0.35))}; call(G.round52_4605, undefined, t252963, uint32_t(1)); }), glue({TX(16092), ({ const Value t252964[] = {Value((({ Value t252966 = get(l_100457, NM(517), SITE(165739)); (num(t252966) - num(({ const Value t252965[] = {Value((num(get(l_100457, NM(517), SITE(165740))) * 0.35))}; call(G.round52_4605, undefined, t252965, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4604, undefined, t252964, uint32_t(1)); }), TX(16093)}), (less(get(s2_100455, NM(64), SITE(165746)), Value(40.0), 0) ? TX(16094) : (truthy(get(s2_100455, NM(1960), SITE(165745))) ? TX(16095) : (({ Value t252968 = get(get(s2_100455, NM(1926), SITE(165743)), NM(3894), SITE(165744)); less(t252968, ({ const Value t252967[] = {s2_100455}; call(G.stamp2_4718, undefined, t252967, uint32_t(1)); }), 1); }) ? TX(15523) : (less(lengthOf(get(s2_100455, NM(1391), SITE(165741)), SITE(165742)), Value(4.0), 3) ? TX(16090) : TX(2)))))})}; call(G.ch_4861, undefined, t252962, uint32_t(3)); })}) : Value(array()))); Value{t252959}; })})})});
}
// sum5 156086
bool f18462(Value k_100607, bool yes_100608, double need3_100609, Value n3_100597, double q2_100598) { 
if (yes_100608) {
(void)({ const Value t253454 = add(({ const Value t253453 = element(n3_100597, k_100607); truthy(t253453) ? t253453 : Value(0.0); }), Value(q2_100598)); put(n3_100597, k_100607, t253454); t253454; });
}
return less(element(n3_100597, k_100607), Value(need3_100609), 3);
}
// LOW 156283
Value w18495(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4896);
}
// function 156846
Value w18524(const Call& c) { (void)c;     Value c2_100743 = c[0]; 
return ({ const Value t253792 = c2_100743; ({ const Value t253793[] = {TX(797), Value(function(w18525, "", 1, {c2_100743}, 2))}; invoke(t253792, NM(2212), SITE(166755), t253793, uint32_t(2)); }); });
}
// constructor 157200
Value w18575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t254256[] = {null}; superCall(self, c.fn, t254256, uint32_t(1), fresh); });
(void)({ const double t254257 = 1.0; set(get(self, NM(1659), SITE(167186)), NM(2469), Value(t254257), SITE(167187)); t254257; });
return self;
}
// S15 157404
Value w18606(const Call& c) { Globals& G = *now_; (void)c;     Value t_100976 = c[0]; Value a2_100977 = c[1]; Value b_100978 = c[2]; 
return ({ const Value t254403[] = {Value(({ double t254404 = (num(t_100976) - num(a2_100977)); (t254404 / (num(b_100978) - num(a2_100977))); }))}; call(G.ease13_4920, undefined, t254403, uint32_t(1)); });
}
// DIM 157497
Value w18627(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4956;
}
// function 158281
Value w18720(const Call& c) { (void)c;     Value c2_101217 = c[0]; 
return ({ const Value t255006 = get(get(c2_101217, NM(633), SITE(167741)), NM(258), SITE(167742)); ({ const Value t255007[] = {Value(function(w18721, "", 2, {c2_101217}, 2))}; invoke(t255006, NM(21), SITE(167743), t255007, uint32_t(1)); }); });
}
// function 158293
Value w18725(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101224 = c.fn->held_()[0];  Value p_101225 = c[0]; 
return ({ const Value t255035[] = {p_101225, get(c2_101224, NM(122), SITE(167762)), get(c2_101224, NM(77), SITE(167763))}; call(G.stove_4971, undefined, t255035, uint32_t(3)); });
}
// at 158605
Value w18784(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101390 = c.fn->held_()[0]; const Value t0_101391 = c.fn->held_()[1]; const Value P14_101389 = c.fn->held_()[2];  Value t_101392 = c[0]; 
return made(SHAPE(2580), {({ const Value t255382 = w_101390; ({ const Value t255383[] = {t_101392}; invoke(t255382, NM(53), SITE(168060), t255383, uint32_t(1)); }); }), made(SHAPE(2575), {({ const Value t255386 = ({ const Value t255384[] = {t_101392, Value(0.4), Value(4.4)}; call(G.on4_4952, undefined, t255384, uint32_t(3)); }); truthy(t255386) ? t255386 : ({ const Value t255385[] = {t_101392, add(t0_101391, Value(2.8)), add(t0_101391, Value(4.2))}; call(G.on4_4952, undefined, t255385, uint32_t(3)); }); })}), (truthy(({ const Value t255387[] = {t_101392, t0_101391, add(t0_101391, Value(2.6))}; call(G.on4_4952, undefined, t255387, uint32_t(3)); })) ? listed({Value(function(w18785, "", 1, {P14_101389}, 2))}) : Value(array()))});
}
// key6 159827
Value w18941(const Call& c) { (void)c;     Value s2_101670 = c[0]; 
return ({ const Value t256255 = listed({get(s2_101670, NM(2174), SITE(168692)), get(s2_101670, NM(2226), SITE(168693)), get(s2_101670, NM(2227), SITE(168694)), get(s2_101670, NM(3943), SITE(168695)), get(s2_101670, NM(3944), SITE(168696)), get(s2_101670, NM(2223), SITE(168697))}); invoke(t256255, NM(17), SITE(168698), nullptr, uint32_t(0)); });
}
// function 159951
Value w18977(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101753 = c[0]; 
double u_101754 = Jmod((num(get(c2_101753, NM(122), SITE(168848))) * 0.13), 1.0); Value a2_101755 = ({ const Value t256456[] = {Value((num(get(get(c2_101753, NM(633), SITE(168849)), NM(12), SITE(168850))) - 0.1)), add(get(get(c2_101753, NM(633), SITE(168851)), NM(12), SITE(168852)), Value(0.9)), Value(((u_101754 < 0.7) ? (u_101754 / 0.7) : 1.0))}; call(G.mix24_5036, undefined, t256456, uint32_t(3)); });
if ((!equal(get(get(c2_101753, NM(77), SITE(168853)), NM(1346), SITE(168854)), TX(4060)) && !equal(get(get(c2_101753, NM(77), SITE(168855)), NM(1346), SITE(168856)), TX(4063)))) {
return undefined;
}
(void)({ const Value t256457 = get(c2_101753, NM(221), SITE(168857)); ({ const Value t256458[] = {({ const Value t256459 = c2_101753; ({ const Value t256460[] = {a2_101755}; invoke(t256459, NM(83), SITE(168858), t256460, uint32_t(1)); }); }), Value(({ Value t256462 = get(get(c2_101753, NM(2206), SITE(168859)), NM(8), SITE(168860)); (num(t256462) - ({ double t256461 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_101753, NM(122), SITE(168861))) * 2.0)))) * ((u_101754 < 0.7) ? 1.0 : 0.0))); (t256461 * num(get(get(c2_101753, NM(2206), SITE(168862)), NM(135), SITE(168863)))); })); })), Value(function(w18978, "", 1, {c2_101753, Value(u_101754)}, 2))}; invoke(t256457, NM(53), SITE(168864), t256458, uint32_t(3)); }); });
return undefined;
}
// function 160235
Value w19036(const Call& c) { (void)c;     Value c2_101907 = c[0]; 
return Value((less(get(c2_101907, NM(102), SITE(169200)), Value(21.0), 1) || less(get(c2_101907, NM(102), SITE(169201)), Value(5.0), 0)));
}
// onseat 160959
Value w19156(const Call& c) { (void)c;     Value p_102218 = c[0]; Value x_102219 = c[1]; Value y_102220 = c[2]; Value bottle2_102221 = c[3]; 
(void)({ const Value t257739 = p_102218; ({ const Value t257740[] = {Value((num(x_102219) - 0.9)), Value((num(y_102220) - 0.7)), Value(1.8), Value(1.4), TX(3779), Value(0.0)}; invoke(t257739, NM(126), SITE(169670), t257740, uint32_t(6)); }); });
(void)({ const Value t257741 = p_102218; ({ const Value t257742[] = {x_102219, y_102220, Value(function(w19157, "", 1, {bottle2_102221}, 2))}; invoke(t257741, NM(431), SITE(169671), t257742, uint32_t(3)); }); });
return undefined;
}
// close2 161374
Value w19174(const Call& c) { (void)c;     Value G16_102274 = c[0]; 
return Value(({ double t257845 = (Jmax(3.9, num(get(G16_102274, NM(58), SITE(169716)))) + 4.5); (t257845 / (({ Value t257844 = get(G16_102274, NM(58), SITE(169717)); Jmax(num(t257844), (num(get(G16_102274, NM(428), SITE(169718))) * 1.72)); }) + 1.75)); }));
}
// function 162350
Value w19236(const Call& c) { (void)c;     Value c2_102438 = c[0]; 
return ({ const Value t258096 = get(get(c2_102438, NM(425), SITE(169906)), NM(930), SITE(169907)); !truthy(t258096) ? t258096 : Value(less(get(get(c2_102438, NM(425), SITE(169908)), NM(58), SITE(169909)), Value(5.0), 0)); });
}
// seeded 162668
Value w19343(const Call& c) { (void)c;     Value n3_102706 = c[0]; 
Box* s2_102707 = box(Value(({ const double t258749 = Jmod(((num(n3_102706) * 48271.0) + 11.0), 2147483647.0); truthy(t258749) ? t258749 : 1.0; })));
{ double i_102708 = 0.0;
for (; (i_102708 < 5.0); (i_102708 = (i_102708 + 1.0))) {
(void)(s2_102707->v = Value(Jmod((num(s2_102707->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w19344, "", 0, {Value(reinterpret_cast<uint64_t>(s2_102707), 0)}, 2));
}
// due2 163212
Value w19404(const Call& c) { (void)c;      
return Value(0.0);
}
// title 164718
Value w19653(const Call& c) { Globals& G = *now_; (void)c;     Value d_103572 = c[0]; 
return made(SHAPE(2611), {glue({get(d_103572, NM(2058), SITE(173026)), TX(16842), get(d_103572, NM(395), SITE(173027))}), listed({({ const Value t261469[] = {d_103572, made(SHAPE(2691), {TX(3335), Value(17.7), Value(0.0), Value(function(w19654, "play", 1, {d_103572}, 2))})}; call(G.at13_5272, undefined, t261469, uint32_t(2)); })})});
}
// tyre2 165004
Value f19704(double a2_103713, double r_103714, double n3_103715, Value p_103708, Value cream_103711, Value red_103710, Value o_103709) { Globals& G = *now_; 
(void)({ const Value t261860 = p_103708; ({ const Value t261861[] = {Value(a2_103713), Value(r_103714), Value(r_103714), TX(5715)}; invoke(t261860, NM(112), SITE(173331), t261861, uint32_t(4)); }); });
(void)({ const Value t261862 = p_103708; ({ const Value t261863[] = {Value(a2_103713), Value(r_103714), Value((r_103714 * 0.62)), cream_103711}; invoke(t261862, NM(112), SITE(173332), t261863, uint32_t(4)); }); });
(void)({ const Value t261864 = p_103708; ({ const Value t261865[] = {Value(a2_103713), Value(r_103714), Value((r_103714 * 0.5)), TX(16865), Value(0.0)}; invoke(t261864, NM(112), SITE(173333), t261865, uint32_t(5)); }); });
(void)({ const Value t261866 = p_103708; ({ const Value t261867[] = {Value(a2_103713), Value(r_103714), Value((r_103714 * 0.2)), red_103710}; invoke(t261866, NM(112), SITE(173334), t261867, uint32_t(4)); }); });
if (!truthy(get(o_103709, NM(107), SITE(173335)))) {
{ double i_103716 = 0.0;
for (; (i_103716 < n3_103715); (i_103716 = (i_103716 + 1.0))) {
{
double e_103717 = ({ double t261869 = (i_103716 / n3_103715); (t261869 * num(G.TAU81_5283)); });
(void)({ const Value t261870 = p_103708; ({ const Value t261871[] = {listed({listed({Value((a2_103713 + ((std::cos(e_103717) * r_103714) * 0.84))), Value((r_103714 + ((std::sin(e_103717) * r_103714) * 0.84)))}), listed({Value((a2_103713 + ((std::cos((e_103717 + 0.12)) * r_103714) * 0.99))), Value((r_103714 + ((std::sin((e_103717 + 0.12)) * r_103714) * 0.99)))})}), TX(16866), Value((r_103714 * 0.07))}; invoke(t261870, NM(183), SITE(173336), t261871, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// base 165031
Value w19707(const Call& c) { Globals& G = *now_; (void)c;     Value p_103720 = c[0]; Value b_103721 = c[1]; 
Value R3_103722 = ({ const Value t261872[] = {Value(23.0)}; call(G.rng7_5289, undefined, t261872, uint32_t(1)); });
(void)({ const Value t261873[] = {p_103720, b_103721}; call(G.sky_5300, undefined, t261873, uint32_t(2)); });
for (Walk t261874(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(16867), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(16868), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(16869), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(16870), Value(1.6)})})); t261874.next();) { const Value t261875 = listOf(t261874.now()); Value a2_103723 = element(t261875, 0.0); Value w_103724 = element(t261875, 1.0); Value h4_103725 = element(t261875, 2.0); Value c2_103726 = element(t261875, 3.0); Value r_103727 = element(t261875, 4.0);
{
(void)({ const Value t261876 = p_103720; ({ const Value t261877[] = {a2_103723, Value(0.0), w_103724, h4_103725, c2_103726, Value(0.0)}; invoke(t261876, NM(126), SITE(173337), t261877, uint32_t(6)); }); });
(void)({ const Value t261878 = p_103720; ({ const Value t261879[] = {listed({listed({Value((num(a2_103723) - 0.25)), Value((num(h4_103725) - 0.05))}), listed({add(a2_103723, Value((num(w_103724) * 0.5))), add(h4_103725, r_103727)}), listed({add(add(a2_103723, w_103724), Value(0.25)), Value((num(h4_103725) - 0.05))})}), TX(16871), Value(0.0)}; invoke(t261878, NM(221), SITE(173338), t261879, uint32_t(3)); }); });
(void)({ const Value t261880 = p_103720; ({ const Value t261881[] = {add(a2_103723, Value((num(w_103724) * 0.68))), add(h4_103725, Value((num(r_103727) * 0.35))), Value(0.34), Value((num(r_103727) * 0.75)), TX(16872), Value(0.0)}; invoke(t261880, NM(126), SITE(173339), t261881, uint32_t(6)); }); });
for (Walk t261882(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t261882.next();) { const Value t261883 = listOf(t261882.now()); Value u_103728 = element(t261883, 0.0); Value y_103729 = element(t261883, 1.0);
(void)({ const Value t261884 = p_103720; ({ const Value t261885[] = {add(a2_103723, Value((num(w_103724) * num(u_103728)))), Value((num(h4_103725) * 0.32)), Value(0.62), Value((num(y_103729) * 0.8)), TX(16873), Value(0.0)}; invoke(t261884, NM(126), SITE(173340), t261885, uint32_t(6)); }); });
}
}
}
(void)({ const Value t261886 = p_103720; ({ const Value t261887[] = {element(b_103721, 0.0), Value(0.0), Value(({ Value t261888 = element(b_103721, 1.0); (num(t261888) - num(element(b_103721, 0.0))); })), Value(1.0), TX(16874), Value(0.0)}; invoke(t261886, NM(126), SITE(173341), t261887, uint32_t(6)); }); });
{ Value a2_103730 = element(b_103721, 0.0);
for (; ({ Value t261890 = a2_103730; less(t261890, element(b_103721, 1.0), 0); }); (void)(a2_103730 = add(a2_103730, Value(0.2)))) {
{
(void)({ const Value t261891 = p_103720; ({ const Value t261892[] = {a2_103730, Value(({ double t261893 = (1.0 + (0.07 * std::sin((num(a2_103730) * 3.0)))); (t261893 + (0.06 * num(call(R3_103722, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t261894 = listed({TX(16874), TX(16875), TX(16876)}); element(t261894, double(i32((num(call(R3_103722, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t261891, NM(112), SITE(173342), t261892, uint32_t(5)); }); });
}
} }
{ double i_103731 = 0.0;
for (; ({ double t261897 = i_103731; (t261897 < (({ Value t261896 = element(b_103721, 1.0); (num(t261896) - num(element(b_103721, 0.0))); }) * 14.0)); }); (i_103731 = (i_103731 + 1.0))) {
(void)({ const Value t261898 = p_103720; ({ const Value t261899[] = {({ const Value t261900[] = {element(b_103721, 0.0), element(b_103721, 1.0), call(R3_103722, undefined, nullptr, uint32_t(0))}; call(G.mix34_5286, undefined, t261900, uint32_t(3)); }), Value((0.1 + (num(call(R3_103722, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_103722, undefined, nullptr, uint32_t(0)))))), (less(call(R3_103722, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16877) : TX(16878)), Value(0.0)}; invoke(t261898, NM(112), SITE(173343), t261899, uint32_t(5)); }); });
} }
(void)({ const Value t261901[] = {p_103720, b_103721, Value(0.12), TX(16879), TX(16880), R3_103722, Value(16.0)}; call(G.wet6_5301, undefined, t261901, uint32_t(7)); });
(void)({ const Value t261902[] = {p_103720, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_5302, undefined, t261902, uint32_t(2)); });
(void)({ const Value t261903[] = {p_103720, Value((-1.55)), Value(0.0), Value(6.2), R3_103722}; call(G.tree4_5303, undefined, t261903, uint32_t(5)); });
if (less(element(b_103721, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t261904[] = {p_103720, Value((-7.9)), Value(0.0), Value(5.0), R3_103722}; call(G.tree4_5303, undefined, t261904, uint32_t(5)); });
}
(void)({ const Value t261905 = p_103720; ({ const Value t261906[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1636), Value(0.09)}; invoke(t261905, NM(255), SITE(173344), t261906, uint32_t(3)); }); });
(void)({ const Value t261907 = p_103720; ({ const Value t261908[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1636), Value(0.06)}; invoke(t261907, NM(255), SITE(173345), t261908, uint32_t(3)); }); });
(void)({ const Value t261909 = p_103720; ({ const Value t261910[] = {TX(16881), TX(16882)}; invoke(t261909, NM(217), SITE(173346), t261910, uint32_t(2)); }); });
for (Walk t261911(listed({Value(0.55), Value(1.05)})); t261911.next();) { Value y_103732 = t261911.now();
(void)({ const Value t261912 = p_103720; ({ const Value t261913[] = {listed({listed({element(b_103721, 0.0), Value((num(y_103732) - 0.15))}), listed({element(b_103721, 1.0), Value((num(y_103732) - 0.15))})}), TX(16883), Value(0.05)}; invoke(t261912, NM(183), SITE(173347), t261913, uint32_t(3)); }); });
}
{ double a2_103733 = std::ceil(num(element(b_103721, 0.0)));
for (; ({ double t261915 = a2_103733; less(Value(t261915), element(b_103721, 1.0), 0); }); (void)(a2_103733 = (a2_103733 + 1.5))) {
(void)({ const Value t261916 = p_103720; ({ const Value t261917[] = {Value(a2_103733), Value((-0.1)), Value(0.1), Value(1.15), TX(16883), Value(1.0)}; invoke(t261916, NM(126), SITE(173348), t261917, uint32_t(6)); }); });
} }
return undefined;
}
// box 165161
Value w19717(const Call& c) { (void)c;     Value v_103798 = c[0]; 
return listed({Value(((0.62 - (num(v_103798) / 2.0)) - 0.4)), Value(((0.62 + (num(v_103798) / 2.0)) + 0.4))});
}
// function 165749
Value w19799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104135 = c[0]; 
(void)({ const Value t262946 = e_104135; invoke(t262946, NM(3573), SITE(173932), nullptr, uint32_t(0)); });
Value q2_104136 = ({ const Value t262947 = get(e_104135, NM(3549), SITE(173933)); ({ const Value t262948[] = {TX(13838)}; invoke(t262947, NM(3550), SITE(173934), t262948, uint32_t(1)); }); });
if (truthy(q2_104136)) {
(void)({ const Value t262949 = self; ({ const Value t262950[] = {get(get(q2_104136, NM(2362), SITE(173935)), NM(1188), SITE(173936))}; invoke(t262949, NM(3995), SITE(173937), t262950, uint32_t(1)); }); });
} else {
(void)({ const Value t262951 = self; invoke(t262951, NM(1638), SITE(173938), nullptr, uint32_t(0)); });
}
return undefined;
}
// taken 165797
Value w19805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104140 = c[0]; 
(void)({ const Value t262990 = null; set(self, NM(1313), t262990, SITE(173982)); t262990; });
(void)({ const Value t262991 = self; invoke(t262991, NM(2103), SITE(173983), nullptr, uint32_t(0)); });
(void)({ Value t262993; t262993 = ({ const Value t262994 = self; const Value t262995 = get(t262994, NM(103), SITE(173984)); if (t262995.none()) goto L262992; call(t262995, t262994, nullptr, uint32_t(0)); }); L262992: t262993; });
(void)({ const Value t262996 = null; set(self, NM(103), t262996, SITE(173985)); t262996; });
(void)({ const Value t262997 = self; ({ const Value t262998[] = {id_104140}; invoke(t262997, NM(1042), SITE(173986), t262998, uint32_t(1)); }); });
return undefined;
}
// skip 165831
Value w19809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(101), SITE(174028))) || ({ Value t263033 = get(self, NM(122), SITE(174029)); less(t263033, ({ Value t263032 = G.END_5350; element(t263032, get(self, NM(101), SITE(174030))); }), 3); }))) {
return undefined;
}
(void)({ Value t263035; t263035 = ({ const Value t263036 = get(get(self, NM(3527), SITE(174031)), NM(902), SITE(174032)); if (t263036.none()) goto L263034; invoke(t263036, NM(3968), SITE(174033), nullptr, uint32_t(0)); }); L263034: t263035; });
(void)({ const Value t263038 = ({ Value t263037 = G.END_5350; element(t263037, get(self, NM(101), SITE(174034))); }); set(self, NM(122), t263038, SITE(174035)); t263038; });
(void)({ const double t263039 = 99.0; set(self, NM(3623), Value(t263039), SITE(174036)); t263039; });
if ((equal(get(self, NM(101), SITE(174037)), TX(3014)) && !truthy(get(self, NM(336), SITE(174038))))) {
{
(void)({ const bool t263040 = true; set(self, NM(336), Value(t263040), SITE(174039)); t263040; });
(void)({ const double t263041 = (G.START4_5312 + 0.4); set(self, NM(4001), Value(t263041), SITE(174040)); t263041; });
(void)({ const double t263042 = 6.0; set(self, NM(2136), Value(t263042), SITE(174041)); t263042; });
}
}
(void)({ const bool t263043 = true; set(self, NM(1273), Value(t263043), SITE(174042)); t263043; });
(void)({ const Value t263044 = self; invoke(t263044, NM(1954), SITE(174043), nullptr, uint32_t(0)); });
return undefined;
}
// reach 166842
Value w19932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104715 = c[0]; Value a2_104716 = c[1]; 
const Value t264461 = listOf(({ const Value t264460 = ({ Value t264459 = G.SLEEVE_5382; element(t264459, get(a2_104716, NM(909), SITE(175263))); }); truthy(t264460) ? t264460 : G.YOU_5383; })); Value cloth4_104717 = element(t264461, 0.0); Value cuff2_104718 = element(t264461, 1.0); Value skin3_104719 = (equal(get(a2_104716, NM(909), SITE(175264)), TX(3568)) ? TX(6924) : TX(4142)); bool oil3_104720 = equal(cloth4_104717, TX(17159));
if (equal(get(a2_104716, NM(499), SITE(175265)), TX(72))) {
(void)({ const Value t264462 = self; ({ const Value t264463[] = {p_104715, Value((num(get(a2_104716, NM(7), SITE(175266))) - 0.03)), Value((num(get(a2_104716, NM(8), SITE(175267))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t264462, NM(147), SITE(175268), t264463, uint32_t(5)); }); });
}
if (equal(get(a2_104716, NM(499), SITE(175269)), TX(2020))) {
(void)({ const Value t264464 = self; ({ const Value t264465[] = {p_104715, Value((num(get(a2_104716, NM(7), SITE(175270))) - 0.03)), Value((num(get(a2_104716, NM(8), SITE(175271))) - 0.06))}; invoke(t264464, NM(941), SITE(175272), t264465, uint32_t(3)); }); });
}
if (equal(get(a2_104716, NM(499), SITE(175273)), TX(4622))) {
{
(void)({ const Value t264466 = p_104715; ({ const Value t264467[] = {Value((num(get(a2_104716, NM(7), SITE(175274))) - 0.004)), Value((num(get(a2_104716, NM(8), SITE(175275))) - 0.008)), Value(0.0125), TX(4282)}; invoke(t264466, NM(112), SITE(175276), t264467, uint32_t(4)); }); });
(void)({ const Value t264468 = p_104715; ({ const Value t264469[] = {Value((num(get(a2_104716, NM(7), SITE(175277))) - 0.004)), Value((num(get(a2_104716, NM(8), SITE(175278))) - 0.008)), Value(0.0085), Value(0.0), TX(17170), Value(0.0014)}; invoke(t264468, NM(112), SITE(175279), t264469, uint32_t(6)); }); });
}
}
(void)({ const Value t264470 = p_104715; ({ const Value t264471[] = {get(a2_104716, NM(7), SITE(175280)), get(a2_104716, NM(8), SITE(175281)), Value(function(w19933, "", 1, {skin3_104719, Value(oil3_104720), cloth4_104717, cuff2_104718, a2_104716}, 2)), Value(0.3)}; invoke(t264470, NM(431), SITE(175282), t264471, uint32_t(4)); }); });
return undefined;
}
// cup3 167517
Value w20024(const Call& c) { (void)c;     Value p_105126 = c[0]; Value a2_105127 = c[1]; Value y_105128 = c[2]; Value c2_105129 = c[3]; 
return ({ const Value t265457 = p_105126; ({ const Value t265458[] = {a2_105127, y_105128, Value(function(w20025, "", 1, {c2_105129}, 2))}; invoke(t265457, NM(431), SITE(175926), t265458, uint32_t(3)); }); });
}
// pumpAt 167533
Value w20028(const Call& c) { Globals& G = *now_; (void)c;     Value p_105147 = c[0]; Value a2_105148 = c[1]; Value n3_105149 = c[2]; Value t265489 = c[3]; if (t265489.undef()) t265489 = Value((G.BACK6_5417 - 0.06)); Value y_105150 = t265489; 
return ({ const Value t265490 = p_105147; ({ const Value t265491[] = {a2_105148, y_105150, Value(function(w20029, "", 1, {n3_105149}, 2))}; invoke(t265490, NM(431), SITE(175934), t265491, uint32_t(3)); }); });
}
// one8 167642
Value f20042(Value p_105224, double w_105220, double h4_105221, Value k_105218, Value q2_105217) { 
return ({ const Value t265719 = p_105224; ({ const Value t265720[] = {Value((w_105220 / 2.0)), Value((h4_105221 - (0.06 * num(k_105218)))), Value(function(w20043, "", 1, {q2_105217}, 2))}; invoke(t265719, NM(53), SITE(176030), t265720, uint32_t(3)); }); });
}
// live 170269
Value w20447(const Call& c) { Globals& G = *now_; (void)c;     Value p_106354 = c[0]; Value t_106355 = c[1]; Value q2_106356 = c[2]; 
if (truthy(get(q2_106356, NM(846), SITE(177445)))) {
(void)({ const Value t268887[] = {p_106354, get(q2_106356, NM(846), SITE(177446)), Value(5.3), Value(1.0)}; call(G.auto_5427, undefined, t268887, uint32_t(4)); });
}
(void)({ const Value t268888 = p_106354; ({ const Value t268889[] = {Value(1.5), Value(0.0), Value(function(w20448, "", 1, {}, 2))}; invoke(t268888, NM(431), SITE(177447), t268889, uint32_t(3)); }); });
(void)({ const Value t268890 = q2_106356; ({ const Value t268891[] = {p_106354, t_106355, TX(2453), Value(1.52), made(SHAPE(2823), {Value(1.0), TX(1009), TX(623), Value(1.0)})}; invoke(t268890, NM(1977), SITE(177448), t268891, uint32_t(5)); }); });
return undefined;
}
// FAR13 170436
Value w20467(const Call& c) { Globals& G = *now_; (void)c;     Value p_106408 = c[0]; Value w_106409 = c[1]; Value h4_106410 = c[2]; Value t269034 = c[3]; if (t269034.undef()) t269034 = Value(object()); Value o_106411 = t269034; 
double y_106412 = (num(h4_106410) * num(({ const Value t269035 = get(o_106411, NM(8), SITE(177513)); !t269035.none() ? t269035 : Value(0.4); }))); Value k_106413 = ({ const Value t269036 = get(o_106411, NM(135), SITE(177514)); truthy(t269036) ? t269036 : Value(0.36); });
(void)({ Arr* t269037 = array(4); t269037->push(p_106408); t269037->push(w_106409); t269037->push(h4_106410); spread(t269037, ({ const Value t269038 = get(o_106411, NM(321), SITE(177515)); truthy(t269038) ? t269038 : listed({TX(17621), TX(17622)}); })); const Value t269037r = call(G.night10_5432, undefined, t269037->a, uint32_t(t269037->n)); keep(t269037); t269037r; });
if (truthy(get(o_106411, NM(2299), SITE(177516)))) {
(void)({ const Value t269039[] = {p_106408, w_106409, h4_106410, Value((y_106412 + 0.3)), get(o_106411, NM(2299), SITE(177517))}; call(G.stars_5480, undefined, t269039, uint32_t(5)); });
}
if (truthy(get(o_106411, NM(262), SITE(177518)))) {
(void)({ const Value t269040 = p_106408; ({ const Value t269041[] = {Value((num(element(get(o_106411, NM(262), SITE(177519)), 0.0)) * num(w_106409))), add(Value(y_106412), element(get(o_106411, NM(262), SITE(177520)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t269040, NM(314), SITE(177521), t269041, uint32_t(5)); }); });
}
(void)({ const Value t269042 = p_106408; ({ const Value t269043[] = {Value(0.0), Value(y_106412), Value(function(w20468, "", 1, {w_106409, k_106413, o_106411}, 2)), Value(0.0), k_106413}; invoke(t269042, NM(431), SITE(177522), t269043, uint32_t(5)); }); });
(void)({ const Value t269044 = p_106408; ({ const Value t269045[] = {Value((-0.1)), Value((-0.2)), add(w_106409, Value(0.2)), Value((y_106412 + 0.22)), ({ const Value t269046 = get(o_106411, NM(337), SITE(177523)); truthy(t269046) ? t269046 : TX(17282); }), Value(0.0)}; invoke(t269044, NM(126), SITE(177524), t269045, uint32_t(6)); }); });
if (!equal(get(o_106411, NM(412), SITE(177525)), Value(0.0))) {
{
(void)({ const Value t269047 = p_106408; ({ const Value t269048[] = {listed({listed({Value((-0.1)), Value((y_106412 - 0.05))}), listed({add(w_106409, Value(0.1)), Value((y_106412 - 0.02))}), listed({add(w_106409, Value(0.1)), Value((y_106412 - 0.2))}), listed({Value((-0.1)), Value((y_106412 - 0.3))})}), ({ const Value t269049 = get(o_106411, NM(412), SITE(177526)); truthy(t269049) ? t269049 : TX(17623); }), Value(0.0)}; invoke(t269047, NM(221), SITE(177527), t269048, uint32_t(3)); }); });
(void)({ const Value t269050 = p_106408; ({ const Value t269051[] = {listed({listed({Value((-0.1)), Value((y_106412 - 0.05))}), listed({add(w_106409, Value(0.1)), Value((y_106412 - 0.02))})}), TX(17624), Value(0.008)}; invoke(t269050, NM(183), SITE(177528), t269051, uint32_t(3)); }); });
}
}
return undefined;
}
// live 170510
Value w20484(const Call& c) { Globals& G = *now_; (void)c;     Value p_106472 = c[0]; Value t_106473 = c[1]; Value q3_106474 = c[2]; 
bool right_106475 = equal(get(q3_106474, NM(919), SITE(177580)), TX(9)); double y_106476 = (num(get(q3_106474, NM(200), SITE(177581))) / 2.0); Value u_106477 = (right_106475 ? ({ const Value t269166[] = {q3_106474, t_106473, Value(0.9), Value(1.4)}; call(G.since_5516, undefined, t269166, uint32_t(4)); }) : Value(0.0)); double mn_106478 = (47.0 - (7.0 * num(u_106477))); double r_106479 = 0.235;
(void)({ const Value t269167 = p_106472; ({ const Value t269168[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t269167, NM(315), SITE(177582), t269168, uint32_t(4)); }); });
(void)({ const Value t269169[] = {p_106472, Value(0.38), Value(y_106476), Value(r_106479), Value(9.0), Value(mn_106478), made(SHAPE(2770), {TX(17296), (truthy(get(q3_106474, NM(523), SITE(177583))) ? Value(12.0) : add(t_106473, Value(4.0)))})}; call(G.clockface_5487, undefined, t269169, uint32_t(7)); });
(void)({ const Value t269170 = p_106472; ({ const Value t269171[] = {Value(0.3), Value((y_106476 + 0.1)), Value(0.1), Value(0.05), TX(7049), Value(0.0)}; invoke(t269170, NM(216), SITE(177584), t269171, uint32_t(6)); }); });
double a2_106480 = ((mn_106478 * num(G.TAU86_5467)) / 60.0);
if (right_106475) {
(void)({ double t269175 = ((0.38 + ((num(({ const Value t269172[] = {Value(a2_106480)}; call(G.sin11_5471, undefined, t269172, uint32_t(1)); })) * r_106479) * 0.55)) + 0.157); double t269176 = ((y_106476 + ((num(({ const Value t269173[] = {Value(a2_106480)}; call(G.cos10_5472, undefined, t269173, uint32_t(1)); })) * r_106479) * 0.55)) - 0.115); f5993(p_106472, TX(470), Value(t269175), Value(t269176), Value((-0.62)), 1.05, ({ Obj* t269174 = object(2); copyInto(t269174, get(G.CUFF_5520, NM(2059), SITE(177585))); t269174->put(NM(114), Value((-1.0))); Value{t269174}; })); });
} else {
(void)({ const Value t269177[] = {p_106472, t_106473, Value(0.66), Value((y_106476 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5465, undefined, t269177, uint32_t(6)); });
}
return undefined;
}
// live 171212
Value w20635(const Call& c) { Globals& G = *now_; (void)c;     Value p_106947 = c[0]; Value t_106948 = c[1]; Value q3_106949 = c[2]; 
double y_106950 = (num(get(q3_106949, NM(200), SITE(178113))) * 0.47); double r_106951 = Jmin(0.42, (num(get(q3_106949, NM(200), SITE(178114))) * 0.4));
(void)({ const Value t270307 = p_106947; ({ const Value t270308[] = {Value(0.82), Value((y_106950 - 0.02)), Value((r_106951 * 1.02)), TX(18051), Value(0.0)}; invoke(t270307, NM(112), SITE(178115), t270308, uint32_t(5)); }); });
(void)({ const Value t270309[] = {p_106947, Value(0.8), Value(y_106950), Value(r_106951), Value(10.0), Value(0.0), made(SHAPE(2564), {(truthy(get(q3_106949, NM(523), SITE(178116))) ? Value(5.0) : t_106948)})}; call(G.clockface_5487, undefined, t270309, uint32_t(7)); });
(void)({ const Value t270310 = p_106947; ({ const Value t270311[] = {TX(8754), Value(0.8), Value((y_106950 - (r_106951 * 0.42))), Value((r_106951 * 0.16)), TX(17572), TX(11), Value(500.0)}; invoke(t270310, NM(122), SITE(178117), t270311, uint32_t(7)); }); });
(void)({ const Value t270312[] = {p_106947, t_106948, Value(1.24), Value((y_106950 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5465, undefined, t270312, uint32_t(6)); });
(void)({ const Value t270313[] = {p_106947, Value(((num(t_106948) * 0.8) + 5.0)), Value(0.42), Value((y_106950 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5465, undefined, t270313, uint32_t(6)); });
return undefined;
}
// subtract 171236
Value w20643(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106972 = c[0]; 
return ({ const Value t270351[] = {Value(0.56), Value(0.0), Value(function(w20644, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20645, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270351, uint32_t(4)); });
}
// function 172144
Value w20778(const Call& c) { (void)c;   const Value e_107247 = c.fn->held_()[0];  Value c2_107259 = c[0]; 
return Value(({ Value t271655 = get(c2_107259, NM(49), SITE(179526)); equal(t271655, get(get(e_107247, NM(236), SITE(179527)), NM(930), SITE(179528))); }));
}
// function 172230
Value w20822(const Call& c) { Globals& G = *now_; (void)c;     Value l_107353 = c[0]; 
return glue({TX(17044), ({ const Value t271965 = ({ const Value t271964[] = {l_107353}; call(G.h3_5544, undefined, t271964, uint32_t(1)); }); ({ const Value t271966[] = {regex(TX(18225), "g"), TX(18226)}; invoke(t271965, NM(1537), SITE(179836), t271966, uint32_t(2)); }); }), TX(4801)});
}
// known 172294
Value w20852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(77), SITE(180038)), NM(1913), SITE(180039)), NM(1450), SITE(180040)), Value(0.0), 1));
}
// function 172340
Value w20873(const Call& c) { (void)c;     Value c2_107481 = c[0]; 
return ({ const Value t272321 = ({ const Value t272320 = get(c2_107481, NM(2059), SITE(180207)); truthy(t272320) ? t272320 : Value(array()); }); ({ const Value t272322[] = {Value(function(w20874, "", 2, {}, 2))}; invoke(t272321, NM(472), SITE(180208), t272322, uint32_t(1)); }); });
}
// plain 172377
Value w20902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107531 = c[0]; 
Value s2_107532 = get(self, NM(77), SITE(180344)); Value out10_107533 = listed({({ const Value t272474 = self; invoke(t272474, NM(2073), SITE(180345), nullptr, uint32_t(0)); })}); Value main_107534 = ({ const Value t272477 = ({ const Value t272475 = get(v_107531, NM(1956), SITE(180346)); ({ const Value t272476[] = {Value(function(w20903, "", 1, {}, 2))}; invoke(t272475, NM(472), SITE(180347), t272476, uint32_t(1)); }); }); ({ const Value t272478[] = {Value(function(w20904, "", 1, {}, 2))}; invoke(t272477, NM(355), SITE(180348), t272478, uint32_t(1)); }); });
Value shop2_107535 = ({ const Value t272483 = ({ const Value t272479 = G.ShopView_5226; ({ const Value t272480[] = {v_107531}; invoke(t272479, NM(4047), SITE(180349), t272480, uint32_t(1)); }); }); !truthy(t272483) ? t272483 : ({ const Value t272481 = get(self, NM(360), SITE(180350)); ({ const Value t272482[] = {s2_107532, element(get(self, NM(53), SITE(180351)), 1.0), get(get(get(self, NM(360), SITE(180352)), NM(82), SITE(180353)), NM(1856), SITE(180354))}; invoke(t272481, NM(448), SITE(180355), t272482, uint32_t(3)); }); }); });
if (truthy(shop2_107535)) {
{
(void)({ const Value t272484 = out10_107533; ({ const Value t272485[] = {({ const Value t272486 = get(self, NM(360), SITE(180356)); invoke(t272486, NM(1586), SITE(180357), nullptr, uint32_t(0)); })}; invoke(t272484, NM(2), SITE(180358), t272485, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(360), SITE(180359)), NM(977), SITE(180360)))) {
(void)({ const Value t272487 = out10_107533; ({ const Value t272488[] = {({ const Value t272489 = self; ({ const Value t272490[] = {v_107531}; invoke(t272489, NM(120), SITE(180361), t272490, uint32_t(1)); }); })}; invoke(t272487, NM(2), SITE(180362), t272488, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_107531, NM(110), SITE(180363)), null)) {
(void)({ const Value t272491 = out10_107533; ({ const Value t272492[] = {glue({TX(18372), ({ const Value t272493[] = {v_107531}; call(G.pic_5537, undefined, t272493, uint32_t(1)); }), TX(2694)})}; invoke(t272491, NM(2), SITE(180364), t272492, uint32_t(1)); }); });
}
}
if (equal(get(v_107531, NM(1955), SITE(180365)), TX(3023))) {
(void)({ const Value t272494 = out10_107533; ({ const Value t272495[] = {({ const Value t272496 = self; ({ const Value t272497[] = {glue({TX(18373), get(s2_107532, NM(885), SITE(180366)), TX(197), ({ Value t272499; t272499 = ({ const Value t272500 = get(s2_107532, NM(1960), SITE(180367)); if (t272500.none()) goto L272498; get(t272500, NM(12), SITE(180368)); }); L272498: t272499; })}), Value(array())}; invoke(t272496, NM(870), SITE(180369), t272497, uint32_t(2)); }); })}; invoke(t272494, NM(2), SITE(180370), t272495, uint32_t(1)); }); });
}
if (truthy(({ const Value t272501 = get(v_107531, NM(37), SITE(180371)); !truthy(t272501) ? t272501 : Value(!equal(get(v_107531, NM(1955), SITE(180372)), TX(2787))); }))) {
(void)({ const Value t272502 = out10_107533; ({ const Value t272503[] = {glue({TX(18214), ({ const Value t272504[] = {get(v_107531, NM(37), SITE(180373))}; call(G.h3_5544, undefined, t272504, uint32_t(1)); }), TX(2649)})}; invoke(t272502, NM(2), SITE(180374), t272503, uint32_t(1)); }); });
}
if (truthy(({ const Value t272505 = get(v_107531, NM(1973), SITE(180375)); !truthy(t272505) ? t272505 : Value(equal(get(v_107531, NM(1955), SITE(180376)), TX(2787))); }))) {
(void)({ const Value t272506 = out10_107533; ({ const Value t272507[] = {({ const Value t272508 = self; ({ const Value t272509[] = {get(v_107531, NM(1973), SITE(180377))}; invoke(t272508, NM(1973), SITE(180378), t272509, uint32_t(1)); }); })}; invoke(t272506, NM(2), SITE(180379), t272507, uint32_t(1)); }); });
}
if (truthy(({ const Value t272513 = ({ Value t272511; t272511 = ({ const Value t272512 = get(v_107531, NM(1836), SITE(180380)); if (t272512.none()) goto L272510; lengthOf(t272512, SITE(180381)); }); L272510: t272511; }); !truthy(t272513) ? t272513 : Value(!truthy(get(v_107531, NM(3898), SITE(180382)))); }))) {
(void)({ const Value t272514 = out10_107533; ({ const Value t272515[] = {({ const Value t272516 = self; ({ const Value t272517[] = {({ const Value t272518 = get(v_107531, NM(1836), SITE(180383)); ({ const Value t272519[] = {Value(function(w20905, "", 1, {}, 2))}; invoke(t272518, NM(52), SITE(180384), t272519, uint32_t(1)); }); })}; invoke(t272516, NM(1836), SITE(180385), t272517, uint32_t(1)); }); })}; invoke(t272514, NM(2), SITE(180386), t272515, uint32_t(1)); }); });
}
if (truthy(({ const Value t272520 = get(v_107531, NM(1965), SITE(180387)); !truthy(t272520) ? t272520 : Value(!looseEqual(get(v_107531, NM(1966), SITE(180388)), null)); }))) {
(void)({ const Value t272521 = out10_107533; ({ const Value t272522[] = {(({ Value t272527 = get(self, NM(101), SITE(180394)); equal(t272527, get(v_107531, NM(1966), SITE(180395))); }) ? glue({TX(18374), ({ const Value t272523 = global(NM(2599), SITE(180389)); ({ const Value t272524[] = {get(self, NM(53), SITE(180390))}; invoke(t272523, NM(2600), SITE(180391), t272524, uint32_t(1)); }); }), TX(18375)}) : glue({TX(18376), get(v_107531, NM(1966), SITE(180392)), TX(18377), ({ const Value t272525[] = {({ const Value t272526 = get(v_107531, NM(1967), SITE(180393)); truthy(t272526) ? t272526 : TX(2); })}; call(G.h3_5544, undefined, t272525, uint32_t(1)); }), TX(18378)}))}; invoke(t272521, NM(2), SITE(180396), t272522, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_107531, NM(1966), SITE(180397)), null) && !equal(({ Value t272529; t272529 = ({ const Value t272530 = get(self, NM(3527), SITE(180398)); const Value t272531 = get(t272530, NM(2367), SITE(180399)); if (t272531.none()) goto L272528; call(t272531, t272530, nullptr, uint32_t(0)); }); L272528: t272529; }), Value(0.0)))) {
(void)({ const Value t272532 = out10_107533; ({ const Value t272533[] = {TX(18379)}; invoke(t272532, NM(2), SITE(180400), t272533, uint32_t(1)); }); });
}
(void)({ const Value t272534 = get(v_107531, NM(1956), SITE(180401)); ({ const Value t272535[] = {Value(function(w20906, "", 2, {out10_107533, main_107534, v_107531, self}, 2))}; invoke(t272534, NM(21), SITE(180402), t272535, uint32_t(1)); }); });
if (truthy(({ const bool t272536 = equal(get(v_107531, NM(1955), SITE(180403)), TX(2787)); !t272536 ? Value(t272536) : lengthOf(get(v_107531, NM(1903), SITE(180404)), SITE(180405)); }))) {
(void)({ const Value t272537 = out10_107533; ({ const Value t272538[] = {glue({TX(18380), ({ const Value t272539 = self; ({ const Value t272540[] = {get(v_107531, NM(1903), SITE(180406))}; invoke(t272539, NM(2585), SITE(180407), t272540, uint32_t(1)); }); })})}; invoke(t272537, NM(2), SITE(180408), t272538, uint32_t(1)); }); });
}
if (equal(get(v_107531, NM(1955), SITE(180409)), TX(3023))) {
(void)({ const Value t272541 = out10_107533; ({ const Value t272542[] = {glue({TX(18381), (equal(get(self, NM(301), SITE(180410)), TX(4928)) ? TX(14475) : TX(2)), TX(18382), (equal(get(self, NM(301), SITE(180411)), TX(4928)) ? TX(18166) : TX(18383)), TX(18384)})}; invoke(t272541, NM(2), SITE(180412), t272542, uint32_t(1)); }); });
}
return made(SHAPE(2889), {get(v_107531, NM(1939), SITE(180413)), get(v_107531, NM(1517), SITE(180414)), get(v_107531, NM(1338), SITE(180415)), ({ const Value t272543 = get(v_107531, NM(533), SITE(180416)); truthy(t272543) ? t272543 : listed({TX(2892)}); }), ({ const Value t272544 = out10_107533; ({ const Value t272545[] = {TX(2)}; invoke(t272544, NM(17), SITE(180417), t272545, uint32_t(1)); }); }), shop2_107535, (truthy(main_107534) ? ({ const Value t272546 = self; ({ const Value t272547[] = {main_107534, get(main_107534, NM(476), SITE(180418))}; invoke(t272546, NM(1962), SITE(180419), t272547, uint32_t(2)); }); }) : TX(2))});
}
// side 172439
Value w20916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107553 = c[0]; 
double h4_107554 = 5.0;
for (Walk t272632(who4_107553); t272632.next();) { Value c2_107555 = t272632.now();
(void)(h4_107554 = double(u32(num(({ double t272635 = (h4_107554 * 31.0); add(Value(t272635), ({ const Value t272633 = c2_107555; ({ const Value t272634[] = {Value(0.0)}; invoke(t272633, NM(150), SITE(180493), t272634, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_107554, 7.0) - 3.0) / 9.0));
}
// function 173418
Value w21007(const Call& c) { Globals& G = *now_; (void)c;     Value e_107704 = c[0]; 
if (truthy(({ const Value t273311 = ({ const Value t273307 = G.maybe_5649; !truthy(t273307) ? t273307 : Value(({ Value t273306 = get(e_107704, NM(2358), SITE(181113)); equal(t273306, get(get(G.maybe_5649, NM(216), SITE(181114)), NM(2358), SITE(181115))); })); }); !truthy(t273311) ? t273311 : Value((({ double t273310 = ({ Value t273308 = get(e_107704, NM(2352), SITE(181116)); (num(t273308) - num(get(get(G.maybe_5649, NM(216), SITE(181117)), NM(2352), SITE(181118)))); }); Jhypot(t273310, ({ Value t273309 = get(e_107704, NM(2353), SITE(181119)); (num(t273309) - num(get(get(G.maybe_5649, NM(216), SITE(181120)), NM(2353), SITE(181121)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t273312 = e_107704; set(G.maybe_5649, NM(216), t273312, SITE(181122)); t273312; });
(void)call(G.stays_5656, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// parks 173579
Value w21028(const Call& c) { Globals& G = *now_; (void)c;     Value now4_107721 = c[0]; 
if (truthy(({ const Value t273433 = ({ const bool t273432 = ((G.pulled_5678 && !G.handSelf_5676) && ((num(now4_107721) - num(G.handAt_5674)) > 1000.0)); !t273432 ? Value(t273432) : call(G.stands4_5685, undefined, nullptr, uint32_t(0)); }); !truthy(t273433) ? t273433 : Value(less(get(G.S36_5584, NM(1866), SITE(181271)), Value(0.05), 0)); }))) {
(void)call(G.setHand_5687, undefined, nullptr, uint32_t(0));
}
bool b_107722 = less(get(G.S36_5584, NM(535), SITE(181272)), Value(0.15), 1);
if (truthy(({ const bool t273435 = (b_107722 && !G.brakeOn_5680); !t273435 ? Value(t273435) : ({ const Value t273434 = call(G.stands4_5685, undefined, nullptr, uint32_t(0)); truthy(t273434) ? t273434 : call(G.creeps_5686, undefined, nullptr, uint32_t(0)); }); }))) {
{
if (((num(now4_107721) - num(G.brakeAt_5681)) < 420.0)) {
{
(void)(G.brakeAt_5681 = Value(0.0));
if (truthy(G.handOn_5673)) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t273436[] = {Value(false)}; call(G.hand6_5677, undefined, t273436, uint32_t(1)); });
(void)({ const Value t273437[] = {add(call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(18477)), TX(2), Value(1200.0)}; call(G.say3_6976, undefined, t273437, uint32_t(3)); });
}
} else {
(void)call(G.setHand_5687, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)(G.brakeAt_5681 = now4_107721);
}
}
}
(void)(G.brakeOn_5680 = b_107722);
if (truthy(({ const bool t273438 = ((!G.rollSaid_5683 && equal(get(G.S36_5584, NM(1019), SITE(181273)), TX(2787))) && !G.shut2_5599); !t273438 ? Value(t273438) : get(G.S36_5584, NM(2337), SITE(181274)); }))) {
{
double k_107723 = std::fabs(num(({ const Value t273439 = get(get(G.host3_5565, NM(939), SITE(181275)), NM(1830), SITE(181276)); truthy(t273439) ? t273439 : Value(0.0); })));
if ((b_107722 && (k_107723 < 0.5))) {
(void)(G.stoodAt_5682 = now4_107721);
} else {
if (((((((!b_107722 && !truthy(G.handOn_5673)) && less(get(G.S36_5584, NM(1866), SITE(181277)), Value(0.05), 0)) && (k_107723 > 1.0)) && (k_107723 < 6.0)) && ((num(now4_107721) - num(G.stoodAt_5682)) < 4000.0)) && !truthy(({ const Value t273442 = get(get(G.host3_5565, NM(939), SITE(181278)), NM(35), SITE(181279)); !truthy(t273442) ? t273442 : Value((({ Value t273441 = ({ const Value t273440 = get(get(G.host3_5565, NM(939), SITE(181280)), NM(1402), SITE(181281)); truthy(t273440) ? t273440 : Value(0.0); }); (num(t273441) * num(get(get(G.host3_5565, NM(939), SITE(181282)), NM(35), SITE(181283)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_5683 = true);
(void)(G.toldAt_5684 = now4_107721);
(void)({ const Value t273443[] = {TX(18478), TX(18479), Value(3200.0)}; call(G.say3_6976, undefined, t273443, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// togDemo 174062
Value w21117(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_5584, NM(1019), SITE(181650)), TX(2787))) {
{
Value t_107788 = get(G.host3_5565, NM(939), SITE(181651));
if (truthy(({ Value t273819; t273819 = ({ const Value t273820 = get(G.tour_5829, NM(2416), SITE(181652)); if (t273820.none()) goto L273818; get(t273820, NM(1379), SITE(181653)); }); L273818: t273819; }))) {
return ({ const Value t273821 = get(G.tour_5829, NM(2416), SITE(181654)); invoke(t273821, NM(178), SITE(181655), nullptr, uint32_t(0)); });
}
Value no_107789 = (less(get(t_107788, NM(2381), SITE(181656)), Value(0.0), 1) ? TX(2) : ({ const Value t273822[] = {t_107788}; call(G.noCruise_5763, undefined, t273822, uint32_t(1)); }));
if (truthy(no_107789)) {
return ({ const Value t273823[] = {no_107789, TX(2), Value(2400.0)}; call(G.say3_6976, undefined, t273823, uint32_t(3)); });
}
return ({ const Value t273824 = G.host3_5565; ({ const Value t273825[] = {TX(4894), made(SHAPE(61), {Value((less(get(t_107788, NM(2381), SITE(181660)), Value(0.0), 1) ? 0.0 : ({ Value t273828 = ({ const Value t273826 = G.U_21; ({ const Value t273827[] = {get(t_107788, NM(1830), SITE(181657))}; invoke(t273826, NM(167), SITE(181658), t273827, uint32_t(1)); }); }); (num(t273828) / num(get(G.U_21, NM(135), SITE(181659)))); })))})}; invoke(t273824, NM(2318), SITE(181661), t273825, uint32_t(2)); }); });
}
}
(void)({ Value t273830 = G.S36_5584; ({ const bool t273829 = !truthy(get(G.S36_5584, NM(2324), SITE(181662))); set(t273830, NM(2324), Value(t273829), SITE(181663)); t273829; }); });
if (truthy(({ const Value t273831 = get(G.S36_5584, NM(2324), SITE(181664)); !truthy(t273831) ? t273831 : Value(!less(get(get(G.host3_5565, NM(939), SITE(181665)), NM(2322), SITE(181666)), Value(0.0), 1)); }))) {
(void)({ const Value t273832 = G.host3_5565; ({ const Value t273833[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t273832, NM(2318), SITE(181667), t273833, uint32_t(2)); }); });
}
(void)({ const Value t273834 = G.host3_5565; ({ const Value t273835[] = {TX(2732), made(SHAPE(1052), {Value(2.0), Value(num(get(G.S36_5584, NM(2324), SITE(181668))))})}; invoke(t273834, NM(2318), SITE(181669), t273835, uint32_t(2)); }); });
(void)f6064();
return undefined;
}
// function 174287
Value w21189(const Call& c) { Globals& G = *now_; (void)c;     const Value t274251 = listOf(c[0]); Value w2_107893 = element(t274251, 0.0); Value q2_107894 = element(t274251, 1.0); 
return glue({TX(18090), element(({ const Value t274252 = q2_107894; ({ const Value t274253[] = {regex(TX(18751), "")}; invoke(t274252, NM(20), SITE(182083), t274253, uint32_t(1)); }); }), 0.0), TX(197), ({ const Value t274254[] = {w2_107893}; call(G.way2_5810, undefined, t274254, uint32_t(1)); }), TX(2694)});
}
// sky 174364
Value w21210(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274348 = G.SKYSET_5818; ({ const Value t274349[] = {Value(function(w21211, "", 1, {}, 2))}; invoke(t274348, NM(304), SITE(182136), t274349, uint32_t(1)); }); });
}
// function 174367
Value w21223(const Call& c) { Globals& G = *now_; (void)c;     Value k_107927 = c[0]; 
return Value(({ Value t274394 = element(get(G.S36_5584, NM(1034), SITE(182198)), k_107927); equal(t274394, element(G.SPEED2_267, k_107927)); }));
}
// things19 174921
Value w21304(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274824 = ({ Arr* t274821 = array(1); spread(t274821, ({ const Value t274822 = call(G.room7_5842, undefined, nullptr, uint32_t(0)); ({ const Value t274823[] = {TX(18940)}; invoke(t274822, NM(2372), SITE(182565), t274823, uint32_t(1)); }); })); Value{t274821}; }); ({ const Value t274825[] = {Value(function(w21305, "", 1, {}, 2))}; invoke(t274824, NM(52), SITE(182566), t274825, uint32_t(1)); }); });
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f44, "townfolk.js:50 h4"},
{(const void*)w125, "mould.js:32 function"},
{(const void*)w210, "germanyview.js:122 function"},
{(const void*)f250, "alpsview.js:168 fronts"}, {(const void*)w250, "alpsview.js:168 fronts"},
{(const void*)w329, "road.js:129 function"},
{(const void*)w441, "road.js:211 seek"},
{(const void*)w566, "figure.js:206 bottle"},
{(const void*)w597, "figure.js:211 cash"},
{(const void*)w629, "figure.js:214 gun"},
{(const void*)w633, "figure.js:214 probe"},
{(const void*)w641, "figure.js:215 box"},
{(const void*)w642, "figure.js:215 crate"},
{(const void*)f681, "fauna.js:196 limbs2"},
{(const void*)w694, "fauna.js:275 function"},
{(const void*)w754, "roadyard.js:18 function"},
{(const void*)g898, "stationlocal.js:52 function"}, {(const void*)w898, "stationlocal.js:52 function"},
{(const void*)w961, "stationlocal.js:89 when"},
{(const void*)g1031, "stationlocal.js:125 function"}, {(const void*)w1031, "stationlocal.js:125 function"},
{(const void*)w1083, "stationlocal.js:161 function"},
{(const void*)w1098, "stationwild.js:12 function"},
{(const void*)w1108, "stationwild.js:17 function"},
{(const void*)w1128, "stationwild.js:24 function"},
{(const void*)g1178, "stationwild.js:49 function"}, {(const void*)w1178, "stationwild.js:49 function"},
{(const void*)g1262, "stationrest.js:51 function"}, {(const void*)w1262, "stationrest.js:51 function"},
{(const void*)g1264, "stationrest.js:52 function"}, {(const void*)w1264, "stationrest.js:52 function"},
{(const void*)w1350, "stationmoonrest.js:35 function"},
{(const void*)g1383, "stationplays.js:38 wash"}, {(const void*)w1383, "stationplays.js:38 wash"},
{(const void*)g1419, "stationmoon.js:23 function"}, {(const void*)w1419, "stationmoon.js:23 function"},
{(const void*)w1435, "stationmoon.js:30 function"},
{(const void*)w1451, "stationmoon.js:33 function"},
{(const void*)f1565, "carpipes.js:42 tube2"},
{(const void*)w1628, "carart.js:1301 function"},
{(const void*)f1777, "shopwrecks.js:34 starSide"}, {(const void*)w1777, "shopwrecks.js:34 starSide"},
{(const void*)w1898, "roadpaint.js:73 function"},
{(const void*)f1917, "roadpaint.js:84 zw"}, {(const void*)w1917, "roadpaint.js:84 zw"},
{(const void*)f1928, "roadpaint.js:105 lit6"},
{(const void*)w1941, "light.js:111 function"},
{(const void*)f1975, "roadview.js:212 clouds2"},
{(const void*)w2037, "roadview.js:410 function"},
{(const void*)w2078, "roadview.js:467 function"},
{(const void*)f2111, "roadview.js:527 top2"}, {(const void*)w2111, "roadview.js:527 top2"},
{(const void*)f2169, "roadview.js:655 picnic2"},
{(const void*)w2174, "roadview.js:663 function"},
{(const void*)f2290, "roadview.js:294 own9"},
{(const void*)w2309, "roadview.js:566 function"},
{(const void*)w2312, "roadview.js:576 function"},
{(const void*)w2404, "nevadaview.js:76 function"},
{(const void*)w2482, "nevadaland.js:69 function"},
{(const void*)f2502, "nevadaland.js:128 skyline2"},
{(const void*)f2528, "nevadaland.js:168 stucco"},
{(const void*)f2630, "africaview.js:87 door4"},
{(const void*)f2645, "africaview.js:110 path4"},
{(const void*)w2731, "asiaview.js:121 function"},
{(const void*)f2858, "africaplaces.js:76 r"}, {(const void*)w2858, "africaplaces.js:76 r"},
{(const void*)f2979, "floridaplaces.js:122 p"},
{(const void*)f3140, "mooncity.js:131 t"},
{(const void*)f3343, "dreamview.js:56 trail2"}, {(const void*)w3343, "dreamview.js:56 trail2"},
{(const void*)f3386, "japankit.js:141 lo"},
{(const void*)w3474, "japantokyo.js:139 function"},
{(const void*)f3682, "coarse.js:74 farms"},
{(const void*)f3749, "borewall.js:29 hoop"},
{(const void*)w3780, "bridges.js:30 function"},
{(const void*)w3856, "sites.js:337 g"},
{(const void*)w3859, "sites.js:341 function"},
{(const void*)f3890, "mend.js:24 join2"},
{(const void*)w3931, "form3.js:35 function"},
{(const void*)f3994, "form3.js:110 fan3"},
{(const void*)f4021, "form3.js:129 back5"},
{(const void*)w4122, "lineup.js:41 tone3"},
{(const void*)w4167, "meet.js:10 list"},
{(const void*)w4176, "meet.js:42 function"},
{(const void*)w4197, "meet.js:56 function"},
{(const void*)w4255, "tokyo.js:26 draw"},
{(const void*)w4299, "wetland.js:12 e"},
{(const void*)w4511, "solid.js:117 function"},
{(const void*)f4610, "traffic.js:521 fend"},
{(const void*)f4677, "rear.js:55 show2"},
{(const void*)f4705, "scene.js:107 foot6"}, {(const void*)w4705, "scene.js:107 foot6"},
{(const void*)f4773, "rival.js:11 calm"},
{(const void*)w4841, "builder.js:113 function"},
{(const void*)f4852, "builder.js:129 asking2"},
{(const void*)w4879, "builder.js:34 function"},
{(const void*)w5019, "career.js:363 pcar"},
{(const void*)w5117, "career.js:747 function"},
{(const void*)f5217, "career.js:1057 d"},
{(const void*)w5401, "shopollie.js:89 function"},
{(const void*)w5455, "shopdrive.js:37 function"},
{(const void*)f5494, "shophome.js:53 at14"},
{(const void*)w5533, "shophome.js:68 function"},
{(const void*)f5732, "shopshed.js:300 filmOf"},
{(const void*)w5798, "shopacts.js:62 draw"},
{(const void*)f5811, "shopacts.js:80 blower"}, {(const void*)w5811, "shopacts.js:80 blower"},
{(const void*)f5896, "shopdeal.js:72 haggle"},
{(const void*)w6119, "units.js:11 own"},
{(const void*)w6122, "units.js:19 of"},
{(const void*)w6203, "draw.js:185 function"},
{(const void*)f6244, "draw.js:259 plot3"},
{(const void*)f6261, "dials2.js:12 topOf2"},
{(const void*)w6380, "dials2.js:320 max"},
{(const void*)w6508, "dials.js:128 hue"},
{(const void*)w7002, "motion.js:97 trailOf"},
{(const void*)w7172, "germanyview.js:82 wake"},
{(const void*)w7181, "germanyview.js:88 over"},
{(const void*)f7254, "germanydom.js:44 q2"}, {(const void*)w7254, "germanydom.js:44 q2"},
{(const void*)f7274, "germanydom.js:67 zu"},
{(const void*)w7342, "alpsview.js:82 function"},
{(const void*)w7610, "germanylittles.js:30 fishvan"},
{(const void*)w7656, "germanylittles.js:107 lanterns"},
{(const void*)w7694, "road.js:235 clock2"},
{(const void*)w7785, "roadfast.js:26 dress"},
{(const void*)w7852, "roadclose.js:80 do"},
{(const void*)w7876, "roadsolid.js:50 lean"},
{(const void*)w7903, "roadroom.js:53 dirt"},
{(const void*)w7940, "roadhand.js:64 tell"},
{(const void*)w7993, "traffic.js:31 home"},
{(const void*)w8011, "traffic.js:74 step"},
{(const void*)w8015, "traffic.js:97 lead"},
{(const void*)w8021, "traffic.js:122 function"},
{(const void*)w8071, "figure.js:40 siteat"},
{(const void*)w8099, "figure.js:69 cheer"},
{(const void*)w8100, "figure.js:70 laugh"},
{(const void*)w8129, "figure.js:99 wai"},
{(const void*)w8239, "roadside.js:29 ground"},
{(const void*)w8345, "roadstop.js:11 function"},
{(const void*)w8405, "roadstop.js:183 merge"},
{(const void*)w8476, "stationrest.js:37 ends"},
{(const void*)w8591, "stationlife.js:31 function"},
{(const void*)w8618, "stationlife.js:85 put"},
{(const void*)w8650, "stationlife.js:111 function"},
{(const void*)w8815, "stationlife.js:266 water"},
{(const void*)w8816, "stationlife.js:266 kite"},
{(const void*)w8837, "roadsky.js:71 hang"},
{(const void*)w8995, "carart.js:1335 function"},
{(const void*)w9176, "roadage.js:140 dirt2"},
{(const void*)w9293, "weather.js:46 film"},
{(const void*)w9346, "wild.js:24 awning"},
{(const void*)w9366, "wild.js:69 parasol"},
{(const void*)w9440, "weatherview.js:63 function"},
{(const void*)w9488, "shopthings.js:5 ease5"},
{(const void*)w9587, "shopthings.js:138 gears"},
{(const void*)w9592, "shopwrecks.js:4 function"},
{(const void*)w9640, "shopwrecks.js:110 function"},
{(const void*)w9737, "stills.js:32 fill"},
{(const void*)w9759, "roadview.js:92 at"},
{(const void*)w9799, "roadview.js:147 spread"},
{(const void*)f9853, "alpssights.js:80 lift6"},
{(const void*)w9856, "alpssights.js:84 vinehamlet"},
{(const void*)f9859, "alpssights.js:91 at14"},
{(const void*)w9997, "alpsregions.js:41 function"},
{(const void*)w10004, "alpslittles.js:4 out4"},
{(const void*)w10074, "alps.js:49 species"},
{(const void*)w10154, "nevadaview.js:188 crater"},
{(const void*)w10184, "nevadaview.js:248 at4"},
{(const void*)w10257, "nevadaland.js:7 cone3"},
{(const void*)w10260, "nevadaland.js:9 flat2"},
{(const void*)w10275, "nevadaland.js:26 group5"},
{(const void*)w10333, "nevadaregions.js:8 only2"},
{(const void*)w10370, "lap.js:3 mod"},
{(const void*)w10378, "nevadasights.js:6 kit3"},
{(const void*)w10492, "nevadasights.js:133 function"},
{(const void*)w10497, "nevadasights.js:139 haulroad"},
{(const void*)w10660, "nevadalittles.js:171 irrigator"},
{(const void*)w10674, "nevadalittles.js:190 blowntire"},
{(const void*)w10757, "nevada.js:91 function"},
{(const void*)w10765, "africaplants.js:8 far3"},
{(const void*)w10786, "africaplants.js:25 reed"},
{(const void*)w10876, "africalittles.js:46 function"},
{(const void*)w10922, "africalittles.js:82 boardgame"},
{(const void*)w10943, "africaview.js:6 wide2"},
{(const void*)w10979, "africaview.js:40 gate"},
{(const void*)w10991, "africaview.js:53 function"},
{(const void*)w11018, "africaview.js:74 airstrip"},
{(const void*)w11034, "africaview.js:163 roof"},
{(const void*)w11041, "stalls.js:9 function"},
{(const void*)w11044, "stalls.js:15 function"},
{(const void*)w11114, "africamarket.js:40 spices"},
{(const void*)w11121, "africamarket.js:44 function"},
{(const void*)w11182, "asiaview.js:53 bamboo"},
{(const void*)w11227, "asiaview.js:263 function"},
{(const void*)w11273, "asiaview.js:338 ricedry"},
{(const void*)w11335, "asiaplaces.js:155 pearlfarm"},
{(const void*)f11376, "asiaplaces.js:199 step4"},
{(const void*)w11415, "asiaplaces.js:247 function"},
{(const void*)w11435, "africaplaces.js:22 function"},
{(const void*)w11604, "africa.js:148 species"},
{(const void*)w11671, "asiabazaar.js:63 P03"},
{(const void*)w11794, "floridaview.js:158 function"},
{(const void*)w11800, "floridaview.js:167 function"},
{(const void*)w11805, "floridaview.js:174 reeflight"},
{(const void*)w11821, "floridaview.js:191 blimp"},
{(const void*)w11931, "floridaplaces.js:9 doyOf2"},
{(const void*)w11950, "floridaplaces.js:38 pool3"},
{(const void*)f11985, "floridaplaces.js:167 f3"},
{(const void*)f12022, "floridaplaces.js:209 D9"},
{(const void*)w12132, "floridacity.js:43 function"},
{(const void*)w12161, "florida.js:41 function"},
{(const void*)w12321, "moontown.js:39 market"},
{(const void*)w12362, "moontown.js:81 orchard"},
{(const void*)w12377, "moontown.js:100 crates"},
{(const void*)w12390, "moontown.js:116 guide"},
{(const void*)w12394, "moontown.js:133 function"},
{(const void*)w12476, "moonsky.js:38 round7"},
{(const void*)w12498, "moonlockview.js:25 function"},
{(const void*)w12627, "dreamview.js:116 habitat"},
{(const void*)w12689, "japankit.js:15 ajisai"},
{(const void*)w12752, "japankit.js:104 function"},
{(const void*)w12756, "japankit.js:110 season3"},
{(const void*)f12859, "japanplaces.js:25 H6"},
{(const void*)w12873, "japanplaces.js:37 function"},
{(const void*)w13093, "japanview.js:37 z"},
{(const void*)w13185, "stamps.js:34 pick"},
{(const void*)f13262, "rails.js:76 side7"},
{(const void*)w13299, "sites.js:27 box"},
{(const void*)w13311, "sites.js:43 pickup"},
{(const void*)w13315, "sites.js:50 camper"},
{(const void*)w13387, "sites.js:143 bags"},
{(const void*)w13532, "moon.js:26 function"},
{(const void*)f13640, "moon.js:130 one8"},
{(const void*)w13685, "moon.js:155 function"},
{(const void*)w13706, "moon.js:159 falls"},
{(const void*)w13769, "moon.js:221 function"},
{(const void*)w13842, "meet.js:1 LANE"},
{(const void*)w13853, "meet.js:1 doors"},
{(const void*)w13936, "scene.js:8 levelAt"},
{(const void*)w14107, "scene.js:181 o"},
{(const void*)w14110, "scene.js:182 function"},
{(const void*)w14238, "sky.js:27 constructor"},
{(const void*)w14243, "sky.js:38 function"},
{(const void*)w14266, "pen.js:22 constructor"},
{(const void*)f14319, "traffic.js:12 c2"},
{(const void*)w14440, "traffic.js:269 nose"},
{(const void*)w14518, "traffic.js:406 lamps"},
{(const void*)w14526, "traffic.js:420 back"},
{(const void*)w14637, "traffic.js:612 lid"},
{(const void*)w14692, "traffic.js:673 back"},
{(const void*)w14719, "eight.js:95 draw"},
{(const void*)w14778, "young.js:5 R"},
{(const void*)w14858, "young.js:509 front"},
{(const void*)w14861, "young.js:533 draw"},
{(const void*)w14885, "young.js:727 rear"},
{(const void*)w14891, "street.js:4 sym"},
{(const void*)w14978, "icons.js:27 rim3"},
{(const void*)w14982, "icons.js:40 arc"},
{(const void*)f15050, "cars3.js:19 c2"},
{(const void*)f15058, "cars3.js:70 q2"},
{(const void*)w15151, "groupc.js:6 flick2"},
{(const void*)w15164, "groupc.js:99 front"},
{(const void*)w15498, "others.js:40 function"},
{(const void*)w15669, "room.js:28 f"},
{(const void*)w15747, "eight.js:76 function"},
{(const void*)w15809, "cab.js:26 lamps"},
{(const void*)w15875, "heat.js:17 draw"},
{(const void*)w15916, "scene.js:144 kick"},
{(const void*)w15937, "scene.js:201 fx"},
{(const void*)w16012, "scene.js:529 wall"},
{(const void*)w16064, "scene.js:679 function"},
{(const void*)w16177, "strip.js:40 paint"},
{(const void*)w16185, "strip.js:78 line"},
{(const void*)w16304, "rival.js:3 at11"},
{(const void*)w16372, "crowd.js:238 start"},
{(const void*)w16406, "crowd.js:285 function"},
{(const void*)w16428, "surroundlife.js:16 function"},
{(const void*)w16439, "surroundlife.js:27 function"},
{(const void*)w16579, "surroundlife.js:174 function"},
{(const void*)w16613, "surroundlife.js:206 open7"},
{(const void*)w16722, "surround.js:114 function"},
{(const void*)w16749, "surround.js:142 function"},
{(const void*)w16777, "surround.js:164 function"},
{(const void*)w17206, "venue.js:37 place_"},
{(const void*)w17241, "venue.js:93 clouds"},
{(const void*)f17306, "venue.js:168 P14"},
{(const void*)w17348, "roadaid.js:57 rest"},
{(const void*)w17475, "tour.js:233 function"},
{(const void*)w17482, "tilt.js:17 step"},
{(const void*)w17499, "pad.js:22 clutch2"},
{(const void*)w17526, "pad.js:57 letGo"},
{(const void*)w17552, "builder.js:10 function"},
{(const void*)w17742, "story.js:354 lines"},
{(const void*)w17787, "story.js:432 log"},
{(const void*)w17810, "story.js:481 function"},
{(const void*)w17848, "career.js:21 bell4"},
{(const void*)w17947, "career.js:297 function"},
{(const void*)w17965, "career.js:318 plain10"},
{(const void*)w17971, "career.js:320 function"},
{(const void*)w17987, "career.js:406 function"},
{(const void*)w18035, "career.js:489 text"},
{(const void*)w18102, "career.js:545 evening"},
{(const void*)w18260, "career.js:909 dayOf3"},
{(const void*)w18392, "career.js:1042 market"},
{(const void*)f18462, "careerrun.js:62 sum5"},
{(const void*)w18495, "shoprudy.js:1 LOW"},
{(const void*)w18524, "shoprudy.js:67 function"},
{(const void*)w18575, "shopmarta.js:5 constructor"},
{(const void*)w18606, "shopway.js:3 S15"},
{(const void*)w18627, "shopollie.js:1 DIM"},
{(const void*)w18720, "shopollie.js:103 function"},
{(const void*)w18725, "shopollie.js:104 function"},
{(const void*)w18784, "shopollie.js:180 at"},
{(const void*)w18941, "shophome.js:74 key6"},
{(const void*)w18977, "shophome.js:98 function"},
{(const void*)w19036, "shophome.js:146 function"},
{(const void*)w19156, "shopshed.js:177 onseat"},
{(const void*)w19174, "shoppaint.js:6 close2"},
{(const void*)w19236, "shoplife.js:23 function"},
{(const void*)w19343, "shoplife.js:70 seeded"},
{(const void*)w19404, "shopsound.js:45 due2"},
{(const void*)w19653, "shopbig.js:67 title"},
{(const void*)f19704, "firstplaces.js:22 tyre2"},
{(const void*)w19707, "firstplaces.js:30 base"},
{(const void*)w19717, "firstplaces.js:61 box"},
{(const void*)w19799, "firstevening.js:40 function"},
{(const void*)w19805, "firstevening.js:46 taken"},
{(const void*)w19809, "firstevening.js:52 skip"},
{(const void*)w19932, "tin.js:60 reach"},
{(const void*)w20024, "weekcard.js:33 cup3"},
{(const void*)w20028, "weekcard.js:37 pumpAt"},
{(const void*)f20042, "weekcard.js:58 one8"},
{(const void*)w20447, "storyart.js:142 live"},
{(const void*)w20467, "storyart.js:159 FAR13"},
{(const void*)w20484, "storyart.js:171 live"},
{(const void*)w20635, "storyart.js:227 live"},
{(const void*)w20643, "storyart.js:229 subtract"},
{(const void*)w20778, "careerview.js:140 function"},
{(const void*)w20822, "careerview.js:189 function"},
{(const void*)w20852, "careerview.js:214 known"},
{(const void*)w20873, "careerview.js:247 function"},
{(const void*)w20902, "careerview.js:262 plain"},
{(const void*)w20916, "storyvoice.js:19 side"},
{(const void*)w21007, "main.js:232 function"},
{(const void*)w21028, "main.js:263 parks"},
{(const void*)w21117, "main.js:323 togDemo"},
{(const void*)w21189, "main.js:392 function"},
{(const void*)w21210, "main.js:412 sky"},
{(const void*)w21223, "main.js:412 function"},
{(const void*)w21304, "main.js:492 things19"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
